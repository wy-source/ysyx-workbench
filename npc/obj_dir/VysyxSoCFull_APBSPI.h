// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_APBSPI_H_
#define VERILATED_VYSYXSOCFULL_APBSPI_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_spi_top_apb;


class VysyxSoCFull_APBSPI final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_spi_top_apb* __PVT__mspi;

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_IN8(__PVT__auto_in_psel,0,0);
    VL_IN8(__PVT__auto_in_penable,0,0);
    VL_IN8(__PVT__auto_in_pwrite,0,0);
    VL_IN8(__PVT__auto_in_pprot,2,0);
    VL_IN8(__PVT__auto_in_pstrb,3,0);
    VL_OUT8(__PVT__auto_in_pready,0,0);
    VL_OUT8(__PVT__auto_in_pslverr,0,0);
    VL_OUT8(__PVT__spi_bundle_sck,0,0);
    VL_OUT8(__PVT__spi_bundle_ss,7,0);
    VL_OUT8(__PVT__spi_bundle_mosi,0,0);
    VL_IN8(__PVT__spi_bundle_miso,0,0);
    VL_IN(__PVT__auto_in_paddr,29,0);
    VL_IN(__PVT__auto_in_pwdata,31,0);
    VL_OUT(__PVT__auto_in_prdata,31,0);
    IData/*31:0*/ __Vcellinp__mspi__in_paddr;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_APBSPI(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_APBSPI();
    VL_UNCOPYABLE(VysyxSoCFull_APBSPI);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
