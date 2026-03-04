// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_apb_delayer.h"

VL_ATTR_COLD void VysyxSoCFull_apb_delayer___stl_sequent__TOP__ysyxSoCFull__asic__apbdelay_delayer__0(VysyxSoCFull_apb_delayer* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_apb_delayer___stl_sequent__TOP__ysyxSoCFull__asic__apbdelay_delayer__0\n"); );
    // Body
    vlSelf->__PVT__out_pprot = vlSelf->__PVT__in_pprot;
}

VL_ATTR_COLD void VysyxSoCFull_apb_delayer___stl_sequent__TOP__ysyxSoCFull__asic__apbdelay_delayer__1(VysyxSoCFull_apb_delayer* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_apb_delayer___stl_sequent__TOP__ysyxSoCFull__asic__apbdelay_delayer__1\n"); );
    // Body
    vlSelf->__PVT__out_penable = vlSelf->__PVT__in_penable;
}

VL_ATTR_COLD void VysyxSoCFull_apb_delayer___stl_sequent__TOP__ysyxSoCFull__asic__apbdelay_delayer__2(VysyxSoCFull_apb_delayer* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_apb_delayer___stl_sequent__TOP__ysyxSoCFull__asic__apbdelay_delayer__2\n"); );
    // Body
    vlSelf->__PVT__out_psel = vlSelf->__PVT__in_psel;
    vlSelf->__PVT__out_pwrite = vlSelf->__PVT__in_pwrite;
}

VL_ATTR_COLD void VysyxSoCFull_apb_delayer___stl_sequent__TOP__ysyxSoCFull__asic__apbdelay_delayer__3(VysyxSoCFull_apb_delayer* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_apb_delayer___stl_sequent__TOP__ysyxSoCFull__asic__apbdelay_delayer__3\n"); );
    // Body
    vlSelf->__PVT__out_pstrb = vlSelf->__PVT__in_pstrb;
    vlSelf->__PVT__out_pwdata = vlSelf->__PVT__in_pwdata;
    vlSelf->__PVT__out_paddr = vlSelf->__PVT__in_paddr;
}

VL_ATTR_COLD void VysyxSoCFull_apb_delayer___stl_sequent__TOP__ysyxSoCFull__asic__apbdelay_delayer__4(VysyxSoCFull_apb_delayer* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_apb_delayer___stl_sequent__TOP__ysyxSoCFull__asic__apbdelay_delayer__4\n"); );
    // Body
    vlSelf->__PVT__in_pslverr = vlSelf->__PVT__out_pslverr;
}

VL_ATTR_COLD void VysyxSoCFull_apb_delayer___stl_sequent__TOP__ysyxSoCFull__asic__apbdelay_delayer__5(VysyxSoCFull_apb_delayer* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_apb_delayer___stl_sequent__TOP__ysyxSoCFull__asic__apbdelay_delayer__5\n"); );
    // Body
    vlSelf->__PVT__in_prdata = vlSelf->__PVT__out_prdata;
}

VL_ATTR_COLD void VysyxSoCFull_apb_delayer___stl_sequent__TOP__ysyxSoCFull__asic__apbdelay_delayer__6(VysyxSoCFull_apb_delayer* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_apb_delayer___stl_sequent__TOP__ysyxSoCFull__asic__apbdelay_delayer__6\n"); );
    // Body
    vlSelf->__PVT__in_pready = vlSelf->__PVT__out_pready;
}

VL_ATTR_COLD void VysyxSoCFull_apb_delayer___ctor_var_reset(VysyxSoCFull_apb_delayer* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_apb_delayer___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__in_paddr = 0;
    vlSelf->__PVT__in_psel = 0;
    vlSelf->__PVT__in_penable = 0;
    vlSelf->__PVT__in_pprot = 0;
    vlSelf->__PVT__in_pwrite = 0;
    vlSelf->__PVT__in_pwdata = 0;
    vlSelf->__PVT__in_pstrb = 0;
    vlSelf->__PVT__in_pready = 0;
    vlSelf->__PVT__in_prdata = 0;
    vlSelf->__PVT__in_pslverr = 0;
    vlSelf->__PVT__out_paddr = 0;
    vlSelf->__PVT__out_psel = 0;
    vlSelf->__PVT__out_penable = 0;
    vlSelf->__PVT__out_pprot = 0;
    vlSelf->__PVT__out_pwrite = 0;
    vlSelf->__PVT__out_pwdata = 0;
    vlSelf->__PVT__out_pstrb = 0;
    vlSelf->__PVT__out_pready = 0;
    vlSelf->__PVT__out_prdata = 0;
    vlSelf->__PVT__out_pslverr = 0;
}
