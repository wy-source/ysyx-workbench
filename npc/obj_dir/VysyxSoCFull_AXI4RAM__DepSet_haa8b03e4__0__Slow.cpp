// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4RAM.h"
#include "VysyxSoCFull__Syms.h"

VL_ATTR_COLD void VysyxSoCFull_AXI4RAM___stl_sequent__TOP__ysyxSoCFull__asic__axi4ram__1(VysyxSoCFull_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4RAM___stl_sequent__TOP__ysyxSoCFull__asic__axi4ram__1\n"); );
    // Body
    vlSelf->__PVT___mem_ext_R0_data = vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_clk 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_clk 
        = vlSelf->__PVT__clock;
    vlSelf->__PVT__auto_in_rdata = VL_CONCAT_III(32,8,24, 
                                                 (0xffU 
                                                  & ((IData)(vlSelf->__PVT__rdata_REG)
                                                      ? 
                                                     VL_SEL_IIII(32, vlSelf->__PVT___mem_ext_R0_data, 0x18U, 8U)
                                                      : (IData)(vlSelf->__PVT__rdata_r3))), 
                                                 VL_CONCAT_III(24,8,16, 
                                                               (0xffU 
                                                                & ((IData)(vlSelf->__PVT__rdata_REG)
                                                                    ? 
                                                                   VL_SEL_IIII(32, vlSelf->__PVT___mem_ext_R0_data, 0x10U, 8U)
                                                                    : (IData)(vlSelf->__PVT__rdata_r2))), 
                                                               VL_CONCAT_III(16,8,8, 
                                                                             (0xffU 
                                                                              & ((IData)(vlSelf->__PVT__rdata_REG)
                                                                                 ? 
                                                                                VL_SEL_IIII(32, vlSelf->__PVT___mem_ext_R0_data, 8U, 8U)
                                                                                 : (IData)(vlSelf->__PVT__rdata_r1))), 
                                                                             (0xffU 
                                                                              & ((IData)(vlSelf->__PVT__rdata_REG)
                                                                                 ? 
                                                                                VL_SEL_IIII(32, vlSelf->__PVT___mem_ext_R0_data, 0U, 8U)
                                                                                 : (IData)(vlSelf->__PVT__rdata_r0))))));
}

VL_ATTR_COLD void VysyxSoCFull_AXI4RAM___stl_sequent__TOP__ysyxSoCFull__asic__axi4ram__3(VysyxSoCFull_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4RAM___stl_sequent__TOP__ysyxSoCFull__asic__axi4ram__3\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_mask 
        = vlSelf->__PVT__auto_in_wstrb;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_data 
        = vlSelf->__PVT__auto_in_wdata;
    vlSelf->__Vcellinp__mem_ext__R0_addr = (0x7ffU 
                                            & VL_SEL_IIII(28, vlSelf->__PVT__auto_in_araddr, 2U, 0xbU));
    vlSelf->__Vcellinp__mem_ext__W0_addr = (0x7ffU 
                                            & VL_SEL_IIII(28, vlSelf->__PVT__auto_in_awaddr, 2U, 0xbU));
    vlSelf->__PVT__w_sel0 = (0x7800U == (0x7fffU & 
                                         VL_SEL_IIII(28, vlSelf->__PVT__auto_in_awaddr, 0xdU, 0xfU)));
    vlSelf->__PVT__ren = ((IData)(vlSelf->__PVT__nodeIn_arready) 
                          & (IData)(vlSelf->__PVT__auto_in_arvalid));
    vlSelf->__PVT__auto_in_wready = ((IData)(vlSelf->__PVT__auto_in_awvalid) 
                                     & ((IData)(vlSelf->__PVT__auto_in_bready) 
                                        | (~ (IData)(vlSelf->__PVT__w_full))));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_addr 
        = vlSelf->__Vcellinp__mem_ext__R0_addr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_addr 
        = vlSelf->__Vcellinp__mem_ext__W0_addr;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_en 
        = vlSelf->__PVT__ren;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4RAM___stl_sequent__TOP__ysyxSoCFull__asic__axi4ram__4(VysyxSoCFull_AXI4RAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4RAM___stl_sequent__TOP__ysyxSoCFull__asic__axi4ram__4\n"); );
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
