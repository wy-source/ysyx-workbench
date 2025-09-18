module top(
    output [31:0] inst,
    input clock,
    input reset,
    input io_interrupt
);

wire [31:0] pc, npc;

wire [6:0] opcode;
wire [4:0] addr_rs1, addr_rs2, addr_reg_x, addr_rd;
wire [11:0] addr_csr;
wire [2:0] func3;
wire [6:0] func7;
wire [31:0] imm;

wire [31:0] rs1, rs2, reg_x, rd, mem_addr, mem_rdata, mem_wdata, exu_out, csr_rdata;

wire [2:0] mem_mask;
wire [1:0] mem_width;
wire mem_w_done, mem_r_done, br_done, reg_done, csr_w_done, csr_r_done, mem_sign_ext;
wire io_w_done, io_r_done;

wire jump, branch, reg_w, mem_r, mem_w, wb_sel, csr_wen, ecall, mret;

wire lsu_arvalid, lsu_arready, lsu_rvalid, lsu_rready;
wire [31:0] lsu_araddr, lsu_rdata;
wire lsu_awrvalid, lsu_awrready, lsu_wvalid, lsu_wready;
wire [31:0] lsu_awaddr, lsu_wdata;
wire [3:0] lsu_wstrb;
wire [1:0] lsu_bresp;
wire lsu_bvalid, lsu_bready;

// IFU AR/R
wire [31:0] ifu_araddr, ifu_rdata;
wire ifu_arvalid, ifu_arready, ifu_rvalid, ifu_rready;

// IFU AW/W/B
wire [31:0] ifu_awaddr,ifu_wdata;
wire ifu_awvalid, ifu_awready, ifu_wvalid, ifu_wready, ifu_bvalid, ifu_bready;
wire [3:0] ifu_wstrb;
wire [1:0] ifu_bresp;

parameter MRET   = 32'h30200073;

// AXI arbiter

parameter NUM_MASTERS = 2'b10;
parameter MASTER_INDEX_WIDTH = NUM_MASTERS == 1 ? 1 : $clog2(NUM_MASTERS);
wire [MASTER_INDEX_WIDTH-1:0] mem_r_grant;

wire [NUM_MASTERS-1:0] m_arb_awvalid, m_arb_awready, m_arb_wvalid, m_arb_wready, m_arb_bvalid, m_arb_bready;
wire [NUM_MASTERS-1:0] [1:0] m_arb_bresp;
wire [NUM_MASTERS-1:0] [31:0] m_arb_awaddr, m_arb_wdata;
wire [NUM_MASTERS-1:0] [3:0] m_arb_wstrb;
wire [NUM_MASTERS-1:0] m_arb_arvalid, m_arb_arready, m_arb_rvalid, m_arb_rready;
wire [NUM_MASTERS-1:0] [31:0] m_arb_araddr, m_arb_rdata;

assign m_arb_awvalid = {ifu_awvalid, lsu_awrvalid};
assign m_arb_awaddr = {ifu_awaddr, lsu_awaddr};
assign {ifu_awready, lsu_awrready} = m_arb_awready;
assign m_arb_wvalid = {ifu_wvalid, lsu_wvalid};
assign m_arb_wdata = {ifu_wdata, lsu_wdata};
assign m_arb_wstrb = {ifu_wstrb, lsu_wstrb};
assign {ifu_wready, lsu_wready} = m_arb_wready;
assign {ifu_bvalid, lsu_bvalid} = m_arb_bvalid;
assign {ifu_bresp, lsu_bresp} = m_arb_bresp;
assign m_arb_bready = {ifu_bready, lsu_bready};

assign m_arb_arvalid = {ifu_arvalid, lsu_arvalid};
assign {ifu_arready, lsu_arready} = m_arb_arready;
assign m_arb_araddr = {ifu_araddr, lsu_araddr};
assign {ifu_rvalid, lsu_rvalid} = m_arb_rvalid;
assign m_arb_rready = {ifu_rready, lsu_rready};
assign {ifu_rdata, lsu_rdata} = m_arb_rdata;


