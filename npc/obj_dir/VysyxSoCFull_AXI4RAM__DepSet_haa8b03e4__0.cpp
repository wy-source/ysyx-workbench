// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4RAM.h"
#include "VysyxSoCFull__Syms.h"

VL_INLINE_OPT void VysyxSoCFull_AXI4RAM___ico_sequent__TOP__ysyxSoCFull__asic__axi4ram__0(VysyxSoCFull_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4RAM___ico_sequent__TOP__ysyxSoCFull__asic__axi4ram__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_clk 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_clk 
        = vlSelf->__PVT__clock;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__0(VysyxSoCFull_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__0\n"); );
    // Body
    vlSelf->__PVT___mem_ext_R0_data = vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__2(VysyxSoCFull_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_mask 
        = vlSelf->__PVT__auto_in_wstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_data 
        = vlSelf->__PVT__auto_in_wdata;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__4(VysyxSoCFull_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__4\n"); );
    // Body
    vlSelf->__Vcellinp__mem_ext__R0_addr = (0x7ffU 
                                            & VL_SEL_IIII(28, vlSelf->__PVT__auto_in_araddr, 2U, 0xbU));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_addr 
        = vlSelf->__Vcellinp__mem_ext__R0_addr;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__5(VysyxSoCFull_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__5\n"); );
    // Body
    vlSelf->__Vcellinp__mem_ext__W0_addr = (0x7ffU 
                                            & VL_SEL_IIII(28, vlSelf->__PVT__auto_in_awaddr, 2U, 0xbU));
    vlSelf->__PVT__w_sel0 = (0x7800U == (0x7fffU & 
                                         VL_SEL_IIII(28, vlSelf->__PVT__auto_in_awaddr, 0xdU, 0xfU)));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_addr 
        = vlSelf->__Vcellinp__mem_ext__W0_addr;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__6(VysyxSoCFull_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__6\n"); );
    // Body
    vlSelf->__PVT__ren = ((IData)(vlSelf->__PVT__nodeIn_arready) 
                          & (IData)(vlSelf->__PVT__auto_in_arvalid));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_en 
        = vlSelf->__PVT__ren;
}

VL_INLINE_OPT void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__8(VysyxSoCFull_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__8\n"); );
    // Body
    vlSelf->__PVT__nodeIn_awready = ((IData)(vlSelf->__PVT__auto_in_wvalid) 
                                     & ((IData)(vlSelf->__PVT__auto_in_bready) 
                                        | (~ (IData)(vlSelf->__PVT__w_full))));
    vlSelf->__PVT___GEN = ((IData)(vlSelf->__PVT__nodeIn_awready) 
                           & (IData)(vlSelf->__PVT__auto_in_awvalid));
    vlSelf->__PVT__auto_in_awready = vlSelf->__PVT__nodeIn_awready;
    vlSelf->__Vcellinp__mem_ext__W0_en = ((IData)(vlSelf->__PVT___GEN) 
                                          & (IData)(vlSelf->__PVT__w_sel0));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_en 
        = vlSelf->__Vcellinp__mem_ext__W0_en;
}
