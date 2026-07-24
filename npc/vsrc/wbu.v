module ysyx_24110012_wbu(
  input wire clk,
  input wire reset,

  input wire lsu_wbu_reg_wen,
  input wire [2:0] lsu_wbu_func3,
  input wire [31:0] lsu_wbu_exu_result,
  input wire [4:0] lsu_wbu_rd_idx,
  input wire [4:0] lsu_wbu_csr_idx,
  input wire [31:0] lsu_wbu_csr_rdata,
  input wire lsu_wbu_ecall,
  input wire lsu_wbu_mret,
  input wire lsu_wbu_fencei,
  input wire lsu_wbu_ebreak_done,
  input wire lsu_wbu_branch,
  input wire lsu_wbu_jump,
  input wire lsu_wbu_wb_sel,
  input wire lsu_wbu_csr_wen,
  input wire [31:0] lsu_wbu_npc,
  input wire [31:0] lsu_wbu_mem_rdata,

  input wire lsu_wbu_valid,
  output wire wbu_lsu_ready,

  output wire [31:0] wbu_rf_wdata,
  output wire [4:0] wbu_rf_idx,
  output wire [4:0] wbu_rf_csr_idx,
  output wire wbu_rf_csr_wen,
  output wire wbu_rf_reg_wen,
  output wire [31:0] wbu_ifu_pc
);


endmodule
