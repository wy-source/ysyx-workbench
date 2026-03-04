// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_EF_PSRAM_CTRL_wb.h"

VL_ATTR_COLD void VysyxSoCFull_EF_PSRAM_CTRL_wb___eval_static__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___eval_static__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0\n"); );
    // Body
    vlSelf->__PVT__init_cmd = 0x35U;
}

VL_ATTR_COLD void VysyxSoCFull_EF_PSRAM_CTRL_wb___ctor_var_reset(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_EF_PSRAM_CTRL_wb___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk_i = 0;
    vlSelf->__PVT__rst_i = 0;
    vlSelf->__PVT__adr_i = 0;
    vlSelf->__PVT__dat_i = 0;
    vlSelf->__PVT__dat_o = 0;
    vlSelf->__PVT__sel_i = 0;
    vlSelf->__PVT__cyc_i = 0;
    vlSelf->__PVT__stb_i = 0;
    vlSelf->__PVT__ack_o = 0;
    vlSelf->__PVT__we_i = 0;
    vlSelf->__PVT__sck = 0;
    vlSelf->__PVT__ce_n = 0;
    vlSelf->__PVT__din = 0;
    vlSelf->__PVT__dout = 0;
    vlSelf->__PVT__douten = 0;
    vlSelf->__PVT__mr_sck = 0;
    vlSelf->__PVT__mr_ce_n = 0;
    vlSelf->__PVT__mr_din = 0;
    vlSelf->__PVT__mr_dout = 0;
    vlSelf->__PVT__mr_doe = 0;
    vlSelf->__PVT__mw_sck = 0;
    vlSelf->__PVT__mw_ce_n = 0;
    vlSelf->__PVT__mw_din = 0;
    vlSelf->__PVT__mw_dout = 0;
    vlSelf->__PVT__mw_doe = 0;
    vlSelf->__PVT__mr_rd = 0;
    vlSelf->__PVT__mr_done = 0;
    vlSelf->__PVT__mw_wr = 0;
    vlSelf->__PVT__mw_done = 0;
    vlSelf->__PVT__wb_valid = 0;
    vlSelf->__PVT__wb_we = 0;
    vlSelf->__PVT__wb_re = 0;
    vlSelf->__PVT__state = 0;
    vlSelf->__PVT__nstate = 0;
    vlSelf->__PVT__init_cnt = 0;
    vlSelf->__PVT__init_done = 0;
    vlSelf->__PVT__init_cmd = 0;
    vlSelf->__PVT__mi_sck = 0;
    vlSelf->__PVT__mi_ce_n = 0;
    vlSelf->__PVT__mi_dout = 0;
    vlSelf->__PVT__mi_doe = 0;
    vlSelf->__PVT__size = 0;
    vlSelf->__PVT__byte0 = 0;
    vlSelf->__PVT__byte1 = 0;
    vlSelf->__PVT__byte2 = 0;
    vlSelf->__PVT__byte3 = 0;
    vlSelf->__PVT__wdata = 0;
    vlSelf->__Vcellinp__MR__addr = 0;
    vlSelf->__Vcellinp__MR__rst_n = 0;
    vlSelf->__Vcellinp__MW__addr = 0;
    vlSelf->__Vcellinp__MW__rst_n = 0;
    vlSelf->__Vdly__state = 0;
    vlSelf->__Vdly__mi_sck = 0;
    vlSelf->__Vdly__init_cnt = 0;
}
