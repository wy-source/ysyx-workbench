// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_uart_receiver.h"

VL_INLINE_OPT void VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0(VysyxSoCFull_uart_receiver* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0\n"); );
    // Body
    vlSelf->__Vdly__counter_b = vlSelf->__PVT__counter_b;
    vlSelf->__Vdly__counter_t = vlSelf->__PVT__counter_t;
    vlSelf->__Vdly__rshift = vlSelf->__PVT__rshift;
    vlSelf->__Vdly__rparity = vlSelf->__PVT__rparity;
    vlSelf->__Vdly__rparity_error = vlSelf->__PVT__rparity_error;
    vlSelf->__Vdly__rframing_error = vlSelf->__PVT__rframing_error;
    vlSelf->__Vdly__rparity_xor = vlSelf->__PVT__rparity_xor;
    vlSelf->__Vdly__rbit_counter = vlSelf->__PVT__rbit_counter;
    vlSelf->__Vdly__rstate = vlSelf->__PVT__rstate;
    vlSelf->__Vdly__rbit_in = vlSelf->__PVT__rbit_in;
    vlSelf->__Vdly__rf_data_in = vlSelf->__PVT__rf_data_in;
    vlSelf->__Vdly__rcounter16 = vlSelf->__PVT__rcounter16;
    vlSelf->__Vdly__rf_push_q = vlSelf->__PVT__rf_push_q;
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__counter_b = 0x9fU;
    } else if (vlSelf->__PVT__srx_pad_i) {
        vlSelf->__Vdly__counter_b = vlSelf->__PVT__brc_value;
    } else if (((IData)(vlSelf->__PVT__enable) & (0U 
                                                  != (IData)(vlSelf->__PVT__counter_b)))) {
        vlSelf->__Vdly__counter_b = (0xffU & ((IData)(vlSelf->__PVT__counter_b) 
                                              - (IData)(1U)));
    }
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__counter_t = 0x27fU;
    } else if ((((IData)(vlSelf->__PVT__rf_push_pulse) 
                 | (IData)(vlSelf->__PVT__rf_pop)) 
                | (0U == (IData)(vlSelf->__PVT__rf_count)))) {
        vlSelf->__Vdly__counter_t = vlSelf->__PVT__toc_value;
    } else if (((IData)(vlSelf->__PVT__enable) & (0U 
                                                  != (IData)(vlSelf->__PVT__counter_t)))) {
        vlSelf->__Vdly__counter_t = (0x3ffU & ((IData)(vlSelf->__PVT__counter_t) 
                                               - (IData)(1U)));
    }
    vlSelf->__Vdly__rf_push_q = ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                 & (IData)(vlSelf->__PVT__rf_push));
    vlSelf->__PVT__counter_b = vlSelf->__Vdly__counter_b;
    vlSelf->__PVT__counter_t = vlSelf->__Vdly__counter_t;
    vlSelf->__PVT__rf_push_q = vlSelf->__Vdly__rf_push_q;
    vlSelf->__Vdly__rf_push = vlSelf->__PVT__rf_push;
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__rstate = 0U;
        vlSelf->__Vdly__rbit_in = 0U;
        vlSelf->__Vdly__rcounter16 = 0U;
        vlSelf->__Vdly__rbit_counter = 0U;
        vlSelf->__Vdly__rparity_xor = 0U;
        vlSelf->__Vdly__rframing_error = 0U;
        vlSelf->__Vdly__rparity_error = 0U;
        vlSelf->__Vdly__rparity = 0U;
        vlSelf->__Vdly__rshift = 0U;
        vlSelf->__Vdly__rf_push = 0U;
        vlSelf->__Vdly__rf_data_in = 0U;
    } else if (vlSelf->__PVT__enable) {
        if (((((((((0U == (IData)(vlSelf->__PVT__rstate)) 
                   | (1U == (IData)(vlSelf->__PVT__rstate))) 
                  | (6U == (IData)(vlSelf->__PVT__rstate))) 
                 | (2U == (IData)(vlSelf->__PVT__rstate))) 
                | (7U == (IData)(vlSelf->__PVT__rstate))) 
               | (3U == (IData)(vlSelf->__PVT__rstate))) 
              | (8U == (IData)(vlSelf->__PVT__rstate))) 
             | (5U == (IData)(vlSelf->__PVT__rstate)))) {
            if ((0U == (IData)(vlSelf->__PVT__rstate))) {
                vlSelf->__Vdly__rf_push = 0U;
                vlSelf->__Vdly__rf_data_in = 0U;
                vlSelf->__Vdly__rcounter16 = 0xeU;
                if ((1U & ((~ (IData)(vlSelf->__PVT__srx_pad_i)) 
                           & (~ (IData)(vlSelf->__PVT__break_error))))) {
                    vlSelf->__Vdly__rstate = 1U;
                }
            } else if ((1U == (IData)(vlSelf->__PVT__rstate))) {
                vlSelf->__Vdly__rf_push = 0U;
                if (vlSelf->__PVT__rcounter16_eq_7) {
                    vlSelf->__Vdly__rstate = ((IData)(vlSelf->__PVT__srx_pad_i)
                                               ? 0U
                                               : 6U);
                }
                vlSelf->__Vdly__rcounter16 = vlSelf->__PVT__rcounter16_minus_1;
            } else if ((6U == (IData)(vlSelf->__PVT__rstate))) {
                if ((0U == (3U & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 2U)))) {
                    vlSelf->__Vdly__rbit_counter = 4U;
                } else if ((1U == (3U & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 2U)))) {
                    vlSelf->__Vdly__rbit_counter = 5U;
                } else if ((2U == (3U & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 2U)))) {
                    vlSelf->__Vdly__rbit_counter = 6U;
                } else if ((3U == (3U & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 2U)))) {
                    vlSelf->__Vdly__rbit_counter = 7U;
                }
                if (vlSelf->__PVT__rcounter16_eq_0) {
                    vlSelf->__Vdly__rstate = 2U;
                    vlSelf->__Vdly__rcounter16 = 0xeU;
                    vlSelf->__Vdly__rshift = 0U;
                } else {
                    vlSelf->__Vdly__rstate = 6U;
                }
                vlSelf->__Vdly__rcounter16 = vlSelf->__PVT__rcounter16_minus_1;
            } else if ((2U == (IData)(vlSelf->__PVT__rstate))) {
                if (vlSelf->__PVT__rcounter16_eq_0) {
                    vlSelf->__Vdly__rstate = 7U;
                }
                if (vlSelf->__PVT__rcounter16_eq_7) {
                    if ((0U == (3U & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 2U)))) {
                        VL_ASSIGNSEL_II(8,5,0U, vlSelf->__Vdly__rshift, 
                                        VL_CONCAT_III(5,1,4, (IData)(vlSelf->__PVT__srx_pad_i), 
                                                      (0xfU 
                                                       & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__rshift), 1U, 4U))));
                    } else if ((1U == (3U & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 2U)))) {
                        VL_ASSIGNSEL_II(8,6,0U, vlSelf->__Vdly__rshift, 
                                        VL_CONCAT_III(6,1,5, (IData)(vlSelf->__PVT__srx_pad_i), 
                                                      (0x1fU 
                                                       & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__rshift), 1U, 5U))));
                    } else if ((2U == (3U & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 2U)))) {
                        VL_ASSIGNSEL_II(8,7,0U, vlSelf->__Vdly__rshift, 
                                        VL_CONCAT_III(7,1,6, (IData)(vlSelf->__PVT__srx_pad_i), 
                                                      (0x3fU 
                                                       & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__rshift), 1U, 6U))));
                    } else if ((3U == (3U & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 2U)))) {
                        vlSelf->__Vdly__rshift = VL_CONCAT_III(8,1,7, (IData)(vlSelf->__PVT__srx_pad_i), 
                                                               (0x7fU 
                                                                & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__rshift), 1U, 7U)));
                    }
                }
                vlSelf->__Vdly__rcounter16 = vlSelf->__PVT__rcounter16_minus_1;
            } else if ((7U == (IData)(vlSelf->__PVT__rstate))) {
                if ((0U == (IData)(vlSelf->__PVT__rbit_counter))) {
                    if ((1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 3U))) {
                        vlSelf->__Vdly__rstate = 3U;
                    } else {
                        vlSelf->__Vdly__rstate = 4U;
                        vlSelf->__Vdly__rparity_error = 0U;
                    }
                } else {
                    vlSelf->__Vdly__rstate = 2U;
                    vlSelf->__Vdly__rbit_counter = 
                        (7U & ((IData)(vlSelf->__PVT__rbit_counter) 
                               - (IData)(1U)));
                }
                vlSelf->__Vdly__rcounter16 = 0xeU;
            } else if ((3U == (IData)(vlSelf->__PVT__rstate))) {
                if (vlSelf->__PVT__rcounter16_eq_7) {
                    vlSelf->__Vdly__rparity = vlSelf->__PVT__srx_pad_i;
                    vlSelf->__Vdly__rstate = 8U;
                }
                vlSelf->__Vdly__rcounter16 = vlSelf->__PVT__rcounter16_minus_1;
            } else if ((8U == (IData)(vlSelf->__PVT__rstate))) {
                vlSelf->__Vdly__rcounter16 = vlSelf->__PVT__rcounter16_minus_1;
                vlSelf->__Vdly__rparity_xor = (1U & 
                                               (VL_REDXOR_8(vlSelf->__PVT__rshift) 
                                                ^ (IData)(vlSelf->__PVT__rparity)));
                vlSelf->__Vdly__rstate = 5U;
            } else {
                if ((0U == VL_CONCAT_III(2,1,1, (1U 
                                                 & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 4U)), 
                                         (1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 5U))))) {
                    vlSelf->__Vdly__rparity_error = 
                        (1U & (~ (IData)(vlSelf->__PVT__rparity_xor)));
                } else if ((1U == VL_CONCAT_III(2,1,1, 
                                                (1U 
                                                 & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 4U)), 
                                                (1U 
                                                 & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 5U))))) {
                    vlSelf->__Vdly__rparity_error = 
                        (1U & (~ (IData)(vlSelf->__PVT__rparity)));
                } else if ((2U == VL_CONCAT_III(2,1,1, 
                                                (1U 
                                                 & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 4U)), 
                                                (1U 
                                                 & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 5U))))) {
                    vlSelf->__Vdly__rparity_error = vlSelf->__PVT__rparity_xor;
                } else if ((3U == VL_CONCAT_III(2,1,1, 
                                                (1U 
                                                 & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 4U)), 
                                                (1U 
                                                 & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 5U))))) {
                    vlSelf->__Vdly__rparity_error = vlSelf->__PVT__rparity;
                }
                vlSelf->__Vdly__rcounter16 = vlSelf->__PVT__rcounter16_minus_1;
                vlSelf->__Vdly__rstate = 9U;
            }
        } else if ((9U == (IData)(vlSelf->__PVT__rstate))) {
            if (vlSelf->__PVT__rcounter16_eq_0) {
                vlSelf->__Vdly__rstate = 4U;
                vlSelf->__Vdly__rcounter16 = 0xeU;
            } else {
                vlSelf->__Vdly__rcounter16 = vlSelf->__PVT__rcounter16_minus_1;
            }
        } else if ((4U == (IData)(vlSelf->__PVT__rstate))) {
            if (vlSelf->__PVT__rcounter16_eq_7) {
                vlSelf->__Vdly__rframing_error = (1U 
                                                  & (~ (IData)(vlSelf->__PVT__srx_pad_i)));
                vlSelf->__Vdly__rstate = 0xaU;
            }
            vlSelf->__Vdly__rcounter16 = vlSelf->__PVT__rcounter16_minus_1;
        } else if ((0xaU == (IData)(vlSelf->__PVT__rstate))) {
            if (((IData)(vlSelf->__PVT__srx_pad_i) 
                 | (IData)(vlSelf->__PVT__break_error))) {
                vlSelf->__Vdly__rf_data_in = ((IData)(vlSelf->__PVT__break_error)
                                               ? 4U
                                               : VL_CONCAT_III(11,8,3, (IData)(vlSelf->__PVT__rshift), 
                                                               VL_EXTEND_II(3,2, 
                                                                            VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__rparity_error), (IData)(vlSelf->__PVT__rframing_error)))));
                vlSelf->__Vdly__rf_push = 1U;
                vlSelf->__Vdly__rstate = 0U;
            } else if ((1U & (~ (IData)(vlSelf->__PVT__rframing_error)))) {
                vlSelf->__Vdly__rf_data_in = VL_CONCAT_III(11,8,3, (IData)(vlSelf->__PVT__rshift), 
                                                           VL_EXTEND_II(3,2, 
                                                                        VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__rparity_error), (IData)(vlSelf->__PVT__rframing_error))));
                vlSelf->__Vdly__rf_push = 1U;
                vlSelf->__Vdly__rcounter16 = 0xeU;
                vlSelf->__Vdly__rstate = 1U;
            }
        } else {
            vlSelf->__Vdly__rstate = 0U;
        }
    }
    vlSelf->__PVT__break_error = (0U == (IData)(vlSelf->__PVT__counter_b));
    vlSelf->__PVT__rbit_in = vlSelf->__Vdly__rbit_in;
    vlSelf->__PVT__rbit_counter = vlSelf->__Vdly__rbit_counter;
    vlSelf->__PVT__rparity_xor = vlSelf->__Vdly__rparity_xor;
    vlSelf->__PVT__rframing_error = vlSelf->__Vdly__rframing_error;
    vlSelf->__PVT__rparity_error = vlSelf->__Vdly__rparity_error;
    vlSelf->__PVT__rparity = vlSelf->__Vdly__rparity;
    vlSelf->__PVT__rshift = vlSelf->__Vdly__rshift;
    vlSelf->__PVT__rstate = vlSelf->__Vdly__rstate;
    vlSelf->__PVT__rf_data_in = vlSelf->__Vdly__rf_data_in;
    vlSelf->__PVT__rcounter16 = vlSelf->__Vdly__rcounter16;
    vlSelf->__PVT__rf_push = vlSelf->__Vdly__rf_push;
    vlSelf->__PVT__rcounter16_eq_7 = (7U == (IData)(vlSelf->__PVT__rcounter16));
    vlSelf->__PVT__rcounter16_eq_0 = (0U == (IData)(vlSelf->__PVT__rcounter16));
    vlSelf->__PVT__rcounter16_eq_1 = (1U == (IData)(vlSelf->__PVT__rcounter16));
    vlSelf->__PVT__rcounter16_minus_1 = (0xfU & ((IData)(vlSelf->__PVT__rcounter16) 
                                                 - (IData)(1U)));
    vlSelf->__PVT__rf_push_pulse = ((IData)(vlSelf->__PVT__rf_push) 
                                    & (~ (IData)(vlSelf->__PVT__rf_push_q)));
}

