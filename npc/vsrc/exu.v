`include "opcode_defines.v"
module ysyx_24110012_exu (
    // input
    input  wire [31:0] inst,
    input  wire [31:0] pc,      // program counter
    input  wire [6:0] opcode,   // opcode
    input  wire [2:0] func3,    // func3
    input [31:0] rs1,
    input [31:0] rs2,

    input wire idu_exu_valid,
    output wire exu_idu_ready,

    // output
    output reg       reg_w, // whether write reg
    output reg       mem_w, // whether write mem
    output reg       mem_r,  // whether read mem
    output reg       mem_sign_ext, // whether sign extend for mem read
    output reg [2:0] mem_mask,  // mem width for read/write
    output reg [31:0] exu_out,

    output reg       branch,    // whether branch instruction
    output reg       jump,      // whether JAL/JALR 
    output reg       br_done,
    output wire      wb_sel,    // 1 for mem, 0 for ALU
    output reg       csr_wen,   // CSR write enable
    output reg [31:0] npc,

    output wire exu_lsu_valid,
    input wire lsu_exu_ready
);

// imm type for 000=I, 001=S, 010=B, 011=U, 100=J
reg [2:0] imm_type;
reg [3:0] alu_type;  // alu type
reg [31:0] alu_p1;  // alu parameter 1
reg [31:0] alu_p2;  // alu parameter 2
wire [31:0] alu_out; // alu output from submodule
reg [31:0] imm;

always @(*) begin
    imm_type  = 3'b000;
    case (opcode)
        `OPT_R_LOGIC: imm_type = 3'b000; // R-Type
        `OPT_I_LOGIC: imm_type = 3'b000; // I-Type
        `OPT_S_STORE: imm_type = 3'b001; // S-Type
        `OPT_B:       imm_type = 3'b010; // B-Type
        `OPT_U_LUI,
        `OPT_U_AUIPC:   imm_type = 3'b011; // U-Type
        `OPT_J_JAL:   imm_type = 3'b100; // J-Type
        default:      imm_type = 3'b000; // Default value
    endcase
end

