// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_Queue1_AXI4BundleW.h"

VL_ATTR_COLD void VysyxSoCFull_Queue1_AXI4BundleW___eval_initial__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q(VysyxSoCFull_Queue1_AXI4BundleW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_AXI4BundleW___eval_initial__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q\n"); );
}

VL_ATTR_COLD void VysyxSoCFull_Queue1_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__0(VysyxSoCFull_Queue1_AXI4BundleW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__0\n"); );
    // Body
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_ATTR_COLD void VysyxSoCFull_Queue1_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__1(VysyxSoCFull_Queue1_AXI4BundleW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__1\n"); );
    // Body
    vlSelf->__PVT__io_deq_bits_last = (1U & ((IData)(vlSelf->__PVT__full)
                                              ? VL_BITSEL_IQII(37, vlSelf->__PVT__ram, 0U)
                                              : (IData)(vlSelf->__PVT__io_enq_bits_last)));
}

VL_ATTR_COLD void VysyxSoCFull_Queue1_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__2(VysyxSoCFull_Queue1_AXI4BundleW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__2\n"); );
    // Body
    vlSelf->__PVT__io_deq_valid_0 = ((IData)(vlSelf->__PVT__io_enq_valid) 
                                     | (IData)(vlSelf->__PVT__full));
    vlSelf->__PVT__io_deq_bits_strb = (0xfU & ((IData)(vlSelf->__PVT__full)
                                                ? VL_SEL_IQII(37, vlSelf->__PVT__ram, 1U, 4U)
                                                : (IData)(vlSelf->__PVT__io_enq_bits_strb)));
    vlSelf->__PVT__io_deq_bits_data = ((IData)(vlSelf->__PVT__full)
                                        ? VL_SEL_IQII(37, vlSelf->__PVT__ram, 5U, 0x20U)
                                        : vlSelf->__PVT__io_enq_bits_data);
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__io_deq_valid_0;
}

VL_ATTR_COLD void VysyxSoCFull_Queue1_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__3(VysyxSoCFull_Queue1_AXI4BundleW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_AXI4BundleW___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__3\n"); );
    // Body
    vlSelf->__PVT__do_enq = (((~ ((~ (IData)(vlSelf->__PVT__full)) 
                                  & (IData)(vlSelf->__PVT__io_deq_ready))) 
                              & (~ (IData)(vlSelf->__PVT__full))) 
                             & (IData)(vlSelf->__PVT__io_enq_valid));
}

VL_ATTR_COLD void VysyxSoCFull_Queue1_AXI4BundleW___ctor_var_reset(VysyxSoCFull_Queue1_AXI4BundleW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_AXI4BundleW___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__io_enq_ready = 0;
    vlSelf->__PVT__io_enq_valid = 0;
    vlSelf->__PVT__io_enq_bits_data = 0;
    vlSelf->__PVT__io_enq_bits_strb = 0;
    vlSelf->__PVT__io_enq_bits_last = 0;
    vlSelf->__PVT__io_deq_ready = 0;
    vlSelf->__PVT__io_deq_valid = 0;
    vlSelf->__PVT__io_deq_bits_data = 0;
    vlSelf->__PVT__io_deq_bits_strb = 0;
    vlSelf->__PVT__io_deq_bits_last = 0;
    vlSelf->__PVT__ram = 0;
    vlSelf->__PVT__full = 0;
    vlSelf->__PVT__io_deq_valid_0 = 0;
    vlSelf->__PVT__do_enq = 0;
    vlSelf->__Vdly__full = 0;
    vlSelf->__Vdly__ram = 0;
}
