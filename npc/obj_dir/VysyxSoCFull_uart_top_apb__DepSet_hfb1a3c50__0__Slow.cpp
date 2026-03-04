// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_uart_top_apb.h"

VL_ATTR_COLD void VysyxSoCFull_uart_top_apb___eval_initial__TOP__ysyxSoCFull__asic__luart__muart(VysyxSoCFull_uart_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_uart_top_apb___eval_initial__TOP__ysyxSoCFull__asic__luart__muart\n"); );
    // Body
    vlSelf->__PVT__ctsn = 0U;
    vlSelf->__PVT__dsr_pad_i = 0U;
    vlSelf->__PVT__ri_pad_i = 0U;
    vlSelf->__PVT__dcd_pad_i = 0U;
    vlSelf->__PVT__in_pslverr = 0U;
}

VL_ATTR_COLD void VysyxSoCFull_uart_top_apb___ctor_var_reset(VysyxSoCFull_uart_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_uart_top_apb___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__clock = 0;
    vlSelf->__PVT__in_psel = 0;
    vlSelf->__PVT__in_penable = 0;
    vlSelf->__PVT__in_pprot = 0;
    vlSelf->__PVT__in_pready = 0;
    vlSelf->__PVT__in_pslverr = 0;
    vlSelf->__PVT__in_paddr = 0;
    vlSelf->__PVT__in_pwrite = 0;
    vlSelf->__PVT__in_prdata = 0;
    vlSelf->__PVT__in_pwdata = 0;
    vlSelf->__PVT__in_pstrb = 0;
    vlSelf->__PVT__uart_rx = 0;
    vlSelf->__PVT__uart_tx = 0;
    vlSelf->__PVT__rtsn = 0;
    vlSelf->__PVT__ctsn = 0;
    vlSelf->__PVT__dtr_pad_o = 0;
    vlSelf->__PVT__dsr_pad_i = 0;
    vlSelf->__PVT__ri_pad_i = 0;
    vlSelf->__PVT__dcd_pad_i = 0;
    vlSelf->__PVT__interrupt = 0;
    vlSelf->__PVT__reg_we = 0;
    vlSelf->__PVT__reg_re = 0;
    vlSelf->__PVT__reg_adr = 0;
    vlSelf->__PVT__reg_dat8_w = 0;
    vlSelf->__PVT__reg_dat8_w_reg = 0;
    vlSelf->__PVT__reg_dat8_r = 0;
    vlSelf->__PVT__rts_internal = 0;
    vlSelf->__Vcellinp__Uregs__modem_inputs = 0;
    vlSelf->__Vcellinp__Uregs__wb_dat_i = 0;
    vlSelf->__Vdly__reg_dat8_w_reg = 0;
}
