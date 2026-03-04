// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_uart_receiver.h"

VL_ATTR_COLD void VysyxSoCFull_uart_receiver___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0(VysyxSoCFull_uart_receiver* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_receiver___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0\n"); );
    // Body
    vlSelf->__PVT__break_error = (0U == (IData)(vlSelf->__PVT__counter_b));
    vlSelf->__PVT__rcounter16_eq_7 = (7U == (IData)(vlSelf->__PVT__rcounter16));
    vlSelf->__PVT__rcounter16_eq_0 = (0U == (IData)(vlSelf->__PVT__rcounter16));
    vlSelf->__PVT__rcounter16_eq_1 = (1U == (IData)(vlSelf->__PVT__rcounter16));
    vlSelf->__PVT__rcounter16_minus_1 = (0xfU & ((IData)(vlSelf->__PVT__rcounter16) 
                                                 - (IData)(1U)));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_in 
        = vlSelf->__PVT__rf_data_in;
    vlSelf->__PVT__rf_overrun = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__overrun;
    vlSelf->__PVT__rf_push_pulse = ((IData)(vlSelf->__PVT__rf_push) 
                                    & (~ (IData)(vlSelf->__PVT__rf_push_q)));
    vlSelf->__PVT__rf_count = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo_reset 
        = vlSelf->__PVT__rx_reset;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__pop 
        = vlSelf->__PVT__rf_pop;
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
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__push 
        = vlSelf->__PVT__rf_push_pulse;
    vlSelf->__PVT__brc_value = (0xffU & VL_SEL_IIII(10, (IData)(vlSelf->__PVT__toc_value), 2U, 8U));
}

VL_ATTR_COLD void VysyxSoCFull_uart_receiver___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__1(VysyxSoCFull_uart_receiver* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_receiver___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__1\n"); );
    // Body
    vlSelf->__PVT__rf_error_bit = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__error_bit;
}

VL_ATTR_COLD void VysyxSoCFull_uart_receiver___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__2(VysyxSoCFull_uart_receiver* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_receiver___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__2\n"); );
    // Body
    vlSelf->__PVT__rf_data_out = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out;
}

VL_ATTR_COLD void VysyxSoCFull_uart_receiver___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__3(VysyxSoCFull_uart_receiver* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_receiver___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__3\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__wb_rst_i 
        = vlSelf->__PVT__wb_rst_i;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__clk 
        = vlSelf->__PVT__clk;
}

VL_ATTR_COLD void VysyxSoCFull_uart_receiver___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__4(VysyxSoCFull_uart_receiver* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_uart_receiver___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__4\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__reset_status 
        = vlSelf->__PVT__lsr_mask;
}
