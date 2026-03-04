// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_xip_controller.h"

void VysyxSoCFull_xip_controller___ctor_var_reset(VysyxSoCFull_xip_controller* vlSelf);

VysyxSoCFull_xip_controller::VysyxSoCFull_xip_controller(VysyxSoCFull__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    VysyxSoCFull_xip_controller___ctor_var_reset(this);
}

void VysyxSoCFull_xip_controller::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

VysyxSoCFull_xip_controller::~VysyxSoCFull_xip_controller() {
}
