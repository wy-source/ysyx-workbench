// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_APBVGA.h"

VL_ATTR_COLD void VysyxSoCFull_APBVGA___ctor_var_reset(VysyxSoCFull_APBVGA* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBVGA___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__auto_in_psel = 0;
    vlSelf->__PVT__auto_in_penable = 0;
    vlSelf->__PVT__auto_in_pwrite = 0;
    vlSelf->__PVT__auto_in_paddr = 0;
    vlSelf->__PVT__auto_in_pprot = 0;
    vlSelf->__PVT__auto_in_pwdata = 0;
    vlSelf->__PVT__auto_in_pstrb = 0;
    vlSelf->__PVT__auto_in_pready = 0;
    vlSelf->__PVT__auto_in_pslverr = 0;
    vlSelf->__PVT__auto_in_prdata = 0;
    vlSelf->__PVT__vga_bundle_r = 0;
    vlSelf->__PVT__vga_bundle_g = 0;
    vlSelf->__PVT__vga_bundle_b = 0;
    vlSelf->__PVT__vga_bundle_hsync = 0;
    vlSelf->__PVT__vga_bundle_vsync = 0;
    vlSelf->__PVT__vga_bundle_valid = 0;
    vlSelf->__Vcellinp__mvga__in_paddr = 0;
}
