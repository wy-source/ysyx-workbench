// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_ysyx_24110012_lsu.h"

void VysyxSoCFull___024unit____Vdpiimwrap_difftest_skip_ref_TOP____024unit();

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_lsu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu__0(VysyxSoCFull_ysyx_24110012_lsu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_lsu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu__0\n"); );
    // Body
    vlSelf->__Vdly__arvalid = vlSelf->__PVT__arvalid;
    vlSelf->__Vdly__rready = vlSelf->__PVT__rready;
    vlSelf->__Vdly__araddr = vlSelf->__PVT__araddr;
    vlSelf->__Vdly__mem_wdata_p = vlSelf->__PVT__mem_wdata_p;
    vlSelf->__Vdly__awaddr_off = vlSelf->__PVT__awaddr_off;
    vlSelf->__Vdly__wvalid = vlSelf->__PVT__wvalid;
    vlSelf->__Vdly__bready = vlSelf->__PVT__bready;
    vlSelf->__Vdly__awvalid = vlSelf->__PVT__awvalid;
    vlSelf->__Vdly__awaddr = vlSelf->__PVT__awaddr;
    vlSelf->__Vdly__mem_mask_p = vlSelf->__PVT__mem_mask_p;
    vlSelf->__Vdly__mem_rdata = vlSelf->__PVT__mem_rdata;
    vlSelf->__Vdly__mem_sign_ext_p = vlSelf->__PVT__mem_sign_ext_p;
    vlSelf->__Vdly__wstrb = vlSelf->__PVT__wstrb;
    vlSelf->__Vdly__wdata = vlSelf->__PVT__wdata;
    if (((0x10000000U <= vlSelf->__PVT__araddr) & (0x10001fffU 
                                                   >= vlSelf->__PVT__araddr))) {
        VysyxSoCFull___024unit____Vdpiimwrap_difftest_skip_ref_TOP____024unit();
    }
    if (vlSelf->__PVT__mem_r) {
        vlSelf->__Vdly__araddr = vlSelf->__PVT__mem_addr;
        vlSelf->__Vdly__mem_mask_p = vlSelf->__PVT__mem_mask;
        vlSelf->__Vdly__mem_sign_ext_p = vlSelf->__PVT__mem_sign_ext;
        vlSelf->__Vdly__arvalid = 1U;
    }
    if (((IData)(vlSelf->__PVT__arvalid) & (IData)(vlSelf->__PVT__arready))) {
        vlSelf->__Vdly__arvalid = 0U;
    }
    if (vlSelf->__PVT__rvalid) {
        vlSelf->__Vdly__mem_rdata = vlSelf->__PVT__rdata_ext;
        vlSelf->__Vdly__arvalid = 0U;
        vlSelf->__Vdly__rready = 1U;
    }
    if (((IData)(vlSelf->__PVT__rvalid) & (IData)(vlSelf->__PVT__rready))) {
        vlSelf->__Vdly__rready = 0U;
        vlSelf->__Vdly__araddr = 0U;
        vlSelf->__Vdly__mem_mask_p = 0U;
        vlSelf->__Vdly__mem_sign_ext_p = 0U;
    }
    if (((0x10000000U <= vlSelf->__PVT__awaddr) & (0x10001fffU 
                                                   >= vlSelf->__PVT__awaddr))) {
        VysyxSoCFull___024unit____Vdpiimwrap_difftest_skip_ref_TOP____024unit();
    }
    if (vlSelf->__PVT__mem_w) {
        vlSelf->__Vdly__awaddr = vlSelf->__PVT__mem_addr;
        vlSelf->__Vdly__awaddr_off = (3U & VL_SEL_IIII(32, vlSelf->__PVT__mem_addr, 0U, 2U));
        vlSelf->__Vdly__mem_mask_p = vlSelf->__PVT__mem_mask;
        vlSelf->__Vdly__mem_wdata_p = vlSelf->__PVT__mem_wdata;
        vlSelf->__Vdly__awvalid = 1U;
    }
    if (((IData)(vlSelf->__PVT__awready) & (IData)(vlSelf->__PVT__awvalid))) {
        vlSelf->__Vdly__wdata = ((7U == (IData)(vlSelf->__PVT__mem_mask_p))
                                  ? vlSelf->__PVT__mem_wdata_p
                                  : (vlSelf->__PVT__mem_wdata_p 
                                     << VL_CONCAT_III(5,2,3, (IData)(vlSelf->__PVT__awaddr_off), 0U)));
        vlSelf->__Vdly__wstrb = (0xfU & ((7U == (IData)(vlSelf->__PVT__mem_mask_p))
                                          ? 0xfU : 
                                         (VL_EXTEND_II(4,3, (IData)(vlSelf->__PVT__mem_mask_p)) 
                                          << (IData)(vlSelf->__PVT__awaddr_off))));
        vlSelf->__Vdly__awvalid = 0U;
        vlSelf->__Vdly__wvalid = 1U;
    }
    if (((IData)(vlSelf->__PVT__wvalid) & (IData)(vlSelf->__PVT__wready))) {
        vlSelf->__Vdly__mem_mask_p = 0U;
        vlSelf->__Vdly__mem_wdata_p = 0U;
        vlSelf->__Vdly__wvalid = 0U;
    }
    if (vlSelf->__PVT__bvalid) {
        vlSelf->__Vdly__bready = 1U;
    }
    if (((IData)(vlSelf->__PVT__bvalid) & (IData)(vlSelf->__PVT__bready))) {
        vlSelf->__Vdly__bready = 0U;
        vlSelf->__Vdly__awaddr = 0U;
        vlSelf->__Vdly__awaddr_off = 0U;
    }
    vlSelf->__PVT__mem_rdata = vlSelf->__Vdly__mem_rdata;
    vlSelf->__PVT__mem_sign_ext_p = vlSelf->__Vdly__mem_sign_ext_p;
    vlSelf->__PVT__arvalid = vlSelf->__Vdly__arvalid;
    vlSelf->__PVT__rready = vlSelf->__Vdly__rready;
    vlSelf->__PVT__araddr = vlSelf->__Vdly__araddr;
    vlSelf->__PVT__awaddr_off = vlSelf->__Vdly__awaddr_off;
    vlSelf->__PVT__mem_wdata_p = vlSelf->__Vdly__mem_wdata_p;
    vlSelf->__PVT__mem_mask_p = vlSelf->__Vdly__mem_mask_p;
    vlSelf->__PVT__wdata = vlSelf->__Vdly__wdata;
    vlSelf->__PVT__wstrb = vlSelf->__Vdly__wstrb;
    vlSelf->__PVT__wvalid = vlSelf->__Vdly__wvalid;
    vlSelf->__PVT__bready = vlSelf->__Vdly__bready;
    vlSelf->__PVT__awvalid = vlSelf->__Vdly__awvalid;
    vlSelf->__PVT__awaddr = vlSelf->__Vdly__awaddr;
    vlSelf->__PVT__offset = VL_CONCAT_III(5,2,3, (3U 
                                                  & VL_SEL_IIII(32, vlSelf->__PVT__araddr, 0U, 2U)), 0U);
}
