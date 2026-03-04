// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_sdram_axi_core__S64.h"

VL_INLINE_OPT void VysyxSoCFull_sdram_axi_core__S64___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCFull_sdram_axi_core__S64* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_sdram_axi_core__S64___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0\n"); );
    // Body
    vlSelf->__PVT__sdram_clk_o = (1U & (~ (IData)(vlSelf->__PVT__clk_i)));
}

VL_INLINE_OPT void VysyxSoCFull_sdram_axi_core__S64___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCFull_sdram_axi_core__S64* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_sdram_axi_core__S64___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_h6ac52d05__0;
    VlWide<3>/*95:0*/ __Vtemp_h1685c1ff__0;
    VlWide<3>/*95:0*/ __Vtemp_hf3fd4a21__0;
    VlWide<3>/*95:0*/ __Vtemp_h2cb88e38__0;
    VlWide<3>/*95:0*/ __Vtemp_h2052e20f__0;
    VlWide<3>/*95:0*/ __Vtemp_hfd8aa833__0;
    VlWide<3>/*95:0*/ __Vtemp_h25fc9a30__0;
    VlWide<3>/*95:0*/ __Vtemp_h261e82d8__0;
    CData/*31:0*/ __Vtemp_h3c669c65__0;
    VlWide<3>/*95:0*/ __Vtemp_h5bafde60__0;
    CData/*31:0*/ __Vtemp_h3c625905__0;
    VlWide<3>/*95:0*/ __Vtemp_h7cfd29a9__0;
    CData/*31:0*/ __Vtemp_h3c622eff__0;
    VlWide<3>/*95:0*/ __Vtemp_h19227742__0;
    CData/*31:0*/ __Vtemp_h3c623ef0__0;
    VlWide<3>/*95:0*/ __Vtemp_h14a5f369__0;
    CData/*31:0*/ __Vtemp_h3c61e8a2__0;
    VlWide<3>/*95:0*/ __Vtemp_hbb731cdf__0;
    CData/*31:0*/ __Vtemp_h3c64e08d__0;
    VlWide<3>/*95:0*/ __Vtemp_h9697158e__0;
    CData/*31:0*/ __Vtemp_h3c64f0f9__0;
    VlWide<3>/*95:0*/ __Vtemp_hc75f18e1__0;
    VlWide<3>/*95:0*/ __Vtemp_h45bdda8f__0;
    VlWide<3>/*95:0*/ __Vtemp_hccb530a9__0;
    VlWide<3>/*95:0*/ __Vtemp_h07b75c34__0;
    VlWide<3>/*95:0*/ __Vtemp_he6d7c632__0;
    VlWide<3>/*95:0*/ __Vtemp_hddccc484__0;
    CData/*31:0*/ __Vtemp_h3c66c9e7__0;
    VlWide<3>/*95:0*/ __Vtemp_h86d234e6__0;
    CData/*31:0*/ __Vtemp_h3c624c9e__0;
    VlWide<3>/*95:0*/ __Vtemp_hbc0069a2__0;
    CData/*31:0*/ __Vtemp_h3c677040__0;
    VlWide<3>/*95:0*/ __Vtemp_h95cddf0f__0;
    CData/*31:0*/ __Vtemp_h3c667e08__0;
    VlWide<3>/*95:0*/ __Vtemp_haf5129fc__0;
    CData/*31:0*/ __Vtemp_hb72814e7__0;
    VlWide<3>/*95:0*/ __Vtemp_ha908aadf__0;
    // Body
    vlSelf->__Vdly__refresh_timer_q = vlSelf->__PVT__refresh_timer_q;
    vlSelf->__Vdly__rd_q = vlSelf->__PVT__rd_q;
    vlSelf->__Vdlyvset__active_row_q__v0 = 0U;
    vlSelf->__Vdlyvset__active_row_q__v1 = 0U;
    vlSelf->__Vdlyvset__active_row_q__v2 = 0U;
    vlSelf->__Vdlyvset__active_row_q__v3 = 0U;
    vlSelf->__Vdlyvset__active_row_q__v4 = 0U;
    vlSelf->__Vdly__delay_q = vlSelf->__PVT__delay_q;
    vlSelf->__Vdly__target_state_q = vlSelf->__PVT__target_state_q;
    vlSelf->__Vdly__refresh_q = vlSelf->__PVT__refresh_q;
    vlSelf->__Vdly__delay_state_q = vlSelf->__PVT__delay_state_q;
    vlSelf->__Vdly__data_buffer_q = vlSelf->__PVT__data_buffer_q;
    vlSelf->__Vdly__ack_q = vlSelf->__PVT__ack_q;
    vlSelf->__Vdly__row_open_q = vlSelf->__PVT__row_open_q;
    vlSelf->__Vdly__cke_q = vlSelf->__PVT__cke_q;
    vlSelf->__Vdly__bank_q = vlSelf->__PVT__bank_q;
    vlSelf->__Vdly__addr_q = vlSelf->__PVT__addr_q;
    vlSelf->__Vdly__dqm_q = vlSelf->__PVT__dqm_q;
    vlSelf->__Vdly__data_q = vlSelf->__PVT__data_q;
    vlSelf->__Vdly__command_q = vlSelf->__PVT__command_q;
    vlSelf->__Vdly__data_rd_en_q = vlSelf->__PVT__data_rd_en_q;
    vlSelf->__Vdly__refresh_timer_q = (0x1ffffU & ((IData)(vlSelf->__PVT__rst_i)
                                                    ? 0x2774U
                                                    : 
                                                   ((0U 
                                                     == vlSelf->__PVT__refresh_timer_q)
                                                     ? 0x30cU
                                                     : 
                                                    (vlSelf->__PVT__refresh_timer_q 
                                                     - (IData)(1U)))));
    vlSelf->__Vdly__rd_q = ((IData)(vlSelf->__PVT__rst_i)
                             ? 0U : VL_CONCAT_III(4,3,1, 
                                                  (7U 
                                                   & VL_SEL_IIII(4, (IData)(vlSelf->__PVT__rd_q), 0U, 3U)), 
                                                  (0xaU 
                                                   == (IData)(vlSelf->__PVT__state_q))));
    vlSelf->__Vdly__delay_q = ((IData)(vlSelf->__PVT__rst_i)
                                ? 0U : (IData)(vlSelf->__PVT__delay_r));
    vlSelf->__Vdly__target_state_q = ((IData)(vlSelf->__PVT__rst_i)
                                       ? 2U : (IData)(vlSelf->__PVT__target_state_r));
    if (vlSelf->__PVT__rst_i) {
        vlSelf->__Vdly__refresh_q = 0U;
    } else if ((0U == vlSelf->__PVT__refresh_timer_q)) {
        vlSelf->__Vdly__refresh_q = 1U;
    } else if ((9U == (IData)(vlSelf->__PVT__state_q))) {
        vlSelf->__Vdly__refresh_q = 0U;
    }
    if (vlSelf->__PVT__rst_i) {
        vlSelf->__Vdly__delay_state_q = 2U;
    } else if (((1U != (IData)(vlSelf->__PVT__state_q)) 
                & (0U != (IData)(vlSelf->__PVT__delay_r)))) {
        vlSelf->__Vdly__delay_state_q = vlSelf->__PVT__next_state_r;
    }
    if (vlSelf->__PVT__rst_i) {
        vlSelf->__Vdly__data_buffer_q = 0U;
    } else if ((6U == (IData)(vlSelf->__PVT__state_q))) {
        vlSelf->__Vdly__data_buffer_q = vlSelf->__PVT__ram_write_data_w;
    } else if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__rd_q), 2U))) {
        vlSelf->__Vdly__data_buffer_q = vlSelf->__PVT__sample_data_q;
    }
    vlSelf->__Vdly__ack_q = (1U & ((~ (IData)(vlSelf->__PVT__rst_i)) 
                                   & ((0xbU == (IData)(vlSelf->__PVT__state_q)) 
                                      | VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__rd_q), 2U))));
    if (vlSelf->__PVT__rst_i) {
        vlSelf->__Vdly__command_q = 7U;
        vlSelf->__Vdly__data_q = 0U;
        vlSelf->__Vdly__addr_q = 0U;
        vlSelf->__Vdly__bank_q = 0U;
        vlSelf->__Vdly__cke_q = 0U;
        vlSelf->__Vdly__dqm_q = 0U;
        vlSelf->__Vdly__data_rd_en_q = 1U;
        vlSelf->__Vdlyvset__active_row_q__v0 = 1U;
        vlSelf->__PVT__idx = 1U;
        vlSelf->__Vdlyvset__active_row_q__v1 = 1U;
        vlSelf->__PVT__idx = 2U;
        vlSelf->__Vdlyvset__active_row_q__v2 = 1U;
        vlSelf->__PVT__idx = 3U;
        vlSelf->__Vdlyvset__active_row_q__v3 = 1U;
        vlSelf->__PVT__idx = 4U;
        vlSelf->__Vdly__row_open_q = 0U;
    } else if ((0U == (IData)(vlSelf->__PVT__state_q))) {
        if ((0x32U == vlSelf->__PVT__refresh_timer_q)) {
            vlSelf->__Vdly__cke_q = 1U;
        } else if ((0x28U == vlSelf->__PVT__refresh_timer_q)) {
            vlSelf->__Vdly__command_q = 2U;
            VL_ASSIGNBIT_IO(0xaU, vlSelf->__Vdly__addr_q);
        } else if (((0x14U == vlSelf->__PVT__refresh_timer_q) 
                    | (0x1eU == vlSelf->__PVT__refresh_timer_q))) {
            vlSelf->__Vdly__command_q = 1U;
        } else if ((0xaU == vlSelf->__PVT__refresh_timer_q)) {
            vlSelf->__Vdly__command_q = 0U;
            vlSelf->__Vdly__addr_q = 0x20U;
        } else {
            vlSelf->__Vdly__command_q = 7U;
            vlSelf->__Vdly__addr_q = 0U;
            vlSelf->__Vdly__bank_q = 0U;
        }
    } else if ((3U == (IData)(vlSelf->__PVT__state_q))) {
        vlSelf->__Vdly__command_q = 3U;
        vlSelf->__Vdly__addr_q = vlSelf->__PVT__addr_row_w;
        vlSelf->__Vdly__bank_q = vlSelf->__PVT__addr_bank_w;
        vlSelf->__Vdlyvval__active_row_q__v4 = vlSelf->__PVT__addr_row_w;
        vlSelf->__Vdlyvset__active_row_q__v4 = 1U;
        vlSelf->__Vdlyvdim0__active_row_q__v4 = vlSelf->__PVT__addr_bank_w;
        VL_ASSIGNBIT_IO((IData)(vlSelf->__PVT__addr_bank_w), vlSelf->__Vdly__row_open_q);
    } else if ((8U == (IData)(vlSelf->__PVT__state_q))) {
        if ((9U == (IData)(vlSelf->__PVT__target_state_r))) {
            vlSelf->__Vdly__command_q = 2U;
            VL_ASSIGNBIT_IO(0xaU, vlSelf->__Vdly__addr_q);
            vlSelf->__Vdly__row_open_q = 0U;
        } else {
            vlSelf->__Vdly__command_q = 2U;
            VL_ASSIGNBIT_II(0xaU, vlSelf->__Vdly__addr_q, 0U);
            vlSelf->__Vdly__bank_q = vlSelf->__PVT__addr_bank_w;
            VL_ASSIGNBIT_II((IData)(vlSelf->__PVT__addr_bank_w), vlSelf->__Vdly__row_open_q, 0U);
        }
    } else if ((9U == (IData)(vlSelf->__PVT__state_q))) {
        vlSelf->__Vdly__command_q = 1U;
        vlSelf->__Vdly__addr_q = 0U;
        vlSelf->__Vdly__bank_q = 0U;
    } else if ((4U == (IData)(vlSelf->__PVT__state_q))) {
        vlSelf->__Vdly__command_q = 5U;
        vlSelf->__Vdly__addr_q = vlSelf->__PVT__addr_col_w;
        vlSelf->__Vdly__bank_q = vlSelf->__PVT__addr_bank_w;
        VL_ASSIGNBIT_II(0xaU, vlSelf->__Vdly__addr_q, 0U);
        vlSelf->__Vdly__dqm_q = 0U;
    } else if ((0xaU == (IData)(vlSelf->__PVT__state_q))) {
        vlSelf->__Vdly__command_q = 5U;
        vlSelf->__Vdly__addr_q = vlSelf->__PVT__addr_col_w;
        vlSelf->__Vdly__bank_q = vlSelf->__PVT__addr_bank_w;
        VL_ASSIGNBIT_II(0xaU, vlSelf->__Vdly__addr_q, 0U);
        vlSelf->__Vdly__dqm_q = 0U;
    } else if ((0xbU == (IData)(vlSelf->__PVT__state_q))) {
        vlSelf->__Vdly__command_q = 4U;
        vlSelf->__Vdly__addr_q = vlSelf->__PVT__addr_col_w;
        vlSelf->__Vdly__bank_q = vlSelf->__PVT__addr_bank_w;
        vlSelf->__Vdly__data_q = vlSelf->__PVT__ram_write_data_w;
        VL_ASSIGNBIT_II(0xaU, vlSelf->__Vdly__addr_q, 0U);
        vlSelf->__Vdly__dqm_q = (0xfU & (~ (IData)(vlSelf->__PVT__ram_wr_w)));
        vlSelf->__Vdly__data_rd_en_q = 0U;
    } else {
        vlSelf->__Vdly__command_q = 7U;
        vlSelf->__Vdly__addr_q = 0U;
        vlSelf->__Vdly__bank_q = 0U;
        vlSelf->__Vdly__data_rd_en_q = 1U;
    }
    vlSelf->__PVT__delay_q = vlSelf->__Vdly__delay_q;
    vlSelf->__PVT__target_state_q = vlSelf->__Vdly__target_state_q;
    vlSelf->__PVT__refresh_q = vlSelf->__Vdly__refresh_q;
    vlSelf->__PVT__delay_state_q = vlSelf->__Vdly__delay_state_q;
    vlSelf->__Vdly__sample_data_q = vlSelf->__PVT__sample_data_q;
    vlSelf->__PVT__data_buffer_q = vlSelf->__Vdly__data_buffer_q;
    vlSelf->__PVT__rd_q = vlSelf->__Vdly__rd_q;
    vlSelf->__PVT__ack_q = vlSelf->__Vdly__ack_q;
    vlSelf->__PVT__refresh_timer_q = vlSelf->__Vdly__refresh_timer_q;
    vlSelf->__PVT__row_open_q = vlSelf->__Vdly__row_open_q;
    vlSelf->__PVT__addr_q = vlSelf->__Vdly__addr_q;
    vlSelf->__PVT__bank_q = vlSelf->__Vdly__bank_q;
    vlSelf->__PVT__cke_q = vlSelf->__Vdly__cke_q;
    if (vlSelf->__Vdlyvset__active_row_q__v0) {
        vlSelf->__PVT__active_row_q[0U] = 0U;
    }
    if (vlSelf->__Vdlyvset__active_row_q__v1) {
        vlSelf->__PVT__active_row_q[1U] = 0U;
    }
    if (vlSelf->__Vdlyvset__active_row_q__v2) {
        vlSelf->__PVT__active_row_q[2U] = 0U;
    }
    if (vlSelf->__Vdlyvset__active_row_q__v3) {
        vlSelf->__PVT__active_row_q[3U] = 0U;
    }
    if (vlSelf->__Vdlyvset__active_row_q__v4) {
        vlSelf->__PVT__active_row_q[vlSelf->__Vdlyvdim0__active_row_q__v4] 
            = vlSelf->__Vdlyvval__active_row_q__v4;
    }
    vlSelf->__PVT__dqm_q = vlSelf->__Vdly__dqm_q;
    vlSelf->__PVT__data_q = vlSelf->__Vdly__data_q;
    vlSelf->__Vdly__state_q = vlSelf->__PVT__state_q;
    vlSelf->__PVT__command_q = vlSelf->__Vdly__command_q;
    vlSelf->__PVT__data_rd_en_q = vlSelf->__Vdly__data_rd_en_q;
    vlSelf->__Vdly__sample_data_q = ((IData)(vlSelf->__PVT__rst_i)
                                      ? 0U : vlSelf->__PVT__sdram_data_in_w);
    vlSelf->__PVT__ram_read_data_w = vlSelf->__PVT__data_buffer_q;
    vlSelf->__PVT__ram_ack_w = vlSelf->__PVT__ack_q;
    vlSelf->__PVT__sdram_addr_o = vlSelf->__PVT__addr_q;
    vlSelf->__PVT__sdram_ba_o = vlSelf->__PVT__bank_q;
    vlSelf->__PVT__sdram_cke_o = vlSelf->__PVT__cke_q;
    vlSelf->__PVT__sdram_dqm_o = vlSelf->__PVT__dqm_q;
    vlSelf->__PVT__sdram_data_output_o = vlSelf->__PVT__data_q;
    vlSelf->__Vdly__state_q = ((IData)(vlSelf->__PVT__rst_i)
                                ? 0U : ((0U != (IData)(vlSelf->__PVT__delay_r))
                                         ? 1U : (IData)(vlSelf->__PVT__next_state_r)));
    vlSelf->__PVT__sdram_ras_o = (1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__command_q), 2U));
    vlSelf->__PVT__sdram_cas_o = (1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__command_q), 1U));
    vlSelf->__PVT__sdram_we_o = (1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__command_q), 0U));
    vlSelf->__PVT__sdram_data_out_en_o = (1U & (~ (IData)(vlSelf->__PVT__data_rd_en_q)));
    vlSelf->__PVT__sample_data_q = vlSelf->__Vdly__sample_data_q;
    vlSelf->__PVT__inport_read_data_o = vlSelf->__PVT__ram_read_data_w;
    vlSelf->__PVT__inport_ack_o = vlSelf->__PVT__ram_ack_w;
    vlSelf->__PVT__state_q = vlSelf->__Vdly__state_q;
    VL_CONST_W_1X(80,__Vtemp_h6ac52d05__0,0x494e4954);
    VL_CONST_W_2X(80,__Vtemp_h1685c1ff__0,0x00000044,0x454c4159);
    VL_CONST_W_1X(80,__Vtemp_hf3fd4a21__0,0x49444c45);
    VL_CONST_W_2X(80,__Vtemp_h2cb88e38__0,0x41435449,0x56415445);
    VL_CONST_W_1X(80,__Vtemp_h2052e20f__0,0x52454144);
    VL_CONST_W_3X(80,__Vtemp_hfd8aa833__0,0x00000052,0x4541445f,0x57414954);
    VL_CONST_W_2X(80,__Vtemp_h25fc9a30__0,0x00005752,0x49544530);
    VL_CONST_W_2X(80,__Vtemp_h261e82d8__0,0x00005752,0x49544531);
    __Vtemp_h3c669c65__0 = (6U == (IData)(vlSelf->__PVT__state_q));
    VL_COND_WIWW(80, __Vtemp_h5bafde60__0, __Vtemp_h3c669c65__0, __Vtemp_h25fc9a30__0, __Vtemp_h261e82d8__0);
    __Vtemp_h3c625905__0 = (5U == (IData)(vlSelf->__PVT__state_q));
    VL_COND_WIWW(80, __Vtemp_h7cfd29a9__0, __Vtemp_h3c625905__0, __Vtemp_hfd8aa833__0, __Vtemp_h5bafde60__0);
    __Vtemp_h3c622eff__0 = (4U == (IData)(vlSelf->__PVT__state_q));
    VL_COND_WIWW(80, __Vtemp_h19227742__0, __Vtemp_h3c622eff__0, __Vtemp_h2052e20f__0, __Vtemp_h7cfd29a9__0);
    __Vtemp_h3c623ef0__0 = (3U == (IData)(vlSelf->__PVT__state_q));
    VL_COND_WIWW(80, __Vtemp_h14a5f369__0, __Vtemp_h3c623ef0__0, __Vtemp_h2cb88e38__0, __Vtemp_h19227742__0);
    __Vtemp_h3c61e8a2__0 = (2U == (IData)(vlSelf->__PVT__state_q));
    VL_COND_WIWW(80, __Vtemp_hbb731cdf__0, __Vtemp_h3c61e8a2__0, __Vtemp_hf3fd4a21__0, __Vtemp_h14a5f369__0);
    __Vtemp_h3c64e08d__0 = (1U == (IData)(vlSelf->__PVT__state_q));
    VL_COND_WIWW(80, __Vtemp_h9697158e__0, __Vtemp_h3c64e08d__0, __Vtemp_h1685c1ff__0, __Vtemp_hbb731cdf__0);
    __Vtemp_h3c64f0f9__0 = (0U == (IData)(vlSelf->__PVT__state_q));
    VL_COND_WIWW(80, __Vtemp_hc75f18e1__0, __Vtemp_h3c64f0f9__0, __Vtemp_h6ac52d05__0, __Vtemp_h9697158e__0);
    VL_CONST_W_3X(80,__Vtemp_h45bdda8f__0,0x00000050,0x52454348,0x41524745);
    VL_CONST_W_2X(80,__Vtemp_hccb530a9__0,0x00524546,0x52455348);
    VL_CONST_W_2X(80,__Vtemp_h07b75c34__0,0x46554c4c,0x52454144);
    VL_CONST_W_3X(80,__Vtemp_he6d7c632__0,0x00000046,0x554c4c57,0x52495445);
    VL_CONST_W_2X(80,__Vtemp_hddccc484__0,0x00554e4b,0x4e4f574e);
    __Vtemp_h3c66c9e7__0 = (0xbU == (IData)(vlSelf->__PVT__state_q));
    VL_COND_WIWW(80, __Vtemp_h86d234e6__0, __Vtemp_h3c66c9e7__0, __Vtemp_he6d7c632__0, __Vtemp_hddccc484__0);
    __Vtemp_h3c624c9e__0 = (0xaU == (IData)(vlSelf->__PVT__state_q));
    VL_COND_WIWW(80, __Vtemp_hbc0069a2__0, __Vtemp_h3c624c9e__0, __Vtemp_h07b75c34__0, __Vtemp_h86d234e6__0);
    __Vtemp_h3c677040__0 = (9U == (IData)(vlSelf->__PVT__state_q));
    VL_COND_WIWW(80, __Vtemp_h95cddf0f__0, __Vtemp_h3c677040__0, __Vtemp_hccb530a9__0, __Vtemp_hbc0069a2__0);
    __Vtemp_h3c667e08__0 = (8U == (IData)(vlSelf->__PVT__state_q));
    VL_COND_WIWW(80, __Vtemp_haf5129fc__0, __Vtemp_h3c667e08__0, __Vtemp_h45bdda8f__0, __Vtemp_h95cddf0f__0);
    __Vtemp_hb72814e7__0 = ((((((((0U == (IData)(vlSelf->__PVT__state_q)) 
                                  | (1U == (IData)(vlSelf->__PVT__state_q))) 
                                 | (2U == (IData)(vlSelf->__PVT__state_q))) 
                                | (3U == (IData)(vlSelf->__PVT__state_q))) 
                               | (4U == (IData)(vlSelf->__PVT__state_q))) 
                              | (5U == (IData)(vlSelf->__PVT__state_q))) 
                             | (6U == (IData)(vlSelf->__PVT__state_q))) 
                            | (7U == (IData)(vlSelf->__PVT__state_q)));
    VL_COND_WIWW(80, __Vtemp_ha908aadf__0, __Vtemp_hb72814e7__0, __Vtemp_hc75f18e1__0, __Vtemp_haf5129fc__0);
    VL_ASSIGN_W(80,vlSelf->__PVT__dbg_state, __Vtemp_ha908aadf__0);
    vlSelf->__PVT__ram_accept_w = ((0xaU == (IData)(vlSelf->__PVT__state_q)) 
                                   | (0xbU == (IData)(vlSelf->__PVT__state_q)));
    vlSelf->__PVT__inport_accept_o = vlSelf->__PVT__ram_accept_w;
}

