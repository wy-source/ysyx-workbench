// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4Fragmenter.h"
#include "VysyxSoCFull__Syms.h"

VL_ATTR_COLD void VysyxSoCFull_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__0(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__0\n"); );
    // Body
    vlSelf->__PVT___GEN = VL_CONCAT_III(32,2,30, (IData)(vlSelf->__PVT__error_15), 
                                        VL_CONCAT_III(30,2,28, (IData)(vlSelf->__PVT__error_14), 
                                                      VL_CONCAT_III(28,2,26, (IData)(vlSelf->__PVT__error_13), 
                                                                    VL_CONCAT_III(26,2,24, (IData)(vlSelf->__PVT__error_12), 
                                                                                VL_CONCAT_III(24,2,22, (IData)(vlSelf->__PVT__error_11), 
                                                                                VL_CONCAT_III(22,2,20, (IData)(vlSelf->__PVT__error_10), 
                                                                                VL_CONCAT_III(20,2,18, (IData)(vlSelf->__PVT__error_9), 
                                                                                VL_CONCAT_III(18,2,16, (IData)(vlSelf->__PVT__error_8), 
                                                                                VL_CONCAT_III(16,2,14, (IData)(vlSelf->__PVT__error_7), 
                                                                                VL_CONCAT_III(14,2,12, (IData)(vlSelf->__PVT__error_6), 
                                                                                VL_CONCAT_III(12,2,10, (IData)(vlSelf->__PVT__error_5), 
                                                                                VL_CONCAT_III(10,2,8, (IData)(vlSelf->__PVT__error_4), 
                                                                                VL_CONCAT_III(8,2,6, (IData)(vlSelf->__PVT__error_3), 
                                                                                VL_CONCAT_III(6,2,4, (IData)(vlSelf->__PVT__error_2), 
                                                                                VL_CONCAT_III(4,2,2, (IData)(vlSelf->__PVT__error_1), (IData)(vlSelf->__PVT__error_0))))))))))))))));
    vlSelf->__PVT__w_idle = (0U == (IData)(vlSelf->__PVT__w_counter));
    vlSelf->__PVT__auto_in_arready = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_ready;
    vlSelf->__PVT__auto_in_awready = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_ready;
    vlSelf->__PVT__auto_in_wready = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_ready;
    vlSelf->__PVT___in_awready_T = ((IData)(vlSelf->__PVT__w_idle) 
                                    | (IData)(vlSelf->__PVT__wbeats_latched));
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__1(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__1\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__clock 
        = vlSelf->__PVT__clock;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__2(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_bits_last 
        = vlSelf->__PVT__auto_in_wlast;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_bits_burst 
        = vlSelf->__PVT__auto_in_arburst;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_bits_burst 
        = vlSelf->__PVT__auto_in_awburst;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_bits_len 
        = vlSelf->__PVT__auto_in_arlen;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_bits_len 
        = vlSelf->__PVT__auto_in_awlen;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_bits_id 
        = vlSelf->__PVT__auto_in_arid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_bits_id 
        = vlSelf->__PVT__auto_in_awid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_bits_size 
        = vlSelf->__PVT__auto_in_arsize;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_bits_size 
        = vlSelf->__PVT__auto_in_awsize;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__3(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__3\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_valid 
        = vlSelf->__PVT__auto_in_arvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_valid 
        = vlSelf->__PVT__auto_in_wvalid;
    vlSelf->__PVT__auto_out_rready = vlSelf->__PVT__auto_in_rready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_valid 
        = vlSelf->__PVT__auto_in_awvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_bits_strb 
        = vlSelf->__PVT__auto_in_wstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_bits_data 
        = vlSelf->__PVT__auto_in_wdata;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_bits_addr 
        = vlSelf->__PVT__auto_in_araddr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_bits_addr 
        = vlSelf->__PVT__auto_in_awaddr;
    vlSelf->__PVT__auto_in_rvalid = vlSelf->__PVT__auto_out_rvalid;
    vlSelf->__PVT___in_wdeq_q_io_deq_bits_last = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_last;
    vlSelf->__PVT___deq_q_io_deq_bits_burst = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_burst;
    vlSelf->__PVT___deq_q_io_deq_bits_len = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_len;
    vlSelf->__PVT__auto_out_arid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id;
    vlSelf->__PVT___deq_q_io_deq_bits_size = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_size;
    vlSelf->__PVT___deq_q_1_io_deq_bits_burst = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_burst;
    vlSelf->__PVT___deq_q_1_io_deq_bits_len = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_len;
    vlSelf->__PVT__auto_out_awid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id;
    vlSelf->__PVT___deq_q_1_io_deq_bits_size = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_size;
    vlSelf->__PVT__auto_out_arburst = vlSelf->__PVT___deq_q_io_deq_bits_burst;
    vlSelf->__PVT__len = ((IData)(vlSelf->__PVT__busy)
                           ? (IData)(vlSelf->__PVT__r_len)
                           : (IData)(vlSelf->__PVT___deq_q_io_deq_bits_len));
    vlSelf->__PVT__auto_out_arsize = vlSelf->__PVT___deq_q_io_deq_bits_size;
    vlSelf->__PVT___out_bits_addr_T_1 = (0x1ffU & ((IData)(3U) 
                                                   << (IData)(vlSelf->__PVT___deq_q_io_deq_bits_size)));
    vlSelf->__PVT__auto_out_awburst = vlSelf->__PVT___deq_q_1_io_deq_bits_burst;
    vlSelf->__PVT__len_1 = ((IData)(vlSelf->__PVT__busy_1)
                             ? (IData)(vlSelf->__PVT__r_len_1)
                             : (IData)(vlSelf->__PVT___deq_q_1_io_deq_bits_len));
    vlSelf->__PVT__auto_out_awsize = vlSelf->__PVT___deq_q_1_io_deq_bits_size;
    vlSelf->__PVT___out_bits_addr_T_7 = (0x1ffU & ((IData)(3U) 
                                                   << (IData)(vlSelf->__PVT___deq_q_1_io_deq_bits_size)));
    vlSelf->__PVT__auto_out_arecho_real_last = (1U 
                                                & (~ 
                                                   VL_REDOR_I((IData)(vlSelf->__PVT__len))));
    vlSelf->__PVT__auto_out_awecho_real_last = (1U 
                                                & (~ 
                                                   VL_REDOR_I((IData)(vlSelf->__PVT__len_1))));
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__4(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__4\n"); );
    // Body
    vlSelf->__PVT__auto_in_rresp = vlSelf->__PVT__auto_out_rresp;
    vlSelf->__PVT__auto_in_rdata = vlSelf->__PVT__auto_out_rdata;
    vlSelf->__PVT__auto_in_bid = vlSelf->__PVT__auto_out_bid;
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
    vlSelf->__PVT__auto_in_bvalid = ((IData)(vlSelf->__PVT__auto_out_bvalid) 
                                     & (IData)(vlSelf->__PVT__auto_out_becho_real_last));
    vlSelf->__PVT__nodeOut_bready = (1U & ((IData)(vlSelf->__PVT__auto_in_bready) 
                                           | (~ (IData)(vlSelf->__PVT__auto_out_becho_real_last))));
    vlSelf->__PVT__auto_in_rid = vlSelf->__PVT__auto_out_rid;
    vlSelf->__PVT__auto_in_rlast = ((IData)(vlSelf->__PVT__auto_out_rlast) 
                                    & (IData)(vlSelf->__PVT__auto_out_recho_real_last));
    vlSelf->__PVT___deq_q_io_deq_bits_addr = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_addr;
    vlSelf->__PVT___deq_q_io_deq_valid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_valid;
    vlSelf->__PVT__auto_out_wstrb = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_strb;
    vlSelf->__PVT__auto_out_wdata = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_data;
    vlSelf->__PVT___in_wdeq_q_io_deq_valid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_valid;
    vlSelf->__PVT___deq_q_1_io_deq_bits_addr = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_addr;
    vlSelf->__PVT___deq_q_1_io_deq_valid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_valid;
    vlSelf->__PVT__auto_out_bready = vlSelf->__PVT__nodeOut_bready;
    vlSelf->__PVT__addr = ((IData)(vlSelf->__PVT__busy)
                            ? vlSelf->__PVT__r_addr
                            : vlSelf->__PVT___deq_q_io_deq_bits_addr);
    vlSelf->__PVT__auto_out_arvalid = vlSelf->__PVT___deq_q_io_deq_valid;
    vlSelf->__PVT__addr_1 = ((IData)(vlSelf->__PVT__busy_1)
                              ? vlSelf->__PVT__r_addr_1
                              : vlSelf->__PVT___deq_q_1_io_deq_bits_addr);
    vlSelf->__PVT__wbeats_valid = ((IData)(vlSelf->__PVT___deq_q_1_io_deq_valid) 
                                   & (~ (IData)(vlSelf->__PVT__wbeats_latched)));
    vlSelf->__PVT__nodeOut_awvalid = ((IData)(vlSelf->__PVT___deq_q_1_io_deq_valid) 
                                      & (IData)(vlSelf->__PVT___in_awready_T));
    vlSelf->__PVT___out_bits_addr_T = (~ vlSelf->__PVT__addr);
    vlSelf->__PVT___out_bits_addr_T_6 = (~ vlSelf->__PVT__addr_1);
    vlSelf->__PVT__w_todo = ((IData)(vlSelf->__PVT__w_idle)
                              ? VL_EXTEND_II(9,1, (IData)(vlSelf->__PVT__wbeats_valid))
                              : (IData)(vlSelf->__PVT__w_counter));
    vlSelf->__PVT__nodeOut_wvalid = ((IData)(vlSelf->__PVT___in_wdeq_q_io_deq_valid) 
                                     & ((~ (IData)(vlSelf->__PVT__w_idle)) 
                                        | (IData)(vlSelf->__PVT__wbeats_valid)));
    vlSelf->__PVT__auto_out_awvalid = vlSelf->__PVT__nodeOut_awvalid;
    vlSelf->__PVT__auto_out_araddr = (~ VL_CONCAT_III(32,30,2, 
                                                      (0x3fffffffU 
                                                       & VL_SEL_IIII(32, vlSelf->__PVT___out_bits_addr_T, 2U, 0x1eU)), 
                                                      (3U 
                                                       & (VL_SEL_IIII(32, vlSelf->__PVT___out_bits_addr_T, 0U, 2U) 
                                                          | (~ 
                                                             VL_SEL_IIII(9, (IData)(vlSelf->__PVT___out_bits_addr_T_1), 0U, 2U))))));
    vlSelf->__PVT__auto_out_awaddr = (~ VL_CONCAT_III(32,30,2, 
                                                      (0x3fffffffU 
                                                       & VL_SEL_IIII(32, vlSelf->__PVT___out_bits_addr_T_6, 2U, 0x1eU)), 
                                                      (3U 
                                                       & (VL_SEL_IIII(32, vlSelf->__PVT___out_bits_addr_T_6, 0U, 2U) 
                                                          | (~ 
                                                             VL_SEL_IIII(9, (IData)(vlSelf->__PVT___out_bits_addr_T_7), 0U, 2U))))));
    vlSelf->__PVT__w_last = (1U == (IData)(vlSelf->__PVT__w_todo));
    vlSelf->__PVT__auto_out_wvalid = vlSelf->__PVT__nodeOut_wvalid;
    vlSelf->__PVT__auto_out_wlast = vlSelf->__PVT__w_last;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__5(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__5\n"); );
    // Body
    vlSelf->__Vcellinp__deq_q__io_deq_ready = ((IData)(vlSelf->__PVT__auto_out_arready) 
                                               & (~ 
                                                  VL_REDOR_I((IData)(vlSelf->__PVT__len))));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__deq_q__io_deq_ready;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__6(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__6\n"); );
    // Body
    vlSelf->__PVT___wcounter_T = ((IData)(vlSelf->__PVT__auto_out_wready) 
                                  & (IData)(vlSelf->__PVT__nodeOut_wvalid));
    vlSelf->__Vcellinp__in_wdeq_q__io_deq_ready = ((IData)(vlSelf->__PVT__auto_out_wready) 
                                                   & ((~ (IData)(vlSelf->__PVT__w_idle)) 
                                                      | (IData)(vlSelf->__PVT__wbeats_valid)));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__in_wdeq_q__io_deq_ready;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__7(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__7\n"); );
    // Body
    vlSelf->__PVT__in_awready = ((IData)(vlSelf->__PVT__auto_out_awready) 
                                 & (IData)(vlSelf->__PVT___in_awready_T));
    vlSelf->__Vcellinp__deq_q_1__io_deq_ready = ((IData)(vlSelf->__PVT__in_awready) 
                                                 & (~ 
                                                    VL_REDOR_I((IData)(vlSelf->__PVT__len_1))));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__deq_q_1__io_deq_ready;
}
