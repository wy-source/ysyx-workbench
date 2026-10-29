`timescale 1ns/1ps

module xstate_lsu_case #(
  parameter logic [2:0] STORE_MASK = 3'b001,
  parameter logic [2:0] STORE_SIZE = 3'b000,
  parameter logic [31:0] ADDRESS = 32'h80001001,
  parameter logic [3:0] EXPECTED_STROBE = 4'b0010,
  parameter logic [31:0] EXPECTED_DATA = 32'h34567800,
  parameter bit LOAD_FIRST = 0
)(
  input wire clk,
  input wire reset,
  output reg done = 0,
  output integer checks = 0
);
  reg request_valid = 0;
  reg memory_read = 0;
  reg memory_write = 0;
  reg [2:0] memory_mask;
  reg arready = 0;
  reg rvalid = 0;
  reg awready = 0;
  reg wready = 0;
  reg bvalid = 0;
  wire arvalid, rready, awvalid, wvalid, bready;
  wire upstream_ready, downstream_valid;
  wire [31:0] araddr, awaddr, wdata, load_data;
  wire [2:0] arsize, awsize;
  wire [3:0] wstrb;

  ysyx_24110012_lsu dut (
    .clk(clk), .reset(reset),
    .exu_lsu_reg_wen(1'b0), .exu_lsu_mem_r(memory_read),
    .exu_lsu_mem_w(memory_write), .exu_lsu_mem_sign_ext(1'b0),
    .exu_lsu_mem_mask(memory_mask), .exu_lsu_mem_addr(ADDRESS),
    .exu_lsu_func3(3'b000), .exu_lsu_result(32'b0),
    .exu_lsu_mem_wdata(32'h12345678), .exu_lsu_rd_idx(4'b0),
    .exu_lsu_csr_idx(12'b0), .exu_lsu_csr_rdata(32'b0),
    .exu_lsu_ecall(1'b0), .exu_lsu_mret(1'b0), .exu_lsu_fencei(1'b0),
    .exu_lsu_branch(1'b0), .exu_lsu_jump(1'b0),
    .exu_lsu_wb_from_mem(memory_read), .exu_lsu_csr_wen(1'b0),
    .exu_lsu_npc(32'b0), .exu_lsu_cycle_done(1'b0),
    .exu_lsu_valid(request_valid), .lsu_exu_ready(upstream_ready),
    .lsu_wbu_valid(downstream_valid), .wbu_lsu_ready(1'b1),
    .lsu_wbu_wdata(load_data),
    .araddr(araddr), .arvalid(arvalid), .arsize(arsize), .arready(arready),
    .rdata(32'h89abcdef), .rvalid(rvalid), .rready(rready),
    .awaddr(awaddr), .awvalid(awvalid), .awsize(awsize), .awready(awready),
    .wdata(wdata), .wstrb(wstrb), .wvalid(wvalid), .wready(wready),
    .bresp(2'b00), .bvalid(bvalid), .bready(bready)
  );

  task automatic check(input logic condition, input string description);
    if (condition !== 1'b1)
      $fatal(1, "%m: %s (mask=%b load_first=%0d)", description, STORE_MASK, LOAD_FIRST);
    checks = checks + 1;
  endtask

  task automatic tick;
    @(posedge clk);
    #1;
  endtask

  initial begin
    wait (reset === 1'b0);
    @(negedge clk);
    if (LOAD_FIRST) begin
      memory_mask = 3'b001;
      memory_read = 1;
      request_valid = 1;
      wait (arvalid === 1'b1);
      @(negedge clk);
      check(arsize === 3'b000 && araddr === ADDRESS, "byte load address/size");
      arready = 1;
      tick();
      @(negedge clk);
      arready = 0;
      rvalid = 1;
      wait (rready === 1'b1);
      @(negedge clk);
      check(upstream_ready === 1'b1 && downstream_valid === 1'b1,
            "load completion handshake");
      check(load_data === 32'hef, "byte load data");
      tick();
      @(negedge clk);
      request_valid = 0;
      memory_read = 0;
      rvalid = 0;
      tick();
      @(negedge clk);
    end
    memory_mask = STORE_MASK;
    memory_write = 1;
    request_valid = 1;
    wait (awvalid === 1'b1);
    @(negedge clk);
    check(awsize === STORE_SIZE, "first store AW size");
    check(awaddr === ADDRESS, "store address");
    check(wstrb === EXPECTED_STROBE && wdata === EXPECTED_DATA, "store lanes/data");
    check(upstream_ready === 1'b0 && downstream_valid === 1'b0,
          "store stalls until response");
    tick();
    @(negedge clk);
    check(awvalid === 1'b1 && awsize === STORE_SIZE && awaddr === ADDRESS,
          "store address stable under backpressure");
    awready = 1;
    tick();
    @(negedge clk);
    awready = 0;
    check(wvalid === 1'b1 && wstrb === EXPECTED_STROBE && wdata === EXPECTED_DATA,
          "store write handshake payload");
    wready = 1;
    tick();
    @(negedge clk);
    wready = 0;
    bvalid = 1;
    wait (bready === 1'b1);
    @(negedge clk);
    check(upstream_ready === 1'b1 && downstream_valid === 1'b1,
          "store completion handshake");
    tick();
    @(negedge clk);
    request_valid = 0;
    memory_write = 0;
    bvalid = 0;
    tick();
    check(upstream_ready === 1'b1 && downstream_valid === 1'b0,
          "store returns idle");
    done = 1;
  end
endmodule

module tb_xstate;
  reg clk = 0;
  reg reset = 1;
  always #5 clk = ~clk;
  integer checks = 0;
  integer failures = 0;
  wire [3:0] store_done;
  wire [31:0] store_checks [4];
  reg redirect = 0;
  reg [31:0] target = 32'h80000100;
  reg fetch_arready = 0;
  reg fetch_rvalid = 0;
  reg [31:0] fetch_rdata;
  wire [31:0] fetch_address, fetch_pc, fetch_instruction;
  wire fetch_arvalid, fetch_rready, fetch_valid, fetch_cycle;

  ysyx_24110012_ifu ifu (
    .clk(clk), .reset(reset), .cycle_done(1'b0),
    .ifu_idu_pc(fetch_pc), .ifu_idu_inst(fetch_instruction),
    .ifu_idu_cycle_done(fetch_cycle), .ifu_idu_valid(fetch_valid),
    .idu_ifu_ready(1'b0), .wbu_ifu_npc(target),
    .wbu_redirect(redirect), .flush(1'b0),
    .araddr(fetch_address), .arvalid(fetch_arvalid), .arready(fetch_arready),
    .rdata(fetch_rdata), .rvalid(fetch_rvalid), .rready(fetch_rready),
    .awready(1'b0), .wready(1'b0), .bresp(2'b0), .bvalid(1'b0)
  );

  xstate_lsu_case byte_store(
    .clk(clk), .reset(reset), .done(store_done[0]), .checks(store_checks[0])
  );
  xstate_lsu_case #(
    .STORE_MASK(3'b011), .STORE_SIZE(3'b001), .ADDRESS(32'h80001002),
    .EXPECTED_STROBE(4'b1100), .EXPECTED_DATA(32'h56780000)
  ) half_store(
    .clk(clk), .reset(reset), .done(store_done[1]), .checks(store_checks[1])
  );
  xstate_lsu_case #(
    .STORE_MASK(3'b111), .STORE_SIZE(3'b010), .ADDRESS(32'h80001000),
    .EXPECTED_STROBE(4'b1111), .EXPECTED_DATA(32'h12345678)
  ) word_store(
    .clk(clk), .reset(reset), .done(store_done[2]), .checks(store_checks[2])
  );
  xstate_lsu_case #(
    .STORE_MASK(3'b111), .STORE_SIZE(3'b010), .ADDRESS(32'h80001000),
    .EXPECTED_STROBE(4'b1111), .EXPECTED_DATA(32'h12345678), .LOAD_FIRST(1)
  ) load_then_store(
    .clk(clk), .reset(reset), .done(store_done[3]), .checks(store_checks[3])
  );

  ysyx_24110012 cpu (
    .clock(clk), .reset(reset), .io_interrupt(1'b0),
    .io_master_awready(1'b0), .io_master_wready(1'b0),
    .io_master_bvalid(1'b0), .io_master_bresp(2'bxx), .io_master_bid(4'bxxxx),
    .io_master_arready(1'b0), .io_master_rvalid(1'b0), .io_master_rresp(2'bxx),
    .io_master_rdata('x), .io_master_rlast(1'bx), .io_master_rid(4'bxxxx),
    .io_slave_awvalid(1'b0), .io_slave_awaddr('x), .io_slave_awid(4'bxxxx),
    .io_slave_awlen('x), .io_slave_awsize(3'bxxx), .io_slave_awburst(2'bxx),
    .io_slave_wvalid(1'b0), .io_slave_wdata('x), .io_slave_wstrb(4'bxxxx),
    .io_slave_wlast(1'bx), .io_slave_bready(1'b0),
    .io_slave_arvalid(1'b0), .io_slave_araddr('x), .io_slave_arid(4'bxxxx),
    .io_slave_arlen('x), .io_slave_arsize(3'bxxx), .io_slave_arburst(2'bxx),
    .io_slave_rready(1'b0)
  );

  task automatic check(input logic condition, input string description);
    if (condition !== 1'b1) begin
      $error("%s", description);
      failures = failures + 1;
    end else begin
      checks = checks + 1;
    end
  endtask

  task automatic tick;
    @(posedge clk);
    #1;
  endtask

  task automatic check_cpu_idle;
    check(cpu.exu_lsu_valid_o === 1'b0 && cpu.lsu_wbu_valid_o === 1'b0,
          "CPU memory pipeline invalid without a fetched instruction");
    check((^cpu.ex_ls_packet_o) === 1'bx && (^cpu.ls_wb_packet_o) === 1'bx,
          "CPU invalid payload remains uninitialized");
    check(cpu.my_lsu.lsu_done === 1'b1 && cpu.lsu_exu_ready_i === 1'b1 &&
          cpu.wbu_lsu_ready_i === 1'b1, "CPU ready ignores invalid X payload");
    check((^{cpu.idu_ifu_ready_i, cpu.idu_ifu_ready_o,
             cpu.exu_idu_ready_i, cpu.exu_idu_ready_o,
             cpu.ifu_arvalid, cpu.ifu_rready, cpu.ifu_awvalid, cpu.ifu_wvalid,
             cpu.my_lsu.arvalid, cpu.my_lsu.awvalid, cpu.my_lsu.wvalid,
             cpu.my_lsu.rready, cpu.my_lsu.bready}) !== 1'bx,
          "CPU reset and idle handshake controls are known");
    check(cpu.regfile.csr_mtvec === 32'b0 && cpu.regfile.csr_mepc === 32'b0 &&
          cpu.regfile.csr_mcause === 32'b0, "CPU trap CSRs reset to zero");
    check(cpu.icache_flush_done === 1'b0, "icache flush_done reset/idle zero");
    check(fetch_cycle === 1'b0, "IFU cycle_done is driven low");
  endtask

  initial begin
    #10000;
    $fatal(1, "xstate timeout: store_done=%b checks=%0d", store_done, checks);
  end

  initial begin
    repeat (3) tick();
    check(ifu.flush_inflight === 1'b0, "IFU flush_inflight reset zero");
    check_cpu_idle();
    @(negedge clk);
    reset = 0;
    redirect = 1;
    tick();
    check(fetch_arvalid === 1'b1 && fetch_address === target,
          "first idle redirect requests target, not reset PC");
    check(ifu.flush_inflight === 1'b0, "idle redirect has no stale response");
    @(negedge clk);
    redirect = 0;
    fetch_arready = 1;
    tick();
    check(fetch_arvalid === 1'b0 && fetch_rready === 1'b1, "IFU address accepted");
    @(negedge clk);
    fetch_arready = 0;
    fetch_rdata = 32'h00100093;
    fetch_rvalid = 1;
    tick();
    check(fetch_valid === 1'b1 && fetch_pc === 32'h80000100 &&
          fetch_instruction === 32'h00100093, "normal response accepted");
    @(negedge clk);
    fetch_rvalid = 0;
    redirect = 1;
    target = 32'h80000200;
    tick();
    check(fetch_valid === 1'b0 && fetch_arvalid === 1'b1 &&
          fetch_address === target, "second redirect invalidates buffered instruction");
    @(negedge clk);
    redirect = 0;
    fetch_arready = 1;
    tick();
    check(fetch_rready === 1'b1, "old redirected request in flight");
    @(negedge clk);
    fetch_arready = 0;
    redirect = 1;
    target = 32'h80000300;
    fetch_rvalid = 1;
    fetch_rdata = 32'hdeadbeef;
    tick();
    check(fetch_valid === 1'b0, "simultaneous redirect drops old response");
    check(fetch_arvalid === 1'b1 && fetch_address === target,
          "simultaneous redirect requests new target");
    check(ifu.flush_inflight === 1'b0, "simultaneous response clears flush_inflight");
    @(negedge clk);
    redirect = 0;
    fetch_rvalid = 0;
    fetch_arready = 1;
    tick();
    check(fetch_rready === 1'b1 && fetch_arvalid === 1'b0, "new target address accepted");
    @(negedge clk);
    fetch_arready = 0;
    fetch_rvalid = 1;
    fetch_rdata = 32'h00200113;
    tick();
    check(fetch_valid === 1'b1 && fetch_pc === target &&
          fetch_instruction === 32'h00200113, "next response accepted after redirect collision");
    check(ifu.flush_inflight === 1'b0, "flush_inflight remains clear");
    @(negedge clk);
    fetch_rvalid = 0;
    wait (store_done === 4'b1111);
    repeat (3) tick();
    check_cpu_idle();
    if (failures != 0)
      $fatal(1, "FAIL tb_xstate: %0d failures, %0d passed assertions, LSU=%0d,%0d,%0d,%0d",
              failures,
              checks + store_checks[0] + store_checks[1] + store_checks[2] + store_checks[3],
             store_checks[0], store_checks[1], store_checks[2], store_checks[3]);
    $display("PASS tb_xstate: %0d assertions (IFU/CPU=%0d LSU=%0d,%0d,%0d,%0d)",
             checks + store_checks[0] + store_checks[1] + store_checks[2] + store_checks[3],
             checks, store_checks[0], store_checks[1], store_checks[2], store_checks[3]);
    $finish;
  end
endmodule
