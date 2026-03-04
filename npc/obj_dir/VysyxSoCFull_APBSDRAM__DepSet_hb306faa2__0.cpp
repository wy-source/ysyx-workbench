// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_APBSDRAM.h"
#include "VysyxSoCFull__Syms.h"

VL_INLINE_OPT void VysyxSoCFull_APBSDRAM___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__0(VysyxSoCFull_APBSDRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBSDRAM___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__clock 
        = vlSelf->__PVT__clock;
}

VL_INLINE_OPT void VysyxSoCFull_APBSDRAM___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__1(VysyxSoCFull_APBSDRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBSDRAM___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__1\n"); );
    // Body
    vlSelf->__PVT__sdram_bundle_clk = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_clk;
}

VL_INLINE_OPT void VysyxSoCFull_APBSDRAM___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__0(VysyxSoCFull_APBSDRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBSDRAM___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__0\n"); );
    // Body
    vlSelf->__PVT__sdram_bundle_a = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_a;
    vlSelf->__PVT__sdram_bundle_ba = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_ba;
    vlSelf->__PVT__sdram_bundle_cke = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_cke;
    vlSelf->__PVT__sdram_bundle_dqm = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_dqm;
    vlSelf->__PVT__sdram_bundle_ras = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_ras;
    vlSelf->__PVT__sdram_bundle_cas = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_cas;
    vlSelf->__PVT__sdram_bundle_we = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_we;
    vlSelf->__PVT__auto_in_prdata = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_prdata;
    vlSelf->sdram_bundle_dq1__out__strong__out2 = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.sdram_dq1__out;
    vlSelf->sdram_dq1__en1 = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.sdram_dq1__en;
    vlSelf->sdram_bundle_dq0__out__strong__out3 = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.sdram_dq0__out;
    vlSelf->sdram_dq0__en0 = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.sdram_dq0__en;
    vlSelf->sdram_bundle_dq1__out__strong__en2 = vlSelf->sdram_dq1__en1;
    vlSelf->sdram_bundle_dq0__out__strong__en3 = vlSelf->sdram_dq0__en0;
    vlSelf->sdram_bundle_dq1__out__strong = ((IData)(vlSelf->sdram_bundle_dq1__out__strong__out2) 
                                             & (IData)(vlSelf->sdram_bundle_dq1__out__strong__en2));
    vlSelf->sdram_bundle_dq1__out__strong__en = vlSelf->sdram_bundle_dq1__out__strong__en2;
    vlSelf->sdram_bundle_dq0__out__strong = ((IData)(vlSelf->sdram_bundle_dq0__out__strong__out3) 
                                             & (IData)(vlSelf->sdram_bundle_dq0__out__strong__en3));
    vlSelf->sdram_bundle_dq0__out__strong__en = vlSelf->sdram_bundle_dq0__out__strong__en3;
    vlSelf->sdram_bundle_dq1__out = vlSelf->sdram_bundle_dq1__out__strong;
    vlSelf->sdram_bundle_dq1__en = vlSelf->sdram_bundle_dq1__out__strong__en;
    vlSelf->sdram_bundle_dq0__out = vlSelf->sdram_bundle_dq0__out__strong;
    vlSelf->sdram_bundle_dq0__en = vlSelf->sdram_bundle_dq0__out__strong__en;
}

VL_INLINE_OPT void VysyxSoCFull_APBSDRAM___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__1(VysyxSoCFull_APBSDRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBSDRAM___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__1\n"); );
    // Body
    vlSelf->__PVT__auto_in_pready = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_pready;
}

VL_INLINE_OPT void VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__0(VysyxSoCFull_APBSDRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_dq0 
        = vlSelf->__PVT__sdram_bundle_dq0;
}

VL_INLINE_OPT void VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__1(VysyxSoCFull_APBSDRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__1\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_dq1 
        = vlSelf->__PVT__sdram_bundle_dq1;
}

VL_INLINE_OPT void VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__2(VysyxSoCFull_APBSDRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_pwrite 
        = vlSelf->__PVT__auto_in_pwrite;
}

VL_INLINE_OPT void VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__3(VysyxSoCFull_APBSDRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__3\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_pwdata 
        = vlSelf->__PVT__auto_in_pwdata;
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_pstrb 
        = vlSelf->__PVT__auto_in_pstrb;
}

VL_INLINE_OPT void VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__4(VysyxSoCFull_APBSDRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__4\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_paddr 
        = vlSelf->__PVT__auto_in_paddr;
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_psel 
        = vlSelf->__PVT__auto_in_psel;
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_penable 
        = vlSelf->__PVT__auto_in_penable;
}

VL_INLINE_OPT void VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__5(VysyxSoCFull_APBSDRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__5\n"); );
    // Body
    vlSelf->__PVT__sdram_bundle_cs0 = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_cs0;
    vlSelf->__PVT__sdram_bundle_cs1 = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_cs1;
}
