// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4MROM.h"
#include "VysyxSoCFull__Syms.h"

VL_ATTR_COLD void VysyxSoCFull_AXI4MROM___stl_sequent__TOP__ysyxSoCFull__asic__lmrom__1(VysyxSoCFull_AXI4MROM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4MROM___stl_sequent__TOP__ysyxSoCFull__asic__lmrom__1\n"); );
    // Body
    vlSelf->__Vcellinp__mrom__raddr = VL_EXTEND_II(32,30, vlSelf->__PVT__auto_in_araddr);
    vlSelf->__PVT___nodeIn_rid_T = ((~ (IData)(vlSelf->__PVT__state)) 
                                    & (IData)(vlSelf->__PVT__auto_in_arvalid));
    vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom.__PVT__raddr 
        = vlSelf->__Vcellinp__mrom__raddr;
    vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom.__PVT__ren 
        = vlSelf->__PVT___nodeIn_rid_T;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4MROM___stl_sequent__TOP__ysyxSoCFull__asic__lmrom__2(VysyxSoCFull_AXI4MROM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4MROM___stl_sequent__TOP__ysyxSoCFull__asic__lmrom__2\n"); );
    // Body
    vlSelf->__PVT___mrom_rdata = vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom.__PVT__rdata;
}
