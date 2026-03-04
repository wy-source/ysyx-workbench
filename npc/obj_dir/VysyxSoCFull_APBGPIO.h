// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_APBGPIO_H_
#define VERILATED_VYSYXSOCFULL_APBGPIO_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;
class VysyxSoCFull_gpio_top_apb;


class VysyxSoCFull_APBGPIO final : public VerilatedModule {
  public:
    // CELLS
    VysyxSoCFull_gpio_top_apb* __PVT__mgpio;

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
    VL_OUT8(__PVT__gpio_bundle_seg_0,7,0);
    VL_OUT8(__PVT__gpio_bundle_seg_1,7,0);
    VL_OUT8(__PVT__gpio_bundle_seg_2,7,0);
    VL_OUT8(__PVT__gpio_bundle_seg_3,7,0);
    VL_OUT8(__PVT__gpio_bundle_seg_4,7,0);
    VL_OUT8(__PVT__gpio_bundle_seg_5,7,0);
    VL_OUT8(__PVT__gpio_bundle_seg_6,7,0);
    VL_OUT8(__PVT__gpio_bundle_seg_7,7,0);
    VL_OUT16(__PVT__gpio_bundle_out,15,0);
    VL_IN16(__PVT__gpio_bundle_in,15,0);
    VL_IN(__PVT__auto_in_paddr,28,0);
    VL_IN(__PVT__auto_in_pwdata,31,0);
    VL_OUT(__PVT__auto_in_prdata,31,0);
    IData/*31:0*/ __Vcellinp__mgpio__in_paddr;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_APBGPIO(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_APBGPIO();
    VL_UNCOPYABLE(VysyxSoCFull_APBGPIO);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
