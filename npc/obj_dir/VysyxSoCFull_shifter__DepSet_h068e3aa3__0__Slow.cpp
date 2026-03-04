// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_shifter.h"

VL_ATTR_COLD void VysyxSoCFull_shifter___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter__0(VysyxSoCFull_shifter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_shifter___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter__0\n"); );
    // Body
    vlSelf->__PVT__sign_bit = (1U & VL_BITSEL_IIII(32, vlSelf->__PVT__shift_input, 0x1fU));
    vlSelf->__PVT__right_shift = ((0x1fU >= (0x1fU 
                                             & vlSelf->__PVT__shift_count))
                                   ? (vlSelf->__PVT__shift_input 
                                      >> (0x1fU & vlSelf->__PVT__shift_count))
                                   : 0U);
    vlSelf->__PVT__sign_extension = VL_REPLICATE_IOI(1,(IData)(vlSelf->__PVT__sign_bit), 0x20U);
    vlSelf->__PVT__sign_padded = ((vlSelf->__PVT__sign_extension 
                                   & (~ ((0x1fU >= vlSelf->__PVT__shift_count)
                                          ? (0xffffffffU 
                                             >> vlSelf->__PVT__shift_count)
                                          : 0U))) | vlSelf->__PVT__right_shift);
    vlSelf->__PVT__shift_output = ((0xcU == (IData)(vlSelf->__PVT__shift_type))
                                    ? ((0x1fU >= (0x1fU 
                                                  & vlSelf->__PVT__shift_count))
                                        ? (vlSelf->__PVT__shift_input 
                                           << (0x1fU 
                                               & vlSelf->__PVT__shift_count))
                                        : 0U) : ((0xeU 
                                                  == (IData)(vlSelf->__PVT__shift_type))
                                                  ? vlSelf->__PVT__sign_padded
                                                  : vlSelf->__PVT__right_shift));
}

VL_ATTR_COLD void VysyxSoCFull_shifter___ctor_var_reset(VysyxSoCFull_shifter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_shifter___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__shift_type = 0;
    vlSelf->__PVT__shift_input = 0;
    vlSelf->__PVT__shift_count = 0;
    vlSelf->__PVT__shift_output = 0;
    vlSelf->__PVT__sign_bit = 0;
    vlSelf->__PVT__sign_extension = 0;
    vlSelf->__PVT__right_shift = 0;
    vlSelf->__PVT__sign_padded = 0;
}
