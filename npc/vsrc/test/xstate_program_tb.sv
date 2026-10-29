`timescale 1ns/1ps

module tb_xstate_program;
`ifdef NPC
  localparam logic [31:0] RESET_PC = 32'h80000000;
`else
  localparam logic [31:0] RESET_PC = 32'h30000000;
`endif
  reg clk = 0;
  reg reset = 1;
  always #5 clk = ~clk;
  wire arvalid, rready, awvalid, wvalid;
  wire [31:0] araddr;
  wire [7:0] arlen;
  wire [2:0] arsize;
  wire [1:0] arburst;
  wire [3:0] arid;
  reg active = 0, bubble = 0;
  reg [31:0] beat_address, burst_start;
  reg [7:0] burst_length, beat_index;
  reg [1:0] burst_type;
  reg [3:0] response_id;
  integer cycles = 0, checks = 0, commits = 0;
  integer requests = 0, beats = 0, bursts = 0;
  reg previous_commit = 0;
  wire arready = !reset && !active && (cycles % 4 != 0);
  wire rvalid = active && !bubble;
  wire rlast = rvalid ? (beat_index == burst_length) : 1'bx;
  wire [31:0] rdata = rvalid ? instruction(beat_address) : 'x;

  function automatic logic [31:0] instruction(input logic [31:0] address);
    case (address - RESET_PC)
      0:  instruction = 32'h00100093;
      4:  instruction = 32'h00208113;
      8:  instruction = 32'h00210463;
      12: instruction = 32'h06300193;
      16: instruction = 32'h00700193;
      20: instruction = 32'h00319463;
      24: instruction = 32'h00118213;
      28: instruction = 32'h0080006f;
      32: instruction = 32'h06300213;
      36: instruction = 32'h00120293;
      40: instruction = 32'h0000006f;
      default: instruction = 32'h00000013;
    endcase
  endfunction

  function automatic logic [31:0] expected_pc(input integer commit_index);
    case (commit_index)
      0: expected_pc = RESET_PC;
      1: expected_pc = RESET_PC + 4;
      2: expected_pc = RESET_PC + 8;
      3: expected_pc = RESET_PC + 16;
      4: expected_pc = RESET_PC + 20;
      5: expected_pc = RESET_PC + 24;
      6: expected_pc = RESET_PC + 28;
      7: expected_pc = RESET_PC + 36;
      default: expected_pc = RESET_PC + 40;
    endcase
  endfunction

  task automatic check(input logic condition, input string description);
    if (condition !== 1'b1)
      $fatal(1, "program: %s (cycle=%0d commits=%0d)", description, cycles, commits);
    checks = checks + 1;
  endtask

  ysyx_24110012 cpu (
    .clock(clk), .reset(reset), .io_interrupt(1'b0),
    .io_master_awready(1'b0), .io_master_awvalid(awvalid),
    .io_master_wready(1'b0), .io_master_wvalid(wvalid),
    .io_master_bvalid(1'b0), .io_master_bresp(2'bxx), .io_master_bid(4'bxxxx),
    .io_master_arready(arready), .io_master_arvalid(arvalid),
    .io_master_araddr(araddr), .io_master_arlen(arlen), .io_master_arsize(arsize),
    .io_master_arburst(arburst), .io_master_arid(arid),
    .io_master_rvalid(rvalid), .io_master_rready(rready), .io_master_rdata(rdata),
    .io_master_rresp(rvalid ? 2'b00 : 2'bxx), .io_master_rlast(rlast),
    .io_master_rid(rvalid ? response_id : 4'bxxxx),
    .io_slave_awvalid(1'b0), .io_slave_awaddr('x), .io_slave_awid(4'bxxxx),
    .io_slave_awlen('x), .io_slave_awsize(3'bxxx), .io_slave_awburst(2'bxx),
    .io_slave_wvalid(1'b0), .io_slave_wdata('x), .io_slave_wstrb(4'bxxxx),
    .io_slave_wlast(1'bx), .io_slave_bready(1'b0),
    .io_slave_arvalid(1'b0), .io_slave_araddr('x), .io_slave_arid(4'bxxxx),
    .io_slave_arlen('x), .io_slave_arsize(3'bxxx), .io_slave_arburst(2'bxx),
    .io_slave_rready(1'b0)
  );

  always @(posedge clk) begin
    if (reset) begin
      active <= 0;
      bubble <= 0;
      cycles <= 0;
    end else begin
      cycles <= cycles + 1;
      if (arvalid && arready) begin
        check((^{araddr, arlen, arsize, arburst, arid}) !== 1'bx,
              "accepted AR payload is known");
        check(arsize === 3'd2 && araddr[1:0] === 2'b00,
              "word-aligned instruction read");
        check(arburst === 2'b00 || arburst === 2'b01 ||
              (arburst === 2'b10 && (arlen == 1 || arlen == 3 || arlen == 7 || arlen == 15)),
              "supported AXI burst type/length");
        if (requests == 0) check(araddr === RESET_PC, "first fetch uses configured reset PC");
        requests = requests + 1;
        if (arlen != 0) bursts = bursts + 1;
        active <= 1;
        bubble <= 1;
        beat_address <= araddr;
        burst_start <= araddr;
        burst_length <= arlen;
        burst_type <= arburst;
        response_id <= arid;
        beat_index <= 0;
      end else if (active) begin
        if (bubble) bubble <= 0;
        else if (rready) begin
          beats = beats + 1;
          if (beat_index == burst_length) active <= 0;
          else begin
            beat_index <= beat_index + 1;
            bubble <= 1;
            case (burst_type)
              2'b00: beat_address <= beat_address;
              2'b01: beat_address <= beat_address + 4;
              2'b10: beat_address <=
                (burst_start / ((32'(burst_length) + 1) * 4)) * ((32'(burst_length) + 1) * 4) +
                ((beat_address + 4) % ((32'(burst_length) + 1) * 4));
              default: $fatal(1, "unsupported burst");
            endcase
          end
        end
      end
    end
  end

  always @(posedge clk) begin
    if (reset) previous_commit = 0;
    else begin
      check((^{arvalid, arready, rvalid, rready, awvalid, wvalid,
               cpu.io_master_bready, cpu.ifu_idu_valid_i, cpu.ifu_idu_valid_o,
               cpu.idu_ifu_ready_i, cpu.idu_ifu_ready_o,
               cpu.exu_idu_ready_i, cpu.exu_idu_ready_o,
               cpu.exu_lsu_valid_o, cpu.lsu_exu_ready_i,
               cpu.lsu_wbu_valid_o, cpu.wbu_lsu_ready_i,
               cpu.cycle_done, cpu.wbu_rf_reg_wen}) !== 1'bx,
            "CPU valid/ready and commit controls are known");
      check(cpu.cycle_done === previous_commit,
            "commit pulse equals previous WBU valid/ready handshake");
      check(awvalid === 1'b0 && wvalid === 1'b0, "program never writes memory");
      if (!rvalid) check((^rdata) === 1'bx, "invalid read data remains unknown");
      previous_commit = cpu.lsu_wbu_valid_o && cpu.wbu_lsu_ready_i;
      if (previous_commit) begin
        check(cpu.ls_wb_packet_o.pc === expected_pc(commits),
              $sformatf("commit %0d PC: got %h expected %h", commits,
                        cpu.ls_wb_packet_o.pc, expected_pc(commits)));
        check(cpu.ls_wb_packet_o.inst === instruction(expected_pc(commits)),
              "committed instruction matches precise encoding");
        commits = commits + 1;
      end
      if (commits == 11) begin
        #1;
        check(cpu.regfile.rf[0] === 32'd0, "x0 remains zero through jal");
        check(cpu.regfile.rf[1] === 32'd1, "x1 = 1");
        check(cpu.regfile.rf[2] === 32'd3, "dependent x2 = 3");
        check(cpu.regfile.rf[3] === 32'd7, "taken beq skips x3 = 99");
        check(cpu.regfile.rf[4] === 32'd8, "not-taken bne executes addi; jal skips x4 = 99");
        check(cpu.regfile.rf[5] === 32'd9, "dependent x5 = 9");
        for (integer register_index = 6; register_index < 16; register_index++)
          check(cpu.regfile.rf[register_index] === 32'b0, "untouched GPR remains zero");
        check(bursts > 0 && beats > requests, "multi-beat instruction bursts exercised");
        $display("program: PASS (%0d commits, %0d cycles, %0d bursts)", commits, cycles, bursts);
        $finish;
      end
    end
  end

  initial begin
    repeat (4) @(negedge clk);
    reset = 0;
  end

  initial begin
    #50000;
    $fatal(1, "program timeout: cycles=%0d commits=%0d requests=%0d beats=%0d",
           cycles, commits, requests, beats);
  end
endmodule
