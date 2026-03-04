// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_ysyx_24110012_ifu.h"

void VysyxSoCFull_ysyx_24110012_ifu____Vdpiexp_get_pc_npc_TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu(VysyxSoCFull__Syms* __restrict vlSymsp, IData/*31:0*/ &get_pc_npc__Vfuncrtn) {
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_ifu____Vdpiexp_get_pc_npc_TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu\n"); );
    // Init
    // Body
    get_pc_npc__Vfuncrtn = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__pc;
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_ifu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu__0(VysyxSoCFull_ysyx_24110012_ifu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_ifu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu__0\n"); );
    // Body
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(vlSelf->__Vsampled__TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu____PVT__awready)) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Error: ifu.v:61: Assertion failed in %NysyxSoCFull.asic.cpu.cpu.my_ifu: AWR should be 0 in PC update module\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                Verilated::runFlushCallbacks();
                VL_STOP_MT("vsrc/ifu.v", 61, "");
            }
        }
    }
    vlSelf->__Vdly__npc_p = vlSelf->__PVT__npc_p;
    vlSelf->__Vdly__mtvec_p = vlSelf->__PVT__mtvec_p;
    vlSelf->__Vdly__ecall_p = vlSelf->__PVT__ecall_p;
    vlSelf->__Vdly__jump_p = vlSelf->__PVT__jump_p;
    vlSelf->__Vdly__pc = vlSelf->__PVT__pc;
    vlSelf->__Vdly__arvalid = vlSelf->__PVT__arvalid;
    vlSelf->__Vdly__rready = vlSelf->__PVT__rready;
    vlSelf->__Vdly__araddr = vlSelf->__PVT__araddr;
    vlSelf->__Vdly__instr = vlSelf->__PVT__instr;
    vlSelf->__Vdly__instr = 0U;
    if (vlSelf->__PVT__pc_req) {
        vlSelf->__Vdly__araddr = vlSelf->__PVT__pc;
        vlSelf->__Vdly__arvalid = 1U;
    }
    if (((IData)(vlSelf->__PVT__arvalid) & (IData)(vlSelf->__PVT__arready))) {
        vlSelf->__Vdly__rready = 1U;
        vlSelf->__Vdly__arvalid = 0U;
    }
    if (((IData)(vlSelf->__PVT__rvalid) & (IData)(vlSelf->__PVT__rready))) {
        vlSelf->__Vdly__araddr = 0U;
        vlSelf->__Vdly__instr = vlSelf->__PVT__rdata;
        vlSelf->__Vdly__rready = 0U;
    }
    vlSelf->__PVT__arvalid = vlSelf->__Vdly__arvalid;
    vlSelf->__PVT__rready = vlSelf->__Vdly__rready;
    vlSelf->__PVT__araddr = vlSelf->__Vdly__araddr;
    vlSelf->__Vdly__pc_req = vlSelf->__PVT__pc_req;
    vlSelf->__PVT__instr = vlSelf->__Vdly__instr;
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__pc = 0x30000000U;
        vlSelf->__Vdly__pc_req = 1U;
        vlSelf->__Vdly__jump_p = 0U;
        vlSelf->__Vdly__ecall_p = 0U;
    } else {
        if (vlSelf->__PVT__ecall) {
            vlSelf->__Vdly__ecall_p = 1U;
            vlSelf->__Vdly__mtvec_p = vlSelf->__PVT__mtvec;
        }
        if (vlSelf->__PVT__jump) {
            vlSelf->__Vdly__jump_p = 1U;
            vlSelf->__Vdly__npc_p = vlSelf->__PVT__npc;
        }
        if (vlSelf->__PVT__cycle_done) {
            if (vlSelf->__PVT__ecall_p) {
                vlSelf->__Vdly__pc = vlSelf->__PVT__mtvec_p;
                vlSelf->__Vdly__ecall_p = 0U;
            } else if (vlSelf->__PVT__mret) {
                vlSelf->__Vdly__pc = vlSelf->__PVT__mepc;
            } else if (vlSelf->__PVT__jump_p) {
                vlSelf->__Vdly__pc = vlSelf->__PVT__npc_p;
                vlSelf->__Vdly__jump_p = 0U;
            } else {
                vlSelf->__Vdly__pc = ((IData)(vlSelf->__PVT__branch)
                                       ? vlSelf->__PVT__npc
                                       : ((IData)(4U) 
                                          + vlSelf->__PVT__pc));
            }
            vlSelf->__Vdly__pc_req = 1U;
        } else {
            vlSelf->__Vdly__pc_req = 0U;
        }
    }
    vlSelf->__PVT__pc_req = vlSelf->__Vdly__pc_req;
    vlSelf->__PVT__jump_p = vlSelf->__Vdly__jump_p;
    vlSelf->__PVT__ecall_p = vlSelf->__Vdly__ecall_p;
    vlSelf->__PVT__mtvec_p = vlSelf->__Vdly__mtvec_p;
    vlSelf->__PVT__npc_p = vlSelf->__Vdly__npc_p;
    vlSelf->__PVT__pc = vlSelf->__Vdly__pc;
}
