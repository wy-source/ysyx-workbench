// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_ysyx_24110012.h"

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__0(VysyxSoCFull_ysyx_24110012* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__0\n"); );
    // Body
    vlSelf->__PVT__mem_rdata = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_rdata;
    vlSelf->__PVT__io_r_done = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__io_r_done;
    vlSelf->__PVT__ifu_awsize = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__awsize;
    vlSelf->__PVT__ifu_arsize = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__arsize;
    vlSelf->__PVT__csr_w_done = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_w_done;
    vlSelf->__PVT__reg_done = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__reg_done;
    vlSelf->__PVT__io_w_done = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__io_w_done;
    vlSelf->__PVT__ifu_wstrb = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__wstrb;
    vlSelf->__PVT__ifu_wdata = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__wdata;
    vlSelf->__PVT__lsu_wstrb = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__wstrb;
    vlSelf->__PVT__lsu_wdata = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__wdata;
    vlSelf->__PVT__ifu_arvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__arvalid;
    vlSelf->__PVT__lsu_arvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__arvalid;
    vlSelf->__PVT__ifu_wvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__wvalid;
    vlSelf->__PVT__lsu_wvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__wvalid;
    vlSelf->__PVT__ifu_rready = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__rready;
    vlSelf->__PVT__lsu_rready = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__rready;
    vlSelf->__PVT__ifu_bready = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__bready;
    vlSelf->__PVT__lsu_bready = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__bready;
    vlSelf->__PVT__ifu_awvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__awvalid;
    vlSelf->__PVT__lsu_awrvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__awvalid;
    vlSelf->__PVT__ifu_araddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__araddr;
    vlSelf->__PVT__lsu_araddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__araddr;
    vlSelf->__PVT__s_arb_arsize = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_arsize;
    vlSelf->__PVT__pc = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__pc;
    vlSelf->__PVT__ifu_awaddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__awaddr;
    vlSelf->__PVT__lsu_awaddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__awaddr;
    vlSelf->__PVT__s_arb_awsize = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_awsize;
    vlSelf->__PVT__inst = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__instr;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__w_from_mem 
        = vlSelf->__PVT__mem_rdata;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__io_r_done 
        = vlSelf->__PVT__io_r_done;
    vlSelf->__PVT__m_arb_wstrb = VL_CONCAT_III(8,4,4, (IData)(vlSelf->__PVT__ifu_wstrb), (IData)(vlSelf->__PVT__lsu_wstrb));
    vlSelf->__PVT__m_arb_wdata = VL_CONCAT_QII(64,32,32, vlSelf->__PVT__ifu_wdata, vlSelf->__PVT__lsu_wdata);
    vlSelf->__PVT__m_arb_arvalid = VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__ifu_arvalid), (IData)(vlSelf->__PVT__lsu_arvalid));
    vlSelf->__PVT__m_arb_wvalid = VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__ifu_wvalid), (IData)(vlSelf->__PVT__lsu_wvalid));
    vlSelf->__PVT__m_arb_rready = VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__ifu_rready), (IData)(vlSelf->__PVT__lsu_rready));
    vlSelf->__PVT__m_arb_bready = VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__ifu_bready), (IData)(vlSelf->__PVT__lsu_bready));
    vlSelf->__PVT__m_arb_awvalid = VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__ifu_awvalid), (IData)(vlSelf->__PVT__lsu_awrvalid));
    vlSelf->__PVT__m_arb_araddr = VL_CONCAT_QII(64,32,32, vlSelf->__PVT__ifu_araddr, vlSelf->__PVT__lsu_araddr);
    vlSelf->__PVT__io_master_arsize = vlSelf->__PVT__s_arb_arsize;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__epc 
        = vlSelf->__PVT__pc;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__pc 
        = vlSelf->__PVT__pc;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__pc 
        = vlSelf->__PVT__pc;
    vlSelf->__PVT__m_arb_awaddr = VL_CONCAT_QII(64,32,32, vlSelf->__PVT__ifu_awaddr, vlSelf->__PVT__lsu_awaddr);
    vlSelf->__PVT__io_master_awsize = vlSelf->__PVT__s_arb_awsize;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__inst 
        = vlSelf->__PVT__inst;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__inst 
        = vlSelf->__PVT__inst;
    vlSelf->__Vcellinp__mem_arbiter__m_wstrb = vlSelf->__PVT__m_arb_wstrb;
    vlSelf->__Vcellinp__mem_arbiter__m_wdata = vlSelf->__PVT__m_arb_wdata;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_arvalid 
        = vlSelf->__PVT__m_arb_arvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_wvalid 
        = vlSelf->__PVT__m_arb_wvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_rready 
        = vlSelf->__PVT__m_arb_rready;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_bready 
        = vlSelf->__PVT__m_arb_bready;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_awvalid 
        = vlSelf->__PVT__m_arb_awvalid;
    vlSelf->__Vcellinp__mem_arbiter__m_araddr = vlSelf->__PVT__m_arb_araddr;
    vlSelf->__Vcellinp__mem_arbiter__m_awaddr = vlSelf->__PVT__m_arb_awaddr;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_wstrb 
        = vlSelf->__Vcellinp__mem_arbiter__m_wstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_wdata 
        = vlSelf->__Vcellinp__mem_arbiter__m_wdata;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_araddr 
        = vlSelf->__Vcellinp__mem_arbiter__m_araddr;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_awaddr 
        = vlSelf->__Vcellinp__mem_arbiter__m_awaddr;
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__1(VysyxSoCFull_ysyx_24110012* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__1\n"); );
    // Body
    vlSelf->__PVT__mem_r_grant = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__mem_r_grant;
    vlSelf->__PVT__s_arb_arvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_arvalid;
    vlSelf->__PVT__s_arb_wvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_wvalid;
    vlSelf->__PVT__s_arb_rready = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_rready;
    vlSelf->__PVT__s_arb_bready = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_bready;
    vlSelf->__PVT__s_arb_awvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_awvalid;
    vlSelf->__PVT__s_arb_wstrb = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_wstrb;
    vlSelf->__PVT__s_arb_wdata = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_wdata;
    vlSelf->__PVT__s_arb_araddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_araddr;
    vlSelf->__PVT__s_arb_awaddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_awaddr;
    vlSelf->__PVT__func7 = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__func7;
    vlSelf->__PVT__addr_rd = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__addr_rd;
    vlSelf->__PVT__addr_csr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__csr_addr;
    vlSelf->__PVT__addr_reg_x = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__addr_x;
    vlSelf->__PVT__addr_rs2 = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__addr_rs2;
    vlSelf->__PVT__addr_rs1 = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__addr_rs1;
    vlSelf->__PVT__func3 = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__func3;
    vlSelf->__PVT__opcode = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__opcode;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__mem_r_grant 
        = vlSelf->__PVT__mem_r_grant;
    vlSelf->__PVT__io_master_arvalid = vlSelf->__PVT__s_arb_arvalid;
    vlSelf->__PVT__io_master_wvalid = vlSelf->__PVT__s_arb_wvalid;
    vlSelf->__PVT__io_master_rready = vlSelf->__PVT__s_arb_rready;
    vlSelf->__PVT__io_master_bready = vlSelf->__PVT__s_arb_bready;
    vlSelf->__PVT__io_master_awvalid = vlSelf->__PVT__s_arb_awvalid;
    vlSelf->__PVT__io_master_wstrb = vlSelf->__PVT__s_arb_wstrb;
    vlSelf->__PVT__io_master_wdata = vlSelf->__PVT__s_arb_wdata;
    vlSelf->__PVT__io_master_araddr = vlSelf->__PVT__s_arb_araddr;
    vlSelf->__PVT__io_master_awaddr = vlSelf->__PVT__s_arb_awaddr;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__waddr 
        = vlSelf->__PVT__addr_rd;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_addr 
        = vlSelf->__PVT__addr_csr;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__raddr_x 
        = vlSelf->__PVT__addr_reg_x;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__raddr2 
        = vlSelf->__PVT__addr_rs2;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__raddr1 
        = vlSelf->__PVT__addr_rs1;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__func3 
        = vlSelf->__PVT__func3;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__func3 
        = vlSelf->__PVT__func3;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__opcode 
        = vlSelf->__PVT__opcode;
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__2(VysyxSoCFull_ysyx_24110012* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__clk 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__clk 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__clk 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__clk 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__clk 
        = vlSelf->__PVT__clock;
    vlSelf->__PVT__reg_x = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rdata_x;
    vlSelf->__PVT__rs2 = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rdata2;
    vlSelf->__PVT__rs1 = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rdata1;
    vlSelf->__PVT__reg_w = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__reg_w;
    vlSelf->__PVT__mem_w = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__mem_w;
    vlSelf->__PVT__mem_r = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__mem_r;
    vlSelf->__PVT__mem_mask = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__mem_mask;
    vlSelf->__PVT__mem_sign_ext = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__mem_sign_ext;
    vlSelf->__PVT__jump = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__jump;
    vlSelf->__PVT__wb_sel = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__wb_sel;
    vlSelf->__PVT__csr_wen = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__csr_wen;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__rdata_x 
        = vlSelf->__PVT__reg_x;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_wdata 
        = vlSelf->__PVT__rs2;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__rs2 
        = vlSelf->__PVT__rs2;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_wdata 
        = vlSelf->__PVT__rs1;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__rs1 
        = vlSelf->__PVT__rs1;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__wen 
        = vlSelf->__PVT__reg_w;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_w 
        = vlSelf->__PVT__mem_w;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_r 
        = vlSelf->__PVT__mem_r;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_mask 
        = vlSelf->__PVT__mem_mask;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_sign_ext 
        = vlSelf->__PVT__mem_sign_ext;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__jump 
        = vlSelf->__PVT__jump;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__wb_sel 
        = vlSelf->__PVT__wb_sel;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_wen 
        = vlSelf->__PVT__csr_wen;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__csr_wen 
        = vlSelf->__PVT__csr_wen;
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__3(VysyxSoCFull_ysyx_24110012* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__3\n"); );
    // Body
    vlSelf->__PVT__s_arb_arready = vlSelf->__PVT__io_master_arready;
    vlSelf->__PVT__s_arb_awready = vlSelf->__PVT__io_master_awready;
    vlSelf->__PVT__s_arb_wready = vlSelf->__PVT__io_master_wready;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSelf->__PVT__mret = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__mret;
    vlSelf->__PVT__ebreak_done = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__ebreak_done;
    vlSelf->__PVT__ecall = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__ecall;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_arready 
        = vlSelf->__PVT__s_arb_arready;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_awready 
        = vlSelf->__PVT__s_arb_awready;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_wready 
        = vlSelf->__PVT__s_arb_wready;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__mret 
        = vlSelf->__PVT__mret;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__ecall 
        = vlSelf->__PVT__ecall;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__ecall 
        = vlSelf->__PVT__ecall;
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__4(VysyxSoCFull_ysyx_24110012* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__4\n"); );
    // Body
    vlSelf->__PVT__m_arb_arready = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_arready;
    vlSelf->__PVT__m_arb_awready = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_awready;
    vlSelf->__PVT__m_arb_wready = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_wready;
    vlSelf->__PVT__csr_rdata = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_rdata;
    vlSelf->__PVT__csr_r_done = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_r_done;
    vlSelf->__PVT__ifu_arready = (1U & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_arb_arready), 1U));
    vlSelf->__PVT__lsu_arready = (1U & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_arb_arready), 0U));
    vlSelf->__PVT__ifu_awready = (1U & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_arb_awready), 1U));
    vlSelf->__PVT__lsu_awrready = (1U & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_arb_awready), 0U));
    vlSelf->__PVT__ifu_wready = (1U & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_arb_wready), 1U));
    vlSelf->__PVT__lsu_wready = (1U & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_arb_wready), 0U));
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__mepc 
        = vlSelf->__PVT__csr_rdata;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__mtvec 
        = vlSelf->__PVT__csr_rdata;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__w_from_csr 
        = vlSelf->__PVT__csr_rdata;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__arready 
        = vlSelf->__PVT__ifu_arready;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__arready 
        = vlSelf->__PVT__lsu_arready;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__awready 
        = vlSelf->__PVT__ifu_awready;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__awready 
        = vlSelf->__PVT__lsu_awrready;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__wready 
        = vlSelf->__PVT__ifu_wready;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__wready 
        = vlSelf->__PVT__lsu_wready;
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__5(VysyxSoCFull_ysyx_24110012* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__5\n"); );
    // Body
    vlSelf->__PVT__exu_out = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__exu_out;
    vlSelf->__PVT__npc = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__npc;
    vlSelf->__PVT__branch = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__branch;
    vlSelf->__PVT__br_done = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__br_done;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__w_from_exu 
        = vlSelf->__PVT__exu_out;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_addr 
        = vlSelf->__PVT__exu_out;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__npc 
        = vlSelf->__PVT__npc;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__branch 
        = vlSelf->__PVT__branch;
    vlSelf->__PVT__cycle_done = ((((((IData)(vlSelf->__PVT__io_w_done) 
                                     | (IData)(vlSelf->__PVT__br_done)) 
                                    | (IData)(vlSelf->__PVT__reg_done)) 
                                   | (IData)(vlSelf->__PVT__csr_w_done)) 
                                  | ((IData)(vlSelf->__PVT__csr_r_done) 
                                     & (0x30200073U 
                                        == vlSelf->__PVT__inst))) 
                                 | (IData)(vlSelf->__PVT__ebreak_done));
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__cycle_done 
        = vlSelf->__PVT__cycle_done;
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__6(VysyxSoCFull_ysyx_24110012* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__6\n"); );
    // Body
    vlSelf->__PVT__s_arb_rvalid = vlSelf->__PVT__io_master_rvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_rvalid 
        = vlSelf->__PVT__s_arb_rvalid;
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__7(VysyxSoCFull_ysyx_24110012* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__7\n"); );
    // Body
    vlSelf->__PVT__s_arb_rdata = vlSelf->__PVT__io_master_rdata;
    vlSelf->__PVT__s_arb_bresp = vlSelf->__PVT__io_master_bresp;
    vlSelf->__PVT__s_arb_bvalid = vlSelf->__PVT__io_master_bvalid;
    vlSelf->__PVT__m_arb_rvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_rvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_rdata 
        = vlSelf->__PVT__s_arb_rdata;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_bresp 
        = vlSelf->__PVT__s_arb_bresp;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_bvalid 
        = vlSelf->__PVT__s_arb_bvalid;
    vlSelf->__PVT__ifu_rvalid = (1U & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_arb_rvalid), 1U));
    vlSelf->__PVT__lsu_rvalid = (1U & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_arb_rvalid), 0U));
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__rvalid 
        = vlSelf->__PVT__ifu_rvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__rvalid 
        = vlSelf->__PVT__lsu_rvalid;
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__8(VysyxSoCFull_ysyx_24110012* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__8\n"); );
    // Body
    vlSelf->__Vcellout__mem_arbiter__m_rdata = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_rdata;
    vlSelf->__Vcellout__mem_arbiter__m_bresp = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_bresp;
    vlSelf->__PVT__m_arb_bvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_bvalid;
    vlSelf->__PVT__m_arb_rdata = vlSelf->__Vcellout__mem_arbiter__m_rdata;
    vlSelf->__PVT__m_arb_bresp = vlSelf->__Vcellout__mem_arbiter__m_bresp;
    vlSelf->__PVT__ifu_bvalid = (1U & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_arb_bvalid), 1U));
    vlSelf->__PVT__lsu_bvalid = (1U & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_arb_bvalid), 0U));
    vlSelf->__PVT__ifu_rdata = VL_SEL_IQII(64, vlSelf->__PVT__m_arb_rdata, 0x20U, 0x20U);
    vlSelf->__PVT__lsu_rdata = VL_SEL_IQII(64, vlSelf->__PVT__m_arb_rdata, 0U, 0x20U);
    vlSelf->__PVT__ifu_bresp = (3U & VL_SEL_IIII(4, (IData)(vlSelf->__PVT__m_arb_bresp), 2U, 2U));
    vlSelf->__PVT__lsu_bresp = (3U & VL_SEL_IIII(4, (IData)(vlSelf->__PVT__m_arb_bresp), 0U, 2U));
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__bvalid 
        = vlSelf->__PVT__ifu_bvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__bvalid 
        = vlSelf->__PVT__lsu_bvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__rdata 
        = vlSelf->__PVT__ifu_rdata;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__rdata 
        = vlSelf->__PVT__lsu_rdata;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__bresp 
        = vlSelf->__PVT__ifu_bresp;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__bresp 
        = vlSelf->__PVT__lsu_bresp;
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__9(VysyxSoCFull_ysyx_24110012* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_ysyx_24110012___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__9\n"); );
    // Body
    vlSelf->__PVT__lsu_awsize = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__awsize;
    vlSelf->__PVT__lsu_arsize = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__arsize;
    vlSelf->__PVT__m_arb_awsize = VL_CONCAT_III(6,3,3, (IData)(vlSelf->__PVT__ifu_awsize), (IData)(vlSelf->__PVT__lsu_awsize));
    vlSelf->__PVT__m_arb_arsize = VL_CONCAT_III(6,3,3, (IData)(vlSelf->__PVT__ifu_arsize), (IData)(vlSelf->__PVT__lsu_arsize));
    vlSelf->__Vcellinp__mem_arbiter__m_awsize = vlSelf->__PVT__m_arb_awsize;
    vlSelf->__Vcellinp__mem_arbiter__m_arsize = vlSelf->__PVT__m_arb_arsize;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_awsize 
        = vlSelf->__Vcellinp__mem_arbiter__m_awsize;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_arsize 
        = vlSelf->__Vcellinp__mem_arbiter__m_arsize;
}
