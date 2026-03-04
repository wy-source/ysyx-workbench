// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_YSYXSOCFULL_H_
#define VERILATED_VYSYXSOCFULL_YSYXSOCFULL_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_ysyxSoCASIC;
class VysyxSoCFull_flash;
class VysyxSoCFull_bitrev;
class VysyxSoCFull_psram;
class VysyxSoCFull_sdram;
class VysyxSoCFull_sdram__C1;


class VysyxSoCFull_ysyxSoCFull final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_ysyxSoCASIC* __PVT__asic;
    VysyxSoCFull_flash* __PVT__flash;
    VysyxSoCFull_bitrev* __PVT__bitrev;
    VysyxSoCFull_psram* __PVT__psram;
    VysyxSoCFull_sdram* __PVT__sdram0;
    VysyxSoCFull_sdram__C1* __PVT__sdram1;
    VysyxSoCFull_sdram* __PVT__sdram2;
    VysyxSoCFull_sdram__C1* __PVT__sdram3;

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
        CData/*0:0*/ __PVT___bitrev_miso;
        CData/*0:0*/ __PVT___flash_miso;
        CData/*0:0*/ __PVT___asic_spi_sck;
        CData/*7:0*/ __PVT___asic_spi_ss;
        CData/*0:0*/ __PVT___asic_spi_mosi;
        CData/*0:0*/ __PVT___asic_psram_sck;
        CData/*0:0*/ __PVT___asic_psram_ce_n;
        CData/*0:0*/ __PVT___asic_sdram_clk;
        CData/*0:0*/ __PVT___asic_sdram_cke;
        CData/*0:0*/ __PVT___asic_sdram_cs0;
        CData/*0:0*/ __PVT___asic_sdram_cs1;
        CData/*0:0*/ __PVT___asic_sdram_ras;
        CData/*0:0*/ __PVT___asic_sdram_cas;
        CData/*0:0*/ __PVT___asic_sdram_we;
        CData/*1:0*/ __PVT___asic_sdram_ba;
        CData/*3:0*/ __PVT___asic_sdram_dqm;
        CData/*3:0*/ __PVT___dio_wire;
        CData/*0:0*/ __Vcellinp__asic__spi_miso;
        CData/*0:0*/ __Vcellinp__flash__ss;
        CData/*0:0*/ __Vcellinp__bitrev__ss;
        CData/*1:0*/ __Vcellinp__sdram0__dqm;
        CData/*1:0*/ __Vcellinp__sdram1__dqm;
        CData/*1:0*/ __Vcellinp__sdram2__dqm;
        CData/*1:0*/ __Vcellinp__sdram3__dqm;
        CData/*3:0*/ psram_dio__en0;
        CData/*3:0*/ dio__en3;
        CData/*3:0*/ _dio_wire__strong;
        CData/*3:0*/ _dio_wire__strong__out14;
        CData/*3:0*/ _dio_wire__strong__en14;
        CData/*3:0*/ _dio_wire__strong__out15;
        CData/*3:0*/ _dio_wire__strong__en15;
        VL_OUT16(externalPins_gpio_out,15,0);
        VL_IN16(externalPins_gpio_in,15,0);
        SData/*12:0*/ __PVT___asic_sdram_a;
        SData/*15:0*/ __PVT___dq_wire;
        SData/*15:0*/ __PVT___dq_wire_0;
        SData/*15:0*/ sdram_dq0__en1;
        SData/*15:0*/ sdram_dq1__en2;
        SData/*15:0*/ dq__en4;
        SData/*15:0*/ dq__en5;
        SData/*15:0*/ dq__en6;
        SData/*15:0*/ dq__en7;
        SData/*15:0*/ _dq_wire_0__strong;
        SData/*15:0*/ _dq_wire_0__strong__out8;
    };
    struct {
        SData/*15:0*/ _dq_wire_0__strong__en8;
        SData/*15:0*/ _dq_wire_0__strong__out9;
        SData/*15:0*/ _dq_wire_0__strong__en9;
        SData/*15:0*/ _dq_wire_0__strong__out10;
        SData/*15:0*/ _dq_wire_0__strong__en10;
        SData/*15:0*/ _dq_wire__strong;
        SData/*15:0*/ _dq_wire__strong__out11;
        SData/*15:0*/ _dq_wire__strong__en11;
        SData/*15:0*/ _dq_wire__strong__out12;
        SData/*15:0*/ _dq_wire__strong__en12;
        SData/*15:0*/ _dq_wire__strong__out13;
        SData/*15:0*/ _dq_wire__strong__en13;
    };

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_ysyxSoCFull(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_ysyxSoCFull();
    VL_UNCOPYABLE(VysyxSoCFull_ysyxSoCFull);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
