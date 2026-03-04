// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_uart_regs.h"

VL_ATTR_COLD void VysyxSoCFull_uart_regs___eval_initial__TOP__ysyxSoCFull__asic__luart__muart__Uregs(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___eval_initial__TOP__ysyxSoCFull__asic__luart__muart__Uregs\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__stage1_clk_en_i = 1U;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__stage1_rst_i = 0U;
}

VL_ATTR_COLD void VysyxSoCFull_uart_regs___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__enable 
        = vlSelf->__PVT__enable;
    vlSelf->__PVT__rstate = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rstate;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__enable 
        = vlSelf->__PVT__enable;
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
        vlSelf->__PVT__block_value = ((0U == (0xfU 
                                              & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U)))
                                       ? 0x5fU : ((4U 
                                                   == 
                                                   (0xfU 
                                                    & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U)))
                                                   ? 0x67U
                                                   : 
                                                  (((1U 
                                                     == 
                                                     (0xfU 
                                                      & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))) 
                                                    | (8U 
                                                       == 
                                                       (0xfU 
                                                        & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U))))
                                                    ? 0x6fU
                                                    : 
                                                   ((0xcU 
                                                     == 
                                                     (0xfU 
                                                      & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 0U, 4U)))
                                                     ? 0x77U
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
                                                      ? 0x7fU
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
                                                       ? 0x8fU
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
                                                        ? 0x9fU
                                                        : 0xafU)))))));
    }
    vlSelf->__PVT__dtr_pad_o = (1U & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 0U));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tx_reset 
        = vlSelf->__PVT__tx_reset;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rx_reset 
        = vlSelf->__PVT__rx_reset;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_pop 
        = vlSelf->__PVT__rf_pop;
    vlSelf->__PVT__tstate = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tstate;
    vlSelf->__PVT__ms_int = (VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__ier), 3U) 
                             & VL_REDOR_I((0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__msr), 0U, 4U))));
    vlSelf->__PVT__rts_pad_o = (1U & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 1U));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_push 
        = vlSelf->__PVT__tf_push;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__lcr 
        = vlSelf->__PVT__lcr;
    vlSelf->__PVT__srx_pad = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__sync_dat_o;
    vlSelf->__PVT__counter_t = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__counter_t;
    if ((0U == (IData)(vlSelf->__PVT__fcr))) {
        vlSelf->__PVT__trigger_level = 1U;
    } else if ((1U == (IData)(vlSelf->__PVT__fcr))) {
        vlSelf->__PVT__trigger_level = 4U;
    } else if ((2U == (IData)(vlSelf->__PVT__fcr))) {
        vlSelf->__PVT__trigger_level = 8U;
    } else if ((3U == (IData)(vlSelf->__PVT__fcr))) {
        vlSelf->__PVT__trigger_level = 0xeU;
    }
    vlSelf->__PVT__thre_set_en = (1U & (~ VL_REDOR_I((IData)(vlSelf->__PVT__block_cnt))));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__lcr 
        = vlSelf->__PVT__lcr;
    vlSelf->__PVT__loopback = (1U & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 4U));
    vlSelf->__PVT__lsr = VL_CONCAT_III(8,1,7, (IData)(vlSelf->__PVT__lsr7r), 
                                       VL_CONCAT_III(7,1,6, (IData)(vlSelf->__PVT__lsr6r), 
                                                     VL_CONCAT_III(6,1,5, (IData)(vlSelf->__PVT__lsr5r), 
                                                                   VL_CONCAT_III(5,1,4, (IData)(vlSelf->__PVT__lsr4r), 
                                                                                VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT__lsr3r), 
                                                                                VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT__lsr2r), 
                                                                                VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__lsr1r), (IData)(vlSelf->__PVT__lsr0r))))))));
    vlSelf->__PVT__dlab = (1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 7U));
    vlSelf->__PVT__cts_pad_i = (1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__modem_inputs), 3U));
    vlSelf->__PVT__dsr_pad_i = (1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__modem_inputs), 2U));
    vlSelf->__PVT__ri_pad_i = (1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__modem_inputs), 1U));
    vlSelf->__PVT__dcd_pad_i = (1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__modem_inputs), 0U));
    vlSelf->__PVT__ms_int_rise = ((IData)(vlSelf->__PVT__ms_int) 
                                  & (~ (IData)(vlSelf->__PVT__ms_int_d)));
    vlSelf->__PVT__rls_int = (1U & (VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__ier), 2U) 
                                    & (((VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lsr), 1U) 
                                         | VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lsr), 2U)) 
                                        | VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lsr), 3U)) 
                                       | VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lsr), 4U))));
    vlSelf->__PVT__thre_int = (1U & (VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__ier), 1U) 
                                     & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lsr), 5U)));
    vlSelf->__PVT__cts = (1U & (~ (IData)(vlSelf->__PVT__cts_pad_i)));
    vlSelf->__PVT__dsr = (1U & (~ (IData)(vlSelf->__PVT__dsr_pad_i)));
    vlSelf->__PVT__ri = (1U & (~ (IData)(vlSelf->__PVT__ri_pad_i)));
    vlSelf->__PVT__dcd = (1U & (~ (IData)(vlSelf->__PVT__dcd_pad_i)));
    vlSelf->__PVT__cts_c = (1U & VL_BITSEL_IIII(4, 
                                                ((IData)(vlSelf->__PVT__loopback)
                                                  ? 
                                                 VL_CONCAT_III(4,1,3, 
                                                               (1U 
                                                                & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 1U)), 
                                                               VL_CONCAT_III(3,1,2, 
                                                                             (1U 
                                                                              & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 0U)), 
                                                                             VL_CONCAT_III(2,1,1, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 2U)), 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 3U)))))
                                                  : 
                                                 VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT__cts_pad_i), 
                                                               VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT__dsr_pad_i), 
                                                                             VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__ri_pad_i), (IData)(vlSelf->__PVT__dcd_pad_i))))), 3U));
    vlSelf->__PVT__dsr_c = (1U & VL_BITSEL_IIII(4, 
                                                ((IData)(vlSelf->__PVT__loopback)
                                                  ? 
                                                 VL_CONCAT_III(4,1,3, 
                                                               (1U 
                                                                & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 1U)), 
                                                               VL_CONCAT_III(3,1,2, 
                                                                             (1U 
                                                                              & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 0U)), 
                                                                             VL_CONCAT_III(2,1,1, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 2U)), 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 3U)))))
                                                  : 
                                                 VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT__cts_pad_i), 
                                                               VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT__dsr_pad_i), 
                                                                             VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__ri_pad_i), (IData)(vlSelf->__PVT__dcd_pad_i))))), 2U));
    vlSelf->__PVT__ri_c = (1U & VL_BITSEL_IIII(4, ((IData)(vlSelf->__PVT__loopback)
                                                    ? 
                                                   VL_CONCAT_III(4,1,3, 
                                                                 (1U 
                                                                  & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 1U)), 
                                                                 VL_CONCAT_III(3,1,2, 
                                                                               (1U 
                                                                                & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 0U)), 
                                                                               VL_CONCAT_III(2,1,1, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 2U)), 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 3U)))))
                                                    : 
                                                   VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT__cts_pad_i), 
                                                                 VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT__dsr_pad_i), 
                                                                               VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__ri_pad_i), (IData)(vlSelf->__PVT__dcd_pad_i))))), 1U));
    vlSelf->__PVT__dcd_c = (1U & VL_BITSEL_IIII(4, 
                                                ((IData)(vlSelf->__PVT__loopback)
                                                  ? 
                                                 VL_CONCAT_III(4,1,3, 
                                                               (1U 
                                                                & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 1U)), 
                                                               VL_CONCAT_III(3,1,2, 
                                                                             (1U 
                                                                              & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 0U)), 
                                                                             VL_CONCAT_III(2,1,1, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 2U)), 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 3U)))))
                                                  : 
                                                 VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT__cts_pad_i), 
                                                               VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT__dsr_pad_i), 
                                                                             VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__ri_pad_i), (IData)(vlSelf->__PVT__dcd_pad_i))))), 0U));
    vlSelf->__PVT__rls_int_rise = ((IData)(vlSelf->__PVT__rls_int) 
                                   & (~ (IData)(vlSelf->__PVT__rls_int_d)));
    vlSelf->__PVT__thre_int_rise = ((IData)(vlSelf->__PVT__thre_int) 
                                    & (~ (IData)(vlSelf->__PVT__thre_int_d)));
}

