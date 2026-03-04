// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4UserYanker.h"

VL_ATTR_COLD void VysyxSoCFull_AXI4UserYanker___stl_sequent__TOP__ysyxSoCFull__asic__axi4yank__2(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___stl_sequent__TOP__ysyxSoCFull__asic__axi4yank__2\n"); );
    // Body
    vlSelf->__PVT__auto_in_bvalid = vlSelf->__PVT__auto_out_bvalid;
    vlSelf->__PVT__auto_in_rvalid = vlSelf->__PVT__auto_out_rvalid;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4UserYanker___stl_sequent__TOP__ysyxSoCFull__asic__axi4yank__3(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___stl_sequent__TOP__ysyxSoCFull__asic__axi4yank__3\n"); );
    // Body
    vlSelf->__PVT__auto_in_bresp = vlSelf->__PVT__auto_out_bresp;
    vlSelf->__PVT__auto_in_rresp = vlSelf->__PVT__auto_out_rresp;
    vlSelf->__PVT__auto_in_rdata = vlSelf->__PVT__auto_out_rdata;
    vlSelf->__PVT__auto_in_bid = vlSelf->__PVT__auto_out_bid;
    vlSelf->__PVT___bsel_T_1 = (0xffffU & ((IData)(1U) 
                                           << (IData)(vlSelf->__PVT__auto_out_bid)));
    vlSelf->__PVT__auto_in_becho_real_last = (1U & 
                                              VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___GEN_6), (IData)(vlSelf->__PVT__auto_out_bid)));
    vlSelf->__PVT__auto_in_rlast = vlSelf->__PVT__auto_out_rlast;
    vlSelf->__PVT__auto_in_rid = vlSelf->__PVT__auto_out_rid;
    vlSelf->__PVT__auto_in_recho_real_last = (1U & 
                                              VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___GEN_0), (IData)(vlSelf->__PVT__auto_out_rid)));
    vlSelf->__PVT___rsel_T_1 = (0xffffU & ((IData)(1U) 
                                           << (IData)(vlSelf->__PVT__auto_out_rid)));
}

