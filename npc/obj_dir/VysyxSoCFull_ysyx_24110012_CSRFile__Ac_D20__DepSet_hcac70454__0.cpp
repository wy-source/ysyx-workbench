// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20.h"

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__0(VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__0\n"); );
    // Body
    vlSelf->__Vdly__csr_mstatus = vlSelf->__PVT__csr_mstatus;
    vlSelf->__Vdly__csr_mtvec = vlSelf->__PVT__csr_mtvec;
    vlSelf->__Vdly__csr_mcause = vlSelf->__PVT__csr_mcause;
    vlSelf->__Vdly__csr_mepc = vlSelf->__PVT__csr_mepc;
    vlSelf->__Vdly__csr_w_done = vlSelf->__PVT__csr_w_done;
    vlSelf->__Vdly__csr_marchid = vlSelf->__PVT__csr_marchid;
    vlSelf->__Vdly__csr_mvendorid = vlSelf->__PVT__csr_mvendorid;
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__csr_mstatus = 0x1800U;
        vlSelf->__Vdly__csr_w_done = 0U;
        vlSelf->__Vdly__csr_mvendorid = 0x79737978U;
        vlSelf->__Vdly__csr_marchid = 0x24110012U;
    } else {
        vlSelf->__Vdly__csr_w_done = 0U;
        if (vlSelf->__PVT__ecall) {
            vlSelf->__Vdly__csr_mepc = vlSelf->__PVT__epc;
            vlSelf->__Vdly__csr_mcause = 0xbU;
            vlSelf->__Vdly__csr_w_done = 1U;
        } else if (vlSelf->__PVT__csr_wen) {
            if ((0x300U == (IData)(vlSelf->__PVT__csr_addr))) {
                vlSelf->__Vdly__csr_mstatus = ((IData)(vlSelf->__PVT__or_op)
                                                ? (vlSelf->__PVT__csr_mstatus 
                                                   | vlSelf->__PVT__csr_wdata)
                                                : vlSelf->__PVT__csr_wdata);
            } else if ((0x305U == (IData)(vlSelf->__PVT__csr_addr))) {
                vlSelf->__Vdly__csr_mtvec = ((IData)(vlSelf->__PVT__or_op)
                                              ? (vlSelf->__PVT__csr_mtvec 
                                                 | vlSelf->__PVT__csr_wdata)
                                              : vlSelf->__PVT__csr_wdata);
            } else if ((0x341U == (IData)(vlSelf->__PVT__csr_addr))) {
                vlSelf->__Vdly__csr_mepc = ((IData)(vlSelf->__PVT__or_op)
                                             ? (vlSelf->__PVT__csr_mepc 
                                                | vlSelf->__PVT__csr_wdata)
                                             : vlSelf->__PVT__csr_wdata);
            } else if ((0x342U == (IData)(vlSelf->__PVT__csr_addr))) {
                vlSelf->__Vdly__csr_mcause = ((IData)(vlSelf->__PVT__or_op)
                                               ? (vlSelf->__PVT__csr_mcause 
                                                  | vlSelf->__PVT__csr_wdata)
                                               : vlSelf->__PVT__csr_wdata);
            }
            vlSelf->__Vdly__csr_w_done = 1U;
        }
    }
    vlSelf->__PVT__csr_mstatus = vlSelf->__Vdly__csr_mstatus;
    vlSelf->__PVT__csr_w_done = vlSelf->__Vdly__csr_w_done;
    vlSelf->__PVT__csr_mvendorid = vlSelf->__Vdly__csr_mvendorid;
    vlSelf->__PVT__csr_marchid = vlSelf->__Vdly__csr_marchid;
    vlSelf->__PVT__csr_mepc = vlSelf->__Vdly__csr_mepc;
    vlSelf->__PVT__csr_mcause = vlSelf->__Vdly__csr_mcause;
    vlSelf->__PVT__csr_mtvec = vlSelf->__Vdly__csr_mtvec;
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__1(VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__1\n"); );
    // Body
    vlSelf->__PVT__or_op = (2U == (IData)(vlSelf->__PVT__func3));
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__0(VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__0\n"); );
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
