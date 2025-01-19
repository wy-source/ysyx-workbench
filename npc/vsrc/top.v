module top(
    input [31:0] inst,
    input clk,
    input reset,
    output reg [31:0] pc
);

wire [6:0] opcode;
wire [4:0] addr_rs1;
wire [4:0] addr_rs2;
wire [4:0] addr_rd;
wire [2:0] func;
wire [11:0] imm;
wire [6:0] opcode;
wire [31:0] rs1, rs2, rd;
wire wen;

idu my_idu(
    .inst(inst),
    .opcode(opcode),
    .addr_rs1(addr_rs1),
    .addr_rs2(addr_rs2),
    .addr_rd(addr_rd),
    .func(func),
    .imm(imm)
);

ifu my_ifu(
    .clk(clk),
    .pc(pc),
    .reset(reset)
);

RegisterFile #(5, 32) regfile(
    .clk(clk),
    .waddr(addr_rd),
    .wdata(rd),
    .wen(wen),
    .raddr1(addr_rs1),
    .raddr2(addr_rs2),
    .rdata1(rs1),
    .rdata2(rs2)
);

exu my_exu(
   .imm(imm),
   .rs1(rs1),
   .rs2(rs2),
   .opcode(opcode),
   .func(func),
   .addr_rd(addr_rd),
   .rd(rd),
   .wen(wen)
);

endmodule

