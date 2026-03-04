// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_sdram_top_apb.h"

VL_INLINE_OPT void VysyxSoCFull_sdram_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__1(VysyxSoCFull_sdram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_sdram_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__1\n"); );
    // Body
    vlSelf->__Vdly__state = vlSelf->__PVT__state;
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__state = 0U;
    } else if ((0U == (IData)(vlSelf->__PVT__state))) {
        vlSelf->__Vdly__state = (((IData)(vlSelf->__PVT__is_read) 
                                  | (IData)(vlSelf->__PVT__is_write))
                                  ? ((IData)(vlSelf->__PVT__req_accept)
                                      ? 2U : 1U) : 0U);
    } else if ((1U == (IData)(vlSelf->__PVT__state))) {
        vlSelf->__Vdly__state = ((IData)(vlSelf->__PVT__req_accept)
                                  ? 2U : 1U);
    } else if ((2U == (IData)(vlSelf->__PVT__state))) {
        if (vlSelf->__PVT__in_pready) {
            vlSelf->__Vdly__state = 0U;
        }
    } else {
        vlSelf->__Vdly__state = vlSelf->__PVT__state;
    }
    vlSelf->__PVT__state = vlSelf->__Vdly__state;
}
