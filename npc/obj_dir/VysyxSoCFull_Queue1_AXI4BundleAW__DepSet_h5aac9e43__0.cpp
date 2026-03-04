// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_Queue1_AXI4BundleAW.h"

VL_INLINE_OPT void VysyxSoCFull_Queue1_AXI4BundleAW___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_AXI4BundleAW___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram = vlSelf->__PVT__ram;
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__do_enq) != (
                                                   ((IData)(vlSelf->__PVT__full) 
                                                    & (IData)(vlSelf->__PVT__io_deq_ready)) 
                                                   & (IData)(vlSelf->__PVT__io_deq_valid_0)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__do_enq;
    }
    if (vlSelf->__PVT__do_enq) {
        vlSelf->__Vdly__ram = VL_CONCAT_QIQ(49,4,45, (IData)(vlSelf->__PVT__io_enq_bits_id), 
                                            VL_CONCAT_QII(45,32,13, vlSelf->__PVT__io_enq_bits_addr, 
                                                          VL_CONCAT_III(13,8,5, (IData)(vlSelf->__PVT__io_enq_bits_len), 
                                                                        VL_CONCAT_III(5,3,2, (IData)(vlSelf->__PVT__io_enq_bits_size), (IData)(vlSelf->__PVT__io_enq_bits_burst)))));
    }
    vlSelf->__PVT__ram = vlSelf->__Vdly__ram;
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_AXI4BundleAW___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__1(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_AXI4BundleAW___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__1\n"); );
    // Body
    vlSelf->__PVT__io_deq_bits_burst = (3U & ((IData)(vlSelf->__PVT__full)
                                               ? VL_SEL_IQII(49, vlSelf->__PVT__ram, 0U, 2U)
                                               : (IData)(vlSelf->__PVT__io_enq_bits_burst)));
    vlSelf->__PVT__io_deq_bits_len = (0xffU & ((IData)(vlSelf->__PVT__full)
                                                ? VL_SEL_IQII(49, vlSelf->__PVT__ram, 5U, 8U)
                                                : (IData)(vlSelf->__PVT__io_enq_bits_len)));
    vlSelf->__PVT__io_deq_bits_id = (0xfU & ((IData)(vlSelf->__PVT__full)
                                              ? VL_SEL_IQII(49, vlSelf->__PVT__ram, 0x2dU, 4U)
                                              : (IData)(vlSelf->__PVT__io_enq_bits_id)));
    vlSelf->__PVT__io_deq_bits_size = (7U & ((IData)(vlSelf->__PVT__full)
                                              ? VL_SEL_IQII(49, vlSelf->__PVT__ram, 2U, 3U)
                                              : (IData)(vlSelf->__PVT__io_enq_bits_size)));
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0\n"); );
    // Body
    vlSelf->__PVT__io_deq_valid_0 = ((IData)(vlSelf->__PVT__io_enq_valid) 
                                     | (IData)(vlSelf->__PVT__full));
    vlSelf->__PVT__io_deq_bits_addr = ((IData)(vlSelf->__PVT__full)
                                        ? VL_SEL_IQII(49, vlSelf->__PVT__ram, 0xdU, 0x20U)
                                        : vlSelf->__PVT__io_enq_bits_addr);
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__io_deq_valid_0;
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__1(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__1\n"); );
    // Body
    vlSelf->__PVT__do_enq = (((~ ((~ (IData)(vlSelf->__PVT__full)) 
                                  & (IData)(vlSelf->__PVT__io_deq_ready))) 
                              & (~ (IData)(vlSelf->__PVT__full))) 
                             & (IData)(vlSelf->__PVT__io_enq_valid));
}