VL_ATTR_COLD void VysyxSoCFull_uart_regs___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__1(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__1\n"); );
    // Body
    vlSelf->__PVT__rf_overrun = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_overrun;
    vlSelf->__PVT__rf_push_pulse = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push_pulse;
    vlSelf->__PVT__rf_count = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_count;
    vlSelf->__PVT__tf_count = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_count;
    vlSelf->__PVT__serial_out = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o;
    vlSelf->__PVT__lsr1 = vlSelf->__PVT__rf_overrun;
    vlSelf->__PVT__lsr0 = ((0U == (IData)(vlSelf->__PVT__rf_count)) 
                           & (IData)(vlSelf->__PVT__rf_push_pulse));
    vlSelf->__PVT__rda_int = (VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__ier), 0U) 
                              & ((IData)(vlSelf->__PVT__rf_count) 
                                 >= VL_EXTEND_II(5,4, (IData)(vlSelf->__PVT__trigger_level))));
    vlSelf->__PVT__ti_int = ((VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__ier), 0U) 
                              & (0U == (IData)(vlSelf->__PVT__counter_t))) 
                             & VL_REDOR_I((IData)(vlSelf->__PVT__rf_count)));
    vlSelf->__PVT__lsr5 = ((0U == (IData)(vlSelf->__PVT__tf_count)) 
                           & (IData)(vlSelf->__PVT__thre_set_en));
    vlSelf->__PVT__lsr6 = (((0U == (IData)(vlSelf->__PVT__tf_count)) 
                            & (IData)(vlSelf->__PVT__thre_set_en)) 
                           & (0U == (IData)(vlSelf->__PVT__tstate)));
    vlSelf->__PVT__serial_in = ((IData)(vlSelf->__PVT__loopback)
                                 ? (IData)(vlSelf->__PVT__serial_out)
                                 : (IData)(vlSelf->__PVT__srx_pad));
    vlSelf->__PVT__stx_pad_o = ((IData)(vlSelf->__PVT__loopback) 
                                | (IData)(vlSelf->__PVT__serial_out));
    vlSelf->__PVT__rda_int_rise = ((IData)(vlSelf->__PVT__rda_int) 
                                   & (~ (IData)(vlSelf->__PVT__rda_int_d)));
    vlSelf->__PVT__ti_int_rise = ((IData)(vlSelf->__PVT__ti_int) 
                                  & (~ (IData)(vlSelf->__PVT__ti_int_d)));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__srx_pad_i 
        = vlSelf->__PVT__serial_in;
}

