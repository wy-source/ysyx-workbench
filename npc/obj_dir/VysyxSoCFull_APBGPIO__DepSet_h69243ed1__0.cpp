// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_APBGPIO.h"
#include "VysyxSoCFull__Syms.h"

VL_INLINE_OPT void VysyxSoCFull_APBGPIO___ico_sequent__TOP__ysyxSoCFull__asic__lgpio__0(VysyxSoCFull_APBGPIO* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBGPIO___ico_sequent__TOP__ysyxSoCFull__asic__lgpio__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_in 
        = vlSelf->__PVT__gpio_bundle_in;
    vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__clock 
        = vlSelf->__PVT__clock;
}

VL_INLINE_OPT void VysyxSoCFull_APBGPIO___nba_sequent__TOP__ysyxSoCFull__asic__lgpio__0(VysyxSoCFull_APBGPIO* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBGPIO___nba_sequent__TOP__ysyxSoCFull__asic__lgpio__0\n"); );
    // Body
    vlSelf->__PVT__auto_in_pready = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pready;
    vlSelf->__PVT__auto_in_prdata = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_prdata;
    vlSelf->__PVT__auto_in_pslverr = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pslverr;
    vlSelf->__PVT__gpio_bundle_out = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_out;
    vlSelf->__PVT__gpio_bundle_seg_0 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_0;
    vlSelf->__PVT__gpio_bundle_seg_1 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_1;
    vlSelf->__PVT__gpio_bundle_seg_2 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_2;
    vlSelf->__PVT__gpio_bundle_seg_3 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_3;
    vlSelf->__PVT__gpio_bundle_seg_4 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_4;
    vlSelf->__PVT__gpio_bundle_seg_5 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_5;
    vlSelf->__PVT__gpio_bundle_seg_6 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_6;
    vlSelf->__PVT__gpio_bundle_seg_7 = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_7;
}

VL_INLINE_OPT void VysyxSoCFull_APBGPIO___nba_comb__TOP__ysyxSoCFull__asic__lgpio__0(VysyxSoCFull_APBGPIO* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBGPIO___nba_comb__TOP__ysyxSoCFull__asic__lgpio__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pwrite 
        = vlSelf->__PVT__auto_in_pwrite;
}

VL_INLINE_OPT void VysyxSoCFull_APBGPIO___nba_comb__TOP__ysyxSoCFull__asic__lgpio__1(VysyxSoCFull_APBGPIO* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBGPIO___nba_comb__TOP__ysyxSoCFull__asic__lgpio__1\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pwdata 
        = vlSelf->__PVT__auto_in_pwdata;
    vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pstrb 
        = vlSelf->__PVT__auto_in_pstrb;
}

VL_INLINE_OPT void VysyxSoCFull_APBGPIO___nba_comb__TOP__ysyxSoCFull__asic__lgpio__2(VysyxSoCFull_APBGPIO* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBGPIO___nba_comb__TOP__ysyxSoCFull__asic__lgpio__2\n"); );
    // Body
    vlSelf->__Vcellinp__mgpio__in_paddr = VL_EXTEND_II(32,29, vlSelf->__PVT__auto_in_paddr);
    vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_psel 
        = vlSelf->__PVT__auto_in_psel;
    vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_penable 
        = vlSelf->__PVT__auto_in_penable;
    vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_paddr 
        = vlSelf->__Vcellinp__mgpio__in_paddr;
}
