module idu(
    input [31:0] inst,
    output [6:0] opcode,
    output reg [4:0] addr_rs1,
    output reg [4:0] addr_rs2,
    output reg [4:0] addr_rd,
    output reg [2:0] func,
    output reg [11:0] imm
);

import "DPI-C" function void ebreak_catch();

assign opcode = inst[6:0];

always @(*) begin

if (inst == 32'h00100073) begin
// catch ebreak
    ebreak_catch();
end else begin
    // 默认值，防止综合工具生成锁存器
    addr_rs1 = 5'b0;
    addr_rs2 = 5'b0;
    addr_rd  = 5'b0;
    func     = 3'b0;
    imm      = 12'b0;
end

// I type didn't use rs2 but we provide it
// to avoid build warnings
if (opcode == 7'b0010011) begin
    addr_rs1 = inst[19:15];
    addr_rs2 = 5'b0;
    addr_rd = inst[11:7];
    func = inst[14:12];
    imm = inst[31:20];
end else begin
    // 默认值，防止综合工具生成锁存器
    addr_rs1 = 5'b0;
    addr_rs2 = 5'b0;
    addr_rd  = 5'b0;
    func     = 3'b0;
    imm      = 12'b0;
end 
end
endmodule