VL_INLINE_OPT void VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCFull_sdram_axi_core__S64* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0\n"); );
    // Body
    vlSelf->__PVT__sdram_data_in_w = vlSelf->__PVT__sdram_data_input_i;
}

VL_INLINE_OPT void VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__1(VysyxSoCFull_sdram_axi_core__S64* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__1\n"); );
    // Body
    vlSelf->__PVT__ram_write_data_w = vlSelf->__PVT__inport_write_data_i;
}

VL_INLINE_OPT void VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__2(VysyxSoCFull_sdram_axi_core__S64* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__2\n"); );
    // Body
    vlSelf->__PVT__ram_addr_w = vlSelf->__PVT__inport_addr_i;
    vlSelf->__PVT__addr_col_w = VL_CONCAT_III(13,12,1, 
                                              VL_EXTEND_II(12,8, 
                                                           (0xffU 
                                                            & VL_SEL_IIII(32, vlSelf->__PVT__ram_addr_w, 2U, 8U))), 0U);
    vlSelf->__PVT__addr_row_w = (0x1fffU & VL_SEL_IIII(32, vlSelf->__PVT__ram_addr_w, 0xcU, 0xdU));
    vlSelf->__PVT__addr_bank_w = (3U & VL_SEL_IIII(32, vlSelf->__PVT__ram_addr_w, 0xaU, 2U));
}

