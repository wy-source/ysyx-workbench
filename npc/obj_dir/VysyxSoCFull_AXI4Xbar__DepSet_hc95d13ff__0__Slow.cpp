// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4Xbar.h"

VL_ATTR_COLD void VysyxSoCFull_AXI4Xbar___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar__0(VysyxSoCFull_AXI4Xbar* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Xbar___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar__0\n"); );
    // Body
    vlSelf->__PVT__auto_anon_out_wlast = vlSelf->__PVT__auto_anon_in_wlast;
    vlSelf->__PVT__auto_anon_out_arburst = vlSelf->__PVT__auto_anon_in_arburst;
    vlSelf->__PVT__auto_anon_out_awburst = vlSelf->__PVT__auto_anon_in_awburst;
    vlSelf->__PVT__auto_anon_out_arlen = vlSelf->__PVT__auto_anon_in_arlen;
    vlSelf->__PVT__auto_anon_out_awlen = vlSelf->__PVT__auto_anon_in_awlen;
    vlSelf->__PVT__auto_anon_out_arid = vlSelf->__PVT__auto_anon_in_arid;
    vlSelf->__PVT__auto_anon_out_awid = vlSelf->__PVT__auto_anon_in_awid;
    vlSelf->__PVT__auto_anon_out_arsize = vlSelf->__PVT__auto_anon_in_arsize;
    vlSelf->__PVT__auto_anon_out_awsize = vlSelf->__PVT__auto_anon_in_awsize;
    vlSelf->__PVT__auto_anon_in_arready = vlSelf->__PVT__auto_anon_out_arready;
    vlSelf->__PVT__auto_anon_in_awready = vlSelf->__PVT__auto_anon_out_awready;
    vlSelf->__PVT__auto_anon_in_wready = vlSelf->__PVT__auto_anon_out_wready;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Xbar___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar__1(VysyxSoCFull_AXI4Xbar* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Xbar___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar__1\n"); );
    // Body
    vlSelf->__PVT__auto_anon_out_arvalid = vlSelf->__PVT__auto_anon_in_arvalid;
    vlSelf->__PVT__auto_anon_out_wvalid = vlSelf->__PVT__auto_anon_in_wvalid;
    vlSelf->__PVT__auto_anon_out_rready = vlSelf->__PVT__auto_anon_in_rready;
    vlSelf->__PVT__auto_anon_out_bready = vlSelf->__PVT__auto_anon_in_bready;
    vlSelf->__PVT__auto_anon_out_awvalid = vlSelf->__PVT__auto_anon_in_awvalid;
    vlSelf->__PVT__auto_anon_out_wstrb = vlSelf->__PVT__auto_anon_in_wstrb;
    vlSelf->__PVT__auto_anon_out_wdata = vlSelf->__PVT__auto_anon_in_wdata;
    vlSelf->__PVT__auto_anon_out_araddr = vlSelf->__PVT__auto_anon_in_araddr;
    vlSelf->__PVT__auto_anon_out_awaddr = vlSelf->__PVT__auto_anon_in_awaddr;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Xbar___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar__2(VysyxSoCFull_AXI4Xbar* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Xbar___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar__2\n"); );
    // Body
    vlSelf->__PVT__auto_anon_in_rvalid = vlSelf->__PVT__auto_anon_out_rvalid;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Xbar___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar__3(VysyxSoCFull_AXI4Xbar* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Xbar___stl_sequent__TOP__ysyxSoCFull__asic__axi4xbar__3\n"); );
    // Body
    vlSelf->__PVT__auto_anon_in_rresp = vlSelf->__PVT__auto_anon_out_rresp;
    vlSelf->__PVT__auto_anon_in_rdata = vlSelf->__PVT__auto_anon_out_rdata;
    vlSelf->__PVT__auto_anon_in_bid = vlSelf->__PVT__auto_anon_out_bid;
    vlSelf->__PVT__auto_anon_in_bresp = vlSelf->__PVT__auto_anon_out_bresp;
    vlSelf->__PVT__auto_anon_in_bvalid = vlSelf->__PVT__auto_anon_out_bvalid;
    vlSelf->__PVT__auto_anon_in_rid = vlSelf->__PVT__auto_anon_out_rid;
    vlSelf->__PVT__auto_anon_in_rlast = vlSelf->__PVT__auto_anon_out_rlast;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Xbar___ctor_var_reset(VysyxSoCFull_AXI4Xbar* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Xbar___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__auto_anon_in_awready = 0;
    vlSelf->__PVT__auto_anon_in_awvalid = 0;
    vlSelf->__PVT__auto_anon_in_awid = 0;
    vlSelf->__PVT__auto_anon_in_awaddr = 0;
    vlSelf->__PVT__auto_anon_in_awlen = 0;
    vlSelf->__PVT__auto_anon_in_awsize = 0;
    vlSelf->__PVT__auto_anon_in_awburst = 0;
    vlSelf->__PVT__auto_anon_in_wready = 0;
    vlSelf->__PVT__auto_anon_in_wvalid = 0;
    vlSelf->__PVT__auto_anon_in_wdata = 0;
    vlSelf->__PVT__auto_anon_in_wstrb = 0;
    vlSelf->__PVT__auto_anon_in_wlast = 0;
    vlSelf->__PVT__auto_anon_in_bready = 0;
    vlSelf->__PVT__auto_anon_in_bvalid = 0;
    vlSelf->__PVT__auto_anon_in_bid = 0;
    vlSelf->__PVT__auto_anon_in_bresp = 0;
    vlSelf->__PVT__auto_anon_in_arready = 0;
    vlSelf->__PVT__auto_anon_in_arvalid = 0;
    vlSelf->__PVT__auto_anon_in_arid = 0;
    vlSelf->__PVT__auto_anon_in_araddr = 0;
    vlSelf->__PVT__auto_anon_in_arlen = 0;
    vlSelf->__PVT__auto_anon_in_arsize = 0;
    vlSelf->__PVT__auto_anon_in_arburst = 0;
    vlSelf->__PVT__auto_anon_in_rready = 0;
    vlSelf->__PVT__auto_anon_in_rvalid = 0;
    vlSelf->__PVT__auto_anon_in_rid = 0;
    vlSelf->__PVT__auto_anon_in_rdata = 0;
    vlSelf->__PVT__auto_anon_in_rresp = 0;
    vlSelf->__PVT__auto_anon_in_rlast = 0;
    vlSelf->__PVT__auto_anon_out_awready = 0;
    vlSelf->__PVT__auto_anon_out_awvalid = 0;
    vlSelf->__PVT__auto_anon_out_awid = 0;
    vlSelf->__PVT__auto_anon_out_awaddr = 0;
    vlSelf->__PVT__auto_anon_out_awlen = 0;
    vlSelf->__PVT__auto_anon_out_awsize = 0;
    vlSelf->__PVT__auto_anon_out_awburst = 0;
    vlSelf->__PVT__auto_anon_out_wready = 0;
    vlSelf->__PVT__auto_anon_out_wvalid = 0;
    vlSelf->__PVT__auto_anon_out_wdata = 0;
    vlSelf->__PVT__auto_anon_out_wstrb = 0;
    vlSelf->__PVT__auto_anon_out_wlast = 0;
    vlSelf->__PVT__auto_anon_out_bready = 0;
    vlSelf->__PVT__auto_anon_out_bvalid = 0;
    vlSelf->__PVT__auto_anon_out_bid = 0;
    vlSelf->__PVT__auto_anon_out_bresp = 0;
    vlSelf->__PVT__auto_anon_out_arready = 0;
    vlSelf->__PVT__auto_anon_out_arvalid = 0;
    vlSelf->__PVT__auto_anon_out_arid = 0;
    vlSelf->__PVT__auto_anon_out_araddr = 0;
    vlSelf->__PVT__auto_anon_out_arlen = 0;
    vlSelf->__PVT__auto_anon_out_arsize = 0;
    vlSelf->__PVT__auto_anon_out_arburst = 0;
    vlSelf->__PVT__auto_anon_out_rready = 0;
    vlSelf->__PVT__auto_anon_out_rvalid = 0;
    vlSelf->__PVT__auto_anon_out_rid = 0;
    vlSelf->__PVT__auto_anon_out_rdata = 0;
    vlSelf->__PVT__auto_anon_out_rresp = 0;
    vlSelf->__PVT__auto_anon_out_rlast = 0;
}
