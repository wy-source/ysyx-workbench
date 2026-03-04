// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_ysyx_24110012_ifu.h"

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_ifu___eval_initial__TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu(VysyxSoCFull_ysyx_24110012_ifu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_ifu___eval_initial__TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu\n"); );
    // Body
    vlSelf->__PVT__awaddr = 0U;
    vlSelf->__PVT__awvalid = 0U;
    vlSelf->__PVT__wdata = 0U;
    vlSelf->__PVT__wstrb = 0U;
    vlSelf->__PVT__wvalid = 0U;
    vlSelf->__PVT__bready = 0U;
    vlSelf->__PVT__awsize = 2U;
    vlSelf->__PVT__arsize = 2U;
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_ifu___ctor_var_reset(VysyxSoCFull_ysyx_24110012_ifu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_ifu___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__jump = 0;
    vlSelf->__PVT__branch = 0;
    vlSelf->__PVT__ecall = 0;
    vlSelf->__PVT__mret = 0;
    vlSelf->__PVT__cycle_done = 0;
    vlSelf->__PVT__npc = 0;
    vlSelf->__PVT__mtvec = 0;
    vlSelf->__PVT__mepc = 0;
    vlSelf->__PVT__pc = 0;
    vlSelf->__PVT__instr = 0;
    vlSelf->__PVT__araddr = 0;
    vlSelf->__PVT__arvalid = 0;
    vlSelf->__PVT__arsize = 0;
    vlSelf->__PVT__arready = 0;
    vlSelf->__PVT__rdata = 0;
    vlSelf->__PVT__rvalid = 0;
    vlSelf->__PVT__rready = 0;
    vlSelf->__PVT__awaddr = 0;
    vlSelf->__PVT__awvalid = 0;
    vlSelf->__PVT__awsize = 0;
    vlSelf->__PVT__awready = 0;
    vlSelf->__PVT__wdata = 0;
    vlSelf->__PVT__wstrb = 0;
    vlSelf->__PVT__wvalid = 0;
    vlSelf->__PVT__wready = 0;
    vlSelf->__PVT__bresp = 0;
    vlSelf->__PVT__bvalid = 0;
    vlSelf->__PVT__bready = 0;
    vlSelf->__PVT__jump_p = 0;
    vlSelf->__PVT__ecall_p = 0;
    vlSelf->__PVT__npc_p = 0;
    vlSelf->__PVT__mtvec_p = 0;
    vlSelf->__PVT__pc_req = 0;
    vlSelf->__Vdly__instr = 0;
    vlSelf->__Vdly__araddr = 0;
    vlSelf->__Vdly__arvalid = 0;
    vlSelf->__Vdly__rready = 0;
    vlSelf->__Vdly__pc = 0;
    vlSelf->__Vdly__pc_req = 0;
    vlSelf->__Vdly__jump_p = 0;
    vlSelf->__Vdly__ecall_p = 0;
    vlSelf->__Vdly__mtvec_p = 0;
    vlSelf->__Vdly__npc_p = 0;
}
