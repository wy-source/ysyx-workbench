// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_SynchronizerShiftReg_w1_d10.h"

VL_ATTR_COLD void VysyxSoCFull_SynchronizerShiftReg_w1_d10___ctor_var_reset(VysyxSoCFull_SynchronizerShiftReg_w1_d10* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_SynchronizerShiftReg_w1_d10___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = 0;
    vlSelf->__PVT__io_d = 0;
    vlSelf->__PVT__io_q = 0;
}
