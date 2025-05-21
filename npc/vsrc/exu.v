module adder (
    input  wire [31:0] a,    // operator 1
    input  wire [31:0] b,    // operator 2
    output wire [31:0] sum   // result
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
    output reg [31:0] mem_addr,
    output reg [31:0] mem_wdata,
    output reg [31:0] rd,
    output reg [31:0] npc
);

wire [31:0] add_rlt;
wire [31:0] add_src1 = (opcode == 7'b0010111 || opcode == 7'b1101111) ? pc : rs1;
wire [31:0] add_src2 = (opcode == 7'b0010111 || opcode == 7'b1101111 ||
                        (opcode == 7'b0010011 && func3 == 3'b000) || (opcode == 7'b0100011)) ? imm : rs2;

adder my_adder (
    .a(add_src1),
    .b(add_src2),
    .sum(add_rlt)
);

always @(*) begin
    // default values
    rd = 0;
    npc = pc + 4;
    mem_addr = 0;
    mem_wdata = 0;

    case (opcode)
        7'b0010111: begin // AUIPC
            rd = add_rlt;
            npc = pc + 4;
            $display("AUIPC: %h, pc %h", rd, pc);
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
        7'b0100011: begin // S-type
            rd = 0;
            mem_wdata = rs2;
            npc = pc + 4;
            mem_addr = add_rlt;
        end
        7'b0000011: begin // Load-type
            rd = 0;
            npc = pc + 4;
            mem_addr = add_rlt;
        end
        default: begin
            rd = 0;
            npc = pc + 4;
        end
    endcase
end
endmodule