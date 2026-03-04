// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_spi_clgen.h"

VL_ATTR_COLD void VysyxSoCFull_spi_clgen___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0(VysyxSoCFull_spi_clgen* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_spi_clgen___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0\n"); );
    // Body
    vlSelf->__PVT__cnt_zero = (0U == (IData)(vlSelf->__PVT__cnt));
    vlSelf->__PVT__cnt_one = (1U == (IData)(vlSelf->__PVT__cnt));
}

VL_ATTR_COLD void VysyxSoCFull_spi_clgen___ctor_var_reset(VysyxSoCFull_spi_clgen* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+                VysyxSoCFull_spi_clgen___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk_in = 0;
    vlSelf->__PVT__rst = 0;
    vlSelf->__PVT__go = 0;
    vlSelf->__PVT__enable = 0;
    vlSelf->__PVT__last_clk = 0;
    vlSelf->__PVT__divider = 0;
    vlSelf->__PVT__clk_out = 0;
    vlSelf->__PVT__pos_edge = 0;
    vlSelf->__PVT__neg_edge = 0;
    vlSelf->__PVT__cnt = 0;
    vlSelf->__PVT__cnt_zero = 0;
    vlSelf->__PVT__cnt_one = 0;
    vlSelf->__Vdly__cnt = 0;
    vlSelf->__Vdly__clk_out = 0;
    vlSelf->__Vdly__pos_edge = 0;
    vlSelf->__Vdly__neg_edge = 0;
}
