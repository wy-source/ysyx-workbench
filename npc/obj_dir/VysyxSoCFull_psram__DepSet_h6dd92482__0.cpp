// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_psram.h"

void VysyxSoCFull_psram____Vdpiimwrap_psram_read_byte_TOP__ysyxSoCFull__psram(IData/*31:0*/ addr, CData/*7:0*/ &psram_read_byte__Vfuncrtn);
void VysyxSoCFull_psram____Vdpiimwrap_psram_write_byte_TOP__ysyxSoCFull__psram(IData/*31:0*/ addr, CData/*7:0*/ data);

VL_INLINE_OPT void VysyxSoCFull_psram___nba_sequent__TOP__ysyxSoCFull__psram__0(VysyxSoCFull_psram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_psram___nba_sequent__TOP__ysyxSoCFull__psram__0\n"); );
    // Body
    vlSelf->__Vdly__byte_buf = vlSelf->__PVT__byte_buf;
    vlSelf->__Vdly__qpi_mode = vlSelf->__PVT__qpi_mode;
    vlSelf->__Vdly__addr_reg = vlSelf->__PVT__addr_reg;
    vlSelf->__Vdly__cmd_reg = vlSelf->__PVT__cmd_reg;
    vlSelf->__Vdly__cnt = vlSelf->__PVT__cnt;
    vlSelf->__Vdly__state = vlSelf->__PVT__state;
    vlSelf->__Vdly__dio_out = vlSelf->__PVT__dio_out;
    vlSelf->__Vdly__io_dir = vlSelf->__PVT__io_dir;
    if (vlSelf->__PVT__ce_n) {
        vlSelf->__Vdly__state = 0U;
        vlSelf->__Vdly__cnt = 0U;
        vlSelf->__Vdly__io_dir = 0U;
        vlSelf->__Vdly__cmd_reg = 0U;
        vlSelf->__Vdly__addr_reg = 0U;
    } else if (((0U == (IData)(vlSelf->__PVT__state)) 
                | (1U == (IData)(vlSelf->__PVT__state)))) {
        if (vlSelf->__PVT__qpi_mode) {
            vlSelf->__Vdly__cmd_reg = VL_CONCAT_III(8,4,4, 
                                                    (0xfU 
                                                     & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__cmd_reg), 0U, 4U)), (IData)(vlSelf->__PVT__dio_in));
            if ((1U == (IData)(vlSelf->__PVT__cnt))) {
                vlSelf->__Vdly__cnt = 0U;
                vlSelf->__Vdly__state = 2U;
                if ((0xf5U == VL_CONCAT_III(8,4,4, 
                                            (0xfU & 
                                             VL_SEL_IIII(8, (IData)(vlSelf->__PVT__cmd_reg), 0U, 4U)), (IData)(vlSelf->__PVT__dio_in)))) {
                    vlSelf->__Vdly__qpi_mode = 0U;
                    vlSelf->__Vdly__state = 0U;
                }
            } else {
                vlSelf->__Vdly__cnt = (0xfU & ((IData)(1U) 
                                               + (IData)(vlSelf->__PVT__cnt)));
                vlSelf->__Vdly__state = 1U;
            }
        } else {
            vlSelf->__Vdly__cmd_reg = VL_CONCAT_III(8,7,1, 
                                                    (0x7fU 
                                                     & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__cmd_reg), 0U, 7U)), 
                                                    (1U 
                                                     & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__dio_in), 0U)));
            if ((7U == (IData)(vlSelf->__PVT__cnt))) {
                vlSelf->__Vdly__cnt = 0U;
                vlSelf->__Vdly__state = 2U;
                if ((0x35U == VL_CONCAT_III(8,7,1, 
                                            (0x7fU 
                                             & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__cmd_reg), 0U, 7U)), 
                                            (1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__dio_in), 0U))))) {
                    vlSelf->__Vdly__qpi_mode = 1U;
                    vlSelf->__Vdly__state = 0U;
                }
            } else {
                vlSelf->__Vdly__cnt = (0xfU & ((IData)(1U) 
                                               + (IData)(vlSelf->__PVT__cnt)));
                vlSelf->__Vdly__state = 1U;
            }
        }
    } else if ((2U == (IData)(vlSelf->__PVT__state))) {
        vlSelf->__Vdly__addr_reg = VL_CONCAT_III(24,20,4, 
                                                 (0xfffffU 
                                                  & VL_SEL_IIII(24, vlSelf->__PVT__addr_reg, 0U, 0x14U)), (IData)(vlSelf->__PVT__dio_in));
        if ((5U == (IData)(vlSelf->__PVT__cnt))) {
            vlSelf->__Vdly__cnt = 0U;
            if ((0xebU == (IData)(vlSelf->__PVT__cmd_reg))) {
                vlSelf->__Vdly__state = 3U;
                vlSelf->__Vdly__io_dir = 0U;
            } else {
                vlSelf->__Vdly__state = 5U;
                vlSelf->__Vdly__io_dir = 0U;
            }
        } else {
            vlSelf->__Vdly__cnt = (0xfU & ((IData)(1U) 
                                           + (IData)(vlSelf->__PVT__cnt)));
        }
    } else if ((3U == (IData)(vlSelf->__PVT__state))) {
        if ((5U == (IData)(vlSelf->__PVT__cnt))) {
            vlSelf->__Vdly__cnt = 0U;
            vlSelf->__Vdly__state = 4U;
            vlSelf->__Vdly__io_dir = 1U;
            VysyxSoCFull_psram____Vdpiimwrap_psram_read_byte_TOP__ysyxSoCFull__psram(
                                                                                VL_EXTEND_II(32,24, vlSelf->__PVT__addr_reg), vlSelf->__Vfunc_psram_read_byte__0__Vfuncout);
            vlSelf->__Vdly__byte_buf = vlSelf->__Vfunc_psram_read_byte__0__Vfuncout;
        } else {
            vlSelf->__Vdly__cnt = (0xfU & ((IData)(1U) 
                                           + (IData)(vlSelf->__PVT__cnt)));
        }
    } else if ((4U == (IData)(vlSelf->__PVT__state))) {
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__cnt), 0U))) {
            vlSelf->__Vdly__dio_out = (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__byte_buf), 0U, 4U));
            vlSelf->__Vdly__cnt = 0U;
            vlSelf->__Vdly__addr_reg = (0xffffffU & 
                                        ((IData)(1U) 
                                         + vlSelf->__PVT__addr_reg));
            VysyxSoCFull_psram____Vdpiimwrap_psram_read_byte_TOP__ysyxSoCFull__psram(
                                                                                VL_EXTEND_II(32,24, 
                                                                                (0xffffffU 
                                                                                & ((IData)(1U) 
                                                                                + vlSelf->__PVT__addr_reg))), vlSelf->__Vfunc_psram_read_byte__1__Vfuncout);
            vlSelf->__Vdly__byte_buf = vlSelf->__Vfunc_psram_read_byte__1__Vfuncout;
        } else {
            vlSelf->__Vdly__dio_out = (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__byte_buf), 4U, 4U));
            vlSelf->__Vdly__cnt = 1U;
        }
    } else if ((5U == (IData)(vlSelf->__PVT__state))) {
        if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__cnt), 0U))) {
            VysyxSoCFull_psram____Vdpiimwrap_psram_write_byte_TOP__ysyxSoCFull__psram(
                                                                                VL_EXTEND_II(32,24, vlSelf->__PVT__addr_reg), 
                                                                                VL_CONCAT_III(8,4,4, 
                                                                                (0xfU 
                                                                                & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__byte_buf), 4U, 4U)), (IData)(vlSelf->__PVT__dio_in)));
            vlSelf->__Vdly__addr_reg = (0xffffffU & 
                                        ((IData)(1U) 
                                         + vlSelf->__PVT__addr_reg));
            vlSelf->__Vdly__cnt = 0U;
        } else {
            VL_ASSIGNSEL_II(8,4,4U, vlSelf->__Vdly__byte_buf, vlSelf->__PVT__dio_in);
            vlSelf->__Vdly__cnt = 1U;
        }
    } else {
        vlSelf->__Vdly__state = 0U;
    }
    vlSelf->__PVT__state = vlSelf->__Vdly__state;
    vlSelf->__PVT__cnt = vlSelf->__Vdly__cnt;
    vlSelf->__PVT__cmd_reg = vlSelf->__Vdly__cmd_reg;
    vlSelf->__PVT__addr_reg = vlSelf->__Vdly__addr_reg;
    vlSelf->__PVT__qpi_mode = vlSelf->__Vdly__qpi_mode;
    vlSelf->__PVT__byte_buf = vlSelf->__Vdly__byte_buf;
    vlSelf->__PVT__dio_out = vlSelf->__Vdly__dio_out;
    vlSelf->__PVT__io_dir = vlSelf->__Vdly__io_dir;
    vlSelf->dio__out__strong__out0 = ((IData)(vlSelf->__PVT__io_dir)
                                       ? (IData)(vlSelf->__PVT__dio_out)
                                       : 0U);
    vlSelf->dio__out__strong__en0 = ((IData)(vlSelf->__PVT__io_dir)
                                      ? 0xfU : 0U);
    vlSelf->dio__out__strong = ((IData)(vlSelf->dio__out__strong__out0) 
                                & (IData)(vlSelf->dio__out__strong__en0));
    vlSelf->dio__out__strong__en = vlSelf->dio__out__strong__en0;
    vlSelf->dio__out = vlSelf->dio__out__strong;
    vlSelf->dio__en = vlSelf->dio__out__strong__en;
}

VL_INLINE_OPT void VysyxSoCFull_psram___nba_comb__TOP__ysyxSoCFull__psram__0(VysyxSoCFull_psram* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_psram___nba_comb__TOP__ysyxSoCFull__psram__0\n"); );
    // Body
    vlSelf->__PVT__dio_in = vlSelf->__PVT__dio;
}
