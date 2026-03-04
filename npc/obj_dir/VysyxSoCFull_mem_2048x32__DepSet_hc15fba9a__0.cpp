// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_mem_2048x32.h"

VL_INLINE_OPT void VysyxSoCFull_mem_2048x32___nba_sequent__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0(VysyxSoCFull_mem_2048x32* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_mem_2048x32___nba_sequent__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0\n"); );
    // Body
    vlSelf->__Vdlyvset__Memory__v0 = 0U;
    vlSelf->__Vdlyvset__Memory__v1 = 0U;
    vlSelf->__Vdlyvset__Memory__v2 = 0U;
    vlSelf->__Vdlyvset__Memory__v3 = 0U;
    if (((IData)(vlSelf->__PVT__W0_en) & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__W0_mask), 0U))) {
        vlSelf->__Vdlyvval__Memory__v0 = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__W0_data, 0U, 8U));
        vlSelf->__Vdlyvset__Memory__v0 = 1U;
        vlSelf->__Vdlyvlsb__Memory__v0 = 0U;
        vlSelf->__Vdlyvdim0__Memory__v0 = vlSelf->__PVT__W0_addr;
    }
    if (((IData)(vlSelf->__PVT__W0_en) & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__W0_mask), 1U))) {
        vlSelf->__Vdlyvval__Memory__v1 = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__W0_data, 8U, 8U));
        vlSelf->__Vdlyvset__Memory__v1 = 1U;
        vlSelf->__Vdlyvlsb__Memory__v1 = 8U;
        vlSelf->__Vdlyvdim0__Memory__v1 = vlSelf->__PVT__W0_addr;
    }
    if (((IData)(vlSelf->__PVT__W0_en) & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__W0_mask), 2U))) {
        vlSelf->__Vdlyvval__Memory__v2 = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__W0_data, 0x10U, 8U));
        vlSelf->__Vdlyvset__Memory__v2 = 1U;
        vlSelf->__Vdlyvlsb__Memory__v2 = 0x10U;
        vlSelf->__Vdlyvdim0__Memory__v2 = vlSelf->__PVT__W0_addr;
    }
    if (((IData)(vlSelf->__PVT__W0_en) & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__W0_mask), 3U))) {
        vlSelf->__Vdlyvval__Memory__v3 = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__W0_data, 0x18U, 8U));
        vlSelf->__Vdlyvset__Memory__v3 = 1U;
        vlSelf->__Vdlyvlsb__Memory__v3 = 0x18U;
        vlSelf->__Vdlyvdim0__Memory__v3 = vlSelf->__PVT__W0_addr;
    }
    if (vlSelf->__Vdlyvset__Memory__v0) {
        VL_ASSIGNSEL_II(32,8,(IData)(vlSelf->__Vdlyvlsb__Memory__v0), 
                        vlSelf->__PVT__Memory[vlSelf->__Vdlyvdim0__Memory__v0], vlSelf->__Vdlyvval__Memory__v0);
    }
    if (vlSelf->__Vdlyvset__Memory__v1) {
        VL_ASSIGNSEL_II(32,8,(IData)(vlSelf->__Vdlyvlsb__Memory__v1), 
                        vlSelf->__PVT__Memory[vlSelf->__Vdlyvdim0__Memory__v1], vlSelf->__Vdlyvval__Memory__v1);
    }
    if (vlSelf->__Vdlyvset__Memory__v2) {
        VL_ASSIGNSEL_II(32,8,(IData)(vlSelf->__Vdlyvlsb__Memory__v2), 
                        vlSelf->__PVT__Memory[vlSelf->__Vdlyvdim0__Memory__v2], vlSelf->__Vdlyvval__Memory__v2);
    }
    if (vlSelf->__Vdlyvset__Memory__v3) {
        VL_ASSIGNSEL_II(32,8,(IData)(vlSelf->__Vdlyvlsb__Memory__v3), 
                        vlSelf->__PVT__Memory[vlSelf->__Vdlyvdim0__Memory__v3], vlSelf->__Vdlyvval__Memory__v3);
    }
}

VL_INLINE_OPT void VysyxSoCFull_mem_2048x32___nba_sequent__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__1(VysyxSoCFull_mem_2048x32* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_mem_2048x32___nba_sequent__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__1\n"); );
    // Body
    vlSelf->__Vdly___R0_addr_d0 = vlSelf->__PVT___R0_addr_d0;
    vlSelf->__Vdly___R0_en_d0 = vlSelf->__PVT___R0_en_d0;
    vlSelf->__Vdly___R0_en_d0 = vlSelf->__PVT__R0_en;
    vlSelf->__Vdly___R0_addr_d0 = vlSelf->__PVT__R0_addr;
    vlSelf->__PVT___R0_en_d0 = vlSelf->__Vdly___R0_en_d0;
    vlSelf->__PVT___R0_addr_d0 = vlSelf->__Vdly___R0_addr_d0;
}

VL_INLINE_OPT void VysyxSoCFull_mem_2048x32___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0(VysyxSoCFull_mem_2048x32* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_mem_2048x32___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0\n"); );
    // Body
    vlSelf->__PVT__R0_data = ((IData)(vlSelf->__PVT___R0_en_d0)
                               ? vlSelf->__PVT__Memory
                              [vlSelf->__PVT___R0_addr_d0]
                               : 0U);
}
