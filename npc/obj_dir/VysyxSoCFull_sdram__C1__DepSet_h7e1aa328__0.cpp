// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_sdram__C1.h"

void VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_write_TOP__ysyxSoCFull__sdram1(IData/*31:0*/ bank, IData/*31:0*/ row, IData/*31:0*/ col, SData/*15:0*/ data, IData/*31:0*/ dqm_low, IData/*31:0*/ dqm_high, IData/*31:0*/ chip_id);
void VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_read_TOP__ysyxSoCFull__sdram1(IData/*31:0*/ bank, IData/*31:0*/ row, IData/*31:0*/ col, IData/*31:0*/ chip_id, SData/*15:0*/ &sdram_read__Vfuncrtn);

VL_INLINE_OPT void VysyxSoCFull_sdram__C1___nba_sequent__TOP__ysyxSoCFull__sdram1__0(VysyxSoCFull_sdram__C1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_sdram__C1___nba_sequent__TOP__ysyxSoCFull__sdram1__0\n"); );
    // Body
    vlSelf->__Vdly__burst_cnt = vlSelf->__PVT__burst_cnt;
    vlSelf->__Vdly__target_col = vlSelf->__PVT__target_col;
    vlSelf->__Vdly__target_ba = vlSelf->__PVT__target_ba;
    vlSelf->__Vdly__read_pipe = vlSelf->__PVT__read_pipe;
    vlSelf->__Vdly__reg_cl = vlSelf->__PVT__reg_cl;
    vlSelf->__Vdly__reg_bl = vlSelf->__PVT__reg_bl;
    vlSelf->__Vdly__curr_state = vlSelf->__PVT__curr_state;
    vlSelf->__Vdlyvset__active_row__v0 = 0U;
    vlSelf->__Vdly__dq_out = vlSelf->__PVT__dq_out;
    vlSelf->__Vdly__dq_out_en = vlSelf->__PVT__dq_out_en;
    if (vlSelf->__PVT__cke) {
        if ((0U == (IData)(vlSelf->__PVT__curr_state))) {
            if ((0U == (IData)(vlSelf->__PVT__cmd))) {
                vlSelf->__Vdly__curr_state = 5U;
                vlSelf->__Vdly__reg_bl = (0xfU & VL_SEL_IIII(32, 
                                                             ((0U 
                                                               == 
                                                               (7U 
                                                                & VL_SEL_IIII(13, (IData)(vlSelf->__PVT__a), 0U, 3U)))
                                                               ? 0U
                                                               : 
                                                              ((3U 
                                                                == 
                                                                (7U 
                                                                 & VL_SEL_IIII(13, (IData)(vlSelf->__PVT__a), 0U, 3U)))
                                                                ? 8U
                                                                : 
                                                               ((IData)(1U) 
                                                                << 
                                                                (7U 
                                                                 & VL_SEL_IIII(13, (IData)(vlSelf->__PVT__a), 0U, 3U))))), 0U, 4U));
                vlSelf->__Vdly__reg_cl = (7U & VL_SEL_IIII(13, (IData)(vlSelf->__PVT__a), 4U, 3U));
            } else if ((3U == (IData)(vlSelf->__PVT__cmd))) {
                vlSelf->__Vdlyvval__active_row__v0 
                    = vlSelf->__PVT__a;
                vlSelf->__Vdlyvset__active_row__v0 = 1U;
                vlSelf->__Vdlyvdim0__active_row__v0 
                    = vlSelf->__PVT__ba;
                vlSelf->__Vdly__curr_state = 0U;
            } else if ((5U == (IData)(vlSelf->__PVT__cmd))) {
                VL_ASSIGNBIT_IO((7U & ((IData)(vlSelf->__PVT__reg_cl) 
                                       - (IData)(1U))), vlSelf->__Vdly__read_pipe);
                vlSelf->__Vdly__target_ba = vlSelf->__PVT__ba;
                vlSelf->__Vdly__target_col = (0x1ffU 
                                              & VL_SEL_IIII(13, (IData)(vlSelf->__PVT__a), 0U, 9U));
                vlSelf->__Vdly__burst_cnt = 0U;
                vlSelf->__Vdly__curr_state = 2U;
                vlSelf->__Vdly__dq_out_en = 1U;
            } else if (((4U == (IData)(vlSelf->__PVT__cmd)) 
                        & ((~ VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__dqm), 0U)) 
                           | (~ VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__dqm), 1U))))) {
                VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_write_TOP__ysyxSoCFull__sdram1(
                                                                                VL_EXTEND_II(32,2, (IData)(vlSelf->__PVT__ba)), 
                                                                                VL_EXTEND_II(32,13, 
                                                                                vlSelf->__PVT__active_row
                                                                                [vlSelf->__PVT__ba]), 
                                                                                VL_EXTEND_II(32,9, 
                                                                                (0x1ffU 
                                                                                & VL_SEL_IIII(13, (IData)(vlSelf->__PVT__a), 0U, 9U))), (IData)(vlSelf->__PVT__dq), 
                                                                                VL_EXTEND_II(32,1, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__dqm), 0U))), 
                                                                                VL_EXTEND_II(32,1, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__dqm), 1U))), 1U);
                vlSelf->__Vdly__target_ba = vlSelf->__PVT__ba;
                vlSelf->__Vdly__target_col = (0x1ffU 
                                              & ((IData)(1U) 
                                                 + 
                                                 VL_SEL_IIII(13, (IData)(vlSelf->__PVT__a), 0U, 9U)));
                vlSelf->__Vdly__burst_cnt = 1U;
                vlSelf->__Vdly__curr_state = ((1U < (IData)(vlSelf->__PVT__reg_bl))
                                               ? 4U
                                               : 0U);
            }
        } else if ((2U == (IData)(vlSelf->__PVT__curr_state))) {
            if ((1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__read_pipe), 1U))) {
                VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_read_TOP__ysyxSoCFull__sdram1(
                                                                                VL_EXTEND_II(32,2, (IData)(vlSelf->__PVT__target_ba)), 
                                                                                VL_EXTEND_II(32,13, 
                                                                                vlSelf->__PVT__active_row
                                                                                [vlSelf->__PVT__target_ba]), 
                                                                                VL_EXTEND_II(32,9, (IData)(vlSelf->__PVT__target_col)), 1U, vlSelf->__Vfunc_sdram_read__1__Vfuncout);
                vlSelf->__Vdly__dq_out = vlSelf->__Vfunc_sdram_read__1__Vfuncout;
                vlSelf->__Vdly__target_col = (0x1ffU 
                                              & ((IData)(1U) 
                                                 + (IData)(vlSelf->__PVT__target_col)));
                vlSelf->__Vdly__burst_cnt = (0xfU & 
                                             ((IData)(1U) 
                                              + (IData)(vlSelf->__PVT__burst_cnt)));
                vlSelf->__Vdly__curr_state = 3U;
            } else {
                vlSelf->__Vdly__read_pipe = (0xffU 
                                             & ((7U 
                                                 >= 1U)
                                                 ? 
                                                ((IData)(vlSelf->__PVT__read_pipe) 
                                                 >> 1U)
                                                 : 0U));
            }
        } else if ((3U == (IData)(vlSelf->__PVT__curr_state))) {
            vlSelf->__Vdly__curr_state = 3U;
            if ((((IData)(vlSelf->__PVT__burst_cnt) 
                  < (IData)(vlSelf->__PVT__reg_bl)) 
                 & (~ VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__dqm), 0U)))) {
                VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_read_TOP__ysyxSoCFull__sdram1(
                                                                                VL_EXTEND_II(32,2, (IData)(vlSelf->__PVT__target_ba)), 
                                                                                VL_EXTEND_II(32,13, 
                                                                                vlSelf->__PVT__active_row
                                                                                [vlSelf->__PVT__target_ba]), 
                                                                                VL_EXTEND_II(32,9, (IData)(vlSelf->__PVT__target_col)), 1U, vlSelf->__Vfunc_sdram_read__2__Vfuncout);
                vlSelf->__Vdly__dq_out = vlSelf->__Vfunc_sdram_read__2__Vfuncout;
                vlSelf->__Vdly__target_col = (0x1ffU 
                                              & ((IData)(1U) 
                                                 + (IData)(vlSelf->__PVT__target_col)));
                vlSelf->__Vdly__burst_cnt = (0xfU & 
                                             ((IData)(1U) 
                                              + (IData)(vlSelf->__PVT__burst_cnt)));
            } else {
                vlSelf->__Vdly__curr_state = 0U;
                vlSelf->__Vdly__read_pipe = 0U;
                vlSelf->__Vdly__dq_out = 0U;
                vlSelf->__Vdly__dq_out_en = 0U;
            }
        } else if ((4U == (IData)(vlSelf->__PVT__curr_state))) {
            if ((((IData)(vlSelf->__PVT__burst_cnt) 
                  < (IData)(vlSelf->__PVT__reg_bl)) 
                 & ((~ VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__dqm), 0U)) 
                    | (~ VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__dqm), 1U))))) {
                VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_write_TOP__ysyxSoCFull__sdram1(
                                                                                VL_EXTEND_II(32,2, (IData)(vlSelf->__PVT__target_ba)), 
                                                                                VL_EXTEND_II(32,13, 
                                                                                vlSelf->__PVT__active_row
                                                                                [vlSelf->__PVT__target_ba]), 
                                                                                VL_EXTEND_II(32,9, (IData)(vlSelf->__PVT__target_col)), (IData)(vlSelf->__PVT__dq), 
                                                                                VL_EXTEND_II(32,1, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__dqm), 0U))), 
                                                                                VL_EXTEND_II(32,1, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__dqm), 1U))), 1U);
                vlSelf->__Vdly__target_col = (0x1ffU 
                                              & ((IData)(1U) 
                                                 + (IData)(vlSelf->__PVT__target_col)));
                vlSelf->__Vdly__burst_cnt = (0xfU & 
                                             ((IData)(1U) 
                                              + (IData)(vlSelf->__PVT__burst_cnt)));
            } else {
                vlSelf->__Vdly__curr_state = 0U;
            }
        } else {
            vlSelf->__Vdly__curr_state = 0U;
        }
    }
    vlSelf->__PVT__curr_state = vlSelf->__Vdly__curr_state;
    vlSelf->__PVT__reg_bl = vlSelf->__Vdly__reg_bl;
    vlSelf->__PVT__reg_cl = vlSelf->__Vdly__reg_cl;
    vlSelf->__PVT__read_pipe = vlSelf->__Vdly__read_pipe;
    vlSelf->__PVT__target_ba = vlSelf->__Vdly__target_ba;
    vlSelf->__PVT__target_col = vlSelf->__Vdly__target_col;
    vlSelf->__PVT__burst_cnt = vlSelf->__Vdly__burst_cnt;
    if (vlSelf->__Vdlyvset__active_row__v0) {
        vlSelf->__PVT__active_row[vlSelf->__Vdlyvdim0__active_row__v0] 
            = vlSelf->__Vdlyvval__active_row__v0;
    }
    vlSelf->__PVT__dq_out = vlSelf->__Vdly__dq_out;
    vlSelf->__PVT__dq_out_en = vlSelf->__Vdly__dq_out_en;
    vlSelf->dq__out__strong__out0 = ((IData)(vlSelf->__PVT__dq_out_en)
                                      ? (IData)(vlSelf->__PVT__dq_out)
                                      : 0U);
    vlSelf->dq__out__strong__en0 = ((IData)(vlSelf->__PVT__dq_out_en)
                                     ? 0xffffU : 0U);
    vlSelf->dq__out__strong = ((IData)(vlSelf->dq__out__strong__out0) 
                               & (IData)(vlSelf->dq__out__strong__en0));
    vlSelf->dq__out__strong__en = vlSelf->dq__out__strong__en0;
    vlSelf->dq__out = vlSelf->dq__out__strong;
    vlSelf->dq__en = vlSelf->dq__out__strong__en;
}

