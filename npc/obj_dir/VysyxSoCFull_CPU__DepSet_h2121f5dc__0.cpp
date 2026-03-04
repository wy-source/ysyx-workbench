// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_CPU.h"
#include "VysyxSoCFull__Syms.h"

VL_INLINE_OPT void VysyxSoCFull_CPU___ico_sequent__TOP__ysyxSoCFull__asic__cpu__0(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___ico_sequent__TOP__ysyxSoCFull__asic__cpu__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__reset 
        = vlSelf->__PVT__reset;
}

VL_INLINE_OPT void VysyxSoCFull_CPU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__0(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__reset 
        = vlSelf->__PVT__reset;
}

VL_INLINE_OPT void VysyxSoCFull_CPU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__1(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__1\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wready 
        = vlSelf->__PVT__auto_master_out_wready;
}

VL_INLINE_OPT void VysyxSoCFull_CPU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__2(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arready 
        = vlSelf->__PVT__auto_master_out_arready;
}

VL_INLINE_OPT void VysyxSoCFull_CPU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__3(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__3\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awready 
        = vlSelf->__PVT__auto_master_out_awready;
}

VL_INLINE_OPT void VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__0(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__0\n"); );
    // Body
    vlSelf->__PVT__auto_master_out_arvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arvalid;
    vlSelf->__PVT__auto_master_out_rready = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rready;
    vlSelf->__PVT__auto_master_out_araddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_araddr;
}

VL_INLINE_OPT void VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__1(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__1\n"); );
    // Body
    vlSelf->__PVT__auto_master_out_wvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wvalid;
    vlSelf->__PVT__auto_master_out_bready = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_bready;
    vlSelf->__PVT__auto_master_out_awvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awvalid;
    vlSelf->__PVT__auto_master_out_wstrb = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wstrb;
    vlSelf->__PVT__auto_master_out_wdata = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wdata;
    vlSelf->__PVT__auto_master_out_awaddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awaddr;
}

VL_INLINE_OPT void VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__2(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rvalid 
        = vlSelf->__PVT__auto_master_out_rvalid;
}

VL_INLINE_OPT void VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__3(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__3\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_bid 
        = vlSelf->__PVT__auto_master_out_bid;
}

VL_INLINE_OPT void VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__4(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__4\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rresp 
        = vlSelf->__PVT__auto_master_out_rresp;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rid 
        = vlSelf->__PVT__auto_master_out_rid;
}

VL_INLINE_OPT void VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__5(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__5\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rdata 
        = vlSelf->__PVT__auto_master_out_rdata;
}

VL_INLINE_OPT void VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__6(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__6\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_bvalid 
        = vlSelf->__PVT__auto_master_out_bvalid;
}

VL_INLINE_OPT void VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__7(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__7\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_bresp 
        = vlSelf->__PVT__auto_master_out_bresp;
}

VL_INLINE_OPT void VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__8(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__8\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rlast 
        = vlSelf->__PVT__auto_master_out_rlast;
}
