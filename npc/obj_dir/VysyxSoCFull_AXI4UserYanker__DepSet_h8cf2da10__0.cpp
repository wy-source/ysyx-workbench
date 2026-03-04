// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4UserYanker.h"

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__0(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__0\n"); );
    // Body
    vlSelf->__PVT___GEN_0 = VL_CONCAT_III(16,1,15, (IData)(vlSelf->__PVT___Queue1_BundleMap_15_io_deq_bits_real_last), 
                                          VL_CONCAT_III(15,1,14, (IData)(vlSelf->__PVT___Queue1_BundleMap_14_io_deq_bits_real_last), 
                                                        VL_CONCAT_III(14,1,13, (IData)(vlSelf->__PVT___Queue1_BundleMap_13_io_deq_bits_real_last), 
                                                                      VL_CONCAT_III(13,1,12, (IData)(vlSelf->__PVT___Queue1_BundleMap_12_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(12,1,11, (IData)(vlSelf->__PVT___Queue1_BundleMap_11_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(11,1,10, (IData)(vlSelf->__PVT___Queue1_BundleMap_10_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(10,1,9, (IData)(vlSelf->__PVT___Queue1_BundleMap_9_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(9,1,8, (IData)(vlSelf->__PVT___Queue1_BundleMap_8_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(8,1,7, (IData)(vlSelf->__PVT___Queue1_BundleMap_7_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(7,1,6, (IData)(vlSelf->__PVT___Queue1_BundleMap_6_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(6,1,5, (IData)(vlSelf->__PVT___Queue1_BundleMap_5_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(5,1,4, (IData)(vlSelf->__PVT___Queue1_BundleMap_4_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT___Queue1_BundleMap_3_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT___Queue1_BundleMap_2_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT___Queue1_BundleMap_1_io_deq_bits_real_last), (IData)(vlSelf->__PVT___Queue1_BundleMap_io_deq_bits_real_last))))))))))))))));
    vlSelf->__PVT___GEN = VL_CONCAT_III(16,1,15, (IData)(vlSelf->__PVT___Queue1_BundleMap_15_io_enq_ready), 
                                        VL_CONCAT_III(15,1,14, (IData)(vlSelf->__PVT___Queue1_BundleMap_14_io_enq_ready), 
                                                      VL_CONCAT_III(14,1,13, (IData)(vlSelf->__PVT___Queue1_BundleMap_13_io_enq_ready), 
                                                                    VL_CONCAT_III(13,1,12, (IData)(vlSelf->__PVT___Queue1_BundleMap_12_io_enq_ready), 
                                                                                VL_CONCAT_III(12,1,11, (IData)(vlSelf->__PVT___Queue1_BundleMap_11_io_enq_ready), 
                                                                                VL_CONCAT_III(11,1,10, (IData)(vlSelf->__PVT___Queue1_BundleMap_10_io_enq_ready), 
                                                                                VL_CONCAT_III(10,1,9, (IData)(vlSelf->__PVT___Queue1_BundleMap_9_io_enq_ready), 
                                                                                VL_CONCAT_III(9,1,8, (IData)(vlSelf->__PVT___Queue1_BundleMap_8_io_enq_ready), 
                                                                                VL_CONCAT_III(8,1,7, (IData)(vlSelf->__PVT___Queue1_BundleMap_7_io_enq_ready), 
                                                                                VL_CONCAT_III(7,1,6, (IData)(vlSelf->__PVT___Queue1_BundleMap_6_io_enq_ready), 
                                                                                VL_CONCAT_III(6,1,5, (IData)(vlSelf->__PVT___Queue1_BundleMap_5_io_enq_ready), 
                                                                                VL_CONCAT_III(5,1,4, (IData)(vlSelf->__PVT___Queue1_BundleMap_4_io_enq_ready), 
                                                                                VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT___Queue1_BundleMap_3_io_enq_ready), 
                                                                                VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT___Queue1_BundleMap_2_io_enq_ready), 
                                                                                VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT___Queue1_BundleMap_1_io_enq_ready), (IData)(vlSelf->__PVT___Queue1_BundleMap_io_enq_ready))))))))))))))));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__1(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__1\n"); );
    // Body
    vlSelf->__PVT___GEN_3 = VL_CONCAT_III(16,1,15, (IData)(vlSelf->__PVT___Queue1_BundleMap_31_io_enq_ready), 
                                          VL_CONCAT_III(15,1,14, (IData)(vlSelf->__PVT___Queue1_BundleMap_30_io_enq_ready), 
                                                        VL_CONCAT_III(14,1,13, (IData)(vlSelf->__PVT___Queue1_BundleMap_29_io_enq_ready), 
                                                                      VL_CONCAT_III(13,1,12, (IData)(vlSelf->__PVT___Queue1_BundleMap_28_io_enq_ready), 
                                                                                VL_CONCAT_III(12,1,11, (IData)(vlSelf->__PVT___Queue1_BundleMap_27_io_enq_ready), 
                                                                                VL_CONCAT_III(11,1,10, (IData)(vlSelf->__PVT___Queue1_BundleMap_26_io_enq_ready), 
                                                                                VL_CONCAT_III(10,1,9, (IData)(vlSelf->__PVT___Queue1_BundleMap_25_io_enq_ready), 
                                                                                VL_CONCAT_III(9,1,8, (IData)(vlSelf->__PVT___Queue1_BundleMap_24_io_enq_ready), 
                                                                                VL_CONCAT_III(8,1,7, (IData)(vlSelf->__PVT___Queue1_BundleMap_23_io_enq_ready), 
                                                                                VL_CONCAT_III(7,1,6, (IData)(vlSelf->__PVT___Queue1_BundleMap_22_io_enq_ready), 
                                                                                VL_CONCAT_III(6,1,5, (IData)(vlSelf->__PVT___Queue1_BundleMap_21_io_enq_ready), 
                                                                                VL_CONCAT_III(5,1,4, (IData)(vlSelf->__PVT___Queue1_BundleMap_20_io_enq_ready), 
                                                                                VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT___Queue1_BundleMap_19_io_enq_ready), 
                                                                                VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT___Queue1_BundleMap_18_io_enq_ready), 
                                                                                VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT___Queue1_BundleMap_17_io_enq_ready), (IData)(vlSelf->__PVT___Queue1_BundleMap_16_io_enq_ready))))))))))))))));
    vlSelf->__PVT___GEN_6 = VL_CONCAT_III(16,1,15, (IData)(vlSelf->__PVT___Queue1_BundleMap_31_io_deq_bits_real_last), 
                                          VL_CONCAT_III(15,1,14, (IData)(vlSelf->__PVT___Queue1_BundleMap_30_io_deq_bits_real_last), 
                                                        VL_CONCAT_III(14,1,13, (IData)(vlSelf->__PVT___Queue1_BundleMap_29_io_deq_bits_real_last), 
                                                                      VL_CONCAT_III(13,1,12, (IData)(vlSelf->__PVT___Queue1_BundleMap_28_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(12,1,11, (IData)(vlSelf->__PVT___Queue1_BundleMap_27_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(11,1,10, (IData)(vlSelf->__PVT___Queue1_BundleMap_26_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(10,1,9, (IData)(vlSelf->__PVT___Queue1_BundleMap_25_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(9,1,8, (IData)(vlSelf->__PVT___Queue1_BundleMap_24_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(8,1,7, (IData)(vlSelf->__PVT___Queue1_BundleMap_23_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(7,1,6, (IData)(vlSelf->__PVT___Queue1_BundleMap_22_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(6,1,5, (IData)(vlSelf->__PVT___Queue1_BundleMap_21_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(5,1,4, (IData)(vlSelf->__PVT___Queue1_BundleMap_20_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT___Queue1_BundleMap_19_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT___Queue1_BundleMap_18_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT___Queue1_BundleMap_17_io_deq_bits_real_last), (IData)(vlSelf->__PVT___Queue1_BundleMap_16_io_deq_bits_real_last))))))))))))))));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__33(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__33\n"); );
    // Body
    vlSelf->__PVT__auto_out_arid = vlSelf->__PVT__auto_in_arid;
    vlSelf->__PVT___arsel_T_1 = (0xffffU & ((IData)(1U) 
                                            << (IData)(vlSelf->__PVT__auto_in_arid)));
    vlSelf->__PVT__auto_out_arburst = vlSelf->__PVT__auto_in_arburst;
    vlSelf->__PVT__auto_out_arsize = vlSelf->__PVT__auto_in_arsize;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__34(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__34\n"); );
    // Body
    vlSelf->__PVT__auto_out_awid = vlSelf->__PVT__auto_in_awid;
    vlSelf->__PVT___awsel_T_1 = (0xffffU & ((IData)(1U) 
                                            << (IData)(vlSelf->__PVT__auto_in_awid)));
    vlSelf->__PVT__auto_out_awburst = vlSelf->__PVT__auto_in_awburst;
    vlSelf->__PVT__auto_out_awsize = vlSelf->__PVT__auto_in_awsize;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__2(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__2\n"); );
    // Body
    vlSelf->__PVT__auto_out_rready = vlSelf->__PVT__auto_in_rready;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__3(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__3\n"); );
    // Body
    vlSelf->__PVT__auto_in_bvalid = vlSelf->__PVT__auto_out_bvalid;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__4(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__4\n"); );
    // Body
    vlSelf->__PVT__auto_in_rvalid = vlSelf->__PVT__auto_out_rvalid;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__7(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__7\n"); );
    // Body
    vlSelf->__PVT__auto_out_wstrb = vlSelf->__PVT__auto_in_wstrb;
    vlSelf->__PVT__auto_out_wdata = vlSelf->__PVT__auto_in_wdata;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__8(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__8\n"); );
    // Body
    vlSelf->__PVT__auto_in_bresp = vlSelf->__PVT__auto_out_bresp;
    vlSelf->__PVT__auto_in_bid = vlSelf->__PVT__auto_out_bid;
    vlSelf->__PVT___bsel_T_1 = (0xffffU & ((IData)(1U) 
                                           << (IData)(vlSelf->__PVT__auto_out_bid)));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__9(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__9\n"); );
    // Body
    vlSelf->__PVT___GEN_1 = ((IData)(vlSelf->__PVT__auto_out_rvalid) 
                             & (IData)(vlSelf->__PVT__auto_in_rready));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__10(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__10\n"); );
    // Body
    vlSelf->__PVT__auto_in_rresp = vlSelf->__PVT__auto_out_rresp;
    vlSelf->__PVT__auto_in_rlast = vlSelf->__PVT__auto_out_rlast;
    vlSelf->__PVT__auto_in_rid = vlSelf->__PVT__auto_out_rid;
    vlSelf->__PVT___rsel_T_1 = (0xffffU & ((IData)(1U) 
                                           << (IData)(vlSelf->__PVT__auto_out_rid)));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__11(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__11\n"); );
    // Body
    vlSelf->__PVT__auto_in_rdata = vlSelf->__PVT__auto_out_rdata;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__12(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__12\n"); );
    // Body
    vlSelf->__PVT__auto_out_araddr = vlSelf->__PVT__auto_in_araddr;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__13(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__13\n"); );
    // Body
    vlSelf->__PVT__auto_out_arvalid = ((IData)(vlSelf->__PVT__auto_in_arvalid) 
                                       & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___GEN), (IData)(vlSelf->__PVT__auto_in_arid)));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__14(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__14\n"); );
    // Body
    vlSelf->__PVT__auto_out_awaddr = vlSelf->__PVT__auto_in_awaddr;
    vlSelf->__PVT__auto_out_wlast = vlSelf->__PVT__auto_in_wlast;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__15(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__15\n"); );
    // Body
    vlSelf->__PVT__auto_in_becho_real_last = (1U & 
                                              VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___GEN_6), (IData)(vlSelf->__PVT__auto_out_bid)));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__17(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__17\n"); );
    // Body
    vlSelf->__PVT__auto_in_recho_real_last = (1U & 
                                              VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___GEN_0), (IData)(vlSelf->__PVT__auto_out_rid)));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__19(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__19\n"); );
    // Body
    vlSelf->__PVT__auto_out_wvalid = vlSelf->__PVT__auto_in_wvalid;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__20(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__20\n"); );
    // Body
    vlSelf->__PVT__auto_out_awvalid = ((IData)(vlSelf->__PVT__auto_in_awvalid) 
                                       & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___GEN_3), (IData)(vlSelf->__PVT__auto_in_awid)));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__22(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__22\n"); );
    // Body
    vlSelf->__PVT__auto_in_arready = ((IData)(vlSelf->__PVT__auto_out_arready) 
                                      & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___GEN), (IData)(vlSelf->__PVT__auto_in_arid)));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__23(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__23\n"); );
    // Body
    vlSelf->__PVT__auto_in_wready = vlSelf->__PVT__auto_out_wready;
}
