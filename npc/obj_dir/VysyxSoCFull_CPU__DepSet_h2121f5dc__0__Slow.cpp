// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_CPU.h"
#include "VysyxSoCFull__Syms.h"

VL_ATTR_COLD void VysyxSoCFull_CPU___eval_initial__TOP__ysyxSoCFull__asic__cpu(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___eval_initial__TOP__ysyxSoCFull__asic__cpu\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_rready = 0U;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_arburst = 0U;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_arsize = 0U;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_arlen = 0U;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_araddr = 0U;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_arid = 0U;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_arvalid = 0U;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_bready = 0U;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_wlast = 0U;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_wstrb = 0U;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_wdata = 0U;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_wvalid = 0U;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awburst = 0U;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awsize = 0U;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awlen = 0U;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awaddr = 0U;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awid = 0U;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awvalid = 0U;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_interrupt = 0U;
}

VL_ATTR_COLD void VysyxSoCFull_CPU___stl_sequent__TOP__ysyxSoCFull__asic__cpu__0(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___stl_sequent__TOP__ysyxSoCFull__asic__cpu__0\n"); );
    // Body
    vlSelf->__PVT__auto_master_out_wlast = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wlast;
    vlSelf->__PVT__auto_master_out_arburst = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arburst;
    vlSelf->__PVT__auto_master_out_awburst = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awburst;
    vlSelf->__PVT__auto_master_out_arlen = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arlen;
    vlSelf->__PVT__auto_master_out_awlen = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awlen;
    vlSelf->__PVT__auto_master_out_arid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arid;
    vlSelf->__PVT__auto_master_out_awid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awid;
    vlSelf->__PVT__auto_master_out_arsize = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arsize;
    vlSelf->__PVT__auto_master_out_awsize = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awsize;
}

VL_ATTR_COLD void VysyxSoCFull_CPU___stl_sequent__TOP__ysyxSoCFull__asic__cpu__1(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___stl_sequent__TOP__ysyxSoCFull__asic__cpu__1\n"); );
    // Body
    vlSelf->__PVT__auto_master_out_arvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arvalid;
    vlSelf->__PVT__auto_master_out_wvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wvalid;
    vlSelf->__PVT__auto_master_out_rready = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rready;
    vlSelf->__PVT__auto_master_out_bready = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_bready;
    vlSelf->__PVT__auto_master_out_awvalid = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awvalid;
    vlSelf->__PVT__auto_master_out_wstrb = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wstrb;
    vlSelf->__PVT__auto_master_out_wdata = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wdata;
    vlSelf->__PVT__auto_master_out_araddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_araddr;
    vlSelf->__PVT__auto_master_out_awaddr = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awaddr;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__clock 
        = vlSelf->__PVT__clock;
}

VL_ATTR_COLD void VysyxSoCFull_CPU___stl_sequent__TOP__ysyxSoCFull__asic__cpu__2(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___stl_sequent__TOP__ysyxSoCFull__asic__cpu__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arready 
        = vlSelf->__PVT__auto_master_out_arready;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awready 
        = vlSelf->__PVT__auto_master_out_awready;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wready 
        = vlSelf->__PVT__auto_master_out_wready;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__reset 
        = vlSelf->__PVT__reset;
}

VL_ATTR_COLD void VysyxSoCFull_CPU___stl_sequent__TOP__ysyxSoCFull__asic__cpu__3(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___stl_sequent__TOP__ysyxSoCFull__asic__cpu__3\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rvalid 
        = vlSelf->__PVT__auto_master_out_rvalid;
}

VL_ATTR_COLD void VysyxSoCFull_CPU___stl_sequent__TOP__ysyxSoCFull__asic__cpu__4(VysyxSoCFull_CPU* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_CPU___stl_sequent__TOP__ysyxSoCFull__asic__cpu__4\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rresp 
        = vlSelf->__PVT__auto_master_out_rresp;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rdata 
        = vlSelf->__PVT__auto_master_out_rdata;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_bid 
        = vlSelf->__PVT__auto_master_out_bid;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_bresp 
        = vlSelf->__PVT__auto_master_out_bresp;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_bvalid 
        = vlSelf->__PVT__auto_master_out_bvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rid 
        = vlSelf->__PVT__auto_master_out_rid;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rlast 
        = vlSelf->__PVT__auto_master_out_rlast;
}
