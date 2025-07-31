module idu(
    input wire clk,
    input wire reset,
    input wire valid_i,
    input [31:0] inst,
    input [31:0] rdata_x,
    input [31:0] pc,
    output reg rdy_o,
    output reg [6:0] opcode,
    output reg [4:0] addr_rs1,
    output reg [4:0] addr_rs2,
    output reg [4:0] addr_x,
    output reg [4:0] addr_rd,
    output reg [2:0] func3,
    output reg [6:0] func7,
    output reg [11:0] csr_addr,
    output reg ecall,
    output reg mret
);

import "DPI-C" function void ebreak_catch(input int pc, input int rdata_x);

parameter MRET   = 32'h30200073;
parameter EBREAK = 32'h00100073;
parameter ECALL  = 32'h00000073;
parameter MEPC   = 12'h341;

reg [31:0] inst_data;

always@(posedge clk) begin
    if (reset) begin
        rdy_o <= 1'b1;
    end else begin
        if (valid_i) begin
            inst_data <= inst;
            rdy_o <= 1'b1;
        end else begin
            rdy_o <= 1'b0;
        end
    end
end

always @(*) begin
    if (valid_i && rdy_o) begin
    opcode   = inst_data[6:0];
    addr_rs1 = inst_data[19:15];                           // rs1 index
    addr_rs2 = inst_data[24:20];                           // rs2 index（only R/S/B type）
    addr_rd  = inst_data[11:7];                            // rd index（R/I/U/J type）
    func3    = inst_data[14:12];                           // func3 for R/I/S/B
    func7    = inst_data[31:25];                           // func7 for I type
    csr_addr = (inst_data == MRET) ? MEPC : inst[31:20];   // CSR address for CSR instructions
    addr_x   = 5'b01010;                              // x10 regitser aka a0
    end else begin
        opcode   = 7'b0;
        addr_rs1 = 5'b0;
        addr_rs2 = 5'b0;
        addr_rd  = 5'b0;
        func3    = 3'b0;
        func7    = 7'b0;
        csr_addr = 12'b0;
        addr_x   = 5'b0; // x10 register aka a0
    end
end

// handle ebreak
always @(*) begin
    ecall = 1'b0; // default no ecall
    mret  = 1'b0;
    if (valid_i && rdy_o) begin
    if (inst_data == EBREAK) begin
        // catch ebreak
        ebreak_catch(pc, rdata_x);
    end else if (inst_data == ECALL) begin
        ecall = 1'b1; // ecall inst_dataruction flag
    end else if (inst_data == MRET) begin
        mret = 1'b1; // mret inst_dataruction flag
    end
    end
    // others handled by 1st always block
end

endmodule
