module top(
    output [31:0] inst,
    input clk,
    input reset,
    output wire [31:0] pc,
    output wire [31:0] npc
);

wire [6:0] opcode;
wire [4:0] addr_rs1, addr_rs2, addr_reg_x, addr_rd;
wire [2:0] func3;
wire [6:0] func7;
wire [31:0] imm;
wire [2:0] imm_type, mem_mask;
wire [6:0] opcode;
wire [31:0] rs1, rs2, reg_x, rd, mem_addr, mem_rdata, mem_wdata;
wire [1:0] mem_width;
wire jump, branch, reg_write, mem_read, mem_write, alu_src, wb_sel;
wire mem_sign_ext;

ifu my_ifu(
    .clk(clk),
    .reset(reset),
    .jump(jump),
    .branch(branch),
    .npc(npc),
    .pc(pc),
    .instr(inst)
);

RegisterFile #(5, 32) regfile(
    .clk(clk),
    .waddr(addr_rd),
    .w_from_reg(rd),
    .w_from_mem(mem_rdata),
    .wen(reg_write),
    .wb_sel(wb_sel),
    .raddr1(addr_rs1),
    .raddr2(addr_rs2),
    .raddr_x(addr_reg_x),
    .rdata1(rs1),
    .rdata2(rs2),
    .rdata_x(reg_x)
);

/* generate addr for rs1 rs2 rd and
 * func imm values */
idu my_idu(
    .inst(inst),
    .imm_type(imm_type),
    .rdata_x(reg_x),
    .pc(pc),
    .opcode(opcode),
    .addr_rs1(addr_rs1),
    .addr_rs2(addr_rs2),
    .addr_x(addr_reg_x),
    .addr_rd(addr_rd),
    .func3(func3),
    .func7(func7),
    .imm(imm)
);

cu my_cu(
    .opcode(opcode),
    .func3(func3),
    .reg_write(reg_write),
    .alu_src(alu_src),
    .mem_write(mem_write),
    .mem_read(mem_read),
    .mem_sign_ext(mem_sign_ext),
    .mem_mask(mem_mask),
    .branch(branch),
    .jump(jump),
    .wb_sel(wb_sel),
    .imm_type(imm_type)
);

exu my_exu(
    .imm(imm),
    .rs1(rs1),
    .rs2(rs2),
    .opcode(opcode),
    .pc(pc),
    .func3(func3),
    .func7(func7),
    .mem_addr(mem_addr),
    .mem_wdata(mem_wdata),
    .rd(rd),
    .npc(npc)
);

mem my_mem(
    .clk(clk),
    .mem_addr(mem_addr),
    .mem_wdata(mem_wdata),
    .mem_read(mem_read),
    .mem_write(mem_write),
    .mem_mask(mem_mask),
    .mem_sign_ext(mem_sign_ext),
    .mem_rdata(mem_rdata)
);

endmodule