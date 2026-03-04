// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_uart_tfifo.h"

VL_INLINE_OPT void VysyxSoCFull_uart_tfifo___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCFull_uart_tfifo* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_tfifo___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__clk 
        = vlSelf->__PVT__clk;
}

VL_INLINE_OPT void VysyxSoCFull_uart_tfifo___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCFull_uart_tfifo* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_tfifo___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0\n"); );
    // Body
    vlSelf->__Vdly__bottom = vlSelf->__PVT__bottom;
    vlSelf->__Vdly__count = vlSelf->__PVT__count;
    vlSelf->__Vdly__overrun = vlSelf->__PVT__overrun;
    vlSelf->__Vdly__top = vlSelf->__PVT__top;
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__overrun = 0U;
    } else if (((IData)(vlSelf->__PVT__fifo_reset) 
                | (IData)(vlSelf->__PVT__reset_status))) {
        vlSelf->__Vdly__overrun = 0U;
    } else if (((IData)(vlSelf->__PVT__push) & (0x10U 
                                                == (IData)(vlSelf->__PVT__count)))) {
        vlSelf->__Vdly__overrun = 1U;
    }
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__top = 0U;
        vlSelf->__Vdly__bottom = 0U;
        vlSelf->__Vdly__count = 0U;
    } else if (vlSelf->__PVT__fifo_reset) {
        vlSelf->__Vdly__top = 0U;
        vlSelf->__Vdly__bottom = 0U;
        vlSelf->__Vdly__count = 0U;
    } else if ((2U == VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__push), (IData)(vlSelf->__PVT__pop)))) {
        if (VL_UNLIKELY((0x10U > (IData)(vlSelf->__PVT__count)))) {
            vlSelf->__Vdly__top = vlSelf->__PVT__top_plus_1;
            vlSelf->__Vdly__count = (0x1fU & ((IData)(1U) 
                                              + (IData)(vlSelf->__PVT__count)));
            VL_WRITEF("%c",8,vlSelf->__PVT__data_in);
            Verilated::runFlushCallbacks();
        }
    } else if ((1U == VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__push), (IData)(vlSelf->__PVT__pop)))) {
        if ((0U < (IData)(vlSelf->__PVT__count))) {
            vlSelf->__Vdly__bottom = (0xfU & ((IData)(1U) 
                                              + (IData)(vlSelf->__PVT__bottom)));
            vlSelf->__Vdly__count = (0x1fU & ((IData)(vlSelf->__PVT__count) 
                                              - (IData)(1U)));
        }
    } else if (VL_UNLIKELY((3U == VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__push), (IData)(vlSelf->__PVT__pop))))) {
        vlSelf->__Vdly__bottom = (0xfU & ((IData)(1U) 
                                          + (IData)(vlSelf->__PVT__bottom)));
        vlSelf->__Vdly__top = vlSelf->__PVT__top_plus_1;
        VL_WRITEF("%c",8,vlSelf->__PVT__data_in);
        Verilated::runFlushCallbacks();
    }
    vlSelf->__PVT__overrun = vlSelf->__Vdly__overrun;
    vlSelf->__PVT__top = vlSelf->__Vdly__top;
    vlSelf->__PVT__bottom = vlSelf->__Vdly__bottom;
    vlSelf->__PVT__count = vlSelf->__Vdly__count;
    vlSelf->__PVT__top_plus_1 = (0xfU & ((IData)(1U) 
                                         + (IData)(vlSelf->__PVT__top)));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__a 
        = vlSelf->__PVT__top;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__dpra 
        = vlSelf->__PVT__bottom;
}

VL_INLINE_OPT void VysyxSoCFull_uart_tfifo___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__1(VysyxSoCFull_uart_tfifo* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_tfifo___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__1\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__we 
        = vlSelf->__PVT__push;
}

VL_INLINE_OPT void VysyxSoCFull_uart_tfifo___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCFull_uart_tfifo* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_tfifo___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0\n"); );
    // Body
    vlSelf->__PVT__data_out = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__dpo;
}

VL_INLINE_OPT void VysyxSoCFull_uart_tfifo___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__1(VysyxSoCFull_uart_tfifo* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_tfifo___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__1\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__di 
        = vlSelf->__PVT__data_in;
}
