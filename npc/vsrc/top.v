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
wire [2:0] mem_mask;
wire [31:0] rs1, rs2, reg_x, rd, mem_addr, mem_rdata, mem_wdata, exu_out, csr_rdata;
wire [1:0] mem_width;
wire jump, branch, reg_write, mem_read, mem_write, wb_sel, csr_wen, ecall, mret;
wire mem_w_done, mem_r_done, br_done, reg_done, csr_w_done, csr_r_done;
wire mem_sign_ext;

parameter MRET   = 32'h30200073;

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
    .instr(inst),
    .cycle_done(cycle_done)
);

assign cycle_done = mem_w_done || br_done || reg_done || csr_w_done || (csr_r_done && inst == MRET );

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
    .wen(reg_write),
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
    .reg_write(reg_write),
    .mem_write(mem_write),
    .mem_read(mem_read),
    .mem_sign_ext(mem_sign_ext),
    .mem_mask(mem_mask),
    .branch(branch),
    .jump(jump),
    .wb_sel(wb_sel),
    .csr_wen(csr_wen),
    .br_done(br_done),
    .exu_out(exu_out),
    .npc(npc)
);

mem my_mem(
    .clk(clk),
    .mem_addr(exu_out),
    .wdata(rs2),
    .ren(mem_read),
    .wen(mem_write),
    .mem_mask(mem_mask),
    .mem_sign_ext(mem_sign_ext),
    .rdata(mem_rdata),
    .mem_w_done(mem_w_done),
    .mem_r_done(mem_r_done)
);

endmodule