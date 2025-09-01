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

parameter NUM_UPSTREAM = 2'b10;
wire [NUM_UPSTREAM-1:0] up_awvalid, up_awready, up_wvalid, up_wready, up_bvalid, up_bready;
wire [NUM_UPSTREAM-1:0] [31:0] up_awaddr, up_wdata;
wire [NUM_UPSTREAM-1:0] [3:0] up_wstrb;
wire [NUM_UPSTREAM-1:0] up_arvalid, up_arready, up_rvalid, up_rready;
wire [NUM_UPSTREAM-1:0] [31:0] up_araddr, up_rdata;

assign up_awvalid = {ifu_awvalid, lsu_awrvalid};
assign up_awready = {ifu_awready, lsu_awrready};
assign up_wvalid = {ifu_wvalid, lsu_wvalid};
assign up_wready = {ifu_wready, lsu_wready};
assign up_bvalid = {ifu_bvalid, lsu_bvalid};
assign up_bready = {ifu_bready, lsu_bready};
assign up_awaddr = {ifu_awaddr, lsu_awaddr};
assign up_wdata = {ifu_wdata, lsu_wdata};
assign up_wstrb = {ifu_wstrb, lsu_wstrb};

assign up_arvalid = {ifu_arvalid, lsu_arvalid};
assign up_arready = {ifu_arready, lsu_arready};
assign up_rvalid = {ifu_rvalid, lsu_rvalid};
assign up_rready = {ifu_rready, lsu_rready};
assign up_araddr = {ifu_araddr, lsu_araddr};
assign up_rdata = {ifu_rdata, lsu_rdata};

wire down_awvalid, down_awready, down_wvalid, down_wready, down_bvalid, down_bready;
wire [31:0] down_awaddr, down_wdata;
wire [3:0] down_wstrb;
wire down_arvalid, down_arready, down_rvalid, down_rready;
wire [31:0] down_araddr, down_rdata;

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
  .up_awvalid(up_awvalid),
  .up_awready(up_awready),
  .up_awaddr(up_awaddr),
  .up_wvalid(up_wvalid),
  .up_wready(up_wready),
  .up_wdata(up_wdata),
  .up_wstrb(up_wstrb),
  .up_bvalid(up_bvalid),
  .up_bready(up_bready),
  .up_arvalid(up_arvalid),
  .up_arready(up_arready),
  .up_araddr(up_araddr),
  .up_rvalid(up_rvalid),
  .up_rready(up_rready),
  .up_rdata(up_rdata),
  .down_awvalid(down_awvalid),
  .down_awready(down_awready),
  .down_awaddr(down_awaddr),
  .down_wvalid(down_wvalid),
  .down_wready(down_wready),
  .down_wdata(down_wdata),
  .down_wstrb(down_wstrb),
  .down_bvalid(down_bvalid),
  .down_bready(down_bready),
  .down_arvalid(down_arvalid),
  .down_arready(down_arready),
  .down_araddr(down_araddr),
  .down_rvalid(down_rvalid),
  .down_rready(down_rready),
  .down_rdata(down_rdata)
);

mem my_mem(
    .clk(clk),
    .mem_w_done(mem_w_done),
    .mem_r_done(mem_r_done),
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

endmodule