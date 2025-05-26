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