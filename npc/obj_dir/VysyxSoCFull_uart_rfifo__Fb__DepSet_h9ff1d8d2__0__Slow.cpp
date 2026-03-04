// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_uart_rfifo__Fb.h"

VL_ATTR_COLD void VysyxSoCFull_uart_rfifo__Fb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCFull_uart_rfifo__Fb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_rfifo__Fb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0\n"); );
    // Body
    vlSelf->__PVT__top_plus_1 = (0xfU & ((IData)(1U) 
                                         + (IData)(vlSelf->__PVT__top)));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__a 
        = vlSelf->__PVT__top;
    vlSelf->__PVT__word0 = vlSelf->__PVT__fifo[0U];
    vlSelf->__PVT__word1 = vlSelf->__PVT__fifo[1U];
    vlSelf->__PVT__word2 = vlSelf->__PVT__fifo[2U];
    vlSelf->__PVT__word3 = vlSelf->__PVT__fifo[3U];
    vlSelf->__PVT__word4 = vlSelf->__PVT__fifo[4U];
    vlSelf->__PVT__word5 = vlSelf->__PVT__fifo[5U];
    vlSelf->__PVT__word6 = vlSelf->__PVT__fifo[6U];
    vlSelf->__PVT__word7 = vlSelf->__PVT__fifo[7U];
    vlSelf->__PVT__word8 = vlSelf->__PVT__fifo[8U];
    vlSelf->__PVT__word9 = vlSelf->__PVT__fifo[9U];
    vlSelf->__PVT__word10 = vlSelf->__PVT__fifo[0xaU];
    vlSelf->__PVT__word11 = vlSelf->__PVT__fifo[0xbU];
    vlSelf->__PVT__word12 = vlSelf->__PVT__fifo[0xcU];
    vlSelf->__PVT__word13 = vlSelf->__PVT__fifo[0xdU];
    vlSelf->__PVT__word14 = vlSelf->__PVT__fifo[0xeU];
    vlSelf->__PVT__word15 = vlSelf->__PVT__fifo[0xfU];
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__dpra 
        = vlSelf->__PVT__bottom;
    vlSelf->__Vcellinp__rfifo__di = (0xffU & VL_SEL_IIII(11, (IData)(vlSelf->__PVT__data_in), 3U, 8U));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__we 
        = vlSelf->__PVT__push;
    vlSelf->__PVT__error_bit = VL_REDOR_I((((((((((
                                                   (((((((IData)(vlSelf->__PVT__word0) 
                                                         | (IData)(vlSelf->__PVT__word1)) 
                                                        | (IData)(vlSelf->__PVT__word2)) 
                                                       | (IData)(vlSelf->__PVT__word3)) 
                                                      | (IData)(vlSelf->__PVT__word4)) 
                                                     | (IData)(vlSelf->__PVT__word5)) 
                                                    | (IData)(vlSelf->__PVT__word6)) 
                                                   | (IData)(vlSelf->__PVT__word7)) 
                                                  | (IData)(vlSelf->__PVT__word8)) 
                                                 | (IData)(vlSelf->__PVT__word9)) 
                                                | (IData)(vlSelf->__PVT__word10)) 
                                               | (IData)(vlSelf->__PVT__word11)) 
                                              | (IData)(vlSelf->__PVT__word12)) 
                                             | (IData)(vlSelf->__PVT__word13)) 
                                            | (IData)(vlSelf->__PVT__word14)) 
                                           | (IData)(vlSelf->__PVT__word15)));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__di 
        = vlSelf->__Vcellinp__rfifo__di;
}

VL_ATTR_COLD void VysyxSoCFull_uart_rfifo__Fb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__1(VysyxSoCFull_uart_rfifo__Fb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_rfifo__Fb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__1\n"); );
    // Body
    vlSelf->__PVT__data8_out = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__dpo;
    vlSelf->__PVT__data_out = VL_CONCAT_III(11,8,3, (IData)(vlSelf->__PVT__data8_out), 
                                            vlSelf->__PVT__fifo
                                            [vlSelf->__PVT__bottom]);
}

VL_ATTR_COLD void VysyxSoCFull_uart_rfifo__Fb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__2(VysyxSoCFull_uart_rfifo__Fb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_uart_rfifo__Fb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__clk 
        = vlSelf->__PVT__clk;
}
