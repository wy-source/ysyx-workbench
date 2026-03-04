// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_Queue1_AXI4BundleAW.h"

VL_ATTR_COLD void VysyxSoCFull_Queue1_AXI4BundleAW___eval_initial__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_AXI4BundleAW___eval_initial__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1\n"); );
}

VL_ATTR_COLD void VysyxSoCFull_Queue1_AXI4BundleAW___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_AXI4BundleAW___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0\n"); );
    // Body
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_ATTR_COLD void VysyxSoCFull_Queue1_AXI4BundleAW___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__1(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_AXI4BundleAW___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__1\n"); );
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

VL_ATTR_COLD void VysyxSoCFull_Queue1_AXI4BundleAW___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__2(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_AXI4BundleAW___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__2\n"); );
    // Body
    vlSelf->__PVT__io_deq_valid_0 = ((IData)(vlSelf->__PVT__io_enq_valid) 
                                     | (IData)(vlSelf->__PVT__full));
    vlSelf->__PVT__io_deq_bits_addr = ((IData)(vlSelf->__PVT__full)
                                        ? VL_SEL_IQII(49, vlSelf->__PVT__ram, 0xdU, 0x20U)
                                        : vlSelf->__PVT__io_enq_bits_addr);
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__io_deq_valid_0;
}

VL_ATTR_COLD void VysyxSoCFull_Queue1_AXI4BundleAW___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__3(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_AXI4BundleAW___stl_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__3\n"); );
    // Body
    vlSelf->__PVT__do_enq = (((~ ((~ (IData)(vlSelf->__PVT__full)) 
                                  & (IData)(vlSelf->__PVT__io_deq_ready))) 
                              & (~ (IData)(vlSelf->__PVT__full))) 
                             & (IData)(vlSelf->__PVT__io_enq_valid));
}

VL_ATTR_COLD void VysyxSoCFull_Queue1_AXI4BundleAW___ctor_var_reset(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_AXI4BundleAW___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__io_enq_ready = 0;
    vlSelf->__PVT__io_enq_valid = 0;
    vlSelf->__PVT__io_enq_bits_id = 0;
    vlSelf->__PVT__io_enq_bits_addr = 0;
    vlSelf->__PVT__io_enq_bits_len = 0;
    vlSelf->__PVT__io_enq_bits_size = 0;
    vlSelf->__PVT__io_enq_bits_burst = 0;
    vlSelf->__PVT__io_deq_ready = 0;
    vlSelf->__PVT__io_deq_valid = 0;
    vlSelf->__PVT__io_deq_bits_id = 0;
    vlSelf->__PVT__io_deq_bits_addr = 0;
    vlSelf->__PVT__io_deq_bits_len = 0;
    vlSelf->__PVT__io_deq_bits_size = 0;
    vlSelf->__PVT__io_deq_bits_burst = 0;
    vlSelf->__PVT__ram = 0;
    vlSelf->__PVT__full = 0;
    vlSelf->__PVT__io_deq_valid_0 = 0;
    vlSelf->__PVT__do_enq = 0;
    vlSelf->__Vdly__full = 0;
    vlSelf->__Vdly__ram = 0;
}
