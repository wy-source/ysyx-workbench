module idu(
    input [31:0] inst,
    output [6:0] opcode,
    output [4:0] addr_rs1,
    output [4:0] addr_rs2,
    output [4:0] addr_rd,
    output [2:0] func,
    output [11:0] imm
);

assign opcode = inst[6:0];

always @(*) begin
// I type
if (opcode == 7'b0010011) begin
    addr_rs1 = inst[19:15];
    addr_rd = inst[11:7];
    func = inst[14:12];
    imm = inst[31:20];
end 
end

endmodule