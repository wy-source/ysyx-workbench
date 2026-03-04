// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_uart_regs.h"

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__1(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__1\n"); );
    // Body
    vlSelf->__PVT__rda_int = (VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__ier), 0U) 
                              & ((IData)(vlSelf->__PVT__rf_count) 
                                 >= VL_EXTEND_II(5,4, (IData)(vlSelf->__PVT__trigger_level))));
    vlSelf->__PVT__rda_int_rise = ((IData)(vlSelf->__PVT__rda_int) 
                                   & (~ (IData)(vlSelf->__PVT__rda_int_d)));
}

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__2(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__2\n"); );
    // Body
    vlSelf->__PVT__ti_int = ((VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__ier), 0U) 
                              & (0U == (IData)(vlSelf->__PVT__counter_t))) 
                             & VL_REDOR_I((IData)(vlSelf->__PVT__rf_count)));
    vlSelf->__PVT__ti_int_rise = ((IData)(vlSelf->__PVT__ti_int) 
                                  & (~ (IData)(vlSelf->__PVT__ti_int_d)));
}

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__3(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__3\n"); );
    // Body
    vlSelf->__PVT__lsr0 = ((0U == (IData)(vlSelf->__PVT__rf_count)) 
                           & (IData)(vlSelf->__PVT__rf_push_pulse));
}

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__5(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__5\n"); );
    // Body
    vlSelf->__PVT__lsr5 = ((0U == (IData)(vlSelf->__PVT__tf_count)) 
                           & (IData)(vlSelf->__PVT__thre_set_en));
}

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__6(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__6\n"); );
    // Body
    vlSelf->__PVT__lsr6 = (((0U == (IData)(vlSelf->__PVT__tf_count)) 
                            & (IData)(vlSelf->__PVT__thre_set_en)) 
                           & (0U == (IData)(vlSelf->__PVT__tstate)));
}

VL_INLINE_OPT void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__9(VysyxSoCFull_uart_regs* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__9\n"); );
    // Body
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
}
