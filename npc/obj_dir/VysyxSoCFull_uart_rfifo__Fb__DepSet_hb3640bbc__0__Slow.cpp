// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_uart_rfifo__Fb.h"

VL_ATTR_COLD void VysyxSoCFull_uart_rfifo__Fb___eval_static__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx(VysyxSoCFull_uart_rfifo__Fb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_rfifo__Fb___eval_static__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx\n"); );
    // Body
    vlSelf->__PVT__top = 0U;
    vlSelf->__PVT__bottom = 0U;
    vlSelf->__PVT__count = 0U;
}

VL_ATTR_COLD void VysyxSoCFull_uart_rfifo__Fb___ctor_var_reset(VysyxSoCFull_uart_rfifo__Fb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_rfifo__Fb___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = 0;
    vlSelf->__PVT__wb_rst_i = 0;
    vlSelf->__PVT__data_in = 0;
    vlSelf->__PVT__data_out = 0;
    vlSelf->__PVT__push = 0;
    vlSelf->__PVT__pop = 0;
    vlSelf->__PVT__overrun = 0;
    vlSelf->__PVT__count = 0;
    vlSelf->__PVT__error_bit = 0;
    vlSelf->__PVT__fifo_reset = 0;
    vlSelf->__PVT__reset_status = 0;
    vlSelf->__PVT__data8_out = 0;
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->__PVT__fifo[__Vi0] = 0;
    }
    vlSelf->__PVT__top = 0;
    vlSelf->__PVT__bottom = 0;
    vlSelf->__PVT__top_plus_1 = 0;
    vlSelf->__Vcellinp__rfifo__di = 0;
    vlSelf->__PVT__word0 = 0;
    vlSelf->__PVT__word1 = 0;
    vlSelf->__PVT__word2 = 0;
    vlSelf->__PVT__word3 = 0;
    vlSelf->__PVT__word4 = 0;
    vlSelf->__PVT__word5 = 0;
    vlSelf->__PVT__word6 = 0;
    vlSelf->__PVT__word7 = 0;
    vlSelf->__PVT__word8 = 0;
    vlSelf->__PVT__word9 = 0;
    vlSelf->__PVT__word10 = 0;
    vlSelf->__PVT__word11 = 0;
    vlSelf->__PVT__word12 = 0;
    vlSelf->__PVT__word13 = 0;
    vlSelf->__PVT__word14 = 0;
    vlSelf->__PVT__word15 = 0;
    vlSelf->__Vdly__top = 0;
    vlSelf->__Vdly__bottom = 0;
    vlSelf->__Vdly__count = 0;
    vlSelf->__Vdlyvset__fifo__v0 = 0;
    vlSelf->__Vdlyvset__fifo__v16 = 0;
    vlSelf->__Vdlyvdim0__fifo__v32 = 0;
    vlSelf->__Vdlyvval__fifo__v32 = 0;
    vlSelf->__Vdlyvset__fifo__v32 = 0;
    vlSelf->__Vdlyvdim0__fifo__v33 = 0;
    vlSelf->__Vdlyvset__fifo__v33 = 0;
    vlSelf->__Vdlyvdim0__fifo__v34 = 0;
    vlSelf->__Vdlyvval__fifo__v34 = 0;
    vlSelf->__Vdlyvset__fifo__v34 = 0;
    vlSelf->__Vdly__overrun = 0;
}