VL_INLINE_OPT void VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__3(VysyxSoCFull_sdram_axi_core__S64* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__3\n"); );
    // Body
    vlSelf->__PVT__ram_rd_w = vlSelf->__PVT__inport_rd_i;
}

VL_INLINE_OPT void VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__4(VysyxSoCFull_sdram_axi_core__S64* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__4\n"); );
    // Body
    vlSelf->__PVT__sdram_cs0_o = (1U & (VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__command_q), 3U) 
                                        & VL_BITSEL_IIII(32, vlSelf->__PVT__ram_addr_w, 0x19U)));
    vlSelf->__PVT__sdram_cs1_o = (1U & (VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__command_q), 3U) 
                                        & (~ VL_BITSEL_IIII(32, vlSelf->__PVT__ram_addr_w, 0x19U))));
}

VL_INLINE_OPT void VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__5(VysyxSoCFull_sdram_axi_core__S64* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__5\n"); );
    // Body
    vlSelf->__PVT__ram_wr_w = vlSelf->__PVT__inport_wr_i;
    vlSelf->__PVT__ram_req_w = ((0U != (IData)(vlSelf->__PVT__ram_wr_w)) 
                                | (IData)(vlSelf->__PVT__ram_rd_w));
}

VL_INLINE_OPT void VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__6(VysyxSoCFull_sdram_axi_core__S64* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__6\n"); );
    // Body
    if ((3U == (IData)(vlSelf->__PVT__state_q))) {
        vlSelf->__PVT__delay_r = 2U;
    } else if ((5U == (IData)(vlSelf->__PVT__state_q))) {
        vlSelf->__PVT__delay_r = 2U;
        if ((((~ (IData)(vlSelf->__PVT__refresh_q)) 
              & (IData)(vlSelf->__PVT__ram_req_w)) 
             & (IData)(vlSelf->__PVT__ram_rd_w))) {
            if ((VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__row_open_q), (IData)(vlSelf->__PVT__addr_bank_w)) 
                 & ((IData)(vlSelf->__PVT__addr_row_w) 
                    == vlSelf->__PVT__active_row_q[vlSelf->__PVT__addr_bank_w]))) {
                vlSelf->__PVT__delay_r = 0U;
            }
        }
    } else {
        vlSelf->__PVT__delay_r = (0xfU & ((8U == (IData)(vlSelf->__PVT__state_q))
                                           ? 2U : (
                                                   (9U 
                                                    == (IData)(vlSelf->__PVT__state_q))
                                                    ? 6U
                                                    : 
                                                   ((1U 
                                                     == (IData)(vlSelf->__PVT__state_q))
                                                     ? 
                                                    ((IData)(vlSelf->__PVT__delay_q) 
                                                     - (IData)(1U))
                                                     : 0U))));
    }
    vlSelf->__PVT__next_state_r = vlSelf->__PVT__state_q;
    vlSelf->__PVT__target_state_r = vlSelf->__PVT__target_state_q;
    if (((((((((0U == (IData)(vlSelf->__PVT__state_q)) 
               | (2U == (IData)(vlSelf->__PVT__state_q))) 
              | (3U == (IData)(vlSelf->__PVT__state_q))) 
             | (4U == (IData)(vlSelf->__PVT__state_q))) 
            | (5U == (IData)(vlSelf->__PVT__state_q))) 
           | (0xaU == (IData)(vlSelf->__PVT__state_q))) 
          | (6U == (IData)(vlSelf->__PVT__state_q))) 
         | (7U == (IData)(vlSelf->__PVT__state_q)))) {
        if ((0U == (IData)(vlSelf->__PVT__state_q))) {
            if (vlSelf->__PVT__refresh_q) {
                vlSelf->__PVT__next_state_r = 2U;
            }
        } else if ((2U == (IData)(vlSelf->__PVT__state_q))) {
            if (vlSelf->__PVT__refresh_q) {
                vlSelf->__PVT__next_state_r = (VL_REDOR_I((IData)(vlSelf->__PVT__row_open_q))
                                                ? 8U
                                                : 9U);
                vlSelf->__PVT__target_state_r = 9U;
            } else if (vlSelf->__PVT__ram_req_w) {
                if ((VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__row_open_q), (IData)(vlSelf->__PVT__addr_bank_w)) 
                     & ((IData)(vlSelf->__PVT__addr_row_w) 
                        == vlSelf->__PVT__active_row_q
                        [vlSelf->__PVT__addr_bank_w]))) {
                    vlSelf->__PVT__next_state_r = ((IData)(vlSelf->__PVT__ram_rd_w)
                                                    ? 0xaU
                                                    : 0xbU);
                } else if ((1U & VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__row_open_q), (IData)(vlSelf->__PVT__addr_bank_w)))) {
                    vlSelf->__PVT__next_state_r = 8U;
                    vlSelf->__PVT__target_state_r = 
                        ((IData)(vlSelf->__PVT__ram_rd_w)
                          ? 0xaU : 0xbU);
                } else {
                    vlSelf->__PVT__next_state_r = 3U;
                    vlSelf->__PVT__target_state_r = 
                        ((IData)(vlSelf->__PVT__ram_rd_w)
                          ? 0xaU : 0xbU);
                }
            }
        } else if ((3U == (IData)(vlSelf->__PVT__state_q))) {
            vlSelf->__PVT__next_state_r = vlSelf->__PVT__target_state_r;
        } else if ((4U == (IData)(vlSelf->__PVT__state_q))) {
            vlSelf->__PVT__next_state_r = 5U;
        } else if ((5U == (IData)(vlSelf->__PVT__state_q))) {
            vlSelf->__PVT__next_state_r = 2U;
            if ((((~ (IData)(vlSelf->__PVT__refresh_q)) 
                  & (IData)(vlSelf->__PVT__ram_req_w)) 
                 & (IData)(vlSelf->__PVT__ram_rd_w))) {
                if ((VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__row_open_q), (IData)(vlSelf->__PVT__addr_bank_w)) 
                     & ((IData)(vlSelf->__PVT__addr_row_w) 
                        == vlSelf->__PVT__active_row_q
                        [vlSelf->__PVT__addr_bank_w]))) {
                    vlSelf->__PVT__next_state_r = 4U;
                }
            }
        } else if ((0xaU == (IData)(vlSelf->__PVT__state_q))) {
            vlSelf->__PVT__next_state_r = 2U;
            if ((((~ (IData)(vlSelf->__PVT__refresh_q)) 
                  & (IData)(vlSelf->__PVT__ram_req_w)) 
                 & (IData)(vlSelf->__PVT__ram_rd_w))) {
                if ((VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__row_open_q), (IData)(vlSelf->__PVT__addr_bank_w)) 
                     & ((IData)(vlSelf->__PVT__addr_row_w) 
                        == vlSelf->__PVT__active_row_q
                        [vlSelf->__PVT__addr_bank_w]))) {
                    vlSelf->__PVT__next_state_r = 0xaU;
                }
            }
        } else if ((6U == (IData)(vlSelf->__PVT__state_q))) {
            vlSelf->__PVT__next_state_r = 7U;
        } else {
            vlSelf->__PVT__next_state_r = 2U;
            if ((((~ (IData)(vlSelf->__PVT__refresh_q)) 
                  & (IData)(vlSelf->__PVT__ram_req_w)) 
                 & (0U != (IData)(vlSelf->__PVT__ram_wr_w)))) {
                if ((VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__row_open_q), (IData)(vlSelf->__PVT__addr_bank_w)) 
                     & ((IData)(vlSelf->__PVT__addr_row_w) 
                        == vlSelf->__PVT__active_row_q
                        [vlSelf->__PVT__addr_bank_w]))) {
                    vlSelf->__PVT__next_state_r = 6U;
                }
            }
        }
    } else if ((0xbU == (IData)(vlSelf->__PVT__state_q))) {
        vlSelf->__PVT__next_state_r = 2U;
        if ((((~ (IData)(vlSelf->__PVT__refresh_q)) 
              & (IData)(vlSelf->__PVT__ram_req_w)) 
             & (0U != (IData)(vlSelf->__PVT__ram_wr_w)))) {
            if ((VL_BITSEL_IIII(4, (IData)(vlSelf->__PVT__row_open_q), (IData)(vlSelf->__PVT__addr_bank_w)) 
                 & ((IData)(vlSelf->__PVT__addr_row_w) 
                    == vlSelf->__PVT__active_row_q[vlSelf->__PVT__addr_bank_w]))) {
                vlSelf->__PVT__next_state_r = 0xbU;
            }
        }
    } else if ((8U == (IData)(vlSelf->__PVT__state_q))) {
        vlSelf->__PVT__next_state_r = ((9U == (IData)(vlSelf->__PVT__target_state_r))
                                        ? 9U : 3U);
    } else if ((9U == (IData)(vlSelf->__PVT__state_q))) {
        vlSelf->__PVT__next_state_r = 2U;
    } else if ((1U == (IData)(vlSelf->__PVT__state_q))) {
        vlSelf->__PVT__next_state_r = vlSelf->__PVT__delay_state_q;
    }
}
