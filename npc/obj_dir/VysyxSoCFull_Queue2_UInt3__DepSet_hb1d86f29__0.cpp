// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_Queue2_UInt3.h"

VL_INLINE_OPT void VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__2(VysyxSoCFull_Queue2_UInt3* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__2\n"); );
    // Body
    vlSelf->__PVT__io_deq_bits = ((IData)(vlSelf->__PVT__empty)
                                   ? (IData)(vlSelf->__PVT__io_enq_bits)
                                   : (IData)(vlSelf->__PVT___ram_ext_R0_data));
}

VL_INLINE_OPT void VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__3(VysyxSoCFull_Queue2_UInt3* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__3\n"); );
    // Body
    vlSelf->__PVT__io_deq_valid_0 = (1U & ((IData)(vlSelf->__PVT__io_enq_valid) 
                                           | (~ (IData)(vlSelf->__PVT__empty))));
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__io_deq_valid_0;
}
