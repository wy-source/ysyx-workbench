// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_uart_top_apb.h"

VL_INLINE_OPT void VysyxSoCFull_uart_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__0(VysyxSoCFull_uart_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_uart_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__srx_pad_i 
        = vlSelf->__PVT__uart_rx;
    vlSelf->__PVT__reg_we = ((((~ (IData)(vlSelf->__PVT__reset)) 
                               & (IData)(vlSelf->__PVT__in_psel)) 
                              & (~ (IData)(vlSelf->__PVT__in_penable))) 
                             & (IData)(vlSelf->__PVT__in_pwrite));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_rst_i 
        = vlSelf->__PVT__reset;
    vlSelf->__PVT__reg_re = ((((~ (IData)(vlSelf->__PVT__reset)) 
                               & (IData)(vlSelf->__PVT__in_psel)) 
                              & (~ (IData)(vlSelf->__PVT__in_penable))) 
                             & (~ (IData)(vlSelf->__PVT__in_pwrite)));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__clk 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_we_i 
        = vlSelf->__PVT__reg_we;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_re_i 
        = vlSelf->__PVT__reg_re;
}

VL_INLINE_OPT void VysyxSoCFull_uart_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__0(VysyxSoCFull_uart_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_uart_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__0\n"); );
    // Body
    vlSelf->__PVT__interrupt = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__int_o;
    vlSelf->__PVT__dtr_pad_o = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dtr_pad_o;
    vlSelf->__PVT__rts_internal = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rts_pad_o;
    vlSelf->__PVT__rtsn = (1U & (~ (IData)(vlSelf->__PVT__rts_internal)));
}

VL_INLINE_OPT void VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__0(VysyxSoCFull_uart_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__0\n"); );
    // Body
    vlSelf->__PVT__uart_tx = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__stx_pad_o;
}

VL_INLINE_OPT void VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__1(VysyxSoCFull_uart_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__1\n"); );
    // Body
    vlSelf->__PVT__reg_we = ((((~ (IData)(vlSelf->__PVT__reset)) 
                               & (IData)(vlSelf->__PVT__in_psel)) 
                              & (~ (IData)(vlSelf->__PVT__in_penable))) 
                             & (IData)(vlSelf->__PVT__in_pwrite));
    vlSelf->__PVT__reg_re = ((((~ (IData)(vlSelf->__PVT__reset)) 
                               & (IData)(vlSelf->__PVT__in_psel)) 
                              & (~ (IData)(vlSelf->__PVT__in_penable))) 
                             & (~ (IData)(vlSelf->__PVT__in_pwrite)));
    vlSelf->__PVT__in_pready = ((IData)(vlSelf->__PVT__in_psel) 
                                & (IData)(vlSelf->__PVT__in_penable));
    vlSelf->__PVT__reg_adr = (7U & VL_SEL_IIII(32, vlSelf->__PVT__in_paddr, 0U, 3U));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_we_i 
        = vlSelf->__PVT__reg_we;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_re_i 
        = vlSelf->__PVT__reg_re;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_addr_i 
        = vlSelf->__PVT__reg_adr;
}

VL_INLINE_OPT void VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__3(VysyxSoCFull_uart_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__3\n"); );
    // Body
    vlSelf->__PVT__reg_dat8_r = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o;
    vlSelf->__PVT__in_prdata = ((IData)(vlSelf->__PVT__in_psel)
                                 ? VL_REPLICATE_III(8, (IData)(vlSelf->__PVT__reg_dat8_r), 4U)
                                 : 0U);
}

VL_INLINE_OPT void VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__4(VysyxSoCFull_uart_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__4\n"); );
    // Body
    vlSelf->__Vcellinp__Uregs__wb_dat_i = ((IData)(vlSelf->__PVT__in_pwrite)
                                            ? (IData)(vlSelf->__PVT__reg_dat8_w)
                                            : (IData)(vlSelf->__PVT__reg_dat8_w_reg));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_i 
        = vlSelf->__Vcellinp__Uregs__wb_dat_i;
}
