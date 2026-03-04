// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_vga_top_apb.h"

VL_ATTR_COLD void VysyxSoCFull_vga_top_apb___ctor_var_reset(VysyxSoCFull_vga_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_vga_top_apb___ctor_var_reset\n"); );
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
    vlSelf->__PVT__vga_r = 0;
    vlSelf->__PVT__vga_g = 0;
    vlSelf->__PVT__vga_b = 0;
    vlSelf->__PVT__vga_hsync = 0;
    vlSelf->__PVT__vga_vsync = 0;
    vlSelf->__PVT__vga_valid = 0;
}
