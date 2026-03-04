// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_ysyx_24110012_arbiter.h"

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_arbiter___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__0(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_arbiter___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__0\n"); );
    // Body
    vlSelf->__Vdly__aw_active = vlSelf->__PVT__aw_active;
    vlSelf->__Vdly__ar_active = vlSelf->__PVT__ar_active;
    vlSelf->__Vdly__ar_grant = vlSelf->__PVT__ar_grant;
    vlSelf->__Vdly__aw_grant = vlSelf->__PVT__aw_grant;
    vlSelf->__Vdly__io_r_done = vlSelf->__PVT__io_r_done;
    vlSelf->__Vdly__io_w_done = vlSelf->__PVT__io_w_done;
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__aw_grant = 0U;
        vlSelf->__Vdly__ar_grant = 0U;
    } else {
        if (((((IData)(vlSelf->__PVT__s_bvalid) & (IData)(vlSelf->__PVT__s_bready)) 
              | (((~ (IData)(vlSelf->__PVT__aw_active)) 
                  & (~ VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_awvalid), (IData)(vlSelf->__PVT__aw_grant)))) 
                 & VL_REDOR_I((IData)(vlSelf->__PVT__m_awvalid)))) 
             | (((~ (IData)(vlSelf->__PVT__aw_active)) 
                 & ((IData)(vlSelf->__PVT__aw_grant_next) 
                    != (IData)(vlSelf->__PVT__aw_grant))) 
                & VL_REDOR_I((IData)(vlSelf->__PVT__m_awvalid))))) {
            vlSelf->__Vdly__aw_grant = vlSelf->__PVT__aw_grant_next;
        }
        if (((((IData)(vlSelf->__PVT__s_rvalid) & (IData)(vlSelf->__PVT__s_rready)) 
              | (((~ (IData)(vlSelf->__PVT__ar_active)) 
                  & (~ VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_arvalid), (IData)(vlSelf->__PVT__ar_grant)))) 
                 & VL_REDOR_I((IData)(vlSelf->__PVT__m_arvalid)))) 
             | (((~ (IData)(vlSelf->__PVT__ar_active)) 
                 & ((IData)(vlSelf->__PVT__ar_grant_next) 
                    != (IData)(vlSelf->__PVT__ar_grant))) 
                & VL_REDOR_I((IData)(vlSelf->__PVT__m_arvalid))))) {
            vlSelf->__Vdly__ar_grant = vlSelf->__PVT__ar_grant_next;
        }
    }
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__ar_active = 0U;
        vlSelf->__Vdly__aw_active = 0U;
        vlSelf->__Vdly__io_w_done = 0U;
        vlSelf->__Vdly__io_r_done = 0U;
    } else {
        if ((((IData)(vlSelf->__PVT__s_arvalid) & (IData)(vlSelf->__PVT__s_arready)) 
             & (~ (IData)(vlSelf->__PVT__ar_active)))) {
            vlSelf->__Vdly__ar_active = 1U;
        } else if ((((IData)(vlSelf->__PVT__s_rvalid) 
                     & (IData)(vlSelf->__PVT__s_rready)) 
                    & (IData)(vlSelf->__PVT__ar_active))) {
            vlSelf->__Vdly__ar_active = 0U;
        }
        if ((((IData)(vlSelf->__PVT__s_awvalid) & (IData)(vlSelf->__PVT__s_awready)) 
             & (~ (IData)(vlSelf->__PVT__aw_active)))) {
            vlSelf->__Vdly__aw_active = 1U;
        } else if ((((IData)(vlSelf->__PVT__s_bvalid) 
                     & (IData)(vlSelf->__PVT__s_bready)) 
                    & (IData)(vlSelf->__PVT__aw_active))) {
            vlSelf->__Vdly__aw_active = 0U;
        }
        vlSelf->__Vdly__io_w_done = 0U;
        vlSelf->__Vdly__io_r_done = 0U;
        if ((1U & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_bready), 0U))) {
            vlSelf->__Vdly__io_w_done = 1U;
        }
        if ((1U & (VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_rready), 0U) 
                   & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_rvalid), 0U)))) {
            vlSelf->__Vdly__io_r_done = 1U;
        }
    }
    vlSelf->__PVT__ar_grant = vlSelf->__Vdly__ar_grant;
    vlSelf->__PVT__aw_grant = vlSelf->__Vdly__aw_grant;
    vlSelf->__PVT__ar_active = vlSelf->__Vdly__ar_active;
    vlSelf->__PVT__aw_active = vlSelf->__Vdly__aw_active;
    vlSelf->__PVT__io_r_done = vlSelf->__Vdly__io_r_done;
    vlSelf->__PVT__io_w_done = vlSelf->__Vdly__io_w_done;
    vlSelf->__PVT__mem_r_grant = vlSelf->__PVT__ar_grant;
    vlSelf->__PVT__aw_grant_oh = 0U;
    vlSelf->__PVT__ar_grant_oh = 0U;
    VL_ASSIGNBIT_IO((IData)(vlSelf->__PVT__aw_grant), vlSelf->__PVT__aw_grant_oh);
    VL_ASSIGNBIT_IO((IData)(vlSelf->__PVT__ar_grant), vlSelf->__PVT__ar_grant_oh);
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__0(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__0\n"); );
    // Body
    vlSelf->__PVT__m_wready = VL_CONCAT_III(2,1,1, 
                                            (VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__aw_grant_oh), 1U) 
                                             & (IData)(vlSelf->__PVT__s_wready)), 
                                            (VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__aw_grant_oh), 0U) 
                                             & (IData)(vlSelf->__PVT__s_wready)));
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__1(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__1\n"); );
    // Body
    vlSelf->__PVT__m_arready = VL_CONCAT_III(2,1,1, 
                                             (VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__ar_grant_oh), 1U) 
                                              & (IData)(vlSelf->__PVT__s_arready)), 
                                             (VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__ar_grant_oh), 0U) 
                                              & (IData)(vlSelf->__PVT__s_arready)));
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__2(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__2\n"); );
    // Body
    vlSelf->__PVT__m_awready = VL_CONCAT_III(2,1,1, 
                                             (VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__aw_grant_oh), 1U) 
                                              & (IData)(vlSelf->__PVT__s_awready)), 
                                             (VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__aw_grant_oh), 0U) 
                                              & (IData)(vlSelf->__PVT__s_awready)));
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__3(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__3\n"); );
    // Init
    IData/*31:0*/ __Vtemp_h00ddd8b1__0;
    // Body
    vlSelf->__PVT__ar_grant_next = vlSelf->__PVT__ar_grant;
    vlSelf->__PVT__ar_grant_i = 0U;
    {
        while (VL_GTS_III(32, 2U, vlSelf->__PVT__ar_grant_i)) {
            if ((1U & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_arvalid), 
                                     (1U & VL_BITSEL_IIII(32, vlSelf->__PVT__ar_grant_i, 0U))))) {
                vlSelf->__PVT__ar_grant_next = (1U 
                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__ar_grant_i, 0U));
                goto __Vlabel1;
            }
            __Vtemp_h00ddd8b1__0 = ((IData)(1U) + vlSelf->__PVT__ar_grant_i);
            vlSelf->__PVT__ar_grant_i = __Vtemp_h00ddd8b1__0;
        }
        __Vlabel1: ;
    }
    vlSelf->__PVT__s_arvalid = (1U & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_arvalid), (IData)(vlSelf->__PVT__ar_grant)));
    vlSelf->__PVT__s_rready = (1U & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_rready), (IData)(vlSelf->__PVT__ar_grant)));
    vlSelf->__PVT__s_araddr = VL_SEL_IQII(64, vlSelf->__PVT__m_araddr, 
                                          (0x3fU & 
                                           VL_SEL_IIII(32, 
                                                       ((0x1fU 
                                                         >= 5U)
                                                         ? 
                                                        (VL_EXTEND_II(32,1, (IData)(vlSelf->__PVT__ar_grant)) 
                                                         << 5U)
                                                         : 0U), 0U, 6U)), 0x20U);
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__4(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__4\n"); );
    // Init
    IData/*31:0*/ __Vtemp_h75b1552f__0;
    // Body
    vlSelf->__PVT__s_wvalid = (1U & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_wvalid), (IData)(vlSelf->__PVT__aw_grant)));
    vlSelf->__PVT__s_bready = (1U & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_bready), (IData)(vlSelf->__PVT__aw_grant)));
    vlSelf->__PVT__aw_grant_next = vlSelf->__PVT__aw_grant;
    vlSelf->__PVT__aw_grant_i = 0U;
    {
        while (VL_GTS_III(32, 2U, vlSelf->__PVT__aw_grant_i)) {
            if ((1U & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_awvalid), 
                                     (1U & VL_BITSEL_IIII(32, vlSelf->__PVT__aw_grant_i, 0U))))) {
                vlSelf->__PVT__aw_grant_next = (1U 
                                                & VL_BITSEL_IIII(32, vlSelf->__PVT__aw_grant_i, 0U));
                goto __Vlabel2;
            }
            __Vtemp_h75b1552f__0 = ((IData)(1U) + vlSelf->__PVT__aw_grant_i);
            vlSelf->__PVT__aw_grant_i = __Vtemp_h75b1552f__0;
        }
        __Vlabel2: ;
    }
    vlSelf->__PVT__s_awvalid = (1U & VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__m_awvalid), (IData)(vlSelf->__PVT__aw_grant)));
    vlSelf->__PVT__s_wstrb = (0xfU & VL_SEL_IIII(8, (IData)(vlSelf->__PVT__m_wstrb), 
                                                 (7U 
                                                  & VL_SEL_IIII(32, 
                                                                ((0x1fU 
                                                                  >= 2U)
                                                                  ? 
                                                                 (VL_EXTEND_II(32,1, (IData)(vlSelf->__PVT__aw_grant)) 
                                                                  << 2U)
                                                                  : 0U), 0U, 3U)), 4U));
    vlSelf->__PVT__s_wdata = VL_SEL_IQII(64, vlSelf->__PVT__m_wdata, 
                                         (0x3fU & VL_SEL_IIII(32, 
                                                              ((0x1fU 
                                                                >= 5U)
                                                                ? 
                                                               (VL_EXTEND_II(32,1, (IData)(vlSelf->__PVT__aw_grant)) 
                                                                << 5U)
                                                                : 0U), 0U, 6U)), 0x20U);
    vlSelf->__PVT__s_awaddr = VL_SEL_IQII(64, vlSelf->__PVT__m_awaddr, 
                                          (0x3fU & 
                                           VL_SEL_IIII(32, 
                                                       ((0x1fU 
                                                         >= 5U)
                                                         ? 
                                                        (VL_EXTEND_II(32,1, (IData)(vlSelf->__PVT__aw_grant)) 
                                                         << 5U)
                                                         : 0U), 0U, 6U)), 0x20U);
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__5(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__5\n"); );
    // Body
    vlSelf->__PVT__m_rvalid = VL_CONCAT_III(2,1,1, 
                                            (VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__ar_grant_oh), 1U) 
                                             & (IData)(vlSelf->__PVT__s_rvalid)), 
                                            (VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__ar_grant_oh), 0U) 
                                             & (IData)(vlSelf->__PVT__s_rvalid)));
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__6(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__6\n"); );
    // Body
    vlSelf->__PVT__m_rdata = VL_REPLICATE_QII(32, vlSelf->__PVT__s_rdata, 2U);
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__7(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__7\n"); );
    // Body
    vlSelf->__PVT__m_bresp = (0xfU & VL_REPLICATE_III(2, (IData)(vlSelf->__PVT__s_bresp), 2U));
}

VL_INLINE_OPT void VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__8(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__8\n"); );
    // Body
    vlSelf->__PVT__m_bvalid = VL_CONCAT_III(2,1,1, 
                                            (VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__aw_grant_oh), 1U) 
                                             & (IData)(vlSelf->__PVT__s_bvalid)), 
                                            (VL_BITSEL_IIII(2, (IData)(vlSelf->__PVT__aw_grant_oh), 0U) 
                                             & (IData)(vlSelf->__PVT__s_bvalid)));
}
