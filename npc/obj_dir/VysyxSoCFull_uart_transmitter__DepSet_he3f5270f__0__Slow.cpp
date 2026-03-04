// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_uart_transmitter.h"

VL_ATTR_COLD void VysyxSoCFull_uart_transmitter___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0(VysyxSoCFull_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_transmitter___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0\n"); );
    // Body
    vlSelf->__PVT__tf_overrun = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__overrun;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__pop 
        = vlSelf->__PVT__tf_pop;
    vlSelf->__PVT__tf_count = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__count;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__fifo_reset 
        = vlSelf->__PVT__tx_reset;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__push 
        = vlSelf->__PVT__tf_push;
    vlSelf->__PVT__stx_pad_o = ((~ VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 6U)) 
                                & (IData)(vlSelf->__PVT__stx_o_tmp));
}

VL_ATTR_COLD void VysyxSoCFull_uart_transmitter___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__1(VysyxSoCFull_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_transmitter___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__1\n"); );
    // Body
    vlSelf->__PVT__tf_data_out = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__data_out;
}

VL_ATTR_COLD void VysyxSoCFull_uart_transmitter___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__2(VysyxSoCFull_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_transmitter___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__wb_rst_i 
        = vlSelf->__PVT__wb_rst_i;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__clk 
        = vlSelf->__PVT__clk;
}

VL_ATTR_COLD void VysyxSoCFull_uart_transmitter___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__3(VysyxSoCFull_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_transmitter___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__3\n"); );
    // Body
    vlSelf->__PVT__tf_data_in = vlSelf->__PVT__wb_dat_i;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__reset_status 
        = vlSelf->__PVT__lsr_mask;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__data_in 
        = vlSelf->__PVT__tf_data_in;
}
