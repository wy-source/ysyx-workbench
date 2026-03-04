// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_AXI4UserYanker.h"
#include "VysyxSoCFull__Syms.h"

VL_ATTR_COLD void VysyxSoCFull_AXI4UserYanker___stl_sequent__TOP__ysyxSoCFull__asic__axi4yank__0(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___stl_sequent__TOP__ysyxSoCFull__asic__axi4yank__0\n"); );
    // Body
    vlSelf->__PVT___Queue1_BundleMap_io_deq_valid = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_io_enq_ready = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_1_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_1_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_1_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_2_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_2_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_2_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_3_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_3_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_3_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_4_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_4_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_4_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_5_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_5_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_5_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_6_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_6_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_6_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_7_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_7_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_7_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_8_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_8_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_8_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_9_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_9_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_9_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_10_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_10_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_10_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_11_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_11_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_11_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_12_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_12_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_12_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_13_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_13_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_13_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_14_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_14_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_14_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_15_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_15_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_15_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_16_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_16_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_16_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_17_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_17_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_17_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_18_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_18_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_18_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_19_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_19_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_19_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_20_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_20_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_20_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_21_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_21_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_21_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_22_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_22_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_22_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_23_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_23_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_23_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_24_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_24_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_24_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_25_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_25_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_25_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_26_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_26_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_26_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_27_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_27_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_27_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_28_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_28_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_28_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_29_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_29_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_29_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_30_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_30_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_30_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___Queue1_BundleMap_31_io_deq_valid 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__io_deq_valid;
    vlSelf->__PVT___Queue1_BundleMap_31_io_enq_ready 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__io_enq_ready;
    vlSelf->__PVT___Queue1_BundleMap_31_io_deq_bits_real_last 
        = vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__io_deq_bits_real_last;
    vlSelf->__PVT___GEN_0 = VL_CONCAT_III(16,1,15, (IData)(vlSelf->__PVT___Queue1_BundleMap_15_io_deq_bits_real_last), 
                                          VL_CONCAT_III(15,1,14, (IData)(vlSelf->__PVT___Queue1_BundleMap_14_io_deq_bits_real_last), 
                                                        VL_CONCAT_III(14,1,13, (IData)(vlSelf->__PVT___Queue1_BundleMap_13_io_deq_bits_real_last), 
                                                                      VL_CONCAT_III(13,1,12, (IData)(vlSelf->__PVT___Queue1_BundleMap_12_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(12,1,11, (IData)(vlSelf->__PVT___Queue1_BundleMap_11_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(11,1,10, (IData)(vlSelf->__PVT___Queue1_BundleMap_10_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(10,1,9, (IData)(vlSelf->__PVT___Queue1_BundleMap_9_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(9,1,8, (IData)(vlSelf->__PVT___Queue1_BundleMap_8_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(8,1,7, (IData)(vlSelf->__PVT___Queue1_BundleMap_7_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(7,1,6, (IData)(vlSelf->__PVT___Queue1_BundleMap_6_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(6,1,5, (IData)(vlSelf->__PVT___Queue1_BundleMap_5_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(5,1,4, (IData)(vlSelf->__PVT___Queue1_BundleMap_4_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT___Queue1_BundleMap_3_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT___Queue1_BundleMap_2_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT___Queue1_BundleMap_1_io_deq_bits_real_last), (IData)(vlSelf->__PVT___Queue1_BundleMap_io_deq_bits_real_last))))))))))))))));
    vlSelf->__PVT___GEN = VL_CONCAT_III(16,1,15, (IData)(vlSelf->__PVT___Queue1_BundleMap_15_io_enq_ready), 
                                        VL_CONCAT_III(15,1,14, (IData)(vlSelf->__PVT___Queue1_BundleMap_14_io_enq_ready), 
                                                      VL_CONCAT_III(14,1,13, (IData)(vlSelf->__PVT___Queue1_BundleMap_13_io_enq_ready), 
                                                                    VL_CONCAT_III(13,1,12, (IData)(vlSelf->__PVT___Queue1_BundleMap_12_io_enq_ready), 
                                                                                VL_CONCAT_III(12,1,11, (IData)(vlSelf->__PVT___Queue1_BundleMap_11_io_enq_ready), 
                                                                                VL_CONCAT_III(11,1,10, (IData)(vlSelf->__PVT___Queue1_BundleMap_10_io_enq_ready), 
                                                                                VL_CONCAT_III(10,1,9, (IData)(vlSelf->__PVT___Queue1_BundleMap_9_io_enq_ready), 
                                                                                VL_CONCAT_III(9,1,8, (IData)(vlSelf->__PVT___Queue1_BundleMap_8_io_enq_ready), 
                                                                                VL_CONCAT_III(8,1,7, (IData)(vlSelf->__PVT___Queue1_BundleMap_7_io_enq_ready), 
                                                                                VL_CONCAT_III(7,1,6, (IData)(vlSelf->__PVT___Queue1_BundleMap_6_io_enq_ready), 
                                                                                VL_CONCAT_III(6,1,5, (IData)(vlSelf->__PVT___Queue1_BundleMap_5_io_enq_ready), 
                                                                                VL_CONCAT_III(5,1,4, (IData)(vlSelf->__PVT___Queue1_BundleMap_4_io_enq_ready), 
                                                                                VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT___Queue1_BundleMap_3_io_enq_ready), 
                                                                                VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT___Queue1_BundleMap_2_io_enq_ready), 
                                                                                VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT___Queue1_BundleMap_1_io_enq_ready), (IData)(vlSelf->__PVT___Queue1_BundleMap_io_enq_ready))))))))))))))));
    vlSelf->__PVT___GEN_3 = VL_CONCAT_III(16,1,15, (IData)(vlSelf->__PVT___Queue1_BundleMap_31_io_enq_ready), 
                                          VL_CONCAT_III(15,1,14, (IData)(vlSelf->__PVT___Queue1_BundleMap_30_io_enq_ready), 
                                                        VL_CONCAT_III(14,1,13, (IData)(vlSelf->__PVT___Queue1_BundleMap_29_io_enq_ready), 
                                                                      VL_CONCAT_III(13,1,12, (IData)(vlSelf->__PVT___Queue1_BundleMap_28_io_enq_ready), 
                                                                                VL_CONCAT_III(12,1,11, (IData)(vlSelf->__PVT___Queue1_BundleMap_27_io_enq_ready), 
                                                                                VL_CONCAT_III(11,1,10, (IData)(vlSelf->__PVT___Queue1_BundleMap_26_io_enq_ready), 
                                                                                VL_CONCAT_III(10,1,9, (IData)(vlSelf->__PVT___Queue1_BundleMap_25_io_enq_ready), 
                                                                                VL_CONCAT_III(9,1,8, (IData)(vlSelf->__PVT___Queue1_BundleMap_24_io_enq_ready), 
                                                                                VL_CONCAT_III(8,1,7, (IData)(vlSelf->__PVT___Queue1_BundleMap_23_io_enq_ready), 
                                                                                VL_CONCAT_III(7,1,6, (IData)(vlSelf->__PVT___Queue1_BundleMap_22_io_enq_ready), 
                                                                                VL_CONCAT_III(6,1,5, (IData)(vlSelf->__PVT___Queue1_BundleMap_21_io_enq_ready), 
                                                                                VL_CONCAT_III(5,1,4, (IData)(vlSelf->__PVT___Queue1_BundleMap_20_io_enq_ready), 
                                                                                VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT___Queue1_BundleMap_19_io_enq_ready), 
                                                                                VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT___Queue1_BundleMap_18_io_enq_ready), 
                                                                                VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT___Queue1_BundleMap_17_io_enq_ready), (IData)(vlSelf->__PVT___Queue1_BundleMap_16_io_enq_ready))))))))))))))));
    vlSelf->__PVT___GEN_6 = VL_CONCAT_III(16,1,15, (IData)(vlSelf->__PVT___Queue1_BundleMap_31_io_deq_bits_real_last), 
                                          VL_CONCAT_III(15,1,14, (IData)(vlSelf->__PVT___Queue1_BundleMap_30_io_deq_bits_real_last), 
                                                        VL_CONCAT_III(14,1,13, (IData)(vlSelf->__PVT___Queue1_BundleMap_29_io_deq_bits_real_last), 
                                                                      VL_CONCAT_III(13,1,12, (IData)(vlSelf->__PVT___Queue1_BundleMap_28_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(12,1,11, (IData)(vlSelf->__PVT___Queue1_BundleMap_27_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(11,1,10, (IData)(vlSelf->__PVT___Queue1_BundleMap_26_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(10,1,9, (IData)(vlSelf->__PVT___Queue1_BundleMap_25_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(9,1,8, (IData)(vlSelf->__PVT___Queue1_BundleMap_24_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(8,1,7, (IData)(vlSelf->__PVT___Queue1_BundleMap_23_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(7,1,6, (IData)(vlSelf->__PVT___Queue1_BundleMap_22_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(6,1,5, (IData)(vlSelf->__PVT___Queue1_BundleMap_21_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(5,1,4, (IData)(vlSelf->__PVT___Queue1_BundleMap_20_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(4,1,3, (IData)(vlSelf->__PVT___Queue1_BundleMap_19_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(3,1,2, (IData)(vlSelf->__PVT___Queue1_BundleMap_18_io_deq_bits_real_last), 
                                                                                VL_CONCAT_III(2,1,1, (IData)(vlSelf->__PVT___Queue1_BundleMap_17_io_deq_bits_real_last), (IData)(vlSelf->__PVT___Queue1_BundleMap_16_io_deq_bits_real_last))))))))))))))));
}

VL_ATTR_COLD void VysyxSoCFull_AXI4UserYanker___stl_sequent__TOP__ysyxSoCFull__asic__axi4yank__1(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___stl_sequent__TOP__ysyxSoCFull__asic__axi4yank__1\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__reset 
        = vlSelf->__PVT__reset;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__clock 
        = vlSelf->__PVT__clock;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__clock 
        = vlSelf->__PVT__clock;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4UserYanker___stl_sequent__TOP__ysyxSoCFull__asic__axi4yank__4(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___stl_sequent__TOP__ysyxSoCFull__asic__axi4yank__4\n"); );
    // Body
    vlSelf->__PVT___GEN_1 = ((IData)(vlSelf->__PVT__auto_out_rvalid) 
                             & (IData)(vlSelf->__PVT__auto_in_rready));
    vlSelf->__PVT__auto_out_rready = vlSelf->__PVT__auto_in_rready;
    vlSelf->__PVT__auto_out_arid = vlSelf->__PVT__auto_in_arid;
    vlSelf->__PVT___arsel_T_1 = (0xffffU & ((IData)(1U) 
                                            << (IData)(vlSelf->__PVT__auto_in_arid)));
    vlSelf->__PVT__auto_out_awid = vlSelf->__PVT__auto_in_awid;
    vlSelf->__PVT___awsel_T_1 = (0xffffU & ((IData)(1U) 
                                            << (IData)(vlSelf->__PVT__auto_in_awid)));
    vlSelf->__PVT__auto_out_arburst = vlSelf->__PVT__auto_in_arburst;
    vlSelf->__PVT__auto_out_arsize = vlSelf->__PVT__auto_in_arsize;
    vlSelf->__PVT__auto_out_awburst = vlSelf->__PVT__auto_in_awburst;
    vlSelf->__PVT__auto_out_awsize = vlSelf->__PVT__auto_in_awsize;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_arecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_arecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_arecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_arecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_arecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_arecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_arecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_arecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_arecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_arecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_arecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_arecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_arecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_arecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_arecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_arecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_awecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_awecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_awecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_awecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_awecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_awecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_awecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_awecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_awecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_awecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_awecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_awecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_awecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_awecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_awecho_real_last;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__io_enq_bits_real_last 
        = vlSelf->__PVT__auto_in_awecho_real_last;
    vlSelf->__Vcellinp__Queue1_BundleMap__io_deq_ready 
        = (((IData)(vlSelf->__PVT___GEN_1) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___rsel_T_1), 0U)) 
           & (IData)(vlSelf->__PVT__auto_out_rlast));
    vlSelf->__Vcellinp__Queue1_BundleMap_1__io_deq_ready 
        = (((IData)(vlSelf->__PVT___GEN_1) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___rsel_T_1), 1U)) 
           & (IData)(vlSelf->__PVT__auto_out_rlast));
    vlSelf->__Vcellinp__Queue1_BundleMap_2__io_deq_ready 
        = (((IData)(vlSelf->__PVT___GEN_1) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___rsel_T_1), 2U)) 
           & (IData)(vlSelf->__PVT__auto_out_rlast));
    vlSelf->__Vcellinp__Queue1_BundleMap_3__io_deq_ready 
        = (((IData)(vlSelf->__PVT___GEN_1) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___rsel_T_1), 3U)) 
           & (IData)(vlSelf->__PVT__auto_out_rlast));
    vlSelf->__Vcellinp__Queue1_BundleMap_4__io_deq_ready 
        = (((IData)(vlSelf->__PVT___GEN_1) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___rsel_T_1), 4U)) 
           & (IData)(vlSelf->__PVT__auto_out_rlast));
    vlSelf->__Vcellinp__Queue1_BundleMap_5__io_deq_ready 
        = (((IData)(vlSelf->__PVT___GEN_1) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___rsel_T_1), 5U)) 
           & (IData)(vlSelf->__PVT__auto_out_rlast));
    vlSelf->__Vcellinp__Queue1_BundleMap_6__io_deq_ready 
        = (((IData)(vlSelf->__PVT___GEN_1) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___rsel_T_1), 6U)) 
           & (IData)(vlSelf->__PVT__auto_out_rlast));
    vlSelf->__Vcellinp__Queue1_BundleMap_7__io_deq_ready 
        = (((IData)(vlSelf->__PVT___GEN_1) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___rsel_T_1), 7U)) 
           & (IData)(vlSelf->__PVT__auto_out_rlast));
    vlSelf->__Vcellinp__Queue1_BundleMap_8__io_deq_ready 
        = (((IData)(vlSelf->__PVT___GEN_1) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___rsel_T_1), 8U)) 
           & (IData)(vlSelf->__PVT__auto_out_rlast));
    vlSelf->__Vcellinp__Queue1_BundleMap_9__io_deq_ready 
        = (((IData)(vlSelf->__PVT___GEN_1) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___rsel_T_1), 9U)) 
           & (IData)(vlSelf->__PVT__auto_out_rlast));
    vlSelf->__Vcellinp__Queue1_BundleMap_10__io_deq_ready 
        = (((IData)(vlSelf->__PVT___GEN_1) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___rsel_T_1), 0xaU)) 
           & (IData)(vlSelf->__PVT__auto_out_rlast));
    vlSelf->__Vcellinp__Queue1_BundleMap_11__io_deq_ready 
        = (((IData)(vlSelf->__PVT___GEN_1) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___rsel_T_1), 0xbU)) 
           & (IData)(vlSelf->__PVT__auto_out_rlast));
    vlSelf->__Vcellinp__Queue1_BundleMap_12__io_deq_ready 
        = (((IData)(vlSelf->__PVT___GEN_1) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___rsel_T_1), 0xcU)) 
           & (IData)(vlSelf->__PVT__auto_out_rlast));
    vlSelf->__Vcellinp__Queue1_BundleMap_13__io_deq_ready 
        = (((IData)(vlSelf->__PVT___GEN_1) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___rsel_T_1), 0xdU)) 
           & (IData)(vlSelf->__PVT__auto_out_rlast));
    vlSelf->__Vcellinp__Queue1_BundleMap_14__io_deq_ready 
        = (((IData)(vlSelf->__PVT___GEN_1) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___rsel_T_1), 0xeU)) 
           & (IData)(vlSelf->__PVT__auto_out_rlast));
    vlSelf->__Vcellinp__Queue1_BundleMap_15__io_deq_ready 
        = (((IData)(vlSelf->__PVT___GEN_1) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___rsel_T_1), 0xfU)) 
           & (IData)(vlSelf->__PVT__auto_out_rlast));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_1__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_2__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_3__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_4__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_5__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_6__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_7__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_8__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_9__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_10__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_11__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_12__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_13__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_14__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_15__io_deq_ready;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4UserYanker___stl_sequent__TOP__ysyxSoCFull__asic__axi4yank__5(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___stl_sequent__TOP__ysyxSoCFull__asic__axi4yank__5\n"); );
    // Body
    vlSelf->__PVT__auto_out_wstrb = vlSelf->__PVT__auto_in_wstrb;
    vlSelf->__PVT__auto_out_wdata = vlSelf->__PVT__auto_in_wdata;
    vlSelf->__PVT___GEN_7 = ((IData)(vlSelf->__PVT__auto_out_bvalid) 
                             & (IData)(vlSelf->__PVT__auto_in_bready));
    vlSelf->__PVT__auto_out_bready = vlSelf->__PVT__auto_in_bready;
    vlSelf->__PVT__auto_out_arvalid = ((IData)(vlSelf->__PVT__auto_in_arvalid) 
                                       & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___GEN), (IData)(vlSelf->__PVT__auto_in_arid)));
    vlSelf->__PVT__auto_out_awvalid = ((IData)(vlSelf->__PVT__auto_in_awvalid) 
                                       & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___GEN_3), (IData)(vlSelf->__PVT__auto_in_awid)));
    vlSelf->__PVT__auto_out_araddr = vlSelf->__PVT__auto_in_araddr;
    vlSelf->__PVT__auto_out_awaddr = vlSelf->__PVT__auto_in_awaddr;
    vlSelf->__PVT__auto_out_wvalid = vlSelf->__PVT__auto_in_wvalid;
    vlSelf->__PVT__auto_out_wlast = vlSelf->__PVT__auto_in_wlast;
    vlSelf->__Vcellinp__Queue1_BundleMap_16__io_deq_ready 
        = ((IData)(vlSelf->__PVT___GEN_7) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___bsel_T_1), 0U));
    vlSelf->__Vcellinp__Queue1_BundleMap_17__io_deq_ready 
        = ((IData)(vlSelf->__PVT___GEN_7) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___bsel_T_1), 1U));
    vlSelf->__Vcellinp__Queue1_BundleMap_18__io_deq_ready 
        = ((IData)(vlSelf->__PVT___GEN_7) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___bsel_T_1), 2U));
    vlSelf->__Vcellinp__Queue1_BundleMap_19__io_deq_ready 
        = ((IData)(vlSelf->__PVT___GEN_7) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___bsel_T_1), 3U));
    vlSelf->__Vcellinp__Queue1_BundleMap_20__io_deq_ready 
        = ((IData)(vlSelf->__PVT___GEN_7) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___bsel_T_1), 4U));
    vlSelf->__Vcellinp__Queue1_BundleMap_21__io_deq_ready 
        = ((IData)(vlSelf->__PVT___GEN_7) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___bsel_T_1), 5U));
    vlSelf->__Vcellinp__Queue1_BundleMap_22__io_deq_ready 
        = ((IData)(vlSelf->__PVT___GEN_7) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___bsel_T_1), 6U));
    vlSelf->__Vcellinp__Queue1_BundleMap_23__io_deq_ready 
        = ((IData)(vlSelf->__PVT___GEN_7) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___bsel_T_1), 7U));
    vlSelf->__Vcellinp__Queue1_BundleMap_24__io_deq_ready 
        = ((IData)(vlSelf->__PVT___GEN_7) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___bsel_T_1), 8U));
    vlSelf->__Vcellinp__Queue1_BundleMap_25__io_deq_ready 
        = ((IData)(vlSelf->__PVT___GEN_7) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___bsel_T_1), 9U));
    vlSelf->__Vcellinp__Queue1_BundleMap_26__io_deq_ready 
        = ((IData)(vlSelf->__PVT___GEN_7) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___bsel_T_1), 0xaU));
    vlSelf->__Vcellinp__Queue1_BundleMap_27__io_deq_ready 
        = ((IData)(vlSelf->__PVT___GEN_7) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___bsel_T_1), 0xbU));
    vlSelf->__Vcellinp__Queue1_BundleMap_28__io_deq_ready 
        = ((IData)(vlSelf->__PVT___GEN_7) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___bsel_T_1), 0xcU));
    vlSelf->__Vcellinp__Queue1_BundleMap_29__io_deq_ready 
        = ((IData)(vlSelf->__PVT___GEN_7) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___bsel_T_1), 0xdU));
    vlSelf->__Vcellinp__Queue1_BundleMap_30__io_deq_ready 
        = ((IData)(vlSelf->__PVT___GEN_7) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___bsel_T_1), 0xeU));
    vlSelf->__Vcellinp__Queue1_BundleMap_31__io_deq_ready 
        = ((IData)(vlSelf->__PVT___GEN_7) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___bsel_T_1), 0xfU));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_16__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_17__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_18__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_19__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_20__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_21__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_22__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_23__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_24__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_25__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_26__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_27__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_28__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_29__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_30__io_deq_ready;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__io_deq_ready 
        = vlSelf->__Vcellinp__Queue1_BundleMap_31__io_deq_ready;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4UserYanker___stl_sequent__TOP__ysyxSoCFull__asic__axi4yank__6(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___stl_sequent__TOP__ysyxSoCFull__asic__axi4yank__6\n"); );
    // Body
    vlSelf->__PVT__auto_in_arready = ((IData)(vlSelf->__PVT__auto_out_arready) 
                                      & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___GEN), (IData)(vlSelf->__PVT__auto_in_arid)));
    vlSelf->__PVT___GEN_2 = ((IData)(vlSelf->__PVT__auto_in_arvalid) 
                             & (IData)(vlSelf->__PVT__auto_out_arready));
    vlSelf->__Vcellinp__Queue1_BundleMap__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_2) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___arsel_T_1), 0U));
    vlSelf->__Vcellinp__Queue1_BundleMap_1__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_2) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___arsel_T_1), 1U));
    vlSelf->__Vcellinp__Queue1_BundleMap_2__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_2) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___arsel_T_1), 2U));
    vlSelf->__Vcellinp__Queue1_BundleMap_3__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_2) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___arsel_T_1), 3U));
    vlSelf->__Vcellinp__Queue1_BundleMap_4__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_2) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___arsel_T_1), 4U));
    vlSelf->__Vcellinp__Queue1_BundleMap_5__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_2) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___arsel_T_1), 5U));
    vlSelf->__Vcellinp__Queue1_BundleMap_6__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_2) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___arsel_T_1), 6U));
    vlSelf->__Vcellinp__Queue1_BundleMap_7__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_2) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___arsel_T_1), 7U));
    vlSelf->__Vcellinp__Queue1_BundleMap_8__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_2) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___arsel_T_1), 8U));
    vlSelf->__Vcellinp__Queue1_BundleMap_9__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_2) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___arsel_T_1), 9U));
    vlSelf->__Vcellinp__Queue1_BundleMap_10__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_2) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___arsel_T_1), 0xaU));
    vlSelf->__Vcellinp__Queue1_BundleMap_11__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_2) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___arsel_T_1), 0xbU));
    vlSelf->__Vcellinp__Queue1_BundleMap_12__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_2) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___arsel_T_1), 0xcU));
    vlSelf->__Vcellinp__Queue1_BundleMap_13__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_2) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___arsel_T_1), 0xdU));
    vlSelf->__Vcellinp__Queue1_BundleMap_14__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_2) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___arsel_T_1), 0xeU));
    vlSelf->__Vcellinp__Queue1_BundleMap_15__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_2) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___arsel_T_1), 0xfU));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_1__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_2__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_3__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_4__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_5__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_6__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_7__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_8__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_9__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_10__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_11__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_12__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_13__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_14__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_15__io_enq_valid;
}

