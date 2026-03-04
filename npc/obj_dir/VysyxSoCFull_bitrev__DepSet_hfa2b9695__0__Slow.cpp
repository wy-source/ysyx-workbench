// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_bitrev.h"

VL_ATTR_COLD void VysyxSoCFull_bitrev___stl_sequent__TOP__ysyxSoCFull__bitrev__0(VysyxSoCFull_bitrev* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_bitrev___stl_sequent__TOP__ysyxSoCFull__bitrev__0\n"); );
    // Body
    vlSelf->__PVT__reset = vlSelf->__PVT__ss;
    vlSelf->__PVT__miso = (1U & ((IData)(vlSelf->__PVT__ss) 
                                 | ((1U != (IData)(vlSelf->__PVT__state)) 
                                    | VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__data_in), (IData)(vlSelf->__PVT__counter)))));
}

VL_ATTR_COLD void VysyxSoCFull_bitrev___ctor_var_reset(VysyxSoCFull_bitrev* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_bitrev___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__sck = 0;
    vlSelf->__PVT__ss = 0;
    vlSelf->__PVT__mosi = 0;
    vlSelf->__PVT__miso = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__state = 0;
    vlSelf->__PVT__counter = 0;
    vlSelf->__PVT__data_in = 0;
    vlSelf->__PVT__data_rev = 0;
    vlSelf->__PVT__i = 0;
    vlSelf->__Vdly__state = 0;
    vlSelf->__Vdly__counter = 0;
    vlSelf->__Vdly__data_in = 0;
    vlSelf->__Vdly__data_rev = 0;
}
