// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_spi_top_apb.h"

VL_ATTR_COLD void VysyxSoCFull_spi_top_apb___ctor_var_reset(VysyxSoCFull_spi_top_apb* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_spi_top_apb___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__in_paddr = 0;
    vlSelf->__PVT__in_psel = 0;
    vlSelf->__PVT__in_penable = 0;
    vlSelf->__PVT__in_pprot = 0;
    vlSelf->__PVT__in_pwrite = 0;
    vlSelf->__PVT__in_pwdata = 0;
    vlSelf->__PVT__in_pstrb = 0;
    vlSelf->__PVT__in_pready = 0;
    vlSelf->__PVT__in_prdata = 0;
    vlSelf->__PVT__in_pslverr = 0;
    vlSelf->__PVT__spi_sck = 0;
    vlSelf->__PVT__spi_ss = 0;
    vlSelf->__PVT__spi_mosi = 0;
    vlSelf->__PVT__spi_miso = 0;
    vlSelf->__PVT__spi_irq_out = 0;
    vlSelf->__PVT__wb_adr = 0;
    vlSelf->__PVT__wb_dat_o = 0;
    vlSelf->__PVT__wb_dat_i = 0;
    vlSelf->__PVT__wb_sel = 0;
    vlSelf->__PVT__wb_we = 0;
    vlSelf->__PVT__wb_stb = 0;
    vlSelf->__PVT__wb_cyc = 0;
    vlSelf->__PVT__wb_ack = 0;
    vlSelf->__PVT__wb_err = 0;
}
