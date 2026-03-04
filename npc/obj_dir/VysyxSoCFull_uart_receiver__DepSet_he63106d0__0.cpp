// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_uart_receiver.h"

VL_INLINE_OPT void VysyxSoCFull_uart_receiver___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0(VysyxSoCFull_uart_receiver* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_receiver___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__wb_rst_i 
        = vlSelf->__PVT__wb_rst_i;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__clk 
        = vlSelf->__PVT__clk;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__reset_status 
        = vlSelf->__PVT__lsr_mask;
}

VL_INLINE_OPT void VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__2(VysyxSoCFull_uart_receiver* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__2\n"); );
    // Body
    vlSelf->__PVT__rf_overrun = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__overrun;
    vlSelf->__PVT__rf_count = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count;
    vlSelf->__PVT__rf_error_bit = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__error_bit;
}

VL_INLINE_OPT void VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__3(VysyxSoCFull_uart_receiver* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__3\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_in 
        = vlSelf->__PVT__rf_data_in;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__push 
        = vlSelf->__PVT__rf_push_pulse;
}

VL_INLINE_OPT void VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__4(VysyxSoCFull_uart_receiver* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__4\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo_reset 
        = vlSelf->__PVT__rx_reset;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__pop 
        = vlSelf->__PVT__rf_pop;
}

VL_INLINE_OPT void VysyxSoCFull_uart_receiver___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0(VysyxSoCFull_uart_receiver* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_receiver___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0\n"); );
    // Body
    vlSelf->__PVT__rf_data_out = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out;
}

VL_INLINE_OPT void VysyxSoCFull_uart_receiver___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__1(VysyxSoCFull_uart_receiver* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_receiver___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__1\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__reset_status 
        = vlSelf->__PVT__lsr_mask;
}
