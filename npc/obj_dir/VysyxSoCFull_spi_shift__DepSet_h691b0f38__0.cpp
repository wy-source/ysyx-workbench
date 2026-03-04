// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_spi_shift.h"

VL_INLINE_OPT void VysyxSoCFull_spi_shift___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0(VysyxSoCFull_spi_shift* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_spi_shift___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0\n"); );
    // Body
    VL_ASSIGN_W(128,vlSelf->__Vdly__data, vlSelf->__PVT__data);
    vlSelf->__Vdly__s_out = vlSelf->__PVT__s_out;
    vlSelf->__Vdly__cnt = vlSelf->__PVT__cnt;
    vlSelf->__Vdly__tip = vlSelf->__PVT__tip;
    if (vlSelf->__PVT__rst) {
        VL_CONST_W_1X(128,vlSelf->__Vdly__data,0x00000000);
    } else if ((1U & (VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__latch), 0U) 
                      & (~ (IData)(vlSelf->__PVT__tip))))) {
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__byte_sel), 3U))) {
            VL_ASSIGNSEL_WI(128,8,0x18U, vlSelf->__Vdly__data, 
                            (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__p_in, 0x18U, 8U)));
        }
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__byte_sel), 2U))) {
            VL_ASSIGNSEL_WI(128,8,0x10U, vlSelf->__Vdly__data, 
                            (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__p_in, 0x10U, 8U)));
        }
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__byte_sel), 1U))) {
            VL_ASSIGNSEL_WI(128,8,8U, vlSelf->__Vdly__data, 
                            (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__p_in, 8U, 8U)));
        }
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__byte_sel), 0U))) {
            VL_ASSIGNSEL_WI(128,8,0U, vlSelf->__Vdly__data, 
                            (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__p_in, 0U, 8U)));
        }
    } else if ((1U & (VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__latch), 1U) 
                      & (~ (IData)(vlSelf->__PVT__tip))))) {
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__byte_sel), 3U))) {
            VL_ASSIGNSEL_WI(128,8,0x38U, vlSelf->__Vdly__data, 
                            (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__p_in, 0x18U, 8U)));
        }
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__byte_sel), 2U))) {
            VL_ASSIGNSEL_WI(128,8,0x30U, vlSelf->__Vdly__data, 
                            (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__p_in, 0x10U, 8U)));
        }
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__byte_sel), 1U))) {
            VL_ASSIGNSEL_WI(128,8,0x28U, vlSelf->__Vdly__data, 
                            (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__p_in, 8U, 8U)));
        }
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__byte_sel), 0U))) {
            VL_ASSIGNSEL_WI(128,8,0x20U, vlSelf->__Vdly__data, 
                            (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__p_in, 0U, 8U)));
        }
    } else if ((1U & (VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__latch), 2U) 
                      & (~ (IData)(vlSelf->__PVT__tip))))) {
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__byte_sel), 3U))) {
            VL_ASSIGNSEL_WI(128,8,0x58U, vlSelf->__Vdly__data, 
                            (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__p_in, 0x18U, 8U)));
        }
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__byte_sel), 2U))) {
            VL_ASSIGNSEL_WI(128,8,0x50U, vlSelf->__Vdly__data, 
                            (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__p_in, 0x10U, 8U)));
        }
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__byte_sel), 1U))) {
            VL_ASSIGNSEL_WI(128,8,0x48U, vlSelf->__Vdly__data, 
                            (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__p_in, 8U, 8U)));
        }
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__byte_sel), 0U))) {
            VL_ASSIGNSEL_WI(128,8,0x40U, vlSelf->__Vdly__data, 
                            (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__p_in, 0U, 8U)));
        }
    } else if ((1U & (VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__latch), 3U) 
                      & (~ (IData)(vlSelf->__PVT__tip))))) {
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__byte_sel), 3U))) {
            VL_ASSIGNSEL_WI(128,8,0x78U, vlSelf->__Vdly__data, 
                            (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__p_in, 0x18U, 8U)));
        }
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__byte_sel), 2U))) {
            VL_ASSIGNSEL_WI(128,8,0x70U, vlSelf->__Vdly__data, 
                            (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__p_in, 0x10U, 8U)));
        }
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__byte_sel), 1U))) {
            VL_ASSIGNSEL_WI(128,8,0x68U, vlSelf->__Vdly__data, 
                            (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__p_in, 8U, 8U)));
        }
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__byte_sel), 0U))) {
            VL_ASSIGNSEL_WI(128,8,0x60U, vlSelf->__Vdly__data, 
                            (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__p_in, 0U, 8U)));
        }
    } else {
        VL_ASSIGNBIT_WI((0x7fU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__rx_bit_pos), 0U, 7U)), vlSelf->__Vdly__data, 
                        (1U & ((IData)(vlSelf->__PVT__rx_clk)
                                ? (IData)(vlSelf->__PVT__s_in)
                                : VL_BITSEL_IWII(128, vlSelf->__PVT__data, 
                                                 (0x7fU 
                                                  & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__rx_bit_pos), 0U, 7U))))));
    }
    vlSelf->__Vdly__s_out = (1U & ((~ (IData)(vlSelf->__PVT__rst)) 
                                   & ((1U & ((IData)(vlSelf->__PVT__tx_clk) 
                                             | (~ (IData)(vlSelf->__PVT__tip))))
                                       ? VL_BITSEL_IWII(128, vlSelf->__PVT__data, 
                                                        (0x7fU 
                                                         & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__tx_bit_pos), 0U, 7U)))
                                       : (IData)(vlSelf->__PVT__s_out))));
    vlSelf->__Vdly__cnt = (0xffU & ((IData)(vlSelf->__PVT__rst)
                                     ? 0U : ((IData)(vlSelf->__PVT__tip)
                                              ? ((IData)(vlSelf->__PVT__pos_edge)
                                                  ? 
                                                 ((IData)(vlSelf->__PVT__cnt) 
                                                  - (IData)(1U))
                                                  : (IData)(vlSelf->__PVT__cnt))
                                              : (VL_REDOR_I((IData)(vlSelf->__PVT__len))
                                                  ? 
                                                 VL_EXTEND_II(8,7, (IData)(vlSelf->__PVT__len))
                                                  : 0x80U))));
    if (vlSelf->__PVT__rst) {
        vlSelf->__Vdly__tip = 0U;
    } else if (((IData)(vlSelf->__PVT__go) & (~ (IData)(vlSelf->__PVT__tip)))) {
        vlSelf->__Vdly__tip = 1U;
    } else if ((((IData)(vlSelf->__PVT__tip) & (IData)(vlSelf->__PVT__last)) 
                & (IData)(vlSelf->__PVT__pos_edge))) {
        vlSelf->__Vdly__tip = 0U;
    }
    VL_ASSIGN_W(128,vlSelf->__PVT__data, vlSelf->__Vdly__data);
    vlSelf->__PVT__s_out = vlSelf->__Vdly__s_out;
    vlSelf->__PVT__cnt = vlSelf->__Vdly__cnt;
    vlSelf->__PVT__tip = vlSelf->__Vdly__tip;
    VL_ASSIGN_W(128,vlSelf->__PVT__p_out, vlSelf->__PVT__data);
    vlSelf->__PVT__last = (1U & (~ VL_REDOR_I((IData)(vlSelf->__PVT__cnt))));
}

