// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_uart_tfifo.h"

VL_ATTR_COLD void VysyxSoCFull_uart_tfifo___eval_static__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx(VysyxSoCFull_uart_tfifo* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_tfifo___eval_static__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx\n"); );
    // Body
    vlSelf->__PVT__top = 0U;
    vlSelf->__PVT__bottom = 0U;
    vlSelf->__PVT__count = 0U;
}

VL_ATTR_COLD void VysyxSoCFull_uart_tfifo___ctor_var_reset(VysyxSoCFull_uart_tfifo* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_tfifo___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = 0;
    vlSelf->__PVT__wb_rst_i = 0;
    vlSelf->__PVT__data_in = 0;
    vlSelf->__PVT__data_out = 0;
    vlSelf->__PVT__push = 0;
    vlSelf->__PVT__pop = 0;
    vlSelf->__PVT__overrun = 0;
    vlSelf->__PVT__count = 0;
    vlSelf->__PVT__fifo_reset = 0;
    vlSelf->__PVT__reset_status = 0;
    vlSelf->__PVT__top = 0;
    vlSelf->__PVT__bottom = 0;
    vlSelf->__PVT__top_plus_1 = 0;
    vlSelf->__Vdly__top = 0;
    vlSelf->__Vdly__bottom = 0;
    vlSelf->__Vdly__count = 0;
    vlSelf->__Vdly__overrun = 0;
}
