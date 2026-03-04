// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4MROM.h"

VL_ATTR_COLD void VysyxSoCFull_AXI4MROM___eval_initial__TOP__ysyxSoCFull__asic__lmrom(VysyxSoCFull_AXI4MROM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4MROM___eval_initial__TOP__ysyxSoCFull__asic__lmrom\n"); );
}

VL_ATTR_COLD void VysyxSoCFull_AXI4MROM___stl_sequent__TOP__ysyxSoCFull__asic__lmrom__0(VysyxSoCFull_AXI4MROM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4MROM___stl_sequent__TOP__ysyxSoCFull__asic__lmrom__0\n"); );
    // Body
    vlSelf->__PVT__auto_in_arready = (1U & (~ (IData)(vlSelf->__PVT__state)));
    vlSelf->__PVT__auto_in_rdata = vlSelf->__PVT__nodeIn_rdata_r;
    vlSelf->__PVT__auto_in_rid = vlSelf->__PVT__nodeIn_rid_r;
    vlSelf->__PVT__auto_in_rvalid = vlSelf->__PVT__state;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4MROM___ctor_var_reset(VysyxSoCFull_AXI4MROM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4MROM___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__auto_in_awvalid = 0;
    vlSelf->__PVT__auto_in_wvalid = 0;
    vlSelf->__PVT__auto_in_arready = 0;
    vlSelf->__PVT__auto_in_arvalid = 0;
    vlSelf->__PVT__auto_in_arid = 0;
    vlSelf->__PVT__auto_in_araddr = 0;
    vlSelf->__PVT__auto_in_rready = 0;
    vlSelf->__PVT__auto_in_rvalid = 0;
    vlSelf->__PVT__auto_in_rid = 0;
    vlSelf->__PVT__auto_in_rdata = 0;
    vlSelf->__PVT___mrom_rdata = 0;
    vlSelf->__PVT__state = 0;
    vlSelf->__PVT___nodeIn_rid_T = 0;
    vlSelf->__PVT__nodeIn_rdata_r = 0;
    vlSelf->__PVT__nodeIn_rid_r = 0;
    vlSelf->__Vcellinp__mrom__raddr = 0;
    vlSelf->__Vdly__state = 0;
    vlSelf->__Vdly__nodeIn_rdata_r = 0;
    vlSelf->__Vdly__nodeIn_rid_r = 0;
}
