`include "opcode_defines.v"

module adder (
    input  wire [31:0] a,    // operator 1
    input  wire [31:0] b,    // operator 2
    output wire [31:0] sum   // result
);
    assign sum = a + b;
endmodule

module shifter (
    input wire shift_type,  // 0 means shift left, 1 means shift right
    input wire [31:0] shift_input,
    input wire [31:0] shift_count,
    output wire [31:0] shift_output
);
    assign shift_output = (shift_type == 1'b0) ? (shift_input << shift_count) : 
                          (shift_input >> shift_count);
endmodule

module logicer(
    input [1:0] logic_type,
    input [31:0] a,
    input [31:0] b,
    output reg [31:0] logic_out
);

    parameter TYPE_AND = 2'b00;
    parameter TYPE_OR  = 2'b01;
    parameter TYPE_XOR = 2'b10;
    parameter TYPE_NOR = 2'b11;

always @(*) begin
    logic_out = 32'b0; // Default output
    if (logic_type == TYPE_AND) begin // AND
        logic_out = a & b;
    end else if (logic_type == TYPE_OR) begin // OR
        logic_out = a | b;
    end else if (logic_type == TYPE_XOR) begin // XOR
        logic_out = a ^ b;
    end else if (logic_type == TYPE_NOR) begin // NOR
        logic_out = ~(a | b);
    end
end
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
reg [31:0] add_src1;
reg [31:0] add_src2;

always @(*) begin
    if (opcode == `OPT_U_AUIPC || opcode == `OPT_J_JAL ||
        opcode == `OPT_B) begin
        add_src1 = pc;
    end else begin
        add_src1 = rs1;
    end
end

always @(*) begin
    if (opcode == `OPT_U_AUIPC || opcode == `OPT_J_JAL ||
        (opcode == `OPT_I_LOGIC && func3 == 3'b000) ||
        opcode == `OPT_S_STORE ||
        opcode ==`OPT_I_LOAD || opcode == `OPT_B) begin
        add_src2 = imm;
    end else begin
        add_src2 = rs2;
    end
end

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
            npc = rs1;
        end
        `OPT_I_LOGIC: begin // I-type
            case (func3)
                3'b000: begin // ADDI
                    rd = add_rlt;
                    npc = pc + 4;
                end
                3'b011: begin // SLTIU
                    if (add_rlt[31] == 1'b1)
                        rd = 32'b1;
                    else
                        rd = 32'b0;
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
        `OPT_R_LOGIC: begin
            rd = add_rlt;
        end
        `OPT_B: begin
           case (func3) 
                3'b000: begin // BEQ
                    if (rs1 == rs2) begin
                        npc = add_rlt;
                    end else begin
                        npc = pc + 4;
                    end
                end
                3'b001: begin // BNE
                    if (rs1 != rs2) begin
                        npc = add_rlt;
                    end else begin
                        npc = pc + 4;
                    end
                end
                3'b100: begin // BLT
                    if ($signed(rs1) < $signed(rs2)) begin
                        npc = add_rlt;
                    end else begin
                        npc = pc + 4;
                    end
                end
                3'b101: begin // BGE
                    if ($signed(rs1) >= $signed(rs2)) begin
                        npc = add_rlt;
                    end else begin
                        npc = pc + 4;
                    end
                end
                3'b110: begin // BLTU
                    if (rs1 < rs2) begin
                        npc = add_rlt;
                    end else begin
                        npc = pc + 4;
                    end
                end
                3'b111: begin // BGEU
                    if (rs1 >= rs2) begin
                        npc = add_rlt;
                    end else begin
                        npc = pc + 4;
                    end
                end
                default: begin // Default case, should not happen.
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