// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCFull___024root___dump_triggers__ico(VysyxSoCFull___024root* vlSelf);
#endif  // VL_DEBUG

void VysyxSoCFull___024root___eval_triggers__ico(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___eval_triggers__ico\n"); );
    // Body
    vlSelf->__VicoTriggered.at(0U) = (0U == vlSelf->__VicoIterCount);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VysyxSoCFull___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

VL_INLINE_OPT void VysyxSoCFull___024root___ico_sequent__TOP__0(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___ico_sequent__TOP__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull.externalPins_ps2_data 
        = vlSelf->externalPins_ps2_data;
    vlSymsp->TOP__ysyxSoCFull.externalPins_ps2_clk 
        = vlSelf->externalPins_ps2_clk;
    vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_in 
        = vlSelf->externalPins_gpio_in;
    vlSymsp->TOP__ysyxSoCFull.externalPins_uart_rx 
        = vlSelf->externalPins_uart_rx;
    vlSymsp->TOP__ysyxSoCFull.reset = vlSelf->reset;
    vlSymsp->TOP__ysyxSoCFull.clock = vlSelf->clock;
}

void VysyxSoCFull_ysyxSoCFull___ico_sequent__TOP__ysyxSoCFull__0(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCFull__asic__0(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_APBKeyboard___ico_sequent__TOP__ysyxSoCFull__asic__lkeyboard__0(VysyxSoCFull_APBKeyboard* vlSelf);
void VysyxSoCFull_APBGPIO___ico_sequent__TOP__ysyxSoCFull__asic__lgpio__0(VysyxSoCFull_APBGPIO* vlSelf);
void VysyxSoCFull_APBUart16550___ico_sequent__TOP__ysyxSoCFull__asic__luart__0(VysyxSoCFull_APBUart16550* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___ico_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__0(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_APBVGA___ico_sequent__TOP__ysyxSoCFull__asic__lvga__0(VysyxSoCFull_APBVGA* vlSelf);
void VysyxSoCFull_SynchronizerShiftReg_w1_d10___ico_sequent__TOP__ysyxSoCFull__asic__cpu_reset_chain__0(VysyxSoCFull_SynchronizerShiftReg_w1_d10* vlSelf);
void VysyxSoCFull_APBSDRAM___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__0(VysyxSoCFull_APBSDRAM* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___ico_sequent__TOP__ysyxSoCFull__asic__axi4frag__0(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_APBSPI___ico_sequent__TOP__ysyxSoCFull__asic__lspi__0(VysyxSoCFull_APBSPI* vlSelf);
void VysyxSoCFull_AXI4Buffer___ico_sequent__TOP__ysyxSoCFull__asic__axi4buf__0(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_APBPSRAM___ico_sequent__TOP__ysyxSoCFull__asic__lpsram__0(VysyxSoCFull_APBPSRAM* vlSelf);
void VysyxSoCFull_AXI4UserYanker___ico_sequent__TOP__ysyxSoCFull__asic__axi4yank__0(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4RAM___ico_sequent__TOP__ysyxSoCFull__asic__axi4ram__0(VysyxSoCFull_AXI4RAM* vlSelf);
void VysyxSoCFull_CPU___ico_sequent__TOP__ysyxSoCFull__asic__cpu__0(VysyxSoCFull_CPU* vlSelf);
void VysyxSoCFull_uart_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__0(VysyxSoCFull_uart_top_apb* vlSelf);
void VysyxSoCFull_Queue2_UInt3___ico_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0(VysyxSoCFull_Queue2_UInt3* vlSelf);
void VysyxSoCFull_sdram_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0(VysyxSoCFull_sdram_top_apb* vlSelf);
void VysyxSoCFull_spi_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__0(VysyxSoCFull_spi_top_apb* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleAW___ico_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__0(VysyxSoCFull_Queue2_AXI4BundleAW* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleW___ico_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__0(VysyxSoCFull_Queue2_AXI4BundleW* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleB___ico_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__0(VysyxSoCFull_Queue2_AXI4BundleB* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleAR___ico_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__0(VysyxSoCFull_Queue2_AXI4BundleAR* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleR___ico_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__0(VysyxSoCFull_Queue2_AXI4BundleR* vlSelf);
void VysyxSoCFull_psram_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__0(VysyxSoCFull_psram_top_apb* vlSelf);
void VysyxSoCFull_ysyx_24110012___ico_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__0(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_uart_regs___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_sdram_axi_core__S64___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCFull_sdram_axi_core__S64* vlSelf);
void VysyxSoCFull_spi_top___ico_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0(VysyxSoCFull_spi_top* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___ico_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_uart_transmitter___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0(VysyxSoCFull_uart_transmitter* vlSelf);
void VysyxSoCFull_uart_receiver___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0(VysyxSoCFull_uart_receiver* vlSelf);
void VysyxSoCFull_sdram_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__1(VysyxSoCFull_sdram_top_apb* vlSelf);
void VysyxSoCFull_uart_tfifo___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCFull_uart_tfifo* vlSelf);
void VysyxSoCFull_uart_rfifo__Fb___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCFull_uart_rfifo__Fb* vlSelf);
void VysyxSoCFull_APBSDRAM___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__1(VysyxSoCFull_APBSDRAM* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCFull__asic__1(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_ysyxSoCFull___ico_sequent__TOP__ysyxSoCFull__1(VysyxSoCFull_ysyxSoCFull* vlSelf);

void VysyxSoCFull___024root___eval_ico(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___eval_ico\n"); );
    // Body
    if (vlSelf->__VicoTriggered.at(0U)) {
        VysyxSoCFull___024root___ico_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        VysyxSoCFull_ysyxSoCFull___ico_sequent__TOP__ysyxSoCFull__0((&vlSymsp->TOP__ysyxSoCFull));
        VysyxSoCFull_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCFull__asic__0((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_APBKeyboard___ico_sequent__TOP__ysyxSoCFull__asic__lkeyboard__0((&vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard));
        VysyxSoCFull_APBGPIO___ico_sequent__TOP__ysyxSoCFull__asic__lgpio__0((&vlSymsp->TOP__ysyxSoCFull__asic__lgpio));
        VysyxSoCFull_APBUart16550___ico_sequent__TOP__ysyxSoCFull__asic__luart__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart));
        VysyxSoCFull_AXI4Xbar_1___ico_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_APBVGA___ico_sequent__TOP__ysyxSoCFull__asic__lvga__0((&vlSymsp->TOP__ysyxSoCFull__asic__lvga));
        VysyxSoCFull_SynchronizerShiftReg_w1_d10___ico_sequent__TOP__ysyxSoCFull__asic__cpu_reset_chain__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain));
        VysyxSoCFull_APBSDRAM___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__0((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb));
        VysyxSoCFull_AXI4Fragmenter___ico_sequent__TOP__ysyxSoCFull__asic__axi4frag__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_APBSPI___ico_sequent__TOP__ysyxSoCFull__asic__lspi__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi));
        VysyxSoCFull_AXI4Buffer___ico_sequent__TOP__ysyxSoCFull__asic__axi4buf__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_APBPSRAM___ico_sequent__TOP__ysyxSoCFull__asic__lpsram__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram));
        VysyxSoCFull_AXI4UserYanker___ico_sequent__TOP__ysyxSoCFull__asic__axi4yank__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_AXI4RAM___ico_sequent__TOP__ysyxSoCFull__asic__axi4ram__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram));
        VysyxSoCFull_CPU___ico_sequent__TOP__ysyxSoCFull__asic__cpu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu));
        VysyxSoCFull_uart_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart));
        VysyxSoCFull_Queue2_UInt3___ico_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0));
        VysyxSoCFull_sdram_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram));
        VysyxSoCFull_spi_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi));
        VysyxSoCFull_Queue2_AXI4BundleAW___ico_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q));
        VysyxSoCFull_Queue2_AXI4BundleW___ico_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q));
        VysyxSoCFull_Queue2_AXI4BundleB___ico_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q));
        VysyxSoCFull_Queue2_AXI4BundleAR___ico_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q));
        VysyxSoCFull_Queue2_AXI4BundleR___ico_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q));
        VysyxSoCFull_psram_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram));
        VysyxSoCFull_ysyx_24110012___ico_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
        VysyxSoCFull_uart_regs___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
        VysyxSoCFull_sdram_axi_core__S64___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl));
        VysyxSoCFull_spi_top___ico_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top));
        VysyxSoCFull_EF_PSRAM_CTRL_wb___ico_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
        VysyxSoCFull_uart_transmitter___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter));
        VysyxSoCFull_uart_receiver___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver));
        VysyxSoCFull_sdram_top_apb___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__1((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram));
        VysyxSoCFull_uart_tfifo___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx));
        VysyxSoCFull_uart_rfifo__Fb___ico_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx));
        VysyxSoCFull_APBSDRAM___ico_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__1((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb));
        VysyxSoCFull_ysyxSoCASIC___ico_sequent__TOP__ysyxSoCFull__asic__1((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_ysyxSoCFull___ico_sequent__TOP__ysyxSoCFull__1((&vlSymsp->TOP__ysyxSoCFull));
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCFull___024root___dump_triggers__act(VysyxSoCFull___024root* vlSelf);
#endif  // VL_DEBUG

void VysyxSoCFull___024root___eval_triggers__act(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.at(0U) = (((IData)(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__reset) 
                                       & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__bitrev____PVT__reset))) 
                                      | ((IData)(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__sck) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__bitrev____PVT__sck))));
    vlSelf->__VactTriggered.at(1U) = (((IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__reset) 
                                       & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__flash____PVT__reset))) 
                                      | ((IData)(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__sck) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__flash____PVT__sck))));
    vlSelf->__VactTriggered.at(2U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__sdram0____PVT__clk)));
    vlSelf->__VactTriggered.at(3U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__sdram2____PVT__clk)));
    vlSelf->__VactTriggered.at(4U) = (((IData)(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__ce_n) 
                                       & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__psram____PVT__ce_n))) 
                                      | ((IData)(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__sck) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__psram____PVT__sck))));
    vlSelf->__VactTriggered.at(5U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__sdram1____PVT__clk)));
    vlSelf->__VactTriggered.at(6U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__sdram3____PVT__clk)));
    vlSelf->__VactTriggered.at(7U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__clock) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__flash__flash_cmd_i____PVT__clock)));
    vlSelf->__VactTriggered.at(8U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__clock) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4xbar_1____PVT__clock)));
    vlSelf->__VactTriggered.at(9U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__clock) 
                                      & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lmrom____PVT__clock)));
    vlSelf->__VactTriggered.at(0xaU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__clock) 
                                        & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4ram____PVT__clock)));
    vlSelf->__VactTriggered.at(0xbU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__clock) 
                                        & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi42apb____PVT__clock)));
    vlSelf->__VactTriggered.at(0xcU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__clock) 
                                        & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank____PVT__clock)));
    vlSelf->__VactTriggered.at(0xdU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__clock) 
                                        & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4frag____PVT__clock)));
    vlSelf->__VactTriggered.at(0xeU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__clock) 
                                        & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu____PVT__clock)));
    vlSelf->__VactTriggered.at(0xfU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__clock) 
                                        & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lsdram_apb__msdram____PVT__clock)));
    vlSelf->__VactTriggered.at(0x10U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart____PVT__clock)));
    vlSelf->__VactTriggered.at(0x11U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lgpio__mgpio____PVT__clock)));
    vlSelf->__VactTriggered.at(0x12U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0____PVT__clock)));
    vlSelf->__VactTriggered.at(0x13U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_clk) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4ram__mem_ext____PVT__R0_clk)));
    vlSelf->__VactTriggered.at(0x14U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_clk) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4ram__mem_ext____PVT__W0_clk)));
    vlSelf->__VactTriggered.at(0x15U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q____PVT__clock)));
    vlSelf->__VactTriggered.at(0x16U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q____PVT__clock)));
    vlSelf->__VactTriggered.at(0x17U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q____PVT__clock)));
    vlSelf->__VactTriggered.at(0x18U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q____PVT__clock)));
    vlSelf->__VactTriggered.at(0x19U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q____PVT__clock)));
    vlSelf->__VactTriggered.at(0x1aU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap____PVT__clock)));
    vlSelf->__VactTriggered.at(0x1bU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1____PVT__clock)));
    vlSelf->__VactTriggered.at(0x1cU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2____PVT__clock)));
    vlSelf->__VactTriggered.at(0x1dU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3____PVT__clock)));
    vlSelf->__VactTriggered.at(0x1eU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4____PVT__clock)));
    vlSelf->__VactTriggered.at(0x1fU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5____PVT__clock)));
    vlSelf->__VactTriggered.at(0x20U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6____PVT__clock)));
    vlSelf->__VactTriggered.at(0x21U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7____PVT__clock)));
    vlSelf->__VactTriggered.at(0x22U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8____PVT__clock)));
    vlSelf->__VactTriggered.at(0x23U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9____PVT__clock)));
    vlSelf->__VactTriggered.at(0x24U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10____PVT__clock)));
    vlSelf->__VactTriggered.at(0x25U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11____PVT__clock)));
    vlSelf->__VactTriggered.at(0x26U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12____PVT__clock)));
    vlSelf->__VactTriggered.at(0x27U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13____PVT__clock)));
    vlSelf->__VactTriggered.at(0x28U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14____PVT__clock)));
    vlSelf->__VactTriggered.at(0x29U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15____PVT__clock)));
    vlSelf->__VactTriggered.at(0x2aU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16____PVT__clock)));
    vlSelf->__VactTriggered.at(0x2bU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17____PVT__clock)));
    vlSelf->__VactTriggered.at(0x2cU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18____PVT__clock)));
    vlSelf->__VactTriggered.at(0x2dU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19____PVT__clock)));
    vlSelf->__VactTriggered.at(0x2eU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20____PVT__clock)));
    vlSelf->__VactTriggered.at(0x2fU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21____PVT__clock)));
    vlSelf->__VactTriggered.at(0x30U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22____PVT__clock)));
    vlSelf->__VactTriggered.at(0x31U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23____PVT__clock)));
    vlSelf->__VactTriggered.at(0x32U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24____PVT__clock)));
    vlSelf->__VactTriggered.at(0x33U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25____PVT__clock)));
    vlSelf->__VactTriggered.at(0x34U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26____PVT__clock)));
    vlSelf->__VactTriggered.at(0x35U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27____PVT__clock)));
    vlSelf->__VactTriggered.at(0x36U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28____PVT__clock)));
    vlSelf->__VactTriggered.at(0x37U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29____PVT__clock)));
    vlSelf->__VactTriggered.at(0x38U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30____PVT__clock)));
    vlSelf->__VactTriggered.at(0x39U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31____PVT__clock)));
    vlSelf->__VactTriggered.at(0x3aU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4frag__deq_q____PVT__clock)));
    vlSelf->__VactTriggered.at(0x3bU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1____PVT__clock)));
    vlSelf->__VactTriggered.at(0x3cU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q____PVT__clock)));
    vlSelf->__VactTriggered.at(0x3dU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain____PVT__clock)));
    vlSelf->__VactTriggered.at(0x3eU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__clk) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter____PVT__clk)));
    vlSelf->__VactTriggered.at(0x3fU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__clk) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu____PVT__clk)));
    vlSelf->__VactTriggered.at(0x40U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__clk) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu____PVT__clk)));
    vlSelf->__VactTriggered.at(0x41U) = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_clk_i) 
                                          & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top____PVT__wb_clk_i))) 
                                         | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_rst_i) 
                                            & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top____PVT__wb_rst_i))));
    vlSelf->__VactTriggered.at(0x42U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__clock) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller____PVT__clock)));
    vlSelf->__VactTriggered.at(0x43U) = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__clk) 
                                          & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs____PVT__clk))) 
                                         | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_rst_i) 
                                            & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs____PVT__wb_rst_i))));
    vlSelf->__VactTriggered.at(0x44U) = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__clk_i) 
                                          & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__clk_i))) 
                                         | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__rst_i) 
                                            & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__rst_i))));
    vlSelf->__VactTriggered.at(0x45U) = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mi_sck) 
                                          & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__mi_sck))) 
                                         | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__rst_i) 
                                            & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__rst_i))));
    vlSelf->__VactTriggered.at(0x46U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__W0_clk) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext____PVT__W0_clk)));
    vlSelf->__VactTriggered.at(0x47U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__W0_clk) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext____PVT__W0_clk)));
    vlSelf->__VactTriggered.at(0x48U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__W0_clk) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext____PVT__W0_clk)));
    vlSelf->__VactTriggered.at(0x49U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__W0_clk) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext____PVT__W0_clk)));
    vlSelf->__VactTriggered.at(0x4aU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__W0_clk) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext____PVT__W0_clk)));
    vlSelf->__VactTriggered.at(0x4bU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__W0_clk) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext____PVT__W0_clk)));
    vlSelf->__VactTriggered.at(0x4cU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__clk) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile____PVT__clk)));
    vlSelf->__VactTriggered.at(0x4dU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__clk) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__regfile____PVT__clk)));
    vlSelf->__VactTriggered.at(0x4eU) = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__clk_i) 
                                          & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl____PVT__clk_i))) 
                                         | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__rst_i) 
                                            & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl____PVT__rst_i))));
    vlSelf->__VactTriggered.at(0x4fU) = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_in) 
                                          & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen____PVT__clk_in))) 
                                         | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__rst) 
                                            & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen____PVT__rst))));
    vlSelf->__VactTriggered.at(0x50U) = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__clk) 
                                          & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift____PVT__clk))) 
                                         | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rst) 
                                            & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift____PVT__rst))));
    vlSelf->__VactTriggered.at(0x51U) = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__clk) 
                                          & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver____PVT__clk))) 
                                         | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__wb_rst_i) 
                                            & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver____PVT__wb_rst_i))));
    vlSelf->__VactTriggered.at(0x52U) = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__clk) 
                                          & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter____PVT__clk))) 
                                         | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__wb_rst_i) 
                                            & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter____PVT__wb_rst_i))));
    vlSelf->__VactTriggered.at(0x53U) = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__clk) 
                                          & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR____PVT__clk))) 
                                         | ((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__rst_n)) 
                                            & (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR____PVT__rst_n)));
    vlSelf->__VactTriggered.at(0x54U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__clk) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR____PVT__clk)));
    vlSelf->__VactTriggered.at(0x55U) = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__clk) 
                                          & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW____PVT__clk))) 
                                         | ((~ (IData)(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__rst_n)) 
                                            & (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW____PVT__rst_n)));
    vlSelf->__VactTriggered.at(0x56U) = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__clk_i) 
                                          & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops____PVT__clk_i))) 
                                         | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__rst_i) 
                                            & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops____PVT__rst_i))));
    vlSelf->__VactTriggered.at(0x57U) = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__clk) 
                                          & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx____PVT__clk))) 
                                         | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__wb_rst_i) 
                                            & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx____PVT__wb_rst_i))));
    vlSelf->__VactTriggered.at(0x58U) = (((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__clk) 
                                          & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx____PVT__clk))) 
                                         | ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__wb_rst_i) 
                                            & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx____PVT__wb_rst_i))));
    vlSelf->__VactTriggered.at(0x59U) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__clk) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo____PVT__clk)));
    vlSelf->__VactTriggered.at(0x5aU) = ((IData)(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__clk) 
                                         & (~ (IData)(vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo____PVT__clk)));
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__bitrev____PVT__reset 
        = vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__reset;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__bitrev____PVT__sck 
        = vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__sck;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__flash____PVT__reset 
        = vlSymsp->TOP__ysyxSoCFull__flash.__PVT__reset;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__flash____PVT__sck 
        = vlSymsp->TOP__ysyxSoCFull__flash.__PVT__sck;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__sdram0____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__sdram2____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__psram____PVT__ce_n 
        = vlSymsp->TOP__ysyxSoCFull__psram.__PVT__ce_n;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__psram____PVT__sck 
        = vlSymsp->TOP__ysyxSoCFull__psram.__PVT__sck;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__sdram1____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__sdram3____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__flash__flash_cmd_i____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4xbar_1____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lmrom____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4ram____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi42apb____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4frag____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lsdram_apb__msdram____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lgpio__mgpio____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4ram__mem_ext____PVT__R0_clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4ram__mem_ext____PVT__W0_clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4frag__deq_q____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top____PVT__wb_clk_i 
        = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_clk_i;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top____PVT__wb_rst_i 
        = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_rst_i;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller____PVT__clock 
        = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__clock;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs____PVT__wb_rst_i 
        = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_rst_i;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__clk_i 
        = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__clk_i;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__rst_i 
        = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__rst_i;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__mi_sck 
        = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mi_sck;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext____PVT__W0_clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__W0_clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext____PVT__W0_clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__W0_clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext____PVT__W0_clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__W0_clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext____PVT__W0_clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__W0_clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext____PVT__W0_clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__W0_clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext____PVT__W0_clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__W0_clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__regfile____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl____PVT__clk_i 
        = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__clk_i;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl____PVT__rst_i 
        = vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__rst_i;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen____PVT__clk_in 
        = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_in;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen____PVT__rst 
        = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__rst;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift____PVT__rst 
        = vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rst;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver____PVT__wb_rst_i 
        = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__wb_rst_i;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter____PVT__wb_rst_i 
        = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__wb_rst_i;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR____PVT__rst_n 
        = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__rst_n;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW____PVT__rst_n 
        = vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__rst_n;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops____PVT__clk_i 
        = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__clk_i;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops____PVT__rst_i 
        = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__rst_i;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx____PVT__wb_rst_i 
        = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__wb_rst_i;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx____PVT__wb_rst_i 
        = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__wb_rst_i;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__clk;
    vlSelf->__Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo____PVT__clk 
        = vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        VysyxSoCFull___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void VysyxSoCFull___024root___nba_sequent__TOP__0(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___nba_sequent__TOP__0\n"); );
    // Body
    vlSelf->externalPins_gpio_out = vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_out;
    vlSelf->externalPins_gpio_seg_0 = vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_0;
    vlSelf->externalPins_gpio_seg_1 = vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_1;
    vlSelf->externalPins_gpio_seg_2 = vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_2;
    vlSelf->externalPins_gpio_seg_3 = vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_3;
    vlSelf->externalPins_gpio_seg_4 = vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_4;
    vlSelf->externalPins_gpio_seg_5 = vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_5;
    vlSelf->externalPins_gpio_seg_6 = vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_6;
    vlSelf->externalPins_gpio_seg_7 = vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_7;
}

