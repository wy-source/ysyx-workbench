// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_uart_sync_flops__Iz1.h"

VL_INLINE_OPT void VysyxSoCFull_uart_sync_flops__Iz1___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops__0(VysyxSoCFull_uart_sync_flops__Iz1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_sync_flops__Iz1___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops__0\n"); );
    // Body
    vlSelf->__Vdly__sync_dat_o = vlSelf->__PVT__sync_dat_o;
    if (vlSelf->__PVT__rst_i) {
        vlSelf->__Vdly__sync_dat_o = 1U;
    } else if (vlSelf->__PVT__stage1_rst_i) {
        vlSelf->__Vdly__sync_dat_o = 1U;
    } else if (vlSelf->__PVT__stage1_clk_en_i) {
        vlSelf->__Vdly__sync_dat_o = vlSelf->__PVT__flop_0;
    }
    vlSelf->__PVT__sync_dat_o = vlSelf->__Vdly__sync_dat_o;
    vlSelf->__Vdly__flop_0 = vlSelf->__PVT__flop_0;
    vlSelf->__Vdly__flop_0 = ((IData)(vlSelf->__PVT__rst_i) 
                              | (IData)(vlSelf->__PVT__async_dat_i));
    vlSelf->__PVT__flop_0 = vlSelf->__Vdly__flop_0;
}
