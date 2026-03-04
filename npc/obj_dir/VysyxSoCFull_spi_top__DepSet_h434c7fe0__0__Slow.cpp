// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_spi_top.h"

VL_ATTR_COLD void VysyxSoCFull_spi_top___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0(VysyxSoCFull_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_spi_top___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0\n"); );
    // Body
    vlSelf->__PVT__ie = (1U & VL_BITSEL_IIII(14, (IData)(vlSelf->__PVT__ctrl), 0xcU));
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__divider 
        = vlSelf->__PVT__divider;
    vlSelf->__PVT__go = (1U & VL_BITSEL_IIII(14, (IData)(vlSelf->__PVT__ctrl), 8U));
    vlSelf->__PVT__tx_negedge = (1U & VL_BITSEL_IIII(14, (IData)(vlSelf->__PVT__ctrl), 0xaU));
    vlSelf->__PVT__char_len = (0x7fU & VL_SEL_IIII(14, (IData)(vlSelf->__PVT__ctrl), 0U, 7U));
    vlSelf->__PVT__lsb = (1U & VL_BITSEL_IIII(14, (IData)(vlSelf->__PVT__ctrl), 0xbU));
    vlSelf->__PVT__rx_negedge = (1U & VL_BITSEL_IIII(14, (IData)(vlSelf->__PVT__ctrl), 9U));
    vlSelf->__PVT__neg_edge = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__neg_edge;
    vlSelf->__PVT__pos_edge = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__pos_edge;
    vlSelf->__PVT__mosi_pad_o = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out;
    vlSelf->__PVT__sclk_pad_o = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out;
    vlSelf->__PVT__ass = (1U & VL_BITSEL_IIII(14, (IData)(vlSelf->__PVT__ctrl), 0xdU));
    vlSelf->__PVT__tip = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__go 
        = vlSelf->__PVT__go;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__go 
        = vlSelf->__PVT__go;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tx_negedge 
        = vlSelf->__PVT__tx_negedge;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__len 
        = vlSelf->__PVT__char_len;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__lsb 
        = vlSelf->__PVT__lsb;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_negedge 
        = vlSelf->__PVT__rx_negedge;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__neg_edge 
        = vlSelf->__PVT__neg_edge;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__pos_edge 
        = vlSelf->__PVT__pos_edge;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_clk 
        = vlSelf->__PVT__sclk_pad_o;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__enable 
        = vlSelf->__PVT__tip;
    vlSelf->__PVT__ss_pad_o = (0xffU & (~ ((IData)(vlSelf->__PVT__ss) 
                                           & (VL_REPLICATE_IOI(1,
                                                               ((IData)(vlSelf->__PVT__tip) 
                                                                & (IData)(vlSelf->__PVT__ass)), 8U) 
                                              | VL_REPLICATE_IOI(1,
                                                                 (1U 
                                                                  & (~ (IData)(vlSelf->__PVT__ass))), 8U)))));
}

VL_ATTR_COLD void VysyxSoCFull_spi_top___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__1(VysyxSoCFull_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_spi_top___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__1\n"); );
    // Body
    VL_ASSIGN_W(128,vlSelf->__PVT__rx, vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__p_out);
    vlSelf->__PVT__last_bit = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__last;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__p_in 
        = vlSelf->__PVT__wb_dat_i;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__byte_sel 
        = vlSelf->__PVT__wb_sel_i;
    vlSelf->__PVT__spi_divider_sel = (((IData)(vlSelf->__PVT__wb_cyc_i) 
                                       & (IData)(vlSelf->__PVT__wb_stb_i)) 
                                      & (5U == (7U 
                                                & VL_SEL_IIII(5, (IData)(vlSelf->__PVT__wb_adr_i), 2U, 3U))));
    vlSelf->__PVT__spi_ctrl_sel = (((IData)(vlSelf->__PVT__wb_cyc_i) 
                                    & (IData)(vlSelf->__PVT__wb_stb_i)) 
                                   & (4U == (7U & VL_SEL_IIII(5, (IData)(vlSelf->__PVT__wb_adr_i), 2U, 3U))));
    vlSelf->__PVT__spi_ss_sel = (((IData)(vlSelf->__PVT__wb_cyc_i) 
                                  & (IData)(vlSelf->__PVT__wb_stb_i)) 
                                 & (6U == (7U & VL_SEL_IIII(5, (IData)(vlSelf->__PVT__wb_adr_i), 2U, 3U))));
    VL_ASSIGNBIT_II(0U, vlSelf->__PVT__spi_tx_sel, 
                    (((IData)(vlSelf->__PVT__wb_cyc_i) 
                      & (IData)(vlSelf->__PVT__wb_stb_i)) 
                     & (0U == (7U & VL_SEL_IIII(5, (IData)(vlSelf->__PVT__wb_adr_i), 2U, 3U)))));
    VL_ASSIGNBIT_II(1U, vlSelf->__PVT__spi_tx_sel, 
                    (((IData)(vlSelf->__PVT__wb_cyc_i) 
                      & (IData)(vlSelf->__PVT__wb_stb_i)) 
                     & (1U == (7U & VL_SEL_IIII(5, (IData)(vlSelf->__PVT__wb_adr_i), 2U, 3U)))));
    VL_ASSIGNBIT_II(2U, vlSelf->__PVT__spi_tx_sel, 
                    (((IData)(vlSelf->__PVT__wb_cyc_i) 
                      & (IData)(vlSelf->__PVT__wb_stb_i)) 
                     & (2U == (7U & VL_SEL_IIII(5, (IData)(vlSelf->__PVT__wb_adr_i), 2U, 3U)))));
    VL_ASSIGNBIT_II(3U, vlSelf->__PVT__spi_tx_sel, 
                    (((IData)(vlSelf->__PVT__wb_cyc_i) 
                      & (IData)(vlSelf->__PVT__wb_stb_i)) 
                     & (3U == (7U & VL_SEL_IIII(5, (IData)(vlSelf->__PVT__wb_adr_i), 2U, 3U)))));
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
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__last_clk 
        = vlSelf->__PVT__last_bit;
    vlSelf->__Vcellinp__shift__latch = ((IData)(vlSelf->__PVT__spi_tx_sel) 
                                        & VL_REPLICATE_IOI(1,(IData)(vlSelf->__PVT__wb_we_i), 4U));
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__latch 
        = vlSelf->__Vcellinp__shift__latch;
}

VL_ATTR_COLD void VysyxSoCFull_spi_top___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__2(VysyxSoCFull_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_spi_top___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__rst 
        = vlSelf->__PVT__wb_rst_i;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rst 
        = vlSelf->__PVT__wb_rst_i;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_in 
        = vlSelf->__PVT__wb_clk_i;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__clk 
        = vlSelf->__PVT__wb_clk_i;
}

VL_ATTR_COLD void VysyxSoCFull_spi_top___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__3(VysyxSoCFull_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_spi_top___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__3\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_in 
        = vlSelf->__PVT__miso_pad_i;
}
