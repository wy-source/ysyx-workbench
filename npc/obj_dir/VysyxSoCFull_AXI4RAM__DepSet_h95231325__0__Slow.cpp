// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4RAM.h"

VL_ATTR_COLD void VysyxSoCFull_AXI4RAM___eval_initial__TOP__ysyxSoCFull__asic__axi4ram(VysyxSoCFull_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4RAM___eval_initial__TOP__ysyxSoCFull__asic__axi4ram\n"); );
}

VL_ATTR_COLD void VysyxSoCFull_AXI4RAM___stl_sequent__TOP__ysyxSoCFull__asic__axi4ram__0(VysyxSoCFull_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4RAM___stl_sequent__TOP__ysyxSoCFull__asic__axi4ram__0\n"); );
    // Body
    vlSelf->__PVT__auto_in_rresp = ((IData)(vlSelf->__PVT__r_sel1)
                                     ? 0U : 3U);
    vlSelf->__PVT__auto_in_bresp = ((IData)(vlSelf->__PVT__w_sel1)
                                     ? 0U : 3U);
    vlSelf->__PVT__auto_in_rid = vlSelf->__PVT__r_id;
    vlSelf->__PVT__auto_in_bid = vlSelf->__PVT__w_id;
    vlSelf->__PVT__auto_in_bvalid = vlSelf->__PVT__w_full;
    vlSelf->__PVT__auto_in_rvalid = vlSelf->__PVT__r_full;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4RAM___stl_sequent__TOP__ysyxSoCFull__asic__axi4ram__2(VysyxSoCFull_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4RAM___stl_sequent__TOP__ysyxSoCFull__asic__axi4ram__2\n"); );
    // Body
    vlSelf->__PVT__nodeIn_arready = (1U & ((IData)(vlSelf->__PVT__auto_in_rready) 
                                           | (~ (IData)(vlSelf->__PVT__r_full))));
    vlSelf->__PVT__auto_in_arready = vlSelf->__PVT__nodeIn_arready;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4RAM___ctor_var_reset(VysyxSoCFull_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4RAM___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__auto_in_awready = 0;
    vlSelf->__PVT__auto_in_awvalid = 0;
    vlSelf->__PVT__auto_in_awid = 0;
    vlSelf->__PVT__auto_in_awaddr = 0;
    vlSelf->__PVT__auto_in_wready = 0;
    vlSelf->__PVT__auto_in_wvalid = 0;
    vlSelf->__PVT__auto_in_wdata = 0;
    vlSelf->__PVT__auto_in_wstrb = 0;
    vlSelf->__PVT__auto_in_bready = 0;
    vlSelf->__PVT__auto_in_bvalid = 0;
    vlSelf->__PVT__auto_in_bid = 0;
    vlSelf->__PVT__auto_in_bresp = 0;
    vlSelf->__PVT__auto_in_arready = 0;
    vlSelf->__PVT__auto_in_arvalid = 0;
    vlSelf->__PVT__auto_in_arid = 0;
    vlSelf->__PVT__auto_in_araddr = 0;
    vlSelf->__PVT__auto_in_rready = 0;
    vlSelf->__PVT__auto_in_rvalid = 0;
    vlSelf->__PVT__auto_in_rid = 0;
    vlSelf->__PVT__auto_in_rdata = 0;
    vlSelf->__PVT__auto_in_rresp = 0;
    vlSelf->__PVT__nodeIn_arready = 0;
    vlSelf->__PVT__nodeIn_awready = 0;
    vlSelf->__PVT___mem_ext_R0_data = 0;
    vlSelf->__PVT__w_sel0 = 0;
    vlSelf->__PVT__w_full = 0;
    vlSelf->__PVT__w_id = 0;
    vlSelf->__PVT__r_sel1 = 0;
    vlSelf->__PVT__w_sel1 = 0;
    vlSelf->__PVT___GEN = 0;
    vlSelf->__PVT__r_full = 0;
    vlSelf->__PVT__r_id = 0;
    vlSelf->__PVT__ren = 0;
    vlSelf->__PVT__rdata_REG = 0;
    vlSelf->__PVT__rdata_r0 = 0;
    vlSelf->__PVT__rdata_r1 = 0;
    vlSelf->__PVT__rdata_r2 = 0;
    vlSelf->__PVT__rdata_r3 = 0;
    vlSelf->__Vcellinp__mem_ext__W0_en = 0;
    vlSelf->__Vcellinp__mem_ext__W0_addr = 0;
    vlSelf->__Vcellinp__mem_ext__R0_addr = 0;
    vlSelf->__Vdly__w_full = 0;
    vlSelf->__Vdly__r_full = 0;
    vlSelf->__Vdly__w_id = 0;
    vlSelf->__Vdly__r_sel1 = 0;
    vlSelf->__Vdly__w_sel1 = 0;
    vlSelf->__Vdly__r_id = 0;
    vlSelf->__Vdly__rdata_REG = 0;
    vlSelf->__Vdly__rdata_r0 = 0;
    vlSelf->__Vdly__rdata_r1 = 0;
    vlSelf->__Vdly__rdata_r2 = 0;
    vlSelf->__Vdly__rdata_r3 = 0;
}
