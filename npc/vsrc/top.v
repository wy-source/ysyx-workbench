module top(
    input [31:0] inst,
    input clk,
    input reset,
    output wire [31:0] pc
);

wire [6:0] opcode;
wire [4:0] addr_rs1, addr_rs2, addr_reg_x, addr_rd;
wire [2:0] func3;
wire [6:0] func7;
wire [31:0] imm;
wire [2:0] imm_type;
wire [6:0] opcode;
wire [31:0] rs1, rs2, reg_x, rd, npc;
wire jump, branch, reg_write, mem_read, mem_write, alu_src;

ifu my_ifu(
    .clk(clk),
    .reset(reset),
    .jump(jump),
    .branch(branch),
    .npc(npc),
    .pc(pc)
);

RegisterFile #(5, 32) regfile(
    .clk(clk),
    .waddr(addr_rd),
    .wdata(rd),
    .wen(reg_write),
    .raddr1(addr_rs1),
    .raddr2(addr_rs2),
    .raddr_x(addr_reg_x),
    .rdata1(rs1),
    .rdata2(rs2),
    .rdata_x(reg_x)
);

cu my_cu(
    .opcode(inst[6:0]),
    .reg_write(reg_write),
    .alu_src(alu_src),
    .mem_write(mem_write),
    .mem_read(mem_read),
    .branch(branch),
    .jump(jump),
    .imm_type(imm_type)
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

exu my_exu(
    .imm(imm),
    .rs1(rs1),
    .rs2(rs2),
    .opcode(opcode),
    .pc(pc),
    .func3(func3),
    .func7(func7),
    .rd(rd),
    .npc(npc)
);

endmodule

