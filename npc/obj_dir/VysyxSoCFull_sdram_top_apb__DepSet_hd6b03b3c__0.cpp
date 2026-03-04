// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_sdram_top_apb.h"

VL_INLINE_OPT void VysyxSoCFull_sdram_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0(VysyxSoCFull_sdram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_sdram_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__rst_i 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__clk_i 
        = vlSelf->__PVT__clock;
}

VL_INLINE_OPT void VysyxSoCFull_sdram_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__1(VysyxSoCFull_sdram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_sdram_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__1\n"); );
    // Body
    vlSelf->__PVT__sdram_clk = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_clk_o;
}

VL_INLINE_OPT void VysyxSoCFull_sdram_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0(VysyxSoCFull_sdram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_sdram_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0\n"); );
    // Body
    vlSelf->__PVT__sdram_a = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_addr_o;
    vlSelf->__PVT__sdram_ba = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_ba_o;
    vlSelf->__PVT__sdram_cke = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_cke_o;
    vlSelf->__PVT__sdram_dqm = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_dqm_o;
    vlSelf->__PVT__sdram_dout = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_data_output_o;
    vlSelf->__PVT__sdram_ras = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_ras_o;
    vlSelf->__PVT__sdram_cas = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_cas_o;
    vlSelf->__PVT__sdram_we = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_we_o;
    vlSelf->__PVT__sdram_dout_en = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_data_out_en_o;
    vlSelf->__PVT__in_prdata = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_read_data_o;
    vlSelf->sdram_dq0__out__strong__out1 = (0xffffU 
                                            & ((IData)(vlSelf->__PVT__sdram_dout_en)
                                                ? VL_SEL_IIII(32, vlSelf->__PVT__sdram_dout, 0U, 0x10U)
                                                : 0U));
    vlSelf->sdram_dq1__out__strong__out0 = (0xffffU 
                                            & ((IData)(vlSelf->__PVT__sdram_dout_en)
                                                ? VL_SEL_IIII(32, vlSelf->__PVT__sdram_dout, 0x10U, 0x10U)
                                                : 0U));
    vlSelf->sdram_dq1__out__strong__en0 = ((IData)(vlSelf->__PVT__sdram_dout_en)
                                            ? 0xffffU
                                            : 0U);
    vlSelf->sdram_dq0__out__strong__en1 = ((IData)(vlSelf->__PVT__sdram_dout_en)
                                            ? 0xffffU
                                            : 0U);
    vlSelf->sdram_dq1__out__strong = ((IData)(vlSelf->sdram_dq1__out__strong__out0) 
                                      & (IData)(vlSelf->sdram_dq1__out__strong__en0));
    vlSelf->sdram_dq1__out__strong__en = vlSelf->sdram_dq1__out__strong__en0;
    vlSelf->sdram_dq0__out__strong = ((IData)(vlSelf->sdram_dq0__out__strong__out1) 
                                      & (IData)(vlSelf->sdram_dq0__out__strong__en1));
    vlSelf->sdram_dq0__out__strong__en = vlSelf->sdram_dq0__out__strong__en1;
    vlSelf->sdram_dq1__out = vlSelf->sdram_dq1__out__strong;
    vlSelf->sdram_dq1__en = vlSelf->sdram_dq1__out__strong__en;
    vlSelf->sdram_dq0__out = vlSelf->sdram_dq0__out__strong;
    vlSelf->sdram_dq0__en = vlSelf->sdram_dq0__out__strong__en;
}

VL_INLINE_OPT void VysyxSoCFull_sdram_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__2(VysyxSoCFull_sdram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_sdram_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__2\n"); );
    // Body
    vlSelf->__PVT__req_accept = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_accept_o;
    vlSelf->__PVT__in_pready = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_ack_o;
}

VL_INLINE_OPT void VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0(VysyxSoCFull_sdram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0\n"); );
    // Body
    vlSelf->__Vcellinp__u_sdram_ctrl__sdram_data_input_i 
        = VL_CONCAT_III(32,16,16, (IData)(vlSelf->__PVT__sdram_dq1), (IData)(vlSelf->__PVT__sdram_dq0));
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_data_input_i 
        = vlSelf->__Vcellinp__u_sdram_ctrl__sdram_data_input_i;
}

VL_INLINE_OPT void VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__1(VysyxSoCFull_sdram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__1\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_write_data_i 
        = vlSelf->__PVT__in_pwdata;
}

VL_INLINE_OPT void VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__2(VysyxSoCFull_sdram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__2\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_addr_i 
        = vlSelf->__PVT__in_paddr;
}

VL_INLINE_OPT void VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__3(VysyxSoCFull_sdram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__3\n"); );
    // Body
    vlSelf->__PVT__is_write = ((((IData)(vlSelf->__PVT__in_psel) 
                                 & (~ (IData)(vlSelf->__PVT__in_penable))) 
                                | (1U == (IData)(vlSelf->__PVT__state))) 
                               & (IData)(vlSelf->__PVT__in_pwrite));
    vlSelf->__PVT__is_read = ((((IData)(vlSelf->__PVT__in_psel) 
                                & (~ (IData)(vlSelf->__PVT__in_penable))) 
                               | (1U == (IData)(vlSelf->__PVT__state))) 
                              & (~ (IData)(vlSelf->__PVT__in_pwrite)));
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_rd_i 
        = vlSelf->__PVT__is_read;
}

VL_INLINE_OPT void VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__4(VysyxSoCFull_sdram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__4\n"); );
    // Body
    vlSelf->__PVT__sdram_cs0 = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_cs0_o;
    vlSelf->__PVT__sdram_cs1 = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_cs1_o;
}

VL_INLINE_OPT void VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__5(VysyxSoCFull_sdram_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__5\n"); );
    // Body
    vlSelf->__Vcellinp__u_sdram_ctrl__inport_wr_i = 
        ((IData)(vlSelf->__PVT__is_write) ? (IData)(vlSelf->__PVT__in_pstrb)
          : 0U);
    vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_wr_i 
        = vlSelf->__Vcellinp__u_sdram_ctrl__inport_wr_i;
}
