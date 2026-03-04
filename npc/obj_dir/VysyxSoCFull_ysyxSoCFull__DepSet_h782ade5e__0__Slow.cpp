// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VysyxSoCFull.h for the primary calling header

#include "verilated.h"
#include "verilated_dpi.h"

#include "VysyxSoCFull__Syms.h"
#include "VysyxSoCFull_ysyxSoCFull.h"

VL_ATTR_COLD void VysyxSoCFull_ysyxSoCFull___stl_sequent__TOP__ysyxSoCFull__0(VysyxSoCFull_ysyxSoCFull* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VysyxSoCFull_ysyxSoCFull___stl_sequent__TOP__ysyxSoCFull__0\n"); );
    // Body
    vlSymsp->TOP__ysyxSoCFull__asic.__PVT__ps2_data 
        = vlSelf->externalPins_ps2_data;
    vlSymsp->TOP__ysyxSoCFull__asic.__PVT__ps2_clk 
        = vlSelf->externalPins_ps2_clk;
    vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_in 
        = vlSelf->externalPins_gpio_in;
    vlSymsp->TOP__ysyxSoCFull__asic.__PVT__uart_rx 
        = vlSelf->externalPins_uart_rx;
    vlSymsp->TOP__ysyxSoCFull__asic.__PVT__reset = vlSelf->reset;
    vlSymsp->TOP__ysyxSoCFull__asic.__PVT__clock = vlSelf->clock;
    vlSelf->_dq_wire__strong__out12 = vlSymsp->TOP__ysyxSoCFull__sdram0.dq__out;
    vlSelf->dq__en4 = vlSymsp->TOP__ysyxSoCFull__sdram0.dq__en;
    vlSelf->_dq_wire__strong__out13 = vlSymsp->TOP__ysyxSoCFull__sdram2.dq__out;
    vlSelf->dq__en6 = vlSymsp->TOP__ysyxSoCFull__sdram2.dq__en;
    vlSelf->_dq_wire_0__strong__out9 = vlSymsp->TOP__ysyxSoCFull__sdram1.dq__out;
    vlSelf->dq__en5 = vlSymsp->TOP__ysyxSoCFull__sdram1.dq__en;
    vlSelf->_dq_wire_0__strong__out10 = vlSymsp->TOP__ysyxSoCFull__sdram3.dq__out;
    vlSelf->dq__en7 = vlSymsp->TOP__ysyxSoCFull__sdram3.dq__en;
    vlSelf->_dio_wire__strong__out15 = vlSymsp->TOP__ysyxSoCFull__psram.dio__out;
    vlSelf->dio__en3 = vlSymsp->TOP__ysyxSoCFull__psram.dio__en;
    vlSelf->_dq_wire__strong__en12 = vlSelf->dq__en4;
    vlSelf->_dq_wire__strong__en13 = vlSelf->dq__en6;
    vlSelf->_dq_wire_0__strong__en9 = vlSelf->dq__en5;
    vlSelf->_dq_wire_0__strong__en10 = vlSelf->dq__en7;
    vlSelf->_dio_wire__strong__en15 = vlSelf->dio__en3;
}

VL_ATTR_COLD void VysyxSoCFull_ysyxSoCFull___stl_sequent__TOP__ysyxSoCFull__1(VysyxSoCFull_ysyxSoCFull* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VysyxSoCFull_ysyxSoCFull___stl_sequent__TOP__ysyxSoCFull__1\n"); );
    // Body
    vlSelf->externalPins_vga_valid = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__vga_valid;
    vlSelf->externalPins_vga_vsync = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__vga_vsync;
    vlSelf->externalPins_vga_hsync = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__vga_hsync;
    vlSelf->externalPins_vga_b = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__vga_b;
    vlSelf->externalPins_vga_g = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__vga_g;
    vlSelf->externalPins_vga_r = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__vga_r;
}

