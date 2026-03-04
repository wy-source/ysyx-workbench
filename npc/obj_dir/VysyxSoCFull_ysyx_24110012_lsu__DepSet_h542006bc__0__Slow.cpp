// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_ysyx_24110012_lsu.h"

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_lsu___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu__0(VysyxSoCFull_ysyx_24110012_lsu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_lsu___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu__0\n"); );
    // Body
    vlSelf->__PVT__offset = VL_CONCAT_III(5,2,3, (3U 
                                                  & VL_SEL_IIII(32, vlSelf->__PVT__araddr, 0U, 2U)), 0U);
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_lsu___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu__1(VysyxSoCFull_ysyx_24110012_lsu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_lsu___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu__1\n"); );
    // Body
    vlSelf->__PVT__rdata_sh = (vlSelf->__PVT__rdata 
                               >> (IData)(vlSelf->__PVT__offset));
    if ((1U == (IData)(vlSelf->__PVT__mem_mask_p))) {
        vlSelf->__PVT__rdata_ext = ((IData)(vlSelf->__PVT__mem_sign_ext_p)
                                     ? VL_CONCAT_III(32,24,8, 
                                                     (0xffffffU 
                                                      & VL_REPLICATE_IOI(1,
                                                                         (1U 
                                                                          & VL_BITSEL_IIII(32, vlSelf->__PVT__rdata_sh, 7U)), 0x18U)), 
                                                     (0xffU 
                                                      & VL_SEL_IIII(32, vlSelf->__PVT__rdata_sh, 0U, 8U)))
                                     : VL_EXTEND_II(32,8, 
                                                    (0xffU 
                                                     & VL_SEL_IIII(32, vlSelf->__PVT__rdata_sh, 0U, 8U))));
        vlSelf->__PVT__awsize = 0U;
        vlSelf->__PVT__arsize = 0U;
    } else if ((3U == (IData)(vlSelf->__PVT__mem_mask_p))) {
        vlSelf->__PVT__rdata_ext = ((IData)(vlSelf->__PVT__mem_sign_ext_p)
                                     ? VL_CONCAT_III(32,16,16, 
                                                     (0xffffU 
                                                      & VL_REPLICATE_IOI(1,
                                                                         (1U 
                                                                          & VL_BITSEL_IIII(32, vlSelf->__PVT__rdata_sh, 0xfU)), 0x10U)), 
                                                     (0xffffU 
                                                      & VL_SEL_IIII(32, vlSelf->__PVT__rdata_sh, 0U, 0x10U)))
                                     : VL_EXTEND_II(32,16, 
                                                    (0xffffU 
                                                     & VL_SEL_IIII(32, vlSelf->__PVT__rdata_sh, 0U, 0x10U))));
        vlSelf->__PVT__awsize = 1U;
        vlSelf->__PVT__arsize = 1U;
    } else {
        vlSelf->__PVT__rdata_ext = vlSelf->__PVT__rdata;
        vlSelf->__PVT__awsize = 2U;
        vlSelf->__PVT__arsize = 2U;
    }
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_lsu___ctor_var_reset(VysyxSoCFull_ysyx_24110012_lsu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_lsu___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = 0;
    vlSelf->__PVT__mem_addr = 0;
    vlSelf->__PVT__mem_mask = 0;
    vlSelf->__PVT__mem_r = 0;
    vlSelf->__PVT__mem_sign_ext = 0;
    vlSelf->__PVT__mem_rdata = 0;
    vlSelf->__PVT__mem_w = 0;
    vlSelf->__PVT__mem_wdata = 0;
    vlSelf->__PVT__araddr = 0;
    vlSelf->__PVT__arvalid = 0;
    vlSelf->__PVT__arsize = 0;
    vlSelf->__PVT__arready = 0;
    vlSelf->__PVT__rdata = 0;
    vlSelf->__PVT__rvalid = 0;
    vlSelf->__PVT__rready = 0;
    vlSelf->__PVT__awaddr = 0;
    vlSelf->__PVT__awvalid = 0;
    vlSelf->__PVT__awsize = 0;
    vlSelf->__PVT__awready = 0;
    vlSelf->__PVT__wdata = 0;
    vlSelf->__PVT__wstrb = 0;
    vlSelf->__PVT__wvalid = 0;
    vlSelf->__PVT__wready = 0;
    vlSelf->__PVT__bresp = 0;
    vlSelf->__PVT__bvalid = 0;
    vlSelf->__PVT__bready = 0;
    vlSelf->__PVT__rdata_ext = 0;
    vlSelf->__PVT__mem_mask_p = 0;
    vlSelf->__PVT__mem_wdata_p = 0;
    vlSelf->__PVT__awaddr_off = 0;
    vlSelf->__PVT__mem_sign_ext_p = 0;
    vlSelf->__PVT__offset = 0;
    vlSelf->__PVT__rdata_sh = 0;
    vlSelf->__Vdly__araddr = 0;
    vlSelf->__Vdly__mem_mask_p = 0;
    vlSelf->__Vdly__mem_sign_ext_p = 0;
    vlSelf->__Vdly__arvalid = 0;
    vlSelf->__Vdly__mem_rdata = 0;
    vlSelf->__Vdly__rready = 0;
    vlSelf->__Vdly__awaddr = 0;
    vlSelf->__Vdly__awaddr_off = 0;
    vlSelf->__Vdly__mem_wdata_p = 0;
    vlSelf->__Vdly__awvalid = 0;
    vlSelf->__Vdly__wdata = 0;
    vlSelf->__Vdly__wstrb = 0;
    vlSelf->__Vdly__wvalid = 0;
    vlSelf->__Vdly__bready = 0;
}
