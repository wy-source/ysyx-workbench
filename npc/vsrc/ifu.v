//`define LFSR_SIM

module ysyx_24110012_ifu(
    input wire clk,
    input wire reset,
    input wire jump,
    input wire branch,
    input wire ecall,
    input wire mret,
    input wire cycle_done,
    input wire [31:0] npc,
    input wire [31:0] mtvec,
    input wire [31:0] mepc,

    output reg [31:0] ifu_idu_pc,
    output reg [31:0] ifu_idu_instr,

    output wire ifu_idu_valid,
    input wire idu_ifu_ready,

    // AR
    output reg [31:0] araddr,
    output reg arvalid,
    output reg [2:0] arsize,
    input wire arready,
    // R
    input wire [31:0] rdata,
    input wire rvalid,
    output reg rready,

    // AW
    output reg [31:0] awaddr,
    output reg awvalid,
    output reg [2:0] awsize,
    input wire awready,

    // W
    output reg [31:0] wdata,
    output reg [3:0] wstrb,
    output reg wvalid,
    input wire wready,

    // B
    input wire [1:0] bresp,
    input wire bvalid,
    output wire bready
);

parameter RESET_PC_MROM = 32'h20000000;
parameter RESET_PC_FLASH = 32'h30000000;
parameter RESET_BASE = 32'h80000000;
`ifdef NPC
parameter RESET_PC = RESET_BASE; // Initial PC value
`else
parameter RESET_PC = RESET_PC_FLASH; // Initial PC value
`endif
reg jump_p, ecall_p;
reg [31:0] npc_p, mtvec_p;
reg pc_req;

assign awaddr = 32'b0;
assign awvalid = 1'b0;
assign wdata = 32'b0;
assign wstrb = 4'b0;
assign wvalid = 1'b0;
assign bready = 1'b0;
assign awsize = 3'b010;
assign arsize = 3'b010;

`ifndef SYNTHESIS
assert property (@(posedge clk) awready == 1'b0) else
  $error("AWR should be 0 in PC update module");
`endif

`ifdef LFSR_SIM
reg [4:0] arvalid_lfsr = 5'b00101;
reg [4:0] arvalid_delay_cnt;
reg arvalid_start;
`endif

always @(posedge clk) begin
    ifu_idu_instr <= 32'b0;
    if (pc_req) begin
       araddr <= ifu_idu_pc;
`ifdef LFSR_SIM
       if (arvalid_start == 1'b0) begin
       arvalid_lfsr <= {arvalid_lfsr[3:0], arvalid_lfsr[2] ^ arvalid_lfsr[0]};
       end
       arvalid_start <= 1'b1;
       arvalid_delay_cnt <= 5'b0;
`else
       arvalid <= 1'b1;
`endif
    end
`ifdef LFSR_SIM
    if (arvalid_start) begin
      arvalid_delay_cnt <= arvalid_delay_cnt + 1'b1;
      if (arvalid_delay_cnt == arvalid_lfsr) begin
        arvalid <= 1'b1;
        arvalid_start <= 1'b0;
        arvalid_delay_cnt <= 5'b0;
      end
    end
`endif
    if (arvalid && arready) begin
        rready <= 1'b1;
        arvalid <= 1'b0;
    end
    if (rvalid && rready) begin
        araddr <= 32'b0;
        ifu_idu_instr <= rdata;
        rready <= 1'b0;
    end
end

always @(posedge clk) begin
    if (reset) begin
        ifu_idu_pc <= RESET_PC;
        pc_req <= 1'b1;
        jump_p <= 1'b0;
        ecall_p <= 1'b0;
    end else begin
        if (ecall) begin
            ecall_p <= 1'b1;
            mtvec_p <= mtvec;
        end
        if (jump) begin
            jump_p <= 1'b1;
            npc_p <= npc;
        end

        if (cycle_done) begin
            if (ecall_p) begin
                ifu_idu_pc <= mtvec_p;
                ecall_p <= 1'b0;
            end else if (mret) begin
                ifu_idu_pc <= mepc;
            end else if (jump_p) begin
                ifu_idu_pc <= npc_p;
                jump_p <= 1'b0;
            end else if (branch) begin
                ifu_idu_pc <= npc;
            end else begin
                ifu_idu_pc <= ifu_idu_pc + 4;
            end
            pc_req <= 1'b1;
        end else begin
            pc_req <= 1'b0;
        end

    end
end

`ifndef SYNTHESIS
// Function to get PC value from C++
export "DPI-C" function get_pc_npc;
function int get_pc_npc();
    return ifu_idu_pc;
endfunction
`endif

endmodule