// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_flash.h"

VL_INLINE_OPT void VysyxSoCFull_flash___nba_comb__TOP__ysyxSoCFull__flash__1(VysyxSoCFull_flash* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_flash___nba_comb__TOP__ysyxSoCFull__flash__1\n"); );
    // Body
    vlSelf->__PVT__reset = vlSelf->__PVT__ss;
}

VL_INLINE_OPT void VysyxSoCFull_flash___nba_comb__TOP__ysyxSoCFull__flash__2(VysyxSoCFull_flash* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_flash___nba_comb__TOP__ysyxSoCFull__flash__2\n"); );
    // Body
    vlSelf->__PVT__miso = (1U & ((IData)(vlSelf->__PVT__ss) 
                                 | VL_BITSEL_IIII(32, 
                                                  (((2U 
                                                     == (IData)(vlSelf->__PVT__state)) 
                                                    & (0U 
                                                       == (IData)(vlSelf->__PVT__counter)))
                                                    ? vlSelf->__PVT__data_bswap
                                                    : vlSelf->__PVT__data), 0x1fU)));
}
