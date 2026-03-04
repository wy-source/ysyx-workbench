// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20.h"

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__0(VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__0\n"); );
    // Body
    vlSelf->__PVT__or_op = (2U == (IData)(vlSelf->__PVT__func3));
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__1(VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__1\n"); );
    // Body
    if (vlSelf->__PVT__ecall) {
        vlSelf->__PVT__csr_rdata = vlSelf->__PVT__csr_mtvec;
        vlSelf->__PVT__csr_r_done = 0U;
    } else {
        vlSelf->__PVT__csr_rdata = ((0x300U == (IData)(vlSelf->__PVT__csr_addr))
                                     ? 0x1800U : ((0x305U 
                                                   == (IData)(vlSelf->__PVT__csr_addr))
                                                   ? vlSelf->__PVT__csr_mtvec
                                                   : 
                                                  ((0x341U 
                                                    == (IData)(vlSelf->__PVT__csr_addr))
                                                    ? vlSelf->__PVT__csr_mepc
                                                    : 
                                                   ((0x342U 
                                                     == (IData)(vlSelf->__PVT__csr_addr))
                                                     ? vlSelf->__PVT__csr_mcause
                                                     : 
                                                    ((0xf11U 
                                                      == (IData)(vlSelf->__PVT__csr_addr))
                                                      ? vlSelf->__PVT__csr_mvendorid
                                                      : 
                                                     ((0xf12U 
                                                       == (IData)(vlSelf->__PVT__csr_addr))
                                                       ? vlSelf->__PVT__csr_marchid
                                                       : 0U))))));
        vlSelf->__PVT__csr_r_done = 1U;
    }
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20___ctor_var_reset(VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clk = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__csr_addr = 0;
    vlSelf->__PVT__csr_wdata = 0;
    vlSelf->__PVT__epc = 0;
    vlSelf->__PVT__func3 = 0;
    vlSelf->__PVT__csr_wen = 0;
    vlSelf->__PVT__ecall = 0;
    vlSelf->__PVT__csr_rdata = 0;
    vlSelf->__PVT__csr_w_done = 0;
    vlSelf->__PVT__csr_r_done = 0;
    vlSelf->__PVT__csr_mvendorid = 0;
    vlSelf->__PVT__csr_marchid = 0;
    vlSelf->__PVT__csr_mstatus = 0;
    vlSelf->__PVT__csr_mtvec = 0;
    vlSelf->__PVT__csr_mepc = 0;
    vlSelf->__PVT__csr_mcause = 0;
    vlSelf->__PVT__or_op = 0;
    vlSelf->__Vdly__csr_mstatus = 0;
    vlSelf->__Vdly__csr_w_done = 0;
    vlSelf->__Vdly__csr_mvendorid = 0;
    vlSelf->__Vdly__csr_marchid = 0;
    vlSelf->__Vdly__csr_mepc = 0;
    vlSelf->__Vdly__csr_mcause = 0;
    vlSelf->__Vdly__csr_mtvec = 0;
}
