// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_APBPSRAM.h"

VL_ATTR_COLD void VysyxSoCFull_APBPSRAM___ctor_var_reset(VysyxSoCFull_APBPSRAM* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_APBPSRAM___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__auto_in_psel = 0;
    vlSelf->__PVT__auto_in_penable = 0;
    vlSelf->__PVT__auto_in_pwrite = 0;
    vlSelf->__PVT__auto_in_paddr = 0;
    vlSelf->__PVT__auto_in_pprot = 0;
    vlSelf->__PVT__auto_in_pwdata = 0;
    vlSelf->__PVT__auto_in_pstrb = 0;
    vlSelf->__PVT__auto_in_pready = 0;
    vlSelf->__PVT__auto_in_pslverr = 0;
    vlSelf->__PVT__auto_in_prdata = 0;
    vlSelf->__PVT__qspi_bundle_sck = 0;
    vlSelf->__PVT__qspi_bundle_ce_n = 0;
    vlSelf->__PVT__qspi_bundle_dio = 0;
    vlSelf->qspi_dio__en0 = 0;
    vlSelf->qspi_bundle_dio__out = 0;
    vlSelf->qspi_bundle_dio__en = 0;
    vlSelf->qspi_bundle_dio__out__strong = 0;
    vlSelf->qspi_bundle_dio__out__strong__en = 0;
    vlSelf->qspi_bundle_dio__out__strong__out1 = 0;
    vlSelf->qspi_bundle_dio__out__strong__en1 = 0;
}