VL_ATTR_COLD void VysyxSoCFull_AXI4UserYanker___stl_sequent__TOP__ysyxSoCFull__asic__axi4yank__7(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___stl_sequent__TOP__ysyxSoCFull__asic__axi4yank__7\n"); );
    // Body
    vlSelf->__PVT__auto_in_wready = vlSelf->__PVT__auto_out_wready;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4UserYanker___ctor_var_reset(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__auto_in_awready = 0;
    vlSelf->__PVT__auto_in_awvalid = 0;
    vlSelf->__PVT__auto_in_awid = 0;
    vlSelf->__PVT__auto_in_awaddr = 0;
    vlSelf->__PVT__auto_in_awsize = 0;
    vlSelf->__PVT__auto_in_awburst = 0;
    vlSelf->__PVT__auto_in_awecho_real_last = 0;
    vlSelf->__PVT__auto_in_wready = 0;
    vlSelf->__PVT__auto_in_wvalid = 0;
    vlSelf->__PVT__auto_in_wdata = 0;
    vlSelf->__PVT__auto_in_wstrb = 0;
    vlSelf->__PVT__auto_in_wlast = 0;
    vlSelf->__PVT__auto_in_bready = 0;
    vlSelf->__PVT__auto_in_bvalid = 0;
    vlSelf->__PVT__auto_in_bid = 0;
    vlSelf->__PVT__auto_in_bresp = 0;
    vlSelf->__PVT__auto_in_becho_real_last = 0;
    vlSelf->__PVT__auto_in_arready = 0;
    vlSelf->__PVT__auto_in_arvalid = 0;
    vlSelf->__PVT__auto_in_arid = 0;
    vlSelf->__PVT__auto_in_araddr = 0;
    vlSelf->__PVT__auto_in_arsize = 0;
    vlSelf->__PVT__auto_in_arburst = 0;
    vlSelf->__PVT__auto_in_arecho_real_last = 0;
    vlSelf->__PVT__auto_in_rready = 0;
    vlSelf->__PVT__auto_in_rvalid = 0;
    vlSelf->__PVT__auto_in_rid = 0;
    vlSelf->__PVT__auto_in_rdata = 0;
    vlSelf->__PVT__auto_in_rresp = 0;
    vlSelf->__PVT__auto_in_recho_real_last = 0;
    vlSelf->__PVT__auto_in_rlast = 0;
    vlSelf->__PVT__auto_out_awready = 0;
    vlSelf->__PVT__auto_out_awvalid = 0;
    vlSelf->__PVT__auto_out_awid = 0;
    vlSelf->__PVT__auto_out_awaddr = 0;
    vlSelf->__PVT__auto_out_awsize = 0;
    vlSelf->__PVT__auto_out_awburst = 0;
    vlSelf->__PVT__auto_out_wready = 0;
    vlSelf->__PVT__auto_out_wvalid = 0;
    vlSelf->__PVT__auto_out_wdata = 0;
    vlSelf->__PVT__auto_out_wstrb = 0;
    vlSelf->__PVT__auto_out_wlast = 0;
    vlSelf->__PVT__auto_out_bready = 0;
    vlSelf->__PVT__auto_out_bvalid = 0;
    vlSelf->__PVT__auto_out_bid = 0;
    vlSelf->__PVT__auto_out_bresp = 0;
    vlSelf->__PVT__auto_out_arready = 0;
    vlSelf->__PVT__auto_out_arvalid = 0;
    vlSelf->__PVT__auto_out_arid = 0;
    vlSelf->__PVT__auto_out_araddr = 0;
    vlSelf->__PVT__auto_out_arsize = 0;
    vlSelf->__PVT__auto_out_arburst = 0;
    vlSelf->__PVT__auto_out_rready = 0;
    vlSelf->__PVT__auto_out_rvalid = 0;
    vlSelf->__PVT__auto_out_rid = 0;
    vlSelf->__PVT__auto_out_rdata = 0;
    vlSelf->__PVT__auto_out_rresp = 0;
    vlSelf->__PVT__auto_out_rlast = 0;
    vlSelf->__PVT___Queue1_BundleMap_31_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_31_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_31_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_30_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_30_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_30_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_29_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_29_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_29_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_28_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_28_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_28_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_27_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_27_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_27_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_26_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_26_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_26_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_25_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_25_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_25_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_24_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_24_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_24_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_23_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_23_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_23_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_22_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_22_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_22_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_21_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_21_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_21_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_20_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_20_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_20_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_19_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_19_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_19_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_18_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_18_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_18_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_17_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_17_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_17_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_16_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_16_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_16_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_15_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_15_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_15_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_14_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_14_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_14_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_13_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_13_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_13_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_12_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_12_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_12_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_11_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_11_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_11_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_10_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_10_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_10_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_9_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_9_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_9_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_8_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_8_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_8_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_7_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_7_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_7_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_6_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_6_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_6_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_5_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_5_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_5_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_4_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_4_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_4_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_3_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_3_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_3_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_2_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_2_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_2_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_1_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_1_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_1_io_deq_bits_real_last = 0;
    vlSelf->__PVT___Queue1_BundleMap_io_enq_ready = 0;
    vlSelf->__PVT___Queue1_BundleMap_io_deq_valid = 0;
    vlSelf->__PVT___Queue1_BundleMap_io_deq_bits_real_last = 0;
    vlSelf->__PVT___GEN = 0;
    vlSelf->__PVT___GEN_0 = 0;
    vlSelf->__PVT___arsel_T_1 = 0;
    vlSelf->__PVT___rsel_T_1 = 0;
    vlSelf->__PVT___GEN_1 = 0;
    vlSelf->__PVT___GEN_2 = 0;
    vlSelf->__PVT___GEN_3 = 0;
    vlSelf->__PVT___GEN_6 = 0;
    vlSelf->__PVT___awsel_T_1 = 0;
    vlSelf->__PVT___bsel_T_1 = 0;
    vlSelf->__PVT___GEN_7 = 0;
    vlSelf->__PVT___GEN_8 = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_1__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_1__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_2__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_2__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_3__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_3__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_4__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_4__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_5__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_5__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_6__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_6__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_7__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_7__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_8__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_8__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_9__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_9__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_10__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_10__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_11__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_11__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_12__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_12__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_13__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_13__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_14__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_14__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_15__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_15__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_16__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_16__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_17__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_17__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_18__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_18__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_19__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_19__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_20__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_20__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_21__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_21__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_22__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_22__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_23__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_23__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_24__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_24__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_25__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_25__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_26__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_26__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_27__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_27__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_28__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_28__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_29__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_29__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_30__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_30__io_enq_valid = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_31__io_deq_ready = 0;
    vlSelf->__Vcellinp__Queue1_BundleMap_31__io_enq_valid = 0;
    vlSelf->__PVT__unnamedblk1__DOT___GEN_4 = 0;
    vlSelf->__PVT__unnamedblk1__DOT___GEN_5 = 0;
}
