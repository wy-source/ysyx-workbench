module ysyx_24110012_idu #(
  ADDR_WIDTH = 4
) (
    input [31:0] ifu_idu_inst,
    input [31:0] ifu_idu_pc,

    input wire ifu_idu_valid,
    output wire idu_ifu_ready,

    input [31:0] rdata_x,

    output reg [6:0] opcode,
    output reg [ADDR_WIDTH-1:0] addr_rs1,
    output reg [ADDR_WIDTH-1:0] addr_rs2,
    output reg [ADDR_WIDTH-1:0] addr_rd,
    output reg [2:0] func3,
    output reg [6:0] func7,
    output reg [11:0] csr_addr,
    output reg ecall,
    output reg mret,
    output reg fencei,
    output reg ebreak_done,

    output wire idu_exu_valid,
    input wire exu_idu_ready
);

`ifndef SYNTHESIS 
import "DPI-C" function void ebreak_catch(input int pc, input int rdata_x);
`endif

parameter MRET   = 32'h30200073;
parameter EBREAK = 32'h00100073;
parameter ECALL  = 32'h00000073;
parameter MEPC   = 12'h341;
parameter FENCEI = 32'h0000100f;

always @(*) begin
    opcode   = ifu_idu_inst[6:0];
    addr_rs1 = ifu_idu_inst[18:15];                           // rs1 index
    addr_rs2 = ifu_idu_inst[23:20];                           // rs2 index（only R/S/B type）
    addr_rd  = ifu_idu_inst[10:7];                            // rd index（R/I/U/J type）
    func3    = ifu_idu_inst[14:12];                           // func3 for R/I/S/B
    func7    = ifu_idu_inst[31:25];                           // func7 for I type
    csr_addr = (ifu_idu_inst == MRET) ? MEPC : ifu_idu_inst[31:20];   // CSR address for CSR instructions
end

// handle ebreak
always @(*) begin
    ecall = 1'b0; // default no ecall
    mret  = 1'b0;
    fencei = 1'b0;
    ebreak_done = 1'b0;
    if (ifu_idu_inst == EBREAK) begin
        // catch ebreak
        ebreak_done = 1'b1;
`ifndef SYNTHESIS 
        ebreak_catch(ifu_idu_pc, rdata_x);
`endif
    end else if (ifu_idu_inst == ECALL) begin
        ecall = 1'b1; // ecall instruction flag
    end else if (ifu_idu_inst == MRET) begin
        mret = 1'b1; // mret instruction flag
    end else if (ifu_idu_inst == FENCEI) begin
        fencei = 1'b1; // fence.i instruction flag
    end
    // others handled by 1st always block
end

endmodule
