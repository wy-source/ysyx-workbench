// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4Buffer.h"
#include "VysyxSoCFull__Syms.h"

VL_ATTR_COLD void VysyxSoCFull_AXI4Buffer___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__0(VysyxSoCFull_AXI4Buffer* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Buffer___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__0\n"); );
    // Body
    vlSelf->__PVT__auto_in_awready = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_enq_ready;
    vlSelf->__PVT__auto_out_awvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_deq_valid;
    vlSelf->__PVT__auto_in_wready = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_enq_ready;
    vlSelf->__PVT__auto_out_wvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_deq_valid;
    vlSelf->__PVT__auto_out_bready = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_enq_ready;
    vlSelf->__PVT__auto_in_bvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_deq_valid;
    vlSelf->__PVT__auto_in_arready = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_enq_ready;
    vlSelf->__PVT__auto_out_arvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_deq_valid;
    vlSelf->__PVT__auto_out_rready = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_enq_ready;
    vlSelf->__PVT__auto_in_rvalid = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_deq_valid;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Buffer___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__1(VysyxSoCFull_AXI4Buffer* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Buffer___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__1\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_enq_bits_id 
        = vlSelf->__PVT__auto_out_bid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_enq_bits_id 
        = vlSelf->__PVT__auto_out_rid;
    vlSelf->__PVT__auto_out_awid = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_deq_bits_id;
    vlSelf->__PVT__auto_out_awlen = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_deq_bits_len;
    vlSelf->__PVT__auto_out_awsize = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_deq_bits_size;
    vlSelf->__PVT__auto_out_awaddr = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_deq_bits_addr;
    vlSelf->__PVT__auto_out_wstrb = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_deq_bits_strb;
    vlSelf->__PVT__auto_out_wdata = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_deq_bits_data;
    vlSelf->__PVT__auto_in_bresp = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_deq_bits_resp;
    vlSelf->__PVT__auto_in_bid = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_deq_bits_id;
    vlSelf->__PVT__auto_out_arid = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_deq_bits_id;
    vlSelf->__PVT__auto_out_arlen = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_deq_bits_len;
    vlSelf->__PVT__auto_out_arsize = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_deq_bits_size;
    vlSelf->__PVT__auto_out_araddr = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_deq_bits_addr;
    vlSelf->__PVT__auto_in_rresp = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_deq_bits_resp;
    vlSelf->__PVT__auto_in_rdata = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_deq_bits_data;
    vlSelf->__PVT__auto_in_rlast = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_deq_bits_last;
    vlSelf->__PVT__auto_in_rid = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_deq_bits_id;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Buffer___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__2(VysyxSoCFull_AXI4Buffer* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Buffer___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_deq_ready 
        = vlSelf->__PVT__auto_out_arready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_deq_ready 
        = vlSelf->__PVT__auto_out_awready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_deq_ready 
        = vlSelf->__PVT__auto_out_wready;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Buffer___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__3(VysyxSoCFull_AXI4Buffer* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Buffer___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__3\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_deq_ready 
        = vlSelf->__PVT__auto_in_rready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_enq_bits_id 
        = vlSelf->__PVT__auto_in_arid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_enq_bits_id 
        = vlSelf->__PVT__auto_in_awid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_enq_bits_burst 
        = vlSelf->__PVT__auto_in_arburst;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_enq_bits_size 
        = vlSelf->__PVT__auto_in_arsize;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_enq_bits_burst 
        = vlSelf->__PVT__auto_in_awburst;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_enq_bits_size 
        = vlSelf->__PVT__auto_in_awsize;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Buffer___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__4(VysyxSoCFull_AXI4Buffer* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Buffer___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__4\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_enq_bits_resp 
        = vlSelf->__PVT__auto_out_bresp;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_enq_bits_resp 
        = vlSelf->__PVT__auto_out_rresp;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_enq_bits_strb 
        = vlSelf->__PVT__auto_in_wstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_enq_bits_data 
        = vlSelf->__PVT__auto_in_wdata;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_deq_ready 
        = vlSelf->__PVT__auto_in_bready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_enq_bits_addr 
        = vlSelf->__PVT__auto_in_araddr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_enq_bits_addr 
        = vlSelf->__PVT__auto_in_awaddr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_enq_bits_last 
        = vlSelf->__PVT__auto_in_wlast;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_enq_valid 
        = vlSelf->__PVT__auto_in_arvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_enq_valid 
        = vlSelf->__PVT__auto_in_awvalid;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Buffer___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__5(VysyxSoCFull_AXI4Buffer* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Buffer___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__5\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_enq_valid 
        = vlSelf->__PVT__auto_in_wvalid;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Buffer___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__6(VysyxSoCFull_AXI4Buffer* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Buffer___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__6\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_enq_bits_data 
        = vlSelf->__PVT__auto_out_rdata;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Buffer___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__7(VysyxSoCFull_AXI4Buffer* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Buffer___stl_sequent__TOP__ysyxSoCFull__asic__axi4buf__7\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_enq_valid 
        = vlSelf->__PVT__auto_out_rvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_enq_valid 
        = vlSelf->__PVT__auto_out_bvalid;
}
