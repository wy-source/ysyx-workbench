// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_sdram__C1.h"

VL_ATTR_COLD void VysyxSoCFull_sdram__C1___stl_sequent__TOP__ysyxSoCFull__sdram1__0(VysyxSoCFull_sdram__C1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_sdram__C1___stl_sequent__TOP__ysyxSoCFull__sdram1__0\n"); );
    // Body
    vlSelf->dq__out__strong__out0 = ((IData)(vlSelf->__PVT__dq_out_en)
                                      ? (IData)(vlSelf->__PVT__dq_out)
                                      : 0U);
    vlSelf->dq__out__strong__en0 = ((IData)(vlSelf->__PVT__dq_out_en)
                                     ? 0xffffU : 0U);
    vlSelf->dq__out__strong = ((IData)(vlSelf->dq__out__strong__out0) 
                               & (IData)(vlSelf->dq__out__strong__en0));
    vlSelf->dq__out__strong__en = vlSelf->dq__out__strong__en0;
    vlSelf->dq__out = vlSelf->dq__out__strong;
    vlSelf->dq__en = vlSelf->dq__out__strong__en;
}

VL_ATTR_COLD void VysyxSoCFull_sdram__C1___stl_sequent__TOP__ysyxSoCFull__sdram1__1(VysyxSoCFull_sdram__C1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_sdram__C1___stl_sequent__TOP__ysyxSoCFull__sdram1__1\n"); );
    // Body
    vlSelf->__PVT__cmd = VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT__cs), 
                                       VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT__ras), 
                                                     VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__cas), (IData)(vlSelf->__PVT__we))));
}

VL_ATTR_COLD void VysyxSoCFull_sdram__C1___stl_sequent__TOP__ysyxSoCFull__sdram3__0(VysyxSoCFull_sdram__C1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_sdram__C1___stl_sequent__TOP__ysyxSoCFull__sdram3__0\n"); );
    // Body
    vlSelf->dq__out__strong__out0 = ((IData)(vlSelf->__PVT__dq_out_en)
                                      ? (IData)(vlSelf->__PVT__dq_out)
                                      : 0U);
    vlSelf->dq__out__strong__en0 = ((IData)(vlSelf->__PVT__dq_out_en)
                                     ? 0xffffU : 0U);
    vlSelf->dq__out__strong = ((IData)(vlSelf->dq__out__strong__out0) 
                               & (IData)(vlSelf->dq__out__strong__en0));
    vlSelf->dq__out__strong__en = vlSelf->dq__out__strong__en0;
    vlSelf->dq__out = vlSelf->dq__out__strong;
    vlSelf->dq__en = vlSelf->dq__out__strong__en;
}

VL_ATTR_COLD void VysyxSoCFull_sdram__C1___stl_sequent__TOP__ysyxSoCFull__sdram3__1(VysyxSoCFull_sdram__C1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_sdram__C1___stl_sequent__TOP__ysyxSoCFull__sdram3__1\n"); );
    // Body
    vlSelf->__PVT__cmd = VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT__cs), 
                                       VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT__ras), 
                                                     VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__cas), (IData)(vlSelf->__PVT__we))));
}

VL_ATTR_COLD void VysyxSoCFull_sdram__C1___ctor_var_reset(VysyxSoCFull_sdram__C1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_sdram__C1___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = 0;
    vlSelf->__PVT__cke = 0;
    vlSelf->__PVT__cs = 0;
    vlSelf->__PVT__ras = 0;
    vlSelf->__PVT__cas = 0;
    vlSelf->__PVT__we = 0;
    vlSelf->__PVT__a = 0;
    vlSelf->__PVT__ba = 0;
    vlSelf->__PVT__dqm = 0;
    vlSelf->__PVT__dq = 0;
    vlSelf->__PVT__curr_state = 0;
    vlSelf->__PVT__reg_bl = 0;
    vlSelf->__PVT__reg_cl = 0;
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->__PVT__active_row[__Vi0] = 0;
    }
    vlSelf->__PVT__read_pipe = 0;
    vlSelf->__PVT__burst_cnt = 0;
    vlSelf->__PVT__target_ba = 0;
    vlSelf->__PVT__target_col = 0;
    vlSelf->__PVT__dq_out = 0;
    vlSelf->__PVT__dq_out_en = 0;
    vlSelf->__PVT__cmd = 0;
    vlSelf->dq__out = 0;
    vlSelf->dq__en = 0;
    vlSelf->dq__out__strong = 0;
    vlSelf->dq__out__strong__en = 0;
    vlSelf->dq__out__strong__out0 = 0;
    vlSelf->dq__out__strong__en0 = 0;
    vlSelf->__Vfunc_sdram_read__1__Vfuncout = 0;
    vlSelf->__Vfunc_sdram_read__2__Vfuncout = 0;
    vlSelf->__Vfunc_sdram_read__5__Vfuncout = 0;
    vlSelf->__Vfunc_sdram_read__6__Vfuncout = 0;
    vlSelf->__Vdly__curr_state = 0;
    vlSelf->__Vdly__reg_bl = 0;
    vlSelf->__Vdly__reg_cl = 0;
    vlSelf->__Vdlyvdim0__active_row__v0 = 0;
    vlSelf->__Vdlyvval__active_row__v0 = 0;
    vlSelf->__Vdlyvset__active_row__v0 = 0;
    vlSelf->__Vdly__read_pipe = 0;
    vlSelf->__Vdly__target_ba = 0;
    vlSelf->__Vdly__target_col = 0;
    vlSelf->__Vdly__burst_cnt = 0;
    vlSelf->__Vdly__dq_out_en = 0;
    vlSelf->__Vdly__dq_out = 0;
}
