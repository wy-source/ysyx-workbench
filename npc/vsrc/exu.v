module exu(
    input [11:0] imm,
    input [31:0] rs1,
    input [31:0] rs2,
    input [6:0] opcode,
    input [2:0] func,
    output reg [4:0] addr_rd,
    output reg [31:0] rd,
    output reg wen
);

wire [31:0] sext_imm;

assign sext_imm = {{20{imm[11]}}, imm};

always @(*) begin
if (opcode == 7'b0010011) begin
    if (func == 3'b000)
       rd = rs1 + sext_imm;
    else
       rd = 32'b0;
    wen = 1'b1;
end else begin
    rd = 32'b0;
    wen = 1'b0;
end
end

endmodule