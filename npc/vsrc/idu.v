module idu(
    input [31:0] inst,
    input [2:0] imm_type,
    input [31:0] rdata_x,
    input [31:0] pc,
    output reg [6:0] opcode,
    output reg [4:0] addr_rs1,
    output reg [4:0] addr_rs2,
    output reg [4:0] addr_x,
    output reg [4:0] addr_rd,
    output reg [2:0] func3,
    output reg [6:0] func7,
    output reg [31:0] imm
);

import "DPI-C" function void ebreak_catch(input int pc, input int rdata_x);

always @(*) begin
    opcode   = inst[6:0];
    addr_rs1 = inst[19:15];   // rs1 index
    addr_rs2 = inst[24:20];   // rs2 index（only R/S/B type）
    addr_rd  = inst[11:7];    // rd index（R/I/U/J type）
    func3    = inst[14:12];   // func3 for R/I/S/B
    func7    = inst[31:25];   // func7 for I type
    addr_x   = 5'b01010;      // x10 regitser aka a0
    // default value
    imm      = 32'b0;
end

// handle ebreak
always @(*) begin
    if (inst == 32'h00100073) begin
        // catch ebreak
        ebreak_catch(pc, rdata_x);
    end
    // others handled by 1st always block
end

// imm generation
always @(*) begin
    case (imm_type)
        3'b000: imm = {{20{inst[31]}}, inst[31:20]};  // I-Type（addi, lw, jalr）
        3'b001: imm = {{20{inst[31]}}, inst[31:25], inst[11:7]};  // S-Type（sw, sb, sh）
        3'b010: imm = {{19{inst[31]}}, inst[31], inst[7], inst[30:25], inst[11:8], 1'b0};  // B-Type（beq, bne, blt, bge）
        3'b011: imm = {inst[31:12], 12'b0};  // U-Type（lui, auipc）
        3'b100: imm = {{12{inst[31]}}, inst[19:12], inst[20], inst[30:21], 1'b0};  // J-Type（jal）
        default: imm = 32'b0;
    endcase
end

endmodule
