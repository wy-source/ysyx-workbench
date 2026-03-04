// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL___024ROOT_H_
#define VERILATED_VYSYXSOCFULL___024ROOT_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_ysyxSoCFull;
class VysyxSoCFull___024unit;


class VysyxSoCFull___024root final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_ysyxSoCFull* __PVT__ysyxSoCFull;
    VysyxSoCFull___024unit* __PVT____024unit;

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clock,0,0);
        VL_IN8(reset,0,0);
        VL_OUT8(externalPins_gpio_seg_0,7,0);
        VL_OUT8(externalPins_gpio_seg_1,7,0);
        VL_OUT8(externalPins_gpio_seg_2,7,0);
        VL_OUT8(externalPins_gpio_seg_3,7,0);
        VL_OUT8(externalPins_gpio_seg_4,7,0);
        VL_OUT8(externalPins_gpio_seg_5,7,0);
        VL_OUT8(externalPins_gpio_seg_6,7,0);
        VL_OUT8(externalPins_gpio_seg_7,7,0);
        VL_IN8(externalPins_ps2_clk,0,0);
        VL_IN8(externalPins_ps2_data,0,0);
        VL_OUT8(externalPins_vga_r,7,0);
        VL_OUT8(externalPins_vga_g,7,0);
        VL_OUT8(externalPins_vga_b,7,0);
        VL_OUT8(externalPins_vga_hsync,0,0);
        VL_OUT8(externalPins_vga_vsync,0,0);
        VL_OUT8(externalPins_vga_valid,0,0);
        VL_IN8(externalPins_uart_rx,0,0);
        VL_OUT8(externalPins_uart_tx,0,0);
        CData/*0:0*/ __VstlContinue;
        CData/*0:0*/ __VicoContinue;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__bitrev____PVT__reset;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__bitrev____PVT__sck;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__flash____PVT__reset;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__flash____PVT__sck;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__sdram0____PVT__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__sdram2____PVT__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__psram____PVT__ce_n;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__psram____PVT__sck;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__sdram1____PVT__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__sdram3____PVT__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__flash__flash_cmd_i____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4xbar_1____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lmrom____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4ram____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi42apb____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4frag____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lsdram_apb__msdram____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lgpio__mgpio____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4ram__mem_ext____PVT__R0_clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4ram__mem_ext____PVT__W0_clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12____PVT__clock;
    };
    struct {
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4frag__deq_q____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter____PVT__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu____PVT__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu____PVT__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top____PVT__wb_clk_i;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top____PVT__wb_rst_i;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller____PVT__clock;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs____PVT__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs____PVT__wb_rst_i;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__clk_i;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__rst_i;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0____PVT__mi_sck;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext____PVT__W0_clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext____PVT__W0_clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext____PVT__W0_clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext____PVT__W0_clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext____PVT__W0_clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext____PVT__W0_clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile____PVT__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__cpu__cpu__regfile____PVT__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl____PVT__clk_i;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl____PVT__rst_i;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen____PVT__clk_in;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen____PVT__rst;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift____PVT__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift____PVT__rst;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver____PVT__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver____PVT__wb_rst_i;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter____PVT__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter____PVT__wb_rst_i;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR____PVT__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR____PVT__rst_n;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW____PVT__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW____PVT__rst_n;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops____PVT__clk_i;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops____PVT__rst_i;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx____PVT__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx____PVT__wb_rst_i;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx____PVT__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx____PVT__wb_rst_i;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo____PVT__clk;
        CData/*0:0*/ __Vtrigrprev__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo____PVT__clk;
    };
    struct {
        CData/*0:0*/ __VactContinue;
        CData/*0:0*/ __VnbaContinue;
        VL_OUT16(externalPins_gpio_out,15,0);
        VL_IN16(externalPins_gpio_in,15,0);
        IData/*31:0*/ __VstlIterCount;
        IData/*31:0*/ __VicoIterCount;
        IData/*31:0*/ __VactIterCount;
        IData/*31:0*/ __VnbaIterCount;
        VlUnpacked<CData/*0:0*/, 160> __Vm_traceActivity;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<91> __VactTriggered;
    VlTriggerVec<91> __VpreTriggered;
    VlTriggerVec<91> __VnbaTriggered;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull___024root(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull___024root();
    VL_UNCOPYABLE(VysyxSoCFull___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
