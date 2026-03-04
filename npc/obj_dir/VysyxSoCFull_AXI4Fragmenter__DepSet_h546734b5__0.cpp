// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4Fragmenter.h"

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__2(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__2\n"); );
    // Body
    vlSelf->__PVT__auto_in_rvalid = vlSelf->__PVT__auto_out_rvalid;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__3(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__3\n"); );
    // Body
    vlSelf->__PVT__len = ((IData)(vlSelf->__PVT__busy)
                           ? (IData)(vlSelf->__PVT__r_len)
                           : (IData)(vlSelf->__PVT___deq_q_io_deq_bits_len));
    vlSelf->__PVT__auto_out_arecho_real_last = (1U 
                                                & (~ 
                                                   VL_REDOR_I((IData)(vlSelf->__PVT__len))));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__4(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__4\n"); );
    // Body
    vlSelf->__PVT__len_1 = ((IData)(vlSelf->__PVT__busy_1)
                             ? (IData)(vlSelf->__PVT__r_len_1)
                             : (IData)(vlSelf->__PVT___deq_q_1_io_deq_bits_len));
    vlSelf->__PVT__auto_out_awecho_real_last = (1U 
                                                & (~ 
                                                   VL_REDOR_I((IData)(vlSelf->__PVT__len_1))));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__8(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__8\n"); );
    // Body
    vlSelf->__PVT__auto_in_bid = vlSelf->__PVT__auto_out_bid;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__9(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__9\n"); );
    // Body
    vlSelf->__PVT__auto_in_rresp = vlSelf->__PVT__auto_out_rresp;
    vlSelf->__PVT__auto_in_rid = vlSelf->__PVT__auto_out_rid;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__10(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__10\n"); );
    // Body
    vlSelf->__PVT__auto_in_rdata = vlSelf->__PVT__auto_out_rdata;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__11(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__11\n"); );
    // Body
    vlSelf->__PVT__addr = ((IData)(vlSelf->__PVT__busy)
                            ? vlSelf->__PVT__r_addr
                            : vlSelf->__PVT___deq_q_io_deq_bits_addr);
    vlSelf->__PVT___out_bits_addr_T = (~ vlSelf->__PVT__addr);
    vlSelf->__PVT__auto_out_araddr = (~ VL_CONCAT_III(32,30,2, 
                                                      (0x3fffffffU 
                                                       & VL_SEL_IIII(32, vlSelf->__PVT___out_bits_addr_T, 2U, 0x1eU)), 
                                                      (3U 
                                                       & (VL_SEL_IIII(32, vlSelf->__PVT___out_bits_addr_T, 0U, 2U) 
                                                          | (~ 
                                                             VL_SEL_IIII(9, (IData)(vlSelf->__PVT___out_bits_addr_T_1), 0U, 2U))))));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__12(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__12\n"); );
    // Body
    vlSelf->__PVT__addr_1 = ((IData)(vlSelf->__PVT__busy_1)
                              ? vlSelf->__PVT__r_addr_1
                              : vlSelf->__PVT___deq_q_1_io_deq_bits_addr);
    vlSelf->__PVT__wbeats_valid = ((IData)(vlSelf->__PVT___deq_q_1_io_deq_valid) 
                                   & (~ (IData)(vlSelf->__PVT__wbeats_latched)));
    vlSelf->__PVT__nodeOut_awvalid = ((IData)(vlSelf->__PVT___deq_q_1_io_deq_valid) 
                                      & (IData)(vlSelf->__PVT___in_awready_T));
    vlSelf->__PVT___out_bits_addr_T_6 = (~ vlSelf->__PVT__addr_1);
    vlSelf->__PVT__w_todo = ((IData)(vlSelf->__PVT__w_idle)
                              ? VL_EXTEND_II(9,1, (IData)(vlSelf->__PVT__wbeats_valid))
                              : (IData)(vlSelf->__PVT__w_counter));
    vlSelf->__PVT__auto_out_awvalid = vlSelf->__PVT__nodeOut_awvalid;
    vlSelf->__PVT__auto_out_awaddr = (~ VL_CONCAT_III(32,30,2, 
                                                      (0x3fffffffU 
                                                       & VL_SEL_IIII(32, vlSelf->__PVT___out_bits_addr_T_6, 2U, 0x1eU)), 
                                                      (3U 
                                                       & (VL_SEL_IIII(32, vlSelf->__PVT___out_bits_addr_T_6, 0U, 2U) 
                                                          | (~ 
                                                             VL_SEL_IIII(9, (IData)(vlSelf->__PVT___out_bits_addr_T_7), 0U, 2U))))));
    vlSelf->__PVT__w_last = (1U == (IData)(vlSelf->__PVT__w_todo));
    vlSelf->__PVT__auto_out_wlast = vlSelf->__PVT__w_last;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__13(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__13\n"); );
    // Body
    vlSelf->__PVT__auto_in_bvalid = ((IData)(vlSelf->__PVT__auto_out_bvalid) 
                                     & (IData)(vlSelf->__PVT__auto_out_becho_real_last));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__14(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__14\n"); );
    // Body
    vlSelf->__PVT__auto_in_bresp = (3U & ((IData)(vlSelf->__PVT__auto_out_bresp) 
                                          | VL_SEL_IIII(32, vlSelf->__PVT___GEN, 
                                                        (0x1fU 
                                                         & VL_SEL_IIII(32, 
                                                                       ((0x1fU 
                                                                         >= 1U)
                                                                         ? 
                                                                        (VL_EXTEND_II(32,4, (IData)(vlSelf->__PVT__auto_out_bid)) 
                                                                         << 1U)
                                                                         : 0U), 0U, 5U)), 2U)));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__15(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__15\n"); );
    // Body
    vlSelf->__PVT__auto_in_rlast = ((IData)(vlSelf->__PVT__auto_out_rlast) 
                                    & (IData)(vlSelf->__PVT__auto_out_recho_real_last));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__16(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__16\n"); );
    // Body
    vlSelf->__PVT__nodeOut_wvalid = ((IData)(vlSelf->__PVT___in_wdeq_q_io_deq_valid) 
                                     & ((~ (IData)(vlSelf->__PVT__w_idle)) 
                                        | (IData)(vlSelf->__PVT__wbeats_valid)));
    vlSelf->__PVT__auto_out_wvalid = vlSelf->__PVT__nodeOut_wvalid;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__17(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__17\n"); );
    // Body
    vlSelf->__PVT__nodeOut_bready = (1U & ((IData)(vlSelf->__PVT__auto_in_bready) 
                                           | (~ (IData)(vlSelf->__PVT__auto_out_becho_real_last))));
    vlSelf->__PVT__auto_out_bready = vlSelf->__PVT__nodeOut_bready;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__20(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__20\n"); );
    // Body
    vlSelf->__PVT___wcounter_T = ((IData)(vlSelf->__PVT__auto_out_wready) 
                                  & (IData)(vlSelf->__PVT__nodeOut_wvalid));
}
