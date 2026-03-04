// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_flash_cmd.h"

void VysyxSoCFull_flash_cmd___ctor_var_reset(VysyxSoCFull_flash_cmd* vlSelf);

VysyxSoCFull_flash_cmd::VysyxSoCFull_flash_cmd(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_flash_cmd___ctor_var_reset(this);
}

void VysyxSoCFull_flash_cmd::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_flash_cmd::~VysyxSoCFull_flash_cmd() {
}
