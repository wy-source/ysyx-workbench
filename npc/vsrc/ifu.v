//`define LFSR_SIM
//`define PERF

`ifdef PERF
`include "opcode_defines.v"
`endif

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
    output reg [31:0] pc,
    output reg [31:0] instr,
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
parameter RESET_PC = RESET_PC_FLASH; // Initial PC value
reg jump_p, ecall_p;
reg [31:0] npc_p, mtvec_p;
reg pc_req;

// idu/exu is combinational, so we calc their cnt here.
`ifdef PERF
reg [31:0] ifu_cnt = 32'b0;
reg [31:0] idu_cnt = 32'b0;
reg [31:0] idu_calc_cnt = 32'b0;
reg [31:0] idu_mem_cnt = 32'b0;
reg [31:0] idu_csr_cnt = 32'b0;
reg [31:0] idu_br_cnt = 32'b0;
reg [31:0] exu_cnt = 32'b0;
`endif

assign awaddr = 32'b0;
assign awvalid = 1'b0;
assign wdata = 32'b0;
assign wstrb = 4'b0;
assign wvalid = 1'b0;
assign bready = 1'b0;
assign awsize = 3'b010;
assign arsize = 3'b010;

assert property (@(posedge clk) awready == 1'b0) else
  $error("AWR should be 0 in PC update module");

`ifdef LFSR_SIM
reg [4:0] arvalid_lfsr = 5'b00101;
reg [4:0] arvalid_delay_cnt;
reg arvalid_start;
`endif

always @(posedge clk) begin
    instr <= 32'b0;
    if (pc_req) begin
       araddr <= pc;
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
        instr <= rdata;
        rready <= 1'b0;
`ifdef PERF
        ifu_cnt <= ifu_cnt + 1'b1;
        idu_cnt <= idu_cnt + 1'b1;
        exu_cnt <= exu_cnt + 1'b1;
        case (rdata[6:0])
        `OPT_U_AUIPC,
        `OPT_I_LOGIC,
        `OPT_U_LUI,
        `OPT_R_LOGIC: begin
            idu_calc_cnt <= idu_calc_cnt + 1'b1;
        end
        `OPT_I_LOAD,
        `OPT_S_STORE: begin
            idu_mem_cnt <= idu_mem_cnt + 1'b1;
        end
        `OPT_I_EC: begin
            if (rdata[14:12] != 3'b000)
              idu_csr_cnt <= idu_csr_cnt + 1'b1;
        end
        `OPT_B,
        `OPT_J_JAL,
        `OPT_I_JALR:
        begin
            idu_br_cnt <= idu_br_cnt + 1'b1;
        end
        default: begin
            // do nothing
        end
        endcase
`endif
    end
end

always @(posedge clk) begin
    if (reset) begin
        pc <= RESET_PC;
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
                pc <= mtvec_p;
                ecall_p <= 1'b0;
            end else if (mret) begin
                pc <= mepc;
            end else if (jump_p) begin
                pc <= npc_p;
                jump_p <= 1'b0;
            end else if (branch) begin
                pc <= npc;
            end else begin
                pc <= pc + 4;
            end
            pc_req <= 1'b1;
        end else begin
            pc_req <= 1'b0;
        end

    end
end

// Function to get PC value from C++
export "DPI-C" function get_pc_npc;
function int get_pc_npc();
    return pc;
endfunction

`ifdef PERF
export "DPI-C" function get_ifu_cnt;
function int get_ifu_cnt();
    return ifu_cnt;
endfunction

export "DPI-C" function get_idu_cnt;
function int get_idu_cnt();
    return idu_cnt;
endfunction

export "DPI-C" function get_exu_cnt;
function int get_exu_cnt();
    return exu_cnt;
endfunction

export "DPI-C" function get_idu_calc_cnt;
function int get_idu_calc_cnt();
    return idu_calc_cnt;
endfunction

export "DPI-C" function get_idu_mem_cnt;
function int get_idu_mem_cnt();
    return idu_mem_cnt;
endfunction

export "DPI-C" function get_idu_csr_cnt;
function int get_idu_csr_cnt();
    return idu_csr_cnt;
endfunction

export "DPI-C" function get_idu_br_cnt;
function int get_idu_br_cnt();
    return idu_br_cnt;
endfunction

`endif

endmodule