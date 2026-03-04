// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_APBVGA_H_
#define VERILATED_VYSYXSOCFULL_APBVGA_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_vga_top_apb;


class VysyxSoCFull_APBVGA final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_vga_top_apb* __PVT__mvga;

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
    VL_OUT8(__PVT__vga_bundle_r,7,0);
    VL_OUT8(__PVT__vga_bundle_g,7,0);
    VL_OUT8(__PVT__vga_bundle_b,7,0);
    VL_OUT8(__PVT__vga_bundle_hsync,0,0);
    VL_OUT8(__PVT__vga_bundle_vsync,0,0);
    VL_OUT8(__PVT__vga_bundle_valid,0,0);
    VL_IN(__PVT__auto_in_paddr,29,0);
    VL_IN(__PVT__auto_in_pwdata,31,0);
    VL_OUT(__PVT__auto_in_prdata,31,0);
    IData/*31:0*/ __Vcellinp__mvga__in_paddr;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_APBVGA(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_APBVGA();
    VL_UNCOPYABLE(VysyxSoCFull_APBVGA);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
