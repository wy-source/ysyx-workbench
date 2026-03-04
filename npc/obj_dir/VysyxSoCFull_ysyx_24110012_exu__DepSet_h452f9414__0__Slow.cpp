// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_ysyx_24110012_exu.h"

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_exu___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__1(VysyxSoCFull_ysyx_24110012_exu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_exu___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__1\n"); );
    // Body
    vlSelf->__PVT__alu_type = 0U;
    vlSelf->__PVT__alu_p1 = 0U;
    vlSelf->__PVT__alu_p2 = 0U;
    vlSelf->__PVT__alu_out = 0U;
    if (((((((((0x33U == (IData)(vlSelf->__PVT__opcode)) 
               | (0x13U == (IData)(vlSelf->__PVT__opcode))) 
              | (3U == (IData)(vlSelf->__PVT__opcode))) 
             | (0x67U == (IData)(vlSelf->__PVT__opcode))) 
            | (0x23U == (IData)(vlSelf->__PVT__opcode))) 
           | (0x63U == (IData)(vlSelf->__PVT__opcode))) 
          | (0x37U == (IData)(vlSelf->__PVT__opcode))) 
         | (0x17U == (IData)(vlSelf->__PVT__opcode)))) {
        if ((0x33U == (IData)(vlSelf->__PVT__opcode))) {
            vlSelf->__PVT__alu_p1 = vlSelf->__PVT__rs1;
            vlSelf->__PVT__alu_p2 = vlSelf->__PVT__rs2;
            if ((0U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__alu_type = 0U;
                if ((1U & VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 0x1eU))) {
                    vlSelf->__PVT__alu_p2 = ((IData)(1U) 
                                             + (~ vlSelf->__PVT__rs2));
                }
            } else if ((1U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__alu_type = 0xcU;
            } else if ((2U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__alu_type = 7U;
            } else if ((3U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__alu_type = 6U;
            } else if ((4U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__alu_type = 4U;
            } else if ((5U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__alu_type = 0xdU;
                if ((1U & VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 0x1eU))) {
                    vlSelf->__PVT__alu_type = 0xeU;
                }
            } else if ((6U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__alu_type = 3U;
            } else if ((7U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__alu_type = 2U;
            }
        } else if ((0x13U == (IData)(vlSelf->__PVT__opcode))) {
            vlSelf->__PVT__alu_p1 = vlSelf->__PVT__rs1;
            vlSelf->__PVT__alu_p2 = vlSelf->__PVT__imm;
            if (((((((((0U == (IData)(vlSelf->__PVT__func3)) 
                       | (2U == (IData)(vlSelf->__PVT__func3))) 
                      | (3U == (IData)(vlSelf->__PVT__func3))) 
                     | (4U == (IData)(vlSelf->__PVT__func3))) 
                    | (6U == (IData)(vlSelf->__PVT__func3))) 
                   | (7U == (IData)(vlSelf->__PVT__func3))) 
                  | (1U == (IData)(vlSelf->__PVT__func3))) 
                 | (5U == (IData)(vlSelf->__PVT__func3)))) {
                if ((0U == (IData)(vlSelf->__PVT__func3))) {
                    vlSelf->__PVT__alu_type = 0U;
                } else if ((2U == (IData)(vlSelf->__PVT__func3))) {
                    vlSelf->__PVT__alu_type = 7U;
                } else if ((3U == (IData)(vlSelf->__PVT__func3))) {
                    vlSelf->__PVT__alu_type = 6U;
                } else if ((4U == (IData)(vlSelf->__PVT__func3))) {
                    vlSelf->__PVT__alu_type = 4U;
                } else if ((6U == (IData)(vlSelf->__PVT__func3))) {
                    vlSelf->__PVT__alu_type = 3U;
                } else if ((7U == (IData)(vlSelf->__PVT__func3))) {
                    vlSelf->__PVT__alu_type = 2U;
                } else if ((1U == (IData)(vlSelf->__PVT__func3))) {
                    vlSelf->__PVT__alu_type = 0xcU;
                } else {
                    vlSelf->__PVT__alu_type = 0xdU;
                    if ((1U & VL_BITSEL_IIII(32, vlSelf->__PVT__inst, 0x1eU))) {
                        vlSelf->__PVT__alu_type = 0xeU;
                    }
                }
            }
        } else if ((3U == (IData)(vlSelf->__PVT__opcode))) {
            vlSelf->__PVT__alu_p1 = vlSelf->__PVT__rs1;
            vlSelf->__PVT__alu_p2 = vlSelf->__PVT__imm;
            vlSelf->__PVT__alu_type = 0U;
        } else if ((0x67U == (IData)(vlSelf->__PVT__opcode))) {
            vlSelf->__PVT__alu_p1 = vlSelf->__PVT__pc;
            vlSelf->__PVT__alu_p2 = 4U;
            vlSelf->__PVT__alu_type = 0U;
        } else if ((0x23U == (IData)(vlSelf->__PVT__opcode))) {
            vlSelf->__PVT__alu_p1 = vlSelf->__PVT__rs1;
            vlSelf->__PVT__alu_p2 = vlSelf->__PVT__imm;
            vlSelf->__PVT__alu_type = 0U;
        } else if ((0x63U == (IData)(vlSelf->__PVT__opcode))) {
            vlSelf->__PVT__alu_p1 = vlSelf->__PVT__rs1;
            vlSelf->__PVT__alu_p2 = vlSelf->__PVT__rs2;
            if ((0U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__alu_type = 0xaU;
            } else if ((1U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__alu_type = 0xbU;
            } else if ((4U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__alu_type = 7U;
            } else if ((5U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__alu_type = 9U;
            } else if ((6U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__alu_type = 6U;
            } else if ((7U == (IData)(vlSelf->__PVT__func3))) {
                vlSelf->__PVT__alu_type = 8U;
            } else {
                vlSelf->__PVT__alu_p1 = vlSelf->__PVT__rs1;
                vlSelf->__PVT__alu_p2 = vlSelf->__PVT__rs2;
                vlSelf->__PVT__alu_type = 0xaU;
            }
        } else if ((0x37U == (IData)(vlSelf->__PVT__opcode))) {
            vlSelf->__PVT__alu_p1 = vlSelf->__PVT__imm;
            vlSelf->__PVT__alu_p2 = 0U;
            vlSelf->__PVT__alu_type = 0U;
        } else {
            vlSelf->__PVT__alu_p1 = vlSelf->__PVT__pc;
            vlSelf->__PVT__alu_p2 = vlSelf->__PVT__imm;
            vlSelf->__PVT__alu_type = 0U;
        }
    } else if ((0x6fU == (IData)(vlSelf->__PVT__opcode))) {
        vlSelf->__PVT__alu_p1 = vlSelf->__PVT__pc;
        vlSelf->__PVT__alu_p2 = 4U;
        vlSelf->__PVT__alu_type = 0U;
    } else {
        vlSelf->__PVT__alu_type = 0U;
        vlSelf->__PVT__alu_p1 = 0U;
        vlSelf->__PVT__alu_p2 = 0U;
    }
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__alu_type 
        = vlSelf->__PVT__alu_type;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__alu_p2 
        = vlSelf->__PVT__alu_p2;
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__alu_p1 
        = vlSelf->__PVT__alu_p1;
}

VL_ATTR_COLD void VysyxSoCFull_ysyx_24110012_exu___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__2(VysyxSoCFull_ysyx_24110012_exu* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_exu___stl_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__2\n"); );
    // Body
    vlSelf->__PVT__alu_out = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__alu_out;
    vlSelf->__PVT__exu_out = vlSelf->__PVT__alu_out;
    vlSelf->__PVT__br_done = 0U;
    if ((0x63U == (IData)(vlSelf->__PVT__opcode))) {
        vlSelf->__PVT__branch = (1U == vlSelf->__PVT__alu_out);
        vlSelf->__PVT__npc = (vlSelf->__PVT__pc + vlSelf->__PVT__imm);
        vlSelf->__PVT__br_done = 1U;
    } else if ((0x67U == (IData)(vlSelf->__PVT__opcode))) {
        vlSelf->__PVT__npc = (0xfffffffeU & (vlSelf->__PVT__rs1 
                                             + vlSelf->__PVT__imm));
    } else if ((0x6fU == (IData)(vlSelf->__PVT__opcode))) {
        vlSelf->__PVT__npc = (vlSelf->__PVT__pc + vlSelf->__PVT__imm);
    } else {
        vlSelf->__PVT__branch = 0U;
        vlSelf->__PVT__npc = ((IData)(4U) + vlSelf->__PVT__pc);
    }
}