VL_INLINE_OPT void VysyxSoCFull_spi_shift___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0(VysyxSoCFull_spi_shift* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_spi_shift___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0\n"); );
    // Body
    vlSelf->__PVT__tx_bit_pos = (0xffU & ((IData)(vlSelf->__PVT__lsb)
                                           ? (VL_CONCAT_III(8,1,7, 
                                                            (1U 
                                                             & (~ 
                                                                VL_REDOR_I((IData)(vlSelf->__PVT__len)))), (IData)(vlSelf->__PVT__len)) 
                                              - (IData)(vlSelf->__PVT__cnt))
                                           : ((IData)(vlSelf->__PVT__cnt) 
                                              - (IData)(1U))));
    vlSelf->__PVT__rx_bit_pos = (0xffU & ((IData)(vlSelf->__PVT__lsb)
                                           ? (VL_CONCAT_III(8,1,7, 
                                                            (1U 
                                                             & (~ 
                                                                VL_REDOR_I((IData)(vlSelf->__PVT__len)))), (IData)(vlSelf->__PVT__len)) 
                                              - ((IData)(vlSelf->__PVT__rx_negedge)
                                                  ? 
                                                 ((IData)(1U) 
                                                  + (IData)(vlSelf->__PVT__cnt))
                                                  : (IData)(vlSelf->__PVT__cnt)))
                                           : ((IData)(vlSelf->__PVT__rx_negedge)
                                               ? (IData)(vlSelf->__PVT__cnt)
                                               : ((IData)(vlSelf->__PVT__cnt) 
                                                  - (IData)(1U)))));
}

VL_INLINE_OPT void VysyxSoCFull_spi_shift___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__1(VysyxSoCFull_spi_shift* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_spi_shift___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__1\n"); );
    // Body
    vlSelf->__PVT__tx_clk = (((IData)(vlSelf->__PVT__tx_negedge)
                               ? (IData)(vlSelf->__PVT__neg_edge)
                               : (IData)(vlSelf->__PVT__pos_edge)) 
                             & (~ (IData)(vlSelf->__PVT__last)));
    vlSelf->__PVT__rx_clk = (((IData)(vlSelf->__PVT__rx_negedge)
                               ? (IData)(vlSelf->__PVT__neg_edge)
                               : (IData)(vlSelf->__PVT__pos_edge)) 
                             & ((~ (IData)(vlSelf->__PVT__last)) 
                                | (IData)(vlSelf->__PVT__s_clk)));
}
