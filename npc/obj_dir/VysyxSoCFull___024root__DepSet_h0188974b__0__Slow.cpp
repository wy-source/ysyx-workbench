// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull___024root.h"

VL_ATTR_COLD void VysyxSoCFull___024root___eval_final(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___eval_final\n"); );
}

VL_ATTR_COLD void VysyxSoCFull___024root___eval_triggers__stl(VysyxSoCFull___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCFull___024root___dump_triggers__stl(VysyxSoCFull___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void VysyxSoCFull___024root___eval_stl(VysyxSoCFull___024root* vlSelf);

VL_ATTR_COLD void VysyxSoCFull___024root___eval_settle(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __Vtemp_h63bf542f__0;
    // Body
    vlSelf->__VstlIterCount = 0U;
    vlSelf->__VstlContinue = 1U;
    while (vlSelf->__VstlContinue) {
        vlSelf->__VstlContinue = 0U;
        VysyxSoCFull___024root___eval_triggers__stl(vlSelf);
        if (vlSelf->__VstlTriggered.any()) {
            vlSelf->__VstlContinue = 1U;
            if (VL_UNLIKELY((0x64U < vlSelf->__VstlIterCount))) {
#ifdef VL_DEBUG
                VysyxSoCFull___024root___dump_triggers__stl(vlSelf);
#endif
                VL_FATAL_MT("../ysyxSoC/build/ysyxSoCFull.v", 5256, "", "Settle region did not converge.");
            }
            __Vtemp_h63bf542f__0 = ((IData)(1U) + vlSelf->__VstlIterCount);
            vlSelf->__VstlIterCount = __Vtemp_h63bf542f__0;
            VysyxSoCFull___024root___eval_stl(vlSelf);
        }
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCFull___024root___dump_triggers__stl(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VstlTriggered.at(0U)) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCFull___024root___dump_triggers__ico(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VicoTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VicoTriggered.at(0U)) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCFull___024root___dump_triggers__act(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VactTriggered.at(0U)) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge ysyxSoCFull.bitrev.reset or posedge ysyxSoCFull.bitrev.sck)\n");
    }
    if (vlSelf->__VactTriggered.at(1U)) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge ysyxSoCFull.flash.reset or posedge ysyxSoCFull.flash.sck)\n");
    }
    if (vlSelf->__VactTriggered.at(2U)) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(posedge ysyxSoCFull.sdram0.clk)\n");
    }
    if (vlSelf->__VactTriggered.at(3U)) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @(posedge ysyxSoCFull.sdram2.clk)\n");
    }
    if (vlSelf->__VactTriggered.at(4U)) {
        VL_DBG_MSGF("         'act' region trigger index 4 is active: @(posedge ysyxSoCFull.psram.ce_n or posedge ysyxSoCFull.psram.sck)\n");
    }
    if (vlSelf->__VactTriggered.at(5U)) {
        VL_DBG_MSGF("         'act' region trigger index 5 is active: @(posedge ysyxSoCFull.sdram1.clk)\n");
    }
    if (vlSelf->__VactTriggered.at(6U)) {
        VL_DBG_MSGF("         'act' region trigger index 6 is active: @(posedge ysyxSoCFull.sdram3.clk)\n");
    }
    if (vlSelf->__VactTriggered.at(7U)) {
        VL_DBG_MSGF("         'act' region trigger index 7 is active: @(posedge ysyxSoCFull.flash.flash_cmd_i.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(8U)) {
        VL_DBG_MSGF("         'act' region trigger index 8 is active: @(posedge ysyxSoCFull.asic.axi4xbar_1.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(9U)) {
        VL_DBG_MSGF("         'act' region trigger index 9 is active: @(posedge ysyxSoCFull.asic.lmrom.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0xaU)) {
        VL_DBG_MSGF("         'act' region trigger index 10 is active: @(posedge ysyxSoCFull.asic.axi4ram.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0xbU)) {
        VL_DBG_MSGF("         'act' region trigger index 11 is active: @(posedge ysyxSoCFull.asic.axi42apb.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0xcU)) {
        VL_DBG_MSGF("         'act' region trigger index 12 is active: @(posedge ysyxSoCFull.asic.axi4yank.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0xdU)) {
        VL_DBG_MSGF("         'act' region trigger index 13 is active: @(posedge ysyxSoCFull.asic.axi4frag.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0xeU)) {
        VL_DBG_MSGF("         'act' region trigger index 14 is active: @(posedge ysyxSoCFull.asic.cpu.cpu.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0xfU)) {
        VL_DBG_MSGF("         'act' region trigger index 15 is active: @(posedge ysyxSoCFull.asic.lsdram_apb.msdram.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x10U)) {
        VL_DBG_MSGF("         'act' region trigger index 16 is active: @(posedge ysyxSoCFull.asic.luart.muart.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x11U)) {
        VL_DBG_MSGF("         'act' region trigger index 17 is active: @(posedge ysyxSoCFull.asic.lgpio.mgpio.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x12U)) {
        VL_DBG_MSGF("         'act' region trigger index 18 is active: @(posedge ysyxSoCFull.asic.axi4xbar_1.awIn_0.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x13U)) {
        VL_DBG_MSGF("         'act' region trigger index 19 is active: @(posedge ysyxSoCFull.asic.axi4ram.mem_ext.R0_clk)\n");
    }
    if (vlSelf->__VactTriggered.at(0x14U)) {
        VL_DBG_MSGF("         'act' region trigger index 20 is active: @(posedge ysyxSoCFull.asic.axi4ram.mem_ext.W0_clk)\n");
    }
    if (vlSelf->__VactTriggered.at(0x15U)) {
        VL_DBG_MSGF("         'act' region trigger index 21 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeOut_awdeq_q.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x16U)) {
        VL_DBG_MSGF("         'act' region trigger index 22 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeOut_wdeq_q.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x17U)) {
        VL_DBG_MSGF("         'act' region trigger index 23 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeIn_bdeq_q.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x18U)) {
        VL_DBG_MSGF("         'act' region trigger index 24 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeOut_ardeq_q.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x19U)) {
        VL_DBG_MSGF("         'act' region trigger index 25 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeIn_rdeq_q.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x1aU)) {
        VL_DBG_MSGF("         'act' region trigger index 26 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x1bU)) {
        VL_DBG_MSGF("         'act' region trigger index 27 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_1.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x1cU)) {
        VL_DBG_MSGF("         'act' region trigger index 28 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_2.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x1dU)) {
        VL_DBG_MSGF("         'act' region trigger index 29 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_3.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x1eU)) {
        VL_DBG_MSGF("         'act' region trigger index 30 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_4.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x1fU)) {
        VL_DBG_MSGF("         'act' region trigger index 31 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_5.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x20U)) {
        VL_DBG_MSGF("         'act' region trigger index 32 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_6.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x21U)) {
        VL_DBG_MSGF("         'act' region trigger index 33 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_7.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x22U)) {
        VL_DBG_MSGF("         'act' region trigger index 34 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_8.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x23U)) {
        VL_DBG_MSGF("         'act' region trigger index 35 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_9.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x24U)) {
        VL_DBG_MSGF("         'act' region trigger index 36 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_10.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x25U)) {
        VL_DBG_MSGF("         'act' region trigger index 37 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_11.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x26U)) {
        VL_DBG_MSGF("         'act' region trigger index 38 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_12.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x27U)) {
        VL_DBG_MSGF("         'act' region trigger index 39 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_13.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x28U)) {
        VL_DBG_MSGF("         'act' region trigger index 40 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_14.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x29U)) {
        VL_DBG_MSGF("         'act' region trigger index 41 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_15.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x2aU)) {
        VL_DBG_MSGF("         'act' region trigger index 42 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_16.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x2bU)) {
        VL_DBG_MSGF("         'act' region trigger index 43 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_17.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x2cU)) {
        VL_DBG_MSGF("         'act' region trigger index 44 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_18.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x2dU)) {
        VL_DBG_MSGF("         'act' region trigger index 45 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_19.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x2eU)) {
        VL_DBG_MSGF("         'act' region trigger index 46 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_20.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x2fU)) {
        VL_DBG_MSGF("         'act' region trigger index 47 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_21.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x30U)) {
        VL_DBG_MSGF("         'act' region trigger index 48 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_22.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x31U)) {
        VL_DBG_MSGF("         'act' region trigger index 49 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_23.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x32U)) {
        VL_DBG_MSGF("         'act' region trigger index 50 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_24.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x33U)) {
        VL_DBG_MSGF("         'act' region trigger index 51 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_25.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x34U)) {
        VL_DBG_MSGF("         'act' region trigger index 52 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_26.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x35U)) {
        VL_DBG_MSGF("         'act' region trigger index 53 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_27.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x36U)) {
        VL_DBG_MSGF("         'act' region trigger index 54 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_28.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x37U)) {
        VL_DBG_MSGF("         'act' region trigger index 55 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_29.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x38U)) {
        VL_DBG_MSGF("         'act' region trigger index 56 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_30.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x39U)) {
        VL_DBG_MSGF("         'act' region trigger index 57 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_31.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x3aU)) {
        VL_DBG_MSGF("         'act' region trigger index 58 is active: @(posedge ysyxSoCFull.asic.axi4frag.deq_q.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x3bU)) {
        VL_DBG_MSGF("         'act' region trigger index 59 is active: @(posedge ysyxSoCFull.asic.axi4frag.deq_q_1.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x3cU)) {
        VL_DBG_MSGF("         'act' region trigger index 60 is active: @(posedge ysyxSoCFull.asic.axi4frag.in_wdeq_q.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x3dU)) {
        VL_DBG_MSGF("         'act' region trigger index 61 is active: @(posedge ysyxSoCFull.asic.cpu_reset_chain.output_chain.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x3eU)) {
        VL_DBG_MSGF("         'act' region trigger index 62 is active: @(posedge ysyxSoCFull.asic.cpu.cpu.mem_arbiter.clk)\n");
    }
    if (vlSelf->__VactTriggered.at(0x3fU)) {
        VL_DBG_MSGF("         'act' region trigger index 63 is active: @(posedge ysyxSoCFull.asic.cpu.cpu.my_ifu.clk)\n");
    }
    if (vlSelf->__VactTriggered.at(0x40U)) {
        VL_DBG_MSGF("         'act' region trigger index 64 is active: @(posedge ysyxSoCFull.asic.cpu.cpu.my_lsu.clk)\n");
    }
    if (vlSelf->__VactTriggered.at(0x41U)) {
        VL_DBG_MSGF("         'act' region trigger index 65 is active: @(posedge ysyxSoCFull.asic.lspi.mspi.u0_spi_top.wb_clk_i or posedge ysyxSoCFull.asic.lspi.mspi.u0_spi_top.wb_rst_i)\n");
    }
    if (vlSelf->__VactTriggered.at(0x42U)) {
        VL_DBG_MSGF("         'act' region trigger index 66 is active: @(posedge ysyxSoCFull.asic.lspi.mspi.u_xip_controller.clock)\n");
    }
    if (vlSelf->__VactTriggered.at(0x43U)) {
        VL_DBG_MSGF("         'act' region trigger index 67 is active: @(posedge ysyxSoCFull.asic.luart.muart.Uregs.clk or posedge ysyxSoCFull.asic.luart.muart.Uregs.wb_rst_i)\n");
    }
    if (vlSelf->__VactTriggered.at(0x44U)) {
        VL_DBG_MSGF("         'act' region trigger index 68 is active: @(posedge ysyxSoCFull.asic.lpsram.mpsram.u0.clk_i or posedge ysyxSoCFull.asic.lpsram.mpsram.u0.rst_i)\n");
    }
    if (vlSelf->__VactTriggered.at(0x45U)) {
        VL_DBG_MSGF("         'act' region trigger index 69 is active: @(posedge ysyxSoCFull.asic.lpsram.mpsram.u0.mi_sck or posedge ysyxSoCFull.asic.lpsram.mpsram.u0.rst_i)\n");
    }
    if (vlSelf->__VactTriggered.at(0x46U)) {
        VL_DBG_MSGF("         'act' region trigger index 70 is active: @(posedge ysyxSoCFull.asic.axi4xbar_1.awIn_0.ram_ext.W0_clk)\n");
    }
    if (vlSelf->__VactTriggered.at(0x47U)) {
        VL_DBG_MSGF("         'act' region trigger index 71 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeOut_awdeq_q.ram_ext.W0_clk)\n");
    }
    if (vlSelf->__VactTriggered.at(0x48U)) {
        VL_DBG_MSGF("         'act' region trigger index 72 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeOut_ardeq_q.ram_ext.W0_clk)\n");
    }
    if (vlSelf->__VactTriggered.at(0x49U)) {
        VL_DBG_MSGF("         'act' region trigger index 73 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeOut_wdeq_q.ram_ext.W0_clk)\n");
    }
    if (vlSelf->__VactTriggered.at(0x4aU)) {
        VL_DBG_MSGF("         'act' region trigger index 74 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeIn_bdeq_q.ram_ext.W0_clk)\n");
    }
    if (vlSelf->__VactTriggered.at(0x4bU)) {
        VL_DBG_MSGF("         'act' region trigger index 75 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeIn_rdeq_q.ram_ext.W0_clk)\n");
    }
    if (vlSelf->__VactTriggered.at(0x4cU)) {
        VL_DBG_MSGF("         'act' region trigger index 76 is active: @(posedge ysyxSoCFull.asic.cpu.cpu.csrfile.clk)\n");
    }
    if (vlSelf->__VactTriggered.at(0x4dU)) {
        VL_DBG_MSGF("         'act' region trigger index 77 is active: @(posedge ysyxSoCFull.asic.cpu.cpu.regfile.clk)\n");
    }
    if (vlSelf->__VactTriggered.at(0x4eU)) {
        VL_DBG_MSGF("         'act' region trigger index 78 is active: @(posedge ysyxSoCFull.asic.lsdram_apb.msdram.u_sdram_ctrl.clk_i or posedge ysyxSoCFull.asic.lsdram_apb.msdram.u_sdram_ctrl.rst_i)\n");
    }
    if (vlSelf->__VactTriggered.at(0x4fU)) {
        VL_DBG_MSGF("         'act' region trigger index 79 is active: @(posedge ysyxSoCFull.asic.lspi.mspi.u0_spi_top.clgen.clk_in or posedge ysyxSoCFull.asic.lspi.mspi.u0_spi_top.clgen.rst)\n");
    }
    if (vlSelf->__VactTriggered.at(0x50U)) {
        VL_DBG_MSGF("         'act' region trigger index 80 is active: @(posedge ysyxSoCFull.asic.lspi.mspi.u0_spi_top.shift.clk or posedge ysyxSoCFull.asic.lspi.mspi.u0_spi_top.shift.rst)\n");
    }
    if (vlSelf->__VactTriggered.at(0x51U)) {
        VL_DBG_MSGF("         'act' region trigger index 81 is active: @(posedge ysyxSoCFull.asic.luart.muart.Uregs.receiver.clk or posedge ysyxSoCFull.asic.luart.muart.Uregs.receiver.wb_rst_i)\n");
    }
    if (vlSelf->__VactTriggered.at(0x52U)) {
        VL_DBG_MSGF("         'act' region trigger index 82 is active: @(posedge ysyxSoCFull.asic.luart.muart.Uregs.transmitter.clk or posedge ysyxSoCFull.asic.luart.muart.Uregs.transmitter.wb_rst_i)\n");
    }
    if (vlSelf->__VactTriggered.at(0x53U)) {
        VL_DBG_MSGF("         'act' region trigger index 83 is active: @(posedge ysyxSoCFull.asic.lpsram.mpsram.u0.MR.clk or negedge ysyxSoCFull.asic.lpsram.mpsram.u0.MR.rst_n)\n");
    }
    if (vlSelf->__VactTriggered.at(0x54U)) {
        VL_DBG_MSGF("         'act' region trigger index 84 is active: @(posedge ysyxSoCFull.asic.lpsram.mpsram.u0.MR.clk)\n");
    }
    if (vlSelf->__VactTriggered.at(0x55U)) {
        VL_DBG_MSGF("         'act' region trigger index 85 is active: @(posedge ysyxSoCFull.asic.lpsram.mpsram.u0.MW.clk or negedge ysyxSoCFull.asic.lpsram.mpsram.u0.MW.rst_n)\n");
    }
    if (vlSelf->__VactTriggered.at(0x56U)) {
        VL_DBG_MSGF("         'act' region trigger index 86 is active: @(posedge ysyxSoCFull.asic.luart.muart.Uregs.i_uart_sync_flops.clk_i or posedge ysyxSoCFull.asic.luart.muart.Uregs.i_uart_sync_flops.rst_i)\n");
    }
    if (vlSelf->__VactTriggered.at(0x57U)) {
        VL_DBG_MSGF("         'act' region trigger index 87 is active: @(posedge ysyxSoCFull.asic.luart.muart.Uregs.transmitter.fifo_tx.clk or posedge ysyxSoCFull.asic.luart.muart.Uregs.transmitter.fifo_tx.wb_rst_i)\n");
    }
    if (vlSelf->__VactTriggered.at(0x58U)) {
        VL_DBG_MSGF("         'act' region trigger index 88 is active: @(posedge ysyxSoCFull.asic.luart.muart.Uregs.receiver.fifo_rx.clk or posedge ysyxSoCFull.asic.luart.muart.Uregs.receiver.fifo_rx.wb_rst_i)\n");
    }
    if (vlSelf->__VactTriggered.at(0x59U)) {
        VL_DBG_MSGF("         'act' region trigger index 89 is active: @(posedge ysyxSoCFull.asic.luart.muart.Uregs.transmitter.fifo_tx.tfifo.clk)\n");
    }
    if (vlSelf->__VactTriggered.at(0x5aU)) {
        VL_DBG_MSGF("         'act' region trigger index 90 is active: @(posedge ysyxSoCFull.asic.luart.muart.Uregs.receiver.fifo_rx.rfifo.clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCFull___024root___dump_triggers__nba(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge ysyxSoCFull.bitrev.reset or posedge ysyxSoCFull.bitrev.sck)\n");
    }
    if (vlSelf->__VnbaTriggered.at(1U)) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge ysyxSoCFull.flash.reset or posedge ysyxSoCFull.flash.sck)\n");
    }
    if (vlSelf->__VnbaTriggered.at(2U)) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(posedge ysyxSoCFull.sdram0.clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(3U)) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @(posedge ysyxSoCFull.sdram2.clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(4U)) {
        VL_DBG_MSGF("         'nba' region trigger index 4 is active: @(posedge ysyxSoCFull.psram.ce_n or posedge ysyxSoCFull.psram.sck)\n");
    }
    if (vlSelf->__VnbaTriggered.at(5U)) {
        VL_DBG_MSGF("         'nba' region trigger index 5 is active: @(posedge ysyxSoCFull.sdram1.clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(6U)) {
        VL_DBG_MSGF("         'nba' region trigger index 6 is active: @(posedge ysyxSoCFull.sdram3.clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(7U)) {
        VL_DBG_MSGF("         'nba' region trigger index 7 is active: @(posedge ysyxSoCFull.flash.flash_cmd_i.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(8U)) {
        VL_DBG_MSGF("         'nba' region trigger index 8 is active: @(posedge ysyxSoCFull.asic.axi4xbar_1.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(9U)) {
        VL_DBG_MSGF("         'nba' region trigger index 9 is active: @(posedge ysyxSoCFull.asic.lmrom.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0xaU)) {
        VL_DBG_MSGF("         'nba' region trigger index 10 is active: @(posedge ysyxSoCFull.asic.axi4ram.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0xbU)) {
        VL_DBG_MSGF("         'nba' region trigger index 11 is active: @(posedge ysyxSoCFull.asic.axi42apb.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0xcU)) {
        VL_DBG_MSGF("         'nba' region trigger index 12 is active: @(posedge ysyxSoCFull.asic.axi4yank.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0xdU)) {
        VL_DBG_MSGF("         'nba' region trigger index 13 is active: @(posedge ysyxSoCFull.asic.axi4frag.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0xeU)) {
        VL_DBG_MSGF("         'nba' region trigger index 14 is active: @(posedge ysyxSoCFull.asic.cpu.cpu.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0xfU)) {
        VL_DBG_MSGF("         'nba' region trigger index 15 is active: @(posedge ysyxSoCFull.asic.lsdram_apb.msdram.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x10U)) {
        VL_DBG_MSGF("         'nba' region trigger index 16 is active: @(posedge ysyxSoCFull.asic.luart.muart.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x11U)) {
        VL_DBG_MSGF("         'nba' region trigger index 17 is active: @(posedge ysyxSoCFull.asic.lgpio.mgpio.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x12U)) {
        VL_DBG_MSGF("         'nba' region trigger index 18 is active: @(posedge ysyxSoCFull.asic.axi4xbar_1.awIn_0.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x13U)) {
        VL_DBG_MSGF("         'nba' region trigger index 19 is active: @(posedge ysyxSoCFull.asic.axi4ram.mem_ext.R0_clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x14U)) {
        VL_DBG_MSGF("         'nba' region trigger index 20 is active: @(posedge ysyxSoCFull.asic.axi4ram.mem_ext.W0_clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x15U)) {
        VL_DBG_MSGF("         'nba' region trigger index 21 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeOut_awdeq_q.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x16U)) {
        VL_DBG_MSGF("         'nba' region trigger index 22 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeOut_wdeq_q.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x17U)) {
        VL_DBG_MSGF("         'nba' region trigger index 23 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeIn_bdeq_q.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x18U)) {
        VL_DBG_MSGF("         'nba' region trigger index 24 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeOut_ardeq_q.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x19U)) {
        VL_DBG_MSGF("         'nba' region trigger index 25 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeIn_rdeq_q.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x1aU)) {
        VL_DBG_MSGF("         'nba' region trigger index 26 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x1bU)) {
        VL_DBG_MSGF("         'nba' region trigger index 27 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_1.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x1cU)) {
        VL_DBG_MSGF("         'nba' region trigger index 28 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_2.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x1dU)) {
        VL_DBG_MSGF("         'nba' region trigger index 29 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_3.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x1eU)) {
        VL_DBG_MSGF("         'nba' region trigger index 30 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_4.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x1fU)) {
        VL_DBG_MSGF("         'nba' region trigger index 31 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_5.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x20U)) {
        VL_DBG_MSGF("         'nba' region trigger index 32 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_6.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x21U)) {
        VL_DBG_MSGF("         'nba' region trigger index 33 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_7.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x22U)) {
        VL_DBG_MSGF("         'nba' region trigger index 34 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_8.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x23U)) {
        VL_DBG_MSGF("         'nba' region trigger index 35 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_9.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x24U)) {
        VL_DBG_MSGF("         'nba' region trigger index 36 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_10.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x25U)) {
        VL_DBG_MSGF("         'nba' region trigger index 37 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_11.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x26U)) {
        VL_DBG_MSGF("         'nba' region trigger index 38 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_12.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x27U)) {
        VL_DBG_MSGF("         'nba' region trigger index 39 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_13.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x28U)) {
        VL_DBG_MSGF("         'nba' region trigger index 40 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_14.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x29U)) {
        VL_DBG_MSGF("         'nba' region trigger index 41 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_15.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x2aU)) {
        VL_DBG_MSGF("         'nba' region trigger index 42 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_16.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x2bU)) {
        VL_DBG_MSGF("         'nba' region trigger index 43 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_17.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x2cU)) {
        VL_DBG_MSGF("         'nba' region trigger index 44 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_18.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x2dU)) {
        VL_DBG_MSGF("         'nba' region trigger index 45 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_19.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x2eU)) {
        VL_DBG_MSGF("         'nba' region trigger index 46 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_20.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x2fU)) {
        VL_DBG_MSGF("         'nba' region trigger index 47 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_21.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x30U)) {
        VL_DBG_MSGF("         'nba' region trigger index 48 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_22.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x31U)) {
        VL_DBG_MSGF("         'nba' region trigger index 49 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_23.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x32U)) {
        VL_DBG_MSGF("         'nba' region trigger index 50 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_24.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x33U)) {
        VL_DBG_MSGF("         'nba' region trigger index 51 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_25.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x34U)) {
        VL_DBG_MSGF("         'nba' region trigger index 52 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_26.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x35U)) {
        VL_DBG_MSGF("         'nba' region trigger index 53 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_27.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x36U)) {
        VL_DBG_MSGF("         'nba' region trigger index 54 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_28.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x37U)) {
        VL_DBG_MSGF("         'nba' region trigger index 55 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_29.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x38U)) {
        VL_DBG_MSGF("         'nba' region trigger index 56 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_30.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x39U)) {
        VL_DBG_MSGF("         'nba' region trigger index 57 is active: @(posedge ysyxSoCFull.asic.axi4yank.Queue1_BundleMap_31.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x3aU)) {
        VL_DBG_MSGF("         'nba' region trigger index 58 is active: @(posedge ysyxSoCFull.asic.axi4frag.deq_q.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x3bU)) {
        VL_DBG_MSGF("         'nba' region trigger index 59 is active: @(posedge ysyxSoCFull.asic.axi4frag.deq_q_1.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x3cU)) {
        VL_DBG_MSGF("         'nba' region trigger index 60 is active: @(posedge ysyxSoCFull.asic.axi4frag.in_wdeq_q.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x3dU)) {
        VL_DBG_MSGF("         'nba' region trigger index 61 is active: @(posedge ysyxSoCFull.asic.cpu_reset_chain.output_chain.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x3eU)) {
        VL_DBG_MSGF("         'nba' region trigger index 62 is active: @(posedge ysyxSoCFull.asic.cpu.cpu.mem_arbiter.clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x3fU)) {
        VL_DBG_MSGF("         'nba' region trigger index 63 is active: @(posedge ysyxSoCFull.asic.cpu.cpu.my_ifu.clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x40U)) {
        VL_DBG_MSGF("         'nba' region trigger index 64 is active: @(posedge ysyxSoCFull.asic.cpu.cpu.my_lsu.clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x41U)) {
        VL_DBG_MSGF("         'nba' region trigger index 65 is active: @(posedge ysyxSoCFull.asic.lspi.mspi.u0_spi_top.wb_clk_i or posedge ysyxSoCFull.asic.lspi.mspi.u0_spi_top.wb_rst_i)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x42U)) {
        VL_DBG_MSGF("         'nba' region trigger index 66 is active: @(posedge ysyxSoCFull.asic.lspi.mspi.u_xip_controller.clock)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x43U)) {
        VL_DBG_MSGF("         'nba' region trigger index 67 is active: @(posedge ysyxSoCFull.asic.luart.muart.Uregs.clk or posedge ysyxSoCFull.asic.luart.muart.Uregs.wb_rst_i)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x44U)) {
        VL_DBG_MSGF("         'nba' region trigger index 68 is active: @(posedge ysyxSoCFull.asic.lpsram.mpsram.u0.clk_i or posedge ysyxSoCFull.asic.lpsram.mpsram.u0.rst_i)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x45U)) {
        VL_DBG_MSGF("         'nba' region trigger index 69 is active: @(posedge ysyxSoCFull.asic.lpsram.mpsram.u0.mi_sck or posedge ysyxSoCFull.asic.lpsram.mpsram.u0.rst_i)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x46U)) {
        VL_DBG_MSGF("         'nba' region trigger index 70 is active: @(posedge ysyxSoCFull.asic.axi4xbar_1.awIn_0.ram_ext.W0_clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x47U)) {
        VL_DBG_MSGF("         'nba' region trigger index 71 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeOut_awdeq_q.ram_ext.W0_clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x48U)) {
        VL_DBG_MSGF("         'nba' region trigger index 72 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeOut_ardeq_q.ram_ext.W0_clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x49U)) {
        VL_DBG_MSGF("         'nba' region trigger index 73 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeOut_wdeq_q.ram_ext.W0_clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x4aU)) {
        VL_DBG_MSGF("         'nba' region trigger index 74 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeIn_bdeq_q.ram_ext.W0_clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x4bU)) {
        VL_DBG_MSGF("         'nba' region trigger index 75 is active: @(posedge ysyxSoCFull.asic.axi4buf.nodeIn_rdeq_q.ram_ext.W0_clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x4cU)) {
        VL_DBG_MSGF("         'nba' region trigger index 76 is active: @(posedge ysyxSoCFull.asic.cpu.cpu.csrfile.clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x4dU)) {
        VL_DBG_MSGF("         'nba' region trigger index 77 is active: @(posedge ysyxSoCFull.asic.cpu.cpu.regfile.clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x4eU)) {
        VL_DBG_MSGF("         'nba' region trigger index 78 is active: @(posedge ysyxSoCFull.asic.lsdram_apb.msdram.u_sdram_ctrl.clk_i or posedge ysyxSoCFull.asic.lsdram_apb.msdram.u_sdram_ctrl.rst_i)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x4fU)) {
        VL_DBG_MSGF("         'nba' region trigger index 79 is active: @(posedge ysyxSoCFull.asic.lspi.mspi.u0_spi_top.clgen.clk_in or posedge ysyxSoCFull.asic.lspi.mspi.u0_spi_top.clgen.rst)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x50U)) {
        VL_DBG_MSGF("         'nba' region trigger index 80 is active: @(posedge ysyxSoCFull.asic.lspi.mspi.u0_spi_top.shift.clk or posedge ysyxSoCFull.asic.lspi.mspi.u0_spi_top.shift.rst)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x51U)) {
        VL_DBG_MSGF("         'nba' region trigger index 81 is active: @(posedge ysyxSoCFull.asic.luart.muart.Uregs.receiver.clk or posedge ysyxSoCFull.asic.luart.muart.Uregs.receiver.wb_rst_i)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x52U)) {
        VL_DBG_MSGF("         'nba' region trigger index 82 is active: @(posedge ysyxSoCFull.asic.luart.muart.Uregs.transmitter.clk or posedge ysyxSoCFull.asic.luart.muart.Uregs.transmitter.wb_rst_i)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x53U)) {
        VL_DBG_MSGF("         'nba' region trigger index 83 is active: @(posedge ysyxSoCFull.asic.lpsram.mpsram.u0.MR.clk or negedge ysyxSoCFull.asic.lpsram.mpsram.u0.MR.rst_n)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x54U)) {
        VL_DBG_MSGF("         'nba' region trigger index 84 is active: @(posedge ysyxSoCFull.asic.lpsram.mpsram.u0.MR.clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x55U)) {
        VL_DBG_MSGF("         'nba' region trigger index 85 is active: @(posedge ysyxSoCFull.asic.lpsram.mpsram.u0.MW.clk or negedge ysyxSoCFull.asic.lpsram.mpsram.u0.MW.rst_n)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x56U)) {
        VL_DBG_MSGF("         'nba' region trigger index 86 is active: @(posedge ysyxSoCFull.asic.luart.muart.Uregs.i_uart_sync_flops.clk_i or posedge ysyxSoCFull.asic.luart.muart.Uregs.i_uart_sync_flops.rst_i)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x57U)) {
        VL_DBG_MSGF("         'nba' region trigger index 87 is active: @(posedge ysyxSoCFull.asic.luart.muart.Uregs.transmitter.fifo_tx.clk or posedge ysyxSoCFull.asic.luart.muart.Uregs.transmitter.fifo_tx.wb_rst_i)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x58U)) {
        VL_DBG_MSGF("         'nba' region trigger index 88 is active: @(posedge ysyxSoCFull.asic.luart.muart.Uregs.receiver.fifo_rx.clk or posedge ysyxSoCFull.asic.luart.muart.Uregs.receiver.fifo_rx.wb_rst_i)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x59U)) {
        VL_DBG_MSGF("         'nba' region trigger index 89 is active: @(posedge ysyxSoCFull.asic.luart.muart.Uregs.transmitter.fifo_tx.tfifo.clk)\n");
    }
    if (vlSelf->__VnbaTriggered.at(0x5aU)) {
        VL_DBG_MSGF("         'nba' region trigger index 90 is active: @(posedge ysyxSoCFull.asic.luart.muart.Uregs.receiver.fifo_rx.rfifo.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void VysyxSoCFull___024root___ctor_var_reset(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clock = 0;
    vlSelf->reset = 0;
    vlSelf->externalPins_gpio_out = 0;
    vlSelf->externalPins_gpio_in = 0;
    vlSelf->externalPins_gpio_seg_0 = 0;
    vlSelf->externalPins_gpio_seg_1 = 0;
    vlSelf->externalPins_gpio_seg_2 = 0;
    vlSelf->externalPins_gpio_seg_3 = 0;
    vlSelf->externalPins_gpio_seg_4 = 0;
    vlSelf->externalPins_gpio_seg_5 = 0;
    vlSelf->externalPins_gpio_seg_6 = 0;
    vlSelf->externalPins_gpio_seg_7 = 0;
    vlSelf->externalPins_ps2_clk = 0;
    vlSelf->externalPins_ps2_data = 0;
    vlSelf->externalPins_vga_r = 0;
    vlSelf->externalPins_vga_g = 0;
    vlSelf->externalPins_vga_b = 0;
    vlSelf->externalPins_vga_hsync = 0;
    vlSelf->externalPins_vga_vsync = 0;
    vlSelf->externalPins_vga_valid = 0;
    vlSelf->externalPins_uart_rx = 0;
    vlSelf->externalPins_uart_tx = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__bitrev____PVT__reset = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__bitrev____PVT__sck = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__flash____PVT__reset = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__flash____PVT__sck = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__sdram0____PVT__clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__sdram2____PVT__clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__psram____PVT__ce_n = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__psram____PVT__sck = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__sdram1____PVT__clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__sdram3____PVT__clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__flash__flash_cmd_i____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4xbar_1____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lmrom____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4ram____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi42apb____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4frag____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lsdram_apb__msdram____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lgpio__mgpio____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4ram__mem_ext____PVT__R0_clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4ram__mem_ext____PVT__W0_clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4frag__deq_q____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter____PVT__clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu____PVT__clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu____PVT__clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top____PVT__wb_clk_i = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top____PVT__wb_rst_i = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller____PVT__clock = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs____PVT__clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs____PVT__wb_rst_i = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__clk_i = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__rst_i = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__mi_sck = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext____PVT__W0_clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext____PVT__W0_clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext____PVT__W0_clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext____PVT__W0_clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext____PVT__W0_clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext____PVT__W0_clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile____PVT__clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__regfile____PVT__clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl____PVT__clk_i = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl____PVT__rst_i = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen____PVT__clk_in = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen____PVT__rst = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift____PVT__clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift____PVT__rst = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver____PVT__clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver____PVT__wb_rst_i = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter____PVT__clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter____PVT__wb_rst_i = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR____PVT__clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR____PVT__rst_n = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW____PVT__clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW____PVT__rst_n = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops____PVT__clk_i = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops____PVT__rst_i = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx____PVT__clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx____PVT__wb_rst_i = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx____PVT__clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx____PVT__wb_rst_i = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo____PVT__clk = 0;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo____PVT__clk = 0;
    for (int __Vi0 = 0; __Vi0 < 160; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
