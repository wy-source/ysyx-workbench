// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_flash.h"

VL_ATTR_COLD void VysyxSoCFull_flash___stl_sequent__TOP__ysyxSoCFull__flash__0(VysyxSoCFull_flash* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_flash___stl_sequent__TOP__ysyxSoCFull__flash__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__cmd 
        = vlSelf->__PVT__cmd;
    vlSelf->__PVT__ren = ((1U == (IData)(vlSelf->__PVT__state)) 
                          & (0x17U == (IData)(vlSelf->__PVT__counter)));
    vlSelf->__PVT__rdata = vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__data;
    vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__valid 
        = vlSelf->__PVT__ren;
    vlSelf->__PVT__data_bswap = VL_CONCAT_III(32,8,24, 
                                              (0xffU 
                                               & VL_SEL_IIII(32, vlSelf->__PVT__rdata, 0U, 8U)), 
                                              VL_CONCAT_III(24,8,16, 
                                                            (0xffU 
                                                             & VL_SEL_IIII(32, vlSelf->__PVT__rdata, 8U, 8U)), 
                                                            VL_CONCAT_III(16,8,8, 
                                                                          (0xffU 
                                                                           & VL_SEL_IIII(32, vlSelf->__PVT__rdata, 0x10U, 8U)), 
                                                                          (0xffU 
                                                                           & VL_SEL_IIII(32, vlSelf->__PVT__rdata, 0x18U, 8U)))));
}

VL_ATTR_COLD void VysyxSoCFull_flash___stl_sequent__TOP__ysyxSoCFull__flash__1(VysyxSoCFull_flash* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+        VysyxSoCFull_flash___stl_sequent__TOP__ysyxSoCFull__flash__1\n"); );
    // Body
    vlSelf->__PVT__raddr = VL_CONCAT_III(32,31,1, VL_EXTEND_II(31,23, 
                                                               (0x7fffffU 
                                                                & VL_SEL_IIII(24, vlSelf->__PVT__addr, 0U, 0x17U))), (IData)(vlSelf->__PVT__mosi));
    vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__clock 
        = vlSelf->__PVT__sck;
    vlSelf->__PVT__reset = vlSelf->__PVT__ss;
    vlSelf->__PVT__miso = (1U & ((IData)(vlSelf->__PVT__ss) 
                                 | VL_BITSEL_IIII(32, 
                                                  (((2U 
                                                     == (IData)(vlSelf->__PVT__state)) 
                                                    & (0U 
                                                       == (IData)(vlSelf->__PVT__counter)))
                                                    ? vlSelf->__PVT__data_bswap
                                                    : vlSelf->__PVT__data), 0x1fU)));
    vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__addr 
        = vlSelf->__PVT__raddr;
}