VL_ATTR_COLD void VysyxSoCFull_uart_regs___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__2(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__2\n"); );
    // Body
    vlSelf->__PVT__rf_error_bit = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_error_bit;
    vlSelf->__PVT__lsr7 = ((IData)(vlSelf->__PVT__rf_error_bit) 
                           | (IData)(vlSelf->__PVT__rf_overrun));
}

VL_ATTR_COLD void VysyxSoCFull_uart_regs___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__3(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__3\n"); );
    // Body
    vlSelf->__PVT__rf_data_out = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_data_out;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__async_dat_i 
        = vlSelf->__PVT__srx_pad_i;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__rst_i 
        = vlSelf->__PVT__wb_rst_i;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__wb_rst_i 
        = vlSelf->__PVT__wb_rst_i;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__wb_rst_i 
        = vlSelf->__PVT__wb_rst_i;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__clk_i 
        = vlSelf->__PVT__clk;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__clk 
        = vlSelf->__PVT__clk;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__clk 
        = vlSelf->__PVT__clk;
    vlSelf->__PVT__lsr2 = (1U & VL_BITSEL_IIII(11, (IData)(vlSelf->__PVT__rf_data_out), 1U));
    vlSelf->__PVT__lsr3 = (1U & VL_BITSEL_IIII(11, (IData)(vlSelf->__PVT__rf_data_out), 0U));
    vlSelf->__PVT__lsr4 = (1U & VL_BITSEL_IIII(11, (IData)(vlSelf->__PVT__rf_data_out), 2U));
}

