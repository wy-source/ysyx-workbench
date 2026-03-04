// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_spi_top.h"

VL_INLINE_OPT void VysyxSoCFull_spi_top___ico_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0(VysyxSoCFull_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_spi_top___ico_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0\n"); );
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

VL_INLINE_OPT void VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0(VysyxSoCFull_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0\n"); );
    // Body
    vlSelf->__PVT__neg_edge = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__neg_edge;
    vlSelf->__PVT__sclk_pad_o = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__neg_edge 
        = vlSelf->__PVT__neg_edge;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_clk 
        = vlSelf->__PVT__sclk_pad_o;
}

VL_INLINE_OPT void VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__1(VysyxSoCFull_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__1\n"); );
    // Body
    vlSelf->__PVT__mosi_pad_o = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out;
    VL_ASSIGN_W(128,vlSelf->__PVT__rx, vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__p_out);
}

VL_INLINE_OPT void VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__2(VysyxSoCFull_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__2\n"); );
    // Body
    vlSelf->__Vdly__wb_ack_o = vlSelf->__PVT__wb_ack_o;
    vlSelf->__Vdly__ctrl = vlSelf->__PVT__ctrl;
    vlSelf->__Vdly__wb_dat_o = vlSelf->__PVT__wb_dat_o;
    vlSelf->__Vdly__divider = vlSelf->__PVT__divider;
    vlSelf->__Vdly__wb_int_o = vlSelf->__PVT__wb_int_o;
    vlSelf->__Vdly__ss = vlSelf->__PVT__ss;
    vlSelf->__Vdly__wb_ack_o = ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                & (((IData)(vlSelf->__PVT__wb_cyc_i) 
                                    & (IData)(vlSelf->__PVT__wb_stb_i)) 
                                   & (~ (IData)(vlSelf->__PVT__wb_ack_o))));
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__ctrl = 0U;
    } else if ((((IData)(vlSelf->__PVT__spi_ctrl_sel) 
                 & (IData)(vlSelf->__PVT__wb_we_i)) 
                & (~ (IData)(vlSelf->__PVT__tip)))) {
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__wb_sel_i), 0U))) {
            VL_ASSIGNSEL_II(14,8,0U, vlSelf->__Vdly__ctrl, 
                            (0xffU & (VL_SEL_IIII(32, vlSelf->__PVT__wb_dat_i, 0U, 8U) 
                                      | VL_EXTEND_II(8,1, 
                                                     (1U 
                                                      & VL_BITSEL_IIII(14, (IData)(vlSelf->__PVT__ctrl), 0U))))));
        }
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__wb_sel_i), 1U))) {
            VL_ASSIGNSEL_II(14,6,8U, vlSelf->__Vdly__ctrl, 
                            (0x3fU & VL_SEL_IIII(32, vlSelf->__PVT__wb_dat_i, 8U, 6U)));
        }
    } else if ((((IData)(vlSelf->__PVT__tip) & (IData)(vlSelf->__PVT__last_bit)) 
                & (IData)(vlSelf->__PVT__pos_edge))) {
        VL_ASSIGNBIT_II(8U, vlSelf->__Vdly__ctrl, 0U);
    }
    vlSelf->__Vdly__wb_dat_o = ((IData)(vlSelf->__PVT__wb_rst_i)
                                 ? 0U : vlSelf->__PVT__wb_dat);
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__divider = 0U;
    } else if ((((IData)(vlSelf->__PVT__spi_divider_sel) 
                 & (IData)(vlSelf->__PVT__wb_we_i)) 
                & (~ (IData)(vlSelf->__PVT__tip)))) {
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__wb_sel_i), 0U))) {
            VL_ASSIGNSEL_II(16,8,0U, vlSelf->__Vdly__divider, 
                            (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__wb_dat_i, 0U, 8U)));
        }
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__wb_sel_i), 1U))) {
            VL_ASSIGNSEL_II(16,8,8U, vlSelf->__Vdly__divider, 
                            (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__wb_dat_i, 8U, 8U)));
        }
    }
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__wb_int_o = 0U;
    } else if (((((IData)(vlSelf->__PVT__ie) & (IData)(vlSelf->__PVT__tip)) 
                 & (IData)(vlSelf->__PVT__last_bit)) 
                & (IData)(vlSelf->__PVT__pos_edge))) {
        vlSelf->__Vdly__wb_int_o = 1U;
    } else if (vlSelf->__PVT__wb_ack_o) {
        vlSelf->__Vdly__wb_int_o = 0U;
    }
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__ss = 0U;
    } else if ((((IData)(vlSelf->__PVT__spi_ss_sel) 
                 & (IData)(vlSelf->__PVT__wb_we_i)) 
                & (~ (IData)(vlSelf->__PVT__tip)))) {
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__wb_sel_i), 0U))) {
            vlSelf->__Vdly__ss = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__wb_dat_i, 0U, 8U));
        }
    }
    vlSelf->__PVT__ctrl = vlSelf->__Vdly__ctrl;
    vlSelf->__PVT__wb_dat_o = vlSelf->__Vdly__wb_dat_o;
    vlSelf->__PVT__divider = vlSelf->__Vdly__divider;
    vlSelf->__PVT__wb_int_o = vlSelf->__Vdly__wb_int_o;
    vlSelf->__PVT__wb_ack_o = vlSelf->__Vdly__wb_ack_o;
    vlSelf->__PVT__ss = vlSelf->__Vdly__ss;
    vlSelf->__PVT__ie = (1U & VL_BITSEL_IIII(14, (IData)(vlSelf->__PVT__ctrl), 0xcU));
    vlSelf->__PVT__go = (1U & VL_BITSEL_IIII(14, (IData)(vlSelf->__PVT__ctrl), 8U));
    vlSelf->__PVT__tx_negedge = (1U & VL_BITSEL_IIII(14, (IData)(vlSelf->__PVT__ctrl), 0xaU));
    vlSelf->__PVT__char_len = (0x7fU & VL_SEL_IIII(14, (IData)(vlSelf->__PVT__ctrl), 0U, 7U));
    vlSelf->__PVT__lsb = (1U & VL_BITSEL_IIII(14, (IData)(vlSelf->__PVT__ctrl), 0xbU));
    vlSelf->__PVT__rx_negedge = (1U & VL_BITSEL_IIII(14, (IData)(vlSelf->__PVT__ctrl), 9U));
    vlSelf->__PVT__ass = (1U & VL_BITSEL_IIII(14, (IData)(vlSelf->__PVT__ctrl), 0xdU));
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__divider 
        = vlSelf->__PVT__divider;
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
}

VL_INLINE_OPT void VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__3(VysyxSoCFull_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__3\n"); );
    // Body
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
    vlSelf->__Vcellinp__shift__latch = ((IData)(vlSelf->__PVT__spi_tx_sel) 
                                        & VL_REPLICATE_IOI(1,(IData)(vlSelf->__PVT__wb_we_i), 4U));
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__latch 
        = vlSelf->__Vcellinp__shift__latch;
}

VL_INLINE_OPT void VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__4(VysyxSoCFull_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__4\n"); );
    // Body
    vlSelf->__PVT__last_bit = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__last;
    vlSelf->__PVT__tip = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__last_clk 
        = vlSelf->__PVT__last_bit;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__enable 
        = vlSelf->__PVT__tip;
}

VL_INLINE_OPT void VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__5(VysyxSoCFull_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__5\n"); );
    // Body
    vlSelf->__PVT__pos_edge = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__pos_edge;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__pos_edge 
        = vlSelf->__PVT__pos_edge;
}

VL_INLINE_OPT void VysyxSoCFull_spi_top___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__2(VysyxSoCFull_spi_top* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_spi_top___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_in 
        = vlSelf->__PVT__miso_pad_i;
}
