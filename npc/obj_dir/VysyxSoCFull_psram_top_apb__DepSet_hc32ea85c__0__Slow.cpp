// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_psram_top_apb.h"

VL_ATTR_COLD void VysyxSoCFull_psram_top_apb___eval_initial__TOP__ysyxSoCFull__asic__lpsram__mpsram(VysyxSoCFull_psram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_psram_top_apb___eval_initial__TOP__ysyxSoCFull__asic__lpsram__mpsram\n"); );
    // Body
    vlSelf->__PVT__in_pslverr = 0U;
}

VL_ATTR_COLD void VysyxSoCFull_psram_top_apb___ctor_var_reset(VysyxSoCFull_psram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_psram_top_apb___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__in_paddr = 0;
    vlSelf->__PVT__in_psel = 0;
    vlSelf->__PVT__in_penable = 0;
    vlSelf->__PVT__in_pprot = 0;
    vlSelf->__PVT__in_pwrite = 0;
    vlSelf->__PVT__in_pwdata = 0;
    vlSelf->__PVT__in_pstrb = 0;
    vlSelf->__PVT__in_pready = 0;
    vlSelf->__PVT__in_prdata = 0;
    vlSelf->__PVT__in_pslverr = 0;
    vlSelf->__PVT__qspi_sck = 0;
    vlSelf->__PVT__qspi_ce_n = 0;
    vlSelf->__PVT__qspi_dio = 0;
    vlSelf->__PVT__din = 0;
    vlSelf->__PVT__dout = 0;
    vlSelf->__PVT__douten = 0;
    vlSelf->__PVT__ack = 0;
    vlSelf->qspi_dio__out = 0;
    vlSelf->qspi_dio__en = 0;
    vlSelf->qspi_dio__out__strong = 0;
    vlSelf->qspi_dio__out__strong__en = 0;
    vlSelf->qspi_dio__out__strong__out0 = 0;
    vlSelf->qspi_dio__out__strong__en0 = 0;
    vlSelf->qspi_dio__out__strong__out1 = 0;
    vlSelf->qspi_dio__out__strong__en1 = 0;
}
