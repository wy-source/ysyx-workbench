//lui
`define OPT_U_LUI 7'b0110111

//auipc
`define OPT_U_AUIPC 7'b0010111

//jal
`define OPT_J_JAL 7'b1101111

//jalr
`define OPT_I_JALR 7'b1100111

//beq, bne, blt, bge, bltu, bgeu
`define OPT_B 7'b1100011

//lb, lh, lw, lbu, lhu
`define OPT_I_LOAD 7'b0000011

//sb, sh, sw
`define OPT_S_STORE 7'b0100011

//addi, slti, sltiu, xori, ori, andi, slli，srli, srai
`define OPT_I_LOGIC 7'b0010011 

//add, sub, sll, slt, sltu, xor, srl, sra, or, and
`define OPT_R_LOGIC 7'b0110011

//fence, fence.i
`define OPT_I_FENCE 7'b0001111

//ecall, ebreak, csrrw, csrrs, csrrc, csrrwi, csrrsi, csrrci
`define OPT_I_EC 7'b1110011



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
wire [31:0] add_src1 = (opcode == `OPT_U_AUIPC || opcode == `OPT_J_JAL) ? pc : rs1;
wire [31:0] add_src2 = (opcode == `OPT_U_AUIPC || opcode == `OPT_J_JAL ||
                        (opcode == `OPT_I_LOGIC && func3 == 3'b000) || (opcode == `OPT_S_STORE)) ? imm : rs2;

adder my_adder (
    .a(add_src1),
    .b(add_src2),
    .sum(add_rlt)
);

always @(*) begin
    case (opcode)
        `OPT_U_AUIPC: begin // AUIPC
            rd = add_rlt;
            npc = pc + 4;
        end
        `OPT_U_LUI: begin // LUI
            rd = imm << 12;
            npc = pc + 4;
        end
        `OPT_J_JAL: begin // JAL
            rd = pc + 4;
            npc = add_rlt;
        end
        `OPT_I_JALR: begin // JALR
            rd = pc + 4;
            npc = (add_rlt & ~1);
        end
        `OPT_I_LOGIC: begin // I-type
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
        `OPT_S_STORE: begin // S-type
            rd = 0;
            mem_wdata = rs2;
            npc = pc + 4;
            mem_addr = add_rlt;
        end
        `OPT_I_LOAD: begin // Load-type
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