VL_ATTR_COLD void VysyxSoCFull_uart_regs___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__4(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__4\n"); );
    // Body
    vlSelf->__PVT__iir_read = (((IData)(vlSelf->__PVT__wb_re_i) 
                                & (2U == (IData)(vlSelf->__PVT__wb_addr_i))) 
                               & (~ (IData)(vlSelf->__PVT__dlab)));
    vlSelf->__PVT__msr_read = (((IData)(vlSelf->__PVT__wb_re_i) 
                                & (6U == (IData)(vlSelf->__PVT__wb_addr_i))) 
                               & (~ (IData)(vlSelf->__PVT__dlab)));
    vlSelf->__PVT__fifo_read = (((IData)(vlSelf->__PVT__wb_re_i) 
                                 & (0U == (IData)(vlSelf->__PVT__wb_addr_i))) 
                                & (~ (IData)(vlSelf->__PVT__dlab)));
    vlSelf->__PVT__fifo_write = (((IData)(vlSelf->__PVT__wb_we_i) 
                                  & (0U == (IData)(vlSelf->__PVT__wb_addr_i))) 
                                 & (~ (IData)(vlSelf->__PVT__dlab)));
    vlSelf->__PVT__lsr_mask_condition = (((IData)(vlSelf->__PVT__wb_re_i) 
                                          & (5U == (IData)(vlSelf->__PVT__wb_addr_i))) 
                                         & (~ (IData)(vlSelf->__PVT__dlab)));
    vlSelf->__PVT__wb_dat_o = (0xffU & ((0U == (IData)(vlSelf->__PVT__wb_addr_i))
                                         ? ((IData)(vlSelf->__PVT__dlab)
                                             ? VL_SEL_IIII(16, (IData)(vlSelf->__PVT__dl), 0U, 8U)
                                             : VL_SEL_IIII(11, (IData)(vlSelf->__PVT__rf_data_out), 3U, 8U))
                                         : ((1U == (IData)(vlSelf->__PVT__wb_addr_i))
                                             ? ((IData)(vlSelf->__PVT__dlab)
                                                 ? 
                                                VL_SEL_IIII(16, (IData)(vlSelf->__PVT__dl), 8U, 8U)
                                                 : 
                                                VL_EXTEND_II(8,4, (IData)(vlSelf->__PVT__ier)))
                                             : ((2U 
                                                 == (IData)(vlSelf->__PVT__wb_addr_i))
                                                 ? 
                                                VL_CONCAT_III(8,4,4, 0xcU, (IData)(vlSelf->__PVT__iir))
                                                 : 
                                                ((3U 
                                                  == (IData)(vlSelf->__PVT__wb_addr_i))
                                                  ? (IData)(vlSelf->__PVT__lcr)
                                                  : 
                                                 ((5U 
                                                   == (IData)(vlSelf->__PVT__wb_addr_i))
                                                   ? (IData)(vlSelf->__PVT__lsr)
                                                   : 
                                                  ((6U 
                                                    == (IData)(vlSelf->__PVT__wb_addr_i))
                                                    ? (IData)(vlSelf->__PVT__msr)
                                                    : 
                                                   ((7U 
                                                     == (IData)(vlSelf->__PVT__wb_addr_i))
                                                     ? (IData)(vlSelf->__PVT__scratch)
                                                     : 0U))))))));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__wb_dat_i 
        = vlSelf->__PVT__wb_dat_i;
    vlSelf->__PVT__lsr_mask = ((IData)(vlSelf->__PVT__lsr_mask_condition) 
                               & (~ (IData)(vlSelf->__PVT__lsr_mask_d)));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__lsr_mask 
        = vlSelf->__PVT__lsr_mask;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__lsr_mask 
        = vlSelf->__PVT__lsr_mask;
}
