// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_SPI_TOP_APB_H_
#define VERILATED_VYSYXSOCFULL_SPI_TOP_APB_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_xip_controller;
class VysyxSoCFull_spi_top;


class VysyxSoCFull_spi_top_apb final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_xip_controller* __PVT__u_xip_controller;
    VysyxSoCFull_spi_top* __PVT__u0_spi_top;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_IN8(__PVT__in_psel,0,0);
    VL_IN8(__PVT__in_penable,0,0);
    VL_IN8(__PVT__in_pprot,2,0);
    VL_IN8(__PVT__in_pwrite,0,0);
    VL_IN8(__PVT__in_pstrb,3,0);
    VL_OUT8(__PVT__in_pready,0,0);
    VL_OUT8(__PVT__in_pslverr,0,0);
    VL_OUT8(__PVT__spi_sck,0,0);
    VL_OUT8(__PVT__spi_ss,7,0);
    VL_OUT8(__PVT__spi_mosi,0,0);
    VL_IN8(__PVT__spi_miso,0,0);
    VL_OUT8(__PVT__spi_irq_out,0,0);
    CData/*4:0*/ __PVT__wb_adr;
    CData/*3:0*/ __PVT__wb_sel;
    CData/*0:0*/ __PVT__wb_we;
    CData/*0:0*/ __PVT__wb_stb;
    CData/*0:0*/ __PVT__wb_cyc;
    CData/*0:0*/ __PVT__wb_ack;
    CData/*0:0*/ __PVT__wb_err;
    VL_IN(__PVT__in_paddr,31,0);
    VL_IN(__PVT__in_pwdata,31,0);
    VL_OUT(__PVT__in_prdata,31,0);
    IData/*31:0*/ __PVT__wb_dat_o;
    IData/*31:0*/ __PVT__wb_dat_i;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_spi_top_apb(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_spi_top_apb();
    VL_UNCOPYABLE(VysyxSoCFull_spi_top_apb);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
