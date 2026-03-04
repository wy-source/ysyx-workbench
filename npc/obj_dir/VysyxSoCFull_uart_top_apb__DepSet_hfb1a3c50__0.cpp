// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_uart_top_apb.h"

VL_INLINE_OPT void VysyxSoCFull_uart_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__1(VysyxSoCFull_uart_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_uart_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__1\n"); );
    // Body
    vlSelf->__Vdly__reg_dat8_w_reg = vlSelf->__PVT__reg_dat8_w_reg;
    vlSelf->__Vdly__reg_dat8_w_reg = vlSelf->__PVT__reg_dat8_w;
    vlSelf->__PVT__reg_dat8_w_reg = vlSelf->__Vdly__reg_dat8_w_reg;
}

VL_INLINE_OPT void VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__2(VysyxSoCFull_uart_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__2\n"); );
    // Body
    if ((0U == (3U & VL_SEL_IIII(32, vlSelf->__PVT__in_paddr, 0U, 2U)))) {
        vlSelf->__PVT__reg_dat8_w = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__in_pwdata, 0U, 8U));
    } else if ((1U == (3U & VL_SEL_IIII(32, vlSelf->__PVT__in_paddr, 0U, 2U)))) {
        vlSelf->__PVT__reg_dat8_w = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__in_pwdata, 8U, 8U));
    } else if ((2U == (3U & VL_SEL_IIII(32, vlSelf->__PVT__in_paddr, 0U, 2U)))) {
        vlSelf->__PVT__reg_dat8_w = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__in_pwdata, 0x10U, 8U));
    } else if ((3U == (3U & VL_SEL_IIII(32, vlSelf->__PVT__in_paddr, 0U, 2U)))) {
        vlSelf->__PVT__reg_dat8_w = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__in_pwdata, 0x18U, 8U));
    }
}
