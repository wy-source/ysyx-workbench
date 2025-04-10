module cu (
    input  wire [6:0] opcode,   // 指令的 opcode 字段
    output reg       reg_write,  // 是否写寄存器
    output reg       alu_src,    // ALU 的第二个操作数是否来自立即数
    output reg       mem_write,  // 是否写入内存
    output reg       mem_read,   // 是否读取内存
    output reg       branch,    // 是否是分支指令
    output reg       jump,      // 是否是 JAL/JALR 跳转
    output reg [2:0] imm_type    // 立即数类型: 00=I, 01=S, 10=B, 11=U/J
);

    always @(*) begin
        case (opcode)
            7'b0110011: begin // R-Type
                reg_write = 1;
                alu_src   = 0; // 第二个操作数来自寄存器
                mem_write = 0;
                mem_read  = 0;
                branch   = 0;
                jump     = 0;
                imm_type  = 3'b000; // 无立即数
            end
            7'b0010011, 7'b0000011, 7'b1100111: begin // I-Type (addi, lw, jalr)
                reg_write = 1;
                alu_src   = 1; // 第二个操作数来自立即数
                mem_write = 0;
                mem_read  = (opcode == 7'b0000011); // lw 需要读取内存
                branch   = 0;
                jump     = (opcode == 7'b1100111); // jalr
                imm_type  = 3'b000; // I-Type 立即数
            end
            7'b0100011: begin // S-Type (sw)
                reg_write = 0;
                alu_src   = 1;
                mem_write = 1;
                mem_read  = 0;
                branch   = 0;
                jump     = 0;
                imm_type  = 3'b001; // S-Type 立即数
            end
            7'b1100011: begin // B-Type (beq, bne)
                reg_write = 0;
                alu_src   = 0;
                mem_write = 0;
                mem_read  = 0;
                branch   = 1;
                jump     = 0;
                imm_type  = 3'b010; // B-Type 立即数
            end
            7'b0110111, 7'b0010111: begin // U-Type (lui, auipc)
                reg_write = 1;
                alu_src   = 1;
                mem_write = 0;
                mem_read  = 0;
                branch   = 0;
                jump     = 0;
                imm_type  = 3'b011; // U-Type 立即数
            end
            7'b1101111: begin // J-Type (jal)
                reg_write = 1;
                alu_src   = 1;
                mem_write = 0;
                mem_read  = 0;
                branch   = 0;
                jump     = 1;
                imm_type  = 3'b100; // J-Type 立即数
            end
            default: begin // 无效指令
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
