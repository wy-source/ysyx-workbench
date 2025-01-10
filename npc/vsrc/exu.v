module exu(
    input [11:0] imm,
    input [31:0] rs1,
    input [31:0] rs2,
    input [6:0] opcode,
    input [2:0] func,
    output [4:0] addr_rd,
    output [31:0] rd
);

wire [31:0] sext_imm;

assign sext_imm = {{20{imm[11]}}, imm};

if (opcode == 7'b0010011) begin
    if (func == 3'b000) begin
       assign rd = rs1 + sext_imm;
    end else begin
       assign rd = 32'b0;
    end
end else begin
    assign rd = 32'b0;
end

endmodule