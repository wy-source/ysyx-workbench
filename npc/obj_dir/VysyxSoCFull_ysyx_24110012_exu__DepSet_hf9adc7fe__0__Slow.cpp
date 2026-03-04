// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_ysyx_24110012_exu.h"

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_exu___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__0(VysyxSoCFull_ysyx_24110012_exu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_exu___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__0\n"); );
    // Body
    vlSelf->__PVT__reg_w = 0U;
    vlSelf->__PVT__mem_w = 0U;
    vlSelf->__PVT__mem_r = 0U;
    vlSelf->__PVT__mem_mask = 0U;
    vlSelf->__PVT__mem_sign_ext = 0U;
    vlSelf->__PVT__branch = 0U;
    vlSelf->__PVT__jump = 0U;
    vlSelf->__PVT__wb_sel = 0U;
    vlSelf->__PVT__csr_wen = 0U;
    if (((((((((0x33U == (IData)(vlSelf->__PVT__opcode)) 
               | (0x13U == (IData)(vlSelf->__PVT__opcode))) 
              | (3U == (IData)(vlSelf->__PVT__opcode))) 
             | (0x67U == (IData)(vlSelf->__PVT__opcode))) 
            | (0x73U == (IData)(vlSelf->__PVT__opcode))) 
           | (0x23U == (IData)(vlSelf->__PVT__opcode))) 
          | (0x63U == (IData)(vlSelf->__PVT__opcode))) 
         | ((0x37U == (IData)(vlSelf->__PVT__opcode)) 
            | (0x17U == (IData)(vlSelf->__PVT__opcode))))) {
        if ((0x33U == (IData)(vlSelf->__PVT__opcode))) {
            vlSelf->__PVT__reg_w = 1U;
        } else if ((0x13U == (IData)(vlSelf->__PVT__opcode))) {
            vlSelf->__PVT__reg_w = 1U;
        } else if ((3U == (IData)(vlSelf->__PVT__opcode))) {
            vlSelf->__PVT__reg_w = 1U;
            vlSelf->__PVT__mem_r = 1U;
            if ((0U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__mem_mask = 1U;
                vlSelf->__PVT__mem_sign_ext = 1U;
            } else if ((1U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__mem_mask = 3U;
                vlSelf->__PVT__mem_sign_ext = 1U;
            } else if ((2U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__mem_mask = 7U;
                vlSelf->__PVT__mem_sign_ext = 1U;
            } else if ((4U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__mem_mask = 1U;
            } else if ((5U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__mem_mask = 3U;
            } else {
                vlSelf->__PVT__mem_mask = 0U;
                vlSelf->__PVT__mem_sign_ext = 0U;
            }
            vlSelf->__PVT__wb_sel = 1U;
        } else if ((0x67U == (IData)(vlSelf->__PVT__opcode))) {
            vlSelf->__PVT__reg_w = 1U;
            vlSelf->__PVT__jump = 1U;
        } else if ((0x73U == (IData)(vlSelf->__PVT__opcode))) {
            if ((0U != (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__csr_wen = 1U;
            }
        } else if ((0x23U == (IData)(vlSelf->__PVT__opcode))) {
            vlSelf->__PVT__mem_w = 1U;
            vlSelf->__PVT__mem_mask = ((0U == (IData)(vlSelf->__PVT__func3))
                                        ? 1U : ((1U 
                                                 == (IData)(vlSelf->__PVT__func3))
                                                 ? 3U
                                                 : 
                                                ((2U 
                                                  == (IData)(vlSelf->__PVT__func3))
                                                  ? 7U
                                                  : 0U)));
        } else if ((0x63U != (IData)(vlSelf->__PVT__opcode))) {
            vlSelf->__PVT__reg_w = 1U;
        }
    } else if ((0x6fU == (IData)(vlSelf->__PVT__opcode))) {
        vlSelf->__PVT__reg_w = 1U;
        vlSelf->__PVT__jump = 1U;
    } else {
        vlSelf->__PVT__reg_w = 0U;
        vlSelf->__PVT__mem_w = 0U;
        vlSelf->__PVT__mem_r = 0U;
        vlSelf->__PVT__mem_mask = 0U;
        vlSelf->__PVT__mem_sign_ext = 0U;
        vlSelf->__PVT__branch = 0U;
        vlSelf->__PVT__jump = 0U;
        vlSelf->__PVT__wb_sel = 0U;
    }
    vlSelf->__PVT__imm_type = 0U;
    vlSelf->__PVT__imm_type = ((0x33U == (IData)(vlSelf->__PVT__opcode))
                                ? 0U : ((0x13U == (IData)(vlSelf->__PVT__opcode))
                                         ? 0U : ((0x23U 
                                                  == (IData)(vlSelf->__PVT__opcode))
                                                  ? 1U
                                                  : 
                                                 ((0x63U 
                                                   == (IData)(vlSelf->__PVT__opcode))
                                                   ? 2U
                                                   : 
                                                  (((0x37U 
                                                     == (IData)(vlSelf->__PVT__opcode)) 
                                                    | (0x17U 
                                                       == (IData)(vlSelf->__PVT__opcode)))
                                                    ? 3U
                                                    : 
                                                   ((0x6fU 
                                                     == (IData)(vlSelf->__PVT__opcode))
                                                     ? 4U
                                                     : 0U))))));
    vlSelf->__PVT__imm = ((0U == (IData)(vlSelf->__PVT__imm_type))
                           ? (((0x13U == (IData)(vlSelf->__PVT__opcode)) 
                               & ((1U == (IData)(vlSelf->__PVT__func3)) 
                                  | (5U == (IData)(vlSelf->__PVT__func3))))
                               ? VL_EXTEND_II(32,5, 
                                              (0x1fU 
                                               & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0x14U, 5U)))
                               : VL_CONCAT_III(32,20,12, 
                                               (0xfffffU 
                                                & VL_REPLICATE_IOI(1,
                                                                   (1U 
                                                                    & VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 0x1fU)), 0x14U)), 
                                               (0xfffU 
                                                & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0x14U, 0xcU))))
                           : ((1U == (IData)(vlSelf->__PVT__imm_type))
                               ? VL_CONCAT_III(32,20,12, 
                                               (0xfffffU 
                                                & VL_REPLICATE_IOI(1,
                                                                   (1U 
                                                                    & VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 0x1fU)), 0x14U)), 
                                               VL_CONCAT_III(12,7,5, 
                                                             (0x7fU 
                                                              & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0x19U, 7U)), 
                                                             (0x1fU 
                                                              & VL_SEL_IIII(32, vlSelf->__PVT__inst, 7U, 5U))))
                               : ((2U == (IData)(vlSelf->__PVT__imm_type))
                                   ? VL_CONCAT_III(32,19,13, 
                                                   (0x7ffffU 
                                                    & VL_REPLICATE_IOI(1,
                                                                       (1U 
                                                                        & VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 0x1fU)), 0x13U)), 
                                                   VL_CONCAT_III(13,1,12, 
                                                                 (1U 
                                                                  & VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 0x1fU)), 
                                                                 VL_CONCAT_III(12,1,11, 
                                                                               (1U 
                                                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 7U)), 
                                                                               VL_CONCAT_III(11,6,5, 
                                                                                (0x3fU 
                                                                                & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0x19U, 6U)), 
                                                                                VL_CONCAT_III(5,4,1, 
                                                                                (0xfU 
                                                                                & VL_SEL_IIII(32, vlSelf->__PVT__inst, 8U, 4U)), 0U)))))
                                   : ((3U == (IData)(vlSelf->__PVT__imm_type))
                                       ? VL_CONCAT_III(32,20,12, 
                                                       (0xfffffU 
                                                        & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0xcU, 0x14U)), 0U)
                                       : ((4U == (IData)(vlSelf->__PVT__imm_type))
                                           ? VL_CONCAT_III(32,12,20, 
                                                           (0xfffU 
                                                            & VL_REPLICATE_IOI(1,
                                                                               (1U 
                                                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 0x1fU)), 0xcU)), 
                                                           VL_CONCAT_III(20,8,12, 
                                                                         (0xffU 
                                                                          & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0xcU, 8U)), 
                                                                         VL_CONCAT_III(12,1,11, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 0x14U)), 
                                                                                VL_CONCAT_III(11,10,1, 
                                                                                (0x3ffU 
                                                                                & VL_SEL_IIII(32, vlSelf->__PVT__inst, 0x15U, 0xaU)), 0U))))
                                           : 0U)))));
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_exu___ctor_var_reset(VysyxSoCFull_ysyx_24110012_exu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_exu___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__inst = 0;
    vlSelf->__PVT__pc = 0;
    vlSelf->__PVT__opcode = 0;
    vlSelf->__PVT__func3 = 0;
    vlSelf->__PVT__rs1 = 0;
    vlSelf->__PVT__rs2 = 0;
    vlSelf->__PVT__reg_w = 0;
    vlSelf->__PVT__mem_w = 0;
    vlSelf->__PVT__mem_r = 0;
    vlSelf->__PVT__mem_sign_ext = 0;
    vlSelf->__PVT__mem_mask = 0;
    vlSelf->__PVT__exu_out = 0;
    vlSelf->__PVT__branch = 0;
    vlSelf->__PVT__jump = 0;
    vlSelf->__PVT__br_done = 0;
    vlSelf->__PVT__wb_sel = 0;
    vlSelf->__PVT__csr_wen = 0;
    vlSelf->__PVT__npc = 0;
    vlSelf->__PVT__imm_type = 0;
    vlSelf->__PVT__alu_type = 0;
    vlSelf->__PVT__alu_p1 = 0;
    vlSelf->__PVT__alu_p2 = 0;
    vlSelf->__PVT__alu_out = 0;
    vlSelf->__PVT__imm = 0;
}
