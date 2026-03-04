// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_ysyx_24110012_idu.h"

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_idu___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_idu__0(VysyxSoCFull_ysyx_24110012_idu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_idu___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_idu__0\n"); );
    // Body
    vlSelf->__PVT__opcode = (0x7fU & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0U, 7U));
    vlSelf->__PVT__addr_rs1 = (0x1fU & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0xfU, 5U));
    vlSelf->__PVT__addr_rs2 = (0x1fU & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0x14U, 5U));
    vlSelf->__PVT__addr_rd = (0x1fU & VL_SEL_IIII(32, vlSelf->__PVT__inst, 7U, 5U));
    vlSelf->__PVT__func3 = (7U & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0xcU, 3U));
    vlSelf->__PVT__func7 = (0x7fU & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0x19U, 7U));
    vlSelf->__PVT__csr_addr = (0xfffU & ((0x30200073U 
                                          == vlSelf->__PVT__inst)
                                          ? 0x341U : 
                                         VL_SEL_IIII(32, vlSelf->__PVT__inst, 0x14U, 0xcU)));
    vlSelf->__PVT__addr_x = 0xaU;
}

void VysyxSoCFull_ysyx_24110012_idu____Vdpiimwrap_ebreak_catch_TOP__ysyxSoCFull__asic__cpu__cpu__my_idu(IData/*31:0*/ pc, IData/*31:0*/ rdata_x);

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_idu___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_idu__1(VysyxSoCFull_ysyx_24110012_idu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_idu___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_idu__1\n"); );
    // Body
    vlSelf->__PVT__ecall = 0U;
    vlSelf->__PVT__mret = 0U;
    vlSelf->__PVT__ebreak_done = 0U;
    if ((0x100073U == vlSelf->__PVT__inst)) {
        vlSelf->__PVT__ebreak_done = 1U;
        VysyxSoCFull_ysyx_24110012_idu____Vdpiimwrap_ebreak_catch_TOP__ysyxSoCFull__asic__cpu__cpu__my_idu(vlSelf->__PVT__pc, vlSelf->__PVT__rdata_x);
    } else if ((0x73U == vlSelf->__PVT__inst)) {
        vlSelf->__PVT__ecall = 1U;
    } else if ((0x30200073U == vlSelf->__PVT__inst)) {
        vlSelf->__PVT__mret = 1U;
    }
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_idu___ctor_var_reset(VysyxSoCFull_ysyx_24110012_idu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_idu___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__inst = 0;
    vlSelf->__PVT__rdata_x = 0;
    vlSelf->__PVT__pc = 0;
    vlSelf->__PVT__opcode = 0;
    vlSelf->__PVT__addr_rs1 = 0;
    vlSelf->__PVT__addr_rs2 = 0;
    vlSelf->__PVT__addr_x = 0;
    vlSelf->__PVT__addr_rd = 0;
    vlSelf->__PVT__func3 = 0;
    vlSelf->__PVT__func7 = 0;
    vlSelf->__PVT__csr_addr = 0;
    vlSelf->__PVT__ecall = 0;
    vlSelf->__PVT__mret = 0;
    vlSelf->__PVT__ebreak_done = 0;
}
