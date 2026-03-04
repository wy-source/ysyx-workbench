// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_logicer.h"

VL_ATTR_COLD void VysyxSoCFull_logicer___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer__0(VysyxSoCFull_logicer* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_logicer___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer__0\n"); );
    // Body
    vlSelf->__PVT__logic_out = 0U;
    if ((2U == (IData)(vlSelf->__PVT__logic_type))) {
        vlSelf->__PVT__logic_out = (vlSelf->__PVT__a 
                                    & vlSelf->__PVT__b);
    } else if ((3U == (IData)(vlSelf->__PVT__logic_type))) {
        vlSelf->__PVT__logic_out = (vlSelf->__PVT__a 
                                    | vlSelf->__PVT__b);
    } else if ((4U == (IData)(vlSelf->__PVT__logic_type))) {
        vlSelf->__PVT__logic_out = (vlSelf->__PVT__a 
                                    ^ vlSelf->__PVT__b);
    } else if ((5U == (IData)(vlSelf->__PVT__logic_type))) {
        vlSelf->__PVT__logic_out = (~ (vlSelf->__PVT__a 
                                       | vlSelf->__PVT__b));
    }
}

VL_ATTR_COLD void VysyxSoCFull_logicer___ctor_var_reset(VysyxSoCFull_logicer* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_logicer___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__logic_type = 0;
    vlSelf->__PVT__a = 0;
    vlSelf->__PVT__b = 0;
    vlSelf->__PVT__logic_out = 0;
}
