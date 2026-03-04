// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_adder.h"

VL_ATTR_COLD void VysyxSoCFull_adder___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder__0(VysyxSoCFull_adder* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_adder___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder__0\n"); );
    // Body
    vlSelf->__PVT__carry = (1U & VL_BITSEL_IQII(33, 
                                                (0x1ffffffffULL 
                                                 & (VL_EXTEND_QI(33,32, vlSelf->__PVT__a) 
                                                    + 
                                                    VL_EXTEND_QI(33,32, vlSelf->__PVT__b))), 0x20U));
    vlSelf->__PVT__sum = (vlSelf->__PVT__a + vlSelf->__PVT__b);
}

VL_ATTR_COLD void VysyxSoCFull_adder___ctor_var_reset(VysyxSoCFull_adder* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_adder___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__a = 0;
    vlSelf->__PVT__b = 0;
    vlSelf->__PVT__sum = 0;
    vlSelf->__PVT__carry = 0;
}
