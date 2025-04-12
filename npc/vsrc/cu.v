module cu (
    input  wire [6:0] opcode,   // opcode
    output reg       reg_write,  // whether write reg
    output reg       alu_src,    // whether the 2nd src of ALU from imm
    output reg       mem_write,  // whether write mem
    output reg       mem_read,   // whether read mem
    output reg       branch,    // whether branch instruction
    output reg       jump,      // whether JAL/JALR 
    output reg [2:0] imm_type    // imm type for 000=I, 001=S, 010=B, 011=U, 100=J
);

    always @(*) begin
        case (opcode)
            7'b0110011: begin // R-Type
                reg_write = 1;
                alu_src   = 0; // the 2nd op from reg
                mem_write = 0;
                mem_read  = 0;
                branch   = 0;
                jump     = 0;
                imm_type  = 3'b000; // no imm
            end
            7'b0010011, 7'b0000011, 7'b1100111: begin // I-Type (addi, lw, jalr)
                reg_write = 1;
                alu_src   = 1; // the 2nd op from reg
                mem_write = 0;
                mem_read  = (opcode == 7'b0000011);
                branch   = 0;
                jump     = (opcode == 7'b1100111); // jalr
                imm_type  = 3'b000; // I-Type
            end
            7'b0100011: begin // S-Type (sw)
                reg_write = 0;
                alu_src   = 1;
                mem_write = 1;
                mem_read  = 0;
                branch   = 0;
                jump     = 0;
                imm_type  = 3'b001; // S-Type
            end
            7'b1100011: begin // B-Type (beq, bne)
                reg_write = 0;
                alu_src   = 0;
                mem_write = 0;
                mem_read  = 0;
                branch   = 1;
                jump     = 0;
                imm_type  = 3'b010; // B-Type
            end
            7'b0110111, 7'b0010111: begin // U-Type (lui, auipc)
                reg_write = 1;
                alu_src   = 1;
                mem_write = 0;
                mem_read  = 0;
                branch   = 0;
                jump     = 0;
                imm_type  = 3'b011; // U-Type
            end
            7'b1101111: begin // J-Type (jal)
                reg_write = 1;
                alu_src   = 1;
                mem_write = 0;
                mem_read  = 0;
                branch   = 0;
                jump     = 1;
                imm_type  = 3'b100; // J-Type
            end
            default: begin // invalid instruction
                reg_write = 0;
                alu_src   = 0;
                mem_write = 0;
                mem_read  = 0;
                branch   = 0;
                jump     = 0;
                imm_type  = 3'b000;
            end
        endcase
    end
endmodule
