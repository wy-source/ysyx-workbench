// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_ysyx_24110012_alu.h"

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_alu___ctor_var_reset(VysyxSoCFull_ysyx_24110012_alu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_ysyx_24110012_alu___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__alu_type = 0;
    vlSelf->__PVT__alu_p1 = 0;
    vlSelf->__PVT__alu_p2 = 0;
    vlSelf->__PVT__alu_out = 0;
    vlSelf->__PVT__add_out = 0;
    vlSelf->__PVT__logic_out = 0;
    vlSelf->__PVT__shift_signed = 0;
    vlSelf->__PVT__shift_out = 0;
    vlSelf->__PVT__cmp_out = 0;
    vlSelf->__PVT__add_carry = 0;
}
