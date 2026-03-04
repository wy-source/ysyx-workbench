// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_ysyx_24110012_lsu.h"

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_lsu___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu__0(VysyxSoCFull_ysyx_24110012_lsu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_lsu___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu__0\n"); );
    // Body
    vlSelf->__PVT__rdata_sh = (vlSelf->__PVT__rdata 
                               >> (IData)(vlSelf->__PVT__offset));
    if ((1U == (IData)(vlSelf->__PVT__mem_mask_p))) {
        vlSelf->__PVT__rdata_ext = ((IData)(vlSelf->__PVT__mem_sign_ext_p)
                                     ? VL_CONCAT_III(32,24,8, 
                                                     (0xffffffU 
                                                      & VL_REPLICATE_IOI(1,
                                                                         (1U 
                                                                          & VL_BITSEL_IIII(32, vlSelf->__PVT__rdata_sh, 7U)), 0x18U)), 
                                                     (0xffU 
                                                      & VL_SEL_IIII(32, vlSelf->__PVT__rdata_sh, 0U, 8U)))
                                     : VL_EXTEND_II(32,8, 
                                                    (0xffU 
                                                     & VL_SEL_IIII(32, vlSelf->__PVT__rdata_sh, 0U, 8U))));
        vlSelf->__PVT__awsize = 0U;
        vlSelf->__PVT__arsize = 0U;
    } else if ((3U == (IData)(vlSelf->__PVT__mem_mask_p))) {
        vlSelf->__PVT__rdata_ext = ((IData)(vlSelf->__PVT__mem_sign_ext_p)
                                     ? VL_CONCAT_III(32,16,16, 
                                                     (0xffffU 
                                                      & VL_REPLICATE_IOI(1,
                                                                         (1U 
                                                                          & VL_BITSEL_IIII(32, vlSelf->__PVT__rdata_sh, 0xfU)), 0x10U)), 
                                                     (0xffffU 
                                                      & VL_SEL_IIII(32, vlSelf->__PVT__rdata_sh, 0U, 0x10U)))
                                     : VL_EXTEND_II(32,16, 
                                                    (0xffffU 
                                                     & VL_SEL_IIII(32, vlSelf->__PVT__rdata_sh, 0U, 0x10U))));
        vlSelf->__PVT__awsize = 1U;
        vlSelf->__PVT__arsize = 1U;
    } else {
        vlSelf->__PVT__rdata_ext = vlSelf->__PVT__rdata;
        vlSelf->__PVT__awsize = 2U;
        vlSelf->__PVT__arsize = 2U;
    }
}
