// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_Queue2_AXI4BundleAR.h"

VL_ATTR_COLD void VysyxSoCFull_Queue2_AXI4BundleAR___ctor_var_reset(VysyxSoCFull_Queue2_AXI4BundleAR* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue2_AXI4BundleAR___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__io_enq_ready = 0;
    vlSelf->__PVT__io_enq_valid = 0;
    vlSelf->__PVT__io_enq_bits_id = 0;
    vlSelf->__PVT__io_enq_bits_addr = 0;
    vlSelf->__PVT__io_enq_bits_size = 0;
    vlSelf->__PVT__io_enq_bits_burst = 0;
    vlSelf->__PVT__io_deq_ready = 0;
    vlSelf->__PVT__io_deq_valid = 0;
    vlSelf->__PVT__io_deq_bits_id = 0;
    vlSelf->__PVT__io_deq_bits_addr = 0;
    vlSelf->__PVT__io_deq_bits_len = 0;
    vlSelf->__PVT__io_deq_bits_size = 0;
    vlSelf->__PVT___ram_ext_R0_data = 0;
    vlSelf->__PVT__wrap = 0;
    vlSelf->__PVT__wrap_1 = 0;
    vlSelf->__PVT__maybe_full = 0;
    vlSelf->__PVT__ptr_match = 0;
    vlSelf->__PVT__empty = 0;
    vlSelf->__PVT__full = 0;
    vlSelf->__PVT__do_enq = 0;
    vlSelf->__Vcellinp__ram_ext__W0_data = 0;
    vlSelf->__PVT__unnamedblk1__DOT__do_deq = 0;
    vlSelf->__Vdly__wrap = 0;
    vlSelf->__Vdly__wrap_1 = 0;
    vlSelf->__Vdly__maybe_full = 0;
}
