// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull_xip_controller.h"

VL_ATTR_COLD void VysyxSoCFull_xip_controller___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller__0(VysyxSoCFull_xip_controller* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_xip_controller___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller__0\n"); );
    // Body
    vlSelf->__PVT__wb_dat_o = vlSelf->__PVT__wb_dat_reg;
    vlSelf->__PVT__wb_sel_o = vlSelf->__PVT__wb_sel_reg;
    vlSelf->__PVT__wb_we_o = vlSelf->__PVT__wb_we_reg;
    vlSelf->__PVT__apb_prdata = VL_CONCAT_III(32,8,24, 
                                              (0xffU 
                                               & VL_SEL_IIII(32, vlSelf->__PVT__apb_prdata_reg, 0U, 8U)), 
                                              VL_CONCAT_III(24,8,16, 
                                                            (0xffU 
                                                             & VL_SEL_IIII(32, vlSelf->__PVT__apb_prdata_reg, 8U, 8U)), 
                                                            VL_CONCAT_III(16,8,8, 
                                                                          (0xffU 
                                                                           & VL_SEL_IIII(32, vlSelf->__PVT__apb_prdata_reg, 0x10U, 8U)), 
                                                                          (0xffU 
                                                                           & VL_SEL_IIII(32, vlSelf->__PVT__apb_prdata_reg, 0x18U, 8U)))));
    vlSelf->__PVT__wb_stb_o = vlSelf->__PVT__wb_stb_reg;
    vlSelf->__PVT__wb_cyc_o = vlSelf->__PVT__wb_cyc_reg;
    vlSelf->__PVT__wb_adr_o = vlSelf->__PVT__wb_adr_reg;
    vlSelf->__PVT__apb_pslverr = vlSelf->__PVT__apb_pslverr_reg;
    vlSelf->__PVT__apb_pready = vlSelf->__PVT__apb_pready_reg;
}

VL_ATTR_COLD void VysyxSoCFull_xip_controller___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller__1(VysyxSoCFull_xip_controller* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_xip_controller___stl_sequent__TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller__1\n"); );
    // Body
    vlSelf->__PVT__addr_in_flash_space = ((0x30000000U 
                                           <= vlSelf->__PVT__apb_paddr) 
                                          & (0x3fffffffU 
                                             >= vlSelf->__PVT__apb_paddr));
    vlSelf->__PVT__addr_in_spi_space = (0x1000U == 
                                        (0xffffU & 
                                         VL_SEL_IIII(32, vlSelf->__PVT__apb_paddr, 0x10U, 0x10U)));
    vlSelf->__PVT__next_state = vlSelf->__PVT__current_state;
    if (((((((((0U == (IData)(vlSelf->__PVT__current_state)) 
               | (1U == (IData)(vlSelf->__PVT__current_state))) 
              | (2U == (IData)(vlSelf->__PVT__current_state))) 
             | (3U == (IData)(vlSelf->__PVT__current_state))) 
            | (4U == (IData)(vlSelf->__PVT__current_state))) 
           | (5U == (IData)(vlSelf->__PVT__current_state))) 
          | (6U == (IData)(vlSelf->__PVT__current_state))) 
         | (7U == (IData)(vlSelf->__PVT__current_state)))) {
        if ((0U == (IData)(vlSelf->__PVT__current_state))) {
            if (((IData)(vlSelf->__PVT__apb_psel) & 
                 (~ (IData)(vlSelf->__PVT__apb_penable)))) {
                vlSelf->__PVT__next_state = 1U;
            }
        } else if ((1U == (IData)(vlSelf->__PVT__current_state))) {
            vlSelf->__PVT__next_state = ((IData)(vlSelf->__PVT__addr_in_spi_space)
                                          ? 2U : ((IData)(vlSelf->__PVT__addr_in_flash_space)
                                                   ? 3U
                                                   : 0xbU));
        } else if ((2U == (IData)(vlSelf->__PVT__current_state))) {
            if (vlSelf->__PVT__wb_ack_i) {
                vlSelf->__PVT__next_state = 0U;
            }
        } else if ((3U == (IData)(vlSelf->__PVT__current_state))) {
            if (vlSelf->__PVT__wb_ack_i) {
                vlSelf->__PVT__next_state = 4U;
            }
        } else if ((4U == (IData)(vlSelf->__PVT__current_state))) {
            if (vlSelf->__PVT__wb_ack_i) {
                vlSelf->__PVT__next_state = 5U;
            }
        } else if ((5U == (IData)(vlSelf->__PVT__current_state))) {
            if (vlSelf->__PVT__wb_ack_i) {
                vlSelf->__PVT__next_state = 6U;
            }
        } else if ((6U == (IData)(vlSelf->__PVT__current_state))) {
            if (vlSelf->__PVT__wb_ack_i) {
                vlSelf->__PVT__next_state = 7U;
            }
        } else if (vlSelf->__PVT__wb_ack_i) {
            vlSelf->__PVT__next_state = 8U;
        }
    } else if ((8U == (IData)(vlSelf->__PVT__current_state))) {
        if (((IData)(vlSelf->__PVT__wb_ack_i) & (~ 
                                                 VL_BITSEL_IIII(32, vlSelf->__PVT__wb_dat_i, 8U)))) {
            vlSelf->__PVT__next_state = 9U;
        }
    } else if ((9U == (IData)(vlSelf->__PVT__current_state))) {
        if (vlSelf->__PVT__wb_ack_i) {
            vlSelf->__PVT__next_state = 0xaU;
        }
    } else if ((0xaU == (IData)(vlSelf->__PVT__current_state))) {
        if (vlSelf->__PVT__apb_pready_reg) {
            vlSelf->__PVT__next_state = 0U;
        }
    } else {
        vlSelf->__PVT__next_state = 0U;
    }
}

