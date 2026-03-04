// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_MROMHelper.h"

void VysyxSoCFull_MROMHelper____Vdpiimwrap_mrom_read_TOP__ysyxSoCFull__asic__lmrom__mrom(IData/*31:0*/ raddr, IData/*31:0*/ &rdata);

VL_ATTR_COLD void VysyxSoCFull_MROMHelper___stl_sequent__TOP__ysyxSoCFull__asic__lmrom__mrom__0(VysyxSoCFull_MROMHelper* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_MROMHelper___stl_sequent__TOP__ysyxSoCFull__asic__lmrom__mrom__0\n"); );
    // Body
    if (vlSelf->__PVT__ren) {
        VysyxSoCFull_MROMHelper____Vdpiimwrap_mrom_read_TOP__ysyxSoCFull__asic__lmrom__mrom(vlSelf->__PVT__raddr, vlSelf->__Vtask_mrom_read__0__rdata);
        vlSelf->__PVT__rdata = vlSelf->__Vtask_mrom_read__0__rdata;
    } else {
        vlSelf->__PVT__rdata = 0U;
    }
}

VL_ATTR_COLD void VysyxSoCFull_MROMHelper___ctor_var_reset(VysyxSoCFull_MROMHelper* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_MROMHelper___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__raddr = 0;
    vlSelf->__PVT__ren = 0;
    vlSelf->__PVT__rdata = 0;
    vlSelf->__Vtask_mrom_read__0__rdata = 0;
}
