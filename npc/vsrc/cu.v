`include "opcode_defines.v"
module cu (
    input  wire [6:0] opcode,   // opcode
    input  wire [2:0] func3,    // func3
    output reg       reg_write, // whether write reg
    output reg       alu_src,   // whether the 2nd src of ALU from imm
    output reg       mem_write, // whether write mem
    output reg       mem_read,  // whether read mem
    output reg       mem_sign_ext, // whether sign extend for mem read
    output reg [2:0] mem_mask,  // mem width for read/write
    output reg       branch,    // whether branch instruction
    output reg       jump,      // whether JAL/JALR 
    output wire      wb_sel,    // 1 for mem, 0 for ALU
    output reg [2:0] imm_type   // imm type for 000=I, 001=S, 010=B, 011=U, 100=J
);

    always @(*) begin
        case (opcode)
            `OPT_R_LOGIC: begin // R-Type
                reg_write = 1;
                alu_src   = 0; // the 2nd op from reg
                mem_write = 0;
                mem_read  = 0;
                branch   = 0;
                jump     = 0;
                imm_type  = 3'b000; // no imm
                wb_sel   = 0; // ALU result
            end
            `OPT_I_LOGIC, `OPT_I_LOAD, `OPT_I_JALR: begin // I-Type (addi, lw, jalr)
                reg_write = 1;
                alu_src   = 1; // the 2nd op from reg
                mem_write = 0;
                wb_sel   = 0; // ALU result
                if (opcode == `OPT_I_LOAD) begin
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
                end
                branch   = 0;
                jump     = (opcode == `OPT_I_JALR); // jalr
                imm_type  = 3'b000; // I-Type
            end
            `OPT_S_STORE: begin // S-Type (sw)
                reg_write = 0;
                alu_src   = 1;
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
                alu_src   = 0;
                mem_write = 0;
                mem_read  = 0;
                branch   = 1;
                jump     = 0;
                imm_type  = 3'b010; // B-Type
                wb_sel   = 0; // ALU result
            end
            `OPT_U_LUI, `OPT_U_AUIPC: begin // U-Type (lui, auipc)
                reg_write = 1;
                alu_src   = 1;
                mem_write = 0;
                mem_read  = 0;
                branch   = 0;
                jump     = 0;
                imm_type  = 3'b011; // U-Type
                wb_sel   = 0; // ALU result
            end
            `OPT_J_JAL: begin // J-Type (jal)
                reg_write = 1;
                alu_src   = 1;
                mem_write = 0;
                mem_read  = 0;
                branch   = 0;
                jump     = 1;
                imm_type  = 3'b100; // J-Type
                wb_sel   = 0; // ALU result
            end
            default: begin // invalid instruction
                reg_write = 0;
                alu_src   = 0;
                mem_write = 0;
                mem_read  = 0;
                branch   = 0;
                jump     = 0;
                imm_type  = 3'b000;
                wb_sel   = 0; // ALU result
            end
        endcase
    end
endmodule
