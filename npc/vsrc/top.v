module top(
    output [31:0] inst,
    input clk,
    input reset,
    output wire [31:0] pc,
    output wire [31:0] npc,
    output wire cycle_done
);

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
wire [NUM_MASTERS-1:0] m_awvalid, m_awready, m_wvalid, m_wready, m_bvalid, m_bready;
wire [NUM_MASTERS-1:0] [1:0] m_bresp;
wire [NUM_MASTERS-1:0] [31:0] m_awaddr, m_wdata;
wire [NUM_MASTERS-1:0] [3:0] m_wstrb;
wire [NUM_MASTERS-1:0] m_arvalid, m_arready, m_rvalid, m_rready;
wire [NUM_MASTERS-1:0] [31:0] m_araddr, m_rdata;

assign m_awvalid = {ifu_awvalid, lsu_awrvalid};
assign m_awready = {ifu_awready, lsu_awrready};
assign m_wvalid = {ifu_wvalid, lsu_wvalid};
assign m_wready = {ifu_wready, lsu_wready};
assign m_bvalid = {ifu_bvalid, lsu_bvalid};
assign m_bready = {ifu_bready, lsu_bready};
assign m_awaddr = {ifu_awaddr, lsu_awaddr};
assign m_wdata = {ifu_wdata, lsu_wdata};
assign m_wstrb = {ifu_wstrb, lsu_wstrb};

assign m_arvalid = {ifu_arvalid, lsu_arvalid};
assign m_arready = {ifu_arready, lsu_arready};
assign m_rvalid = {ifu_rvalid, lsu_rvalid};
assign m_rready = {ifu_rready, lsu_rready};
assign m_araddr = {ifu_araddr, lsu_araddr};
assign m_rdata = {ifu_rdata, lsu_rdata};

wire s_awvalid, s_awready, s_wvalid, s_wready, s_bvalid, s_bready;
wire [1:0] s_bresp;
wire [31:0] s_awaddr, s_wdata;
wire [3:0] s_wstrb;
wire s_arvalid, s_arready, s_rvalid, s_rready;
wire [31:0] s_araddr, s_rdata;
// AXI arbiter end

assign cycle_done = mem_w_done || br_done || reg_done || csr_w_done || (csr_r_done && inst == MRET );

ifu my_ifu(
    .clk(clk),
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

instr_mem u_instr_mem(
    .clk(clk),
    .reset(reset),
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
    .clk       	(clk        ),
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
    .clk(clk),
    .waddr(addr_rd),
    .w_from_exu(exu_out),
    .w_from_mem(mem_rdata),
    .w_from_csr(csr_rdata),
    .wen(reg_w),
    .wb_sel(wb_sel),
    .csr_wen(csr_wen),
    .mem_r_done(mem_r_done),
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
    .clk(clk),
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

arbiter #(32, 32, 2) u_arbiter(
  .clk(clk),
  .reset(reset),
  .m_awvalid(m_awvalid),
  .m_awready(m_awready),
  .m_awaddr(m_awaddr),
  .m_wvalid(m_wvalid),
  .m_wready(m_wready),
  .m_wdata(m_wdata),
  .m_wstrb(m_wstrb),
  .m_bresp(m_bresp),
  .m_bvalid(m_bvalid),
  .m_bready(m_bready),
  .m_arvalid(m_arvalid),
  .m_arready(m_arready),
  .m_araddr(m_araddr),
  .m_rvalid(m_rvalid),
  .m_rready(m_rready),
  .m_rdata(m_rdata),
  .s_awvalid(s_awvalid),
  .s_awready(s_awready),
  .s_awaddr(s_awaddr),
  .s_wvalid(s_wvalid),
  .s_wready(s_wready),
  .s_wdata(s_wdata),
  .s_wstrb(s_wstrb),
  .s_bresp(s_bresp),
  .s_bvalid(s_bvalid),
  .s_bready(s_bready),
  .s_arvalid(s_arvalid),
  .s_arready(s_arready),
  .s_araddr(s_araddr),
  .s_rvalid(s_rvalid),
  .s_rready(s_rready),
  .s_rdata(s_rdata)
);

mem my_mem(
    .clk(clk),
    .mem_w_done(mem_w_done),
    .mem_r_done(mem_r_done),
    .araddr(s_araddr),
    .arvalid(s_arvalid),
    .arready(s_arready),
    .rdata(s_rdata),
    .rvalid(s_rvalid),
    .rready(s_rready),
    .awaddr(s_awaddr),
    .awvalid(s_awvalid),
    .awready(s_awready),
    .wdata(s_wdata),
    .wstrb(s_wstrb),
    .wvalid(s_wvalid),
    .wready(s_wready),
    .bresp(s_bresp),
    .bvalid(s_bvalid),
    .bready(s_bready)
);

endmodule