// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_ysyx_24110012_RegisterFile__pi1.h"

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_RegisterFile__pi1___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__regfile__0(VysyxSoCFull_ysyx_24110012_RegisterFile__pi1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_RegisterFile__pi1___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__regfile__0\n"); );
    // Body
    vlSelf->__PVT__rdata_x = ((0U == (IData)(vlSelf->__PVT__raddr_x))
                               ? 0U : vlSelf->__PVT__rf
                              [vlSelf->__PVT__raddr_x]);
    vlSelf->__PVT__rdata2 = ((0U == (IData)(vlSelf->__PVT__raddr2))
                              ? 0U : vlSelf->__PVT__rf
                             [vlSelf->__PVT__raddr2]);
    vlSelf->__PVT__rdata1 = ((0U == (IData)(vlSelf->__PVT__raddr1))
                              ? 0U : vlSelf->__PVT__rf
                             [vlSelf->__PVT__raddr1]);
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_RegisterFile__pi1___ctor_var_reset(VysyxSoCFull_ysyx_24110012_RegisterFile__pi1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_RegisterFile__pi1___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = 0;
    vlSelf->__PVT__waddr = 0;
    vlSelf->__PVT__w_from_exu = 0;
    vlSelf->__PVT__w_from_mem = 0;
    vlSelf->__PVT__w_from_csr = 0;
    vlSelf->__PVT__wen = 0;
    vlSelf->__PVT__wb_sel = 0;
    vlSelf->__PVT__csr_wen = 0;
    vlSelf->__PVT__io_r_done = 0;
    vlSelf->__PVT__mem_r_grant = 0;
    vlSelf->__PVT__raddr1 = 0;
    vlSelf->__PVT__raddr2 = 0;
    vlSelf->__PVT__raddr_x = 0;
    vlSelf->__PVT__rdata1 = 0;
    vlSelf->__PVT__rdata2 = 0;
    vlSelf->__PVT__rdata_x = 0;
    vlSelf->__PVT__reg_done = 0;
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->__PVT__rf[__Vi0] = 0;
    }
    vlSelf->__PVT__wb_sel_p = 0;
    vlSelf->__PVT__wen_p = 0;
    vlSelf->__PVT__waddr_p = 0;
    vlSelf->__Vdly__reg_done = 0;
    vlSelf->__Vdlyvdim0__rf__v0 = 0;
    vlSelf->__Vdlyvset__rf__v0 = 0;
    vlSelf->__Vdly__wen_p = 0;
    vlSelf->__Vdly__wb_sel_p = 0;
    vlSelf->__Vdly__waddr_p = 0;
    vlSelf->__Vdlyvdim0__rf__v1 = 0;
    vlSelf->__Vdlyvval__rf__v1 = 0;
    vlSelf->__Vdlyvset__rf__v1 = 0;
    vlSelf->__Vdlyvdim0__rf__v2 = 0;
    vlSelf->__Vdlyvval__rf__v2 = 0;
    vlSelf->__Vdlyvset__rf__v2 = 0;
    vlSelf->__Vdlyvdim0__rf__v3 = 0;
    vlSelf->__Vdlyvval__rf__v3 = 0;
    vlSelf->__Vdlyvset__rf__v3 = 0;
    vlSelf->__Vdlyvdim0__rf__v4 = 0;
    vlSelf->__Vdlyvval__rf__v4 = 0;
    vlSelf->__Vdlyvset__rf__v4 = 0;
}
