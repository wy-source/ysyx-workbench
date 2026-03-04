// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_uart_transmitter.h"

VL_INLINE_OPT void VysyxSoCFull_uart_transmitter___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0(VysyxSoCFull_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_transmitter___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__wb_rst_i 
        = vlSelf->__PVT__wb_rst_i;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__clk 
        = vlSelf->__PVT__clk;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__reset_status 
        = vlSelf->__PVT__lsr_mask;
}

VL_INLINE_OPT void VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0(VysyxSoCFull_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0\n"); );
    // Body
    vlSelf->__PVT__tf_overrun = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__overrun;
}

VL_INLINE_OPT void VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__1(VysyxSoCFull_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__1\n"); );
    // Body
    vlSelf->__Vdly__bit_counter = vlSelf->__PVT__bit_counter;
    vlSelf->__Vdly__parity_xor = vlSelf->__PVT__parity_xor;
    vlSelf->__Vdly__bit_out = vlSelf->__PVT__bit_out;
    vlSelf->__Vdly__shift_out = vlSelf->__PVT__shift_out;
    vlSelf->__Vdly__counter = vlSelf->__PVT__counter;
    vlSelf->__Vdly__tstate = vlSelf->__PVT__tstate;
    vlSelf->__Vdly__tf_pop = vlSelf->__PVT__tf_pop;
    vlSelf->__Vdly__stx_o_tmp = vlSelf->__PVT__stx_o_tmp;
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__tstate = 0U;
        vlSelf->__Vdly__stx_o_tmp = 1U;
        vlSelf->__Vdly__counter = 0U;
        vlSelf->__Vdly__shift_out = 0U;
        vlSelf->__Vdly__bit_out = 0U;
        vlSelf->__Vdly__parity_xor = 0U;
        vlSelf->__Vdly__tf_pop = 0U;
        vlSelf->__Vdly__bit_counter = 0U;
    } else if (vlSelf->__PVT__enable) {
        if ((0U == (IData)(vlSelf->__PVT__tstate))) {
            if (VL_REDOR_I((IData)(vlSelf->__PVT__tf_count))) {
                vlSelf->__Vdly__tf_pop = 0U;
                vlSelf->__Vdly__stx_o_tmp = 1U;
                vlSelf->__Vdly__tstate = 5U;
            } else {
                vlSelf->__Vdly__tstate = 0U;
                vlSelf->__Vdly__stx_o_tmp = 1U;
            }
        } else if ((5U == (IData)(vlSelf->__PVT__tstate))) {
            vlSelf->__Vdly__tf_pop = 1U;
            if ((0U == (3U & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 2U)))) {
                vlSelf->__Vdly__bit_counter = 4U;
                vlSelf->__Vdly__parity_xor = (1U & 
                                              VL_REDXOR_32(
                                                           (0x1fU 
                                                            & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__tf_data_out), 0U, 5U))));
            } else if ((1U == (3U & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 2U)))) {
                vlSelf->__Vdly__bit_counter = 5U;
                vlSelf->__Vdly__parity_xor = (1U & 
                                              VL_REDXOR_32(
                                                           (0x3fU 
                                                            & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__tf_data_out), 0U, 6U))));
            } else if ((2U == (3U & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 2U)))) {
                vlSelf->__Vdly__bit_counter = 6U;
                vlSelf->__Vdly__parity_xor = (1U & 
                                              VL_REDXOR_32(
                                                           (0x7fU 
                                                            & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__tf_data_out), 0U, 7U))));
            } else if ((3U == (3U & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 2U)))) {
                vlSelf->__Vdly__bit_counter = 7U;
                vlSelf->__Vdly__parity_xor = (1U & 
                                              VL_REDXOR_8(vlSelf->__PVT__tf_data_out));
            }
            vlSelf->__Vdly__shift_out = (0x7fU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__tf_data_out), 1U, 7U));
            vlSelf->__Vdly__bit_out = (1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__tf_data_out), 0U));
            vlSelf->__Vdly__tstate = 1U;
        } else if ((1U == (IData)(vlSelf->__PVT__tstate))) {
            vlSelf->__Vdly__tf_pop = 0U;
            if (VL_REDOR_I((IData)(vlSelf->__PVT__counter))) {
                if ((1U == (IData)(vlSelf->__PVT__counter))) {
                    vlSelf->__Vdly__counter = 0U;
                    vlSelf->__Vdly__tstate = 2U;
                } else {
                    vlSelf->__Vdly__counter = (0x1fU 
                                               & ((IData)(vlSelf->__PVT__counter) 
                                                  - (IData)(1U)));
                }
            } else {
                vlSelf->__Vdly__counter = 0xfU;
            }
            vlSelf->__Vdly__stx_o_tmp = 0U;
        } else if ((2U == (IData)(vlSelf->__PVT__tstate))) {
            if (VL_REDOR_I((IData)(vlSelf->__PVT__counter))) {
                if ((1U == (IData)(vlSelf->__PVT__counter))) {
                    if ((0U < (IData)(vlSelf->__PVT__bit_counter))) {
                        vlSelf->__Vdly__bit_counter 
                            = (7U & ((IData)(vlSelf->__PVT__bit_counter) 
                                     - (IData)(1U)));
                        VL_ASSIGNSEL_II(7,6,0U, vlSelf->__Vdly__shift_out, 
                                        (0x3fU & VL_SEL_IIII(7, (IData)(vlSelf->__PVT__shift_out), 1U, 6U)));
                        vlSelf->__Vdly__bit_out = (1U 
                                                   & VL_BITSEL_IIII(7, (IData)(vlSelf->__PVT__shift_out), 0U));
                        vlSelf->__Vdly__tstate = 2U;
                    } else if ((1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 3U))) {
                        if ((0U == VL_CONCAT_III(2,1,1, 
                                                 (1U 
                                                  & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 4U)), 
                                                 (1U 
                                                  & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 5U))))) {
                            vlSelf->__Vdly__bit_out 
                                = (1U & (~ (IData)(vlSelf->__PVT__parity_xor)));
                        } else if ((1U == VL_CONCAT_III(2,1,1, 
                                                        (1U 
                                                         & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 4U)), 
                                                        (1U 
                                                         & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 5U))))) {
                            vlSelf->__Vdly__bit_out = 1U;
                        } else if ((2U == VL_CONCAT_III(2,1,1, 
                                                        (1U 
                                                         & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 4U)), 
                                                        (1U 
                                                         & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 5U))))) {
                            vlSelf->__Vdly__bit_out 
                                = vlSelf->__PVT__parity_xor;
                        } else if ((3U == VL_CONCAT_III(2,1,1, 
                                                        (1U 
                                                         & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 4U)), 
                                                        (1U 
                                                         & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 5U))))) {
                            vlSelf->__Vdly__bit_out = 0U;
                        }
                        vlSelf->__Vdly__tstate = 3U;
                    } else {
                        vlSelf->__Vdly__tstate = 4U;
                    }
                    vlSelf->__Vdly__counter = 0U;
                } else {
                    vlSelf->__Vdly__counter = (0x1fU 
                                               & ((IData)(vlSelf->__PVT__counter) 
                                                  - (IData)(1U)));
                }
            } else {
                vlSelf->__Vdly__counter = 0xfU;
            }
            vlSelf->__Vdly__stx_o_tmp = vlSelf->__PVT__bit_out;
        } else if ((3U == (IData)(vlSelf->__PVT__tstate))) {
            if (VL_REDOR_I((IData)(vlSelf->__PVT__counter))) {
                if ((1U == (IData)(vlSelf->__PVT__counter))) {
                    vlSelf->__Vdly__counter = 0U;
                    vlSelf->__Vdly__tstate = 4U;
                } else {
                    vlSelf->__Vdly__counter = (0x1fU 
                                               & ((IData)(vlSelf->__PVT__counter) 
                                                  - (IData)(1U)));
                }
            } else {
                vlSelf->__Vdly__counter = 0xfU;
            }
            vlSelf->__Vdly__stx_o_tmp = vlSelf->__PVT__bit_out;
        } else if ((4U == (IData)(vlSelf->__PVT__tstate))) {
            if (VL_REDOR_I((IData)(vlSelf->__PVT__counter))) {
                if ((1U == (IData)(vlSelf->__PVT__counter))) {
                    vlSelf->__Vdly__counter = 0U;
                    vlSelf->__Vdly__tstate = 0U;
                } else {
                    vlSelf->__Vdly__counter = (0x1fU 
                                               & ((IData)(vlSelf->__PVT__counter) 
                                                  - (IData)(1U)));
                }
            } else {
                vlSelf->__Vdly__counter = ((0U == (4U 
                                                   & VL_CONCAT_III(3,1,2, 
                                                                   (1U 
                                                                    & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 2U)), 
                                                                   (3U 
                                                                    & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 2U)))))
                                            ? 0xdU : 
                                           ((4U == 
                                             VL_CONCAT_III(3,1,2, 
                                                           (1U 
                                                            & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 2U)), 
                                                           (3U 
                                                            & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 2U))))
                                             ? 0x15U
                                             : 0x1dU));
            }
            vlSelf->__Vdly__stx_o_tmp = 1U;
        } else {
            vlSelf->__Vdly__tstate = 0U;
        }
    } else {
        vlSelf->__Vdly__tf_pop = 0U;
    }
    vlSelf->__PVT__counter = vlSelf->__Vdly__counter;
    vlSelf->__PVT__shift_out = vlSelf->__Vdly__shift_out;
    vlSelf->__PVT__bit_out = vlSelf->__Vdly__bit_out;
    vlSelf->__PVT__parity_xor = vlSelf->__Vdly__parity_xor;
    vlSelf->__PVT__bit_counter = vlSelf->__Vdly__bit_counter;
    vlSelf->__PVT__tf_pop = vlSelf->__Vdly__tf_pop;
    vlSelf->__PVT__tstate = vlSelf->__Vdly__tstate;
    vlSelf->__PVT__stx_o_tmp = vlSelf->__Vdly__stx_o_tmp;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__pop 
        = vlSelf->__PVT__tf_pop;
}

VL_INLINE_OPT void VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__2(VysyxSoCFull_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__fifo_reset 
        = vlSelf->__PVT__tx_reset;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__push 
        = vlSelf->__PVT__tf_push;
}

VL_INLINE_OPT void VysyxSoCFull_uart_transmitter___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0(VysyxSoCFull_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_transmitter___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0\n"); );
    // Body
    vlSelf->__PVT__tf_data_out = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__data_out;
}

VL_INLINE_OPT void VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__3(VysyxSoCFull_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__3\n"); );
    // Body
    vlSelf->__PVT__tf_count = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__count;
}

VL_INLINE_OPT void VysyxSoCFull_uart_transmitter___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__2(VysyxSoCFull_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_transmitter___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__reset_status 
        = vlSelf->__PVT__lsr_mask;
}

VL_INLINE_OPT void VysyxSoCFull_uart_transmitter___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__3(VysyxSoCFull_uart_transmitter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_transmitter___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__3\n"); );
    // Body
    vlSelf->__PVT__tf_data_in = vlSelf->__PVT__wb_dat_i;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__data_in 
        = vlSelf->__PVT__tf_data_in;
}
