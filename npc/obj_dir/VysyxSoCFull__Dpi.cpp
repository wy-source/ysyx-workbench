// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Implementation of DPI export functions.
//
// Verilator compiles this file in when DPI functions are used.
// If you have multiple Verilated designs with the same DPI exported
// function names, you will get multiple definition link errors from here.
// This is an unfortunate result of the DPI specification.
// To solve this, either
//    1. Call VysyxSoCFull::{export_function} instead,
//       and do not even bother to compile this file
// or 2. Compile all __Dpi.cpp files in the same compiler run,
//       and #ifdefs already inserted here will sort everything out.

#include "VysyxSoCFull__Dpi.h"
#include "VysyxSoCFull.h"

#ifndef VL_DPIDECL_get_csr_npc_
#define VL_DPIDECL_get_csr_npc_
int get_csr_npc(int index) {
    // DPI export at vsrc/reg.v:98:16
    return VysyxSoCFull::get_csr_npc(index);
}
#endif

#ifndef VL_DPIDECL_get_cycle_done_
#define VL_DPIDECL_get_cycle_done_
svBit get_cycle_done() {
    // DPI export at vsrc/top.v:233:14
    return VysyxSoCFull::get_cycle_done();
}
#endif

#ifndef VL_DPIDECL_get_gpr_npc_
#define VL_DPIDECL_get_gpr_npc_
int get_gpr_npc(int index) {
    // DPI export at vsrc/reg.v:176:16
    return VysyxSoCFull::get_gpr_npc(index);
}
#endif

#ifndef VL_DPIDECL_get_inst_
#define VL_DPIDECL_get_inst_
int get_inst() {
    // DPI export at vsrc/top.v:227:14
    return VysyxSoCFull::get_inst();
}
#endif

#ifndef VL_DPIDECL_get_npc_
#define VL_DPIDECL_get_npc_
int get_npc() {
    // DPI export at vsrc/top.v:221:14
    return VysyxSoCFull::get_npc();
}
#endif

#ifndef VL_DPIDECL_get_pc_
#define VL_DPIDECL_get_pc_
int get_pc() {
    // DPI export at vsrc/top.v:215:14
    return VysyxSoCFull::get_pc();
}
#endif

#ifndef VL_DPIDECL_get_pc_npc_
#define VL_DPIDECL_get_pc_npc_
int get_pc_npc() {
    // DPI export at vsrc/ifu.v:144:14
    return VysyxSoCFull::get_pc_npc();
}
#endif

