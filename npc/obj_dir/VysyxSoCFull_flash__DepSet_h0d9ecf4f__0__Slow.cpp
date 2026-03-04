// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_flash.h"

VL_ATTR_COLD void VysyxSoCFull_flash___ctor_var_reset(VysyxSoCFull_flash* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_flash___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__sck = 0;
    vlSelf->__PVT__ss = 0;
    vlSelf->__PVT__mosi = 0;
    vlSelf->__PVT__miso = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__state = 0;
    vlSelf->__PVT__counter = 0;
    vlSelf->__PVT__cmd = 0;
    vlSelf->__PVT__addr = 0;
    vlSelf->__PVT__data = 0;
    vlSelf->__PVT__ren = 0;
    vlSelf->__PVT__rdata = 0;
    vlSelf->__PVT__raddr = 0;
    vlSelf->__PVT__data_bswap = 0;
    vlSelf->__Vdly__state = 0;
    vlSelf->__Vdly__counter = 0;
    vlSelf->__Vdly__cmd = 0;
    vlSelf->__Vdly__addr = 0;
    vlSelf->__Vdly__data = 0;
}
