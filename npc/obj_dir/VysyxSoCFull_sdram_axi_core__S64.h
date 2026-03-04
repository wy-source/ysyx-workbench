// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VysyxSoCFull.h for the primary calling header

#ifndef VERILATED_VYSYXSOCFULL_SDRAM_AXI_CORE__S64_H_
#define VERILATED_VYSYXSOCFULL_SDRAM_AXI_CORE__S64_H_  // guard

#include "verilated.h"

class VysyxSoCFull__Syms;

class VysyxSoCFull_sdram_axi_core__S64 final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(__PVT__clk_i,0,0);
        VL_IN8(__PVT__rst_i,0,0);
        VL_IN8(__PVT__inport_wr_i,3,0);
        VL_IN8(__PVT__inport_rd_i,0,0);
        VL_IN8(__PVT__inport_len_i,7,0);
        VL_OUT8(__PVT__inport_accept_o,0,0);
        VL_OUT8(__PVT__inport_ack_o,0,0);
        VL_OUT8(__PVT__inport_error_o,0,0);
        VL_OUT8(__PVT__sdram_clk_o,0,0);
        VL_OUT8(__PVT__sdram_cke_o,0,0);
        VL_OUT8(__PVT__sdram_cs0_o,0,0);
        VL_OUT8(__PVT__sdram_cs1_o,0,0);
        VL_OUT8(__PVT__sdram_ras_o,0,0);
        VL_OUT8(__PVT__sdram_cas_o,0,0);
        VL_OUT8(__PVT__sdram_we_o,0,0);
        VL_OUT8(__PVT__sdram_dqm_o,3,0);
        VL_OUT8(__PVT__sdram_ba_o,1,0);
        VL_OUT8(__PVT__sdram_data_out_en_o,0,0);
        CData/*3:0*/ __PVT__ram_wr_w;
        CData/*0:0*/ __PVT__ram_rd_w;
        CData/*0:0*/ __PVT__ram_accept_w;
        CData/*0:0*/ __PVT__ram_ack_w;
        CData/*0:0*/ __PVT__ram_req_w;
        CData/*3:0*/ __PVT__command_q;
        CData/*0:0*/ __PVT__data_rd_en_q;
        CData/*3:0*/ __PVT__dqm_q;
        CData/*0:0*/ __PVT__cke_q;
        CData/*1:0*/ __PVT__bank_q;
        CData/*3:0*/ __PVT__dqm_buffer_q;
        CData/*0:0*/ __PVT__refresh_q;
        CData/*3:0*/ __PVT__row_open_q;
        CData/*3:0*/ __PVT__state_q;
        CData/*3:0*/ __PVT__next_state_r;
        CData/*3:0*/ __PVT__target_state_r;
        CData/*3:0*/ __PVT__target_state_q;
        CData/*3:0*/ __PVT__delay_state_q;
        CData/*1:0*/ __PVT__addr_bank_w;
        CData/*3:0*/ __PVT__delay_q;
        CData/*3:0*/ __PVT__delay_r;
        CData/*3:0*/ __PVT__rd_q;
        CData/*0:0*/ __PVT__ack_q;
        CData/*3:0*/ __Vdly__target_state_q;
        CData/*3:0*/ __Vdly__delay_state_q;
        CData/*3:0*/ __Vdly__state_q;
        CData/*3:0*/ __Vdly__delay_q;
        CData/*0:0*/ __Vdly__refresh_q;
        CData/*3:0*/ __Vdly__command_q;
        CData/*1:0*/ __Vdly__bank_q;
        CData/*0:0*/ __Vdly__cke_q;
        CData/*3:0*/ __Vdly__dqm_q;
        CData/*0:0*/ __Vdly__data_rd_en_q;
        CData/*0:0*/ __Vdlyvset__active_row_q__v0;
        CData/*0:0*/ __Vdlyvset__active_row_q__v1;
        CData/*0:0*/ __Vdlyvset__active_row_q__v2;
        CData/*0:0*/ __Vdlyvset__active_row_q__v3;
        CData/*3:0*/ __Vdly__row_open_q;
        CData/*1:0*/ __Vdlyvdim0__active_row_q__v4;
        CData/*0:0*/ __Vdlyvset__active_row_q__v4;
        CData/*3:0*/ __Vdly__rd_q;
        CData/*0:0*/ __Vdly__ack_q;
        VL_OUT16(__PVT__sdram_addr_o,12,0);
        SData/*12:0*/ __PVT__addr_q;
        SData/*12:0*/ __PVT__addr_col_w;
        SData/*12:0*/ __PVT__addr_row_w;
    };
    struct {
        SData/*12:0*/ __Vdly__addr_q;
        SData/*12:0*/ __Vdlyvval__active_row_q__v4;
        VL_IN(__PVT__inport_addr_i,31,0);
        VL_IN(__PVT__inport_write_data_i,31,0);
        VL_IN(__PVT__sdram_data_input_i,31,0);
        VL_OUT(__PVT__inport_read_data_o,31,0);
        VL_OUT(__PVT__sdram_data_output_o,31,0);
        IData/*31:0*/ __PVT__ram_addr_w;
        IData/*31:0*/ __PVT__ram_write_data_w;
        IData/*31:0*/ __PVT__ram_read_data_w;
        IData/*31:0*/ __PVT__data_q;
        IData/*31:0*/ __PVT__data_buffer_q;
        IData/*31:0*/ __PVT__sdram_data_in_w;
        IData/*16:0*/ __PVT__refresh_timer_q;
        IData/*31:0*/ __PVT__sample_data_q;
        IData/*31:0*/ __PVT__idx;
        VlWide<3>/*79:0*/ __PVT__dbg_state;
        IData/*16:0*/ __Vdly__refresh_timer_q;
        IData/*31:0*/ __Vdly__sample_data_q;
        IData/*31:0*/ __Vdly__data_q;
        IData/*31:0*/ __Vdly__data_buffer_q;
        VlUnpacked<SData/*12:0*/, 4> __PVT__active_row_q;
    };

    // INTERNAL VARIABLES
    VysyxSoCFull__Syms* const vlSymsp;

    // CONSTRUCTORS
    VysyxSoCFull_sdram_axi_core__S64(VysyxSoCFull__Syms* symsp, const char* v__name);
    ~VysyxSoCFull_sdram_axi_core__S64();
    VL_UNCOPYABLE(VysyxSoCFull_sdram_axi_core__S64);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
} VL_ATTR_ALIGNED(VL_CACHE_LINE_BYTES);


#endif  // guard