wire s_arb_awvalid, s_arb_awready, s_arb_wvalid, s_arb_wready, s_arb_bvalid, s_arb_bready;
wire [1:0] s_arb_bresp;
wire [31:0] s_arb_awaddr, s_arb_wdata;
wire [3:0] s_arb_wstrb;
wire s_arb_arvalid, s_arb_arready, s_arb_rvalid, s_arb_rready;
wire [31:0] s_arb_araddr, s_arb_rdata;
// AXI arbiter end

// XBAR

parameter NUM_XBAR_MASTERS = 2'b11;
wire [NUM_XBAR_MASTERS-1:0] m_xbar_awvalid, m_xbar_awready, m_xbar_wvalid, m_xbar_wready, m_xbar_bvalid, m_xbar_bready;
wire [NUM_XBAR_MASTERS-1:0] [1:0] m_xbar_bresp;
wire [NUM_XBAR_MASTERS-1:0] [31:0] m_xbar_awaddr, m_xbar_wdata;
wire [NUM_XBAR_MASTERS-1:0] [3:0] m_xbar_wstrb;
wire [NUM_XBAR_MASTERS-1:0] m_xbar_arvalid, m_xbar_arready, m_xbar_rvalid, m_xbar_rready;
wire [NUM_XBAR_MASTERS-1:0] [31:0] m_xbar_araddr, m_xbar_rdata;

// XBAR end
wire cycle_done;
assign cycle_done = mem_w_done || io_w_done ||br_done || reg_done || csr_w_done || (csr_r_done && inst == MRET );

// DPI-C
// Function to get PC value from C++
export "DPI-C" function get_pc;
function int get_pc();
    return pc;
endfunction

// Function to get NPC value from C++
export "DPI-C" function get_npc;
function int get_npc();
    return npc;
endfunction

export "DPI-C" function get_cycle_done;
function bit get_cycle_done();
    return cycle_done;
endfunction
// DPI-C end

ifu my_ifu(
    .clk(clock),
    .reset(reset),
    .jump(jump),
    .branch(branch),
    .ecall(ecall),
    .mret(mret),
    .mtvec(csr_rdata),
    .mepc(csr_rdata),
    .npc(npc),
    .pc(pc),
    .cycle_done(cycle_done),
    .instr(inst),
    .araddr(ifu_araddr),
    .arvalid(ifu_arvalid),
    .arready(ifu_arready),
    .rdata(ifu_rdata),
    .rvalid(ifu_rvalid),
    .rready(ifu_rready),
    .awaddr(ifu_awaddr),
    .awvalid(ifu_awvalid),
    .awready(ifu_awready),
    .wdata(ifu_wdata),
    .wstrb(ifu_wstrb),
    .wvalid(ifu_wvalid),
    .wready(ifu_wready),
    .bresp(ifu_bresp),
    .bvalid(ifu_bvalid),
    .bready(ifu_bready)
);

CSRFile #(12, 32) csrfile(
    .clk       	(clock        ),
    .reset      (reset      ),
    .csr_addr  	(addr_csr   ),
    .csr_wdata 	(rs1        ),
    .epc        (pc         ),
    .func3      (func3      ),
    .csr_wen   	(csr_wen    ),
    .ecall      (ecall      ),
    .csr_rdata 	(csr_rdata  ),
    .csr_w_done   (csr_w_done   ),
    .csr_r_done   (csr_r_done   )
);

RegisterFile #(5, 32) regfile(
    .clk(clock),
    .waddr(addr_rd),
    .w_from_exu(exu_out),
    .w_from_mem(mem_rdata),
    .w_from_csr(csr_rdata),
    .wen(reg_w),
    .wb_sel(wb_sel),
    .csr_wen(csr_wen),
    .mem_r_done(mem_r_done),
    .io_r_done(io_r_done),
    .mem_r_grant(mem_r_grant),
    .raddr1(addr_rs1),
    .raddr2(addr_rs2),
    .raddr_x(addr_reg_x),
    .rdata1(rs1),
    .rdata2(rs2),
    .rdata_x(reg_x),
    .reg_done(reg_done)
);

