`include "opcode_defines.v"

module adder (
    input  wire [31:0] a,    // operator 1
    input  wire [31:0] b,    // operator 2
    output wire [31:0] sum,   // result
    output wire carry // carry out
);
    assign {carry, sum} = {1'b0, a} + {1'b0, b};
endmodule

module shifter (
    input wire shift_type,  // 0 means shift left, 1 means shift right
    input wire shift_signed,  // 0 means unsigned shift, 1 means signed shift
    input wire [31:0] shift_input,
    input wire [4:0] shift_count,
    output wire [31:0] shift_output
);
    wire sign_bit = shift_input[31];
    wire [31:0] sign_extension = {32{sign_bit}};
    wire [31:0] right_shift = shift_input >> shift_count;
    wire [31:0] sign_padded = (sign_extension & (~(32'hffffffff >> shift_count))) | right_shift;

    assign shift_output = (shift_type == 1'b0) ? (shift_input << shift_count) : 
                         (shift_signed ? sign_padded : right_shift);
endmodule

module logicer(
    input [1:0] logic_type,
    input [31:0] a,
    input [31:0] b,
    output reg [31:0] logic_out
);

    parameter TYPE_AND = 2'b11;
    parameter TYPE_OR  = 2'b10;
    parameter TYPE_XOR = 2'b00;
    parameter TYPE_NOR = 2'b01;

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

module comparator (
    input wire [6:0] opcode,       // compare type
    input wire [2:0] func3,       // compare type
    input wire [31:0] rs1,        // op1
    input wire [31:0] rs2,        // op2
    output reg result             // result of comparison
);
    // use extra bit [32] for overflow handling
    // this will happen when rs1 is 0x0, and rs2 is 0x80000000
    // in this case, the result will overflow to 0x80000000, which is negative
    reg signed [32:0] diff;

    always @(*) begin
        diff = $signed(rs1) - $signed(rs2);
        if (opcode == `OPT_B) begin
        case (func3)
            3'b000: result = (diff == 0);      // BEQ: rs1 == rs2
            3'b001: result = (diff != 0);      // BNE: rs1 != rs2
            3'b100: result = (diff < 0);       // BLT: rs1 < rs2 (signed)
            3'b101: result = (diff >= 0);      // BGE: rs1 >= rs2 (signed)
            3'b110: result = (rs1 < rs2);      // BLTU: rs1 < rs2 (unsigned)
            3'b111: result = (rs1 >= rs2);     // BGEU: rs1 >= rs2 (unsigned)
            default: result = 1'b0;            // Default case
        endcase
        end else if (opcode == `OPT_R_LOGIC) begin
        case (func3)
            3'b011: result = (rs1 < rs2);      //sltu
            3'b010: result = (diff < 0);       //slt
            default: result = 1'b0;            // Default case
        endcase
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

wire [31:0] add_out;
reg [31:0] add_src1;
reg [31:0] add_src2;

reg [31:0] logic_src1;
reg [31:0] logic_src2;
reg [31:0] logic_out;

reg shift_signed;
reg [4:0] shift_cnt;
reg [31:0] shift_src;
reg [31:0] shift_out;

wire comp_result;
wire add_carry;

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
    end else if (opcode == `OPT_R_LOGIC) begin
        if (func3 == 3'b000) begin
            if (func7 == 7'b0100000) begin // SUB
                add_src2 = ~rs2 + 1;
            end else begin // ADD
                add_src2 = rs2;
            end
        end else if (func3 == 3'b011 || func3 == 3'b010) begin // sll, slt
            add_src2 = ~rs2 + 1;
        end else begin
            add_src2 = rs2;
        end
    end else if (opcode == `OPT_I_LOGIC && func3 == 3'b011) begin
        add_src2 = ~imm + 1; // SLTIU
    end else begin
        add_src2 = rs2;
    end
end

adder my_adder (
    .a(add_src1),
    .b(add_src2),
    .sum(add_out),
    .carry(add_carry)
);

comparator u_comparator (
    .opcode(opcode),
    .func3(func3),
    .rs1(rs1),
    .rs2(rs2),
    .result(comp_result)
);

// parser for shift operation
always @(*) begin
    logic_src1 = rs1;
    if (opcode == `OPT_I_LOGIC) begin
        logic_src2 = imm;
    end else if (opcode == `OPT_R_LOGIC) begin
        logic_src2 = rs2;
    end else begin
        logic_src2 = 0; // Default value for other opcodes
    end
end

logicer u_logicer (
    .logic_type(func3[1:0]),
    .a(logic_src1),
    .b(logic_src2),
    .logic_out(logic_out) // output to rd
);

// parser for shift operations
always @(*) begin
    shift_src = rs1;

    if (func7 == 7'b0100000)
        shift_signed = 1'b1;
    else
        shift_signed = 1'b0;

    if (opcode == `OPT_I_LOGIC)
        shift_cnt = imm[4:0]; // srli, slli, srai
    else if (opcode == `OPT_R_LOGIC)
        shift_cnt = rs2[4:0];
    else
        shift_cnt = 5'b0;
end

shifter u_shifter(
    .shift_type(func3[2]),
    .shift_signed(shift_signed),
    .shift_input(shift_src),
    .shift_count(shift_cnt),
    .shift_output(shift_out)
);

always @(*) begin
    case (opcode)
        `OPT_U_AUIPC: begin // AUIPC
            rd = add_out;
            npc = pc + 4;
        end
        `OPT_U_LUI: begin // LUI
            rd = imm;
            npc = pc + 4;
        end
        `OPT_J_JAL: begin // JAL
            rd = pc + 4;
            npc = add_out;
        end
        `OPT_I_JALR: begin // JALR
            rd = pc + 4;
            npc = rs1;
        end
        `OPT_I_LOGIC: begin // I-LOGIC-type
            case (func3)
                3'b000: begin // ADDI
                    rd = add_out;
                    npc = pc + 4;
                end
                3'b011: begin // SLTIU
                    if (add_carry)
                        rd = 32'b0;
                    else
                        rd = 32'b1;
                    npc = pc + 4;
                end
                3'b100, 3'b110, 3'b111: begin // xori, ori, andi
                rd = logic_out;
                end
                3'b101, 3'b001:begin  // srai, srli
                rd = shift_out;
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
            mem_addr = add_out;
        end
        `OPT_I_LOAD: begin // Load-type
            rd = 0;
            npc = pc + 4;
            mem_addr = add_out;
        end
        `OPT_R_LOGIC: begin  // R-type
            case (func3)
            3'b000: begin  // add, sub
                rd = add_out;
            end
            3'b011, 3'b010: begin // sltu
                if (comp_result)
                    rd = 32'b1;
                else
                    rd = 32'b0;
            end
            3'b100, 3'b110, 3'b111: begin // xor, or, and
                rd = logic_out;
            end
            3'b101, 3'b001:begin // sll, sra, srl
                rd = shift_out;
            end
            default: begin
                rd = 0;
            end
            endcase
        end
        `OPT_B: begin   // B-type
            if (comp_result) begin
                npc = add_out;
            end else begin
                npc = pc + 4;
            end
        end
        default: begin
            rd = 0;
            npc = pc + 4;
        end
    endcase
end
endmodule