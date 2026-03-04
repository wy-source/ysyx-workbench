// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_spi_clgen.h"

VL_INLINE_OPT void VysyxSoCFull_spi_clgen___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0(VysyxSoCFull_spi_clgen* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_spi_clgen___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0\n"); );
    // Body
    vlSelf->__Vdly__cnt = vlSelf->__PVT__cnt;
    vlSelf->__Vdly__clk_out = vlSelf->__PVT__clk_out;
    vlSelf->__Vdly__neg_edge = vlSelf->__PVT__neg_edge;
    vlSelf->__Vdly__pos_edge = vlSelf->__PVT__pos_edge;
    vlSelf->__Vdly__cnt = (0xffffU & ((IData)(vlSelf->__PVT__rst)
                                       ? 0xffffU : 
                                      ((1U & ((~ (IData)(vlSelf->__PVT__enable)) 
                                              | (IData)(vlSelf->__PVT__cnt_zero)))
                                        ? (IData)(vlSelf->__PVT__divider)
                                        : ((IData)(vlSelf->__PVT__cnt) 
                                           - (IData)(1U)))));
    vlSelf->__Vdly__clk_out = (1U & ((~ (IData)(vlSelf->__PVT__rst)) 
                                     & ((((IData)(vlSelf->__PVT__enable) 
                                          & (IData)(vlSelf->__PVT__cnt_zero)) 
                                         & ((~ (IData)(vlSelf->__PVT__last_clk)) 
                                            | (IData)(vlSelf->__PVT__clk_out)))
                                         ? (~ (IData)(vlSelf->__PVT__clk_out))
                                         : (IData)(vlSelf->__PVT__clk_out))));
    if (vlSelf->__PVT__rst) {
        vlSelf->__Vdly__pos_edge = 0U;
        vlSelf->__Vdly__neg_edge = 0U;
    } else {
        vlSelf->__Vdly__pos_edge = (((((IData)(vlSelf->__PVT__enable) 
                                       & (~ (IData)(vlSelf->__PVT__clk_out))) 
                                      & (IData)(vlSelf->__PVT__cnt_one)) 
                                     | ((~ VL_REDOR_I((IData)(vlSelf->__PVT__divider))) 
                                        & (IData)(vlSelf->__PVT__clk_out))) 
                                    | (((~ VL_REDOR_I((IData)(vlSelf->__PVT__divider))) 
                                        & (IData)(vlSelf->__PVT__go)) 
                                       & (~ (IData)(vlSelf->__PVT__enable))));
        vlSelf->__Vdly__neg_edge = ((((IData)(vlSelf->__PVT__enable) 
                                      & (IData)(vlSelf->__PVT__clk_out)) 
                                     & (IData)(vlSelf->__PVT__cnt_one)) 
                                    | (((~ VL_REDOR_I((IData)(vlSelf->__PVT__divider))) 
                                        & (~ (IData)(vlSelf->__PVT__clk_out))) 
                                       & (IData)(vlSelf->__PVT__enable)));
    }
    vlSelf->__PVT__cnt = vlSelf->__Vdly__cnt;
    vlSelf->__PVT__pos_edge = vlSelf->__Vdly__pos_edge;
    vlSelf->__PVT__neg_edge = vlSelf->__Vdly__neg_edge;
    vlSelf->__PVT__clk_out = vlSelf->__Vdly__clk_out;
    vlSelf->__PVT__cnt_zero = (0U == (IData)(vlSelf->__PVT__cnt));
    vlSelf->__PVT__cnt_one = (1U == (IData)(vlSelf->__PVT__cnt));
}
