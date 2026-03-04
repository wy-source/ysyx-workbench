// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_spi_top.h"

VL_INLINE_OPT void VysyxSoCFull_spi_top___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0(VysyxSoCFull_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_spi_top___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0\n"); );
    // Body
    vlSelf->__PVT__ss_pad_o = (0xffU & (~ ((IData)(vlSelf->__PVT__ss) 
                                           & (VL_REPLICATE_IOI(1,
                                                               ((IData)(vlSelf->__PVT__tip) 
                                                                & (IData)(vlSelf->__PVT__ass)), 8U) 
                                              | VL_REPLICATE_IOI(1,
                                                                 (1U 
                                                                  & (~ (IData)(vlSelf->__PVT__ass))), 8U)))));
}

VL_INLINE_OPT void VysyxSoCFull_spi_top___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__1(VysyxSoCFull_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_spi_top___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__1\n"); );
    // Body
    vlSelf->__PVT__wb_dat = ((0U == (7U & VL_SEL_IIII(5, (IData)(vlSelf->__PVT__wb_adr_i), 2U, 3U)))
                              ? VL_SEL_IWII(128, vlSelf->__PVT__rx, 0U, 0x20U)
                              : ((1U == (7U & VL_SEL_IIII(5, (IData)(vlSelf->__PVT__wb_adr_i), 2U, 3U)))
                                  ? VL_SEL_IWII(128, vlSelf->__PVT__rx, 0x20U, 0x20U)
                                  : ((2U == (7U & VL_SEL_IIII(5, (IData)(vlSelf->__PVT__wb_adr_i), 2U, 3U)))
                                      ? VL_SEL_IWII(128, vlSelf->__PVT__rx, 0x40U, 0x20U)
                                      : ((3U == (7U 
                                                 & VL_SEL_IIII(5, (IData)(vlSelf->__PVT__wb_adr_i), 2U, 3U)))
                                          ? VL_SEL_IWII(128, vlSelf->__PVT__rx, 0x60U, 0x20U)
                                          : ((4U == 
                                              (7U & 
                                               VL_SEL_IIII(5, (IData)(vlSelf->__PVT__wb_adr_i), 2U, 3U)))
                                              ? VL_EXTEND_II(32,14, (IData)(vlSelf->__PVT__ctrl))
                                              : ((5U 
                                                  == 
                                                  (7U 
                                                   & VL_SEL_IIII(5, (IData)(vlSelf->__PVT__wb_adr_i), 2U, 3U)))
                                                  ? 
                                                 VL_EXTEND_II(32,16, (IData)(vlSelf->__PVT__divider))
                                                  : 
                                                 ((6U 
                                                   == 
                                                   (7U 
                                                    & VL_SEL_IIII(5, (IData)(vlSelf->__PVT__wb_adr_i), 2U, 3U)))
                                                   ? 
                                                  VL_EXTEND_II(32,8, (IData)(vlSelf->__PVT__ss))
                                                   : 0U)))))));
}
