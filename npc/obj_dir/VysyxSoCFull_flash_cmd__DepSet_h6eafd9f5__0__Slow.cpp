// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_flash_cmd.h"

VL_ATTR_COLD void VysyxSoCFull_flash_cmd___ctor_var_reset(VysyxSoCFull_flash_cmd* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_flash_cmd___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = 0;
    vlSelf->__PVT__valid = 0;
    vlSelf->__PVT__cmd = 0;
    vlSelf->__PVT__addr = 0;
    vlSelf->__PVT__data = 0;
    vlSelf->__Vtask_flash_read__0__data = 0;
}