VL_ATTR_COLD void VysyxSoCFull_ysyxSoCFull___stl_sequent__TOP__ysyxSoCFull__2(VysyxSoCFull_ysyxSoCFull* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VysyxSoCFull_ysyxSoCFull___stl_sequent__TOP__ysyxSoCFull__2\n"); );
    // Body
    vlSelf->externalPins_gpio_out = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_out;
    vlSelf->externalPins_gpio_seg_0 = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_0;
    vlSelf->externalPins_gpio_seg_1 = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_1;
    vlSelf->externalPins_gpio_seg_2 = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_2;
    vlSelf->externalPins_gpio_seg_3 = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_3;
    vlSelf->externalPins_gpio_seg_4 = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_4;
    vlSelf->externalPins_gpio_seg_5 = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_5;
    vlSelf->externalPins_gpio_seg_6 = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_6;
    vlSelf->externalPins_gpio_seg_7 = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_7;
    vlSelf->__PVT___asic_sdram_cke = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_cke;
    vlSelf->__PVT___asic_sdram_ba = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_ba;
    vlSelf->__PVT___asic_sdram_a = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_a;
    vlSelf->__PVT___asic_sdram_dqm = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_dqm;
    vlSelf->__PVT___asic_sdram_ras = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_ras;
    vlSelf->__PVT___asic_sdram_cas = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_cas;
    vlSelf->__PVT___asic_sdram_we = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_we;
    vlSelf->__PVT___asic_spi_mosi = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__spi_mosi;
    vlSelf->__PVT___asic_spi_sck = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__spi_sck;
    vlSelf->__PVT___asic_spi_ss = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__spi_ss;
    vlSelf->externalPins_uart_tx = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__uart_tx;
    vlSelf->_dq_wire_0__strong__out8 = vlSymsp->TOP__ysyxSoCFull__asic.sdram_dq1__out;
    vlSelf->sdram_dq1__en2 = vlSymsp->TOP__ysyxSoCFull__asic.sdram_dq1__en;
    vlSelf->_dq_wire__strong__out11 = vlSymsp->TOP__ysyxSoCFull__asic.sdram_dq0__out;
    vlSelf->sdram_dq0__en1 = vlSymsp->TOP__ysyxSoCFull__asic.sdram_dq0__en;
    vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__cke = vlSelf->__PVT___asic_sdram_cke;
    vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__cke = vlSelf->__PVT___asic_sdram_cke;
    vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__cke = vlSelf->__PVT___asic_sdram_cke;
    vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__cke = vlSelf->__PVT___asic_sdram_cke;
    vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__ba = vlSelf->__PVT___asic_sdram_ba;
    vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__ba = vlSelf->__PVT___asic_sdram_ba;
    vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__ba = vlSelf->__PVT___asic_sdram_ba;
    vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__ba = vlSelf->__PVT___asic_sdram_ba;
    vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__a = vlSelf->__PVT___asic_sdram_a;
    vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__a = vlSelf->__PVT___asic_sdram_a;
    vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__a = vlSelf->__PVT___asic_sdram_a;
    vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__a = vlSelf->__PVT___asic_sdram_a;
    vlSelf->__Vcellinp__sdram0__dqm = (3U & VL_SEL_IIII(4, (IData)(vlSelf->__PVT___asic_sdram_dqm), 0U, 2U));
    vlSelf->__Vcellinp__sdram1__dqm = (3U & VL_SEL_IIII(4, (IData)(vlSelf->__PVT___asic_sdram_dqm), 2U, 2U));
    vlSelf->__Vcellinp__sdram2__dqm = (3U & VL_SEL_IIII(4, (IData)(vlSelf->__PVT___asic_sdram_dqm), 0U, 2U));
    vlSelf->__Vcellinp__sdram3__dqm = (3U & VL_SEL_IIII(4, (IData)(vlSelf->__PVT___asic_sdram_dqm), 2U, 2U));
    vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__ras = vlSelf->__PVT___asic_sdram_ras;
    vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__ras = vlSelf->__PVT___asic_sdram_ras;
    vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__ras = vlSelf->__PVT___asic_sdram_ras;
    vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__ras = vlSelf->__PVT___asic_sdram_ras;
    vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__cas = vlSelf->__PVT___asic_sdram_cas;
    vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__cas = vlSelf->__PVT___asic_sdram_cas;
    vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__cas = vlSelf->__PVT___asic_sdram_cas;
    vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__cas = vlSelf->__PVT___asic_sdram_cas;
    vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__we = vlSelf->__PVT___asic_sdram_we;
    vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__we = vlSelf->__PVT___asic_sdram_we;
    vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__we = vlSelf->__PVT___asic_sdram_we;
    vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__we = vlSelf->__PVT___asic_sdram_we;
    vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__mosi = vlSelf->__PVT___asic_spi_mosi;
    vlSymsp->TOP__ysyxSoCFull__flash.__PVT__mosi = vlSelf->__PVT___asic_spi_mosi;
    vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__sck = vlSelf->__PVT___asic_spi_sck;
    vlSymsp->TOP__ysyxSoCFull__flash.__PVT__sck = vlSelf->__PVT___asic_spi_sck;
    vlSelf->__Vcellinp__bitrev__ss = (1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT___asic_spi_ss), 7U));
    vlSelf->__Vcellinp__flash__ss = (1U & VL_BITSEL_IIII(8, (IData)(vlSelf->__PVT___asic_spi_ss), 0U));
    vlSelf->_dq_wire_0__strong__en8 = vlSelf->sdram_dq1__en2;
    vlSelf->_dq_wire__strong__en11 = vlSelf->sdram_dq0__en1;
    vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__dqm = vlSelf->__Vcellinp__sdram0__dqm;
    vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__dqm = vlSelf->__Vcellinp__sdram1__dqm;
    vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__dqm = vlSelf->__Vcellinp__sdram2__dqm;
    vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__dqm = vlSelf->__Vcellinp__sdram3__dqm;
    vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__ss = vlSelf->__Vcellinp__bitrev__ss;
    vlSymsp->TOP__ysyxSoCFull__flash.__PVT__ss = vlSelf->__Vcellinp__flash__ss;
    vlSelf->_dq_wire_0__strong = ((((IData)(vlSelf->_dq_wire_0__strong__out8) 
                                    & (IData)(vlSelf->_dq_wire_0__strong__en8)) 
                                   | ((IData)(vlSelf->_dq_wire_0__strong__out9) 
                                      & (IData)(vlSelf->_dq_wire_0__strong__en9))) 
                                  | ((IData)(vlSelf->_dq_wire_0__strong__out10) 
                                     & (IData)(vlSelf->_dq_wire_0__strong__en10)));
    vlSelf->_dq_wire__strong = ((((IData)(vlSelf->_dq_wire__strong__out11) 
                                  & (IData)(vlSelf->_dq_wire__strong__en11)) 
                                 | ((IData)(vlSelf->_dq_wire__strong__out12) 
                                    & (IData)(vlSelf->_dq_wire__strong__en12))) 
                                | ((IData)(vlSelf->_dq_wire__strong__out13) 
                                   & (IData)(vlSelf->_dq_wire__strong__en13)));
    vlSelf->__PVT___dq_wire_0 = vlSelf->_dq_wire_0__strong;
    vlSelf->__PVT___dq_wire = vlSelf->_dq_wire__strong;
    vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__dq = vlSelf->__PVT___dq_wire_0;
    vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__dq = vlSelf->__PVT___dq_wire_0;
    vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_dq1 
        = vlSelf->__PVT___dq_wire_0;
    vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__dq = vlSelf->__PVT___dq_wire;
    vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__dq = vlSelf->__PVT___dq_wire;
    vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_dq0 
        = vlSelf->__PVT___dq_wire;
}

