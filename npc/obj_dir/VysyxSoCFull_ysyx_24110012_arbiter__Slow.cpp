// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_ysyx_24110012_arbiter.h"

void VysyxSoCFull_ysyx_24110012_arbiter___ctor_var_reset(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf);

VysyxSoCFull_ysyx_24110012_arbiter::VysyxSoCFull_ysyx_24110012_arbiter(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_ysyx_24110012_arbiter___ctor_var_reset(this);
}

void VysyxSoCFull_ysyx_24110012_arbiter::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_ysyx_24110012_arbiter::~VysyxSoCFull_ysyx_24110012_arbiter() {
}
