// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_Queue1_BundleMap.h"

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
}

VL_INLINE_OPT void VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31__0(VysyxSoCFull_Queue1_BundleMap* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+            VysyxSoCFull_Queue1_BundleMap___nba_sequent__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31__0\n"); );
    // Body
    vlSelf->__Vdly__full = vlSelf->__PVT__full;
    vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__ram_real_last;
    vlSelf->__PVT__unnamedblk1__DOT__do_enq = ((~ (IData)(vlSelf->__PVT__full)) 
                                               & (IData)(vlSelf->__PVT__io_enq_valid));
    if (vlSelf->__PVT__reset) {
        vlSelf->__Vdly__full = 0U;
    } else if (((IData)(vlSelf->__PVT__unnamedblk1__DOT__do_enq) 
                != ((IData)(vlSelf->__PVT__io_deq_ready) 
                    & (IData)(vlSelf->__PVT__full)))) {
        vlSelf->__Vdly__full = vlSelf->__PVT__unnamedblk1__DOT__do_enq;
    }
    if (vlSelf->__PVT__unnamedblk1__DOT__do_enq) {
        vlSelf->__Vdly__ram_real_last = vlSelf->__PVT__io_enq_bits_real_last;
    }
    vlSelf->__PVT__full = vlSelf->__Vdly__full;
    vlSelf->__PVT__ram_real_last = vlSelf->__Vdly__ram_real_last;
    vlSelf->__PVT__io_deq_valid = vlSelf->__PVT__full;
    vlSelf->__PVT__io_enq_ready = (1U & (~ (IData)(vlSelf->__PVT__full)));
    vlSelf->__PVT__io_deq_bits_real_last = vlSelf->__PVT__ram_real_last;
}