VL_ATTR_COLD void VysyxSoCFull_ysyxSoCFull___stl_sequent__TOP__ysyxSoCFull__3(VysyxSoCFull_ysyxSoCFull* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VysyxSoCFull_ysyxSoCFull___stl_sequent__TOP__ysyxSoCFull__3\n"); );
    // Body
    vlSelf->__PVT___flash_miso = vlSymsp->TOP__ysyxSoCFull__flash.__PVT__miso;
    vlSelf->__PVT___bitrev_miso = vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__miso;
    vlSelf->__Vcellinp__asic__spi_miso = ((IData)(vlSelf->__PVT___bitrev_miso) 
                                          & (IData)(vlSelf->__PVT___flash_miso));
    vlSymsp->TOP__ysyxSoCFull__asic.__PVT__spi_miso 
        = vlSelf->__Vcellinp__asic__spi_miso;
}

VL_ATTR_COLD void VysyxSoCFull_ysyxSoCFull___stl_sequent__TOP__ysyxSoCFull__4(VysyxSoCFull_ysyxSoCFull* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VysyxSoCFull_ysyxSoCFull___stl_sequent__TOP__ysyxSoCFull__4\n"); );
    // Body
    vlSelf->__PVT___asic_sdram_clk = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_clk;
    vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__clk = vlSelf->__PVT___asic_sdram_clk;
    vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__clk = vlSelf->__PVT___asic_sdram_clk;
    vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__clk = vlSelf->__PVT___asic_sdram_clk;
    vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__clk = vlSelf->__PVT___asic_sdram_clk;
}

