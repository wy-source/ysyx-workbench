// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_uart_top_apb.h"

VL_ATTR_COLD void VysyxSoCFull_uart_top_apb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__0(VysyxSoCFull_uart_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_uart_top_apb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__0\n"); );
    // Body
    vlSelf->__PVT__interrupt = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__int_o;
    vlSelf->__Vcellinp__Uregs__modem_inputs = VL_CONCAT_III(4,1,3, 
                                                            (1U 
                                                             & (~ (IData)(vlSelf->__PVT__ctsn))), 
                                                            VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT__dsr_pad_i), 
                                                                          VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT__ri_pad_i), (IData)(vlSelf->__PVT__dcd_pad_i))));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__modem_inputs 
        = vlSelf->__Vcellinp__Uregs__modem_inputs;
}

VL_ATTR_COLD void VysyxSoCFull_uart_top_apb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__1(VysyxSoCFull_uart_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_uart_top_apb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__1\n"); );
    // Body
    vlSelf->__PVT__dtr_pad_o = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dtr_pad_o;
    vlSelf->__PVT__rts_internal = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rts_pad_o;
    vlSelf->__PVT__rtsn = (1U & (~ (IData)(vlSelf->__PVT__rts_internal)));
}

VL_ATTR_COLD void VysyxSoCFull_uart_top_apb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__2(VysyxSoCFull_uart_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_uart_top_apb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__2\n"); );
    // Body
    vlSelf->__PVT__uart_tx = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__stx_pad_o;
}

VL_ATTR_COLD void VysyxSoCFull_uart_top_apb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__3(VysyxSoCFull_uart_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_uart_top_apb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__3\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__srx_pad_i 
        = vlSelf->__PVT__uart_rx;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_rst_i 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__clk 
        = vlSelf->__PVT__clock;
}

VL_ATTR_COLD void VysyxSoCFull_uart_top_apb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__4(VysyxSoCFull_uart_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_uart_top_apb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__4\n"); );
    // Body
    vlSelf->__PVT__reg_we = ((((~ (IData)(vlSelf->__PVT__reset)) 
                               & (IData)(vlSelf->__PVT__in_psel)) 
                              & (~ (IData)(vlSelf->__PVT__in_penable))) 
                             & (IData)(vlSelf->__PVT__in_pwrite));
    vlSelf->__PVT__reg_re = ((((~ (IData)(vlSelf->__PVT__reset)) 
                               & (IData)(vlSelf->__PVT__in_psel)) 
                              & (~ (IData)(vlSelf->__PVT__in_penable))) 
                             & (~ (IData)(vlSelf->__PVT__in_pwrite)));
    vlSelf->__PVT__in_pready = ((IData)(vlSelf->__PVT__in_psel) 
                                & (IData)(vlSelf->__PVT__in_penable));
    if ((0U == (3U & VL_SEL_IIII(32, vlSelf->__PVT__in_paddr, 0U, 2U)))) {
        vlSelf->__PVT__reg_dat8_w = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__in_pwdata, 0U, 8U));
    } else if ((1U == (3U & VL_SEL_IIII(32, vlSelf->__PVT__in_paddr, 0U, 2U)))) {
        vlSelf->__PVT__reg_dat8_w = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__in_pwdata, 8U, 8U));
    } else if ((2U == (3U & VL_SEL_IIII(32, vlSelf->__PVT__in_paddr, 0U, 2U)))) {
        vlSelf->__PVT__reg_dat8_w = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__in_pwdata, 0x10U, 8U));
    } else if ((3U == (3U & VL_SEL_IIII(32, vlSelf->__PVT__in_paddr, 0U, 2U)))) {
        vlSelf->__PVT__reg_dat8_w = (0xffU & VL_SEL_IIII(32, vlSelf->__PVT__in_pwdata, 0x18U, 8U));
    }
    vlSelf->__PVT__reg_adr = (7U & VL_SEL_IIII(32, vlSelf->__PVT__in_paddr, 0U, 3U));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_we_i 
        = vlSelf->__PVT__reg_we;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_re_i 
        = vlSelf->__PVT__reg_re;
    vlSelf->__Vcellinp__Uregs__wb_dat_i = ((IData)(vlSelf->__PVT__in_pwrite)
                                            ? (IData)(vlSelf->__PVT__reg_dat8_w)
                                            : (IData)(vlSelf->__PVT__reg_dat8_w_reg));
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_addr_i 
        = vlSelf->__PVT__reg_adr;
    vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_i 
        = vlSelf->__Vcellinp__Uregs__wb_dat_i;
}

VL_ATTR_COLD void VysyxSoCFull_uart_top_apb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__5(VysyxSoCFull_uart_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_uart_top_apb___stl_sequent__TOP__ysyxSoCFull__asic__luart__muart__5\n"); );
    // Body
    vlSelf->__PVT__reg_dat8_r = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o;
    vlSelf->__PVT__in_prdata = ((IData)(vlSelf->__PVT__in_psel)
                                 ? VL_REPLICATE_III(8, (IData)(vlSelf->__PVT__reg_dat8_r), 4U)
                                 : 0U);
}
