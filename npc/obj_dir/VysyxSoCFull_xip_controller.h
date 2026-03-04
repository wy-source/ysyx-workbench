// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_XIP_CONTROLLER_H_
#define VERILATED_VYSYXSOCFULL_XIP_CONTROLLER_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_xip_controller final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(__PVT__clock,0,0);
    VL_IN8(__PVT__reset,0,0);
    VL_IN8(__PVT__apb_psel,0,0);
    VL_IN8(__PVT__apb_penable,0,0);
    VL_IN8(__PVT__apb_pwrite,0,0);
    VL_IN8(__PVT__apb_pstrb,3,0);
    VL_OUT8(__PVT__apb_pready,0,0);
    VL_OUT8(__PVT__apb_pslverr,0,0);
    VL_OUT8(__PVT__wb_adr_o,4,0);
    VL_OUT8(__PVT__wb_sel_o,3,0);
    VL_OUT8(__PVT__wb_we_o,0,0);
    VL_OUT8(__PVT__wb_stb_o,0,0);
    VL_OUT8(__PVT__wb_cyc_o,0,0);
    VL_IN8(__PVT__wb_ack_i,0,0);
    VL_IN8(__PVT__wb_err_i,0,0);
    CData/*3:0*/ __PVT__current_state;
    CData/*3:0*/ __PVT__next_state;
    CData/*0:0*/ __PVT__addr_in_flash_space;
    CData/*0:0*/ __PVT__addr_in_spi_space;
    CData/*0:0*/ __PVT__xip_mode;
    CData/*0:0*/ __PVT__apb_pready_reg;
    CData/*0:0*/ __PVT__apb_pslverr_reg;
    CData/*4:0*/ __PVT__wb_adr_reg;
    CData/*3:0*/ __PVT__wb_sel_reg;
    CData/*0:0*/ __PVT__wb_we_reg;
    CData/*0:0*/ __PVT__wb_stb_reg;
    CData/*0:0*/ __PVT__wb_cyc_reg;
    CData/*3:0*/ __Vdly__current_state;
    CData/*0:0*/ __Vdly__apb_pready_reg;
    CData/*0:0*/ __Vdly__apb_pslverr_reg;
    CData/*4:0*/ __Vdly__wb_adr_reg;
    CData/*3:0*/ __Vdly__wb_sel_reg;
    CData/*0:0*/ __Vdly__wb_we_reg;
    CData/*0:0*/ __Vdly__wb_stb_reg;
    CData/*0:0*/ __Vdly__wb_cyc_reg;
    CData/*0:0*/ __Vdly__xip_mode;
    VL_IN(__PVT__apb_paddr,31,0);
    VL_IN(__PVT__apb_pwdata,31,0);
    VL_OUT(__PVT__apb_prdata,31,0);
    VL_OUT(__PVT__wb_dat_o,31,0);
    VL_IN(__PVT__wb_dat_i,31,0);
    IData/*31:0*/ __PVT__flash_addr;
    IData/*31:0*/ __PVT__apb_prdata_reg;
    IData/*31:0*/ __PVT__wb_dat_reg;
    IData/*31:0*/ __Vdly__apb_prdata_reg;
    IData/*31:0*/ __Vdly__wb_dat_reg;
    IData/*31:0*/ __Vdly__flash_addr;

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_xip_controller(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_xip_controller();
    VL_UNCOPYABLE(VysyxSoCFull_xip_controller);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
