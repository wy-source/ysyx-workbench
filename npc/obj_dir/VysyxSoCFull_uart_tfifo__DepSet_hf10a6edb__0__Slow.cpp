// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_uart_tfifo.h"

VL_ATTR_COLD void VysyxSoCFull_uart_tfifo___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCFull_uart_tfifo* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_tfifo___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0\n"); );
    // Body
    vlSelf->__PVT__top_plus_1 = (0xfU & ((IData)(1U) 
                                         + (IData)(vlSelf->__PVT__top)));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__a 
        = vlSelf->__PVT__top;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__dpra 
        = vlSelf->__PVT__bottom;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__we 
        = vlSelf->__PVT__push;
}

VL_ATTR_COLD void VysyxSoCFull_uart_tfifo___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__1(VysyxSoCFull_uart_tfifo* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_tfifo___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__1\n"); );
    // Body
    vlSelf->__PVT__data_out = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__dpo;
}

VL_ATTR_COLD void VysyxSoCFull_uart_tfifo___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__2(VysyxSoCFull_uart_tfifo* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_tfifo___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__clk 
        = vlSelf->__PVT__clk;
}

VL_ATTR_COLD void VysyxSoCFull_uart_tfifo___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__3(VysyxSoCFull_uart_tfifo* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_tfifo___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__3\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__di 
        = vlSelf->__PVT__data_in;
}