VL_ATTR_COLD void VysyxSoCFull_xip_controller___ctor_var_reset(VysyxSoCFull_xip_controller* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              VysyxSoCFull_xip_controller___ctor_var_reset\n"); );
    // Body
    vlSelf->__PVT__clock = 0;
    vlSelf->__PVT__reset = 0;
    vlSelf->__PVT__apb_paddr = 0;
    vlSelf->__PVT__apb_psel = 0;
    vlSelf->__PVT__apb_penable = 0;
    vlSelf->__PVT__apb_pwrite = 0;
    vlSelf->__PVT__apb_pwdata = 0;
    vlSelf->__PVT__apb_pstrb = 0;
    vlSelf->__PVT__apb_prdata = 0;
    vlSelf->__PVT__apb_pready = 0;
    vlSelf->__PVT__apb_pslverr = 0;
    vlSelf->__PVT__wb_adr_o = 0;
    vlSelf->__PVT__wb_dat_o = 0;
    vlSelf->__PVT__wb_dat_i = 0;
    vlSelf->__PVT__wb_sel_o = 0;
    vlSelf->__PVT__wb_we_o = 0;
    vlSelf->__PVT__wb_stb_o = 0;
    vlSelf->__PVT__wb_cyc_o = 0;
    vlSelf->__PVT__wb_ack_i = 0;
    vlSelf->__PVT__wb_err_i = 0;
    vlSelf->__PVT__current_state = 0;
    vlSelf->__PVT__next_state = 0;
    vlSelf->__PVT__addr_in_flash_space = 0;
    vlSelf->__PVT__addr_in_spi_space = 0;
    vlSelf->__PVT__flash_addr = 0;
    vlSelf->__PVT__xip_mode = 0;
    vlSelf->__PVT__apb_prdata_reg = 0;
    vlSelf->__PVT__apb_pready_reg = 0;
    vlSelf->__PVT__apb_pslverr_reg = 0;
    vlSelf->__PVT__wb_adr_reg = 0;
    vlSelf->__PVT__wb_dat_reg = 0;
    vlSelf->__PVT__wb_sel_reg = 0;
    vlSelf->__PVT__wb_we_reg = 0;
    vlSelf->__PVT__wb_stb_reg = 0;
    vlSelf->__PVT__wb_cyc_reg = 0;
    vlSelf->__Vdly__current_state = 0;
    vlSelf->__Vdly__apb_prdata_reg = 0;
    vlSelf->__Vdly__apb_pready_reg = 0;
    vlSelf->__Vdly__apb_pslverr_reg = 0;
    vlSelf->__Vdly__wb_adr_reg = 0;
    vlSelf->__Vdly__wb_dat_reg = 0;
    vlSelf->__Vdly__wb_sel_reg = 0;
    vlSelf->__Vdly__wb_we_reg = 0;
    vlSelf->__Vdly__wb_stb_reg = 0;
    vlSelf->__Vdly__wb_cyc_reg = 0;
    vlSelf->__Vdly__flash_addr = 0;
    vlSelf->__Vdly__xip_mode = 0;
}