VL_ATTR_COLD void VysyxSoCFull_ysyxSoCFull___stl_sequent__TOP__ysyxSoCFull__5(VysyxSoCFull_ysyxSoCFull* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VysyxSoCFull_ysyxSoCFull___stl_sequent__TOP__ysyxSoCFull__5\n"); );
    // Body
    vlSelf->__PVT___asic_sdram_cs0 = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_cs0;
    vlSelf->__PVT___asic_sdram_cs1 = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_cs1;
    vlSelf->__PVT___asic_psram_sck = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__psram_sck;
    vlSelf->__PVT___asic_psram_ce_n = vlSymsp->TOP__ysyxSoCFull__asic.__PVT__psram_ce_n;
    vlSelf->psram_dio__en0 = vlSymsp->TOP__ysyxSoCFull__asic.psram_dio__en;
    vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__cs = vlSelf->__PVT___asic_sdram_cs0;
    vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__cs = vlSelf->__PVT___asic_sdram_cs0;
    vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__cs = vlSelf->__PVT___asic_sdram_cs1;
    vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__cs = vlSelf->__PVT___asic_sdram_cs1;
    vlSymsp->TOP__ysyxSoCFull__psram.__PVT__sck = vlSelf->__PVT___asic_psram_sck;
    vlSymsp->TOP__ysyxSoCFull__psram.__PVT__ce_n = vlSelf->__PVT___asic_psram_ce_n;
    vlSelf->_dio_wire__strong__en14 = vlSelf->psram_dio__en0;
}

VL_ATTR_COLD void VysyxSoCFull_ysyxSoCFull___stl_sequent__TOP__ysyxSoCFull__6(VysyxSoCFull_ysyxSoCFull* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      VysyxSoCFull_ysyxSoCFull___stl_sequent__TOP__ysyxSoCFull__6\n"); );
    // Body
    vlSelf->_dio_wire__strong__out14 = vlSymsp->TOP__ysyxSoCFull__asic.psram_dio__out;
    vlSelf->_dio_wire__strong = (((IData)(vlSelf->_dio_wire__strong__out14) 
                                  & (IData)(vlSelf->_dio_wire__strong__en14)) 
                                 | ((IData)(vlSelf->_dio_wire__strong__out15) 
                                    & (IData)(vlSelf->_dio_wire__strong__en15)));
    vlSelf->__PVT___dio_wire = vlSelf->_dio_wire__strong;
    vlSymsp->TOP__ysyxSoCFull__psram.__PVT__dio = vlSelf->__PVT___dio_wire;
    vlSymsp->TOP__ysyxSoCFull__asic.__PVT__psram_dio 
        = vlSelf->__PVT___dio_wire;
}
