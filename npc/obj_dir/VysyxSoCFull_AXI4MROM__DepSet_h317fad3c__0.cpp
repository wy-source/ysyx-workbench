// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4MROM.h"
#include "VysyxSoCFull__Syms.h"

VL_INLINE_OPT void VysyxSoCFull_AXI4MROM___nba_sequent__TOP__ysyxSoCFull__asic__lmrom__0(VysyxSoCFull_AXI4MROM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4MROM___nba_sequent__TOP__ysyxSoCFull__asic__lmrom__0\n"); );
    // Body
    if (VL_UNLIKELY(((~ (IData)(vlSelf->__PVT__reset)) 
                     & (IData)(vlSelf->__PVT__auto_in_awvalid)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:1795: Assertion failed in %NysyxSoCFull.asic.lmrom: Assertion failed: do not support write operations\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("../ysyxSoC/build/ysyxSoCFull.v", 1795, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:1797: Assertion failed in %NysyxSoCFull.asic.lmrom\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("../ysyxSoC/build/ysyxSoCFull.v", 1797, "");
    }
    if (VL_UNLIKELY(((~ (IData)(vlSelf->__PVT__reset)) 
                     & (IData)(vlSelf->__PVT__auto_in_wvalid)))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:1801: Assertion failed in %NysyxSoCFull.asic.lmrom: Assertion failed: do not support write operations\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("../ysyxSoC/build/ysyxSoCFull.v", 1801, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:1803: Assertion failed in %NysyxSoCFull.asic.lmrom\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("../ysyxSoC/build/ysyxSoCFull.v", 1803, "");
    }
    vlSelf->__Vdly__state = vlSelf->__PVT__state;
    vlSelf->__Vdly__nodeIn_rdata_r = vlSelf->__PVT__nodeIn_rdata_r;
    vlSelf->__Vdly__nodeIn_rid_r = vlSelf->__PVT__nodeIn_rid_r;
    vlSelf->__Vdly__state = (1U & ((~ (IData)(vlSelf->__PVT__reset)) 
                                   & ((IData)(vlSelf->__PVT__state)
                                       ? (~ ((IData)(vlSelf->__PVT__auto_in_rready) 
                                             & (IData)(vlSelf->__PVT__state)))
                                       : (IData)(vlSelf->__PVT___nodeIn_rid_T))));
    if (vlSelf->__PVT___nodeIn_rid_T) {
        vlSelf->__Vdly__nodeIn_rdata_r = vlSelf->__PVT___mrom_rdata;
        vlSelf->__Vdly__nodeIn_rid_r = vlSelf->__PVT__auto_in_arid;
    }
    vlSelf->__PVT__nodeIn_rdata_r = vlSelf->__Vdly__nodeIn_rdata_r;
    vlSelf->__PVT__nodeIn_rid_r = vlSelf->__Vdly__nodeIn_rid_r;
    vlSelf->__PVT__state = vlSelf->__Vdly__state;
    vlSelf->__PVT__auto_in_rdata = vlSelf->__PVT__nodeIn_rdata_r;
    vlSelf->__PVT__auto_in_rid = vlSelf->__PVT__nodeIn_rid_r;
    vlSelf->__PVT__auto_in_arready = (1U & (~ (IData)(vlSelf->__PVT__state)));
    vlSelf->__PVT__auto_in_rvalid = vlSelf->__PVT__state;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4MROM___nba_comb__TOP__ysyxSoCFull__asic__lmrom__0(VysyxSoCFull_AXI4MROM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4MROM___nba_comb__TOP__ysyxSoCFull__asic__lmrom__0\n"); );
    // Body
    vlSelf->__Vcellinp__mrom__raddr = VL_EXTEND_II(32,30, vlSelf->__PVT__auto_in_araddr);
    vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom.__PVT__raddr 
        = vlSelf->__Vcellinp__mrom__raddr;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4MROM___nba_comb__TOP__ysyxSoCFull__asic__lmrom__1(VysyxSoCFull_AXI4MROM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4MROM___nba_comb__TOP__ysyxSoCFull__asic__lmrom__1\n"); );
    // Body
    vlSelf->__PVT___nodeIn_rid_T = ((~ (IData)(vlSelf->__PVT__state)) 
                                    & (IData)(vlSelf->__PVT__auto_in_arvalid));
    vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom.__PVT__ren 
        = vlSelf->__PVT___nodeIn_rid_T;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4MROM___nba_comb__TOP__ysyxSoCFull__asic__lmrom__2(VysyxSoCFull_AXI4MROM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4MROM___nba_comb__TOP__ysyxSoCFull__asic__lmrom__2\n"); );
    // Body
    vlSelf->__PVT___mrom_rdata = vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom.__PVT__rdata;
}
