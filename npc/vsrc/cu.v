`include "opcode_defines.v"
module cu (
    // input
    input  wire [31:0] inst,
    input  wire [6:0] opcode,   // opcode
    input  wire [2:0] func3,    // func3

    // output
//    output wire [3:0] alu_type,  // alu type
//    output wire [31:0] alu_p1,  // alu parameter 1
//    output wire [31:0] alu_p2,  // alu parameter 2
//    output wire [31:0] alu_out, // alu output
    output reg       reg_write, // whether write reg
    output reg       mem_write, // whether write mem
    output reg       mem_read,  // whether read mem
    output reg       mem_sign_ext, // whether sign extend for mem read
    output reg [2:0] mem_mask,  // mem width for read/write
    output reg       branch,    // whether branch instruction
    output reg       jump,      // whether JAL/JALR 
    output wire      wb_sel,    // 1 for mem, 0 for ALU
    output reg [31:0] imm // immediate value
);

// imm type for 000=I, 001=S, 010=B, 011=U, 100=J
reg [2:0] imm_type;

always @(*) begin

    // provide default value
    reg_write = 1'b0;
    mem_write = 1'b0;
    mem_read  = 1'b0;
    branch   = 1'b0;
    jump     = 1'b0;
    imm_type  = 3'b000;
    wb_sel   = 1'b0;

    case (opcode)
        `OPT_R_LOGIC: begin // R-Type
            reg_write = 1;
            mem_write = 0;
            mem_read  = 0;
            branch   = 0;
            jump     = 0;
            imm_type  = 3'b000; // no imm
            wb_sel   = 0; // ALU result
        end
        `OPT_I_LOGIC: begin // I-Type (addi)
            reg_write = 1;
            mem_write = 0;
            wb_sel   = 0; // ALU result
            branch   = 0;
            jump     = 0;
            imm_type  = 3'b000; // I-Type
        end
        `OPT_I_LOAD: begin // I-Type (lw)
            reg_write = 1;
            mem_write = 0;
            mem_read = 1; // read result from memory
            mem_sign_ext = 1'b0; // default to zero extend
            case (func3)
                3'b000: begin mem_mask = 3'b001; mem_sign_ext = 1'b1; end // lb
                3'b001: begin mem_mask = 3'b011; mem_sign_ext = 1'b1; end // lh
                3'b010: begin mem_mask = 3'b111; mem_sign_ext = 1'b1; end // lw
                3'b100: mem_mask = 3'b001; // lbu
                3'b101: mem_mask = 3'b011; // lhu
                default: begin mem_mask =3'b000; mem_sign_ext = 1'b0; end // default to lb
            endcase
            wb_sel   = 1; // mem result
            branch   = 0;
            jump     = 0;
            imm_type  = 3'b000; // I-Type
        end
        `OPT_I_JALR: begin // I-Type (jalr)
            reg_write = 1;
            mem_write = 0;
            wb_sel   = 0; // ALU result
            branch   = 0;
            jump     = 1; // jalr
            imm_type  = 3'b000; // I-Type
        end
        `OPT_S_STORE: begin // S-Type (sw)
            reg_write = 0;
            mem_write = 1;
            case (func3)
                3'b000: mem_mask =3'b001; // sb
                3'b001: mem_mask =3'b011; // sh
                3'b010: mem_mask =3'b111; // sw
                default: mem_mask = 3'b000; // default to sb
            endcase
            mem_read  = 0;
            branch   = 0;
            jump     = 0;
            imm_type  = 3'b001; // S-Type
        end
        `OPT_B: begin // B-Type (beq, bne)
            reg_write = 0;
            mem_write = 0;
            mem_read  = 0;
            branch   = 1;
            jump     = 0;
            imm_type  = 3'b010; // B-Type
            wb_sel   = 0; // ALU result
        end
        `OPT_U_LUI, `OPT_U_AUIPC: begin // U-Type (lui, auipc)
            reg_write = 1;
            mem_write = 0;
            mem_read  = 0;
            branch   = 0;
            jump     = 0;
            imm_type  = 3'b011; // U-Type
            wb_sel   = 0; // ALU result
        end
        `OPT_J_JAL: begin // J-Type (jal)
            reg_write = 1;
            mem_write = 0;
            mem_read  = 0;
            branch   = 0;
            jump     = 1;
            imm_type  = 3'b100; // J-Type
            wb_sel   = 0; // ALU result
        end
        default: begin // invalid instruction
            reg_write = 0;
            mem_write = 0;
            mem_read  = 0;
            branch   = 0;
            jump     = 0;
            imm_type  = 3'b000;
            wb_sel   = 0; // ALU result
        end
    endcase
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
