// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4Fragmenter.h"
#include "VysyxSoCFull__Syms.h"

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___ico_sequent__TOP__ysyxSoCFull__asic__axi4frag__0(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___ico_sequent__TOP__ysyxSoCFull__asic__axi4frag__0\n"); );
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

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__0(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__0\n"); );
    // Body
    if (VL_UNLIKELY(((~ (IData)(vlSelf->__PVT__reset)) 
                     & (0U == VL_CONCAT_III(10,1,9, 
                                            (1U & (~ (IData)(vlSelf->__PVT___wcounter_T))), (IData)(vlSelf->__PVT__w_todo)))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:3886: Assertion failed in %NysyxSoCFull.asic.axi4frag: Assertion failed at Fragmenter.scala:181\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("../ysyxSoC/build/ysyxSoCFull.v", 3886, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:3888: Assertion failed in %NysyxSoCFull.asic.axi4frag\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("../ysyxSoC/build/ysyxSoCFull.v", 3888, "");
    }
    if (VL_UNLIKELY((1U & ((~ (IData)(vlSelf->__PVT__reset)) 
                           & (~ (((~ (IData)(vlSelf->__PVT__nodeOut_wvalid)) 
                                  | (~ (IData)(vlSelf->__PVT___in_wdeq_q_io_deq_bits_last))) 
                                 | (IData)(vlSelf->__PVT__w_last))))))) {
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:3892: Assertion failed in %NysyxSoCFull.asic.axi4frag: Assertion failed at Fragmenter.scala:190\n\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("../ysyxSoC/build/ysyxSoCFull.v", 3892, "");
        VL_WRITEF("[%0t] %%Error: ysyxSoCFull.v:3894: Assertion failed in %NysyxSoCFull.asic.axi4frag\n",
                  64,VL_TIME_UNITED_Q(1000),-9,vlSymsp->name());
        Verilated::runFlushCallbacks();
        VL_STOP_MT("../ysyxSoC/build/ysyxSoCFull.v", 3894, "");
    }
    vlSelf->__Vdly__error_15 = vlSelf->__PVT__error_15;
    vlSelf->__Vdly__error_14 = vlSelf->__PVT__error_14;
    vlSelf->__Vdly__error_13 = vlSelf->__PVT__error_13;
    vlSelf->__Vdly__error_12 = vlSelf->__PVT__error_12;
    vlSelf->__Vdly__error_11 = vlSelf->__PVT__error_11;
    vlSelf->__Vdly__error_10 = vlSelf->__PVT__error_10;
    vlSelf->__Vdly__error_9 = vlSelf->__PVT__error_9;
    vlSelf->__Vdly__error_8 = vlSelf->__PVT__error_8;
    vlSelf->__Vdly__error_7 = vlSelf->__PVT__error_7;
    vlSelf->__Vdly__error_6 = vlSelf->__PVT__error_6;
    vlSelf->__Vdly__error_5 = vlSelf->__PVT__error_5;
    vlSelf->__Vdly__error_4 = vlSelf->__PVT__error_4;
    vlSelf->__Vdly__error_3 = vlSelf->__PVT__error_3;
    vlSelf->__Vdly__error_2 = vlSelf->__PVT__error_2;
    vlSelf->__Vdly__error_1 = vlSelf->__PVT__error_1;
    vlSelf->__Vdly__error_0 = vlSelf->__PVT__error_0;
    vlSelf->__Vdly__wbeats_latched = vlSelf->__PVT__wbeats_latched;
    vlSelf->__Vdly__r_len_1 = vlSelf->__PVT__r_len_1;
    vlSelf->__Vdly__r_len = vlSelf->__PVT__r_len;
    vlSelf->__Vdly__w_counter = vlSelf->__PVT__w_counter;
    vlSelf->__Vdly__r_addr = vlSelf->__PVT__r_addr;
    vlSelf->__Vdly__busy = vlSelf->__PVT__busy;
    vlSelf->__Vdly__r_addr_1 = vlSelf->__PVT__r_addr_1;
    vlSelf->__Vdly__busy_1 = vlSelf->__PVT__busy_1;
    vlSelf->__PVT__unnamedblk1__DOT___GEN_0 = ((IData)(vlSelf->__PVT__auto_out_arready) 
                                               & (IData)(vlSelf->__PVT___deq_q_io_deq_valid));
    vlSelf->__PVT__unnamedblk1__DOT___GEN_1 = ((IData)(vlSelf->__PVT__in_awready) 
                                               & (IData)(vlSelf->__PVT___deq_q_1_io_deq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__busy = 0U;
        vlSelf->__Vdly__busy_1 = 0U;
        vlSelf->__Vdly__wbeats_latched = 0U;
        vlSelf->__Vdly__w_counter = 0U;
        vlSelf->__Vdly__error_0 = 0U;
        vlSelf->__Vdly__error_1 = 0U;
        vlSelf->__Vdly__error_2 = 0U;
        vlSelf->__Vdly__error_3 = 0U;
        vlSelf->__Vdly__error_4 = 0U;
        vlSelf->__Vdly__error_5 = 0U;
        vlSelf->__Vdly__error_6 = 0U;
        vlSelf->__Vdly__error_7 = 0U;
        vlSelf->__Vdly__error_8 = 0U;
        vlSelf->__Vdly__error_9 = 0U;
        vlSelf->__Vdly__error_10 = 0U;
        vlSelf->__Vdly__error_11 = 0U;
        vlSelf->__Vdly__error_12 = 0U;
        vlSelf->__Vdly__error_13 = 0U;
        vlSelf->__Vdly__error_14 = 0U;
        vlSelf->__Vdly__error_15 = 0U;
    } else {
        vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2 
            = (0xffffU & ((IData)(1U) << (IData)(vlSelf->__PVT__auto_out_bid)));
        vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3 
            = ((IData)(vlSelf->__PVT__nodeOut_bready) 
               & (IData)(vlSelf->__PVT__auto_out_bvalid));
        if (vlSelf->__PVT__unnamedblk1__DOT___GEN_0) {
            vlSelf->__Vdly__busy = VL_REDOR_I((IData)(vlSelf->__PVT__len));
        }
        if (vlSelf->__PVT__unnamedblk1__DOT___GEN_1) {
            vlSelf->__Vdly__busy_1 = VL_REDOR_I((IData)(vlSelf->__PVT__len_1));
        }
        vlSelf->__Vdly__wbeats_latched = ((~ ((IData)(vlSelf->__PVT__auto_out_awready) 
                                              & (IData)(vlSelf->__PVT__nodeOut_awvalid))) 
                                          & (((IData)(vlSelf->__PVT__wbeats_valid) 
                                              & (IData)(vlSelf->__PVT__w_idle)) 
                                             | (IData)(vlSelf->__PVT__wbeats_latched)));
        vlSelf->__Vdly__w_counter = (0x1ffU & ((IData)(vlSelf->__PVT__w_todo) 
                                               - VL_EXTEND_II(9,1, (IData)(vlSelf->__PVT___wcounter_T))));
        if ((VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2), 0U) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3))) {
            vlSelf->__Vdly__error_0 = ((IData)(vlSelf->__PVT__auto_out_becho_real_last)
                                        ? 0U : ((IData)(vlSelf->__PVT__error_0) 
                                                | (IData)(vlSelf->__PVT__auto_out_bresp)));
        }
        if ((VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2), 1U) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3))) {
            vlSelf->__Vdly__error_1 = ((IData)(vlSelf->__PVT__auto_out_becho_real_last)
                                        ? 0U : ((IData)(vlSelf->__PVT__error_1) 
                                                | (IData)(vlSelf->__PVT__auto_out_bresp)));
        }
        if ((VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2), 2U) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3))) {
            vlSelf->__Vdly__error_2 = ((IData)(vlSelf->__PVT__auto_out_becho_real_last)
                                        ? 0U : ((IData)(vlSelf->__PVT__error_2) 
                                                | (IData)(vlSelf->__PVT__auto_out_bresp)));
        }
        if ((VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2), 3U) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3))) {
            vlSelf->__Vdly__error_3 = ((IData)(vlSelf->__PVT__auto_out_becho_real_last)
                                        ? 0U : ((IData)(vlSelf->__PVT__error_3) 
                                                | (IData)(vlSelf->__PVT__auto_out_bresp)));
        }
        if ((VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2), 4U) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3))) {
            vlSelf->__Vdly__error_4 = ((IData)(vlSelf->__PVT__auto_out_becho_real_last)
                                        ? 0U : ((IData)(vlSelf->__PVT__error_4) 
                                                | (IData)(vlSelf->__PVT__auto_out_bresp)));
        }
        if ((VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2), 5U) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3))) {
            vlSelf->__Vdly__error_5 = ((IData)(vlSelf->__PVT__auto_out_becho_real_last)
                                        ? 0U : ((IData)(vlSelf->__PVT__error_5) 
                                                | (IData)(vlSelf->__PVT__auto_out_bresp)));
        }
        if ((VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2), 6U) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3))) {
            vlSelf->__Vdly__error_6 = ((IData)(vlSelf->__PVT__auto_out_becho_real_last)
                                        ? 0U : ((IData)(vlSelf->__PVT__error_6) 
                                                | (IData)(vlSelf->__PVT__auto_out_bresp)));
        }
        if ((VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2), 7U) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3))) {
            vlSelf->__Vdly__error_7 = ((IData)(vlSelf->__PVT__auto_out_becho_real_last)
                                        ? 0U : ((IData)(vlSelf->__PVT__error_7) 
                                                | (IData)(vlSelf->__PVT__auto_out_bresp)));
        }
        if ((VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2), 8U) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3))) {
            vlSelf->__Vdly__error_8 = ((IData)(vlSelf->__PVT__auto_out_becho_real_last)
                                        ? 0U : ((IData)(vlSelf->__PVT__error_8) 
                                                | (IData)(vlSelf->__PVT__auto_out_bresp)));
        }
        if ((VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2), 9U) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3))) {
            vlSelf->__Vdly__error_9 = ((IData)(vlSelf->__PVT__auto_out_becho_real_last)
                                        ? 0U : ((IData)(vlSelf->__PVT__error_9) 
                                                | (IData)(vlSelf->__PVT__auto_out_bresp)));
        }
        if ((VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2), 0xaU) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3))) {
            vlSelf->__Vdly__error_10 = ((IData)(vlSelf->__PVT__auto_out_becho_real_last)
                                         ? 0U : ((IData)(vlSelf->__PVT__error_10) 
                                                 | (IData)(vlSelf->__PVT__auto_out_bresp)));
        }
        if ((VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2), 0xbU) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3))) {
            vlSelf->__Vdly__error_11 = ((IData)(vlSelf->__PVT__auto_out_becho_real_last)
                                         ? 0U : ((IData)(vlSelf->__PVT__error_11) 
                                                 | (IData)(vlSelf->__PVT__auto_out_bresp)));
        }
        if ((VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2), 0xcU) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3))) {
            vlSelf->__Vdly__error_12 = ((IData)(vlSelf->__PVT__auto_out_becho_real_last)
                                         ? 0U : ((IData)(vlSelf->__PVT__error_12) 
                                                 | (IData)(vlSelf->__PVT__auto_out_bresp)));
        }
        if ((VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2), 0xdU) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3))) {
            vlSelf->__Vdly__error_13 = ((IData)(vlSelf->__PVT__auto_out_becho_real_last)
                                         ? 0U : ((IData)(vlSelf->__PVT__error_13) 
                                                 | (IData)(vlSelf->__PVT__auto_out_bresp)));
        }
        if ((VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2), 0xeU) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3))) {
            vlSelf->__Vdly__error_14 = ((IData)(vlSelf->__PVT__auto_out_becho_real_last)
                                         ? 0U : ((IData)(vlSelf->__PVT__error_14) 
                                                 | (IData)(vlSelf->__PVT__auto_out_bresp)));
        }
        if ((VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_2), 0xfU) 
             & (IData)(vlSelf->__PVT__unnamedblk1__DOT__unnamedblk2__DOT___GEN_3))) {
            vlSelf->__Vdly__error_15 = ((IData)(vlSelf->__PVT__auto_out_becho_real_last)
                                         ? 0U : ((IData)(vlSelf->__PVT__error_15) 
                                                 | (IData)(vlSelf->__PVT__auto_out_bresp)));
        }
    }
    if (vlSelf->__PVT__unnamedblk1__DOT___GEN_0) {
        vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT___inc_addr_T_1 
            = (vlSelf->__PVT__addr + VL_EXTEND_II(32,16, 
                                                  (0xffffU 
                                                   & ((IData)(1U) 
                                                      << (IData)(vlSelf->__PVT___deq_q_io_deq_bits_size)))));
        vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT___wrapMask_T_1 
            = (0x7fffffU & (VL_CONCAT_III(23,15,8, 
                                          VL_EXTEND_II(15,8, (IData)(vlSelf->__PVT___deq_q_io_deq_bits_len)), 0xffU) 
                            << (IData)(vlSelf->__PVT___deq_q_io_deq_bits_size)));
        vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT___mux_addr_T_1 
            = (~ vlSelf->__PVT___deq_q_io_deq_bits_addr);
        vlSelf->__Vdly__r_addr = ((0U == (IData)(vlSelf->__PVT___deq_q_io_deq_bits_burst))
                                   ? vlSelf->__PVT___deq_q_io_deq_bits_addr
                                   : ((2U == (IData)(vlSelf->__PVT___deq_q_io_deq_bits_burst))
                                       ? (VL_EXTEND_II(32,15, 
                                                       (0x7fffU 
                                                        & (VL_SEL_IIII(32, vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT___inc_addr_T_1, 0U, 0xfU) 
                                                           & VL_SEL_IIII(23, vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT___wrapMask_T_1, 8U, 0xfU)))) 
                                          | (~ VL_CONCAT_III(32,17,15, 
                                                             (0x1ffffU 
                                                              & VL_SEL_IIII(32, vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT___mux_addr_T_1, 0xfU, 0x11U)), 
                                                             (0x7fffU 
                                                              & (VL_SEL_IIII(32, vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT___mux_addr_T_1, 0U, 0xfU) 
                                                                 | VL_SEL_IIII(23, vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT___wrapMask_T_1, 8U, 0xfU))))))
                                       : vlSelf->__PVT__unnamedblk1__DOT__unnamedblk3__DOT___inc_addr_T_1));
        vlSelf->__Vdly__r_len = (0xffU & ((IData)(vlSelf->__PVT__len) 
                                          - (IData)(1U)));
    }
    if (vlSelf->__PVT__unnamedblk1__DOT___GEN_1) {
        vlSelf->__PVT__unnamedblk1__DOT__unnamedblk4__DOT___inc_addr_T_3 
            = (vlSelf->__PVT__addr_1 + VL_EXTEND_II(32,16, 
                                                    (0xffffU 
                                                     & ((IData)(1U) 
                                                        << (IData)(vlSelf->__PVT___deq_q_1_io_deq_bits_size)))));
        vlSelf->__PVT__unnamedblk1__DOT__unnamedblk4__DOT___wrapMask_T_3 
            = (0x7fffffU & (VL_CONCAT_III(23,15,8, 
                                          VL_EXTEND_II(15,8, (IData)(vlSelf->__PVT___deq_q_1_io_deq_bits_len)), 0xffU) 
                            << (IData)(vlSelf->__PVT___deq_q_1_io_deq_bits_size)));
        vlSelf->__PVT__unnamedblk1__DOT__unnamedblk4__DOT___mux_addr_T_6 
            = (~ vlSelf->__PVT___deq_q_1_io_deq_bits_addr);
        vlSelf->__Vdly__r_addr_1 = ((0U == (IData)(vlSelf->__PVT___deq_q_1_io_deq_bits_burst))
                                     ? vlSelf->__PVT___deq_q_1_io_deq_bits_addr
                                     : ((2U == (IData)(vlSelf->__PVT___deq_q_1_io_deq_bits_burst))
                                         ? (VL_EXTEND_II(32,15, 
                                                         (0x7fffU 
                                                          & (VL_SEL_IIII(32, vlSelf->__PVT__unnamedblk1__DOT__unnamedblk4__DOT___inc_addr_T_3, 0U, 0xfU) 
                                                             & VL_SEL_IIII(23, vlSelf->__PVT__unnamedblk1__DOT__unnamedblk4__DOT___wrapMask_T_3, 8U, 0xfU)))) 
                                            | (~ VL_CONCAT_III(32,17,15, 
                                                               (0x1ffffU 
                                                                & VL_SEL_IIII(32, vlSelf->__PVT__unnamedblk1__DOT__unnamedblk4__DOT___mux_addr_T_6, 0xfU, 0x11U)), 
                                                               (0x7fffU 
                                                                & (VL_SEL_IIII(32, vlSelf->__PVT__unnamedblk1__DOT__unnamedblk4__DOT___mux_addr_T_6, 0U, 0xfU) 
                                                                   | VL_SEL_IIII(23, vlSelf->__PVT__unnamedblk1__DOT__unnamedblk4__DOT___wrapMask_T_3, 8U, 0xfU))))))
                                         : vlSelf->__PVT__unnamedblk1__DOT__unnamedblk4__DOT___inc_addr_T_3));
        vlSelf->__Vdly__r_len_1 = (0xffU & ((IData)(vlSelf->__PVT__len_1) 
                                            - (IData)(1U)));
    }
    vlSelf->__PVT__r_len = vlSelf->__Vdly__r_len;
    vlSelf->__PVT__r_len_1 = vlSelf->__Vdly__r_len_1;
    vlSelf->__PVT__error_0 = vlSelf->__Vdly__error_0;
    vlSelf->__PVT__error_1 = vlSelf->__Vdly__error_1;
    vlSelf->__PVT__error_2 = vlSelf->__Vdly__error_2;
    vlSelf->__PVT__error_3 = vlSelf->__Vdly__error_3;
    vlSelf->__PVT__error_4 = vlSelf->__Vdly__error_4;
    vlSelf->__PVT__error_5 = vlSelf->__Vdly__error_5;
    vlSelf->__PVT__error_6 = vlSelf->__Vdly__error_6;
    vlSelf->__PVT__error_7 = vlSelf->__Vdly__error_7;
    vlSelf->__PVT__error_8 = vlSelf->__Vdly__error_8;
    vlSelf->__PVT__error_9 = vlSelf->__Vdly__error_9;
    vlSelf->__PVT__error_10 = vlSelf->__Vdly__error_10;
    vlSelf->__PVT__error_11 = vlSelf->__Vdly__error_11;
    vlSelf->__PVT__error_12 = vlSelf->__Vdly__error_12;
    vlSelf->__PVT__error_13 = vlSelf->__Vdly__error_13;
    vlSelf->__PVT__error_14 = vlSelf->__Vdly__error_14;
    vlSelf->__PVT__error_15 = vlSelf->__Vdly__error_15;
    vlSelf->__PVT__wbeats_latched = vlSelf->__Vdly__wbeats_latched;
    vlSelf->__PVT__w_counter = vlSelf->__Vdly__w_counter;
    vlSelf->__PVT__r_addr = vlSelf->__Vdly__r_addr;
    vlSelf->__PVT__busy = vlSelf->__Vdly__busy;
    vlSelf->__PVT__r_addr_1 = vlSelf->__Vdly__r_addr_1;
    vlSelf->__PVT__busy_1 = vlSelf->__Vdly__busy_1;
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
    vlSelf->__PVT___in_awready_T = ((IData)(vlSelf->__PVT__w_idle) 
                                    | (IData)(vlSelf->__PVT__wbeats_latched));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__1(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__1\n"); );
    // Body
    vlSelf->__PVT__auto_in_wready = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_ready;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__2(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__2\n"); );
    // Body
    vlSelf->__PVT__auto_in_arready = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_ready;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__3(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__3\n"); );
    // Body
    vlSelf->__PVT__auto_in_awready = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_ready;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__4(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__4\n"); );
    // Body
    vlSelf->__PVT___in_wdeq_q_io_deq_bits_last = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_last;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__5(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__5\n"); );
    // Body
    vlSelf->__PVT___deq_q_io_deq_bits_burst = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_burst;
    vlSelf->__PVT___deq_q_io_deq_bits_len = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_len;
    vlSelf->__PVT__auto_out_arid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id;
    vlSelf->__PVT___deq_q_io_deq_bits_size = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_size;
    vlSelf->__PVT__auto_out_arburst = vlSelf->__PVT___deq_q_io_deq_bits_burst;
    vlSelf->__PVT__auto_out_arsize = vlSelf->__PVT___deq_q_io_deq_bits_size;
    vlSelf->__PVT___out_bits_addr_T_1 = (0x1ffU & ((IData)(3U) 
                                                   << (IData)(vlSelf->__PVT___deq_q_io_deq_bits_size)));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__6(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__6\n"); );
    // Body
    vlSelf->__PVT___deq_q_1_io_deq_bits_burst = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_burst;
    vlSelf->__PVT___deq_q_1_io_deq_bits_len = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_len;
    vlSelf->__PVT__auto_out_awid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id;
    vlSelf->__PVT___deq_q_1_io_deq_bits_size = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_size;
    vlSelf->__PVT__auto_out_awburst = vlSelf->__PVT___deq_q_1_io_deq_bits_burst;
    vlSelf->__PVT__auto_out_awsize = vlSelf->__PVT___deq_q_1_io_deq_bits_size;
    vlSelf->__PVT___out_bits_addr_T_7 = (0x1ffU & ((IData)(3U) 
                                                   << (IData)(vlSelf->__PVT___deq_q_1_io_deq_bits_size)));
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__0(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_valid 
        = vlSelf->__PVT__auto_in_arvalid;
    vlSelf->__PVT__auto_out_rready = vlSelf->__PVT__auto_in_rready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_bits_addr 
        = vlSelf->__PVT__auto_in_araddr;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__1(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__1\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_valid 
        = vlSelf->__PVT__auto_in_wvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_valid 
        = vlSelf->__PVT__auto_in_awvalid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_bits_strb 
        = vlSelf->__PVT__auto_in_wstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_bits_data 
        = vlSelf->__PVT__auto_in_wdata;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_bits_addr 
        = vlSelf->__PVT__auto_in_awaddr;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__5(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__5\n"); );
    // Body
    vlSelf->__PVT___deq_q_io_deq_bits_addr = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_addr;
    vlSelf->__PVT___deq_q_io_deq_valid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_valid;
    vlSelf->__PVT__auto_out_arvalid = vlSelf->__PVT___deq_q_io_deq_valid;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__6(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__6\n"); );
    // Body
    vlSelf->__PVT__auto_out_wstrb = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_strb;
    vlSelf->__PVT__auto_out_wdata = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_data;
    vlSelf->__PVT___in_wdeq_q_io_deq_valid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_valid;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__7(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__7\n"); );
    // Body
    vlSelf->__PVT___deq_q_1_io_deq_bits_addr = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_addr;
    vlSelf->__PVT___deq_q_1_io_deq_valid = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_valid;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__18(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__18\n"); );
    // Body
    vlSelf->__Vcellinp__deq_q__io_deq_ready = ((IData)(vlSelf->__PVT__auto_out_arready) 
                                               & (~ 
                                                  VL_REDOR_I((IData)(vlSelf->__PVT__len))));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__deq_q__io_deq_ready;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__19(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__19\n"); );
    // Body
    vlSelf->__Vcellinp__in_wdeq_q__io_deq_ready = ((IData)(vlSelf->__PVT__auto_out_wready) 
                                                   & ((~ (IData)(vlSelf->__PVT__w_idle)) 
                                                      | (IData)(vlSelf->__PVT__wbeats_valid)));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__in_wdeq_q__io_deq_ready;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__21(VysyxSoCFull_AXI4Fragmenter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__21\n"); );
    // Body
    vlSelf->__PVT__in_awready = ((IData)(vlSelf->__PVT__auto_out_awready) 
                                 & (IData)(vlSelf->__PVT___in_awready_T));
    vlSelf->__Vcellinp__deq_q_1__io_deq_ready = ((IData)(vlSelf->__PVT__in_awready) 
                                                 & (~ 
                                                    VL_REDOR_I((IData)(vlSelf->__PVT__len_1))));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__deq_q_1__io_deq_ready;
}
