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

parameter IDLE  = 2'b00;
parameter W_VALID = 2'b01;

reg [1:0] state;
reg [1:0] state_n;

reg [31:0] inst_itrm;
reg [31:0] pc_itrm;
reg [31:0] rdata_x_itrm;

always@(posedge clk) begin;
    if (reset) begin
        state <= W_VALID;
    end else begin
        state <= state_n;
    end
    $display("idu state: %b, valid_i: %b, rdy_o: %b", state, valid_i, rdy_o);
end

always@(*) begin
    case (state)
        IDLE: begin
            if (rdy_o) begin
                state_n = W_VALID;
            end else begin
                state_n = IDLE;
            end
        end
        W_VALID: begin
            if (valid_i) begin
                state_n = IDLE;
            end else begin
                state_n = W_VALID;
            end
        end
        default: state_n = state;
    endcase
end


always@(posedge clk) begin
    if (reset) begin
        rdy_o <= 1'b0;
        inst_itrm <= 32'b0;
        pc_itrm <= 32'b0;
        rdata_x_itrm <= 32'b0;
    end else begin 
        if (state == IDLE) begin
            if (valid_i) begin
                inst_itrm <= inst;
                pc_itrm   <= pc;
                rdata_x_itrm <= rdata_x;
                rdy_o <= 1'b1;
            end else begin
                rdy_o <= 1'b0;
            end
        end
    end
end

always @(*) begin
    opcode = inst_itrm[6:0];
    addr_rs1 = inst_itrm[19:15];                           // rs1 index
    addr_rs2 = inst_itrm[24:20];                           // rs2 index（only R/S/B type）
    addr_rd = inst_itrm[11:7];                            // rd index（R/I/U/J type）
    func3 = inst_itrm[14:12];                           // func3 for R/I/S/B
    func7 = inst_itrm[31:25];                           // func7 for I type
    csr_addr = (inst_itrm == MRET) ? MEPC : inst[31:20];   // CSR address for CSR instructions
    addr_x = 5'b01010;                              // x10 regitser aka a0
end

// handle ebreak
always @(*) begin
    ecall = 1'b0; // default no ecall
    mret  = 1'b0;
    if (inst_itrm == EBREAK) begin
        // catch ebreak
        ebreak_catch(pc, rdata_x_itrm);
    end else if (inst_itrm == ECALL) begin
        ecall = 1'b1; // ecall inst_itrmruction flag
    end else if (inst_itrm == MRET) begin
        mret = 1'b1; // mret inst_itrmruction flag
    end
    // others handled by 1st always block
end

endmodule
