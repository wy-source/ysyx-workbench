// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_mem_2048x32.h"

VL_ATTR_COLD void VysyxSoCFull_mem_2048x32___eval_initial__TOP__ysyxSoCFull__asic__axi4ram__mem_ext(VysyxSoCFull_mem_2048x32* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_mem_2048x32___eval_initial__TOP__ysyxSoCFull__asic__axi4ram__mem_ext\n"); );
}

VL_ATTR_COLD void VysyxSoCFull_mem_2048x32___stl_sequent__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0(VysyxSoCFull_mem_2048x32* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_mem_2048x32___stl_sequent__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0\n"); );
    // Body
    vlSelf->__PVT__R0_data = ((IData)(vlSelf->__PVT___R0_en_d0)
                               ? vlSelf->__PVT__Memory
                              [vlSelf->__PVT___R0_addr_d0]
                               : 0U);
}

VL_ATTR_COLD void VysyxSoCFull_mem_2048x32___ctor_var_reset(VysyxSoCFull_mem_2048x32* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_mem_2048x32___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__R0_addr = 0;
    vlSelf->__PVT__R0_en = 0;
    vlSelf->__PVT__R0_clk = 0;
    vlSelf->__PVT__R0_data = 0;
    vlSelf->__PVT__W0_addr = 0;
    vlSelf->__PVT__W0_en = 0;
    vlSelf->__PVT__W0_clk = 0;
    vlSelf->__PVT__W0_data = 0;
    vlSelf->__PVT__W0_mask = 0;
    for (int __Vi0 = 0; __Vi0 < 2048; ++__Vi0) {
        vlSelf->__PVT__Memory[__Vi0] = 0;
    }
    vlSelf->__PVT___R0_en_d0 = 0;
    vlSelf->__PVT___R0_addr_d0 = 0;
    vlSelf->__Vdly___R0_en_d0 = 0;
    vlSelf->__Vdly___R0_addr_d0 = 0;
    vlSelf->__Vdlyvdim0__Memory__v0 = 0;
    vlSelf->__Vdlyvlsb__Memory__v0 = 0;
    vlSelf->__Vdlyvval__Memory__v0 = 0;
    vlSelf->__Vdlyvset__Memory__v0 = 0;
    vlSelf->__Vdlyvdim0__Memory__v1 = 0;
    vlSelf->__Vdlyvlsb__Memory__v1 = 0;
    vlSelf->__Vdlyvval__Memory__v1 = 0;
    vlSelf->__Vdlyvset__Memory__v1 = 0;
    vlSelf->__Vdlyvdim0__Memory__v2 = 0;
    vlSelf->__Vdlyvlsb__Memory__v2 = 0;
    vlSelf->__Vdlyvval__Memory__v2 = 0;
    vlSelf->__Vdlyvset__Memory__v2 = 0;
    vlSelf->__Vdlyvdim0__Memory__v3 = 0;
    vlSelf->__Vdlyvlsb__Memory__v3 = 0;
    vlSelf->__Vdlyvval__Memory__v3 = 0;
    vlSelf->__Vdlyvset__Memory__v3 = 0;
}
