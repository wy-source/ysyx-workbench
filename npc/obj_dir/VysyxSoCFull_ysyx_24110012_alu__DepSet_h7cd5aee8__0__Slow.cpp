// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_ysyx_24110012_alu.h"

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_alu___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__0(VysyxSoCFull_ysyx_24110012_alu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_ysyx_24110012_alu___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer.__PVT__logic_type 
        = vlSelf->__PVT__alu_type;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__shift_type 
        = vlSelf->__PVT__alu_type;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator.__PVT__cmp_type 
        = vlSelf->__PVT__alu_type;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer.__PVT__b 
        = vlSelf->__PVT__alu_p2;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator.__PVT__b 
        = vlSelf->__PVT__alu_p2;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder.__PVT__b 
        = vlSelf->__PVT__alu_p2;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__shift_count 
        = vlSelf->__PVT__alu_p2;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer.__PVT__a 
        = vlSelf->__PVT__alu_p1;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator.__PVT__a 
        = vlSelf->__PVT__alu_p1;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder.__PVT__a 
        = vlSelf->__PVT__alu_p1;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__shift_input 
        = vlSelf->__PVT__alu_p1;
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_alu___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__1(VysyxSoCFull_ysyx_24110012_alu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_ysyx_24110012_alu___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__1\n"); );
    // Body
    vlSelf->__PVT__logic_out = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer.__PVT__logic_out;
    vlSelf->__PVT__cmp_out = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator.__PVT__cmp_out;
    vlSelf->__PVT__add_carry = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder.__PVT__carry;
    vlSelf->__PVT__add_out = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder.__PVT__sum;
    vlSelf->__PVT__shift_out = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__shift_output;
    vlSelf->__PVT__alu_out = 0U;
    vlSelf->__PVT__alu_out = ((0U == (IData)(vlSelf->__PVT__alu_type))
                               ? vlSelf->__PVT__add_out
                               : ((1U == (IData)(vlSelf->__PVT__alu_type))
                                   ? vlSelf->__PVT__add_out
                                   : (((((2U == (IData)(vlSelf->__PVT__alu_type)) 
                                         | (3U == (IData)(vlSelf->__PVT__alu_type))) 
                                        | (4U == (IData)(vlSelf->__PVT__alu_type))) 
                                       | (5U == (IData)(vlSelf->__PVT__alu_type)))
                                       ? vlSelf->__PVT__logic_out
                                       : (((((((0xaU 
                                                == (IData)(vlSelf->__PVT__alu_type)) 
                                               | (0xbU 
                                                  == (IData)(vlSelf->__PVT__alu_type))) 
                                              | (6U 
                                                 == (IData)(vlSelf->__PVT__alu_type))) 
                                             | (7U 
                                                == (IData)(vlSelf->__PVT__alu_type))) 
                                            | (8U == (IData)(vlSelf->__PVT__alu_type))) 
                                           | (9U == (IData)(vlSelf->__PVT__alu_type)))
                                           ? vlSelf->__PVT__cmp_out
                                           : ((((0xcU 
                                                 == (IData)(vlSelf->__PVT__alu_type)) 
                                                | (0xdU 
                                                   == (IData)(vlSelf->__PVT__alu_type))) 
                                               | (0xeU 
                                                  == (IData)(vlSelf->__PVT__alu_type)))
                                               ? vlSelf->__PVT__shift_out
                                               : 0U)))));
}
