// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_APBVGA.h"
#include "VysyxSoCFull__Syms.h"

VL_ATTR_COLD void VysyxSoCFull_APBVGA___stl_sequent__TOP__ysyxSoCFull__asic__lvga__0(VysyxSoCFull_APBVGA* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBVGA___stl_sequent__TOP__ysyxSoCFull__asic__lvga__0\n"); );
    // Body
    vlSelf->__PVT__vga_bundle_valid = vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_valid;
    vlSelf->__PVT__vga_bundle_vsync = vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_vsync;
    vlSelf->__PVT__vga_bundle_hsync = vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_hsync;
    vlSelf->__PVT__vga_bundle_b = vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_b;
    vlSelf->__PVT__vga_bundle_g = vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_g;
    vlSelf->__PVT__vga_bundle_r = vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_r;
    vlSelf->__PVT__auto_in_prdata = vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_prdata;
    vlSelf->__PVT__auto_in_pslverr = vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pslverr;
    vlSelf->__PVT__auto_in_pready = vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pready;
}

VL_ATTR_COLD void VysyxSoCFull_APBVGA___stl_sequent__TOP__ysyxSoCFull__asic__lvga__1(VysyxSoCFull_APBVGA* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBVGA___stl_sequent__TOP__ysyxSoCFull__asic__lvga__1\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__clock 
        = vlSelf->__PVT__clock;
}

VL_ATTR_COLD void VysyxSoCFull_APBVGA___stl_sequent__TOP__ysyxSoCFull__asic__lvga__2(VysyxSoCFull_APBVGA* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBVGA___stl_sequent__TOP__ysyxSoCFull__asic__lvga__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pprot 
        = vlSelf->__PVT__auto_in_pprot;
}

VL_ATTR_COLD void VysyxSoCFull_APBVGA___stl_sequent__TOP__ysyxSoCFull__asic__lvga__3(VysyxSoCFull_APBVGA* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBVGA___stl_sequent__TOP__ysyxSoCFull__asic__lvga__3\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pwrite 
        = vlSelf->__PVT__auto_in_pwrite;
}

VL_ATTR_COLD void VysyxSoCFull_APBVGA___stl_sequent__TOP__ysyxSoCFull__asic__lvga__4(VysyxSoCFull_APBVGA* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBVGA___stl_sequent__TOP__ysyxSoCFull__asic__lvga__4\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pstrb 
        = vlSelf->__PVT__auto_in_pstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pwdata 
        = vlSelf->__PVT__auto_in_pwdata;
    vlSelf->__Vcellinp__mvga__in_paddr = VL_EXTEND_II(32,30, vlSelf->__PVT__auto_in_paddr);
    vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_psel 
        = vlSelf->__PVT__auto_in_psel;
    vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_penable 
        = vlSelf->__PVT__auto_in_penable;
    vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_paddr 
        = vlSelf->__Vcellinp__mvga__in_paddr;
}