/* generate addr for rs1 rs2 rd and
 * func imm values */
idu my_idu(
    .inst(inst),
    .rdata_x(reg_x),
    .pc(pc),
    .opcode(opcode),
    .addr_rs1(addr_rs1),
    .addr_rs2(addr_rs2),
    .addr_x(addr_reg_x),
    .addr_rd(addr_rd),
    .func3(func3),
    .func7(func7),
    .csr_addr(addr_csr),
    .ecall(ecall),
    .mret(mret)
);

exu my_exu(
    .inst(inst),
    .pc(pc),
    .opcode(opcode),
    .func3(func3),
    .rs1(rs1),
    .rs2(rs2),
    .reg_w(reg_w),
    .mem_w(mem_w),
    .mem_r(mem_r),
    .mem_sign_ext(mem_sign_ext),
    .mem_mask(mem_mask),
    .exu_out(exu_out),
    .branch(branch),
    .jump(jump),
    .br_done(br_done),
    .wb_sel(wb_sel),
    .csr_wen(csr_wen),
    .npc(npc)
);

lsu my_lsu(
    .clk(clock),
    .mem_addr(exu_out),
    .mem_mask(mem_mask),
    .mem_r(mem_r),
    .mem_sign_ext(mem_sign_ext),
    .mem_rdata(mem_rdata),
    .mem_w(mem_w),
    .mem_wdata(rs2),
    .araddr(lsu_araddr),
    .arvalid(lsu_arvalid),
    .arready(lsu_arready),
    .rdata(lsu_rdata),
    .rvalid(lsu_rvalid),
    .rready(lsu_rready),
    .awaddr(lsu_awaddr),
    .awvalid(lsu_awrvalid),
    .awready(lsu_awrready),
    .wdata(lsu_wdata),
    .wstrb(lsu_wstrb),
    .wvalid(lsu_wvalid),
    .wready(lsu_wready),
    .bresp(lsu_bresp),
    .bvalid(lsu_bvalid),
    .bready(lsu_bready)
);

arbiter #(32, 32, 2) mem_arbiter(
  .clk(clock),
  .reset(reset),
  .mem_r_grant(mem_r_grant),
  .m_awvalid(m_arb_awvalid),
  .m_awready(m_arb_awready),
  .m_awaddr(m_arb_awaddr),
  .m_wvalid(m_arb_wvalid),
  .m_wready(m_arb_wready),
  .m_wdata(m_arb_wdata),
  .m_wstrb(m_arb_wstrb),
  .m_bresp(m_arb_bresp),
  .m_bvalid(m_arb_bvalid),
  .m_bready(m_arb_bready),
  .m_arvalid(m_arb_arvalid),
  .m_arready(m_arb_arready),
  .m_araddr(m_arb_araddr),
  .m_rvalid(m_arb_rvalid),
  .m_rready(m_arb_rready),
  .m_rdata(m_arb_rdata),
  .s_awvalid(s_arb_awvalid),
  .s_awready(s_arb_awready),
  .s_awaddr(s_arb_awaddr),
  .s_wvalid(s_arb_wvalid),
  .s_wready(s_arb_wready),
  .s_wdata(s_arb_wdata),
  .s_wstrb(s_arb_wstrb),
  .s_bresp(s_arb_bresp),
  .s_bvalid(s_arb_bvalid),
  .s_bready(s_arb_bready),
  .s_arvalid(s_arb_arvalid),
  .s_arready(s_arb_arready),
  .s_araddr(s_arb_araddr),
  .s_rvalid(s_arb_rvalid),
  .s_rready(s_arb_rready),
  .s_rdata(s_arb_rdata)
);

