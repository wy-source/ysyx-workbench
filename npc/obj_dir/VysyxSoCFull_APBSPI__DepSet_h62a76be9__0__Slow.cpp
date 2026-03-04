// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_APBSPI.h"
#include "VysyxSoCFull__Syms.h"

VL_ATTR_COLD void VysyxSoCFull_APBSPI___stl_sequent__TOP__ysyxSoCFull__asic__lspi__0(VysyxSoCFull_APBSPI* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBSPI___stl_sequent__TOP__ysyxSoCFull__asic__lspi__0\n"); );
    // Body
    vlSelf->__PVT__spi_bundle_mosi = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_mosi;
    vlSelf->__PVT__spi_bundle_sck = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_sck;
    vlSelf->__PVT__spi_bundle_ss = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_ss;
    vlSelf->__PVT__auto_in_prdata = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_prdata;
    vlSelf->__PVT__auto_in_pslverr = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_pslverr;
    vlSelf->__PVT__auto_in_pready = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_pready;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__clock 
        = vlSelf->__PVT__clock;
}

VL_ATTR_COLD void VysyxSoCFull_APBSPI___stl_sequent__TOP__ysyxSoCFull__asic__lspi__1(VysyxSoCFull_APBSPI* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBSPI___stl_sequent__TOP__ysyxSoCFull__asic__lspi__1\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_pprot 
        = vlSelf->__PVT__auto_in_pprot;
}

VL_ATTR_COLD void VysyxSoCFull_APBSPI___stl_sequent__TOP__ysyxSoCFull__asic__lspi__2(VysyxSoCFull_APBSPI* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBSPI___stl_sequent__TOP__ysyxSoCFull__asic__lspi__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_miso 
        = vlSelf->__PVT__spi_bundle_miso;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_pwrite 
        = vlSelf->__PVT__auto_in_pwrite;
}

VL_ATTR_COLD void VysyxSoCFull_APBSPI___stl_sequent__TOP__ysyxSoCFull__asic__lspi__3(VysyxSoCFull_APBSPI* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBSPI___stl_sequent__TOP__ysyxSoCFull__asic__lspi__3\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_pstrb 
        = vlSelf->__PVT__auto_in_pstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_pwdata 
        = vlSelf->__PVT__auto_in_pwdata;
    vlSelf->__Vcellinp__mspi__in_paddr = VL_EXTEND_II(32,30, vlSelf->__PVT__auto_in_paddr);
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_psel 
        = vlSelf->__PVT__auto_in_psel;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_penable 
        = vlSelf->__PVT__auto_in_penable;
    vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_paddr 
        = vlSelf->__Vcellinp__mspi__in_paddr;
}
