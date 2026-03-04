// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_APBPSRAM.h"
#include "VysyxSoCFull__Syms.h"

VL_INLINE_OPT void VysyxSoCFull_APBPSRAM___ico_sequent__TOP__ysyxSoCFull__asic__lpsram__0(VysyxSoCFull_APBPSRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBPSRAM___ico_sequent__TOP__ysyxSoCFull__asic__lpsram__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__clock 
        = vlSelf->__PVT__clock;
}

VL_INLINE_OPT void VysyxSoCFull_APBPSRAM___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__0(VysyxSoCFull_APBPSRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBPSRAM___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__0\n"); );
    // Body
    vlSelf->__PVT__auto_in_prdata = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_prdata;
}

VL_INLINE_OPT void VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__0(VysyxSoCFull_APBPSRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_pwrite 
        = vlSelf->__PVT__auto_in_pwrite;
}

VL_INLINE_OPT void VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__1(VysyxSoCFull_APBPSRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__1\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_pwdata 
        = vlSelf->__PVT__auto_in_pwdata;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_pstrb 
        = vlSelf->__PVT__auto_in_pstrb;
}

VL_INLINE_OPT void VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__2(VysyxSoCFull_APBPSRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_paddr 
        = vlSelf->__PVT__auto_in_paddr;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_penable 
        = vlSelf->__PVT__auto_in_penable;
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_psel 
        = vlSelf->__PVT__auto_in_psel;
}

VL_INLINE_OPT void VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__3(VysyxSoCFull_APBPSRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__3\n"); );
    // Body
    vlSelf->__PVT__qspi_bundle_sck = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__qspi_sck;
    vlSelf->__PVT__qspi_bundle_ce_n = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__qspi_ce_n;
    vlSelf->qspi_dio__en0 = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__en;
    vlSelf->qspi_bundle_dio__out__strong__en1 = vlSelf->qspi_dio__en0;
    vlSelf->qspi_bundle_dio__out__strong__en = vlSelf->qspi_bundle_dio__out__strong__en1;
    vlSelf->qspi_bundle_dio__en = vlSelf->qspi_bundle_dio__out__strong__en;
}

VL_INLINE_OPT void VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__4(VysyxSoCFull_APBPSRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__4\n"); );
    // Body
    vlSelf->qspi_bundle_dio__out__strong__out1 = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.qspi_dio__out;
    vlSelf->qspi_bundle_dio__out__strong = ((IData)(vlSelf->qspi_bundle_dio__out__strong__out1) 
                                            & (IData)(vlSelf->qspi_bundle_dio__out__strong__en1));
    vlSelf->qspi_bundle_dio__out = vlSelf->qspi_bundle_dio__out__strong;
}

VL_INLINE_OPT void VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__5(VysyxSoCFull_APBPSRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__5\n"); );
    // Body
    vlSelf->__PVT__auto_in_pready = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_pready;
}

VL_INLINE_OPT void VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__6(VysyxSoCFull_APBPSRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__6\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__qspi_dio 
        = vlSelf->__PVT__qspi_bundle_dio;
}