VL_INLINE_OPT void VysyxSoCFull_sdram__C1___nba_comb__TOP__ysyxSoCFull__sdram1__0(VysyxSoCFull_sdram__C1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_sdram__C1___nba_comb__TOP__ysyxSoCFull__sdram1__0\n"); );
    // Body
    vlSelf->__PVT__cmd = VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT__cs), 
                                       VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT__ras), 
                                                     VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__cas), (IData)(vlSelf->__PVT__we))));
}

void VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_write_TOP__ysyxSoCFull__sdram3(IData/*31:0*/ bank, IData/*31:0*/ row, IData/*31:0*/ col, SData/*15:0*/ data, IData/*31:0*/ dqm_low, IData/*31:0*/ dqm_high, IData/*31:0*/ chip_id);
void VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_read_TOP__ysyxSoCFull__sdram3(IData/*31:0*/ bank, IData/*31:0*/ row, IData/*31:0*/ col, IData/*31:0*/ chip_id, SData/*15:0*/ &sdram_read__Vfuncrtn);

VL_INLINE_OPT void VysyxSoCFull_sdram__C1___nba_sequent__TOP__ysyxSoCFull__sdram3__0(VysyxSoCFull_sdram__C1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_sdram__C1___nba_sequent__TOP__ysyxSoCFull__sdram3__0\n"); );
    // Body
    vlSelf->__Vdly__burst_cnt = vlSelf->__PVT__burst_cnt;
    vlSelf->__Vdly__target_col = vlSelf->__PVT__target_col;
    vlSelf->__Vdly__target_ba = vlSelf->__PVT__target_ba;
    vlSelf->__Vdly__read_pipe = vlSelf->__PVT__read_pipe;
    vlSelf->__Vdly__reg_cl = vlSelf->__PVT__reg_cl;
    vlSelf->__Vdly__reg_bl = vlSelf->__PVT__reg_bl;
    vlSelf->__Vdly__curr_state = vlSelf->__PVT__curr_state;
    vlSelf->__Vdlyvset__active_row__v0 = 0U;
    vlSelf->__Vdly__dq_out = vlSelf->__PVT__dq_out;
    vlSelf->__Vdly__dq_out_en = vlSelf->__PVT__dq_out_en;
    if (vlSelf->__PVT__cke) {
        if ((0U == (IData)(vlSelf->__PVT__curr_state))) {
            if ((0U == (IData)(vlSelf->__PVT__cmd))) {
                vlSelf->__Vdly__curr_state = 5U;
                vlSelf->__Vdly__reg_bl = (0xfU & VL_SEL_IIII(32, 
                                                             ((0U 
                                                               == 
                                                               (7U 
                                                                & VL_SEL_IIII(13, (IData)(vlSelf->__PVT__a), 0U, 3U)))
                                                               ? 0U
                                                               : 
                                                              ((3U 
                                                                == 
                                                                (7U 
                                                                 & VL_SEL_IIII(13, (IData)(vlSelf->__PVT__a), 0U, 3U)))
                                                                ? 8U
                                                                : 
                                                               ((IData)(1U) 
                                                                << 
                                                                (7U 
                                                                 & VL_SEL_IIII(13, (IData)(vlSelf->__PVT__a), 0U, 3U))))), 0U, 4U));
                vlSelf->__Vdly__reg_cl = (7U & VL_SEL_IIII(13, (IData)(vlSelf->__PVT__a), 4U, 3U));
            } else if ((3U == (IData)(vlSelf->__PVT__cmd))) {
                vlSelf->__Vdlyvval__active_row__v0 
                    = vlSelf->__PVT__a;
                vlSelf->__Vdlyvset__active_row__v0 = 1U;
                vlSelf->__Vdlyvdim0__active_row__v0 
                    = vlSelf->__PVT__ba;
                vlSelf->__Vdly__curr_state = 0U;
            } else if ((5U == (IData)(vlSelf->__PVT__cmd))) {
                VL_ASSIGNBIT_IO((7U & ((IData)(vlSelf->__PVT__reg_cl) 
                                       - (IData)(1U))), vlSelf->__Vdly__read_pipe);
                vlSelf->__Vdly__target_ba = vlSelf->__PVT__ba;
                vlSelf->__Vdly__target_col = (0x1ffU 
                                              & VL_SEL_IIII(13, (IData)(vlSelf->__PVT__a), 0U, 9U));
                vlSelf->__Vdly__burst_cnt = 0U;
                vlSelf->__Vdly__curr_state = 2U;
                vlSelf->__Vdly__dq_out_en = 1U;
            } else if (((4U == (IData)(vlSelf->__PVT__cmd)) 
                        & ((~ VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__dqm), 0U)) 
                           | (~ VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__dqm), 1U))))) {
                VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_write_TOP__ysyxSoCFull__sdram3(
                                                                                VL_EXTEND_II(32,2, (IData)(vlSelf->__PVT__ba)), 
                                                                                VL_EXTEND_II(32,13, 
                                                                                vlSelf->__PVT__active_row
                                                                                [vlSelf->__PVT__ba]), 
                                                                                VL_EXTEND_II(32,9, 
                                                                                (0x1ffU 
                                                                                & VL_SEL_IIII(13, (IData)(vlSelf->__PVT__a), 0U, 9U))), (IData)(vlSelf->__PVT__dq), 
                                                                                VL_EXTEND_II(32,1, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__dqm), 0U))), 
                                                                                VL_EXTEND_II(32,1, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__dqm), 1U))), 1U);
                vlSelf->__Vdly__target_ba = vlSelf->__PVT__ba;
                vlSelf->__Vdly__target_col = (0x1ffU 
                                              & ((IData)(1U) 
                                                 + 
                                                 VL_SEL_IIII(13, (IData)(vlSelf->__PVT__a), 0U, 9U)));
                vlSelf->__Vdly__burst_cnt = 1U;
                vlSelf->__Vdly__curr_state = ((1U < (IData)(vlSelf->__PVT__reg_bl))
                                               ? 4U
                                               : 0U);
            }
        } else if ((2U == (IData)(vlSelf->__PVT__curr_state))) {
            if ((1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT__read_pipe), 1U))) {
                VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_read_TOP__ysyxSoCFull__sdram3(
                                                                                VL_EXTEND_II(32,2, (IData)(vlSelf->__PVT__target_ba)), 
                                                                                VL_EXTEND_II(32,13, 
                                                                                vlSelf->__PVT__active_row
                                                                                [vlSelf->__PVT__target_ba]), 
                                                                                VL_EXTEND_II(32,9, (IData)(vlSelf->__PVT__target_col)), 1U, vlSelf->__Vfunc_sdram_read__5__Vfuncout);
                vlSelf->__Vdly__dq_out = vlSelf->__Vfunc_sdram_read__5__Vfuncout;
                vlSelf->__Vdly__target_col = (0x1ffU 
                                              & ((IData)(1U) 
                                                 + (IData)(vlSelf->__PVT__target_col)));
                vlSelf->__Vdly__burst_cnt = (0xfU & 
                                             ((IData)(1U) 
                                              + (IData)(vlSelf->__PVT__burst_cnt)));
                vlSelf->__Vdly__curr_state = 3U;
            } else {
                vlSelf->__Vdly__read_pipe = (0xffU 
                                             & ((7U 
                                                 >= 1U)
                                                 ? 
                                                ((IData)(vlSelf->__PVT__read_pipe) 
                                                 >> 1U)
                                                 : 0U));
            }
        } else if ((3U == (IData)(vlSelf->__PVT__curr_state))) {
            vlSelf->__Vdly__curr_state = 3U;
            if ((((IData)(vlSelf->__PVT__burst_cnt) 
                  < (IData)(vlSelf->__PVT__reg_bl)) 
                 & (~ VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__dqm), 0U)))) {
                VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_read_TOP__ysyxSoCFull__sdram3(
                                                                                VL_EXTEND_II(32,2, (IData)(vlSelf->__PVT__target_ba)), 
                                                                                VL_EXTEND_II(32,13, 
                                                                                vlSelf->__PVT__active_row
                                                                                [vlSelf->__PVT__target_ba]), 
                                                                                VL_EXTEND_II(32,9, (IData)(vlSelf->__PVT__target_col)), 1U, vlSelf->__Vfunc_sdram_read__6__Vfuncout);
                vlSelf->__Vdly__dq_out = vlSelf->__Vfunc_sdram_read__6__Vfuncout;
                vlSelf->__Vdly__target_col = (0x1ffU 
                                              & ((IData)(1U) 
                                                 + (IData)(vlSelf->__PVT__target_col)));
                vlSelf->__Vdly__burst_cnt = (0xfU & 
                                             ((IData)(1U) 
                                              + (IData)(vlSelf->__PVT__burst_cnt)));
            } else {
                vlSelf->__Vdly__curr_state = 0U;
                vlSelf->__Vdly__read_pipe = 0U;
                vlSelf->__Vdly__dq_out = 0U;
                vlSelf->__Vdly__dq_out_en = 0U;
            }
        } else if ((4U == (IData)(vlSelf->__PVT__curr_state))) {
            if ((((IData)(vlSelf->__PVT__burst_cnt) 
                  < (IData)(vlSelf->__PVT__reg_bl)) 
                 & ((~ VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__dqm), 0U)) 
                    | (~ VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__dqm), 1U))))) {
                VysyxSoCFull_sdram__C1____Vdpiimwrap_sdram_write_TOP__ysyxSoCFull__sdram3(
                                                                                VL_EXTEND_II(32,2, (IData)(vlSelf->__PVT__target_ba)), 
                                                                                VL_EXTEND_II(32,13, 
                                                                                vlSelf->__PVT__active_row
                                                                                [vlSelf->__PVT__target_ba]), 
                                                                                VL_EXTEND_II(32,9, (IData)(vlSelf->__PVT__target_col)), (IData)(vlSelf->__PVT__dq), 
                                                                                VL_EXTEND_II(32,1, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__dqm), 0U))), 
                                                                                VL_EXTEND_II(32,1, 
                                                                                (1U 
                                                                                & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__dqm), 1U))), 1U);
                vlSelf->__Vdly__target_col = (0x1ffU 
                                              & ((IData)(1U) 
                                                 + (IData)(vlSelf->__PVT__target_col)));
                vlSelf->__Vdly__burst_cnt = (0xfU & 
                                             ((IData)(1U) 
                                              + (IData)(vlSelf->__PVT__burst_cnt)));
            } else {
                vlSelf->__Vdly__curr_state = 0U;
            }
        } else {
            vlSelf->__Vdly__curr_state = 0U;
        }
    }
    vlSelf->__PVT__curr_state = vlSelf->__Vdly__curr_state;
    vlSelf->__PVT__reg_bl = vlSelf->__Vdly__reg_bl;
    vlSelf->__PVT__reg_cl = vlSelf->__Vdly__reg_cl;
    vlSelf->__PVT__read_pipe = vlSelf->__Vdly__read_pipe;
    vlSelf->__PVT__target_ba = vlSelf->__Vdly__target_ba;
    vlSelf->__PVT__target_col = vlSelf->__Vdly__target_col;
    vlSelf->__PVT__burst_cnt = vlSelf->__Vdly__burst_cnt;
    if (vlSelf->__Vdlyvset__active_row__v0) {
        vlSelf->__PVT__active_row[vlSelf->__Vdlyvdim0__active_row__v0] 
            = vlSelf->__Vdlyvval__active_row__v0;
    }
    vlSelf->__PVT__dq_out = vlSelf->__Vdly__dq_out;
    vlSelf->__PVT__dq_out_en = vlSelf->__Vdly__dq_out_en;
    vlSelf->dq__out__strong__out0 = ((IData)(vlSelf->__PVT__dq_out_en)
                                      ? (IData)(vlSelf->__PVT__dq_out)
                                      : 0U);
    vlSelf->dq__out__strong__en0 = ((IData)(vlSelf->__PVT__dq_out_en)
                                     ? 0xffffU : 0U);
    vlSelf->dq__out__strong = ((IData)(vlSelf->dq__out__strong__out0) 
                               & (IData)(vlSelf->dq__out__strong__en0));
    vlSelf->dq__out__strong__en = vlSelf->dq__out__strong__en0;
    vlSelf->dq__out = vlSelf->dq__out__strong;
    vlSelf->dq__en = vlSelf->dq__out__strong__en;
}

VL_INLINE_OPT void VysyxSoCFull_sdram__C1___nba_comb__TOP__ysyxSoCFull__sdram3__0(VysyxSoCFull_sdram__C1* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_sdram__C1___nba_comb__TOP__ysyxSoCFull__sdram3__0\n"); );
    // Body
    vlSelf->__PVT__cmd = VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT__cs), 
                                       VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT__ras), 
                                                     VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__cas), (IData)(vlSelf->__PVT__we))));
}
