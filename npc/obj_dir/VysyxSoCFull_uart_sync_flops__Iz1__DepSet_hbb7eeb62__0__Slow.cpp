// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_uart_sync_flops__Iz1.h"

VL_ATTR_COLD void VysyxSoCFull_uart_sync_flops__Iz1___ctor_var_reset(VysyxSoCFull_uart_sync_flops__Iz1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_sync_flops__Iz1___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__rst_i = 0;
    vlSelf->__PVT__clk_i = 0;
    vlSelf->__PVT__stage1_rst_i = 0;
    vlSelf->__PVT__stage1_clk_en_i = 0;
    vlSelf->__PVT__async_dat_i = 0;
    vlSelf->__PVT__sync_dat_o = 0;
    vlSelf->__PVT__flop_0 = 0;
    vlSelf->__Vdly__flop_0 = 0;
    vlSelf->__Vdly__sync_dat_o = 0;
}
