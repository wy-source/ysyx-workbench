// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_Queue2_UInt3.h"
#include "VysyxSoCFull__Syms.h"

VL_ATTR_COLD void VysyxSoCFull_Queue2_UInt3___eval_initial__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0(VysyxSoCFull_Queue2_UInt3* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue2_UInt3___eval_initial__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__R0_en = 1U;
}

VL_ATTR_COLD void VysyxSoCFull_Queue2_UInt3___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0(VysyxSoCFull_Queue2_UInt3* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue2_UInt3___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__W0_addr 
        = vlSelf->__PVT__wrap;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__R0_addr 
        = vlSelf->__PVT__wrap_1;
    vlSelf->__PVT__ptr_match = ((IData)(vlSelf->__PVT__wrap) 
                                == (IData)(vlSelf->__PVT__wrap_1));
    vlSelf->__PVT__full = ((IData)(vlSelf->__PVT__ptr_match) 
                           & (IData)(vlSelf->__PVT__maybe_full));
    vlSelf->__PVT__empty = ((IData)(vlSelf->__PVT__ptr_match) 
                            & (~ (IData)(vlSelf->__PVT__maybe_full)));
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_ATTR_COLD void VysyxSoCFull_Queue2_UInt3___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__1(VysyxSoCFull_Queue2_UInt3* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue2_UInt3___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__1\n"); );
    // Body
    vlSelf->__PVT___ram_ext_R0_data = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__R0_data;
}

VL_ATTR_COLD void VysyxSoCFull_Queue2_UInt3___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__2(VysyxSoCFull_Queue2_UInt3* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue2_UInt3___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__W0_clk 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__R0_clk 
        = vlSelf->__PVT__clock;
}

VL_ATTR_COLD void VysyxSoCFull_Queue2_UInt3___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__3(VysyxSoCFull_Queue2_UInt3* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue2_UInt3___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__3\n"); );
    // Body
    vlSelf->__PVT__io_deq_valid_0 = (1U & ((IData)(vlSelf->__PVT__io_enq_valid) 
                                           | (~ (IData)(vlSelf->__PVT__empty))));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__W0_data 
        = vlSelf->__PVT__io_enq_bits;
    vlSelf->__PVT__io_deq_bits = ((IData)(vlSelf->__PVT__empty)
                                   ? (IData)(vlSelf->__PVT__io_enq_bits)
                                   : (IData)(vlSelf->__PVT___ram_ext_R0_data));
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__io_deq_valid_0;
}

VL_ATTR_COLD void VysyxSoCFull_Queue2_UInt3___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__4(VysyxSoCFull_Queue2_UInt3* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue2_UInt3___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__4\n"); );
    // Body
    vlSelf->__PVT__do_deq = (((~ (IData)(vlSelf->__PVT__empty)) 
                              & (IData)(vlSelf->__PVT__io_deq_ready)) 
                             & (IData)(vlSelf->__PVT__io_deq_valid_0));
    vlSelf->__PVT__do_enq = (((~ ((IData)(vlSelf->__PVT__empty) 
                                  & (IData)(vlSelf->__PVT__io_deq_ready))) 
                              & (~ (IData)(vlSelf->__PVT__full))) 
                             & (IData)(vlSelf->__PVT__io_enq_valid));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__W0_en 
        = vlSelf->__PVT__do_enq;
}
