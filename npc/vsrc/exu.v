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
    wire sign_bit              = shift_input[31];
    wire [31:0] sign_extension = {32{sign_bit}};
    wire [31:0] right_shift    = shift_input >> shift_count;
    wire [31:0] sign_padded    = (sign_extension & (~(32'hffffffff >> shift_count))) | right_shift;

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
    input  [31:0] alu_p1,
    input  [31:0] alu_p2,
    output [31:0] alu_out,
    output reg [31:0] mem_addr,
    output reg [31:0] mem_wdata,
    output reg [31:0] rd,
    output reg [31:0] npc
);

wire [31:0] add_out;
reg [31:0] logic_out;
reg shift_signed;
reg [31:0] shift_out;
wire cmp_out;
wire add_carry;

adder my_adder (
    .a(alu_p1),
    .b(alu_p2),
    .sum(add_out),
    .carry(add_carry)
);

comparator u_comparator (
    .cmp_type(alu_type),
    .rs1(alu_p1),
    .rs2(alu_p2),
    .result(cmp_out)
);

logicer u_logicer (
    .logic_type(alu_type),
    .a(alu_p1),
    .b(alu_p2),
    .logic_out(logic_out) // output to rd
);

shifter u_shifter(
    .shift_type(alu_type),
    .shift_input(alu_p1),
    .shift_count(alu_p2),
    .shift_output(shift_out)
);

always @(*) begin
    npc = pc + 4;
    case (alu_type)
    `FUNC_ADD:
        alu_out = add_out;
    `FUNC_SUB:
        alu_out = add_out;
    `FUNC_AND:
    `FUNC_OR:
    `FUNC_XOR:
    `FUNC_NOR:
        alu_out = logic_out;
    `FUNC_LESS:
    `FUNC_LESS_SIGN:
        alu_out = comp_result;
    `FUNC_SH_L:
    `FUNC_SH_R:
    `FUNC_SH_AL:
    `FUNC_SH_AR:
        alu_out = shift_out;
    endcase
end
endmodule