VL_INLINE_OPT void VysyxSoCFull___024root___nba_comb__TOP__0(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___nba_comb__TOP__0\n"); );
    // Body
    vlSelf->externalPins_uart_tx = vlSymsp->TOP__ysyxSoCFull.externalPins_uart_tx;
}

void VysyxSoCFull_ysyx_24110012_ifu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu__0(VysyxSoCFull_ysyx_24110012_ifu* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__0(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_ysyx_24110012_idu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_idu__0(VysyxSoCFull_ysyx_24110012_idu* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__1(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_ysyx_24110012_exu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__0(VysyxSoCFull_ysyx_24110012_exu* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__2(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_AXI4MROM___nba_sequent__TOP__ysyxSoCFull__asic__lmrom__0(VysyxSoCFull_AXI4MROM* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__0(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_sdram_axi_core__S64___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCFull_sdram_axi_core__S64* vlSelf);
void VysyxSoCFull_sdram_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0(VysyxSoCFull_sdram_top_apb* vlSelf);
void VysyxSoCFull_APBSDRAM___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__0(VysyxSoCFull_APBSDRAM* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__1(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__0(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0(VysyxSoCFull_uart_receiver* vlSelf);
void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_spi_clgen___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0(VysyxSoCFull_spi_clgen* vlSelf);
void VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0(VysyxSoCFull_spi_top* vlSelf);
void VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__0(VysyxSoCFull_spi_top_apb* vlSelf);
void VysyxSoCFull_APBSPI___nba_sequent__TOP__ysyxSoCFull__asic__lspi__0(VysyxSoCFull_APBSPI* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__2(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__1(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__0(VysyxSoCFull_flash* vlSelf);
void VysyxSoCFull_raminfr___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0(VysyxSoCFull_raminfr* vlSelf);
void VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__1(VysyxSoCFull_flash* vlSelf);
void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__1(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_uart_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__0(VysyxSoCFull_uart_top_apb* vlSelf);
void VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__1(VysyxSoCFull_uart_receiver* vlSelf);
void VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10___nba_sequent__TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain__0(VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10* vlSelf);
void VysyxSoCFull_SynchronizerShiftReg_w1_d10___nba_sequent__TOP__ysyxSoCFull__asic__cpu_reset_chain__0(VysyxSoCFull_SynchronizerShiftReg_w1_d10* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__3(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_CPU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__0(VysyxSoCFull_CPU* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__3(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_uart_tfifo___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCFull_uart_tfifo* vlSelf);
void VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0(VysyxSoCFull_uart_transmitter* vlSelf);
void VysyxSoCFull_bitrev___nba_sequent__TOP__ysyxSoCFull__bitrev__0(VysyxSoCFull_bitrev* vlSelf);
void VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__1(VysyxSoCFull_uart_transmitter* vlSelf);
void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__2(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_spi_shift___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0(VysyxSoCFull_spi_shift* vlSelf);
void VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__1(VysyxSoCFull_spi_top* vlSelf);
void VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__1(VysyxSoCFull_spi_top_apb* vlSelf);
void VysyxSoCFull_APBSPI___nba_sequent__TOP__ysyxSoCFull__asic__lspi__1(VysyxSoCFull_APBSPI* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__4(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__2(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__2(VysyxSoCFull_spi_top* vlSelf);
void VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__2(VysyxSoCFull_spi_top_apb* vlSelf);
void VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0(VysyxSoCFull_PSRAM_READER* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_psram___nba_sequent__TOP__ysyxSoCFull__psram__0(VysyxSoCFull_psram* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__3(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_sdram___nba_sequent__TOP__ysyxSoCFull__sdram0__0(VysyxSoCFull_sdram* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__4(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_sdram___nba_sequent__TOP__ysyxSoCFull__sdram2__0(VysyxSoCFull_sdram* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__5(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_sdram__C1___nba_sequent__TOP__ysyxSoCFull__sdram1__0(VysyxSoCFull_sdram__C1* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__6(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_sdram__C1___nba_sequent__TOP__ysyxSoCFull__sdram3__0(VysyxSoCFull_sdram__C1* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__7(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_raminfr___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0(VysyxSoCFull_raminfr* vlSelf);
void VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__0(VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__4(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__0(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_sdram_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__1(VysyxSoCFull_sdram_top_apb* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__0(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__1(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__2(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__3(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__4(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__5(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__6(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__7(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__8(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__9(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__10(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__11(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__12(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__13(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__14(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__15(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_xip_controller___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller__0(VysyxSoCFull_xip_controller* vlSelf);
void VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__3(VysyxSoCFull_spi_top_apb* vlSelf);
void VysyxSoCFull_APBSPI___nba_sequent__TOP__ysyxSoCFull__asic__lspi__2(VysyxSoCFull_APBSPI* vlSelf);
void VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__3(VysyxSoCFull_spi_top* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__5(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_PSRAM_WRITER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0(VysyxSoCFull_PSRAM_WRITER* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__1(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__5(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_ram_2x3___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext__0(VysyxSoCFull_ram_2x3* vlSelf);
void VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__1(VysyxSoCFull_PSRAM_READER* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__2(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_psram_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__0(VysyxSoCFull_psram_top_apb* vlSelf);
void VysyxSoCFull_APBPSRAM___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__0(VysyxSoCFull_APBPSRAM* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__6(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleW___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__0(VysyxSoCFull_Queue1_AXI4BundleW* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__1(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__7(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar__0(VysyxSoCFull_AXI4Xbar* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__8(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_CPU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__1(VysyxSoCFull_CPU* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__6(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__16(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__17(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__18(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__19(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__20(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__21(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__22(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__23(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__24(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__25(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__26(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__27(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__28(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__29(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__30(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31__0(VysyxSoCFull_Queue1_BundleMap* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__31(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__3(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_ram_2x39___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext__0(VysyxSoCFull_ram_2x39* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__4(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_ysyx_24110012_arbiter___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__0(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__7(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_ram_2x6___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext__0(VysyxSoCFull_ram_2x6* vlSelf);
void VysyxSoCFull_mem_2048x32___nba_sequent__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0(VysyxSoCFull_mem_2048x32* vlSelf);
void VysyxSoCFull_ysyx_24110012_lsu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu__0(VysyxSoCFull_ysyx_24110012_lsu* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__8(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__0(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_uart_rfifo__Fb___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCFull_uart_rfifo__Fb* vlSelf);
void VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__2(VysyxSoCFull_uart_receiver* vlSelf);
void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__3(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_ram_2x36___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext__0(VysyxSoCFull_ram_2x36* vlSelf);
void VysyxSoCFull_Queue2_UInt3___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0(VysyxSoCFull_Queue2_UInt3* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__1(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleAR___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q__0(VysyxSoCFull_Queue1_AXI4BundleAR* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__2(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__9(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar__1(VysyxSoCFull_AXI4Xbar* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__10(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_CPU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__2(VysyxSoCFull_CPU* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__9(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_ram_2x47___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext__0(VysyxSoCFull_ram_2x47* vlSelf);
void VysyxSoCFull_ram_2x47___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext__0(VysyxSoCFull_ram_2x47* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleAW___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__3(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__11(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar__2(VysyxSoCFull_AXI4Xbar* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__12(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_CPU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__3(VysyxSoCFull_CPU* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__10(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_ysyx_24110012_RegisterFile__pi1___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__regfile__0(VysyxSoCFull_ysyx_24110012_RegisterFile__pi1* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__11(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_AXI4RAM___nba_sequent__TOP__ysyxSoCFull__asic__axi4ram__0(VysyxSoCFull_AXI4RAM* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__13(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4ToAPB___nba_sequent__TOP__ysyxSoCFull__asic__axi42apb__0(VysyxSoCFull_AXI4ToAPB* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__14(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__0(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_apb_delayer___nba_sequent__TOP__ysyxSoCFull__asic__apbdelay_delayer__0(VysyxSoCFull_apb_delayer* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__15(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleB___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__0(VysyxSoCFull_Queue2_AXI4BundleB* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__1(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__16(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleR___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__0(VysyxSoCFull_Queue2_AXI4BundleR* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__2(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__17(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleW___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__0(VysyxSoCFull_Queue2_AXI4BundleW* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__3(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__18(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleAW___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__0(VysyxSoCFull_Queue2_AXI4BundleAW* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__4(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__19(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleAR___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__0(VysyxSoCFull_Queue2_AXI4BundleAR* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__5(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__20(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_flash_cmd___nba_sequent__TOP__ysyxSoCFull__flash__flash_cmd_i__0(VysyxSoCFull_flash_cmd* vlSelf);
void VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__2(VysyxSoCFull_flash* vlSelf);
void VysyxSoCFull_uart_sync_flops__Iz1___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops__0(VysyxSoCFull_uart_sync_flops__Iz1* vlSelf);
void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__4(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_uart_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__1(VysyxSoCFull_uart_top_apb* vlSelf);
void VysyxSoCFull_gpio_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lgpio__mgpio__0(VysyxSoCFull_gpio_top_apb* vlSelf);
void VysyxSoCFull_APBGPIO___nba_sequent__TOP__ysyxSoCFull__asic__lgpio__0(VysyxSoCFull_APBGPIO* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__21(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__8(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_mem_2048x32___nba_sequent__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__1(VysyxSoCFull_mem_2048x32* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__32(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__5(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__3(VysyxSoCFull_uart_receiver* vlSelf);
void VysyxSoCFull_uart_rfifo__Fb___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__1(VysyxSoCFull_uart_rfifo__Fb* vlSelf);
void VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__2(VysyxSoCFull_uart_transmitter* vlSelf);
void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__6(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__4(VysyxSoCFull_uart_receiver* vlSelf);
void VysyxSoCFull_uart_tfifo___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__1(VysyxSoCFull_uart_tfifo* vlSelf);
void VysyxSoCFull_raminfr___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0(VysyxSoCFull_raminfr* vlSelf);
void VysyxSoCFull_uart_tfifo___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCFull_uart_tfifo* vlSelf);
void VysyxSoCFull_uart_transmitter___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0(VysyxSoCFull_uart_transmitter* vlSelf);
void VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__3(VysyxSoCFull_uart_transmitter* vlSelf);
void VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__7(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_flash___nba_comb__TOP__ysyxSoCFull__flash__0(VysyxSoCFull_flash* vlSelf);
void VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__4(VysyxSoCFull_spi_top* vlSelf);
void VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__5(VysyxSoCFull_spi_top* vlSelf);
void VysyxSoCFull_spi_shift___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0(VysyxSoCFull_spi_shift* vlSelf);
void VysyxSoCFull_spi_top___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0(VysyxSoCFull_spi_top* vlSelf);
void VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__0(VysyxSoCFull_spi_top_apb* vlSelf);
void VysyxSoCFull_APBSPI___nba_comb__TOP__ysyxSoCFull__asic__lspi__0(VysyxSoCFull_APBSPI* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__0(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__0(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_bitrev___nba_comb__TOP__ysyxSoCFull__bitrev__0(VysyxSoCFull_bitrev* vlSelf);
void VysyxSoCFull_flash___nba_comb__TOP__ysyxSoCFull__flash__1(VysyxSoCFull_flash* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__9(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_sdram_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__2(VysyxSoCFull_sdram_top_apb* vlSelf);
void VysyxSoCFull_APBSDRAM___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__1(VysyxSoCFull_APBSDRAM* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__22(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__1(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__1(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__0(VysyxSoCFull_APBSDRAM* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__2(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__2(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__1(VysyxSoCFull_APBSDRAM* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__12(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__13(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__1(VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__0(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__4(VysyxSoCFull_spi_top_apb* vlSelf);
void VysyxSoCFull_spi_top___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__1(VysyxSoCFull_spi_top* vlSelf);
void VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__2(VysyxSoCFull_PSRAM_READER* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__5(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__1(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__6(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__0(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__0(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__1(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_raminfr___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0(VysyxSoCFull_raminfr* vlSelf);
void VysyxSoCFull_uart_rfifo__Fb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCFull_uart_rfifo__Fb* vlSelf);
void VysyxSoCFull_uart_receiver___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0(VysyxSoCFull_uart_receiver* vlSelf);
void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__1(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__2(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_ram_2x3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext__0(VysyxSoCFull_ram_2x3* vlSelf);
void VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0(VysyxSoCFull_Queue2_UInt3* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__0(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__1(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__2(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__2(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__3(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__14(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__15(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_ysyx_24110012_RegisterFile__pi1___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__regfile__0(VysyxSoCFull_ysyx_24110012_RegisterFile__pi1* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__4(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_ysyx_24110012_idu___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_idu__0(VysyxSoCFull_ysyx_24110012_idu* vlSelf);
void VysyxSoCFull_ysyx_24110012_exu___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__0(VysyxSoCFull_ysyx_24110012_exu* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__5(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_ysyx_24110012_alu___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__0(VysyxSoCFull_ysyx_24110012_alu* vlSelf);
void VysyxSoCFull_logicer___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer__0(VysyxSoCFull_logicer* vlSelf);
void VysyxSoCFull_comparator___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator__0(VysyxSoCFull_comparator* vlSelf);
void VysyxSoCFull_adder___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder__0(VysyxSoCFull_adder* vlSelf);
void VysyxSoCFull_shifter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter__0(VysyxSoCFull_shifter* vlSelf);
void VysyxSoCFull_ysyx_24110012_alu___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__1(VysyxSoCFull_ysyx_24110012_alu* vlSelf);
void VysyxSoCFull_ysyx_24110012_exu___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__1(VysyxSoCFull_ysyx_24110012_exu* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__6(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_ram_2x6___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext__0(VysyxSoCFull_ram_2x6* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleB___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__0(VysyxSoCFull_Queue2_AXI4BundleB* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__0(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__3(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__1(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ram_2x39___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext__0(VysyxSoCFull_ram_2x39* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleR___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__0(VysyxSoCFull_Queue2_AXI4BundleR* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__1(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__4(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__2(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ram_2x36___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext__0(VysyxSoCFull_ram_2x36* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleW___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__0(VysyxSoCFull_Queue2_AXI4BundleW* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__2(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__5(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_ram_2x47___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext__0(VysyxSoCFull_ram_2x47* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__0(VysyxSoCFull_Queue2_AXI4BundleAW* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__3(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__6(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_ram_2x47___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext__0(VysyxSoCFull_ram_2x47* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleAR___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__0(VysyxSoCFull_Queue2_AXI4BundleAR* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__4(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__7(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__0(VysyxSoCFull_AXI4ToAPB* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__8(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__5(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleW___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__1(VysyxSoCFull_Queue1_AXI4BundleW* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__4(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleAR___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q__1(VysyxSoCFull_Queue1_AXI4BundleAR* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__5(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__23(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__33(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__24(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__2(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__25(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__6(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleAW___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__1(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__6(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__26(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__34(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__27(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__3(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__28(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__7(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__3(VysyxSoCFull_flash* vlSelf);
void VysyxSoCFull_mem_2048x32___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0(VysyxSoCFull_mem_2048x32* vlSelf);
void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__0(VysyxSoCFull_AXI4RAM* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__35(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__36(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__37(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__38(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__39(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__40(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__41(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__42(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__43(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__44(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__45(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__46(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__47(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__48(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__49(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__50(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__51(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__52(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__53(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__54(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__55(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__56(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__57(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__58(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__59(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__60(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__61(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__62(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__63(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__64(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__65(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__66(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__3(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_uart_transmitter___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__1(VysyxSoCFull_uart_transmitter* vlSelf);
void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__4(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__0(VysyxSoCFull_uart_top_apb* vlSelf);
void VysyxSoCFull_APBUart16550___nba_comb__TOP__ysyxSoCFull__asic__luart__0(VysyxSoCFull_APBUart16550* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__9(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__3(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__5(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__6(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_spi_shift___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__1(VysyxSoCFull_spi_shift* vlSelf);
void VysyxSoCFull_bitrev___nba_comb__TOP__ysyxSoCFull__bitrev__1(VysyxSoCFull_bitrev* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__4(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_flash___nba_comb__TOP__ysyxSoCFull__flash__2(VysyxSoCFull_flash* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__5(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0(VysyxSoCFull_sdram_top_apb* vlSelf);
void VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCFull_sdram_axi_core__S64* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__3(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__7(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__0(VysyxSoCFull_CPU* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__10(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar__0(VysyxSoCFull_AXI4Xbar* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__11(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__0(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__12(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__2(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__13(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__4(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__8(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__1(VysyxSoCFull_CPU* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__14(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar__1(VysyxSoCFull_AXI4Xbar* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__15(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__1(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__0(VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__9(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__3(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__16(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__3(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__17(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__4(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__18(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__4(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__19(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__2(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__20(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar__2(VysyxSoCFull_AXI4Xbar* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__21(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__2(VysyxSoCFull_CPU* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__10(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__1(VysyxSoCFull_AXI4ToAPB* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__22(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__6(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_apb_delayer___nba_comb__TOP__ysyxSoCFull__asic__apbdelay_delayer__0(VysyxSoCFull_apb_delayer* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__23(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__0(VysyxSoCFull_APBFanout* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__24(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_APBVGA___nba_comb__TOP__ysyxSoCFull__asic__lvga__0(VysyxSoCFull_APBVGA* vlSelf);
void VysyxSoCFull_APBKeyboard___nba_comb__TOP__ysyxSoCFull__asic__lkeyboard__0(VysyxSoCFull_APBKeyboard* vlSelf);
void VysyxSoCFull_APBSPI___nba_comb__TOP__ysyxSoCFull__asic__lspi__1(VysyxSoCFull_APBSPI* vlSelf);
void VysyxSoCFull_APBGPIO___nba_comb__TOP__ysyxSoCFull__asic__lgpio__0(VysyxSoCFull_APBGPIO* vlSelf);
void VysyxSoCFull_APBUart16550___nba_comb__TOP__ysyxSoCFull__asic__luart__1(VysyxSoCFull_APBUart16550* vlSelf);
void VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__2(VysyxSoCFull_APBSDRAM* vlSelf);
void VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__0(VysyxSoCFull_APBPSRAM* vlSelf);
void VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__1(VysyxSoCFull_spi_top_apb* vlSelf);
void VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__0(VysyxSoCFull_psram_top_apb* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__3(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__25(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__5(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__4(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__26(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__6(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__1(VysyxSoCFull_AXI4RAM* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__27(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__7(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__6(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__28(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_APBSPI___nba_comb__TOP__ysyxSoCFull__asic__lspi__2(VysyxSoCFull_APBSPI* vlSelf);
void VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__2(VysyxSoCFull_spi_top_apb* vlSelf);
void VysyxSoCFull_spi_top___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__2(VysyxSoCFull_spi_top* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleAR___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q__0(VysyxSoCFull_Queue1_AXI4BundleAR* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__5(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__29(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__0(VysyxSoCFull_Queue1_AXI4BundleW* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__6(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__30(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__7(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__31(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__5(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__32(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__2(VysyxSoCFull_AXI4RAM* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__7(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleW___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__1(VysyxSoCFull_Queue2_AXI4BundleW* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__7(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__11(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__6(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__33(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__8(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__34(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__8(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__35(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar__3(VysyxSoCFull_AXI4Xbar* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__36(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__3(VysyxSoCFull_CPU* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__7(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__9(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__37(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__8(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__3(VysyxSoCFull_AXI4RAM* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__38(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__8(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__39(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__10(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__40(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__9(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__41(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar__4(VysyxSoCFull_AXI4Xbar* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__42(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__4(VysyxSoCFull_CPU* vlSelf);
void VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__5(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__12(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__2(VysyxSoCFull_AXI4ToAPB* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__43(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_apb_delayer___nba_comb__TOP__ysyxSoCFull__asic__apbdelay_delayer__1(VysyxSoCFull_apb_delayer* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__44(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__1(VysyxSoCFull_APBFanout* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__45(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_APBVGA___nba_comb__TOP__ysyxSoCFull__asic__lvga__1(VysyxSoCFull_APBVGA* vlSelf);
void VysyxSoCFull_APBKeyboard___nba_comb__TOP__ysyxSoCFull__asic__lkeyboard__1(VysyxSoCFull_APBKeyboard* vlSelf);
void VysyxSoCFull_APBGPIO___nba_comb__TOP__ysyxSoCFull__asic__lgpio__1(VysyxSoCFull_APBGPIO* vlSelf);
void VysyxSoCFull_APBSPI___nba_comb__TOP__ysyxSoCFull__asic__lspi__3(VysyxSoCFull_APBSPI* vlSelf);
void VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__3(VysyxSoCFull_APBSDRAM* vlSelf);
void VysyxSoCFull_APBUart16550___nba_comb__TOP__ysyxSoCFull__asic__luart__2(VysyxSoCFull_APBUart16550* vlSelf);
void VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__1(VysyxSoCFull_APBPSRAM* vlSelf);
void VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__3(VysyxSoCFull_spi_top_apb* vlSelf);
void VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__1(VysyxSoCFull_sdram_top_apb* vlSelf);
void VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__1(VysyxSoCFull_psram_top_apb* vlSelf);
void VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__1(VysyxSoCFull_sdram_axi_core__S64* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__1(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0(VysyxSoCFull_PSRAM_WRITER* vlSelf);
void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__3(VysyxSoCFull_AXI4ToAPB* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__46(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_apb_delayer___nba_comb__TOP__ysyxSoCFull__asic__apbdelay_delayer__2(VysyxSoCFull_apb_delayer* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__47(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__2(VysyxSoCFull_APBFanout* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__48(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_APBVGA___nba_comb__TOP__ysyxSoCFull__asic__lvga__2(VysyxSoCFull_APBVGA* vlSelf);
void VysyxSoCFull_APBKeyboard___nba_comb__TOP__ysyxSoCFull__asic__lkeyboard__2(VysyxSoCFull_APBKeyboard* vlSelf);
void VysyxSoCFull_APBGPIO___nba_comb__TOP__ysyxSoCFull__asic__lgpio__2(VysyxSoCFull_APBGPIO* vlSelf);
void VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__2(VysyxSoCFull_APBPSRAM* vlSelf);
void VysyxSoCFull_APBSPI___nba_comb__TOP__ysyxSoCFull__asic__lspi__4(VysyxSoCFull_APBSPI* vlSelf);
void VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__4(VysyxSoCFull_APBSDRAM* vlSelf);
void VysyxSoCFull_APBUart16550___nba_comb__TOP__ysyxSoCFull__asic__luart__3(VysyxSoCFull_APBUart16550* vlSelf);
void VysyxSoCFull_gpio_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lgpio__mgpio__0(VysyxSoCFull_gpio_top_apb* vlSelf);
void VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__2(VysyxSoCFull_psram_top_apb* vlSelf);
void VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__4(VysyxSoCFull_spi_top_apb* vlSelf);
void VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__2(VysyxSoCFull_sdram_top_apb* vlSelf);
void VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__1(VysyxSoCFull_uart_top_apb* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__2(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_xip_controller___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller__0(VysyxSoCFull_xip_controller* vlSelf);
void VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__2(VysyxSoCFull_sdram_axi_core__S64* vlSelf);
void VysyxSoCFull_APBUart16550___nba_comb__TOP__ysyxSoCFull__asic__luart__4(VysyxSoCFull_APBUart16550* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__49(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__9(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__50(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__11(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__51(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__10(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__52(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar__5(VysyxSoCFull_AXI4Xbar* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__53(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__5(VysyxSoCFull_CPU* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__13(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__6(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__14(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__11(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__54(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__12(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__55(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__10(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__56(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__4(VysyxSoCFull_AXI4RAM* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__9(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_AXI4MROM___nba_comb__TOP__ysyxSoCFull__asic__lmrom__0(VysyxSoCFull_AXI4MROM* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleAR___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__1(VysyxSoCFull_Queue2_AXI4BundleAR* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__13(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__57(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__12(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__58(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__14(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__59(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__11(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__60(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__1(VysyxSoCFull_Queue2_UInt3* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__10(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__5(VysyxSoCFull_AXI4RAM* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__1(VysyxSoCFull_Queue2_AXI4BundleAW* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__15(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__61(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__13(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__62(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar__6(VysyxSoCFull_AXI4Xbar* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__63(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__6(VysyxSoCFull_CPU* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__15(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__14(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__64(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar__7(VysyxSoCFull_AXI4Xbar* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__65(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__7(VysyxSoCFull_CPU* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__16(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__7(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__17(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__12(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__16(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__17(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__66(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__15(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__67(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar__8(VysyxSoCFull_AXI4Xbar* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__68(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__8(VysyxSoCFull_CPU* vlSelf);
void VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__1(VysyxSoCFull_PSRAM_WRITER* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__3(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__3(VysyxSoCFull_APBFanout* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__69(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_apb_delayer___nba_comb__TOP__ysyxSoCFull__asic__apbdelay_delayer__3(VysyxSoCFull_apb_delayer* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__70(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__4(VysyxSoCFull_AXI4ToAPB* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__71(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__11(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleB___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__1(VysyxSoCFull_Queue2_AXI4BundleB* vlSelf);
void VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__3(VysyxSoCFull_sdram_top_apb* vlSelf);
void VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__3(VysyxSoCFull_sdram_axi_core__S64* vlSelf);
void VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__2(VysyxSoCFull_uart_top_apb* vlSelf);
void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__8(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_uart_transmitter___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__2(VysyxSoCFull_uart_transmitter* vlSelf);
void VysyxSoCFull_uart_receiver___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__1(VysyxSoCFull_uart_receiver* vlSelf);
void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__9(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__3(VysyxSoCFull_uart_top_apb* vlSelf);
void VysyxSoCFull_APBUart16550___nba_comb__TOP__ysyxSoCFull__asic__luart__5(VysyxSoCFull_APBUart16550* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__72(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__4(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__5(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__3(VysyxSoCFull_psram_top_apb* vlSelf);
void VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__3(VysyxSoCFull_APBPSRAM* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__73(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__7(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_xip_controller___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller__1(VysyxSoCFull_xip_controller* vlSelf);
void VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__4(VysyxSoCFull_sdram_axi_core__S64* vlSelf);
void VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__4(VysyxSoCFull_sdram_top_apb* vlSelf);
void VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__5(VysyxSoCFull_APBSDRAM* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__74(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__8(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_sdram___nba_comb__TOP__ysyxSoCFull__sdram0__0(VysyxSoCFull_sdram* vlSelf);
void VysyxSoCFull_sdram__C1___nba_comb__TOP__ysyxSoCFull__sdram1__0(VysyxSoCFull_sdram__C1* vlSelf);
void VysyxSoCFull_sdram___nba_comb__TOP__ysyxSoCFull__sdram2__0(VysyxSoCFull_sdram* vlSelf);
void VysyxSoCFull_sdram__C1___nba_comb__TOP__ysyxSoCFull__sdram3__0(VysyxSoCFull_sdram__C1* vlSelf);
void VysyxSoCFull_ysyx_24110012_lsu___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu__0(VysyxSoCFull_ysyx_24110012_lsu* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__18(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__13(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__75(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__18(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__14(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__76(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__12(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__16(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__77(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__19(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__78(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__20(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__79(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__2(VysyxSoCFull_Queue2_UInt3* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__15(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__17(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__80(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__21(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__81(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__16(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__82(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__13(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__8(VysyxSoCFull_ysyx_24110012_arbiter* vlSelf);
void VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__19(VysyxSoCFull_ysyx_24110012* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__6(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__4(VysyxSoCFull_psram_top_apb* vlSelf);
void VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__4(VysyxSoCFull_APBPSRAM* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__83(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__9(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__7(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__5(VysyxSoCFull_psram_top_apb* vlSelf);
void VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__5(VysyxSoCFull_APBPSRAM* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__84(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__5(VysyxSoCFull_sdram_top_apb* vlSelf);
void VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__5(VysyxSoCFull_sdram_axi_core__S64* vlSelf);
void VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__4(VysyxSoCFull_uart_top_apb* vlSelf);
void VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__10(VysyxSoCFull_uart_regs* vlSelf);
void VysyxSoCFull_uart_transmitter___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__3(VysyxSoCFull_uart_transmitter* vlSelf);
void VysyxSoCFull_uart_tfifo___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__1(VysyxSoCFull_uart_tfifo* vlSelf);
void VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__4(VysyxSoCFull_APBFanout* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__85(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_apb_delayer___nba_comb__TOP__ysyxSoCFull__asic__apbdelay_delayer__4(VysyxSoCFull_apb_delayer* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__86(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__5(VysyxSoCFull_AXI4ToAPB* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__87(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__14(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleR___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__1(VysyxSoCFull_Queue2_AXI4BundleR* vlSelf);
void VysyxSoCFull_PSRAM_READER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0(VysyxSoCFull_PSRAM_READER* vlSelf);
void VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__2(VysyxSoCFull_PSRAM_WRITER* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__17(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__22(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__88(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__18(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleAR___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q__1(VysyxSoCFull_Queue1_AXI4BundleAR* vlSelf);
void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__6(VysyxSoCFull_AXI4RAM* vlSelf);
void VysyxSoCFull_AXI4MROM___nba_comb__TOP__ysyxSoCFull__asic__lmrom__1(VysyxSoCFull_AXI4MROM* vlSelf);
void VysyxSoCFull_MROMHelper___nba_comb__TOP__ysyxSoCFull__asic__lmrom__mrom__0(VysyxSoCFull_MROMHelper* vlSelf);
void VysyxSoCFull_AXI4MROM___nba_comb__TOP__ysyxSoCFull__asic__lmrom__2(VysyxSoCFull_AXI4MROM* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleAR___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__2(VysyxSoCFull_Queue2_AXI4BundleAR* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__18(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__89(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__15(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__19(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__10(VysyxSoCFull_ysyxSoCFull* vlSelf);
void VysyxSoCFull_psram___nba_comb__TOP__ysyxSoCFull__psram__0(VysyxSoCFull_psram* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__90(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__6(VysyxSoCFull_APBPSRAM* vlSelf);
void VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__6(VysyxSoCFull_psram_top_apb* vlSelf);
void VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__8(VysyxSoCFull_EF_PSRAM_CTRL_wb* vlSelf);
void VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__5(VysyxSoCFull_APBFanout* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__91(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_apb_delayer___nba_comb__TOP__ysyxSoCFull__asic__apbdelay_delayer__5(VysyxSoCFull_apb_delayer* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__92(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__6(VysyxSoCFull_AXI4ToAPB* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__93(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__16(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__6(VysyxSoCFull_sdram_axi_core__S64* vlSelf);
void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__7(VysyxSoCFull_AXI4RAM* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__94(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__2(VysyxSoCFull_Queue2_AXI4BundleAW* vlSelf);
void VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__3(VysyxSoCFull_Queue2_UInt3* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__20(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleR___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__2(VysyxSoCFull_Queue2_AXI4BundleR* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleB___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__2(VysyxSoCFull_Queue2_AXI4BundleB* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__21(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__95(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__23(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__96(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__19(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__22(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__23(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__20(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__1(VysyxSoCFull_Queue1_AXI4BundleW* vlSelf);
void VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__4(VysyxSoCFull_Queue2_UInt3* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__24(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__97(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__17(VysyxSoCFull_AXI4Buffer* vlSelf);
void VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__8(VysyxSoCFull_AXI4RAM* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__98(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_Queue2_AXI4BundleW___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__2(VysyxSoCFull_Queue2_AXI4BundleW* vlSelf);
void VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__25(VysyxSoCFull_AXI4Xbar_1* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__99(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__24(VysyxSoCFull_AXI4UserYanker* vlSelf);
void VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__100(VysyxSoCFull_ysyxSoCASIC* vlSelf);
void VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__21(VysyxSoCFull_AXI4Fragmenter* vlSelf);
void VysyxSoCFull_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__1(VysyxSoCFull_Queue1_AXI4BundleAW* vlSelf);

void VysyxSoCFull___024root___eval_nba(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___eval_nba\n"); );
    // Body
    if (vlSelf->__VnbaTriggered.at(0x3fU)) {
        VysyxSoCFull_ysyx_24110012_ifu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu));
        vlSelf->__Vm_traceActivity[2U] = 1U;
        VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
        VysyxSoCFull_ysyx_24110012_idu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_idu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu));
        VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
        VysyxSoCFull_ysyx_24110012_exu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu));
        VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__2((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if (vlSelf->__VnbaTriggered.at(9U)) {
        VysyxSoCFull_AXI4MROM___nba_sequent__TOP__ysyxSoCFull__asic__lmrom__0((&vlSymsp->TOP__ysyxSoCFull__asic__lmrom));
        vlSelf->__Vm_traceActivity[3U] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__0((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (vlSelf->__VnbaTriggered.at(0x4eU)) {
        VysyxSoCFull_sdram_axi_core__S64___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl));
        vlSelf->__Vm_traceActivity[4U] = 1U;
        VysyxSoCFull_sdram_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram));
        VysyxSoCFull_APBSDRAM___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__0((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__1((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__0((&vlSymsp->TOP__ysyxSoCFull));
    }
    if (vlSelf->__VnbaTriggered.at(0x51U)) {
        VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver));
        vlSelf->__Vm_traceActivity[5U] = 1U;
        VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
    }
    if (vlSelf->__VnbaTriggered.at(0x4fU)) {
        VysyxSoCFull_spi_clgen___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen));
        vlSelf->__Vm_traceActivity[6U] = 1U;
        VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top));
        VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi));
        VysyxSoCFull_APBSPI___nba_sequent__TOP__ysyxSoCFull__asic__lspi__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__2((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__1((&vlSymsp->TOP__ysyxSoCFull));
        VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__0((&vlSymsp->TOP__ysyxSoCFull__flash));
    }
    if (vlSelf->__VnbaTriggered.at(0x59U)) {
        VysyxSoCFull_raminfr___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo));
        vlSelf->__Vm_traceActivity[7U] = 1U;
    }
    if (vlSelf->__VnbaTriggered.at(1U)) {
        VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__1((&vlSymsp->TOP__ysyxSoCFull__flash));
        vlSelf->__Vm_traceActivity[8U] = 1U;
    }
    if (vlSelf->__VnbaTriggered.at(0x43U)) {
        VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__1((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
        vlSelf->__Vm_traceActivity[9U] = 1U;
        VysyxSoCFull_uart_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart));
        VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__1((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver));
    }
    if (vlSelf->__VnbaTriggered.at(0x3dU)) {
        VysyxSoCFull_NonSyncResetSynchronizerPrimitiveShiftReg_d10___nba_sequent__TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain));
        vlSelf->__Vm_traceActivity[0xaU] = 1U;
        VysyxSoCFull_SynchronizerShiftReg_w1_d10___nba_sequent__TOP__ysyxSoCFull__asic__cpu_reset_chain__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__3((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_CPU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu));
        VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__3((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if (vlSelf->__VnbaTriggered.at(0x57U)) {
        VysyxSoCFull_uart_tfifo___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx));
        vlSelf->__Vm_traceActivity[0xbU] = 1U;
        VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter));
    }
    if (vlSelf->__VnbaTriggered.at(0U)) {
        VysyxSoCFull_bitrev___nba_sequent__TOP__ysyxSoCFull__bitrev__0((&vlSymsp->TOP__ysyxSoCFull__bitrev));
        vlSelf->__Vm_traceActivity[0xcU] = 1U;
    }
    if (vlSelf->__VnbaTriggered.at(0x52U)) {
        VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__1((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter));
        vlSelf->__Vm_traceActivity[0xdU] = 1U;
        VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__2((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
    }
    if (vlSelf->__VnbaTriggered.at(0x50U)) {
        VysyxSoCFull_spi_shift___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift));
        vlSelf->__Vm_traceActivity[0xeU] = 1U;
        VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__1((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top));
        VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__1((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi));
        VysyxSoCFull_APBSPI___nba_sequent__TOP__ysyxSoCFull__asic__lspi__1((&vlSymsp->TOP__ysyxSoCFull__asic__lspi));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__4((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__2((&vlSymsp->TOP__ysyxSoCFull));
    }
    if (vlSelf->__VnbaTriggered.at(0x41U)) {
        VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__2((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top));
        vlSelf->__Vm_traceActivity[0xfU] = 1U;
        VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__2((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi));
    }
    if (vlSelf->__VnbaTriggered.at(0x53U)) {
        VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR));
        vlSelf->__Vm_traceActivity[0x10U] = 1U;
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
    }
    if (vlSelf->__VnbaTriggered.at(4U)) {
        VysyxSoCFull_psram___nba_sequent__TOP__ysyxSoCFull__psram__0((&vlSymsp->TOP__ysyxSoCFull__psram));
        vlSelf->__Vm_traceActivity[0x11U] = 1U;
        VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__3((&vlSymsp->TOP__ysyxSoCFull));
    }
    if (vlSelf->__VnbaTriggered.at(2U)) {
        VysyxSoCFull_sdram___nba_sequent__TOP__ysyxSoCFull__sdram0__0((&vlSymsp->TOP__ysyxSoCFull__sdram0));
        vlSelf->__Vm_traceActivity[0x12U] = 1U;
        VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__4((&vlSymsp->TOP__ysyxSoCFull));
    }
    if (vlSelf->__VnbaTriggered.at(3U)) {
        VysyxSoCFull_sdram___nba_sequent__TOP__ysyxSoCFull__sdram2__0((&vlSymsp->TOP__ysyxSoCFull__sdram2));
        vlSelf->__Vm_traceActivity[0x13U] = 1U;
        VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__5((&vlSymsp->TOP__ysyxSoCFull));
    }
    if (vlSelf->__VnbaTriggered.at(5U)) {
        VysyxSoCFull_sdram__C1___nba_sequent__TOP__ysyxSoCFull__sdram1__0((&vlSymsp->TOP__ysyxSoCFull__sdram1));
        vlSelf->__Vm_traceActivity[0x14U] = 1U;
        VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__6((&vlSymsp->TOP__ysyxSoCFull));
    }
    if (vlSelf->__VnbaTriggered.at(6U)) {
        VysyxSoCFull_sdram__C1___nba_sequent__TOP__ysyxSoCFull__sdram3__0((&vlSymsp->TOP__ysyxSoCFull__sdram3));
        vlSelf->__Vm_traceActivity[0x15U] = 1U;
        VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__7((&vlSymsp->TOP__ysyxSoCFull));
    }
    if (vlSelf->__VnbaTriggered.at(0x5aU)) {
        VysyxSoCFull_raminfr___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo));
        vlSelf->__Vm_traceActivity[0x16U] = 1U;
    }
    if (vlSelf->__VnbaTriggered.at(0x4cU)) {
        VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile));
        vlSelf->__Vm_traceActivity[0x17U] = 1U;
        VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__4((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if (vlSelf->__VnbaTriggered.at(0xdU)) {
        VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        vlSelf->__Vm_traceActivity[0x18U] = 1U;
    }
    if (vlSelf->__VnbaTriggered.at(0xfU)) {
        VysyxSoCFull_sdram_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__1((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram));
    }
    if (vlSelf->__VnbaTriggered.at(0x1aU)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap));
        vlSelf->__Vm_traceActivity[0x19U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x1bU)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1));
        vlSelf->__Vm_traceActivity[0x1aU] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x1cU)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2));
        vlSelf->__Vm_traceActivity[0x1bU] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x1dU)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3));
        vlSelf->__Vm_traceActivity[0x1cU] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x1eU)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4));
        vlSelf->__Vm_traceActivity[0x1dU] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__4((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x1fU)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5));
        vlSelf->__Vm_traceActivity[0x1eU] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__5((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x20U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6));
        vlSelf->__Vm_traceActivity[0x1fU] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__6((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x21U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7));
        vlSelf->__Vm_traceActivity[0x20U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__7((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x22U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8));
        vlSelf->__Vm_traceActivity[0x21U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__8((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x23U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9));
        vlSelf->__Vm_traceActivity[0x22U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__9((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x24U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10));
        vlSelf->__Vm_traceActivity[0x23U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__10((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x25U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11));
        vlSelf->__Vm_traceActivity[0x24U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__11((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x26U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12));
        vlSelf->__Vm_traceActivity[0x25U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__12((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x27U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13));
        vlSelf->__Vm_traceActivity[0x26U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__13((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x28U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14));
        vlSelf->__Vm_traceActivity[0x27U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__14((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x29U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15));
        vlSelf->__Vm_traceActivity[0x28U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__15((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x42U)) {
        VysyxSoCFull_xip_controller___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller));
        vlSelf->__Vm_traceActivity[0x29U] = 1U;
        VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__3((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi));
        VysyxSoCFull_APBSPI___nba_sequent__TOP__ysyxSoCFull__asic__lspi__2((&vlSymsp->TOP__ysyxSoCFull__asic__lspi));
        VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__3((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__5((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (vlSelf->__VnbaTriggered.at(0x55U)) {
        VysyxSoCFull_PSRAM_WRITER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW));
        vlSelf->__Vm_traceActivity[0x2aU] = 1U;
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__1((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
    }
    if (vlSelf->__VnbaTriggered.at(0xeU)) {
        VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__5((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if (vlSelf->__VnbaTriggered.at(0x46U)) {
        VysyxSoCFull_ram_2x3___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext));
    }
    if (vlSelf->__VnbaTriggered.at(0x54U)) {
        VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__1((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR));
        vlSelf->__Vm_traceActivity[0x2bU] = 1U;
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__2((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
        VysyxSoCFull_psram_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram));
        VysyxSoCFull_APBPSRAM___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__6((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (vlSelf->__VnbaTriggered.at(0x3cU)) {
        VysyxSoCFull_Queue1_AXI4BundleW___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q));
        vlSelf->__Vm_traceActivity[0x2cU] = 1U;
        VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__7((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Xbar___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__8((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_CPU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu));
        VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__6((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if (vlSelf->__VnbaTriggered.at(0x2aU)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16));
        vlSelf->__Vm_traceActivity[0x2dU] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__16((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x2bU)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17));
        vlSelf->__Vm_traceActivity[0x2eU] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__17((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x2cU)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18));
        vlSelf->__Vm_traceActivity[0x2fU] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__18((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x2dU)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19));
        vlSelf->__Vm_traceActivity[0x30U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__19((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x2eU)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20));
        vlSelf->__Vm_traceActivity[0x31U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__20((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x2fU)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21));
        vlSelf->__Vm_traceActivity[0x32U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__21((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x30U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22));
        vlSelf->__Vm_traceActivity[0x33U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__22((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x31U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23));
        vlSelf->__Vm_traceActivity[0x34U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__23((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x32U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24));
        vlSelf->__Vm_traceActivity[0x35U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__24((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x33U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25));
        vlSelf->__Vm_traceActivity[0x36U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__25((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x34U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26));
        vlSelf->__Vm_traceActivity[0x37U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__26((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x35U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27));
        vlSelf->__Vm_traceActivity[0x38U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__27((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x36U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28));
        vlSelf->__Vm_traceActivity[0x39U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__28((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x37U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29));
        vlSelf->__Vm_traceActivity[0x3aU] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__29((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x38U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30));
        vlSelf->__Vm_traceActivity[0x3bU] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__30((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x39U)) {
        VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31));
        vlSelf->__Vm_traceActivity[0x3cU] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__31((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x44U)) {
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__3((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
    }
    if (vlSelf->__VnbaTriggered.at(0x4bU)) {
        VysyxSoCFull_ram_2x39___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext));
    }
    if (vlSelf->__VnbaTriggered.at(0x45U)) {
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__4((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
    }
    if (vlSelf->__VnbaTriggered.at(0x3eU)) {
        VysyxSoCFull_ysyx_24110012_arbiter___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter));
        vlSelf->__Vm_traceActivity[0x3dU] = 1U;
        VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__7((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if (vlSelf->__VnbaTriggered.at(0x4aU)) {
        VysyxSoCFull_ram_2x6___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext));
    }
    if (vlSelf->__VnbaTriggered.at(0x14U)) {
        VysyxSoCFull_mem_2048x32___nba_sequent__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext));
    }
    if (vlSelf->__VnbaTriggered.at(0x40U)) {
        VysyxSoCFull_ysyx_24110012_lsu___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu));
        vlSelf->__Vm_traceActivity[0x3eU] = 1U;
        VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__8((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if (vlSelf->__VnbaTriggered.at(8U)) {
        VysyxSoCFull_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        vlSelf->__Vm_traceActivity[0x3fU] = 1U;
    }
    if (vlSelf->__VnbaTriggered.at(0x58U)) {
        VysyxSoCFull_uart_rfifo__Fb___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx));
        vlSelf->__Vm_traceActivity[0x40U] = 1U;
        VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__2((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver));
        VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__3((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
    }
    if (vlSelf->__VnbaTriggered.at(0x49U)) {
        VysyxSoCFull_ram_2x36___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext));
    }
    if (vlSelf->__VnbaTriggered.at(0x12U)) {
        VysyxSoCFull_Queue2_UInt3___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0));
        vlSelf->__Vm_traceActivity[0x41U] = 1U;
        VysyxSoCFull_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
    }
    if (vlSelf->__VnbaTriggered.at(0x3aU)) {
        VysyxSoCFull_Queue1_AXI4BundleAR___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q));
        vlSelf->__Vm_traceActivity[0x42U] = 1U;
        VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__9((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Xbar___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__10((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_CPU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__2((&vlSymsp->TOP__ysyxSoCFull__asic__cpu));
        VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__9((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if (vlSelf->__VnbaTriggered.at(0x47U)) {
        VysyxSoCFull_ram_2x47___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext));
    }
    if (vlSelf->__VnbaTriggered.at(0x48U)) {
        VysyxSoCFull_ram_2x47___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext));
    }
    if (vlSelf->__VnbaTriggered.at(0x3bU)) {
        VysyxSoCFull_Queue1_AXI4BundleAW___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1));
        vlSelf->__Vm_traceActivity[0x43U] = 1U;
        VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__11((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Xbar___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__12((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_CPU___nba_sequent__TOP__ysyxSoCFull__asic__cpu__3((&vlSymsp->TOP__ysyxSoCFull__asic__cpu));
        VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__10((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if (vlSelf->__VnbaTriggered.at(0x4dU)) {
        VysyxSoCFull_ysyx_24110012_RegisterFile__pi1___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__regfile__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile));
        vlSelf->__Vm_traceActivity[0x44U] = 1U;
        VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__11((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if (vlSelf->__VnbaTriggered.at(0xaU)) {
        VysyxSoCFull_AXI4RAM___nba_sequent__TOP__ysyxSoCFull__asic__axi4ram__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram));
        vlSelf->__Vm_traceActivity[0x45U] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__13((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (vlSelf->__VnbaTriggered.at(0xbU)) {
        VysyxSoCFull_AXI4ToAPB___nba_sequent__TOP__ysyxSoCFull__asic__axi42apb__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi42apb));
        vlSelf->__Vm_traceActivity[0x46U] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__14((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Buffer___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_apb_delayer___nba_sequent__TOP__ysyxSoCFull__asic__apbdelay_delayer__0((&vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__15((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (vlSelf->__VnbaTriggered.at(0x17U)) {
        VysyxSoCFull_Queue2_AXI4BundleB___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q));
        vlSelf->__Vm_traceActivity[0x47U] = 1U;
        VysyxSoCFull_AXI4Buffer___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__16((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (vlSelf->__VnbaTriggered.at(0x19U)) {
        VysyxSoCFull_Queue2_AXI4BundleR___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q));
        vlSelf->__Vm_traceActivity[0x48U] = 1U;
        VysyxSoCFull_AXI4Buffer___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__17((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (vlSelf->__VnbaTriggered.at(0x16U)) {
        VysyxSoCFull_Queue2_AXI4BundleW___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q));
        vlSelf->__Vm_traceActivity[0x49U] = 1U;
        VysyxSoCFull_AXI4Buffer___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__18((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (vlSelf->__VnbaTriggered.at(0x15U)) {
        VysyxSoCFull_Queue2_AXI4BundleAW___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q));
        vlSelf->__Vm_traceActivity[0x4aU] = 1U;
        VysyxSoCFull_AXI4Buffer___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__4((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__19((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (vlSelf->__VnbaTriggered.at(0x18U)) {
        VysyxSoCFull_Queue2_AXI4BundleAR___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q));
        vlSelf->__Vm_traceActivity[0x4bU] = 1U;
        VysyxSoCFull_AXI4Buffer___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__5((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__20((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (vlSelf->__VnbaTriggered.at(7U)) {
        VysyxSoCFull_flash_cmd___nba_sequent__TOP__ysyxSoCFull__flash__flash_cmd_i__0((&vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i));
        vlSelf->__Vm_traceActivity[0x4cU] = 1U;
        VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__2((&vlSymsp->TOP__ysyxSoCFull__flash));
    }
    if (vlSelf->__VnbaTriggered.at(0x56U)) {
        VysyxSoCFull_uart_sync_flops__Iz1___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops));
        vlSelf->__Vm_traceActivity[0x4dU] = 1U;
        VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__4((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
    }
    if (vlSelf->__VnbaTriggered.at(0x10U)) {
        VysyxSoCFull_uart_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__1((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart));
    }
    if (vlSelf->__VnbaTriggered.at(0x11U)) {
        VysyxSoCFull_gpio_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lgpio__mgpio__0((&vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio));
        vlSelf->__Vm_traceActivity[0x4eU] = 1U;
        VysyxSoCFull_APBGPIO___nba_sequent__TOP__ysyxSoCFull__asic__lgpio__0((&vlSymsp->TOP__ysyxSoCFull__asic__lgpio));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__21((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__8((&vlSymsp->TOP__ysyxSoCFull));
        VysyxSoCFull___024root___nba_sequent__TOP__0(vlSelf);
    }
    if (vlSelf->__VnbaTriggered.at(0x13U)) {
        VysyxSoCFull_mem_2048x32___nba_sequent__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext));
    }
    if (vlSelf->__VnbaTriggered.at(0xcU)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__32((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x51U)) {
        VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__5((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
        vlSelf->__Vm_traceActivity[0x4fU] = 1U;
        VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__3((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver));
        VysyxSoCFull_uart_rfifo__Fb___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__1((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx));
    }
    if (vlSelf->__VnbaTriggered.at(0x43U)) {
        VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__2((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter));
        vlSelf->__Vm_traceActivity[0x50U] = 1U;
        VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__6((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
        VysyxSoCFull_uart_receiver___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__4((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver));
        VysyxSoCFull_uart_tfifo___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__1((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx));
    }
    if ((vlSelf->__VnbaTriggered.at(0x57U) | vlSelf->__VnbaTriggered.at(0x59U))) {
        VysyxSoCFull_raminfr___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo));
        vlSelf->__Vm_traceActivity[0x51U] = 1U;
        VysyxSoCFull_uart_tfifo___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx));
        VysyxSoCFull_uart_transmitter___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter));
    }
    if (vlSelf->__VnbaTriggered.at(0x57U)) {
        VysyxSoCFull_uart_transmitter___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__3((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter));
        VysyxSoCFull_uart_regs___nba_sequent__TOP__ysyxSoCFull__asic__luart__muart__Uregs__7((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
    }
    if ((vlSelf->__VnbaTriggered.at(1U) | vlSelf->__VnbaTriggered.at(0x50U))) {
        VysyxSoCFull_flash___nba_comb__TOP__ysyxSoCFull__flash__0((&vlSymsp->TOP__ysyxSoCFull__flash));
    }
    if (vlSelf->__VnbaTriggered.at(0x50U)) {
        VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__4((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top));
        vlSelf->__Vm_traceActivity[0x52U] = 1U;
    }
    if (vlSelf->__VnbaTriggered.at(0x4fU)) {
        VysyxSoCFull_spi_top___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__5((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top));
    }
    if ((vlSelf->__VnbaTriggered.at(0x41U) | vlSelf->__VnbaTriggered.at(0x50U))) {
        VysyxSoCFull_spi_shift___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift));
        vlSelf->__Vm_traceActivity[0x53U] = 1U;
        VysyxSoCFull_spi_top___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top));
        VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi));
        VysyxSoCFull_APBSPI___nba_comb__TOP__ysyxSoCFull__asic__lspi__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__0((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__0((&vlSymsp->TOP__ysyxSoCFull));
        VysyxSoCFull_bitrev___nba_comb__TOP__ysyxSoCFull__bitrev__0((&vlSymsp->TOP__ysyxSoCFull__bitrev));
        VysyxSoCFull_flash___nba_comb__TOP__ysyxSoCFull__flash__1((&vlSymsp->TOP__ysyxSoCFull__flash));
    }
    if (vlSelf->__VnbaTriggered.at(0x4eU)) {
        VysyxSoCFull_ysyxSoCFull___nba_sequent__TOP__ysyxSoCFull__9((&vlSymsp->TOP__ysyxSoCFull));
        vlSelf->__Vm_traceActivity[0x54U] = 1U;
        VysyxSoCFull_sdram_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__2((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram));
        VysyxSoCFull_APBSDRAM___nba_sequent__TOP__ysyxSoCFull__asic__lsdram_apb__1((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__22((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (((vlSelf->__VnbaTriggered.at(2U) | vlSelf->__VnbaTriggered.at(3U)) 
         | vlSelf->__VnbaTriggered.at(0x4eU))) {
        VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__1((&vlSymsp->TOP__ysyxSoCFull));
        vlSelf->__Vm_traceActivity[0x55U] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__1((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__0((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb));
    }
    if (((vlSelf->__VnbaTriggered.at(5U) | vlSelf->__VnbaTriggered.at(6U)) 
         | vlSelf->__VnbaTriggered.at(0x4eU))) {
        VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__2((&vlSymsp->TOP__ysyxSoCFull));
        vlSelf->__Vm_traceActivity[0x56U] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__2((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__1((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb));
    }
    if (vlSelf->__VnbaTriggered.at(0x3dU)) {
        VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__12((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if (vlSelf->__VnbaTriggered.at(0x3fU)) {
        VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__13((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
        vlSelf->__Vm_traceActivity[0x57U] = 1U;
        VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile));
    }
    if ((((((((((((((((vlSelf->__VnbaTriggered.at(0x1aU) 
                       | vlSelf->__VnbaTriggered.at(0x1bU)) 
                      | vlSelf->__VnbaTriggered.at(0x1cU)) 
                     | vlSelf->__VnbaTriggered.at(0x1dU)) 
                    | vlSelf->__VnbaTriggered.at(0x1eU)) 
                   | vlSelf->__VnbaTriggered.at(0x1fU)) 
                  | vlSelf->__VnbaTriggered.at(0x20U)) 
                 | vlSelf->__VnbaTriggered.at(0x21U)) 
                | vlSelf->__VnbaTriggered.at(0x22U)) 
               | vlSelf->__VnbaTriggered.at(0x23U)) 
              | vlSelf->__VnbaTriggered.at(0x24U)) 
             | vlSelf->__VnbaTriggered.at(0x25U)) | vlSelf->__VnbaTriggered.at(0x26U)) 
           | vlSelf->__VnbaTriggered.at(0x27U)) | vlSelf->__VnbaTriggered.at(0x28U)) 
         | vlSelf->__VnbaTriggered.at(0x29U))) {
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x41U)) {
        VysyxSoCFull_spi_top_apb___nba_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__4((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi));
    }
    if (((vlSelf->__VnbaTriggered.at(0x41U) | vlSelf->__VnbaTriggered.at(0x42U)) 
         | vlSelf->__VnbaTriggered.at(0x50U))) {
        VysyxSoCFull_spi_top___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__1((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top));
    }
    if (vlSelf->__VnbaTriggered.at(0x53U)) {
        VysyxSoCFull_PSRAM_READER___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__2((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR));
        vlSelf->__Vm_traceActivity[0x58U] = 1U;
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__5((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
    }
    if ((((((((((((((((vlSelf->__VnbaTriggered.at(0x2aU) 
                       | vlSelf->__VnbaTriggered.at(0x2bU)) 
                      | vlSelf->__VnbaTriggered.at(0x2cU)) 
                     | vlSelf->__VnbaTriggered.at(0x2dU)) 
                    | vlSelf->__VnbaTriggered.at(0x2eU)) 
                   | vlSelf->__VnbaTriggered.at(0x2fU)) 
                  | vlSelf->__VnbaTriggered.at(0x30U)) 
                 | vlSelf->__VnbaTriggered.at(0x31U)) 
                | vlSelf->__VnbaTriggered.at(0x32U)) 
               | vlSelf->__VnbaTriggered.at(0x33U)) 
              | vlSelf->__VnbaTriggered.at(0x34U)) 
             | vlSelf->__VnbaTriggered.at(0x35U)) | vlSelf->__VnbaTriggered.at(0x36U)) 
           | vlSelf->__VnbaTriggered.at(0x37U)) | vlSelf->__VnbaTriggered.at(0x38U)) 
         | vlSelf->__VnbaTriggered.at(0x39U))) {
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x44U)) {
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_sequent__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__6((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
        vlSelf->__Vm_traceActivity[0x59U] = 1U;
    }
    if ((vlSelf->__VnbaTriggered.at(0x3cU) | vlSelf->__VnbaTriggered.at(0x3eU))) {
        VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter));
        vlSelf->__Vm_traceActivity[0x5aU] = 1U;
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if ((vlSelf->__VnbaTriggered.at(0x3fU) | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
        vlSelf->__Vm_traceActivity[0x5bU] = 1U;
    }
    if ((vlSelf->__VnbaTriggered.at(0x58U) | vlSelf->__VnbaTriggered.at(0x5aU))) {
        VysyxSoCFull_raminfr___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo));
        vlSelf->__Vm_traceActivity[0x5cU] = 1U;
        VysyxSoCFull_uart_rfifo__Fb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx));
        VysyxSoCFull_uart_receiver___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver));
        VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
    }
    if ((vlSelf->__VnbaTriggered.at(0x43U) | vlSelf->__VnbaTriggered.at(0x58U))) {
        VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__1((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
    }
    if (((vlSelf->__VnbaTriggered.at(0x43U) | vlSelf->__VnbaTriggered.at(0x51U)) 
         | vlSelf->__VnbaTriggered.at(0x58U))) {
        VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__2((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
    }
    if ((vlSelf->__VnbaTriggered.at(0x12U) | vlSelf->__VnbaTriggered.at(0x46U))) {
        VysyxSoCFull_ram_2x3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext));
        VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0));
    }
    if ((vlSelf->__VnbaTriggered.at(8U) | vlSelf->__VnbaTriggered.at(0x12U))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
    }
    if ((vlSelf->__VnbaTriggered.at(0x3aU) | vlSelf->__VnbaTriggered.at(0x3eU))) {
        VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter));
        vlSelf->__Vm_traceActivity[0x5dU] = 1U;
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__2((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if ((vlSelf->__VnbaTriggered.at(0x3bU) | vlSelf->__VnbaTriggered.at(0x3eU))) {
        VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__2((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter));
        vlSelf->__Vm_traceActivity[0x5eU] = 1U;
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__3((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if (vlSelf->__VnbaTriggered.at(0x3eU)) {
        VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__14((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if (vlSelf->__VnbaTriggered.at(0x40U)) {
        VysyxSoCFull_ysyx_24110012___nba_sequent__TOP__ysyxSoCFull__asic__cpu__cpu__15((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
        vlSelf->__Vm_traceActivity[0x5fU] = 1U;
    }
    if ((vlSelf->__VnbaTriggered.at(0x3fU) | vlSelf->__VnbaTriggered.at(0x4dU))) {
        VysyxSoCFull_ysyx_24110012_RegisterFile__pi1___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__regfile__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile));
        vlSelf->__Vm_traceActivity[0x60U] = 1U;
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__4((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
        VysyxSoCFull_ysyx_24110012_idu___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_idu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu));
        VysyxSoCFull_ysyx_24110012_exu___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu));
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__5((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
        VysyxSoCFull_ysyx_24110012_alu___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu));
        VysyxSoCFull_logicer___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer));
        VysyxSoCFull_comparator___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator));
        VysyxSoCFull_adder___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder));
        VysyxSoCFull_shifter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter));
        VysyxSoCFull_ysyx_24110012_alu___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu));
        VysyxSoCFull_ysyx_24110012_exu___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu));
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__6((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if ((vlSelf->__VnbaTriggered.at(0x17U) | vlSelf->__VnbaTriggered.at(0x4aU))) {
        VysyxSoCFull_ram_2x6___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext));
        vlSelf->__Vm_traceActivity[0x61U] = 1U;
        VysyxSoCFull_Queue2_AXI4BundleB___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q));
        VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__3((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if ((vlSelf->__VnbaTriggered.at(0xaU) | vlSelf->__VnbaTriggered.at(0x17U))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
    }
    if ((vlSelf->__VnbaTriggered.at(0x19U) | vlSelf->__VnbaTriggered.at(0x4bU))) {
        VysyxSoCFull_ram_2x39___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext));
        vlSelf->__Vm_traceActivity[0x62U] = 1U;
        VysyxSoCFull_Queue2_AXI4BundleR___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q));
        VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__4((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (((vlSelf->__VnbaTriggered.at(9U) | vlSelf->__VnbaTriggered.at(0xaU)) 
         | vlSelf->__VnbaTriggered.at(0x19U))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
    }
    if ((vlSelf->__VnbaTriggered.at(0x16U) | vlSelf->__VnbaTriggered.at(0x49U))) {
        VysyxSoCFull_ram_2x36___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext));
        vlSelf->__Vm_traceActivity[0x63U] = 1U;
        VysyxSoCFull_Queue2_AXI4BundleW___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q));
        VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__5((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if ((vlSelf->__VnbaTriggered.at(0x15U) | vlSelf->__VnbaTriggered.at(0x47U))) {
        VysyxSoCFull_ram_2x47___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext));
        vlSelf->__Vm_traceActivity[0x64U] = 1U;
        VysyxSoCFull_Queue2_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q));
        VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__6((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if ((vlSelf->__VnbaTriggered.at(0x18U) | vlSelf->__VnbaTriggered.at(0x48U))) {
        VysyxSoCFull_ram_2x47___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext));
        vlSelf->__Vm_traceActivity[0x65U] = 1U;
        VysyxSoCFull_Queue2_AXI4BundleAR___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q));
        VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__4((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__7((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if ((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0x18U))) {
        VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi42apb));
        vlSelf->__Vm_traceActivity[0x66U] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__8((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__5((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
    }
    if (vlSelf->__VnbaTriggered.at(0x3cU)) {
        VysyxSoCFull_Queue1_AXI4BundleW___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q));
        VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__4((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
    }
    if (vlSelf->__VnbaTriggered.at(0x3aU)) {
        VysyxSoCFull_Queue1_AXI4BundleAR___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q));
        vlSelf->__Vm_traceActivity[0x67U] = 1U;
        VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__5((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__23((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__33((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__24((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__25((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Buffer___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__6((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
    }
    if (vlSelf->__VnbaTriggered.at(0x3bU)) {
        VysyxSoCFull_Queue1_AXI4BundleAW___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1));
        vlSelf->__Vm_traceActivity[0x68U] = 1U;
        VysyxSoCFull_AXI4Fragmenter___nba_sequent__TOP__ysyxSoCFull__asic__axi4frag__6((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__26((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__34((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__27((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Xbar_1___nba_sequent__TOP__ysyxSoCFull__asic__axi4xbar_1__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_ysyxSoCASIC___nba_sequent__TOP__ysyxSoCFull__asic__28((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Buffer___nba_sequent__TOP__ysyxSoCFull__asic__axi4buf__7((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
    }
    if (vlSelf->__VnbaTriggered.at(1U)) {
        VysyxSoCFull_flash___nba_sequent__TOP__ysyxSoCFull__flash__3((&vlSymsp->TOP__ysyxSoCFull__flash));
    }
    if ((vlSelf->__VnbaTriggered.at(0x13U) | vlSelf->__VnbaTriggered.at(0x14U))) {
        VysyxSoCFull_mem_2048x32___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext));
        VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram));
    }
    if (vlSelf->__VnbaTriggered.at(0x29U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__35((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x28U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__36((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x27U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__37((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x26U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__38((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x25U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__39((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x24U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__40((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x23U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__41((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x22U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__42((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x21U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__43((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x20U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__44((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x1fU)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__45((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x1eU)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__46((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x1dU)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__47((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x1cU)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__48((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x1bU)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__49((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x1aU)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__50((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x39U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__51((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x38U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__52((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x37U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__53((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x36U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__54((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x35U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__55((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x34U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__56((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x33U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__57((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x32U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__58((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x31U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__59((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x30U)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__60((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x2fU)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__61((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x2eU)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__62((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x2dU)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__63((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x2cU)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__64((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x2bU)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__65((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (vlSelf->__VnbaTriggered.at(0x2aU)) {
        VysyxSoCFull_AXI4UserYanker___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__66((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if ((vlSelf->__VnbaTriggered.at(0x51U) | vlSelf->__VnbaTriggered.at(0x58U))) {
        VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__3((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
    }
    if ((vlSelf->__VnbaTriggered.at(0x43U) | vlSelf->__VnbaTriggered.at(0x52U))) {
        VysyxSoCFull_uart_transmitter___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__1((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter));
        vlSelf->__Vm_traceActivity[0x69U] = 1U;
        VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__4((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
        VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart));
        VysyxSoCFull_APBUart16550___nba_comb__TOP__ysyxSoCFull__asic__luart__0((&vlSymsp->TOP__ysyxSoCFull__asic__luart));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__9((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__3((&vlSymsp->TOP__ysyxSoCFull));
        VysyxSoCFull___024root___nba_comb__TOP__0(vlSelf);
    }
    if ((vlSelf->__VnbaTriggered.at(0x43U) | vlSelf->__VnbaTriggered.at(0x57U))) {
        VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__5((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
    }
    if (((vlSelf->__VnbaTriggered.at(0x43U) | vlSelf->__VnbaTriggered.at(0x52U)) 
         | vlSelf->__VnbaTriggered.at(0x57U))) {
        VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__6((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
    }
    if (((vlSelf->__VnbaTriggered.at(0x41U) | vlSelf->__VnbaTriggered.at(0x4fU)) 
         | vlSelf->__VnbaTriggered.at(0x50U))) {
        VysyxSoCFull_spi_shift___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__1((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift));
    }
    if (((vlSelf->__VnbaTriggered.at(0U) | vlSelf->__VnbaTriggered.at(0x41U)) 
         | vlSelf->__VnbaTriggered.at(0x50U))) {
        VysyxSoCFull_bitrev___nba_comb__TOP__ysyxSoCFull__bitrev__1((&vlSymsp->TOP__ysyxSoCFull__bitrev));
        VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__4((&vlSymsp->TOP__ysyxSoCFull));
    }
    if ((((vlSelf->__VnbaTriggered.at(1U) | vlSelf->__VnbaTriggered.at(7U)) 
          | vlSelf->__VnbaTriggered.at(0x41U)) | vlSelf->__VnbaTriggered.at(0x50U))) {
        VysyxSoCFull_flash___nba_comb__TOP__ysyxSoCFull__flash__2((&vlSymsp->TOP__ysyxSoCFull__flash));
        VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__5((&vlSymsp->TOP__ysyxSoCFull));
    }
    if (((((vlSelf->__VnbaTriggered.at(2U) | vlSelf->__VnbaTriggered.at(3U)) 
           | vlSelf->__VnbaTriggered.at(5U)) | vlSelf->__VnbaTriggered.at(6U)) 
         | vlSelf->__VnbaTriggered.at(0x4eU))) {
        VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram));
        VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl));
    }
    if ((vlSelf->__VnbaTriggered.at(0x44U) | vlSelf->__VnbaTriggered.at(0x45U))) {
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
    }
    if (((vlSelf->__VnbaTriggered.at(0x3eU) | vlSelf->__VnbaTriggered.at(0x3fU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__3((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter));
        vlSelf->__Vm_traceActivity[0x6aU] = 1U;
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__7((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
        VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__10((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Xbar___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__11((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__12((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__13((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if ((vlSelf->__VnbaTriggered.at(0x3eU) | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__4((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter));
        vlSelf->__Vm_traceActivity[0x6bU] = 1U;
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__8((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
        VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__1((&vlSymsp->TOP__ysyxSoCFull__asic__cpu));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__14((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Xbar___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__15((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
    }
    if (((vlSelf->__VnbaTriggered.at(0x3fU) | vlSelf->__VnbaTriggered.at(0x4cU)) 
         | vlSelf->__VnbaTriggered.at(0x4dU))) {
        VysyxSoCFull_ysyx_24110012_CSRFile__Ac_D20___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile));
        vlSelf->__Vm_traceActivity[0x6cU] = 1U;
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__9((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if (((vlSelf->__VnbaTriggered.at(8U) | vlSelf->__VnbaTriggered.at(0xaU)) 
         | vlSelf->__VnbaTriggered.at(0x17U))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        vlSelf->__Vm_traceActivity[0x6dU] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__16((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__17((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if ((((vlSelf->__VnbaTriggered.at(8U) | vlSelf->__VnbaTriggered.at(9U)) 
          | vlSelf->__VnbaTriggered.at(0xaU)) | vlSelf->__VnbaTriggered.at(0x19U))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__4((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        vlSelf->__Vm_traceActivity[0x6eU] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__18((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__4((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__19((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__20((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Xbar___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__21((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__2((&vlSymsp->TOP__ysyxSoCFull__asic__cpu));
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__10((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if ((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0x15U)) 
          | vlSelf->__VnbaTriggered.at(0x16U)) | vlSelf->__VnbaTriggered.at(0x18U))) {
        VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi42apb));
        vlSelf->__Vm_traceActivity[0x6fU] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__22((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__6((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_apb_delayer___nba_comb__TOP__ysyxSoCFull__asic__apbdelay_delayer__0((&vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__23((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__0((&vlSymsp->TOP__ysyxSoCFull__asic__apbxbar));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__24((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_APBVGA___nba_comb__TOP__ysyxSoCFull__asic__lvga__0((&vlSymsp->TOP__ysyxSoCFull__asic__lvga));
        VysyxSoCFull_APBKeyboard___nba_comb__TOP__ysyxSoCFull__asic__lkeyboard__0((&vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard));
        VysyxSoCFull_APBSPI___nba_comb__TOP__ysyxSoCFull__asic__lspi__1((&vlSymsp->TOP__ysyxSoCFull__asic__lspi));
        VysyxSoCFull_APBGPIO___nba_comb__TOP__ysyxSoCFull__asic__lgpio__0((&vlSymsp->TOP__ysyxSoCFull__asic__lgpio));
        VysyxSoCFull_APBUart16550___nba_comb__TOP__ysyxSoCFull__asic__luart__1((&vlSymsp->TOP__ysyxSoCFull__asic__luart));
        VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__2((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb));
        VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram));
        VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__1((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi));
        VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram));
    }
    if ((vlSelf->__VnbaTriggered.at(0xdU) | vlSelf->__VnbaTriggered.at(0x3aU))) {
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        vlSelf->__Vm_traceActivity[0x70U] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__25((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__5((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if ((vlSelf->__VnbaTriggered.at(0xdU) | vlSelf->__VnbaTriggered.at(0x3bU))) {
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__4((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        vlSelf->__Vm_traceActivity[0x71U] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__26((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__6((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (((vlSelf->__VnbaTriggered.at(0xaU) | vlSelf->__VnbaTriggered.at(0x13U)) 
         | vlSelf->__VnbaTriggered.at(0x14U))) {
        VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__27((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (((vlSelf->__VnbaTriggered.at(0x43U) | vlSelf->__VnbaTriggered.at(0x52U)) 
         | vlSelf->__VnbaTriggered.at(0x56U))) {
        VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__7((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
    }
    if (((((vlSelf->__VnbaTriggered.at(0U) | vlSelf->__VnbaTriggered.at(1U)) 
           | vlSelf->__VnbaTriggered.at(7U)) | vlSelf->__VnbaTriggered.at(0x41U)) 
         | vlSelf->__VnbaTriggered.at(0x50U))) {
        VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__6((&vlSymsp->TOP__ysyxSoCFull));
        vlSelf->__Vm_traceActivity[0x72U] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__28((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_APBSPI___nba_comb__TOP__ysyxSoCFull__asic__lspi__2((&vlSymsp->TOP__ysyxSoCFull__asic__lspi));
        VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__2((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi));
        VysyxSoCFull_spi_top___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__2((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top));
    }
    if ((((vlSelf->__VnbaTriggered.at(0x3aU) | vlSelf->__VnbaTriggered.at(0x3eU)) 
          | vlSelf->__VnbaTriggered.at(0x3fU)) | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_Queue1_AXI4BundleAR___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q));
        vlSelf->__Vm_traceActivity[0x73U] = 1U;
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__5((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__29((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (((vlSelf->__VnbaTriggered.at(0x3cU) | vlSelf->__VnbaTriggered.at(0x3eU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_Queue1_AXI4BundleW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q));
        vlSelf->__Vm_traceActivity[0x74U] = 1U;
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__6((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__30((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__7((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__31((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__5((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__32((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram));
        VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__7((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_Queue2_AXI4BundleW___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q));
    }
    if (((vlSelf->__VnbaTriggered.at(0x3bU) | vlSelf->__VnbaTriggered.at(0x3eU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1));
        vlSelf->__Vm_traceActivity[0x75U] = 1U;
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__7((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
    }
    if ((((vlSelf->__VnbaTriggered.at(0x3eU) | vlSelf->__VnbaTriggered.at(0x3fU)) 
          | vlSelf->__VnbaTriggered.at(0x4cU)) | vlSelf->__VnbaTriggered.at(0x4dU))) {
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__11((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if ((((vlSelf->__VnbaTriggered.at(8U) | vlSelf->__VnbaTriggered.at(0xaU)) 
          | vlSelf->__VnbaTriggered.at(0x17U)) | vlSelf->__VnbaTriggered.at(0x4aU))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__6((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        vlSelf->__Vm_traceActivity[0x76U] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__33((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__8((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__34((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__8((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__35((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Xbar___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__36((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__3((&vlSymsp->TOP__ysyxSoCFull__asic__cpu));
    }
    if (((((((vlSelf->__VnbaTriggered.at(8U) | vlSelf->__VnbaTriggered.at(9U)) 
             | vlSelf->__VnbaTriggered.at(0xaU)) | vlSelf->__VnbaTriggered.at(0x19U)) 
           | vlSelf->__VnbaTriggered.at(0x3eU)) | vlSelf->__VnbaTriggered.at(0x3fU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__7((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        vlSelf->__Vm_traceActivity[0x77U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__9((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__37((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__8((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__38((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (((((vlSelf->__VnbaTriggered.at(8U) | vlSelf->__VnbaTriggered.at(9U)) 
           | vlSelf->__VnbaTriggered.at(0xaU)) | vlSelf->__VnbaTriggered.at(0x19U)) 
         | vlSelf->__VnbaTriggered.at(0x4bU))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__8((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        vlSelf->__Vm_traceActivity[0x78U] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__39((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__10((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__40((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__9((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__41((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Xbar___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar__4((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__42((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__4((&vlSymsp->TOP__ysyxSoCFull__asic__cpu));
    }
    if (((((vlSelf->__VnbaTriggered.at(8U) | vlSelf->__VnbaTriggered.at(9U)) 
           | vlSelf->__VnbaTriggered.at(0xaU)) | vlSelf->__VnbaTriggered.at(0x19U)) 
         | vlSelf->__VnbaTriggered.at(0x3eU))) {
        VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__5((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter));
        vlSelf->__Vm_traceActivity[0x79U] = 1U;
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__12((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if (((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0x15U)) 
           | vlSelf->__VnbaTriggered.at(0x16U)) | vlSelf->__VnbaTriggered.at(0x18U)) 
         | vlSelf->__VnbaTriggered.at(0x49U))) {
        VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi42apb));
        vlSelf->__Vm_traceActivity[0x7aU] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__43((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_apb_delayer___nba_comb__TOP__ysyxSoCFull__asic__apbdelay_delayer__1((&vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__44((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__1((&vlSymsp->TOP__ysyxSoCFull__asic__apbxbar));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__45((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_APBVGA___nba_comb__TOP__ysyxSoCFull__asic__lvga__1((&vlSymsp->TOP__ysyxSoCFull__asic__lvga));
        VysyxSoCFull_APBKeyboard___nba_comb__TOP__ysyxSoCFull__asic__lkeyboard__1((&vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard));
        VysyxSoCFull_APBGPIO___nba_comb__TOP__ysyxSoCFull__asic__lgpio__1((&vlSymsp->TOP__ysyxSoCFull__asic__lgpio));
        VysyxSoCFull_APBSPI___nba_comb__TOP__ysyxSoCFull__asic__lspi__3((&vlSymsp->TOP__ysyxSoCFull__asic__lspi));
        VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__3((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb));
        VysyxSoCFull_APBUart16550___nba_comb__TOP__ysyxSoCFull__asic__luart__2((&vlSymsp->TOP__ysyxSoCFull__asic__luart));
        VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__1((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram));
        VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__3((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi));
        VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__1((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram));
        VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__1((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram));
        VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__1((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl));
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__1((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
        VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW));
    }
    if ((((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0x15U)) 
            | vlSelf->__VnbaTriggered.at(0x16U)) | vlSelf->__VnbaTriggered.at(0x18U)) 
          | vlSelf->__VnbaTriggered.at(0x47U)) | vlSelf->__VnbaTriggered.at(0x48U))) {
        VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi42apb));
        vlSelf->__Vm_traceActivity[0x7bU] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__46((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_apb_delayer___nba_comb__TOP__ysyxSoCFull__asic__apbdelay_delayer__2((&vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__47((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__2((&vlSymsp->TOP__ysyxSoCFull__asic__apbxbar));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__48((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_APBVGA___nba_comb__TOP__ysyxSoCFull__asic__lvga__2((&vlSymsp->TOP__ysyxSoCFull__asic__lvga));
        VysyxSoCFull_APBKeyboard___nba_comb__TOP__ysyxSoCFull__asic__lkeyboard__2((&vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard));
        VysyxSoCFull_APBGPIO___nba_comb__TOP__ysyxSoCFull__asic__lgpio__2((&vlSymsp->TOP__ysyxSoCFull__asic__lgpio));
        VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__2((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram));
        VysyxSoCFull_APBSPI___nba_comb__TOP__ysyxSoCFull__asic__lspi__4((&vlSymsp->TOP__ysyxSoCFull__asic__lspi));
        VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__4((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb));
        VysyxSoCFull_APBUart16550___nba_comb__TOP__ysyxSoCFull__asic__luart__3((&vlSymsp->TOP__ysyxSoCFull__asic__luart));
        VysyxSoCFull_gpio_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lgpio__mgpio__0((&vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio));
        VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__2((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram));
        VysyxSoCFull_spi_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__4((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi));
        VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__2((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram));
        VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__1((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart));
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__2((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
        VysyxSoCFull_xip_controller___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller__0((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller));
        VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__2((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl));
        VysyxSoCFull_APBUart16550___nba_comb__TOP__ysyxSoCFull__asic__luart__4((&vlSymsp->TOP__ysyxSoCFull__asic__luart));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__49((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (((((((vlSelf->__VnbaTriggered.at(8U) | vlSelf->__VnbaTriggered.at(9U)) 
             | vlSelf->__VnbaTriggered.at(0xaU)) | vlSelf->__VnbaTriggered.at(0x13U)) 
           | vlSelf->__VnbaTriggered.at(0x14U)) | vlSelf->__VnbaTriggered.at(0x19U)) 
         | vlSelf->__VnbaTriggered.at(0x4bU))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__9((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        vlSelf->__Vm_traceActivity[0x7cU] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__50((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__11((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__51((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__10((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__52((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Xbar___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar__5((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__53((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__5((&vlSymsp->TOP__ysyxSoCFull__asic__cpu));
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__13((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
        VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__6((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter));
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__14((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if (((((vlSelf->__VnbaTriggered.at(0xdU) | vlSelf->__VnbaTriggered.at(0x3aU)) 
           | vlSelf->__VnbaTriggered.at(0x3eU)) | vlSelf->__VnbaTriggered.at(0x3fU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__11((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        vlSelf->__Vm_traceActivity[0x7dU] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__54((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__12((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__55((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__10((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__56((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__4((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram));
        VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__9((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_AXI4MROM___nba_comb__TOP__ysyxSoCFull__asic__lmrom__0((&vlSymsp->TOP__ysyxSoCFull__asic__lmrom));
        VysyxSoCFull_Queue2_AXI4BundleAR___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q));
    }
    if ((((((((((((((((((((vlSelf->__VnbaTriggered.at(0x1aU) 
                           | vlSelf->__VnbaTriggered.at(0x1bU)) 
                          | vlSelf->__VnbaTriggered.at(0x1cU)) 
                         | vlSelf->__VnbaTriggered.at(0x1dU)) 
                        | vlSelf->__VnbaTriggered.at(0x1eU)) 
                       | vlSelf->__VnbaTriggered.at(0x1fU)) 
                      | vlSelf->__VnbaTriggered.at(0x20U)) 
                     | vlSelf->__VnbaTriggered.at(0x21U)) 
                    | vlSelf->__VnbaTriggered.at(0x22U)) 
                   | vlSelf->__VnbaTriggered.at(0x23U)) 
                  | vlSelf->__VnbaTriggered.at(0x24U)) 
                 | vlSelf->__VnbaTriggered.at(0x25U)) 
                | vlSelf->__VnbaTriggered.at(0x26U)) 
               | vlSelf->__VnbaTriggered.at(0x27U)) 
              | vlSelf->__VnbaTriggered.at(0x28U)) 
             | vlSelf->__VnbaTriggered.at(0x29U)) | vlSelf->__VnbaTriggered.at(0x3aU)) 
           | vlSelf->__VnbaTriggered.at(0x3eU)) | vlSelf->__VnbaTriggered.at(0x3fU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__13((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__57((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if ((((vlSelf->__VnbaTriggered.at(0xdU) | vlSelf->__VnbaTriggered.at(0x3bU)) 
          | vlSelf->__VnbaTriggered.at(0x3eU)) | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__12((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        vlSelf->__Vm_traceActivity[0x7eU] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__58((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__14((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__59((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__11((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__60((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0));
        VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__10((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__5((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram));
        VysyxSoCFull_Queue2_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q));
    }
    if ((((((((((((((((((((vlSelf->__VnbaTriggered.at(8U) 
                           | vlSelf->__VnbaTriggered.at(0xaU)) 
                          | vlSelf->__VnbaTriggered.at(0x17U)) 
                         | vlSelf->__VnbaTriggered.at(0x2aU)) 
                        | vlSelf->__VnbaTriggered.at(0x2bU)) 
                       | vlSelf->__VnbaTriggered.at(0x2cU)) 
                      | vlSelf->__VnbaTriggered.at(0x2dU)) 
                     | vlSelf->__VnbaTriggered.at(0x2eU)) 
                    | vlSelf->__VnbaTriggered.at(0x2fU)) 
                   | vlSelf->__VnbaTriggered.at(0x30U)) 
                  | vlSelf->__VnbaTriggered.at(0x31U)) 
                 | vlSelf->__VnbaTriggered.at(0x32U)) 
                | vlSelf->__VnbaTriggered.at(0x33U)) 
               | vlSelf->__VnbaTriggered.at(0x34U)) 
              | vlSelf->__VnbaTriggered.at(0x35U)) 
             | vlSelf->__VnbaTriggered.at(0x36U)) | vlSelf->__VnbaTriggered.at(0x37U)) 
           | vlSelf->__VnbaTriggered.at(0x38U)) | vlSelf->__VnbaTriggered.at(0x39U)) 
         | vlSelf->__VnbaTriggered.at(0x4aU))) {
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__15((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        vlSelf->__Vm_traceActivity[0x7fU] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__61((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__13((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__62((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Xbar___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar__6((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__63((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__6((&vlSymsp->TOP__ysyxSoCFull__asic__cpu));
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__15((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if (((((vlSelf->__VnbaTriggered.at(8U) | vlSelf->__VnbaTriggered.at(0xaU)) 
           | vlSelf->__VnbaTriggered.at(0xdU)) | vlSelf->__VnbaTriggered.at(0x17U)) 
         | vlSelf->__VnbaTriggered.at(0x4aU))) {
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__14((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        vlSelf->__Vm_traceActivity[0x80U] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__64((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Xbar___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar__7((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__65((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__7((&vlSymsp->TOP__ysyxSoCFull__asic__cpu));
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__16((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
        VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__7((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter));
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__17((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if ((((((((vlSelf->__VnbaTriggered.at(8U) | vlSelf->__VnbaTriggered.at(9U)) 
              | vlSelf->__VnbaTriggered.at(0xaU)) | vlSelf->__VnbaTriggered.at(0x19U)) 
            | vlSelf->__VnbaTriggered.at(0x3eU)) | vlSelf->__VnbaTriggered.at(0x3fU)) 
          | vlSelf->__VnbaTriggered.at(0x40U)) | vlSelf->__VnbaTriggered.at(0x4bU))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__12((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        vlSelf->__Vm_traceActivity[0x81U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__16((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (((((((((((((((((((((vlSelf->__VnbaTriggered.at(8U) 
                            | vlSelf->__VnbaTriggered.at(9U)) 
                           | vlSelf->__VnbaTriggered.at(0xaU)) 
                          | vlSelf->__VnbaTriggered.at(0x19U)) 
                         | vlSelf->__VnbaTriggered.at(0x1aU)) 
                        | vlSelf->__VnbaTriggered.at(0x1bU)) 
                       | vlSelf->__VnbaTriggered.at(0x1cU)) 
                      | vlSelf->__VnbaTriggered.at(0x1dU)) 
                     | vlSelf->__VnbaTriggered.at(0x1eU)) 
                    | vlSelf->__VnbaTriggered.at(0x1fU)) 
                   | vlSelf->__VnbaTriggered.at(0x20U)) 
                  | vlSelf->__VnbaTriggered.at(0x21U)) 
                 | vlSelf->__VnbaTriggered.at(0x22U)) 
                | vlSelf->__VnbaTriggered.at(0x23U)) 
               | vlSelf->__VnbaTriggered.at(0x24U)) 
              | vlSelf->__VnbaTriggered.at(0x25U)) 
             | vlSelf->__VnbaTriggered.at(0x26U)) | vlSelf->__VnbaTriggered.at(0x27U)) 
           | vlSelf->__VnbaTriggered.at(0x28U)) | vlSelf->__VnbaTriggered.at(0x29U)) 
         | vlSelf->__VnbaTriggered.at(0x4bU))) {
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__17((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        vlSelf->__Vm_traceActivity[0x82U] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__66((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__15((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__67((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Xbar___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar__8((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__68((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_CPU___nba_comb__TOP__ysyxSoCFull__asic__cpu__8((&vlSymsp->TOP__ysyxSoCFull__asic__cpu));
    }
    if ((((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0x15U)) 
            | vlSelf->__VnbaTriggered.at(0x16U)) | vlSelf->__VnbaTriggered.at(0x18U)) 
          | vlSelf->__VnbaTriggered.at(0x49U)) | vlSelf->__VnbaTriggered.at(0x55U))) {
        VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__1((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW));
        vlSelf->__Vm_traceActivity[0x83U] = 1U;
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__3((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
    }
    if ((((((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0x11U)) 
              | vlSelf->__VnbaTriggered.at(0x15U)) 
             | vlSelf->__VnbaTriggered.at(0x16U)) | vlSelf->__VnbaTriggered.at(0x18U)) 
           | vlSelf->__VnbaTriggered.at(0x42U)) | vlSelf->__VnbaTriggered.at(0x47U)) 
         | vlSelf->__VnbaTriggered.at(0x48U))) {
        VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__3((&vlSymsp->TOP__ysyxSoCFull__asic__apbxbar));
        vlSelf->__Vm_traceActivity[0x84U] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__69((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_apb_delayer___nba_comb__TOP__ysyxSoCFull__asic__apbdelay_delayer__3((&vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__70((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__4((&vlSymsp->TOP__ysyxSoCFull__asic__axi42apb));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__71((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__11((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_Queue2_AXI4BundleB___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q));
    }
    if (((((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0xfU)) 
             | vlSelf->__VnbaTriggered.at(0x15U)) | vlSelf->__VnbaTriggered.at(0x16U)) 
           | vlSelf->__VnbaTriggered.at(0x18U)) | vlSelf->__VnbaTriggered.at(0x47U)) 
         | vlSelf->__VnbaTriggered.at(0x48U))) {
        VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__3((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram));
        vlSelf->__Vm_traceActivity[0x85U] = 1U;
        VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__3((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl));
    }
    if (((((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0x15U)) 
             | vlSelf->__VnbaTriggered.at(0x16U)) | vlSelf->__VnbaTriggered.at(0x18U)) 
           | vlSelf->__VnbaTriggered.at(0x47U)) | vlSelf->__VnbaTriggered.at(0x48U)) 
         | vlSelf->__VnbaTriggered.at(0x49U))) {
        VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__2((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart));
    }
    if (((((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0x15U)) 
             | vlSelf->__VnbaTriggered.at(0x16U)) | vlSelf->__VnbaTriggered.at(0x18U)) 
           | vlSelf->__VnbaTriggered.at(0x43U)) | vlSelf->__VnbaTriggered.at(0x47U)) 
         | vlSelf->__VnbaTriggered.at(0x48U))) {
        VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__8((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
        vlSelf->__Vm_traceActivity[0x86U] = 1U;
        VysyxSoCFull_uart_transmitter___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__2((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter));
        VysyxSoCFull_uart_receiver___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__1((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver));
    }
    if (((((((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0x15U)) 
               | vlSelf->__VnbaTriggered.at(0x16U)) 
              | vlSelf->__VnbaTriggered.at(0x18U)) 
             | vlSelf->__VnbaTriggered.at(0x43U)) | vlSelf->__VnbaTriggered.at(0x47U)) 
           | vlSelf->__VnbaTriggered.at(0x48U)) | vlSelf->__VnbaTriggered.at(0x58U)) 
         | vlSelf->__VnbaTriggered.at(0x5aU))) {
        VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__9((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
        vlSelf->__Vm_traceActivity[0x87U] = 1U;
        VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__3((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart));
        VysyxSoCFull_APBUart16550___nba_comb__TOP__ysyxSoCFull__asic__luart__5((&vlSymsp->TOP__ysyxSoCFull__asic__luart));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__72((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (((((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0x15U)) 
             | vlSelf->__VnbaTriggered.at(0x16U)) | vlSelf->__VnbaTriggered.at(0x18U)) 
           | vlSelf->__VnbaTriggered.at(0x44U)) | vlSelf->__VnbaTriggered.at(0x47U)) 
         | vlSelf->__VnbaTriggered.at(0x48U))) {
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__4((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
        vlSelf->__Vm_traceActivity[0x88U] = 1U;
    }
    if (((((((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0x15U)) 
               | vlSelf->__VnbaTriggered.at(0x16U)) 
              | vlSelf->__VnbaTriggered.at(0x18U)) 
             | vlSelf->__VnbaTriggered.at(0x44U)) | vlSelf->__VnbaTriggered.at(0x47U)) 
           | vlSelf->__VnbaTriggered.at(0x48U)) | vlSelf->__VnbaTriggered.at(0x53U)) 
         | vlSelf->__VnbaTriggered.at(0x55U))) {
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__5((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
        vlSelf->__Vm_traceActivity[0x89U] = 1U;
        VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__3((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram));
        VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__3((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__73((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__7((&vlSymsp->TOP__ysyxSoCFull));
    }
    if ((((((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0x15U)) 
              | vlSelf->__VnbaTriggered.at(0x16U)) 
             | vlSelf->__VnbaTriggered.at(0x18U)) | vlSelf->__VnbaTriggered.at(0x41U)) 
           | vlSelf->__VnbaTriggered.at(0x42U)) | vlSelf->__VnbaTriggered.at(0x47U)) 
         | vlSelf->__VnbaTriggered.at(0x48U))) {
        VysyxSoCFull_xip_controller___nba_comb__TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller__1((&vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller));
    }
    if (((((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0x15U)) 
             | vlSelf->__VnbaTriggered.at(0x16U)) | vlSelf->__VnbaTriggered.at(0x18U)) 
           | vlSelf->__VnbaTriggered.at(0x47U)) | vlSelf->__VnbaTriggered.at(0x48U)) 
         | vlSelf->__VnbaTriggered.at(0x4eU))) {
        VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__4((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl));
        vlSelf->__Vm_traceActivity[0x8aU] = 1U;
        VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__4((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram));
        VysyxSoCFull_APBSDRAM___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__5((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__74((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__8((&vlSymsp->TOP__ysyxSoCFull));
        VysyxSoCFull_sdram___nba_comb__TOP__ysyxSoCFull__sdram0__0((&vlSymsp->TOP__ysyxSoCFull__sdram0));
        VysyxSoCFull_sdram__C1___nba_comb__TOP__ysyxSoCFull__sdram1__0((&vlSymsp->TOP__ysyxSoCFull__sdram1));
        VysyxSoCFull_sdram___nba_comb__TOP__ysyxSoCFull__sdram2__0((&vlSymsp->TOP__ysyxSoCFull__sdram2));
        VysyxSoCFull_sdram__C1___nba_comb__TOP__ysyxSoCFull__sdram3__0((&vlSymsp->TOP__ysyxSoCFull__sdram3));
    }
    if ((((((((vlSelf->__VnbaTriggered.at(8U) | vlSelf->__VnbaTriggered.at(9U)) 
              | vlSelf->__VnbaTriggered.at(0xaU)) | vlSelf->__VnbaTriggered.at(0x13U)) 
            | vlSelf->__VnbaTriggered.at(0x14U)) | vlSelf->__VnbaTriggered.at(0x19U)) 
          | vlSelf->__VnbaTriggered.at(0x40U)) | vlSelf->__VnbaTriggered.at(0x4bU))) {
        VysyxSoCFull_ysyx_24110012_lsu___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu__0((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu));
        vlSelf->__Vm_traceActivity[0x8bU] = 1U;
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__18((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if ((((((((((vlSelf->__VnbaTriggered.at(8U) | vlSelf->__VnbaTriggered.at(9U)) 
                | vlSelf->__VnbaTriggered.at(0xaU)) 
               | vlSelf->__VnbaTriggered.at(0xdU)) 
              | vlSelf->__VnbaTriggered.at(0x18U)) 
             | vlSelf->__VnbaTriggered.at(0x19U)) | vlSelf->__VnbaTriggered.at(0x3aU)) 
           | vlSelf->__VnbaTriggered.at(0x3eU)) | vlSelf->__VnbaTriggered.at(0x3fU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__13((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        vlSelf->__Vm_traceActivity[0x8cU] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__75((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__18((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
    }
    if (((((((((((((((((((((vlSelf->__VnbaTriggered.at(0xdU) 
                            | vlSelf->__VnbaTriggered.at(0x1aU)) 
                           | vlSelf->__VnbaTriggered.at(0x1bU)) 
                          | vlSelf->__VnbaTriggered.at(0x1cU)) 
                         | vlSelf->__VnbaTriggered.at(0x1dU)) 
                        | vlSelf->__VnbaTriggered.at(0x1eU)) 
                       | vlSelf->__VnbaTriggered.at(0x1fU)) 
                      | vlSelf->__VnbaTriggered.at(0x20U)) 
                     | vlSelf->__VnbaTriggered.at(0x21U)) 
                    | vlSelf->__VnbaTriggered.at(0x22U)) 
                   | vlSelf->__VnbaTriggered.at(0x23U)) 
                  | vlSelf->__VnbaTriggered.at(0x24U)) 
                 | vlSelf->__VnbaTriggered.at(0x25U)) 
                | vlSelf->__VnbaTriggered.at(0x26U)) 
               | vlSelf->__VnbaTriggered.at(0x27U)) 
              | vlSelf->__VnbaTriggered.at(0x28U)) 
             | vlSelf->__VnbaTriggered.at(0x29U)) | vlSelf->__VnbaTriggered.at(0x3aU)) 
           | vlSelf->__VnbaTriggered.at(0x3eU)) | vlSelf->__VnbaTriggered.at(0x3fU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__14((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        vlSelf->__Vm_traceActivity[0x8dU] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__76((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__12((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
    }
    if (((((vlSelf->__VnbaTriggered.at(0xdU) | vlSelf->__VnbaTriggered.at(0x3bU)) 
           | vlSelf->__VnbaTriggered.at(0x3cU)) | vlSelf->__VnbaTriggered.at(0x3eU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__16((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        vlSelf->__Vm_traceActivity[0x8eU] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__77((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__19((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__78((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if ((((((((((((((((((((vlSelf->__VnbaTriggered.at(0xdU) 
                           | vlSelf->__VnbaTriggered.at(0x2aU)) 
                          | vlSelf->__VnbaTriggered.at(0x2bU)) 
                         | vlSelf->__VnbaTriggered.at(0x2cU)) 
                        | vlSelf->__VnbaTriggered.at(0x2dU)) 
                       | vlSelf->__VnbaTriggered.at(0x2eU)) 
                      | vlSelf->__VnbaTriggered.at(0x2fU)) 
                     | vlSelf->__VnbaTriggered.at(0x30U)) 
                    | vlSelf->__VnbaTriggered.at(0x31U)) 
                   | vlSelf->__VnbaTriggered.at(0x32U)) 
                  | vlSelf->__VnbaTriggered.at(0x33U)) 
                 | vlSelf->__VnbaTriggered.at(0x34U)) 
                | vlSelf->__VnbaTriggered.at(0x35U)) 
               | vlSelf->__VnbaTriggered.at(0x36U)) 
              | vlSelf->__VnbaTriggered.at(0x37U)) 
             | vlSelf->__VnbaTriggered.at(0x38U)) | vlSelf->__VnbaTriggered.at(0x39U)) 
           | vlSelf->__VnbaTriggered.at(0x3bU)) | vlSelf->__VnbaTriggered.at(0x3eU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__20((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__79((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if ((((((vlSelf->__VnbaTriggered.at(0xdU) | vlSelf->__VnbaTriggered.at(0x12U)) 
            | vlSelf->__VnbaTriggered.at(0x3bU)) | vlSelf->__VnbaTriggered.at(0x3eU)) 
          | vlSelf->__VnbaTriggered.at(0x40U)) | vlSelf->__VnbaTriggered.at(0x46U))) {
        VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0));
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__15((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
    }
    if ((((((((((((((((((((((vlSelf->__VnbaTriggered.at(8U) 
                             | vlSelf->__VnbaTriggered.at(0xaU)) 
                            | vlSelf->__VnbaTriggered.at(0x17U)) 
                           | vlSelf->__VnbaTriggered.at(0x2aU)) 
                          | vlSelf->__VnbaTriggered.at(0x2bU)) 
                         | vlSelf->__VnbaTriggered.at(0x2cU)) 
                        | vlSelf->__VnbaTriggered.at(0x2dU)) 
                       | vlSelf->__VnbaTriggered.at(0x2eU)) 
                      | vlSelf->__VnbaTriggered.at(0x2fU)) 
                     | vlSelf->__VnbaTriggered.at(0x30U)) 
                    | vlSelf->__VnbaTriggered.at(0x31U)) 
                   | vlSelf->__VnbaTriggered.at(0x32U)) 
                  | vlSelf->__VnbaTriggered.at(0x33U)) 
                 | vlSelf->__VnbaTriggered.at(0x34U)) 
                | vlSelf->__VnbaTriggered.at(0x35U)) 
               | vlSelf->__VnbaTriggered.at(0x36U)) 
              | vlSelf->__VnbaTriggered.at(0x37U)) 
             | vlSelf->__VnbaTriggered.at(0x38U)) | vlSelf->__VnbaTriggered.at(0x39U)) 
           | vlSelf->__VnbaTriggered.at(0x3eU)) | vlSelf->__VnbaTriggered.at(0x40U)) 
         | vlSelf->__VnbaTriggered.at(0x4aU))) {
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__17((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        vlSelf->__Vm_traceActivity[0x8fU] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__80((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__21((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__81((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__16((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__82((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__13((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
    }
    if (((((((((((((((((((((vlSelf->__VnbaTriggered.at(8U) 
                            | vlSelf->__VnbaTriggered.at(0xaU)) 
                           | vlSelf->__VnbaTriggered.at(0x17U)) 
                          | vlSelf->__VnbaTriggered.at(0x2aU)) 
                         | vlSelf->__VnbaTriggered.at(0x2bU)) 
                        | vlSelf->__VnbaTriggered.at(0x2cU)) 
                       | vlSelf->__VnbaTriggered.at(0x2dU)) 
                      | vlSelf->__VnbaTriggered.at(0x2eU)) 
                     | vlSelf->__VnbaTriggered.at(0x2fU)) 
                    | vlSelf->__VnbaTriggered.at(0x30U)) 
                   | vlSelf->__VnbaTriggered.at(0x31U)) 
                  | vlSelf->__VnbaTriggered.at(0x32U)) 
                 | vlSelf->__VnbaTriggered.at(0x33U)) 
                | vlSelf->__VnbaTriggered.at(0x34U)) 
               | vlSelf->__VnbaTriggered.at(0x35U)) 
              | vlSelf->__VnbaTriggered.at(0x36U)) 
             | vlSelf->__VnbaTriggered.at(0x37U)) | vlSelf->__VnbaTriggered.at(0x38U)) 
           | vlSelf->__VnbaTriggered.at(0x39U)) | vlSelf->__VnbaTriggered.at(0x3eU)) 
         | vlSelf->__VnbaTriggered.at(0x4aU))) {
        VysyxSoCFull_ysyx_24110012_arbiter___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__8((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter));
        vlSelf->__Vm_traceActivity[0x90U] = 1U;
        VysyxSoCFull_ysyx_24110012___nba_comb__TOP__ysyxSoCFull__asic__cpu__cpu__19((&vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu));
    }
    if (((((((((((vlSelf->__VnbaTriggered.at(0xbU) 
                  | vlSelf->__VnbaTriggered.at(0x15U)) 
                 | vlSelf->__VnbaTriggered.at(0x16U)) 
                | vlSelf->__VnbaTriggered.at(0x18U)) 
               | vlSelf->__VnbaTriggered.at(0x44U)) 
              | vlSelf->__VnbaTriggered.at(0x45U)) 
             | vlSelf->__VnbaTriggered.at(0x47U)) | vlSelf->__VnbaTriggered.at(0x48U)) 
           | vlSelf->__VnbaTriggered.at(0x49U)) | vlSelf->__VnbaTriggered.at(0x53U)) 
         | vlSelf->__VnbaTriggered.at(0x55U))) {
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__6((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
        vlSelf->__Vm_traceActivity[0x91U] = 1U;
        VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__4((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram));
        VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__4((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__83((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__9((&vlSymsp->TOP__ysyxSoCFull));
    }
    if ((((((((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0x15U)) 
                | vlSelf->__VnbaTriggered.at(0x16U)) 
               | vlSelf->__VnbaTriggered.at(0x18U)) 
              | vlSelf->__VnbaTriggered.at(0x44U)) 
             | vlSelf->__VnbaTriggered.at(0x47U)) | vlSelf->__VnbaTriggered.at(0x48U)) 
           | vlSelf->__VnbaTriggered.at(0x49U)) | vlSelf->__VnbaTriggered.at(0x53U)) 
         | vlSelf->__VnbaTriggered.at(0x55U))) {
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__7((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
        vlSelf->__Vm_traceActivity[0x92U] = 1U;
        VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__5((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram));
        VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__5((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__84((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if ((((((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0xfU)) 
              | vlSelf->__VnbaTriggered.at(0x15U)) 
             | vlSelf->__VnbaTriggered.at(0x16U)) | vlSelf->__VnbaTriggered.at(0x18U)) 
           | vlSelf->__VnbaTriggered.at(0x47U)) | vlSelf->__VnbaTriggered.at(0x48U)) 
         | vlSelf->__VnbaTriggered.at(0x49U))) {
        VysyxSoCFull_sdram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__5((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram));
        vlSelf->__Vm_traceActivity[0x93U] = 1U;
        VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__5((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl));
    }
    if ((((((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0x10U)) 
              | vlSelf->__VnbaTriggered.at(0x15U)) 
             | vlSelf->__VnbaTriggered.at(0x16U)) | vlSelf->__VnbaTriggered.at(0x18U)) 
           | vlSelf->__VnbaTriggered.at(0x47U)) | vlSelf->__VnbaTriggered.at(0x48U)) 
         | vlSelf->__VnbaTriggered.at(0x49U))) {
        VysyxSoCFull_uart_top_apb___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__4((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart));
        vlSelf->__Vm_traceActivity[0x94U] = 1U;
        VysyxSoCFull_uart_regs___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__10((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs));
        VysyxSoCFull_uart_transmitter___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__3((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter));
        VysyxSoCFull_uart_tfifo___nba_comb__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__1((&vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx));
    }
    if (((((((((((((vlSelf->__VnbaTriggered.at(0xbU) 
                    | vlSelf->__VnbaTriggered.at(0x11U)) 
                   | vlSelf->__VnbaTriggered.at(0x15U)) 
                  | vlSelf->__VnbaTriggered.at(0x16U)) 
                 | vlSelf->__VnbaTriggered.at(0x18U)) 
                | vlSelf->__VnbaTriggered.at(0x42U)) 
               | vlSelf->__VnbaTriggered.at(0x43U)) 
              | vlSelf->__VnbaTriggered.at(0x47U)) 
             | vlSelf->__VnbaTriggered.at(0x48U)) | vlSelf->__VnbaTriggered.at(0x4eU)) 
           | vlSelf->__VnbaTriggered.at(0x54U)) | vlSelf->__VnbaTriggered.at(0x58U)) 
         | vlSelf->__VnbaTriggered.at(0x5aU))) {
        VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__4((&vlSymsp->TOP__ysyxSoCFull__asic__apbxbar));
        vlSelf->__Vm_traceActivity[0x95U] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__85((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_apb_delayer___nba_comb__TOP__ysyxSoCFull__asic__apbdelay_delayer__4((&vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__86((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__5((&vlSymsp->TOP__ysyxSoCFull__asic__axi42apb));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__87((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__14((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
        VysyxSoCFull_Queue2_AXI4BundleR___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q));
    }
    if ((((((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0x15U)) 
              | vlSelf->__VnbaTriggered.at(0x16U)) 
             | vlSelf->__VnbaTriggered.at(0x18U)) | vlSelf->__VnbaTriggered.at(0x44U)) 
           | vlSelf->__VnbaTriggered.at(0x47U)) | vlSelf->__VnbaTriggered.at(0x48U)) 
         | vlSelf->__VnbaTriggered.at(0x53U))) {
        VysyxSoCFull_PSRAM_READER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR));
    }
    if (((((((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0x15U)) 
               | vlSelf->__VnbaTriggered.at(0x16U)) 
              | vlSelf->__VnbaTriggered.at(0x18U)) 
             | vlSelf->__VnbaTriggered.at(0x44U)) | vlSelf->__VnbaTriggered.at(0x47U)) 
           | vlSelf->__VnbaTriggered.at(0x48U)) | vlSelf->__VnbaTriggered.at(0x49U)) 
         | vlSelf->__VnbaTriggered.at(0x55U))) {
        VysyxSoCFull_PSRAM_WRITER___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__2((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW));
    }
    if ((((((((((((((((((((((((((vlSelf->__VnbaTriggered.at(8U) 
                                 | vlSelf->__VnbaTriggered.at(9U)) 
                                | vlSelf->__VnbaTriggered.at(0xaU)) 
                               | vlSelf->__VnbaTriggered.at(0xdU)) 
                              | vlSelf->__VnbaTriggered.at(0x18U)) 
                             | vlSelf->__VnbaTriggered.at(0x19U)) 
                            | vlSelf->__VnbaTriggered.at(0x1aU)) 
                           | vlSelf->__VnbaTriggered.at(0x1bU)) 
                          | vlSelf->__VnbaTriggered.at(0x1cU)) 
                         | vlSelf->__VnbaTriggered.at(0x1dU)) 
                        | vlSelf->__VnbaTriggered.at(0x1eU)) 
                       | vlSelf->__VnbaTriggered.at(0x1fU)) 
                      | vlSelf->__VnbaTriggered.at(0x20U)) 
                     | vlSelf->__VnbaTriggered.at(0x21U)) 
                    | vlSelf->__VnbaTriggered.at(0x22U)) 
                   | vlSelf->__VnbaTriggered.at(0x23U)) 
                  | vlSelf->__VnbaTriggered.at(0x24U)) 
                 | vlSelf->__VnbaTriggered.at(0x25U)) 
                | vlSelf->__VnbaTriggered.at(0x26U)) 
               | vlSelf->__VnbaTriggered.at(0x27U)) 
              | vlSelf->__VnbaTriggered.at(0x28U)) 
             | vlSelf->__VnbaTriggered.at(0x29U)) | vlSelf->__VnbaTriggered.at(0x3aU)) 
           | vlSelf->__VnbaTriggered.at(0x3eU)) | vlSelf->__VnbaTriggered.at(0x3fU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__17((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        vlSelf->__Vm_traceActivity[0x96U] = 1U;
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__22((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__88((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__18((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_Queue1_AXI4BundleAR___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q));
    }
    if (((((((((((((((((((((((((vlSelf->__VnbaTriggered.at(8U) 
                                | vlSelf->__VnbaTriggered.at(9U)) 
                               | vlSelf->__VnbaTriggered.at(0xaU)) 
                              | vlSelf->__VnbaTriggered.at(0xdU)) 
                             | vlSelf->__VnbaTriggered.at(0x19U)) 
                            | vlSelf->__VnbaTriggered.at(0x1aU)) 
                           | vlSelf->__VnbaTriggered.at(0x1bU)) 
                          | vlSelf->__VnbaTriggered.at(0x1cU)) 
                         | vlSelf->__VnbaTriggered.at(0x1dU)) 
                        | vlSelf->__VnbaTriggered.at(0x1eU)) 
                       | vlSelf->__VnbaTriggered.at(0x1fU)) 
                      | vlSelf->__VnbaTriggered.at(0x20U)) 
                     | vlSelf->__VnbaTriggered.at(0x21U)) 
                    | vlSelf->__VnbaTriggered.at(0x22U)) 
                   | vlSelf->__VnbaTriggered.at(0x23U)) 
                  | vlSelf->__VnbaTriggered.at(0x24U)) 
                 | vlSelf->__VnbaTriggered.at(0x25U)) 
                | vlSelf->__VnbaTriggered.at(0x26U)) 
               | vlSelf->__VnbaTriggered.at(0x27U)) 
              | vlSelf->__VnbaTriggered.at(0x28U)) 
             | vlSelf->__VnbaTriggered.at(0x29U)) | vlSelf->__VnbaTriggered.at(0x3aU)) 
           | vlSelf->__VnbaTriggered.at(0x3eU)) | vlSelf->__VnbaTriggered.at(0x3fU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__6((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram));
    }
    if ((((((((((((((((((((((vlSelf->__VnbaTriggered.at(9U) 
                             | vlSelf->__VnbaTriggered.at(0xdU)) 
                            | vlSelf->__VnbaTriggered.at(0x1aU)) 
                           | vlSelf->__VnbaTriggered.at(0x1bU)) 
                          | vlSelf->__VnbaTriggered.at(0x1cU)) 
                         | vlSelf->__VnbaTriggered.at(0x1dU)) 
                        | vlSelf->__VnbaTriggered.at(0x1eU)) 
                       | vlSelf->__VnbaTriggered.at(0x1fU)) 
                      | vlSelf->__VnbaTriggered.at(0x20U)) 
                     | vlSelf->__VnbaTriggered.at(0x21U)) 
                    | vlSelf->__VnbaTriggered.at(0x22U)) 
                   | vlSelf->__VnbaTriggered.at(0x23U)) 
                  | vlSelf->__VnbaTriggered.at(0x24U)) 
                 | vlSelf->__VnbaTriggered.at(0x25U)) 
                | vlSelf->__VnbaTriggered.at(0x26U)) 
               | vlSelf->__VnbaTriggered.at(0x27U)) 
              | vlSelf->__VnbaTriggered.at(0x28U)) 
             | vlSelf->__VnbaTriggered.at(0x29U)) | vlSelf->__VnbaTriggered.at(0x3aU)) 
           | vlSelf->__VnbaTriggered.at(0x3eU)) | vlSelf->__VnbaTriggered.at(0x3fU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_AXI4MROM___nba_comb__TOP__ysyxSoCFull__asic__lmrom__1((&vlSymsp->TOP__ysyxSoCFull__asic__lmrom));
        VysyxSoCFull_MROMHelper___nba_comb__TOP__ysyxSoCFull__asic__lmrom__mrom__0((&vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom));
        VysyxSoCFull_AXI4MROM___nba_comb__TOP__ysyxSoCFull__asic__lmrom__2((&vlSymsp->TOP__ysyxSoCFull__asic__lmrom));
    }
    if ((((((((((((((((((((((vlSelf->__VnbaTriggered.at(0xdU) 
                             | vlSelf->__VnbaTriggered.at(0x18U)) 
                            | vlSelf->__VnbaTriggered.at(0x1aU)) 
                           | vlSelf->__VnbaTriggered.at(0x1bU)) 
                          | vlSelf->__VnbaTriggered.at(0x1cU)) 
                         | vlSelf->__VnbaTriggered.at(0x1dU)) 
                        | vlSelf->__VnbaTriggered.at(0x1eU)) 
                       | vlSelf->__VnbaTriggered.at(0x1fU)) 
                      | vlSelf->__VnbaTriggered.at(0x20U)) 
                     | vlSelf->__VnbaTriggered.at(0x21U)) 
                    | vlSelf->__VnbaTriggered.at(0x22U)) 
                   | vlSelf->__VnbaTriggered.at(0x23U)) 
                  | vlSelf->__VnbaTriggered.at(0x24U)) 
                 | vlSelf->__VnbaTriggered.at(0x25U)) 
                | vlSelf->__VnbaTriggered.at(0x26U)) 
               | vlSelf->__VnbaTriggered.at(0x27U)) 
              | vlSelf->__VnbaTriggered.at(0x28U)) 
             | vlSelf->__VnbaTriggered.at(0x29U)) | vlSelf->__VnbaTriggered.at(0x3aU)) 
           | vlSelf->__VnbaTriggered.at(0x3eU)) | vlSelf->__VnbaTriggered.at(0x3fU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_Queue2_AXI4BundleAR___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q));
    }
    if ((((((((((((((((((((((vlSelf->__VnbaTriggered.at(8U) 
                             | vlSelf->__VnbaTriggered.at(0xdU)) 
                            | vlSelf->__VnbaTriggered.at(0x12U)) 
                           | vlSelf->__VnbaTriggered.at(0x2aU)) 
                          | vlSelf->__VnbaTriggered.at(0x2bU)) 
                         | vlSelf->__VnbaTriggered.at(0x2cU)) 
                        | vlSelf->__VnbaTriggered.at(0x2dU)) 
                       | vlSelf->__VnbaTriggered.at(0x2eU)) 
                      | vlSelf->__VnbaTriggered.at(0x2fU)) 
                     | vlSelf->__VnbaTriggered.at(0x30U)) 
                    | vlSelf->__VnbaTriggered.at(0x31U)) 
                   | vlSelf->__VnbaTriggered.at(0x32U)) 
                  | vlSelf->__VnbaTriggered.at(0x33U)) 
                 | vlSelf->__VnbaTriggered.at(0x34U)) 
                | vlSelf->__VnbaTriggered.at(0x35U)) 
               | vlSelf->__VnbaTriggered.at(0x36U)) 
              | vlSelf->__VnbaTriggered.at(0x37U)) 
             | vlSelf->__VnbaTriggered.at(0x38U)) | vlSelf->__VnbaTriggered.at(0x39U)) 
           | vlSelf->__VnbaTriggered.at(0x3bU)) | vlSelf->__VnbaTriggered.at(0x3eU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__18((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        vlSelf->__Vm_traceActivity[0x97U] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__89((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__15((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
    }
    if (((((((((((((((((((((vlSelf->__VnbaTriggered.at(8U) 
                            | vlSelf->__VnbaTriggered.at(0xdU)) 
                           | vlSelf->__VnbaTriggered.at(0x2aU)) 
                          | vlSelf->__VnbaTriggered.at(0x2bU)) 
                         | vlSelf->__VnbaTriggered.at(0x2cU)) 
                        | vlSelf->__VnbaTriggered.at(0x2dU)) 
                       | vlSelf->__VnbaTriggered.at(0x2eU)) 
                      | vlSelf->__VnbaTriggered.at(0x2fU)) 
                     | vlSelf->__VnbaTriggered.at(0x30U)) 
                    | vlSelf->__VnbaTriggered.at(0x31U)) 
                   | vlSelf->__VnbaTriggered.at(0x32U)) 
                  | vlSelf->__VnbaTriggered.at(0x33U)) 
                 | vlSelf->__VnbaTriggered.at(0x34U)) 
                | vlSelf->__VnbaTriggered.at(0x35U)) 
               | vlSelf->__VnbaTriggered.at(0x36U)) 
              | vlSelf->__VnbaTriggered.at(0x37U)) 
             | vlSelf->__VnbaTriggered.at(0x38U)) | vlSelf->__VnbaTriggered.at(0x39U)) 
           | vlSelf->__VnbaTriggered.at(0x3bU)) | vlSelf->__VnbaTriggered.at(0x3eU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__19((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
    }
    if ((((((((((((vlSelf->__VnbaTriggered.at(4U) | vlSelf->__VnbaTriggered.at(0xbU)) 
                  | vlSelf->__VnbaTriggered.at(0x15U)) 
                 | vlSelf->__VnbaTriggered.at(0x16U)) 
                | vlSelf->__VnbaTriggered.at(0x18U)) 
               | vlSelf->__VnbaTriggered.at(0x44U)) 
              | vlSelf->__VnbaTriggered.at(0x45U)) 
             | vlSelf->__VnbaTriggered.at(0x47U)) | vlSelf->__VnbaTriggered.at(0x48U)) 
           | vlSelf->__VnbaTriggered.at(0x49U)) | vlSelf->__VnbaTriggered.at(0x53U)) 
         | vlSelf->__VnbaTriggered.at(0x55U))) {
        VysyxSoCFull_ysyxSoCFull___nba_comb__TOP__ysyxSoCFull__10((&vlSymsp->TOP__ysyxSoCFull));
        vlSelf->__Vm_traceActivity[0x98U] = 1U;
        VysyxSoCFull_psram___nba_comb__TOP__ysyxSoCFull__psram__0((&vlSymsp->TOP__ysyxSoCFull__psram));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__90((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_APBPSRAM___nba_comb__TOP__ysyxSoCFull__asic__lpsram__6((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram));
        VysyxSoCFull_psram_top_apb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__6((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram));
        VysyxSoCFull_EF_PSRAM_CTRL_wb___nba_comb__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__8((&vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0));
    }
    if (((((((((((((vlSelf->__VnbaTriggered.at(0xbU) 
                    | vlSelf->__VnbaTriggered.at(0x11U)) 
                   | vlSelf->__VnbaTriggered.at(0x15U)) 
                  | vlSelf->__VnbaTriggered.at(0x16U)) 
                 | vlSelf->__VnbaTriggered.at(0x18U)) 
                | vlSelf->__VnbaTriggered.at(0x42U)) 
               | vlSelf->__VnbaTriggered.at(0x44U)) 
              | vlSelf->__VnbaTriggered.at(0x47U)) 
             | vlSelf->__VnbaTriggered.at(0x48U)) | vlSelf->__VnbaTriggered.at(0x49U)) 
           | vlSelf->__VnbaTriggered.at(0x4eU)) | vlSelf->__VnbaTriggered.at(0x53U)) 
         | vlSelf->__VnbaTriggered.at(0x55U))) {
        VysyxSoCFull_APBFanout___nba_comb__TOP__ysyxSoCFull__asic__apbxbar__5((&vlSymsp->TOP__ysyxSoCFull__asic__apbxbar));
        vlSelf->__Vm_traceActivity[0x99U] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__91((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_apb_delayer___nba_comb__TOP__ysyxSoCFull__asic__apbdelay_delayer__5((&vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__92((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4ToAPB___nba_comb__TOP__ysyxSoCFull__asic__axi42apb__6((&vlSymsp->TOP__ysyxSoCFull__asic__axi42apb));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__93((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__16((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
    }
    if (((((((((vlSelf->__VnbaTriggered.at(0xbU) | vlSelf->__VnbaTriggered.at(0xfU)) 
               | vlSelf->__VnbaTriggered.at(0x15U)) 
              | vlSelf->__VnbaTriggered.at(0x16U)) 
             | vlSelf->__VnbaTriggered.at(0x18U)) | vlSelf->__VnbaTriggered.at(0x47U)) 
           | vlSelf->__VnbaTriggered.at(0x48U)) | vlSelf->__VnbaTriggered.at(0x49U)) 
         | vlSelf->__VnbaTriggered.at(0x4eU))) {
        VysyxSoCFull_sdram_axi_core__S64___nba_comb__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__6((&vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl));
        vlSelf->__Vm_traceActivity[0x9aU] = 1U;
    }
    if (((((((((((((((((((((((((vlSelf->__VnbaTriggered.at(8U) 
                                | vlSelf->__VnbaTriggered.at(0xaU)) 
                               | vlSelf->__VnbaTriggered.at(0xdU)) 
                              | vlSelf->__VnbaTriggered.at(0x12U)) 
                             | vlSelf->__VnbaTriggered.at(0x17U)) 
                            | vlSelf->__VnbaTriggered.at(0x2aU)) 
                           | vlSelf->__VnbaTriggered.at(0x2bU)) 
                          | vlSelf->__VnbaTriggered.at(0x2cU)) 
                         | vlSelf->__VnbaTriggered.at(0x2dU)) 
                        | vlSelf->__VnbaTriggered.at(0x2eU)) 
                       | vlSelf->__VnbaTriggered.at(0x2fU)) 
                      | vlSelf->__VnbaTriggered.at(0x30U)) 
                     | vlSelf->__VnbaTriggered.at(0x31U)) 
                    | vlSelf->__VnbaTriggered.at(0x32U)) 
                   | vlSelf->__VnbaTriggered.at(0x33U)) 
                  | vlSelf->__VnbaTriggered.at(0x34U)) 
                 | vlSelf->__VnbaTriggered.at(0x35U)) 
                | vlSelf->__VnbaTriggered.at(0x36U)) 
               | vlSelf->__VnbaTriggered.at(0x37U)) 
              | vlSelf->__VnbaTriggered.at(0x38U)) 
             | vlSelf->__VnbaTriggered.at(0x39U)) | vlSelf->__VnbaTriggered.at(0x3bU)) 
           | vlSelf->__VnbaTriggered.at(0x3eU)) | vlSelf->__VnbaTriggered.at(0x40U)) 
         | vlSelf->__VnbaTriggered.at(0x4aU))) {
        VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__7((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__94((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (((((((((((((((((((((((vlSelf->__VnbaTriggered.at(8U) 
                              | vlSelf->__VnbaTriggered.at(0xdU)) 
                             | vlSelf->__VnbaTriggered.at(0x12U)) 
                            | vlSelf->__VnbaTriggered.at(0x15U)) 
                           | vlSelf->__VnbaTriggered.at(0x2aU)) 
                          | vlSelf->__VnbaTriggered.at(0x2bU)) 
                         | vlSelf->__VnbaTriggered.at(0x2cU)) 
                        | vlSelf->__VnbaTriggered.at(0x2dU)) 
                       | vlSelf->__VnbaTriggered.at(0x2eU)) 
                      | vlSelf->__VnbaTriggered.at(0x2fU)) 
                     | vlSelf->__VnbaTriggered.at(0x30U)) 
                    | vlSelf->__VnbaTriggered.at(0x31U)) 
                   | vlSelf->__VnbaTriggered.at(0x32U)) 
                  | vlSelf->__VnbaTriggered.at(0x33U)) 
                 | vlSelf->__VnbaTriggered.at(0x34U)) 
                | vlSelf->__VnbaTriggered.at(0x35U)) 
               | vlSelf->__VnbaTriggered.at(0x36U)) 
              | vlSelf->__VnbaTriggered.at(0x37U)) 
             | vlSelf->__VnbaTriggered.at(0x38U)) | vlSelf->__VnbaTriggered.at(0x39U)) 
           | vlSelf->__VnbaTriggered.at(0x3bU)) | vlSelf->__VnbaTriggered.at(0x3eU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_Queue2_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q));
    }
    if ((((((((((((((((((((((vlSelf->__VnbaTriggered.at(8U) 
                             | vlSelf->__VnbaTriggered.at(0xdU)) 
                            | vlSelf->__VnbaTriggered.at(0x12U)) 
                           | vlSelf->__VnbaTriggered.at(0x2aU)) 
                          | vlSelf->__VnbaTriggered.at(0x2bU)) 
                         | vlSelf->__VnbaTriggered.at(0x2cU)) 
                        | vlSelf->__VnbaTriggered.at(0x2dU)) 
                       | vlSelf->__VnbaTriggered.at(0x2eU)) 
                      | vlSelf->__VnbaTriggered.at(0x2fU)) 
                     | vlSelf->__VnbaTriggered.at(0x30U)) 
                    | vlSelf->__VnbaTriggered.at(0x31U)) 
                   | vlSelf->__VnbaTriggered.at(0x32U)) 
                  | vlSelf->__VnbaTriggered.at(0x33U)) 
                 | vlSelf->__VnbaTriggered.at(0x34U)) 
                | vlSelf->__VnbaTriggered.at(0x35U)) 
               | vlSelf->__VnbaTriggered.at(0x36U)) 
              | vlSelf->__VnbaTriggered.at(0x37U)) 
             | vlSelf->__VnbaTriggered.at(0x38U)) | vlSelf->__VnbaTriggered.at(0x39U)) 
           | vlSelf->__VnbaTriggered.at(0x3bU)) | vlSelf->__VnbaTriggered.at(0x3eU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__3((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0));
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__20((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
    }
    if ((((((((((((((vlSelf->__VnbaTriggered.at(0xbU) 
                     | vlSelf->__VnbaTriggered.at(0x11U)) 
                    | vlSelf->__VnbaTriggered.at(0x15U)) 
                   | vlSelf->__VnbaTriggered.at(0x16U)) 
                  | vlSelf->__VnbaTriggered.at(0x18U)) 
                 | vlSelf->__VnbaTriggered.at(0x19U)) 
                | vlSelf->__VnbaTriggered.at(0x42U)) 
               | vlSelf->__VnbaTriggered.at(0x44U)) 
              | vlSelf->__VnbaTriggered.at(0x47U)) 
             | vlSelf->__VnbaTriggered.at(0x48U)) | vlSelf->__VnbaTriggered.at(0x49U)) 
           | vlSelf->__VnbaTriggered.at(0x4eU)) | vlSelf->__VnbaTriggered.at(0x53U)) 
         | vlSelf->__VnbaTriggered.at(0x55U))) {
        VysyxSoCFull_Queue2_AXI4BundleR___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q));
    }
    if ((((((((((((((vlSelf->__VnbaTriggered.at(0xbU) 
                     | vlSelf->__VnbaTriggered.at(0x11U)) 
                    | vlSelf->__VnbaTriggered.at(0x15U)) 
                   | vlSelf->__VnbaTriggered.at(0x16U)) 
                  | vlSelf->__VnbaTriggered.at(0x17U)) 
                 | vlSelf->__VnbaTriggered.at(0x18U)) 
                | vlSelf->__VnbaTriggered.at(0x42U)) 
               | vlSelf->__VnbaTriggered.at(0x44U)) 
              | vlSelf->__VnbaTriggered.at(0x47U)) 
             | vlSelf->__VnbaTriggered.at(0x48U)) | vlSelf->__VnbaTriggered.at(0x49U)) 
           | vlSelf->__VnbaTriggered.at(0x4eU)) | vlSelf->__VnbaTriggered.at(0x53U)) 
         | vlSelf->__VnbaTriggered.at(0x55U))) {
        VysyxSoCFull_Queue2_AXI4BundleB___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q));
    }
    if (((((((((((((((((((((((((((vlSelf->__VnbaTriggered.at(8U) 
                                  | vlSelf->__VnbaTriggered.at(0xaU)) 
                                 | vlSelf->__VnbaTriggered.at(0xdU)) 
                                | vlSelf->__VnbaTriggered.at(0x12U)) 
                               | vlSelf->__VnbaTriggered.at(0x16U)) 
                              | vlSelf->__VnbaTriggered.at(0x17U)) 
                             | vlSelf->__VnbaTriggered.at(0x2aU)) 
                            | vlSelf->__VnbaTriggered.at(0x2bU)) 
                           | vlSelf->__VnbaTriggered.at(0x2cU)) 
                          | vlSelf->__VnbaTriggered.at(0x2dU)) 
                         | vlSelf->__VnbaTriggered.at(0x2eU)) 
                        | vlSelf->__VnbaTriggered.at(0x2fU)) 
                       | vlSelf->__VnbaTriggered.at(0x30U)) 
                      | vlSelf->__VnbaTriggered.at(0x31U)) 
                     | vlSelf->__VnbaTriggered.at(0x32U)) 
                    | vlSelf->__VnbaTriggered.at(0x33U)) 
                   | vlSelf->__VnbaTriggered.at(0x34U)) 
                  | vlSelf->__VnbaTriggered.at(0x35U)) 
                 | vlSelf->__VnbaTriggered.at(0x36U)) 
                | vlSelf->__VnbaTriggered.at(0x37U)) 
               | vlSelf->__VnbaTriggered.at(0x38U)) 
              | vlSelf->__VnbaTriggered.at(0x39U)) 
             | vlSelf->__VnbaTriggered.at(0x3bU)) | vlSelf->__VnbaTriggered.at(0x3eU)) 
           | vlSelf->__VnbaTriggered.at(0x40U)) | vlSelf->__VnbaTriggered.at(0x46U)) 
         | vlSelf->__VnbaTriggered.at(0x4aU))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__21((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        vlSelf->__Vm_traceActivity[0x9bU] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__95((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__23((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__96((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__19((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
    }
    if (((((((((((((((((((((((vlSelf->__VnbaTriggered.at(8U) 
                              | vlSelf->__VnbaTriggered.at(0xdU)) 
                             | vlSelf->__VnbaTriggered.at(0x12U)) 
                            | vlSelf->__VnbaTriggered.at(0x2aU)) 
                           | vlSelf->__VnbaTriggered.at(0x2bU)) 
                          | vlSelf->__VnbaTriggered.at(0x2cU)) 
                         | vlSelf->__VnbaTriggered.at(0x2dU)) 
                        | vlSelf->__VnbaTriggered.at(0x2eU)) 
                       | vlSelf->__VnbaTriggered.at(0x2fU)) 
                      | vlSelf->__VnbaTriggered.at(0x30U)) 
                     | vlSelf->__VnbaTriggered.at(0x31U)) 
                    | vlSelf->__VnbaTriggered.at(0x32U)) 
                   | vlSelf->__VnbaTriggered.at(0x33U)) 
                  | vlSelf->__VnbaTriggered.at(0x34U)) 
                 | vlSelf->__VnbaTriggered.at(0x35U)) 
                | vlSelf->__VnbaTriggered.at(0x36U)) 
               | vlSelf->__VnbaTriggered.at(0x37U)) 
              | vlSelf->__VnbaTriggered.at(0x38U)) 
             | vlSelf->__VnbaTriggered.at(0x39U)) | vlSelf->__VnbaTriggered.at(0x3bU)) 
           | vlSelf->__VnbaTriggered.at(0x3cU)) | vlSelf->__VnbaTriggered.at(0x3eU)) 
         | vlSelf->__VnbaTriggered.at(0x40U))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__22((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
    }
    if ((((((((((((((((((((((((((((vlSelf->__VnbaTriggered.at(8U) 
                                   | vlSelf->__VnbaTriggered.at(0xaU)) 
                                  | vlSelf->__VnbaTriggered.at(0xdU)) 
                                 | vlSelf->__VnbaTriggered.at(0x12U)) 
                                | vlSelf->__VnbaTriggered.at(0x16U)) 
                               | vlSelf->__VnbaTriggered.at(0x17U)) 
                              | vlSelf->__VnbaTriggered.at(0x2aU)) 
                             | vlSelf->__VnbaTriggered.at(0x2bU)) 
                            | vlSelf->__VnbaTriggered.at(0x2cU)) 
                           | vlSelf->__VnbaTriggered.at(0x2dU)) 
                          | vlSelf->__VnbaTriggered.at(0x2eU)) 
                         | vlSelf->__VnbaTriggered.at(0x2fU)) 
                        | vlSelf->__VnbaTriggered.at(0x30U)) 
                       | vlSelf->__VnbaTriggered.at(0x31U)) 
                      | vlSelf->__VnbaTriggered.at(0x32U)) 
                     | vlSelf->__VnbaTriggered.at(0x33U)) 
                    | vlSelf->__VnbaTriggered.at(0x34U)) 
                   | vlSelf->__VnbaTriggered.at(0x35U)) 
                  | vlSelf->__VnbaTriggered.at(0x36U)) 
                 | vlSelf->__VnbaTriggered.at(0x37U)) 
                | vlSelf->__VnbaTriggered.at(0x38U)) 
               | vlSelf->__VnbaTriggered.at(0x39U)) 
              | vlSelf->__VnbaTriggered.at(0x3bU)) 
             | vlSelf->__VnbaTriggered.at(0x3cU)) | vlSelf->__VnbaTriggered.at(0x3eU)) 
           | vlSelf->__VnbaTriggered.at(0x40U)) | vlSelf->__VnbaTriggered.at(0x46U)) 
         | vlSelf->__VnbaTriggered.at(0x4aU))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__23((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        vlSelf->__Vm_traceActivity[0x9cU] = 1U;
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__20((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_Queue1_AXI4BundleW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q));
        VysyxSoCFull_Queue2_UInt3___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__4((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0));
    }
    if ((((((((((((((((((((((((vlSelf->__VnbaTriggered.at(8U) 
                               | vlSelf->__VnbaTriggered.at(0xdU)) 
                              | vlSelf->__VnbaTriggered.at(0x12U)) 
                             | vlSelf->__VnbaTriggered.at(0x2aU)) 
                            | vlSelf->__VnbaTriggered.at(0x2bU)) 
                           | vlSelf->__VnbaTriggered.at(0x2cU)) 
                          | vlSelf->__VnbaTriggered.at(0x2dU)) 
                         | vlSelf->__VnbaTriggered.at(0x2eU)) 
                        | vlSelf->__VnbaTriggered.at(0x2fU)) 
                       | vlSelf->__VnbaTriggered.at(0x30U)) 
                      | vlSelf->__VnbaTriggered.at(0x31U)) 
                     | vlSelf->__VnbaTriggered.at(0x32U)) 
                    | vlSelf->__VnbaTriggered.at(0x33U)) 
                   | vlSelf->__VnbaTriggered.at(0x34U)) 
                  | vlSelf->__VnbaTriggered.at(0x35U)) 
                 | vlSelf->__VnbaTriggered.at(0x36U)) 
                | vlSelf->__VnbaTriggered.at(0x37U)) 
               | vlSelf->__VnbaTriggered.at(0x38U)) 
              | vlSelf->__VnbaTriggered.at(0x39U)) 
             | vlSelf->__VnbaTriggered.at(0x3bU)) | vlSelf->__VnbaTriggered.at(0x3cU)) 
           | vlSelf->__VnbaTriggered.at(0x3eU)) | vlSelf->__VnbaTriggered.at(0x40U)) 
         | vlSelf->__VnbaTriggered.at(0x46U))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__24((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        vlSelf->__Vm_traceActivity[0x9dU] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__97((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Buffer___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__17((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf));
    }
    if (((((((((((((((((((((((((((vlSelf->__VnbaTriggered.at(8U) 
                                  | vlSelf->__VnbaTriggered.at(0xaU)) 
                                 | vlSelf->__VnbaTriggered.at(0xdU)) 
                                | vlSelf->__VnbaTriggered.at(0x12U)) 
                               | vlSelf->__VnbaTriggered.at(0x17U)) 
                              | vlSelf->__VnbaTriggered.at(0x2aU)) 
                             | vlSelf->__VnbaTriggered.at(0x2bU)) 
                            | vlSelf->__VnbaTriggered.at(0x2cU)) 
                           | vlSelf->__VnbaTriggered.at(0x2dU)) 
                          | vlSelf->__VnbaTriggered.at(0x2eU)) 
                         | vlSelf->__VnbaTriggered.at(0x2fU)) 
                        | vlSelf->__VnbaTriggered.at(0x30U)) 
                       | vlSelf->__VnbaTriggered.at(0x31U)) 
                      | vlSelf->__VnbaTriggered.at(0x32U)) 
                     | vlSelf->__VnbaTriggered.at(0x33U)) 
                    | vlSelf->__VnbaTriggered.at(0x34U)) 
                   | vlSelf->__VnbaTriggered.at(0x35U)) 
                  | vlSelf->__VnbaTriggered.at(0x36U)) 
                 | vlSelf->__VnbaTriggered.at(0x37U)) 
                | vlSelf->__VnbaTriggered.at(0x38U)) 
               | vlSelf->__VnbaTriggered.at(0x39U)) 
              | vlSelf->__VnbaTriggered.at(0x3bU)) 
             | vlSelf->__VnbaTriggered.at(0x3cU)) | vlSelf->__VnbaTriggered.at(0x3eU)) 
           | vlSelf->__VnbaTriggered.at(0x40U)) | vlSelf->__VnbaTriggered.at(0x46U)) 
         | vlSelf->__VnbaTriggered.at(0x4aU))) {
        VysyxSoCFull_AXI4RAM___nba_comb__TOP__ysyxSoCFull__asic__axi4ram__8((&vlSymsp->TOP__ysyxSoCFull__asic__axi4ram));
        vlSelf->__Vm_traceActivity[0x9eU] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__98((&vlSymsp->TOP__ysyxSoCFull__asic));
    }
    if (((((((((((((((((((((((((vlSelf->__VnbaTriggered.at(8U) 
                                | vlSelf->__VnbaTriggered.at(0xdU)) 
                               | vlSelf->__VnbaTriggered.at(0x12U)) 
                              | vlSelf->__VnbaTriggered.at(0x16U)) 
                             | vlSelf->__VnbaTriggered.at(0x2aU)) 
                            | vlSelf->__VnbaTriggered.at(0x2bU)) 
                           | vlSelf->__VnbaTriggered.at(0x2cU)) 
                          | vlSelf->__VnbaTriggered.at(0x2dU)) 
                         | vlSelf->__VnbaTriggered.at(0x2eU)) 
                        | vlSelf->__VnbaTriggered.at(0x2fU)) 
                       | vlSelf->__VnbaTriggered.at(0x30U)) 
                      | vlSelf->__VnbaTriggered.at(0x31U)) 
                     | vlSelf->__VnbaTriggered.at(0x32U)) 
                    | vlSelf->__VnbaTriggered.at(0x33U)) 
                   | vlSelf->__VnbaTriggered.at(0x34U)) 
                  | vlSelf->__VnbaTriggered.at(0x35U)) 
                 | vlSelf->__VnbaTriggered.at(0x36U)) 
                | vlSelf->__VnbaTriggered.at(0x37U)) 
               | vlSelf->__VnbaTriggered.at(0x38U)) 
              | vlSelf->__VnbaTriggered.at(0x39U)) 
             | vlSelf->__VnbaTriggered.at(0x3bU)) | vlSelf->__VnbaTriggered.at(0x3cU)) 
           | vlSelf->__VnbaTriggered.at(0x3eU)) | vlSelf->__VnbaTriggered.at(0x40U)) 
         | vlSelf->__VnbaTriggered.at(0x46U))) {
        VysyxSoCFull_Queue2_AXI4BundleW___nba_comb__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__2((&vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q));
    }
    if ((((((((((((((((((((((((((((vlSelf->__VnbaTriggered.at(8U) 
                                   | vlSelf->__VnbaTriggered.at(0xaU)) 
                                  | vlSelf->__VnbaTriggered.at(0xdU)) 
                                 | vlSelf->__VnbaTriggered.at(0x12U)) 
                                | vlSelf->__VnbaTriggered.at(0x15U)) 
                               | vlSelf->__VnbaTriggered.at(0x17U)) 
                              | vlSelf->__VnbaTriggered.at(0x2aU)) 
                             | vlSelf->__VnbaTriggered.at(0x2bU)) 
                            | vlSelf->__VnbaTriggered.at(0x2cU)) 
                           | vlSelf->__VnbaTriggered.at(0x2dU)) 
                          | vlSelf->__VnbaTriggered.at(0x2eU)) 
                         | vlSelf->__VnbaTriggered.at(0x2fU)) 
                        | vlSelf->__VnbaTriggered.at(0x30U)) 
                       | vlSelf->__VnbaTriggered.at(0x31U)) 
                      | vlSelf->__VnbaTriggered.at(0x32U)) 
                     | vlSelf->__VnbaTriggered.at(0x33U)) 
                    | vlSelf->__VnbaTriggered.at(0x34U)) 
                   | vlSelf->__VnbaTriggered.at(0x35U)) 
                  | vlSelf->__VnbaTriggered.at(0x36U)) 
                 | vlSelf->__VnbaTriggered.at(0x37U)) 
                | vlSelf->__VnbaTriggered.at(0x38U)) 
               | vlSelf->__VnbaTriggered.at(0x39U)) 
              | vlSelf->__VnbaTriggered.at(0x3bU)) 
             | vlSelf->__VnbaTriggered.at(0x3cU)) | vlSelf->__VnbaTriggered.at(0x3eU)) 
           | vlSelf->__VnbaTriggered.at(0x40U)) | vlSelf->__VnbaTriggered.at(0x46U)) 
         | vlSelf->__VnbaTriggered.at(0x4aU))) {
        VysyxSoCFull_AXI4Xbar_1___nba_comb__TOP__ysyxSoCFull__asic__axi4xbar_1__25((&vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1));
        vlSelf->__Vm_traceActivity[0x9fU] = 1U;
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__99((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4UserYanker___nba_comb__TOP__ysyxSoCFull__asic__axi4yank__24((&vlSymsp->TOP__ysyxSoCFull__asic__axi4yank));
        VysyxSoCFull_ysyxSoCASIC___nba_comb__TOP__ysyxSoCFull__asic__100((&vlSymsp->TOP__ysyxSoCFull__asic));
        VysyxSoCFull_AXI4Fragmenter___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__21((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag));
        VysyxSoCFull_Queue1_AXI4BundleAW___nba_comb__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__1((&vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1));
    }
}

void VysyxSoCFull___024root___eval_act(VysyxSoCFull___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void VysyxSoCFull___024root___dump_triggers__nba(VysyxSoCFull___024root* vlSelf);
#endif  // VL_DEBUG

void VysyxSoCFull___024root___eval(VysyxSoCFull___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root___eval\n"); );
    // Init
    vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__Vsampled__TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu____PVT__awready 
        = vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__awready;
    IData/*31:0*/ __Vtemp_h96e6bc8f__0;
    IData/*31:0*/ __Vtemp_hc5ad9b08__0;
    IData/*31:0*/ __Vtemp_h764bbb3f__0;
    // Body
    vlSelf->__VicoIterCount = 0U;
    vlSelf->__VicoContinue = 1U;
    while (vlSelf->__VicoContinue) {
        vlSelf->__VicoContinue = 0U;
        VysyxSoCFull___024root___eval_triggers__ico(vlSelf);
        if (vlSelf->__VicoTriggered.any()) {
            vlSelf->__VicoContinue = 1U;
            if (VL_UNLIKELY((0x64U < vlSelf->__VicoIterCount))) {
#ifdef VL_DEBUG
                VysyxSoCFull___024root___dump_triggers__ico(vlSelf);
#endif
                VL_FATAL_MT("../ysyxSoC/build/ysyxSoCFull.v", 5256, "", "Input combinational region did not converge.");
            }
            __Vtemp_h96e6bc8f__0 = ((IData)(1U) + vlSelf->__VicoIterCount);
            vlSelf->__VicoIterCount = __Vtemp_h96e6bc8f__0;
            VysyxSoCFull___024root___eval_ico(vlSelf);
        }
    }
    vlSelf->__VnbaIterCount = 0U;
    vlSelf->__VnbaContinue = 1U;
    while (vlSelf->__VnbaContinue) {
        vlSelf->__VnbaContinue = 0U;
        vlSelf->__VnbaTriggered.clear();
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            vlSelf->__VactContinue = 0U;
            VysyxSoCFull___024root___eval_triggers__act(vlSelf);
            if (vlSelf->__VactTriggered.any()) {
                vlSelf->__VactContinue = 1U;
                if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                    VysyxSoCFull___024root___dump_triggers__act(vlSelf);
#endif
                    VL_FATAL_MT("../ysyxSoC/build/ysyxSoCFull.v", 5256, "", "Active region did not converge.");
                }
                __Vtemp_hc5ad9b08__0 = ((IData)(1U) 
                                        + vlSelf->__VactIterCount);
                vlSelf->__VactIterCount = __Vtemp_hc5ad9b08__0;
                vlSelf->__VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
                vlSelf->__VnbaTriggered.set(vlSelf->__VactTriggered);
                VysyxSoCFull___024root___eval_act(vlSelf);
            }
        }
        if (vlSelf->__VnbaTriggered.any()) {
            vlSelf->__VnbaContinue = 1U;
            if (VL_UNLIKELY((0x64U < vlSelf->__VnbaIterCount))) {
#ifdef VL_DEBUG
                VysyxSoCFull___024root___dump_triggers__nba(vlSelf);
#endif
                VL_FATAL_MT("../ysyxSoC/build/ysyxSoCFull.v", 5256, "", "NBA region did not converge.");
            }
            __Vtemp_h764bbb3f__0 = ((IData)(1U) + vlSelf->__VnbaIterCount);
            vlSelf->__VnbaIterCount = __Vtemp_h764bbb3f__0;
            VysyxSoCFull___024root___eval_nba(vlSelf);
        }
    }
}