// imm generation
always @(*) begin
    case (imm_type)
        3'b000: begin  // I-Type
            if (opcode == `OPT_I_LOGIC && (func3 == 3'b001 || func3 == 3'b101)) begin
                // For shift instructions (slli, srli, srai)
                imm = {27'b0, inst[24:20]};  // only use shamt field
            end else begin
                // For other I-Type instructions
                imm = {{20{inst[31]}}, inst[31:20]};
            end
        end
        3'b001: imm = {{20{inst[31]}}, inst[31:25], inst[11:7]};  // S-Type（sw, sb, sh）
        3'b010: imm = {{19{inst[31]}}, inst[31], inst[7], inst[30:25], inst[11:8], 1'b0};  // B-Type（beq, bne, blt, bge）
        3'b011: imm = {inst[31:12], 12'b0};  // U-Type（lui, auipc）
        3'b100: imm = {{12{inst[31]}}, inst[19:12], inst[20], inst[30:21], 1'b0};  // J-Type（jal）
        default: imm = 32'b0;
    endcase
end


// parse control logic
always @(*) begin

    // provide default value
    reg_w = 1'b0;
    mem_w = 1'b0;
    mem_r  = 1'b0;
    mem_mask = 3'b000;
    mem_sign_ext = 1'b0;
    branch   = 1'b0;
    jump     = 1'b0;
    wb_sel   = 1'b0;
    csr_wen  = 1'b0;

    case (opcode)
        `OPT_R_LOGIC: begin // R-Type
            reg_w = 1;
        end
        `OPT_I_LOGIC: begin // I-Type (addi)
            reg_w = 1;
        end
        `OPT_I_LOAD: begin // I-Type (lw)
            reg_w = 1;
            mem_r = 1; // read result from memory
            case (func3)
                3'b000: begin mem_mask = 3'b001; mem_sign_ext = 1'b1; end // lb
                3'b001: begin mem_mask = 3'b011; mem_sign_ext = 1'b1; end // lh
                3'b010: begin mem_mask = 3'b111; mem_sign_ext = 1'b1; end // lw
                3'b100: mem_mask = 3'b001; // lbu
                3'b101: mem_mask = 3'b011; // lhu
                default: begin mem_mask =3'b000; mem_sign_ext = 1'b0; end // default to lb
            endcase
            wb_sel   = 1; // mem result
        end
        `OPT_I_JALR: begin // I-Type (jalr)
            reg_w = 1;
            jump     = 1; // jalr
        end
        `OPT_I_EC: begin // I-Type (ecall/ebreak/csr)
            if (func3 != 3'b000)
              csr_wen = 1'b1;
        end
        `OPT_S_STORE: begin // S-Type (sw)
            mem_w = 1;
            case (func3)
                3'b000: mem_mask =3'b001; // sb
                3'b001: mem_mask =3'b011; // sh
                3'b010: mem_mask =3'b111; // sw
                default: mem_mask = 3'b000; // default to sb
            endcase
        end
        `OPT_B: begin // B-Type (beq, bne)
            // let it be decided later with alu result
        end
        `OPT_U_LUI, `OPT_U_AUIPC: begin // U-Type (lui, auipc)
            reg_w = 1;
        end
        `OPT_J_JAL: begin // J-Type (jal)
            reg_w = 1;
            jump     = 1;
        end
        default: begin
            reg_w = 1'b0;
            mem_w = 1'b0;
            mem_r  = 1'b0;
            mem_mask = 3'b000;
            mem_sign_ext = 1'b0;
            branch   = 1'b0;
            jump     = 1'b0;
            wb_sel   = 1'b0;
        end
    endcase
end

// parse alu parameters and type
always @(*) begin

    // provide default value
    alu_type = 4'b0000;
    alu_p1 = 32'b0;
    alu_p2 = 32'b0;

    case (opcode)
        `OPT_R_LOGIC: begin // R-Type
            alu_p1 = rs1;
            alu_p2 = rs2;
            if (func3 == 3'b000) begin
                alu_type = `FUNC_ADD; // add
                if (inst[30]) begin // sub
                    alu_p2 = ~rs2 + 1;
                end
            end else if (func3 == 3'b001) begin
                alu_type = `FUNC_SH_L; // sll
            end else if (func3 == 3'b010) begin
                alu_type = `FUNC_LESS_SIGN; // slt
            end else if (func3 == 3'b011) begin
                alu_type = `FUNC_LESS; // sltu
            end else if (func3 == 3'b100) begin
                alu_type = `FUNC_XOR; // xor
            end else if (func3 == 3'b101) begin
                alu_type = `FUNC_SH_R; // srl/sra
                if (inst[30]) begin // sra
                    alu_type = `FUNC_SH_AR;
                end
            end else if (func3 == 3'b110) begin
                alu_type = `FUNC_OR; // or
            end else if (func3 == 3'b111) begin
                alu_type = `FUNC_AND; // and
            end
        end
        `OPT_I_LOGIC: begin // I-Type
            alu_p1 = rs1;
            alu_p2 = imm;
            case (func3)
            3'b000: alu_type = `FUNC_ADD; // addi
            3'b010: alu_type = `FUNC_LESS_SIGN; // slti
            3'b011: alu_type = `FUNC_LESS; // sltiu
            3'b100: alu_type = `FUNC_XOR; // xori
            3'b110: alu_type = `FUNC_OR; // ori
            3'b111: alu_type = `FUNC_AND; // andi
            3'b001: alu_type = `FUNC_SH_L; // slli
            3'b101: begin
                alu_type = `FUNC_SH_R; // srli
                if (inst[30] == 1'b1) // srai
                    alu_type = `FUNC_SH_AR;
            end
            endcase
        end
        `OPT_I_LOAD: begin // I-load Type
            alu_p1 = rs1;
            alu_p2 = imm;
            alu_type = `FUNC_ADD;
        end
        `OPT_I_JALR: begin // I-jalr Type
            alu_p1 = pc;
            alu_p2 = 32'h4;
            alu_type = `FUNC_ADD;
        end
        `OPT_S_STORE: begin // S-Type
            alu_p1 = rs1;
            alu_p2 = imm;
            alu_type = `FUNC_ADD;
        end
        `OPT_B: begin // B-Type
            alu_p1 = rs1;
            alu_p2 = rs2;
            case (func3)
            3'b000: alu_type = `FUNC_EQ; // beq
            3'b001: alu_type = `FUNC_NEQ; // bne
            3'b100: alu_type = `FUNC_LESS_SIGN; // blt
            3'b101: alu_type = `FUNC_BGE_SIGN; //bge
            3'b110: alu_type = `FUNC_LESS; // bltu
            3'b111: alu_type = `FUNC_BGE;  //bgeu
            default: begin
                alu_p1 = rs1;
                alu_p2 = rs2;
                alu_type = `FUNC_EQ;
            end
            endcase
        end
        `OPT_U_LUI: begin // U-Type, use add to implement lui
            alu_p1 = imm;
            alu_p2 = 32'b0;
            alu_type = `FUNC_ADD;
        end
        `OPT_U_AUIPC: begin // U-Type
            alu_p1 = pc;
            alu_p2 = imm;
            alu_type = `FUNC_ADD;
        end
        `OPT_J_JAL: begin // J-Type
            alu_p1 = pc;
            alu_p2 = 32'h4;
            alu_type = `FUNC_ADD;
        end
        default: begin
            alu_type = 4'b0000;
            alu_p1 = 32'b0;
            alu_p2 = 32'b0;
        end
    endcase
end

ysyx_24110012_alu u_alu (
    .alu_type(alu_type),
    .alu_p1(alu_p1),
    .alu_p2(alu_p2),
    .alu_out(alu_out)
);

assign exu_out = alu_out;

// update dynamic next pc
always @(*) begin
    br_done = 1'b0;
    case (opcode)
    `OPT_B: begin // B-Type
        if (alu_out == 32'b1)
            branch = 1; // branch taken
        else
            branch = 0; // branch not taken
        npc = pc + imm;
        br_done = 1'b1;
    end
    `OPT_I_JALR: begin
        npc = (rs1 + imm) & ~32'h1; // jalr, align to 2-byte boundary
    end
    `OPT_J_JAL: begin
        npc = pc + imm; // jal, jump to target address
    end
    default: begin
        branch = 0; // not a branch instruction
        npc = pc + 32'h4; // default next pc is pc + 4
    end
    endcase
end

endmodule
