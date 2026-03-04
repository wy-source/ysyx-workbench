// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_uart_transmitter.h"

VL_INLINE_OPT void VysyxSoCFull_uart_transmitter___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__1(VysyxSoCFull_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_transmitter___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__1\n"); );
    // Body
    vlSelf->__PVT__stx_pad_o = ((~ VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 6U)) 
                                & (IData)(vlSelf->__PVT__stx_o_tmp));
}
