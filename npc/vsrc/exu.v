module adder (
    input  wire [31:0] a,    // 操作数1
    input  wire [31:0] b,    // 操作数2
    output wire [31:0] sum   // 结果
);
    assign sum = a + b;
endmodule

module exu(
    input [31:0] imm,
    input [31:0] rs1,
    input [31:0] rs2,
    input [6:0] opcode,
    input [31:0] pc,
    input [2:0] func3,
    input [6:0] func7,
    output reg [31:0] rd,
    output reg [31:0] npc
);

wire [31:0] add_rlt;
//reg [31:0] add_src1;
//reg [31:0] add_src2;

// 判断 add 的第二个输入是立即数还是 rs2
//assign add_src2 = (opcode == 7'b0010011 || opcode == 7'b1100111) ? imm : rs2;

adder my_adder (
    .a((opcode == 7'b0010111 || opcode == 7'b1100111)? pc:rs1),
    .b((opcode == 7'b0010111 || opcode == 7'b1100111)? imm:rs2),
    .sum(add_rlt)
);

always @(*) begin
    case (opcode)
        7'b0010111: begin // AUIPC
            rd = add_rlt;
            npc = pc + 4;
        end
        7'b0110111: begin // LUI
            rd = imm << 12;
            npc = pc + 4;
        end
        7'b1101111: begin // JAL
            rd = pc + 4;
            npc = add_rlt;
        end
        7'b1100111: begin // JALR
            rd = pc + 4;
            npc = (add_rlt & ~1);
        end
        7'b0010011: begin // I-type
            case (func3)
                3'b000: begin // ADDI
                    rd = add_rlt;
                    npc = pc + 4;
                end
                default: begin
                    rd = 0;
                    npc = pc + 4;
                end
            endcase
        end
        default: begin
            rd = 0;
            npc = pc + 4;
        end
    endcase
end
endmodule