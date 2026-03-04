// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4Fragmenter.h"

VL_ATTR_COLD void VysyxSoCFull_AXI4Fragmenter___eval_initial__TOP__ysyxSoCFull__asic__axi4frag(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___eval_initial__TOP__ysyxSoCFull__asic__axi4frag\n"); );
}

VL_ATTR_COLD void VysyxSoCFull_AXI4Fragmenter___ctor_var_reset(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__auto_in_awready = 0;
    vlSelf->__PVT__auto_in_awvalid = 0;
    vlSelf->__PVT__auto_in_awid = 0;
    vlSelf->__PVT__auto_in_awaddr = 0;
    vlSelf->__PVT__auto_in_awlen = 0;
    vlSelf->__PVT__auto_in_awsize = 0;
    vlSelf->__PVT__auto_in_awburst = 0;
    vlSelf->__PVT__auto_in_wready = 0;
    vlSelf->__PVT__auto_in_wvalid = 0;
    vlSelf->__PVT__auto_in_wdata = 0;
    vlSelf->__PVT__auto_in_wstrb = 0;
    vlSelf->__PVT__auto_in_wlast = 0;
    vlSelf->__PVT__auto_in_bready = 0;
    vlSelf->__PVT__auto_in_bvalid = 0;
    vlSelf->__PVT__auto_in_bid = 0;
    vlSelf->__PVT__auto_in_bresp = 0;
    vlSelf->__PVT__auto_in_arready = 0;
    vlSelf->__PVT__auto_in_arvalid = 0;
    vlSelf->__PVT__auto_in_arid = 0;
    vlSelf->__PVT__auto_in_araddr = 0;
    vlSelf->__PVT__auto_in_arlen = 0;
    vlSelf->__PVT__auto_in_arsize = 0;
    vlSelf->__PVT__auto_in_arburst = 0;
    vlSelf->__PVT__auto_in_rready = 0;
    vlSelf->__PVT__auto_in_rvalid = 0;
    vlSelf->__PVT__auto_in_rid = 0;
    vlSelf->__PVT__auto_in_rdata = 0;
    vlSelf->__PVT__auto_in_rresp = 0;
    vlSelf->__PVT__auto_in_rlast = 0;
    vlSelf->__PVT__auto_out_awready = 0;
    vlSelf->__PVT__auto_out_awvalid = 0;
    vlSelf->__PVT__auto_out_awid = 0;
    vlSelf->__PVT__auto_out_awaddr = 0;
    vlSelf->__PVT__auto_out_awsize = 0;
    vlSelf->__PVT__auto_out_awburst = 0;
    vlSelf->__PVT__auto_out_awecho_real_last = 0;
    vlSelf->__PVT__auto_out_wready = 0;
    vlSelf->__PVT__auto_out_wvalid = 0;
    vlSelf->__PVT__auto_out_wdata = 0;
    vlSelf->__PVT__auto_out_wstrb = 0;
    vlSelf->__PVT__auto_out_wlast = 0;
    vlSelf->__PVT__auto_out_bready = 0;
    vlSelf->__PVT__auto_out_bvalid = 0;
    vlSelf->__PVT__auto_out_bid = 0;
    vlSelf->__PVT__auto_out_bresp = 0;
    vlSelf->__PVT__auto_out_becho_real_last = 0;
    vlSelf->__PVT__auto_out_arready = 0;
    vlSelf->__PVT__auto_out_arvalid = 0;
    vlSelf->__PVT__auto_out_arid = 0;
    vlSelf->__PVT__auto_out_araddr = 0;
    vlSelf->__PVT__auto_out_arsize = 0;
    vlSelf->__PVT__auto_out_arburst = 0;
    vlSelf->__PVT__auto_out_arecho_real_last = 0;
    vlSelf->__PVT__auto_out_rready = 0;
    vlSelf->__PVT__auto_out_rvalid = 0;
    vlSelf->__PVT__auto_out_rid = 0;
    vlSelf->__PVT__auto_out_rdata = 0;
    vlSelf->__PVT__auto_out_rresp = 0;
    vlSelf->__PVT__auto_out_recho_real_last = 0;
    vlSelf->__PVT__auto_out_rlast = 0;
    vlSelf->__PVT__nodeOut_wvalid = 0;
    vlSelf->__PVT__w_idle = 0;
    vlSelf->__PVT__in_awready = 0;
    vlSelf->__PVT___in_wdeq_q_io_deq_valid = 0;
    vlSelf->__PVT___in_wdeq_q_io_deq_bits_last = 0;
    vlSelf->__PVT___deq_q_1_io_deq_valid = 0;
    vlSelf->__PVT___deq_q_1_io_deq_bits_addr = 0;
    vlSelf->__PVT___deq_q_1_io_deq_bits_len = 0;
    vlSelf->__PVT___deq_q_1_io_deq_bits_size = 0;
    vlSelf->__PVT___deq_q_1_io_deq_bits_burst = 0;
    vlSelf->__PVT___deq_q_io_deq_valid = 0;
    vlSelf->__PVT___deq_q_io_deq_bits_addr = 0;
    vlSelf->__PVT___deq_q_io_deq_bits_len = 0;
    vlSelf->__PVT___deq_q_io_deq_bits_size = 0;
    vlSelf->__PVT___deq_q_io_deq_bits_burst = 0;
    vlSelf->__PVT__busy = 0;
    vlSelf->__PVT__r_addr = 0;
    vlSelf->__PVT__r_len = 0;
    vlSelf->__PVT__len = 0;
    vlSelf->__PVT__addr = 0;
    vlSelf->__PVT___out_bits_addr_T = 0;
    vlSelf->__PVT___out_bits_addr_T_1 = 0;
    vlSelf->__PVT__busy_1 = 0;
    vlSelf->__PVT__r_addr_1 = 0;
    vlSelf->__PVT__r_len_1 = 0;
    vlSelf->__PVT__len_1 = 0;
    vlSelf->__PVT__addr_1 = 0;
    vlSelf->__PVT___out_bits_addr_T_6 = 0;
    vlSelf->__PVT___out_bits_addr_T_7 = 0;
    vlSelf->__PVT__wbeats_latched = 0;
    vlSelf->__PVT___in_awready_T = 0;
    vlSelf->__PVT__nodeOut_awvalid = 0;
    vlSelf->__PVT__wbeats_valid = 0;
    vlSelf->__PVT__w_counter = 0;
    vlSelf->__PVT__w_todo = 0;
    vlSelf->__PVT__w_last = 0;
    vlSelf->__PVT___wcounter_T = 0;
    vlSelf->__PVT__nodeOut_bready = 0;
    vlSelf->__PVT__error_0 = 0;
    vlSelf->__PVT__error_1 = 0;
    vlSelf->__PVT__error_2 = 0;
    vlSelf->__PVT__error_3 = 0;
    vlSelf->__PVT__error_4 = 0;
    vlSelf->__PVT__error_5 = 0;
    vlSelf->__PVT__error_6 = 0;
    vlSelf->__PVT__error_7 = 0;
    vlSelf->__PVT__error_8 = 0;
    vlSelf->__PVT__error_9 = 0;
    vlSelf->__PVT__error_10 = 0;
    vlSelf->__PVT__error_11 = 0;
    vlSelf->__PVT__error_12 = 0;
    vlSelf->__PVT__error_13 = 0;
    vlSelf->__PVT__error_14 = 0;
    vlSelf->__PVT__error_15 = 0;
    vlSelf->__PVT___GEN = 0;
    vlSelf->__Vcellinp__deq_q__io_deq_ready = 0;
    vlSelf->__Vcellinp__deq_q_1__io_deq_ready = 0;
    vlSelf->__Vcellinp__in_wdeq_q__io_deq_ready = 0;
    vlSelf->__PVT__unnamedblk1__DOT___GEN_0 = 0;
    vlSelf->__PVT__unnamedblk1__DOT___GEN_1 = 0;
    vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2 = 0;
    vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3 = 0;
    vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT___inc_addr_T_1 = 0;
    vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT___wrapMask_T_1 = 0;
    vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT___mux_addr_T_1 = 0;
    vlSelf->__PVT__unnamedblk1__DOT__unnamedblk4__DOT___inc_addr_T_3 = 0;
    vlSelf->__PVT__unnamedblk1__DOT__unnamedblk4__DOT___wrapMask_T_3 = 0;
    vlSelf->__PVT__unnamedblk1__DOT__unnamedblk4__DOT___mux_addr_T_6 = 0;
    vlSelf->__Vdly__busy = 0;
    vlSelf->__Vdly__busy_1 = 0;
    vlSelf->__Vdly__wbeats_latched = 0;
    vlSelf->__Vdly__w_counter = 0;
    vlSelf->__Vdly__error_0 = 0;
    vlSelf->__Vdly__error_1 = 0;
    vlSelf->__Vdly__error_2 = 0;
    vlSelf->__Vdly__error_3 = 0;
    vlSelf->__Vdly__error_4 = 0;
    vlSelf->__Vdly__error_5 = 0;
    vlSelf->__Vdly__error_6 = 0;
    vlSelf->__Vdly__error_7 = 0;
    vlSelf->__Vdly__error_8 = 0;
    vlSelf->__Vdly__error_9 = 0;
    vlSelf->__Vdly__error_10 = 0;
    vlSelf->__Vdly__error_11 = 0;
    vlSelf->__Vdly__error_12 = 0;
    vlSelf->__Vdly__error_13 = 0;
    vlSelf->__Vdly__error_14 = 0;
    vlSelf->__Vdly__error_15 = 0;
    vlSelf->__Vdly__r_addr = 0;
    vlSelf->__Vdly__r_len = 0;
    vlSelf->__Vdly__r_addr_1 = 0;
    vlSelf->__Vdly__r_len_1 = 0;
}
