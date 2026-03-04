// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_bitrev.h"

VL_INLINE_OPT void VysyxSoCFull_bitrev___nba_sequent__TOP__ysyxSoCFull__bitrev__0(VysyxSoCFull_bitrev* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_bitrev___nba_sequent__TOP__ysyxSoCFull__bitrev__0\n"); );
    // Body
    vlSelf->__Vdly__counter = vlSelf->__PVT__counter;
    vlSelf->__Vdly__state = vlSelf->__PVT__state;
    vlSelf->__Vdly__data_in = vlSelf->__PVT__data_in;
    vlSelf->__Vdly__data_rev = vlSelf->__PVT__data_rev;
    vlSelf->__Vdly__counter = (7U & ((IData)(vlSelf->__PVT__reset)
                                      ? 0U : ((0U == (IData)(vlSelf->__PVT__state))
                                               ? ((7U 
                                                   > (IData)(vlSelf->__PVT__counter))
                                                   ? 
                                                  ((IData)(1U) 
                                                   + (IData)(vlSelf->__PVT__counter))
                                                   : 0U)
                                               : ((1U 
                                                   == (IData)(vlSelf->__PVT__state))
                                                   ? 
                                                  ((7U 
                                                    > (IData)(vlSelf->__PVT__counter))
                                                    ? 
                                                   ((IData)(1U) 
                                                    + (IData)(vlSelf->__PVT__counter))
                                                    : 0U)
                                                   : 0U))));
    vlSelf->__Vdly__state = ((IData)(vlSelf->__PVT__reset)
                              ? 0U : ((0U == (IData)(vlSelf->__PVT__state))
                                       ? ((7U == (IData)(vlSelf->__PVT__counter))
                                           ? 1U : 0U)
                                       : ((1U == (IData)(vlSelf->__PVT__state))
                                           ? ((7U == (IData)(vlSelf->__PVT__counter))
                                               ? 0U
                                               : 1U)
                                           : 0U)));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__data_in = 0U;
    } else if ((0U == (IData)(vlSelf->__PVT__state))) {
        vlSelf->__Vdly__data_in = VL_CONCAT_III(8,7,1, 
                                                (0x7fU 
                                                 & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__data_in), 0U, 7U)), (IData)(vlSelf->__PVT__mosi));
    }
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__data_rev = 0U;
    } else if (((1U == (IData)(vlSelf->__PVT__state)) 
                & (0U == (IData)(vlSelf->__PVT__counter)))) {
        VL_ASSIGNBIT_II(0U, vlSelf->__Vdly__data_rev, 
                        (1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__data_in), 7U)));
        vlSelf->__PVT__i = 1U;
        VL_ASSIGNBIT_II(1U, vlSelf->__Vdly__data_rev, 
                        (1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__data_in), 6U)));
        vlSelf->__PVT__i = 2U;
        VL_ASSIGNBIT_II(2U, vlSelf->__Vdly__data_rev, 
                        (1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__data_in), 5U)));
        vlSelf->__PVT__i = 3U;
        VL_ASSIGNBIT_II(3U, vlSelf->__Vdly__data_rev, 
                        (1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__data_in), 4U)));
        vlSelf->__PVT__i = 4U;
        VL_ASSIGNBIT_II(4U, vlSelf->__Vdly__data_rev, 
                        (1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__data_in), 3U)));
        vlSelf->__PVT__i = 5U;
        VL_ASSIGNBIT_II(5U, vlSelf->__Vdly__data_rev, 
                        (1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__data_in), 2U)));
        vlSelf->__PVT__i = 6U;
        VL_ASSIGNBIT_II(6U, vlSelf->__Vdly__data_rev, 
                        (1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__data_in), 1U)));
        vlSelf->__PVT__i = 7U;
        VL_ASSIGNBIT_II(7U, vlSelf->__Vdly__data_rev, 
                        (1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__data_in), 0U)));
        vlSelf->__PVT__i = 8U;
    }
    vlSelf->__PVT__data_rev = vlSelf->__Vdly__data_rev;
    vlSelf->__PVT__data_in = vlSelf->__Vdly__data_in;
    vlSelf->__PVT__counter = vlSelf->__Vdly__counter;
    vlSelf->__PVT__state = vlSelf->__Vdly__state;
}

VL_INLINE_OPT void VysyxSoCFull_bitrev___nba_comb__TOP__ysyxSoCFull__bitrev__0(VysyxSoCFull_bitrev* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_bitrev___nba_comb__TOP__ysyxSoCFull__bitrev__0\n"); );
    // Body
    vlSelf->__PVT__reset = vlSelf->__PVT__ss;
}

VL_INLINE_OPT void VysyxSoCFull_bitrev___nba_comb__TOP__ysyxSoCFull__bitrev__1(VysyxSoCFull_bitrev* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_bitrev___nba_comb__TOP__ysyxSoCFull__bitrev__1\n"); );
    // Body
    vlSelf->__PVT__miso = (1U & ((IData)(vlSelf->__PVT__ss) 
                                 | ((1U != (IData)(vlSelf->__PVT__state)) 
                                    | VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__data_in), (IData)(vlSelf->__PVT__counter)))));
}
