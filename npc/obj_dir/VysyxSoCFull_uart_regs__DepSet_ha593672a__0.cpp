// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_uart_regs.h"

VL_INLINE_OPT void VysyxSoCFull_uart_regs___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0\n"); );
    // Body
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
    vlSelf->__PVT__fifo_write = (((IData)(vlSelf->__PVT__wb_we_i) 
                                  & (0U == (IData)(vlSelf->__PVT__wb_addr_i))) 
                                 & (~ (IData)(vlSelf->__PVT__dlab)));
    vlSelf->__PVT__iir_read = (((IData)(vlSelf->__PVT__wb_re_i) 
                                & (2U == (IData)(vlSelf->__PVT__wb_addr_i))) 
                               & (~ (IData)(vlSelf->__PVT__dlab)));
    vlSelf->__PVT__msr_read = (((IData)(vlSelf->__PVT__wb_re_i) 
                                & (6U == (IData)(vlSelf->__PVT__wb_addr_i))) 
                               & (~ (IData)(vlSelf->__PVT__dlab)));
    vlSelf->__PVT__fifo_read = (((IData)(vlSelf->__PVT__wb_re_i) 
                                 & (0U == (IData)(vlSelf->__PVT__wb_addr_i))) 
                                & (~ (IData)(vlSelf->__PVT__dlab)));
    vlSelf->__PVT__lsr_mask_condition = (((IData)(vlSelf->__PVT__wb_re_i) 
                                          & (5U == (IData)(vlSelf->__PVT__wb_addr_i))) 
                                         & (~ (IData)(vlSelf->__PVT__dlab)));
    vlSelf->__PVT__lsr_mask = ((IData)(vlSelf->__PVT__lsr_mask_condition) 
                               & (~ (IData)(vlSelf->__PVT__lsr_mask_d)));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__lsr_mask 
        = vlSelf->__PVT__lsr_mask;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__lsr_mask 
        = vlSelf->__PVT__lsr_mask;
}

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0\n"); );
    // Body
    vlSelf->__PVT__counter_t = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__counter_t;
    vlSelf->__PVT__rstate = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rstate;
}

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__1(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__1\n"); );
    // Body
    vlSelf->__Vdly__msi_reset = vlSelf->__PVT__msi_reset;
    vlSelf->__Vdly__delayed_modem_signals = vlSelf->__PVT__delayed_modem_signals;
    vlSelf->__Vdly__rf_pop = vlSelf->__PVT__rf_pop;
    vlSelf->__Vdly__msr = vlSelf->__PVT__msr;
    vlSelf->__Vdly__lsr6r = vlSelf->__PVT__lsr6r;
    vlSelf->__Vdly__lsr5r = vlSelf->__PVT__lsr5r;
    vlSelf->__Vdly__lsr4r = vlSelf->__PVT__lsr4r;
    vlSelf->__Vdly__lsr3r = vlSelf->__PVT__lsr3r;
    vlSelf->__Vdly__lsr2r = vlSelf->__PVT__lsr2r;
    vlSelf->__Vdly__lsr1r = vlSelf->__PVT__lsr1r;
    vlSelf->__Vdly__lsr7r = vlSelf->__PVT__lsr7r;
    vlSelf->__Vdly__lsr0r = vlSelf->__PVT__lsr0r;
    vlSelf->__Vdly__ti_int_pnd = vlSelf->__PVT__ti_int_pnd;
    vlSelf->__Vdly__ms_int_pnd = vlSelf->__PVT__ms_int_pnd;
    vlSelf->__Vdly__rls_int_pnd = vlSelf->__PVT__rls_int_pnd;
    vlSelf->__Vdly__rda_int_pnd = vlSelf->__PVT__rda_int_pnd;
    vlSelf->__Vdly__thre_int_pnd = vlSelf->__PVT__thre_int_pnd;
    vlSelf->__Vdly__block_cnt = vlSelf->__PVT__block_cnt;
    vlSelf->__Vdly__dlc = vlSelf->__PVT__dlc;
    vlSelf->__Vdly__ms_int_d = vlSelf->__PVT__ms_int_d;
    vlSelf->__Vdly__thre_int_d = vlSelf->__PVT__thre_int_d;
    vlSelf->__Vdly__rls_int_d = vlSelf->__PVT__rls_int_d;
    vlSelf->__Vdly__ti_int_d = vlSelf->__PVT__ti_int_d;
    vlSelf->__Vdly__rda_int_d = vlSelf->__PVT__rda_int_d;
    vlSelf->__Vdly__lsr_mask_d = vlSelf->__PVT__lsr_mask_d;
    vlSelf->__Vdly__int_o = vlSelf->__PVT__int_o;
    vlSelf->__Vdly__tx_reset = vlSelf->__PVT__tx_reset;
    vlSelf->__Vdly__fcr = vlSelf->__PVT__fcr;
    vlSelf->__Vdly__scratch = vlSelf->__PVT__scratch;
    vlSelf->__Vdly__mcr = vlSelf->__PVT__mcr;
    vlSelf->__Vdly__tf_push = vlSelf->__PVT__tf_push;
    vlSelf->__Vdly__lcr = vlSelf->__PVT__lcr;
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__msi_reset = 1U;
    } else if (vlSelf->__PVT__msi_reset) {
        vlSelf->__Vdly__msi_reset = 0U;
    } else if (vlSelf->__PVT__msr_read) {
        vlSelf->__Vdly__msi_reset = 1U;
    }
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__rf_pop = 0U;
    } else if (vlSelf->__PVT__rf_pop) {
        vlSelf->__Vdly__rf_pop = 0U;
    } else if ((((IData)(vlSelf->__PVT__wb_re_i) & 
                 (0U == (IData)(vlSelf->__PVT__wb_addr_i))) 
                & (~ (IData)(vlSelf->__PVT__dlab)))) {
        vlSelf->__Vdly__rf_pop = 1U;
    }
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__msr = 0U;
        vlSelf->__Vdly__delayed_modem_signals = 0U;
    } else {
        VL_ASSIGNSEL_II(8,4,0U, vlSelf->__Vdly__msr, 
                        (0xfU & ((IData)(vlSelf->__PVT__msi_reset)
                                  ? 0U : (VL_SEL_IIII(8, (IData)(vlSelf->__PVT__msr), 0U, 4U) 
                                          | (VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT__dcd), 
                                                           VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT__ri), 
                                                                         VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__dsr), (IData)(vlSelf->__PVT__cts)))) 
                                             ^ (IData)(vlSelf->__PVT__delayed_modem_signals))))));
        VL_ASSIGNSEL_II(8,4,4U, vlSelf->__Vdly__msr, 
                        VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT__dcd_c), 
                                      VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT__ri_c), 
                                                    VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__dsr_c), (IData)(vlSelf->__PVT__cts_c)))));
        vlSelf->__Vdly__delayed_modem_signals = VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT__dcd), 
                                                              VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT__ri), 
                                                                            VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__dsr), (IData)(vlSelf->__PVT__cts))));
    }
    vlSelf->__Vdly__lsr6r = (1U & ((IData)(vlSelf->__PVT__wb_rst_i) 
                                   | VL_BITSEL_IIII(32, 
                                                    ((IData)(vlSelf->__PVT__fifo_write)
                                                      ? 0U
                                                      : 
                                                     VL_EXTEND_II(32,1, 
                                                                  ((IData)(vlSelf->__PVT__lsr6r) 
                                                                   | ((IData)(vlSelf->__PVT__lsr6) 
                                                                      & (~ (IData)(vlSelf->__PVT__lsr6_d)))))), 0U)));
    vlSelf->__Vdly__lsr5r = (1U & ((IData)(vlSelf->__PVT__wb_rst_i) 
                                   | VL_BITSEL_IIII(32, 
                                                    ((IData)(vlSelf->__PVT__fifo_write)
                                                      ? 0U
                                                      : 
                                                     VL_EXTEND_II(32,1, 
                                                                  ((IData)(vlSelf->__PVT__lsr5r) 
                                                                   | ((IData)(vlSelf->__PVT__lsr5) 
                                                                      & (~ (IData)(vlSelf->__PVT__lsr5_d)))))), 0U)));
    vlSelf->__Vdly__lsr4r = (1U & ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                   & VL_BITSEL_IIII(32, 
                                                    ((IData)(vlSelf->__PVT__lsr_mask)
                                                      ? 0U
                                                      : 
                                                     VL_EXTEND_II(32,1, 
                                                                  ((IData)(vlSelf->__PVT__lsr4r) 
                                                                   | ((IData)(vlSelf->__PVT__lsr4) 
                                                                      & (~ (IData)(vlSelf->__PVT__lsr4_d)))))), 0U)));
    vlSelf->__Vdly__lsr3r = (1U & ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                   & VL_BITSEL_IIII(32, 
                                                    ((IData)(vlSelf->__PVT__lsr_mask)
                                                      ? 0U
                                                      : 
                                                     VL_EXTEND_II(32,1, 
                                                                  ((IData)(vlSelf->__PVT__lsr3r) 
                                                                   | ((IData)(vlSelf->__PVT__lsr3) 
                                                                      & (~ (IData)(vlSelf->__PVT__lsr3_d)))))), 0U)));
    vlSelf->__Vdly__lsr2r = (1U & ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                   & VL_BITSEL_IIII(32, 
                                                    ((IData)(vlSelf->__PVT__lsr_mask)
                                                      ? 0U
                                                      : 
                                                     VL_EXTEND_II(32,1, 
                                                                  ((IData)(vlSelf->__PVT__lsr2r) 
                                                                   | ((IData)(vlSelf->__PVT__lsr2) 
                                                                      & (~ (IData)(vlSelf->__PVT__lsr2_d)))))), 0U)));
    vlSelf->__Vdly__lsr1r = (1U & ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                   & VL_BITSEL_IIII(32, 
                                                    ((IData)(vlSelf->__PVT__lsr_mask)
                                                      ? 0U
                                                      : 
                                                     VL_EXTEND_II(32,1, 
                                                                  ((IData)(vlSelf->__PVT__lsr1r) 
                                                                   | ((IData)(vlSelf->__PVT__lsr1) 
                                                                      & (~ (IData)(vlSelf->__PVT__lsr1_d)))))), 0U)));
    vlSelf->__Vdly__lsr7r = (1U & ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                   & VL_BITSEL_IIII(32, 
                                                    ((IData)(vlSelf->__PVT__lsr_mask)
                                                      ? 0U
                                                      : 
                                                     VL_EXTEND_II(32,1, 
                                                                  ((IData)(vlSelf->__PVT__lsr7r) 
                                                                   | ((IData)(vlSelf->__PVT__lsr7) 
                                                                      & (~ (IData)(vlSelf->__PVT__lsr7_d)))))), 0U)));
    vlSelf->__Vdly__lsr0r = (1U & ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                   & VL_BITSEL_IIII(32, 
                                                    (((((1U 
                                                         == (IData)(vlSelf->__PVT__rf_count)) 
                                                        & (IData)(vlSelf->__PVT__rf_pop)) 
                                                       & (~ (IData)(vlSelf->__PVT__rf_push_pulse))) 
                                                      | (IData)(vlSelf->__PVT__rx_reset))
                                                      ? 0U
                                                      : 
                                                     VL_EXTEND_II(32,1, 
                                                                  ((IData)(vlSelf->__PVT__lsr0r) 
                                                                   | ((IData)(vlSelf->__PVT__lsr0) 
                                                                      & (~ (IData)(vlSelf->__PVT__lsr0_d)))))), 0U)));
    vlSelf->__Vdly__ti_int_pnd = (1U & ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                        & VL_BITSEL_IIII(32, 
                                                         ((IData)(vlSelf->__PVT__fifo_read)
                                                           ? 0U
                                                           : 
                                                          ((IData)(vlSelf->__PVT__ti_int_rise)
                                                            ? 1U
                                                            : 
                                                           VL_EXTEND_II(32,1, 
                                                                        ((IData)(vlSelf->__PVT__ti_int_pnd) 
                                                                         & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__ier), 0U))))), 0U)));
    vlSelf->__Vdly__ms_int_pnd = (1U & ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                        & VL_BITSEL_IIII(32, 
                                                         ((IData)(vlSelf->__PVT__msr_read)
                                                           ? 0U
                                                           : 
                                                          ((IData)(vlSelf->__PVT__ms_int_rise)
                                                            ? 1U
                                                            : 
                                                           VL_EXTEND_II(32,1, 
                                                                        ((IData)(vlSelf->__PVT__ms_int_pnd) 
                                                                         & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__ier), 3U))))), 0U)));
    vlSelf->__Vdly__rls_int_pnd = (1U & ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                         & VL_BITSEL_IIII(32, 
                                                          ((IData)(vlSelf->__PVT__lsr_mask)
                                                            ? 0U
                                                            : 
                                                           ((IData)(vlSelf->__PVT__rls_int_rise)
                                                             ? 1U
                                                             : 
                                                            VL_EXTEND_II(32,1, 
                                                                         ((IData)(vlSelf->__PVT__rls_int_pnd) 
                                                                          & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__ier), 2U))))), 0U)));
    vlSelf->__Vdly__rda_int_pnd = (1U & ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                         & VL_BITSEL_IIII(32, 
                                                          ((((IData)(vlSelf->__PVT__rf_count) 
                                                             == 
                                                             VL_EXTEND_II(5,4, (IData)(vlSelf->__PVT__trigger_level))) 
                                                            & (IData)(vlSelf->__PVT__fifo_read))
                                                            ? 0U
                                                            : 
                                                           ((IData)(vlSelf->__PVT__rda_int_rise)
                                                             ? 1U
                                                             : 
                                                            VL_EXTEND_II(32,1, 
                                                                         ((IData)(vlSelf->__PVT__rda_int_pnd) 
                                                                          & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__ier), 0U))))), 0U)));
    vlSelf->__Vdly__thre_int_pnd = (1U & ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                          & VL_BITSEL_IIII(32, 
                                                           (((IData)(vlSelf->__PVT__fifo_write) 
                                                             | (((IData)(vlSelf->__PVT__iir_read) 
                                                                 & (~ 
                                                                    VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__iir), 0U))) 
                                                                & (1U 
                                                                   == 
                                                                   (7U 
                                                                    & VL_SEL_IIII(4, (IData)(vlSelf->__PVT__iir), 1U, 3U)))))
                                                             ? 0U
                                                             : 
                                                            ((IData)(vlSelf->__PVT__thre_int_rise)
                                                              ? 1U
                                                              : 
                                                             VL_EXTEND_II(32,1, 
                                                                          ((IData)(vlSelf->__PVT__thre_int_pnd) 
                                                                           & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__ier), 1U))))), 0U)));
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__block_cnt = 0U;
    } else if (((IData)(vlSelf->__PVT__lsr5r) & (IData)(vlSelf->__PVT__fifo_write))) {
        vlSelf->__Vdly__block_cnt = vlSelf->__PVT__block_value;
    } else if (((IData)(vlSelf->__PVT__enable) & (0U 
                                                  != (IData)(vlSelf->__PVT__block_cnt)))) {
        vlSelf->__Vdly__block_cnt = (0xffU & ((IData)(vlSelf->__PVT__block_cnt) 
                                              - (IData)(1U)));
    }
    vlSelf->__Vdly__dlc = (0xffffU & ((IData)(vlSelf->__PVT__wb_rst_i)
                                       ? 0U : ((1U 
                                                & ((IData)(vlSelf->__PVT__start_dlc) 
                                                   | (~ 
                                                      VL_REDOR_I((IData)(vlSelf->__PVT__dlc)))))
                                                ? ((IData)(vlSelf->__PVT__dl) 
                                                   - (IData)(1U))
                                                : ((IData)(vlSelf->__PVT__dlc) 
                                                   - (IData)(1U)))));
    vlSelf->__Vdly__ms_int_d = ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                & (IData)(vlSelf->__PVT__ms_int));
    vlSelf->__Vdly__thre_int_d = ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                  & (IData)(vlSelf->__PVT__thre_int));
    vlSelf->__Vdly__rls_int_d = ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                 & (IData)(vlSelf->__PVT__rls_int));
    vlSelf->__Vdly__ti_int_d = ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                & (IData)(vlSelf->__PVT__ti_int));
    vlSelf->__Vdly__rda_int_d = ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                 & (IData)(vlSelf->__PVT__rda_int));
    vlSelf->__Vdly__lsr_mask_d = ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                  & (IData)(vlSelf->__PVT__lsr_mask_condition));
    vlSelf->__Vdly__int_o = (1U & ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                                   & VL_BITSEL_IIII(32, 
                                                    ((IData)(vlSelf->__PVT__rls_int_pnd)
                                                      ? 
                                                     (~ 
                                                      VL_EXTEND_II(32,1, (IData)(vlSelf->__PVT__lsr_mask)))
                                                      : 
                                                     ((IData)(vlSelf->__PVT__rda_int_pnd)
                                                       ? 1U
                                                       : 
                                                      ((IData)(vlSelf->__PVT__ti_int_pnd)
                                                        ? 
                                                       (~ 
                                                        VL_EXTEND_II(32,1, (IData)(vlSelf->__PVT__fifo_read)))
                                                        : 
                                                       ((IData)(vlSelf->__PVT__thre_int_pnd)
                                                         ? 
                                                        VL_EXTEND_II(32,1, 
                                                                     (1U 
                                                                      & (~ 
                                                                         ((IData)(vlSelf->__PVT__fifo_write) 
                                                                          & (IData)(vlSelf->__PVT__iir_read)))))
                                                         : 
                                                        ((IData)(vlSelf->__PVT__ms_int_pnd)
                                                          ? 
                                                         (~ 
                                                          VL_EXTEND_II(32,1, (IData)(vlSelf->__PVT__msr_read)))
                                                          : 0U))))), 0U)));
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__scratch = 0U;
    } else if (((IData)(vlSelf->__PVT__wb_we_i) & (7U 
                                                   == (IData)(vlSelf->__PVT__wb_addr_i)))) {
        vlSelf->__Vdly__scratch = vlSelf->__PVT__wb_dat_i;
    }
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__mcr = 0U;
    } else if (((IData)(vlSelf->__PVT__wb_we_i) & (4U 
                                                   == (IData)(vlSelf->__PVT__wb_addr_i)))) {
        vlSelf->__Vdly__mcr = (0x1fU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__wb_dat_i), 0U, 5U));
    }
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__lcr = 3U;
    } else if (((IData)(vlSelf->__PVT__wb_we_i) & (3U 
                                                   == (IData)(vlSelf->__PVT__wb_addr_i)))) {
        vlSelf->__Vdly__lcr = vlSelf->__PVT__wb_dat_i;
    }
    vlSelf->__PVT__delayed_modem_signals = vlSelf->__Vdly__delayed_modem_signals;
    vlSelf->__PVT__msi_reset = vlSelf->__Vdly__msi_reset;
    vlSelf->__PVT__msr = vlSelf->__Vdly__msr;
    vlSelf->__Vdly__lsr6_d = vlSelf->__PVT__lsr6_d;
    vlSelf->__PVT__lsr6r = vlSelf->__Vdly__lsr6r;
    vlSelf->__Vdly__lsr5_d = vlSelf->__PVT__lsr5_d;
    vlSelf->__Vdly__lsr4_d = vlSelf->__PVT__lsr4_d;
    vlSelf->__PVT__lsr4r = vlSelf->__Vdly__lsr4r;
    vlSelf->__Vdly__lsr3_d = vlSelf->__PVT__lsr3_d;
    vlSelf->__PVT__lsr3r = vlSelf->__Vdly__lsr3r;
    vlSelf->__Vdly__lsr2_d = vlSelf->__PVT__lsr2_d;
    vlSelf->__PVT__lsr2r = vlSelf->__Vdly__lsr2r;
    vlSelf->__Vdly__lsr1_d = vlSelf->__PVT__lsr1_d;
    vlSelf->__PVT__lsr1r = vlSelf->__Vdly__lsr1r;
    vlSelf->__Vdly__lsr7_d = vlSelf->__PVT__lsr7_d;
    vlSelf->__PVT__lsr7r = vlSelf->__Vdly__lsr7r;
    vlSelf->__PVT__rf_pop = vlSelf->__Vdly__rf_pop;
    vlSelf->__Vdly__lsr0_d = vlSelf->__PVT__lsr0_d;
    vlSelf->__PVT__lsr0r = vlSelf->__Vdly__lsr0r;
    vlSelf->__Vdly__rx_reset = vlSelf->__PVT__rx_reset;
    vlSelf->__Vdly__iir = vlSelf->__PVT__iir;
    vlSelf->__Vdly__ier = vlSelf->__PVT__ier;
    vlSelf->__PVT__block_cnt = vlSelf->__Vdly__block_cnt;
    vlSelf->__PVT__lsr5r = vlSelf->__Vdly__lsr5r;
    vlSelf->__Vdly__enable = vlSelf->__PVT__enable;
    vlSelf->__Vdly__start_dlc = vlSelf->__PVT__start_dlc;
    vlSelf->__PVT__ms_int_d = vlSelf->__Vdly__ms_int_d;
    vlSelf->__PVT__thre_int_d = vlSelf->__Vdly__thre_int_d;
    vlSelf->__PVT__rls_int_d = vlSelf->__Vdly__rls_int_d;
    vlSelf->__PVT__ti_int_d = vlSelf->__Vdly__ti_int_d;
    vlSelf->__PVT__rda_int_d = vlSelf->__Vdly__rda_int_d;
    vlSelf->__PVT__lsr_mask_d = vlSelf->__Vdly__lsr_mask_d;
    vlSelf->__PVT__rda_int_pnd = vlSelf->__Vdly__rda_int_pnd;
    vlSelf->__PVT__int_o = vlSelf->__Vdly__int_o;
    vlSelf->__PVT__scratch = vlSelf->__Vdly__scratch;
    vlSelf->__PVT__mcr = vlSelf->__Vdly__mcr;
    vlSelf->__PVT__lcr = vlSelf->__Vdly__lcr;
    vlSelf->__Vdly__lsr6_d = ((IData)(vlSelf->__PVT__wb_rst_i) 
                              | (IData)(vlSelf->__PVT__lsr6));
    vlSelf->__Vdly__lsr5_d = ((IData)(vlSelf->__PVT__wb_rst_i) 
                              | (IData)(vlSelf->__PVT__lsr5));
    vlSelf->__Vdly__lsr4_d = ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                              & (IData)(vlSelf->__PVT__lsr4));
    vlSelf->__Vdly__lsr3_d = ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                              & (IData)(vlSelf->__PVT__lsr3));
    vlSelf->__Vdly__lsr2_d = ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                              & (IData)(vlSelf->__PVT__lsr2));
    vlSelf->__Vdly__lsr1_d = ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                              & (IData)(vlSelf->__PVT__lsr1));
    vlSelf->__Vdly__lsr7_d = ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                              & (IData)(vlSelf->__PVT__lsr7));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_pop 
        = vlSelf->__PVT__rf_pop;
    vlSelf->__Vdly__lsr0_d = ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                              & (IData)(vlSelf->__PVT__lsr0));
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__fcr = 3U;
        vlSelf->__Vdly__rx_reset = 0U;
        vlSelf->__Vdly__tx_reset = 0U;
    } else if (((IData)(vlSelf->__PVT__wb_we_i) & (2U 
                                                   == (IData)(vlSelf->__PVT__wb_addr_i)))) {
        vlSelf->__Vdly__fcr = (3U & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__wb_dat_i), 6U, 2U));
        vlSelf->__Vdly__rx_reset = (1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__wb_dat_i), 1U));
        vlSelf->__Vdly__tx_reset = (1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__wb_dat_i), 2U));
    } else {
        vlSelf->__Vdly__rx_reset = 0U;
        vlSelf->__Vdly__tx_reset = 0U;
    }
    vlSelf->__Vdly__iir = ((IData)(vlSelf->__PVT__wb_rst_i)
                            ? 1U : ((IData)(vlSelf->__PVT__rls_int_pnd)
                                     ? 6U : ((IData)(vlSelf->__PVT__rda_int)
                                              ? 4U : 
                                             ((IData)(vlSelf->__PVT__ti_int_pnd)
                                               ? 0xcU
                                               : ((IData)(vlSelf->__PVT__thre_int_pnd)
                                                   ? 2U
                                                   : 
                                                  ((IData)(vlSelf->__PVT__ms_int_pnd)
                                                    ? 0U
                                                    : 1U))))));
    vlSelf->__PVT__thre_set_en = (1U & (~ VL_REDOR_I((IData)(vlSelf->__PVT__block_cnt))));
    vlSelf->__PVT__lsr = VL_CONCAT_III(8,1,7, (IData)(vlSelf->__PVT__lsr7r), 
                                       VL_CONCAT_III(7,1,6, (IData)(vlSelf->__PVT__lsr6r), 
                                                     VL_CONCAT_III(6,1,5, (IData)(vlSelf->__PVT__lsr5r), 
                                                                   VL_CONCAT_III(5,1,4, (IData)(vlSelf->__PVT__lsr4r), 
                                                                                VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT__lsr3r), 
                                                                                VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT__lsr2r), 
                                                                                VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__lsr1r), (IData)(vlSelf->__PVT__lsr0r))))))));
    vlSelf->__Vdly__enable = ((~ (IData)(vlSelf->__PVT__wb_rst_i)) 
                              & (VL_REDOR_I((IData)(vlSelf->__PVT__dl)) 
                                 & (~ VL_REDOR_I((IData)(vlSelf->__PVT__dlc)))));
    vlSelf->__PVT__dtr_pad_o = (1U & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 0U));
    vlSelf->__PVT__rts_pad_o = (1U & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 1U));
    vlSelf->__PVT__loopback = (1U & VL_BITSEL_IIII(5, (IData)(vlSelf->__PVT__mcr), 4U));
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
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__lcr 
        = vlSelf->__PVT__lcr;
    vlSelf->__PVT__lsr6_d = vlSelf->__Vdly__lsr6_d;
    vlSelf->__PVT__lsr5_d = vlSelf->__Vdly__lsr5_d;
    vlSelf->__PVT__lsr4_d = vlSelf->__Vdly__lsr4_d;
    vlSelf->__PVT__lsr3_d = vlSelf->__Vdly__lsr3_d;
    vlSelf->__PVT__lsr2_d = vlSelf->__Vdly__lsr2_d;
    vlSelf->__PVT__lsr1_d = vlSelf->__Vdly__lsr1_d;
    vlSelf->__PVT__lsr7_d = vlSelf->__Vdly__lsr7_d;
    vlSelf->__PVT__lsr0_d = vlSelf->__Vdly__lsr0_d;
    vlSelf->__PVT__rx_reset = vlSelf->__Vdly__rx_reset;
    vlSelf->__PVT__tx_reset = vlSelf->__Vdly__tx_reset;
    vlSelf->__PVT__fcr = vlSelf->__Vdly__fcr;
    vlSelf->__PVT__rls_int_pnd = vlSelf->__Vdly__rls_int_pnd;
    vlSelf->__PVT__ti_int_pnd = vlSelf->__Vdly__ti_int_pnd;
    vlSelf->__PVT__thre_int_pnd = vlSelf->__Vdly__thre_int_pnd;
    vlSelf->__PVT__ms_int_pnd = vlSelf->__Vdly__ms_int_pnd;
    vlSelf->__PVT__iir = vlSelf->__Vdly__iir;
    vlSelf->__PVT__dlc = vlSelf->__Vdly__dlc;
    vlSelf->__PVT__enable = vlSelf->__Vdly__enable;
    vlSelf->__Vdly__dl = vlSelf->__PVT__dl;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rx_reset 
        = vlSelf->__PVT__rx_reset;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tx_reset 
        = vlSelf->__PVT__tx_reset;
    if ((0U == (IData)(vlSelf->__PVT__fcr))) {
        vlSelf->__PVT__trigger_level = 1U;
    } else if ((1U == (IData)(vlSelf->__PVT__fcr))) {
        vlSelf->__PVT__trigger_level = 4U;
    } else if ((2U == (IData)(vlSelf->__PVT__fcr))) {
        vlSelf->__PVT__trigger_level = 8U;
    } else if ((3U == (IData)(vlSelf->__PVT__fcr))) {
        vlSelf->__PVT__trigger_level = 0xeU;
    }
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__enable 
        = vlSelf->__PVT__enable;
    if (vlSelf->__PVT__wb_rst_i) {
        VL_ASSIGNSEL_II(16,8,0U, vlSelf->__Vdly__dl, 0U);
        vlSelf->__Vdly__tf_push = 0U;
        vlSelf->__Vdly__start_dlc = 0U;
    } else if (((IData)(vlSelf->__PVT__wb_we_i) & (0U 
                                                   == (IData)(vlSelf->__PVT__wb_addr_i)))) {
        if (vlSelf->__PVT__dlab) {
            VL_ASSIGNSEL_II(16,8,0U, vlSelf->__Vdly__dl, vlSelf->__PVT__wb_dat_i);
            vlSelf->__Vdly__start_dlc = 1U;
            vlSelf->__Vdly__tf_push = 0U;
        } else {
            vlSelf->__Vdly__tf_push = 1U;
            vlSelf->__Vdly__start_dlc = 0U;
        }
    } else {
        vlSelf->__Vdly__start_dlc = 0U;
        vlSelf->__Vdly__tf_push = 0U;
    }
    if (vlSelf->__PVT__wb_rst_i) {
        vlSelf->__Vdly__ier = 0U;
        VL_ASSIGNSEL_II(16,8,8U, vlSelf->__Vdly__dl, 0U);
    } else if (((IData)(vlSelf->__PVT__wb_we_i) & (1U 
                                                   == (IData)(vlSelf->__PVT__wb_addr_i)))) {
        if (vlSelf->__PVT__dlab) {
            VL_ASSIGNSEL_II(16,8,8U, vlSelf->__Vdly__dl, vlSelf->__PVT__wb_dat_i);
        } else {
            vlSelf->__Vdly__ier = (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__wb_dat_i), 0U, 4U));
        }
    }
    vlSelf->__PVT__start_dlc = vlSelf->__Vdly__start_dlc;
    vlSelf->__PVT__tf_push = vlSelf->__Vdly__tf_push;
    vlSelf->__PVT__dl = vlSelf->__Vdly__dl;
    vlSelf->__PVT__ier = vlSelf->__Vdly__ier;
    vlSelf->__PVT__dlab = (1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lcr), 7U));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_push 
        = vlSelf->__PVT__tf_push;
    vlSelf->__PVT__rls_int = (1U & (VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__ier), 2U) 
                                    & (((VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lsr), 1U) 
                                         | VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lsr), 2U)) 
                                        | VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lsr), 3U)) 
                                       | VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lsr), 4U))));
    vlSelf->__PVT__thre_int = (1U & (VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__ier), 1U) 
                                     & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__lsr), 5U)));
    vlSelf->__PVT__ms_int = (VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__ier), 3U) 
                             & VL_REDOR_I((0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__msr), 0U, 4U))));
    vlSelf->__PVT__rls_int_rise = ((IData)(vlSelf->__PVT__rls_int) 
                                   & (~ (IData)(vlSelf->__PVT__rls_int_d)));
    vlSelf->__PVT__thre_int_rise = ((IData)(vlSelf->__PVT__thre_int) 
                                    & (~ (IData)(vlSelf->__PVT__thre_int_d)));
    vlSelf->__PVT__ms_int_rise = ((IData)(vlSelf->__PVT__ms_int) 
                                  & (~ (IData)(vlSelf->__PVT__ms_int_d)));
}

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__2(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__2\n"); );
    // Body
    vlSelf->__PVT__tstate = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tstate;
}

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__3(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__3\n"); );
    // Body
    vlSelf->__PVT__rf_overrun = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_overrun;
    vlSelf->__PVT__rf_count = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_count;
    vlSelf->__PVT__rf_error_bit = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_error_bit;
    vlSelf->__PVT__lsr1 = vlSelf->__PVT__rf_overrun;
    vlSelf->__PVT__lsr7 = ((IData)(vlSelf->__PVT__rf_error_bit) 
                           | (IData)(vlSelf->__PVT__rf_overrun));
}

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__4(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__4\n"); );
    // Body
    vlSelf->__PVT__srx_pad = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__sync_dat_o;
}

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__5(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__5\n"); );
    // Body
    vlSelf->__PVT__rf_push_pulse = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push_pulse;
}

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__6(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__6\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__enable 
        = vlSelf->__PVT__enable;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__lcr 
        = vlSelf->__PVT__lcr;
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
}

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__7(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__7\n"); );
    // Body
    vlSelf->__PVT__tf_count = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_count;
}

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0\n"); );
    // Body
    vlSelf->__PVT__rf_data_out = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_data_out;
    vlSelf->__PVT__lsr2 = (1U & VL_BITSEL_IIII(11, (IData)(vlSelf->__PVT__rf_data_out), 1U));
    vlSelf->__PVT__lsr3 = (1U & VL_BITSEL_IIII(11, (IData)(vlSelf->__PVT__rf_data_out), 0U));
    vlSelf->__PVT__lsr4 = (1U & VL_BITSEL_IIII(11, (IData)(vlSelf->__PVT__rf_data_out), 2U));
}

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__4(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__4\n"); );
    // Body
    vlSelf->__PVT__serial_out = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o;
    vlSelf->__PVT__stx_pad_o = ((IData)(vlSelf->__PVT__loopback) 
                                | (IData)(vlSelf->__PVT__serial_out));
}

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__7(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__7\n"); );
    // Body
    vlSelf->__PVT__serial_in = ((IData)(vlSelf->__PVT__loopback)
                                 ? (IData)(vlSelf->__PVT__serial_out)
                                 : (IData)(vlSelf->__PVT__srx_pad));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__srx_pad_i 
        = vlSelf->__PVT__serial_in;
}

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__8(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__8\n"); );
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
    vlSelf->__PVT__lsr_mask = ((IData)(vlSelf->__PVT__lsr_mask_condition) 
                               & (~ (IData)(vlSelf->__PVT__lsr_mask_d)));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__lsr_mask 
        = vlSelf->__PVT__lsr_mask;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__lsr_mask 
        = vlSelf->__PVT__lsr_mask;
}

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__10(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__10\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__wb_dat_i 
        = vlSelf->__PVT__wb_dat_i;
}
