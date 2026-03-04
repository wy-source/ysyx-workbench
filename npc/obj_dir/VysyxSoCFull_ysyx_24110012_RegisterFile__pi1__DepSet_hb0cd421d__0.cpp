// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_ysyx_24110012_RegisterFile__pi1.h"

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_RegisterFile__pi1___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__regfile__0(VysyxSoCFull_ysyx_24110012_RegisterFile__pi1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_RegisterFile__pi1___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__regfile__0\n"); );
    // Body
    vlSelf->__Vdly__waddr_p = vlSelf->__PVT__waddr_p;
    vlSelf->__Vdly__wb_sel_p = vlSelf->__PVT__wb_sel_p;
    vlSelf->__Vdly__wen_p = vlSelf->__PVT__wen_p;
    vlSelf->__Vdlyvset__rf__v0 = 0U;
    vlSelf->__Vdlyvset__rf__v1 = 0U;
    vlSelf->__Vdlyvset__rf__v2 = 0U;
    vlSelf->__Vdlyvset__rf__v3 = 0U;
    vlSelf->__Vdlyvset__rf__v4 = 0U;
    vlSelf->__Vdly__reg_done = vlSelf->__PVT__reg_done;
    vlSelf->__Vdly__reg_done = 0U;
    if (vlSelf->__PVT__wen) {
        if ((0U == (IData)(vlSelf->__PVT__waddr))) {
            vlSelf->__Vdlyvset__rf__v0 = 1U;
            vlSelf->__Vdlyvdim0__rf__v0 = vlSelf->__PVT__waddr;
            vlSelf->__Vdly__reg_done = 1U;
        } else if (vlSelf->__PVT__wb_sel) {
            if (vlSelf->__PVT__mem_r_grant) {
                vlSelf->__Vdly__wen_p = 1U;
                vlSelf->__Vdly__wb_sel_p = 1U;
                vlSelf->__Vdly__waddr_p = vlSelf->__PVT__waddr;
            } else {
                vlSelf->__Vdlyvval__rf__v1 = vlSelf->__PVT__w_from_mem;
                vlSelf->__Vdlyvset__rf__v1 = 1U;
                vlSelf->__Vdlyvdim0__rf__v1 = vlSelf->__PVT__waddr;
                vlSelf->__Vdly__reg_done = 1U;
            }
        } else {
            vlSelf->__Vdlyvval__rf__v2 = vlSelf->__PVT__w_from_exu;
            vlSelf->__Vdlyvset__rf__v2 = 1U;
            vlSelf->__Vdlyvdim0__rf__v2 = vlSelf->__PVT__waddr;
            vlSelf->__Vdly__reg_done = 1U;
        }
    } else if (vlSelf->__PVT__csr_wen) {
        vlSelf->__Vdlyvval__rf__v3 = vlSelf->__PVT__w_from_csr;
        vlSelf->__Vdlyvset__rf__v3 = 1U;
        vlSelf->__Vdlyvdim0__rf__v3 = vlSelf->__PVT__waddr;
        vlSelf->__Vdly__reg_done = 1U;
    }
    if (vlSelf->__PVT__wen_p) {
        if (((IData)(vlSelf->__PVT__io_r_done) & (IData)(vlSelf->__PVT__wb_sel_p))) {
            vlSelf->__Vdlyvval__rf__v4 = vlSelf->__PVT__w_from_mem;
            vlSelf->__Vdlyvset__rf__v4 = 1U;
            vlSelf->__Vdlyvdim0__rf__v4 = vlSelf->__PVT__waddr_p;
            vlSelf->__Vdly__wen_p = 0U;
            vlSelf->__Vdly__wb_sel_p = 0U;
            vlSelf->__Vdly__reg_done = 1U;
            vlSelf->__Vdly__waddr_p = 0U;
        }
    }
    vlSelf->__PVT__wen_p = vlSelf->__Vdly__wen_p;
    vlSelf->__PVT__wb_sel_p = vlSelf->__Vdly__wb_sel_p;
    vlSelf->__PVT__waddr_p = vlSelf->__Vdly__waddr_p;
    vlSelf->__PVT__reg_done = vlSelf->__Vdly__reg_done;
    if (vlSelf->__Vdlyvset__rf__v0) {
        vlSelf->__PVT__rf[vlSelf->__Vdlyvdim0__rf__v0] = 0U;
    }
    if (vlSelf->__Vdlyvset__rf__v1) {
        vlSelf->__PVT__rf[vlSelf->__Vdlyvdim0__rf__v1] 
            = vlSelf->__Vdlyvval__rf__v1;
    }
    if (vlSelf->__Vdlyvset__rf__v2) {
        vlSelf->__PVT__rf[vlSelf->__Vdlyvdim0__rf__v2] 
            = vlSelf->__Vdlyvval__rf__v2;
    }
    if (vlSelf->__Vdlyvset__rf__v3) {
        vlSelf->__PVT__rf[vlSelf->__Vdlyvdim0__rf__v3] 
            = vlSelf->__Vdlyvval__rf__v3;
    }
    if (vlSelf->__Vdlyvset__rf__v4) {
        vlSelf->__PVT__rf[vlSelf->__Vdlyvdim0__rf__v4] 
            = vlSelf->__Vdlyvval__rf__v4;
    }
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_RegisterFile__pi1___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__regfile__0(VysyxSoCFull_ysyx_24110012_RegisterFile__pi1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_RegisterFile__pi1___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__regfile__0\n"); );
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
