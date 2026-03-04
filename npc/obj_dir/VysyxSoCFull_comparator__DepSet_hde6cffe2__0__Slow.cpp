// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_comparator.h"

VL_ATTR_COLD void VysyxSoCFull_comparator___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator__0(VysyxSoCFull_comparator* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_comparator___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator__0\n"); );
    // Body
    vlSelf->__PVT__diff = (0x1ffffffffULL & (VL_EXTENDS_QI(33,32, vlSelf->__PVT__a) 
                                             - VL_EXTENDS_QI(33,32, vlSelf->__PVT__b)));
    vlSelf->__PVT__cmp_imter = ((0xaU == (IData)(vlSelf->__PVT__cmp_type))
                                 ? (0ULL == vlSelf->__PVT__diff)
                                 : ((0xbU == (IData)(vlSelf->__PVT__cmp_type))
                                     ? (0ULL != vlSelf->__PVT__diff)
                                     : ((7U == (IData)(vlSelf->__PVT__cmp_type))
                                         ? VL_GTS_IQQ(33, 0ULL, vlSelf->__PVT__diff)
                                         : ((6U == (IData)(vlSelf->__PVT__cmp_type))
                                             ? (vlSelf->__PVT__a 
                                                < vlSelf->__PVT__b)
                                             : ((9U 
                                                 == (IData)(vlSelf->__PVT__cmp_type))
                                                 ? 
                                                VL_LTES_IQQ(33, 0ULL, vlSelf->__PVT__diff)
                                                 : 
                                                ((8U 
                                                  == (IData)(vlSelf->__PVT__cmp_type)) 
                                                 & (vlSelf->__PVT__a 
                                                    >= vlSelf->__PVT__b)))))));
    vlSelf->__PVT__cmp_out = VL_EXTEND_II(32,1, (IData)(vlSelf->__PVT__cmp_imter));
}

VL_ATTR_COLD void VysyxSoCFull_comparator___ctor_var_reset(VysyxSoCFull_comparator* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                  VysyxSoCFull_comparator___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__cmp_type = 0;
    vlSelf->__PVT__a = 0;
    vlSelf->__PVT__b = 0;
    vlSelf->__PVT__cmp_out = 0;
    vlSelf->__PVT__diff = 0;
    vlSelf->__PVT__cmp_imter = 0;
}
