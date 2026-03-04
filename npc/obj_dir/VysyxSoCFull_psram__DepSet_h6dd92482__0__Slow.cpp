// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_psram.h"

VL_ATTR_COLD void VysyxSoCFull_psram___stl_sequent__TOP__ysyxSoCFull__psram__0(VysyxSoCFull_psram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_psram___stl_sequent__TOP__ysyxSoCFull__psram__0\n"); );
    // Body
    vlSelf->dio__out__strong__out0 = ((IData)(vlSelf->__PVT__io_dir)
                                       ? (IData)(vlSelf->__PVT__dio_out)
                                       : 0U);
    vlSelf->dio__out__strong__en0 = ((IData)(vlSelf->__PVT__io_dir)
                                      ? 0xfU : 0U);
    vlSelf->dio__out__strong = ((IData)(vlSelf->dio__out__strong__out0) 
                                & (IData)(vlSelf->dio__out__strong__en0));
    vlSelf->dio__out__strong__en = vlSelf->dio__out__strong__en0;
    vlSelf->dio__out = vlSelf->dio__out__strong;
    vlSelf->dio__en = vlSelf->dio__out__strong__en;
}

VL_ATTR_COLD void VysyxSoCFull_psram___stl_sequent__TOP__ysyxSoCFull__psram__1(VysyxSoCFull_psram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_psram___stl_sequent__TOP__ysyxSoCFull__psram__1\n"); );
    // Body
    vlSelf->__PVT__dio_in = vlSelf->__PVT__dio;
}

VL_ATTR_COLD void VysyxSoCFull_psram___ctor_var_reset(VysyxSoCFull_psram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_psram___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__sck = 0;
    vlSelf->__PVT__ce_n = 0;
    vlSelf->__PVT__dio = 0;
    vlSelf->__PVT__state = 0;
    vlSelf->__PVT__cmd_reg = 0;
    vlSelf->__PVT__addr_reg = 0;
    vlSelf->__PVT__byte_buf = 0;
    vlSelf->__PVT__cnt = 0;
    vlSelf->__PVT__io_dir = 0;
    vlSelf->__PVT__qpi_mode = 0;
    vlSelf->__PVT__dio_in = 0;
    vlSelf->__PVT__dio_out = 0;
    vlSelf->dio__out = 0;
    vlSelf->dio__en = 0;
    vlSelf->dio__out__strong = 0;
    vlSelf->dio__out__strong__en = 0;
    vlSelf->dio__out__strong__out0 = 0;
    vlSelf->dio__out__strong__en0 = 0;
    vlSelf->__Vfunc_psram_read_byte__0__Vfuncout = 0;
    vlSelf->__Vfunc_psram_read_byte__1__Vfuncout = 0;
    vlSelf->__Vdly__state = 0;
    vlSelf->__Vdly__cnt = 0;
    vlSelf->__Vdly__io_dir = 0;
    vlSelf->__Vdly__cmd_reg = 0;
    vlSelf->__Vdly__addr_reg = 0;
    vlSelf->__Vdly__qpi_mode = 0;
    vlSelf->__Vdly__byte_buf = 0;
    vlSelf->__Vdly__dio_out = 0;
}