VL_INLINE_OPT void VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__1(VysyxSoCFull_uart_receiver* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__1\n"); );
    // Body
    if (((((((((0U == (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))) 
               | (4U == (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U)))) 
              | ((1U == (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))) 
                 | (8U == (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))))) 
             | (0xcU == (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U)))) 
            | (((2U == (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))) 
                | (5U == (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U)))) 
               | (9U == (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))))) 
           | ((((3U == (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))) 
                | (6U == (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U)))) 
               | (0xaU == (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U)))) 
              | (0xdU == (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))))) 
          | (((7U == (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))) 
              | (0xbU == (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U)))) 
             | (0xeU == (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))))) 
         | (0xfU == (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))))) {
        vlSelf->__PVT__toc_value = ((0U == (0xfU & 
                                            VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U)))
                                     ? 0x1bfU : ((4U 
                                                  == 
                                                  (0xfU 
                                                   & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U)))
                                                  ? 0x1dfU
                                                  : 
                                                 (((1U 
                                                    == 
                                                    (0xfU 
                                                     & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))) 
                                                   | (8U 
                                                      == 
                                                      (0xfU 
                                                       & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))))
                                                   ? 0x1ffU
                                                   : 
                                                  ((0xcU 
                                                    == 
                                                    (0xfU 
                                                     & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U)))
                                                    ? 0x21fU
                                                    : 
                                                   ((((2U 
                                                       == 
                                                       (0xfU 
                                                        & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))) 
                                                      | (5U 
                                                         == 
                                                         (0xfU 
                                                          & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U)))) 
                                                     | (9U 
                                                        == 
                                                        (0xfU 
                                                         & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))))
                                                     ? 0x23fU
                                                     : 
                                                    (((((3U 
                                                         == 
                                                         (0xfU 
                                                          & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))) 
                                                        | (6U 
                                                           == 
                                                           (0xfU 
                                                            & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U)))) 
                                                       | (0xaU 
                                                          == 
                                                          (0xfU 
                                                           & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U)))) 
                                                      | (0xdU 
                                                         == 
                                                         (0xfU 
                                                          & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))))
                                                      ? 0x27fU
                                                      : 
                                                     ((((7U 
                                                         == 
                                                         (0xfU 
                                                          & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))) 
                                                        | (0xbU 
                                                           == 
                                                           (0xfU 
                                                            & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U)))) 
                                                       | (0xeU 
                                                          == 
                                                          (0xfU 
                                                           & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))))
                                                       ? 0x2bfU
                                                       : 0x2ffU)))))));
    }
    vlSelf->__PVT__brc_value = (0xffU & VL_SEL_IIII(10, (IData)(vlSelf->__PVT__toc_value), 2U, 8U));
}