VL_ATTR_COLD void VysyxSoCFull_AXI4UserYanker___stl_sequent__TOP__ysyxSoCFull__asic__axi4yank__8(VysyxSoCFull_AXI4UserYanker* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+          VysyxSoCFull_AXI4UserYanker___stl_sequent__TOP__ysyxSoCFull__asic__axi4yank__8\n"); );
    // Body
    vlSelf->__PVT__auto_in_awready = ((IData)(vlSelf->__PVT__auto_out_awready) 
                                      & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___GEN_3), (IData)(vlSelf->__PVT__auto_in_awid)));
    vlSelf->__PVT___GEN_8 = ((IData)(vlSelf->__PVT__auto_in_awvalid) 
                             & (IData)(vlSelf->__PVT__auto_out_awready));
    vlSelf->__Vcellinp__Queue1_BundleMap_16__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_8) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___awsel_T_1), 0U));
    vlSelf->__Vcellinp__Queue1_BundleMap_17__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_8) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___awsel_T_1), 1U));
    vlSelf->__Vcellinp__Queue1_BundleMap_18__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_8) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___awsel_T_1), 2U));
    vlSelf->__Vcellinp__Queue1_BundleMap_19__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_8) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___awsel_T_1), 3U));
    vlSelf->__Vcellinp__Queue1_BundleMap_20__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_8) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___awsel_T_1), 4U));
    vlSelf->__Vcellinp__Queue1_BundleMap_21__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_8) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___awsel_T_1), 5U));
    vlSelf->__Vcellinp__Queue1_BundleMap_22__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_8) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___awsel_T_1), 6U));
    vlSelf->__Vcellinp__Queue1_BundleMap_23__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_8) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___awsel_T_1), 7U));
    vlSelf->__Vcellinp__Queue1_BundleMap_24__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_8) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___awsel_T_1), 8U));
    vlSelf->__Vcellinp__Queue1_BundleMap_25__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_8) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___awsel_T_1), 9U));
    vlSelf->__Vcellinp__Queue1_BundleMap_26__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_8) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___awsel_T_1), 0xaU));
    vlSelf->__Vcellinp__Queue1_BundleMap_27__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_8) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___awsel_T_1), 0xbU));
    vlSelf->__Vcellinp__Queue1_BundleMap_28__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_8) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___awsel_T_1), 0xcU));
    vlSelf->__Vcellinp__Queue1_BundleMap_29__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_8) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___awsel_T_1), 0xdU));
    vlSelf->__Vcellinp__Queue1_BundleMap_30__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_8) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___awsel_T_1), 0xeU));
    vlSelf->__Vcellinp__Queue1_BundleMap_31__io_enq_valid 
        = ((IData)(vlSelf->__PVT___GEN_8) & VL_BITSEL_IIII(16, (IData)(vlSelf->__PVT___awsel_T_1), 0xfU));
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_16__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_17__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_18__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_19__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_20__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_21__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_22__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_23__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_24__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_25__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_26__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_27__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_28__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_29__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_30__io_enq_valid;
    vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__io_enq_valid 
        = vlSelf->__Vcellinp__Queue1_BundleMap_31__io_enq_valid;
}