xbar #(32, 32, 3) u_xbar(
  .clk(clock),
  .io_r_done(io_r_done),
  .io_w_done(io_w_done),
  .s_awvalid(s_arb_awvalid),
  .s_awready(s_arb_awready),
  .s_awaddr(s_arb_awaddr),
  .s_wvalid(s_arb_wvalid),
  .s_wready(s_arb_wready),
  .s_wdata(s_arb_wdata),
  .s_wstrb(s_arb_wstrb),
  .s_bresp(s_arb_bresp),
  .s_bvalid(s_arb_bvalid),
  .s_bready(s_arb_bready),
  .s_arvalid(s_arb_arvalid),
  .s_arready(s_arb_arready),
  .s_araddr(s_arb_araddr),
  .s_rvalid(s_arb_rvalid),
  .s_rready(s_arb_rready),
  .s_rdata(s_arb_rdata),
  .m_awvalid(m_xbar_awvalid),
  .m_awready(m_xbar_awready),
  .m_awaddr(m_xbar_awaddr),
  .m_wvalid(m_xbar_wvalid),
  .m_wready(m_xbar_wready),
  .m_wdata(m_xbar_wdata),
  .m_wstrb(m_xbar_wstrb),
  .m_bresp(m_xbar_bresp),
  .m_bvalid(m_xbar_bvalid),
  .m_bready(m_xbar_bready),
  .m_arvalid(m_xbar_arvalid),
  .m_arready(m_xbar_arready),
  .m_araddr(m_xbar_araddr),
  .m_rvalid(m_xbar_rvalid),
  .m_rready(m_xbar_rready),
  .m_rdata(m_xbar_rdata)
);

mem my_mem(
    .clk(clock),
    .mem_w_done(mem_w_done),
    .mem_r_done(mem_r_done),
    .araddr(m_xbar_araddr[0]),
    .arvalid(m_xbar_arvalid[0]),
    .arready(m_xbar_arready[0]),
    .rdata(m_xbar_rdata[0]),
    .rvalid(m_xbar_rvalid[0]),
    .rready(m_xbar_rready[0]),
    .awaddr(m_xbar_awaddr[0]),
    .awvalid(m_xbar_awvalid[0]),
    .awready(m_xbar_awready[0]),
    .wdata(m_xbar_wdata[0]),
    .wstrb(m_xbar_wstrb[0]),
    .wvalid(m_xbar_wvalid[0]),
    .wready(m_xbar_wready[0]),
    .bresp(m_xbar_bresp[0]),
    .bvalid(m_xbar_bvalid[0]),
    .bready(m_xbar_bready[0])
);

vuart u_vuart(
    .clk(clock),
    .araddr(m_xbar_araddr[1]),
    .arvalid(m_xbar_arvalid[1]),
    .arready(m_xbar_arready[1]),
    .rdata(m_xbar_rdata[1]),
    .rvalid(m_xbar_rvalid[1]),
    .rready(m_xbar_rready[1]),
    .awaddr(m_xbar_awaddr[1]),
    .awvalid(m_xbar_awvalid[1]),
    .awready(m_xbar_awready[1]),
    .wdata(m_xbar_wdata[1]),
    .wstrb(m_xbar_wstrb[1]),
    .wvalid(m_xbar_wvalid[1]),
    .wready(m_xbar_wready[1]),
    .bresp(m_xbar_bresp[1]),
    .bvalid(m_xbar_bvalid[1]),
    .bready(m_xbar_bready[1])
);

vclint u_vclint(
    .clk(clock),
    .araddr(m_xbar_araddr[2]),
    .arvalid(m_xbar_arvalid[2]),
    .arready(m_xbar_arready[2]),
    .rdata(m_xbar_rdata[2]),
    .rvalid(m_xbar_rvalid[2]),
    .rready(m_xbar_rready[2]),
    .awaddr(m_xbar_awaddr[2]),
    .awvalid(m_xbar_awvalid[2]),
    .awready(m_xbar_awready[2]),
    .wdata(m_xbar_wdata[2]),
    .wstrb(m_xbar_wstrb[2]),
    .wvalid(m_xbar_wvalid[2]),
    .wready(m_xbar_wready[2]),
    .bresp(m_xbar_bresp[2]),
    .bvalid(m_xbar_bvalid[2]),
    .bready(m_xbar_bready[2])
);

endmodule