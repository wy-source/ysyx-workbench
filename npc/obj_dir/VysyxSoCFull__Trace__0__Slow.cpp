// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_fst_c.h"
#include "VysyxSoCFull__Syms.h"


VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+2666,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2667,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2668,"externalPins_gpio_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+2669,"externalPins_gpio_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+2670,"externalPins_gpio_seg_0",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2671,"externalPins_gpio_seg_1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2672,"externalPins_gpio_seg_2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2673,"externalPins_gpio_seg_3",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2674,"externalPins_gpio_seg_4",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2675,"externalPins_gpio_seg_5",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2676,"externalPins_gpio_seg_6",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2677,"externalPins_gpio_seg_7",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+2678,"externalPins_ps2_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2679,"externalPins_ps2_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2680,"externalPins_vga_r",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2681,"externalPins_vga_g",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2682,"externalPins_vga_b",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+2683,"externalPins_vga_hsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2684,"externalPins_vga_vsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2685,"externalPins_vga_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2686,"externalPins_uart_rx",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2687,"externalPins_uart_tx",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+186,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+187,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1474,"externalPins_gpio_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+188,"externalPins_gpio_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1475,"externalPins_gpio_seg_0",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1476,"externalPins_gpio_seg_1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1477,"externalPins_gpio_seg_2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1478,"externalPins_gpio_seg_3",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1479,"externalPins_gpio_seg_4",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1480,"externalPins_gpio_seg_5",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1481,"externalPins_gpio_seg_6",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1482,"externalPins_gpio_seg_7",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+189,"externalPins_ps2_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+190,"externalPins_ps2_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1,"externalPins_vga_r",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2,"externalPins_vga_g",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+3,"externalPins_vga_b",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+4,"externalPins_vga_hsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+5,"externalPins_vga_vsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+6,"externalPins_vga_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+191,"externalPins_uart_rx",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1850,"externalPins_uart_tx",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__bitrev__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__bitrev__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+581,"sck",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1547,"ss",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+726,"mosi",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2688,"miso",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1548,"reset",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    {
        const char* __VenumItemNames[]
        = {"recv_t", "send_t"};
        const char* __VenumItemValues[]
        = {"0", "1"};
        tracep->declDTypeEnum(1, "bitrev.state_t", 2, 2, __VenumItemNames, __VenumItemValues);
    }
    tracep->declBus(c+711,"state",1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+712,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+713,"data_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+714,"data_rev",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+715,"i",-1, FST_VD_IMPLICIT,FST_VT_VCD_INTEGER, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+582,"sck",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1549,"ss",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+727,"mosi",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2689,"miso",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1550,"reset",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+613,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+614,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+615,"cmd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+616,"addr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 23,0);
    tracep->declBus(c+617,"data",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+618,"ren",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1468,"rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2690,"raddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1469,"data_bswap",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram0__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram0__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2793,"CHIPID",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+192,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1557,"cke",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2467,"cs",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+480,"ras",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+481,"cas",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+482,"we",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1558,"a",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+1559,"ba",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1560,"dqm",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1577,"dq",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+2794,"ST_IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2795,"ST_ACT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2796,"ST_READ_START",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2797,"ST_READ_CONT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2798,"ST_WRITE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2799,"ST_LMR",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+783,"curr_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+784,"reg_bl",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+785,"reg_cl",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+786+i*1,"active_row",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 12,0);
    }
    tracep->declBus(c+790,"read_pipe",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+791,"burst_cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+792,"target_ba",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+793,"target_col",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 8,0);
    tracep->declBus(c+794,"dq_out",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBit(c+795,"dq_out_en",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+2468,"cmd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2800,"CMD_LMR",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2801,"CMD_ACT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2802,"CMD_READ",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2803,"CMD_WRITE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2804,"CMD_NOP",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram2__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram2__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2793,"CHIPID",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+193,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1561,"cke",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2469,"cs",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+483,"ras",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+484,"cas",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+485,"we",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1562,"a",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+1563,"ba",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1564,"dqm",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1578,"dq",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+2794,"ST_IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2795,"ST_ACT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2796,"ST_READ_START",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2797,"ST_READ_CONT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2798,"ST_WRITE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2799,"ST_LMR",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+796,"curr_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+797,"reg_bl",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+798,"reg_cl",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+799+i*1,"active_row",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 12,0);
    }
    tracep->declBus(c+803,"read_pipe",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+804,"burst_cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+805,"target_ba",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+806,"target_col",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 8,0);
    tracep->declBus(c+807,"dq_out",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBit(c+808,"dq_out_en",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+2470,"cmd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2800,"CMD_LMR",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2801,"CMD_ACT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2802,"CMD_READ",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2803,"CMD_WRITE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2804,"CMD_NOP",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__psram__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__psram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+2455,"sck",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2456,"ce_n",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2593,"dio",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2794,"S_IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2795,"S_CMD",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2796,"S_ADDR",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2797,"S_DUMMY",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2798,"S_READ_DATA",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2799,"S_WRITE_DATA",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2805,"CMD_QIOR",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 7,0);
    tracep->declBus(c+2806,"CMD_QIOW",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 7,0);
    tracep->declBus(c+2807,"CMD_ENTER_QPI",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 7,0);
    tracep->declBus(c+2808,"CMD_EXIT_QPI",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 7,0);
    tracep->declBus(c+775,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+776,"cmd_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+777,"addr_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 23,0);
    tracep->declBus(c+778,"byte_buf",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+779,"cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+780,"io_dir",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+781,"qpi_mode",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+2594,"dio_in",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+782,"dio_out",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+194,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+195,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+583,"spi_sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1551,"spi_ss",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+728,"spi_mosi",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2050,"spi_miso",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+196,"uart_rx",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1851,"uart_tx",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2457,"psram_sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2458,"psram_ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2595,"psram_dio",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+197,"sdram_clk",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+486,"sdram_cke",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2471,"sdram_cs0",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2472,"sdram_cs1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+487,"sdram_ras",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+488,"sdram_cas",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+489,"sdram_we",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+490,"sdram_a",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+491,"sdram_ba",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+492,"sdram_dqm",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1579,"sdram_dq0",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1582,"sdram_dq1",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1483,"gpio_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+198,"gpio_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1484,"gpio_seg_0",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1485,"gpio_seg_1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1486,"gpio_seg_2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1487,"gpio_seg_3",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1488,"gpio_seg_4",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1489,"gpio_seg_5",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1490,"gpio_seg_6",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1491,"gpio_seg_7",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+199,"ps2_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+200,"ps2_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+7,"vga_r",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+8,"vga_g",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+9,"vga_b",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+10,"vga_hsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+11,"vga_vsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+12,"vga_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram1__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram1__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2809,"CHIPID",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+201,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1565,"cke",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2473,"cs",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+493,"ras",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+494,"cas",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+495,"we",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1566,"a",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+1567,"ba",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1568,"dqm",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1583,"dq",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+2794,"ST_IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2795,"ST_ACT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2796,"ST_READ_START",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2797,"ST_READ_CONT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2798,"ST_WRITE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2799,"ST_LMR",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+809,"curr_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+810,"reg_bl",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+811,"reg_cl",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+812+i*1,"active_row",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 12,0);
    }
    tracep->declBus(c+816,"read_pipe",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+817,"burst_cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+818,"target_ba",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+819,"target_col",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 8,0);
    tracep->declBus(c+820,"dq_out",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBit(c+821,"dq_out_en",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+2474,"cmd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2800,"CMD_LMR",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2801,"CMD_ACT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2802,"CMD_READ",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2803,"CMD_WRITE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2804,"CMD_NOP",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram3__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram3__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2809,"CHIPID",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+202,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1569,"cke",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2475,"cs",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+496,"ras",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+497,"cas",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+498,"we",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1570,"a",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+1571,"ba",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1572,"dqm",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1584,"dq",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+2794,"ST_IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2795,"ST_ACT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2796,"ST_READ_START",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2797,"ST_READ_CONT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2798,"ST_WRITE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2799,"ST_LMR",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+822,"curr_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+823,"reg_bl",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+824,"reg_cl",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+825+i*1,"active_row",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 12,0);
    }
    tracep->declBus(c+829,"read_pipe",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+830,"burst_cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+831,"target_ba",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+832,"target_col",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 8,0);
    tracep->declBus(c+833,"dq_out",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBit(c+834,"dq_out_en",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+2476,"cmd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2800,"CMD_LMR",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2801,"CMD_ACT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2802,"CMD_READ",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2803,"CMD_WRITE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2804,"CMD_NOP",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__apbdelay_delayer__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__apbdelay_delayer__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+203,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+204,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2207,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1973,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1372,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+13,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1974,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2142,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2143,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2604,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2572,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2429,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2208,"out_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1975,"out_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1373,"out_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+14,"out_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1976,"out_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2144,"out_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2145,"out_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2605,"out_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2573,"out_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2430,"out_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__flash_cmd_i__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__flash_cmd_i__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+584,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2691,"valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2692,"cmd",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2693,"addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1470,"data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+205,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+206,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1301,"auto_anon_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1886,"auto_anon_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+15,"auto_anon_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1887,"auto_anon_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+16,"auto_anon_in_awlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+17,"auto_anon_in_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+18,"auto_anon_in_awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1047,"auto_anon_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1888,"auto_anon_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1889,"auto_anon_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1890,"auto_anon_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+19,"auto_anon_in_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1891,"auto_anon_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2380,"auto_anon_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2089,"auto_anon_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2389,"auto_anon_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1290,"auto_anon_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1857,"auto_anon_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+20,"auto_anon_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1858,"auto_anon_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+21,"auto_anon_in_arlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+22,"auto_anon_in_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+23,"auto_anon_in_arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1859,"auto_anon_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1953,"auto_anon_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2113,"auto_anon_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2310,"auto_anon_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2114,"auto_anon_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2418,"auto_anon_in_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1302,"auto_anon_out_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1892,"auto_anon_out_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+24,"auto_anon_out_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1893,"auto_anon_out_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+25,"auto_anon_out_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+26,"auto_anon_out_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+27,"auto_anon_out_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1048,"auto_anon_out_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1894,"auto_anon_out_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1895,"auto_anon_out_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1896,"auto_anon_out_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+28,"auto_anon_out_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1897,"auto_anon_out_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2381,"auto_anon_out_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2090,"auto_anon_out_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2390,"auto_anon_out_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1291,"auto_anon_out_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1860,"auto_anon_out_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+29,"auto_anon_out_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1861,"auto_anon_out_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+30,"auto_anon_out_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+31,"auto_anon_out_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+32,"auto_anon_out_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1862,"auto_anon_out_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1954,"auto_anon_out_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2115,"auto_anon_out_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2311,"auto_anon_out_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2116,"auto_anon_out_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2419,"auto_anon_out_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+207,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+208,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2641,"auto_anon_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2694,"auto_anon_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1822,"auto_anon_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2348,"auto_anon_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1823,"auto_anon_in_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1824,"auto_anon_in_awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2619,"auto_anon_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2519,"auto_anon_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2060,"auto_anon_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2061,"auto_anon_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2349,"auto_anon_in_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2524,"auto_anon_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1942,"auto_anon_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2091,"auto_anon_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2092,"auto_anon_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2493,"auto_anon_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2695,"auto_anon_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1792,"auto_anon_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2329,"auto_anon_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1793,"auto_anon_in_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1794,"auto_anon_in_arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1863,"auto_anon_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1955,"auto_anon_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2117,"auto_anon_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2312,"auto_anon_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2118,"auto_anon_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2119,"auto_anon_in_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2637,"auto_anon_out_2_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2585,"auto_anon_out_2_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1825,"auto_anon_out_2_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2350,"auto_anon_out_2_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 27,0);
    tracep->declBit(c+2696,"auto_anon_out_2_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2630,"auto_anon_out_2_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2062,"auto_anon_out_2_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2063,"auto_anon_out_2_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2525,"auto_anon_out_2_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1349,"auto_anon_out_2_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1350,"auto_anon_out_2_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1351,"auto_anon_out_2_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2103,"auto_anon_out_2_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2512,"auto_anon_out_2_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1795,"auto_anon_out_2_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2330,"auto_anon_out_2_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 27,0);
    tracep->declBit(c+2104,"auto_anon_out_2_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1352,"auto_anon_out_2_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1353,"auto_anon_out_2_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2697,"auto_anon_out_2_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1354,"auto_anon_out_2_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2586,"auto_anon_out_1_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2631,"auto_anon_out_1_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+469,"auto_anon_out_1_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2513,"auto_anon_out_1_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1796,"auto_anon_out_1_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2331,"auto_anon_out_1_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->declBit(c+2105,"auto_anon_out_1_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+470,"auto_anon_out_1_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+471,"auto_anon_out_1_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+472,"auto_anon_out_1_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1438,"auto_anon_out_0_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2587,"auto_anon_out_0_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1826,"auto_anon_out_0_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2351,"auto_anon_out_0_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1827,"auto_anon_out_0_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1828,"auto_anon_out_0_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1423,"auto_anon_out_0_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2632,"auto_anon_out_0_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2064,"auto_anon_out_0_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2065,"auto_anon_out_0_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2352,"auto_anon_out_0_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2526,"auto_anon_out_0_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1393,"auto_anon_out_0_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1731,"auto_anon_out_0_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1732,"auto_anon_out_0_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1453,"auto_anon_out_0_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2514,"auto_anon_out_0_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1797,"auto_anon_out_0_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2332,"auto_anon_out_0_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1798,"auto_anon_out_0_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1799,"auto_anon_out_0_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2106,"auto_anon_out_0_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1408,"auto_anon_out_0_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1738,"auto_anon_out_0_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1739,"auto_anon_out_0_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1740,"auto_anon_out_0_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1741,"auto_anon_out_0_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1943,"in_0_bvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1956,"in_0_rvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2620,"in_0_wready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2642,"in_0_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2494,"in_0_arready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2643,"anonIn_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2333,"requestARIO_0_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2334,"requestARIO_0_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2335,"requestARIO_0_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2353,"requestAWIO_0_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2354,"requestAWIO_0_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2355,"requestAWIO_0_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1800,"arSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1829,"awSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+2120,"rSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+2093,"bSel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBit(c+1191,"arFIFOMap_0_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1192,"awFIFOMap_0_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1193,"arFIFOMap_1_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1194,"awFIFOMap_1_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1195,"arFIFOMap_2_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1196,"awFIFOMap_2_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1197,"arFIFOMap_3_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1198,"awFIFOMap_3_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1199,"arFIFOMap_4_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1200,"awFIFOMap_4_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1201,"arFIFOMap_5_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1202,"awFIFOMap_5_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1203,"arFIFOMap_6_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1204,"awFIFOMap_6_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1205,"arFIFOMap_7_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1206,"awFIFOMap_7_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1207,"arFIFOMap_8_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1208,"awFIFOMap_8_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1209,"arFIFOMap_9_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1210,"awFIFOMap_9_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1211,"arFIFOMap_10_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1212,"awFIFOMap_10_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1213,"arFIFOMap_11_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1214,"awFIFOMap_11_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1215,"arFIFOMap_12_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1216,"awFIFOMap_12_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1217,"arFIFOMap_13_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1218,"awFIFOMap_13_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1219,"arFIFOMap_14_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1220,"awFIFOMap_14_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1221,"arFIFOMap_15_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1222,"awFIFOMap_15_count",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1223,"latched",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+2588,"in_0_awvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2698,"awIn_0_io_enq_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2699,"in_0_wvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1224,"idle_3",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+2700,"anyValid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2701,"readys_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1225,"readys_mask",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+1957,"readys_unready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 5,0);
    tracep->declBus(c+1958,"readys_readys",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1959,"prefixOR_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1960,"winner_3_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1961,"winner_3_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1226,"state_3_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1227,"state_3_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1228,"state_3_2",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1962,"muxState_3_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1963,"muxState_3_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1964,"muxState_3_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1229,"idle_4",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+2702,"anyValid_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2703,"readys_valid_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1230,"readys_mask_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+1944,"readys_unready_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 5,0);
    tracep->declBus(c+1945,"readys_readys_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1946,"winner_4_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1947,"winner_4_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1231,"state_4_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1232,"state_4_2",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1948,"muxState_4_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1949,"muxState_4_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk3 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__apbxbar__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__apbxbar__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1977,"auto_anon_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1374,"auto_anon_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1978,"auto_anon_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2209,"auto_anon_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+33,"auto_anon_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2146,"auto_anon_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2147,"auto_anon_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2606,"auto_anon_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2431,"auto_anon_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2574,"auto_anon_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2210,"auto_anon_out_6_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2211,"auto_anon_out_6_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1979,"auto_anon_out_6_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2212,"auto_anon_out_6_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+34,"auto_anon_out_6_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2148,"auto_anon_out_6_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2149,"auto_anon_out_6_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1573,"auto_anon_out_6_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+35,"auto_anon_out_6_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+499,"auto_anon_out_6_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2213,"auto_anon_out_5_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2214,"auto_anon_out_5_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1980,"auto_anon_out_5_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2215,"auto_anon_out_5_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->declBus(c+36,"auto_anon_out_5_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2150,"auto_anon_out_5_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2151,"auto_anon_out_5_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+37,"auto_anon_out_5_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+38,"auto_anon_out_5_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+39,"auto_anon_out_5_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2216,"auto_anon_out_4_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2217,"auto_anon_out_4_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1981,"auto_anon_out_4_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2218,"auto_anon_out_4_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 28,0);
    tracep->declBus(c+40,"auto_anon_out_4_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2152,"auto_anon_out_4_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2153,"auto_anon_out_4_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+41,"auto_anon_out_4_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+42,"auto_anon_out_4_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+43,"auto_anon_out_4_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2219,"auto_anon_out_3_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2220,"auto_anon_out_3_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1982,"auto_anon_out_3_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2221,"auto_anon_out_3_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 28,0);
    tracep->declBus(c+44,"auto_anon_out_3_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2154,"auto_anon_out_3_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2155,"auto_anon_out_3_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1492,"auto_anon_out_3_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1493,"auto_anon_out_3_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1494,"auto_anon_out_3_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2222,"auto_anon_out_2_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2223,"auto_anon_out_2_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1983,"auto_anon_out_2_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2224,"auto_anon_out_2_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+45,"auto_anon_out_2_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2156,"auto_anon_out_2_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2157,"auto_anon_out_2_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2559,"auto_anon_out_2_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+46,"auto_anon_out_2_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1038,"auto_anon_out_2_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2225,"auto_anon_out_1_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2226,"auto_anon_out_1_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1984,"auto_anon_out_1_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2227,"auto_anon_out_1_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 28,0);
    tracep->declBus(c+47,"auto_anon_out_1_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2158,"auto_anon_out_1_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2159,"auto_anon_out_1_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2228,"auto_anon_out_1_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+48,"auto_anon_out_1_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2446,"auto_anon_out_1_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2229,"auto_anon_out_0_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2230,"auto_anon_out_0_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1985,"auto_anon_out_0_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2231,"auto_anon_out_0_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->declBus(c+49,"auto_anon_out_0_pprot",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2160,"auto_anon_out_0_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2161,"auto_anon_out_0_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+980,"auto_anon_out_0_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+981,"auto_anon_out_0_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+982,"auto_anon_out_0_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2232,"sel_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2233,"sel_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2234,"sel_2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2235,"sel_3",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2236,"sel_4",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2237,"sel_5",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2238,"sel_6",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+209,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2704,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1303,"auto_master_out_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1898,"auto_master_out_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+50,"auto_master_out_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1899,"auto_master_out_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+51,"auto_master_out_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+52,"auto_master_out_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+53,"auto_master_out_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1049,"auto_master_out_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1900,"auto_master_out_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1901,"auto_master_out_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1902,"auto_master_out_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+54,"auto_master_out_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1903,"auto_master_out_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2382,"auto_master_out_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2094,"auto_master_out_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2391,"auto_master_out_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1292,"auto_master_out_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1864,"auto_master_out_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+55,"auto_master_out_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1865,"auto_master_out_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+56,"auto_master_out_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+57,"auto_master_out_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+58,"auto_master_out_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1866,"auto_master_out_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1965,"auto_master_out_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2121,"auto_master_out_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2313,"auto_master_out_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2122,"auto_master_out_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2420,"auto_master_out_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+210,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+211,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2239,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2240,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1986,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2241,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 28,0);
    tracep->declBus(c+59,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2162,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2163,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2242,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+60,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2447,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+212,"uart_rx",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1852,"uart_tx",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+213,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+214,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2243,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2244,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1987,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2245,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 28,0);
    tracep->declBus(c+61,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2164,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2165,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1495,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1496,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1497,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1498,"gpio_bundle_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+215,"gpio_bundle_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1499,"gpio_bundle_seg_0",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1500,"gpio_bundle_seg_1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1501,"gpio_bundle_seg_2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1502,"gpio_bundle_seg_3",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1503,"gpio_bundle_seg_4",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1504,"gpio_bundle_seg_5",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1505,"gpio_bundle_seg_6",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1506,"gpio_bundle_seg_7",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+216,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+217,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2246,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2247,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1988,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2248,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 28,0);
    tracep->declBus(c+62,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2166,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2167,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+63,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+64,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+65,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+218,"ps2_bundle_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+219,"ps2_bundle_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+220,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+221,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2249,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2250,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1989,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2251,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->declBus(c+66,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2168,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2169,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+67,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+68,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+69,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+70,"vga_bundle_r",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+71,"vga_bundle_g",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+72,"vga_bundle_b",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+73,"vga_bundle_hsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+74,"vga_bundle_vsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+75,"vga_bundle_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+222,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+223,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2252,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2253,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1990,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2254,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->declBus(c+76,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2170,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2171,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+983,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+984,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+985,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+585,"spi_bundle_sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1552,"spi_bundle_ss",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+729,"spi_bundle_mosi",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2051,"spi_bundle_miso",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+224,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+225,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2255,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2256,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1991,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2257,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+77,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2172,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2173,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2560,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+78,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1039,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2459,"qspi_bundle_sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2460,"qspi_bundle_ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2596,"qspi_bundle_dio",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lmrom__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lmrom__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+226,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+227,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2589,"auto_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2633,"auto_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+473,"auto_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2515,"auto_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1801,"auto_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2336,"auto_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 29,0);
    tracep->declBit(c+2107,"auto_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+474,"auto_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+475,"auto_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+476,"auto_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+477,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+478,"nodeIn_rdata_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+479,"nodeIn_rid_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4ram__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4ram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+228,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+229,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2638,"auto_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2590,"auto_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1830,"auto_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2356,"auto_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 27,0);
    tracep->declBit(c+2705,"auto_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2634,"auto_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2066,"auto_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2067,"auto_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2527,"auto_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1355,"auto_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1356,"auto_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1357,"auto_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2108,"auto_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2516,"auto_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1802,"auto_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2337,"auto_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 27,0);
    tracep->declBit(c+2109,"auto_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1358,"auto_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1359,"auto_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2706,"auto_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1360,"auto_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2110,"nodeIn_arready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2639,"nodeIn_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2357,"w_sel0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1361,"w_full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1362,"w_id",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+1363,"r_sel1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1364,"w_sel1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1365,"r_full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1366,"r_id",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+2707,"ren",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1367,"rdata_REG",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1368,"rdata_r0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1369,"rdata_r1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1370,"rdata_r2",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1371,"rdata_r3",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+230,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+231,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2258,"auto_in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2259,"auto_in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1992,"auto_in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2260,"auto_in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+79,"auto_in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2174,"auto_in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2175,"auto_in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1574,"auto_in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+80,"auto_in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+500,"auto_in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+232,"sdram_bundle_clk",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+501,"sdram_bundle_cke",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2477,"sdram_bundle_cs0",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2478,"sdram_bundle_cs1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+502,"sdram_bundle_ras",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+503,"sdram_bundle_cas",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+504,"sdram_bundle_we",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+505,"sdram_bundle_a",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+506,"sdram_bundle_ba",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+507,"sdram_bundle_dqm",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1580,"sdram_bundle_dq0",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1585,"sdram_bundle_dq1",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 15,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi42apb__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi42apb__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+233,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+234,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1993,"auto_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1439,"auto_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1760,"auto_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1761,"auto_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1762,"auto_in_awlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1763,"auto_in_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1994,"auto_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1424,"auto_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1752,"auto_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1753,"auto_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1394,"auto_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2607,"auto_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1375,"auto_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2432,"auto_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1788,"auto_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1454,"auto_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1774,"auto_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1775,"auto_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1776,"auto_in_arlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1777,"auto_in_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1409,"auto_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2608,"auto_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1376,"auto_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2575,"auto_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2433,"auto_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1995,"auto_out_psel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1377,"auto_out_penable",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1996,"auto_out_pwrite",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2261,"auto_out_paddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2176,"auto_out_pwdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2177,"auto_out_pstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2609,"auto_out_pready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2434,"auto_out_pslverr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2576,"auto_out_prdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1378,"nodeOut_penable",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1379,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBit(c+1789,"accept_read",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1997,"accept_write",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1380,"is_write_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1998,"is_write",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1381,"rid_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1382,"bid_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1383,"araddr_reg_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+1384,"awaddr_reg_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+1385,"wdata_reg_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+1386,"wstrb_reg_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+2435,"resp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1387,"resp_hold_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+2436,"resp_hold",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2610,"nodeIn_rvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1388,"nodeIn_rdata_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+2611,"nodeIn_bvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+235,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+236,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1440,"auto_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2591,"auto_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1831,"auto_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2358,"auto_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1832,"auto_in_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1833,"auto_in_awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1425,"auto_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2635,"auto_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2068,"auto_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2069,"auto_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2359,"auto_in_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2528,"auto_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1395,"auto_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1733,"auto_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1734,"auto_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1455,"auto_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2517,"auto_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1803,"auto_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2338,"auto_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1804,"auto_in_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1805,"auto_in_arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2111,"auto_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1410,"auto_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1742,"auto_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1743,"auto_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1744,"auto_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1745,"auto_in_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1999,"auto_out_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1441,"auto_out_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1764,"auto_out_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1765,"auto_out_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1766,"auto_out_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1767,"auto_out_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+2000,"auto_out_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1426,"auto_out_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1754,"auto_out_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1755,"auto_out_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1396,"auto_out_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2612,"auto_out_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1389,"auto_out_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2437,"auto_out_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1790,"auto_out_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1456,"auto_out_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1778,"auto_out_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1779,"auto_out_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1780,"auto_out_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1781,"auto_out_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1411,"auto_out_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2613,"auto_out_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1390,"auto_out_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2577,"auto_out_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2438,"auto_out_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+237,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+238,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2644,"auto_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2360,"auto_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1834,"auto_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2361,"auto_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1835,"auto_in_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1836,"auto_in_awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2031,"auto_in_awecho_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2621,"auto_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2520,"auto_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2070,"auto_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2071,"auto_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2362,"auto_in_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2529,"auto_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1950,"auto_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2095,"auto_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2096,"auto_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2383,"auto_in_becho_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2581,"auto_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2055,"auto_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1806,"auto_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2339,"auto_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1807,"auto_in_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1808,"auto_in_arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2012,"auto_in_arecho_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1867,"auto_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1966,"auto_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2123,"auto_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2314,"auto_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2124,"auto_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2421,"auto_in_recho_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2125,"auto_in_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2645,"auto_out_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2708,"auto_out_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1837,"auto_out_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2363,"auto_out_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1838,"auto_out_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1839,"auto_out_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2622,"auto_out_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2521,"auto_out_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2072,"auto_out_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2073,"auto_out_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2364,"auto_out_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2530,"auto_out_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1951,"auto_out_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2097,"auto_out_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2098,"auto_out_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2495,"auto_out_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2709,"auto_out_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1809,"auto_out_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2340,"auto_out_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1810,"auto_out_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1811,"auto_out_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1868,"auto_out_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1967,"auto_out_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2126,"auto_out_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2315,"auto_out_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2127,"auto_out_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2128,"auto_out_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+239,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+240,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1304,"auto_in_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1904,"auto_in_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+81,"auto_in_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1905,"auto_in_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+82,"auto_in_awlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+83,"auto_in_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+84,"auto_in_awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1050,"auto_in_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1906,"auto_in_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1907,"auto_in_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1908,"auto_in_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+85,"auto_in_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1909,"auto_in_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2384,"auto_in_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2099,"auto_in_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2392,"auto_in_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1293,"auto_in_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1869,"auto_in_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+86,"auto_in_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1870,"auto_in_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+87,"auto_in_arlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+88,"auto_in_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+89,"auto_in_arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1871,"auto_in_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1968,"auto_in_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2129,"auto_in_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2316,"auto_in_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2130,"auto_in_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2422,"auto_in_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2646,"auto_out_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2365,"auto_out_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1840,"auto_out_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2366,"auto_out_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1841,"auto_out_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1842,"auto_out_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2032,"auto_out_awecho_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2623,"auto_out_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2522,"auto_out_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2074,"auto_out_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2075,"auto_out_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2367,"auto_out_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2531,"auto_out_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1952,"auto_out_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2100,"auto_out_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2101,"auto_out_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2385,"auto_out_becho_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2582,"auto_out_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2056,"auto_out_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1812,"auto_out_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2341,"auto_out_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1813,"auto_out_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1814,"auto_out_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2013,"auto_out_arecho_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1872,"auto_out_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1969,"auto_out_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2131,"auto_out_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2317,"auto_out_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2132,"auto_out_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2423,"auto_out_recho_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2133,"auto_out_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2523,"nodeOut_wvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+859,"w_idle",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2647,"in_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+860,"busy",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+861,"r_addr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+862,"r_len",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+2014,"len",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2342,"addr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+863,"busy_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+864,"r_addr_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+865,"r_len_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+2033,"len_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2368,"addr_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+866,"wbeats_latched",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+2369,"nodeOut_awvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2370,"wbeats_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+867,"w_counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 8,0);
    tracep->declBus(c+2371,"w_todo",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 8,0);
    tracep->declBit(c+2372,"w_last",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2532,"nodeOut_bready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+868,"error_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+869,"error_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+870,"error_2",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+871,"error_3",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+872,"error_4",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+873,"error_5",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+874,"error_6",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+875,"error_7",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+876,"error_8",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+877,"error_9",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+878,"error_10",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+879,"error_11",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+880,"error_12",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+881,"error_13",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+882,"error_14",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+883,"error_15",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk3 ");
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk4 ");
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("unnamedblk5 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu_reset_chain__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu_reset_chain__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+241,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+242,"io_d",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+691,"io_q",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+243,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2710,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+90,"io_interrupt",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1305,"io_master_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1910,"io_master_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1911,"io_master_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+91,"io_master_awid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+92,"io_master_awlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+93,"io_master_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+94,"io_master_awburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1051,"io_master_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1912,"io_master_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1913,"io_master_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1914,"io_master_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+95,"io_master_wlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1915,"io_master_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2386,"io_master_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2393,"io_master_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+2102,"io_master_bid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1294,"io_master_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1873,"io_master_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1874,"io_master_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+96,"io_master_arid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+97,"io_master_arlen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+98,"io_master_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+99,"io_master_arburst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1875,"io_master_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1970,"io_master_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2134,"io_master_rresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+2318,"io_master_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2424,"io_master_rlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2135,"io_master_rid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2810,"io_slave_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+100,"io_slave_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+101,"io_slave_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+102,"io_slave_awid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+103,"io_slave_awlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+104,"io_slave_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+105,"io_slave_awburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2811,"io_slave_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+106,"io_slave_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+107,"io_slave_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+108,"io_slave_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+109,"io_slave_wlast",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+110,"io_slave_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2812,"io_slave_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2813,"io_slave_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+2814,"io_slave_bid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2815,"io_slave_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+111,"io_slave_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+112,"io_slave_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+113,"io_slave_arid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+114,"io_slave_arlen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+115,"io_slave_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+116,"io_slave_arburst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+117,"io_slave_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2816,"io_slave_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2817,"io_slave_rresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+2818,"io_slave_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2819,"io_slave_rlast",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2820,"io_slave_rid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+409,"pc",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1664,"npc",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+410,"opcode",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 6,0);
    tracep->declBus(c+411,"addr_rs1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+412,"addr_rs2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+413,"addr_reg_x",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+414,"addr_rd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+415,"addr_csr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 11,0);
    tracep->declBus(c+416,"func3",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+417,"func7",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 6,0);
    tracep->declBus(c+2821,"imm",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+418,"inst",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1665,"rs1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1666,"rs2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1667,"reg_x",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2822,"rd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2823,"mem_addr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1166,"mem_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2824,"mem_wdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1668,"exu_out",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1935,"csr_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+419,"mem_mask",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2825,"mem_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1154,"io_w_done",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1155,"io_r_done",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1669,"br_done",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1312,"reg_done",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+851,"csr_w_done",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1936,"csr_r_done",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+420,"mem_sign_ext",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1670,"ebreak_done",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+421,"jump",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1671,"branch",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+422,"reg_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+423,"mem_r",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+424,"mem_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+425,"wb_sel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+426,"csr_wen",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1672,"ecall",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1673,"mret",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1167,"lsu_arvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1635,"lsu_arready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2136,"lsu_rvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1168,"lsu_rready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1169,"lsu_araddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2319,"lsu_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1170,"lsu_awrvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1641,"lsu_awrready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1171,"lsu_wvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1613,"lsu_wready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1172,"lsu_awaddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1173,"lsu_wdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1174,"lsu_wstrb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2394,"lsu_bresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+2483,"lsu_arsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2484,"lsu_awsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+2550,"lsu_bvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1175,"lsu_bready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+427,"ifu_araddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2320,"ifu_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+428,"ifu_arvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1636,"ifu_arready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2137,"ifu_rvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+429,"ifu_rready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+118,"ifu_arsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+119,"ifu_awaddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+120,"ifu_wdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+121,"ifu_awvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1642,"ifu_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+122,"ifu_wvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1614,"ifu_wready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2551,"ifu_bvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+123,"ifu_bready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+124,"ifu_wstrb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2395,"ifu_bresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+125,"ifu_awsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2826,"MRET",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2827,"NUM_MASTERS",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 1,0);
    tracep->declBus(c+2828,"MASTER_INDEX_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1156,"mem_r_grant",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 0,0);
    tracep->declBus(c+1647,"m_arb_awvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1643,"m_arb_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1648,"m_arb_wvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1615,"m_arb_wready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+2552,"m_arb_bvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1649,"m_arb_bready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+2396,"m_arb_bresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declQuad(c+1650,"m_arb_awaddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 63,0);
    tracep->declQuad(c+1652,"m_arb_wdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 63,0);
    tracep->declBus(c+1654,"m_arb_wstrb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1619,"m_arb_arvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1637,"m_arb_arready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+2138,"m_arb_rvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1620,"m_arb_rready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+2485,"m_arb_arsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 5,0);
    tracep->declBus(c+2486,"m_arb_awsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 5,0);
    tracep->declQuad(c+1621,"m_arb_araddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 63,0);
    tracep->declQuad(c+2321,"m_arb_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 63,0);
    tracep->declBit(c+1916,"s_arb_awvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1306,"s_arb_awready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1917,"s_arb_wvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1052,"s_arb_wready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2387,"s_arb_bvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1918,"s_arb_bready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2397,"s_arb_bresp",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1919,"s_arb_awaddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1920,"s_arb_wdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1921,"s_arb_wstrb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+126,"s_arb_awsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+127,"s_arb_arsize",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1876,"s_arb_arvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1295,"s_arb_arready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1971,"s_arb_rvalid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1877,"s_arb_rready",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1878,"s_arb_araddr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2323,"s_arb_rdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2711,"cycle_done",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__mps2__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__mps2__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+244,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+245,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2262,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2263,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2264,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+128,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+2001,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2178,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2179,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2829,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2830,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2831,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+246,"ps2_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+247,"ps2_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+248,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+249,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2265,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2266,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2267,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+129,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+2002,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2180,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2181,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1575,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+508,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+130,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+250,"sdram_clk",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+509,"sdram_cke",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2479,"sdram_cs0",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2480,"sdram_cs1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+510,"sdram_ras",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+511,"sdram_cas",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+512,"sdram_we",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+513,"sdram_a",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+514,"sdram_ba",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+515,"sdram_dqm",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1581,"sdram_dq0",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1586,"sdram_dq1",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBit(c+516,"sdram_dout_en",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+517,"sdram_dout",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2712,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBit(c+1576,"req_accept",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2442,"is_read",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2443,"is_write",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2832,"flash_addr_start",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2833,"flash_addr_end",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2834,"spi_ss_num",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+251,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+252,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2268,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2269,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2270,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+131,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+2003,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2182,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2183,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+986,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+987,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+988,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+586,"spi_sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1553,"spi_ss",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+730,"spi_mosi",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2052,"spi_miso",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+748,"spi_irq_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+989,"wb_adr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+990,"wb_dat_o",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+749,"wb_dat_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+991,"wb_sel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+992,"wb_we",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+993,"wb_stb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+994,"wb_cyc",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+750,"wb_ack",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+132,"wb_err",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__mvga__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__mvga__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+253,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+254,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2271,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2272,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2273,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+133,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+2004,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2184,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2185,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2835,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2836,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2837,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2838,"vga_r",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2839,"vga_g",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2840,"vga_b",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+2841,"vga_hsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2842,"vga_vsync",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2843,"vga_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+255,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+256,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2274,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2275,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+134,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+2276,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+135,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2277,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2005,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2448,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2186,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2187,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+257,"uart_rx",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1853,"uart_tx",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+619,"rtsn",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+136,"ctsn",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+620,"dtr_pad_o",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+137,"dsr_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+138,"ri_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+139,"dcd_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+621,"interrupt",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2713,"reg_we",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2714,"reg_re",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2278,"reg_adr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2715,"reg_dat8_w",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+2716,"reg_dat8_w_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+2449,"reg_dat8_r",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+622,"rts_internal",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__mgpio__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__mgpio__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+258,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+259,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2279,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2280,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2281,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+140,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+2006,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2188,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2189,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1507,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1508,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1509,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1510,"gpio_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+260,"gpio_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBus(c+1511,"gpio_seg_0",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1512,"gpio_seg_1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1513,"gpio_seg_2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1514,"gpio_seg_3",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1515,"gpio_seg_4",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1516,"gpio_seg_5",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1517,"gpio_seg_6",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1518,"gpio_seg_7",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1519,"led_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBus(c+1520,"seg_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+1521,"pready_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1522,"prdata_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+1523,"pslverr_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+2282,"apb_write",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2283,"apb_read",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2284,"addr_0x0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2285,"addr_0x4",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2286,"addr_0x8",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2287,"addr_0xc",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+261,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+262,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2288,"in_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2289,"in_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2290,"in_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+141,"in_pprot",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+2007,"in_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2190,"in_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2191,"in_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2561,"in_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1040,"in_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+142,"in_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2461,"qspi_sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2462,"qspi_ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2597,"qspi_dio",-1,FST_VD_INOUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2598,"din",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2556,"dout",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2463,"douten",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2562,"ack",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+263,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+264,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1281,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2717,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2373,"io_enq_bits",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+2625,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2718,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2719,"io_deq_bits",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1282,"wrap",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1283,"wrap_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1284,"maybe_full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1285,"ptr_match",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1286,"empty",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1287,"full",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2720,"io_deq_valid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2626,"do_deq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2627,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2343,"R0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 10,0);
    tracep->declBit(c+2721,"R0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+265,"R0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2722,"R0_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2374,"W0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 10,0);
    tracep->declBit(c+2640,"W0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+266,"W0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2076,"W0_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2077,"W0_mask",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+267,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+268,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1442,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2592,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1843,"io_enq_bits_id",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2375,"io_enq_bits_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1844,"io_enq_bits_size",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1845,"io_enq_bits_burst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2008,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1443,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1768,"io_deq_bits_id",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1769,"io_deq_bits_addr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1770,"io_deq_bits_len",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1771,"io_deq_bits_size",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1444,"wrap",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1445,"wrap_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1446,"maybe_full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1447,"ptr_match",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1448,"empty",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1449,"full",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2723,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1450,"do_deq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+269,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+270,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1427,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2636,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2078,"io_enq_bits_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2079,"io_enq_bits_strb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2376,"io_enq_bits_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2009,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1428,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1756,"io_deq_bits_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1757,"io_deq_bits_strb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1429,"wrap",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1430,"wrap_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1431,"maybe_full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1432,"ptr_match",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1433,"empty",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1434,"full",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2724,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1435,"do_deq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+271,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+272,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1397,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2614,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1391,"io_enq_bits_id",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2439,"io_enq_bits_resp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2533,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1398,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1735,"io_deq_bits_id",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1736,"io_deq_bits_resp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1399,"wrap",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1400,"wrap_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1401,"maybe_full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1402,"ptr_match",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1403,"empty",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1404,"full",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2725,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1405,"do_deq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+273,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+274,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1457,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2518,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1815,"io_enq_bits_id",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2344,"io_enq_bits_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1816,"io_enq_bits_size",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1817,"io_enq_bits_burst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1791,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1458,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1782,"io_deq_bits_id",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1783,"io_deq_bits_addr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1784,"io_deq_bits_len",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1785,"io_deq_bits_size",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1459,"wrap",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1460,"wrap_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1461,"maybe_full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1462,"ptr_match",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1463,"empty",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1464,"full",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2726,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1465,"do_deq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+275,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+276,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1412,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2615,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1392,"io_enq_bits_id",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2578,"io_enq_bits_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2440,"io_enq_bits_resp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2112,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1413,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1746,"io_deq_bits_id",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1747,"io_deq_bits_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1748,"io_deq_bits_resp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+1749,"io_deq_bits_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1414,"wrap",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1415,"wrap_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1416,"maybe_full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1417,"ptr_match",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1418,"empty",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1419,"full",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2727,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1420,"do_deq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+277,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+278,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+884,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2496,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2015,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2402,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+885,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+886,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+887,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+888,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+889,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+279,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+280,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+890,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2497,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2016,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2403,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+891,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+892,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+893,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+894,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+895,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+281,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+282,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+896,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2498,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2017,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2404,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+897,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+898,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+899,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+900,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+901,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+283,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+284,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+902,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2499,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2018,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2405,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+903,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+904,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+905,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+906,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+907,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+285,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+286,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+908,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2500,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2019,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2406,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+909,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+910,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+911,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+912,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+913,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+287,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+288,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+914,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2501,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2020,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2407,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+915,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+916,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+917,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+918,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+919,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+289,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+290,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+920,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2502,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2021,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2408,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+921,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+922,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+923,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+924,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+925,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+291,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+292,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+926,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2503,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2022,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2409,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+927,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+928,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+929,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+930,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+931,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+293,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+294,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+932,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2504,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2023,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2410,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+933,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+934,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+935,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+936,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+937,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+295,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+296,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+938,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2505,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2024,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2411,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+939,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+940,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+941,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+942,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+943,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+297,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+298,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+944,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2506,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2025,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2412,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+945,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+946,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+947,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+948,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+949,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+299,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+300,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+950,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2507,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2026,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2413,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+951,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+952,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+953,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+954,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+955,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+301,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+302,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+956,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2508,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2027,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2414,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+957,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+958,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+959,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+960,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+961,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+303,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+304,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+962,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2509,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2028,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2415,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+963,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+964,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+965,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+966,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+967,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+305,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+306,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+968,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2510,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2029,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2416,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+969,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+970,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+971,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+972,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+973,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+307,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+308,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+974,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2511,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2030,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2417,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+975,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+976,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+977,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+978,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+979,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+309,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+310,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1058,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2648,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2034,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2534,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1059,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1060,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1061,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1062,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1063,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+311,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+312,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1064,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2649,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2035,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2535,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1065,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1066,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1067,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1068,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1069,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+313,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+314,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1070,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2650,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2036,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2536,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1071,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1072,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1073,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1074,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1075,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+315,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+316,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1076,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2651,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2037,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2537,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1077,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1078,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1079,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1080,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1081,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+317,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+318,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1082,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2652,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2038,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2538,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1083,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1084,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1085,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1086,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1087,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+319,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+320,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1088,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2653,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2039,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2539,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1089,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1090,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1091,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1092,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1093,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+321,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+322,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1094,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2654,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2040,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2540,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1095,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1096,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1097,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1098,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1099,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+323,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+324,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1100,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2655,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2041,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2541,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1101,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1102,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1103,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1104,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1105,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+325,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+326,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1106,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2656,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2042,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2542,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1107,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1108,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1109,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1110,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1111,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+327,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+328,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1112,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2657,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2043,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2543,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1113,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1114,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1115,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1116,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1117,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+329,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+330,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1118,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2658,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2044,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2544,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1119,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1120,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1121,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1122,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1123,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+331,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+332,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1124,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2659,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2045,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2545,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1125,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1126,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1127,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1128,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1129,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+333,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+334,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1130,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2660,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2046,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2546,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1131,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1132,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1133,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1134,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1135,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+335,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+336,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1136,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2661,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2047,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2547,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1137,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1138,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1139,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1140,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1141,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+337,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+338,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1142,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2662,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2048,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2548,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1143,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1144,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1145,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1146,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1147,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+339,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+340,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1148,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2663,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2049,"io_enq_bits_real_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2549,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1149,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1150,"io_deq_bits_real_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1151,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1152,"ram_real_last",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->declBit(c+1153,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("unnamedblk2 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__deq_q__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__deq_q__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+341,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+342,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1296,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1879,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+143,"io_enq_bits_id",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1880,"io_enq_bits_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+144,"io_enq_bits_len",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+145,"io_enq_bits_size",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+146,"io_enq_bits_burst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2583,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2057,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1818,"io_deq_bits_id",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2058,"io_deq_bits_addr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1819,"io_deq_bits_len",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1820,"io_deq_bits_size",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1821,"io_deq_bits_burst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declQuad(c+1297,"ram",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 48,0);
    tracep->declBit(c+1299,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+2059,"io_deq_valid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2584,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+343,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+344,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1307,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1922,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+147,"io_enq_bits_id",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1923,"io_enq_bits_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+148,"io_enq_bits_len",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+149,"io_enq_bits_size",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+150,"io_enq_bits_burst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2664,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2086,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1846,"io_deq_bits_id",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2087,"io_deq_bits_addr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1847,"io_deq_bits_len",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1848,"io_deq_bits_size",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1849,"io_deq_bits_burst",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declQuad(c+1308,"ram",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 48,0);
    tracep->declBit(c+1310,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+2088,"io_deq_valid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2665,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+345,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+346,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1053,"io_enq_ready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1924,"io_enq_valid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1925,"io_enq_bits_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1926,"io_enq_bits_strb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+151,"io_enq_bits_last",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2624,"io_deq_ready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2080,"io_deq_valid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2081,"io_deq_bits_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2082,"io_deq_bits_strb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2728,"io_deq_bits_last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declQuad(c+1054,"ram",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 36,0);
    tracep->declBit(c+1056,"full",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+2083,"io_deq_valid_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2628,"do_enq",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+347,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+348,"io_d",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+692,"io_q",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+693,"sync_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+694,"sync_1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+695,"sync_2",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+696,"sync_3",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+697,"sync_4",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+698,"sync_5",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+699,"sync_6",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+700,"sync_7",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+701,"sync_8",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+702,"sync_9",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->pushNamePrefix("unnamedblk1 ");
    tracep->popNamePrefix(1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lmrom__mrom__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lmrom__mrom__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2345,"raddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2729,"ren",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2730,"rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2844,"ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2844,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2845,"NUM_MASTERS",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+349,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2731,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1157,"io_w_done",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1158,"io_r_done",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1159,"mem_r_grant",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 0,0);
    tracep->declBus(c+1655,"m_awvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+2487,"m_awsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 5,0);
    tracep->declBus(c+1644,"m_awready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declQuad(c+1656,"m_awaddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 63,0);
    tracep->declBus(c+1658,"m_wvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1616,"m_wready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declQuad(c+1659,"m_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 63,0);
    tracep->declBus(c+1661,"m_wstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2398,"m_bresp",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2553,"m_bvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1662,"m_bready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1623,"m_arvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+2488,"m_arsize",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 5,0);
    tracep->declBus(c+1638,"m_arready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declQuad(c+1624,"m_araddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 63,0);
    tracep->declBus(c+2139,"m_rvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+1626,"m_rready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declQuad(c+2324,"m_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 63,0);
    tracep->declBit(c+1927,"s_awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2846,"s_awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1311,"s_awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1928,"s_awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1929,"s_wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1057,"s_wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1930,"s_wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1931,"s_wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2399,"s_bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2388,"s_bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1932,"s_bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1881,"s_arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2847,"s_arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1300,"s_arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1882,"s_araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1972,"s_rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1883,"s_rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2326,"s_rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2828,"MASTER_INDEX_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+1160,"aw_grant",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 0,0);
    tracep->declBus(c+1161,"ar_grant",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 0,0);
    tracep->declBus(c+1933,"aw_grant_next",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 0,0);
    tracep->declBus(c+1884,"ar_grant_next",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 0,0);
    tracep->declBus(c+1162,"aw_grant_oh",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+1163,"ar_grant_oh",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBit(c+1164,"ar_active",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1165,"aw_active",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1934,"aw_grant_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_INTEGER, false,-1, 31,0);
    tracep->declBus(c+1885,"ar_grant_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_INTEGER, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+430,"inst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+431,"pc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+432,"opcode",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 6,0);
    tracep->declBus(c+433,"func3",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1674,"rs1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1675,"rs2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+434,"reg_w",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+435,"mem_w",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+436,"mem_r",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+437,"mem_sign_ext",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+438,"mem_mask",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1676,"exu_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2732,"branch",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+439,"jump",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1677,"br_done",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+440,"wb_sel",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+441,"csr_wen",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1678,"npc",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+442,"imm_type",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+1679,"alu_type",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1680,"alu_p1",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+1681,"alu_p2",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+1682,"alu_out",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+443,"imm",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_idu__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_idu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+444,"inst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1683,"rdata_x",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+445,"pc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+446,"opcode",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 6,0);
    tracep->declBus(c+447,"addr_rs1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+448,"addr_rs2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+449,"addr_x",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+450,"addr_rd",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+451,"func3",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+452,"func7",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 6,0);
    tracep->declBus(c+453,"csr_addr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 11,0);
    tracep->declBit(c+1684,"ecall",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1685,"mret",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1686,"ebreak_done",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2826,"MRET",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2848,"EBREAK",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2849,"ECALL",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2850,"MEPC",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 11,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+350,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2733,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+454,"jump",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1687,"branch",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1688,"ecall",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1689,"mret",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2734,"cycle_done",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1690,"npc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1937,"mtvec",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1938,"mepc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+455,"pc",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+456,"instr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+457,"araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+458,"arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+152,"arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1639,"arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2327,"rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2140,"rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+459,"rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+153,"awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+154,"awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+155,"awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1645,"awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+156,"wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+157,"wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+158,"wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1617,"wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2400,"bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2554,"bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+159,"bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2851,"RESET_PC_MROM",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2832,"RESET_PC_FLASH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2832,"RESET_PC",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+460,"jump_p",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+461,"ecall_p",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+462,"npc_p",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+463,"mtvec_p",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+464,"pc_req",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+351,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1691,"mem_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1587,"mem_mask",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1588,"mem_r",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1589,"mem_sign_ext",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1176,"mem_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1590,"mem_w",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1692,"mem_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1177,"araddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1178,"arvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2489,"arsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1640,"arready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2328,"rdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2141,"rvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1179,"rready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1180,"awaddr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1181,"awvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2490,"awsize",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1646,"awready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1182,"wdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1183,"wstrb",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1184,"wvalid",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1618,"wready",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2401,"bresp",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBit(c+2555,"bvalid",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1185,"bready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2491,"rdata_ext",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+1186,"mem_mask_p",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+1187,"mem_wdata_p",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+1188,"awaddr_off",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBit(c+1189,"mem_sign_ext_p",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1190,"offset",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+2492,"rdata_sh",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2852,"SKIP_BASE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2853,"SKIP_END",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2828,"Tp",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+352,"wb_clk_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+353,"wb_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+995,"wb_adr_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+996,"wb_dat_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+751,"wb_dat_o",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+997,"wb_sel_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+998,"wb_we_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+999,"wb_stb_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1000,"wb_cyc_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+752,"wb_ack_o",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBit(c+160,"wb_err_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+753,"wb_int_o",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBus(c+1554,"ss_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+587,"sclk_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+731,"mosi_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2053,"miso_pad_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+754,"divider",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBus(c+755,"ctrl",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 13,0);
    tracep->declBus(c+756,"ss",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+2735,"wb_dat",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declArray(c+732,"rx",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 127,0);
    tracep->declBit(c+757,"rx_negedge",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+758,"tx_negedge",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+759,"char_len",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 6,0);
    tracep->declBit(c+760,"go",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+761,"lsb",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+762,"ie",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+763,"ass",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1001,"spi_divider_sel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1002,"spi_ctrl_sel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1003,"spi_tx_sel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1004,"spi_ss_sel",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1543,"tip",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2736,"pos_edge",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+588,"neg_edge",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1544,"last_bit",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2832,"flash_addr_start",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2833,"flash_addr_end",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2854,"spi_base_addr",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+354,"clock",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+355,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2291,"apb_paddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+2292,"apb_psel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2293,"apb_penable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2010,"apb_pwrite",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2192,"apb_pwdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2193,"apb_pstrb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1005,"apb_prdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1006,"apb_pready",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1007,"apb_pslverr",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1008,"wb_adr_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+1009,"wb_dat_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2737,"wb_dat_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1010,"wb_sel_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1011,"wb_we_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1012,"wb_stb_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1013,"wb_cyc_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2738,"wb_ack_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+161,"wb_err_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2800,"IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2855,"CHECK_ADDR",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2856,"NORMAL_ACCESS",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2801,"XIP_INIT_DIV",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2803,"XIP_INIT_SS",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2802,"XIP_WRITE_CMD",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2857,"XIP_WRITE_ADDR",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2804,"XIP_START",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2858,"XIP_WAIT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2859,"XIP_READ",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2860,"XIP_COMPLETE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2861,"ERROR_STATE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2862,"SPI_RX0",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 4,0);
    tracep->declBus(c+2863,"SPI_RX1",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 4,0);
    tracep->declBus(c+2862,"SPI_TX0",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 4,0);
    tracep->declBus(c+2863,"SPI_TX1",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 4,0);
    tracep->declBus(c+2864,"SPI_CTRL",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 4,0);
    tracep->declBus(c+2865,"SPI_DIV",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 4,0);
    tracep->declBus(c+2866,"SPI_SS",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 4,0);
    tracep->declBus(c+2867,"DEFAULT_SPI_DIV",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2867,"DEFAULT_SPI_SS",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2868,"DEFAULT_SPI_CTRL",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2869,"FLASH_READ_CMD",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 7,0);
    tracep->declBus(c+1014,"current_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+2739,"next_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+2294,"addr_in_flash_space",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+2295,"addr_in_spi_space",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1015,"flash_addr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+1016,"xip_mode",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1017,"apb_prdata_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+1018,"apb_pready_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1019,"apb_pslverr_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1020,"wb_adr_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 4,0);
    tracep->declBus(c+1021,"wb_dat_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+1022,"wb_sel_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+1023,"wb_we_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1024,"wb_stb_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1025,"wb_cyc_reg",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+356,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+357,"wb_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2296,"wb_addr_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2567,"wb_dat_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2450,"wb_dat_o",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBit(c+2740,"wb_we_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2741,"wb_re_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1854,"stx_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+358,"srx_pad_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+162,"modem_inputs",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+623,"rts_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+624,"dtr_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+625,"int_o",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBit(c+626,"enable",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1471,"srx_pad",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+627,"ier",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+628,"iir",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+629,"fcr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+630,"mcr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 4,0);
    tracep->declBus(c+631,"lcr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+632,"msr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+633,"dl",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBus(c+634,"scratch",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBit(c+635,"start_dlc",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+636,"lsr_mask_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+637,"msi_reset",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+638,"dlc",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBus(c+639,"trigger_level",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+640,"rx_reset",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+641,"tx_reset",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+642,"dlab",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+163,"cts_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+164,"dsr_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+165,"ri_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+166,"dcd_pad_i",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+643,"loopback",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+167,"cts",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+168,"dsr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+169,"ri",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+170,"dcd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1529,"cts_c",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1530,"dsr_c",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1531,"ri_c",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1532,"dcd_c",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+644,"lsr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+2742,"lsr0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1233,"lsr1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1627,"lsr2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1628,"lsr3",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1629,"lsr4",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2743,"lsr5",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2744,"lsr6",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1234,"lsr7",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+645,"lsr0r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+646,"lsr1r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+647,"lsr2r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+648,"lsr3r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+649,"lsr4r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+650,"lsr5r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+651,"lsr6r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+652,"lsr7r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+399,"lsr_mask",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+653,"rls_int",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2745,"rda_int",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2746,"ti_int",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+654,"thre_int",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+655,"ms_int",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+656,"tf_push",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+657,"rf_pop",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1630,"rf_data_out",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 10,0);
    tracep->declBit(c+1235,"rf_error_bit",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1236,"rf_overrun",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1524,"rf_push_pulse",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1237,"rf_count",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+2747,"tf_count",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+716,"tstate",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+559,"rstate",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+560,"counter_t",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 9,0);
    tracep->declBit(c+658,"thre_set_en",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+659,"block_cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+660,"block_value",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBit(c+1855,"serial_out",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2748,"serial_in",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+400,"lsr_mask_condition",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+401,"iir_read",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+402,"msr_read",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+403,"fifo_read",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+404,"fifo_write",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+661,"delayed_modem_signals",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+662,"lsr0_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+663,"lsr1_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+664,"lsr2_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+665,"lsr3_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+666,"lsr4_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+667,"lsr5_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+668,"lsr6_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+669,"lsr7_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+670,"rls_int_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+671,"thre_int_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+672,"ms_int_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+673,"ti_int_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+674,"rda_int_d",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+675,"rls_int_rise",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+676,"thre_int_rise",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+677,"ms_int_rise",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2749,"ti_int_rise",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2750,"rda_int_rise",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+678,"rls_int_pnd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+679,"rda_int_pnd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+680,"thre_int_pnd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+681,"ms_int_pnd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+682,"ti_int_pnd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+359,"clk_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+360,"rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2297,"adr_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2194,"dat_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1041,"dat_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2195,"sel_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2298,"cyc_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2299,"stb_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2563,"ack_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2011,"we_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2464,"sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2465,"ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2599,"din",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2557,"dout",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2466,"douten",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2870,"ST_INIT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 1,0);
    tracep->declBus(c+2871,"ST_IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 1,0);
    tracep->declBus(c+2827,"ST_WAIT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 1,0);
    tracep->declBit(c+1599,"mr_sck",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+771,"mr_ce_n",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2600,"mr_din",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1600,"mr_dout",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1601,"mr_doe",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1029,"mw_sck",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1030,"mw_ce_n",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2601,"mw_din",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2425,"mw_dout",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1031,"mw_doe",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2451,"mr_rd",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1602,"mr_done",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2452,"mw_wr",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2426,"mw_done",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2300,"wb_valid",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2301,"wb_we",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2302,"wb_re",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1610,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+2558,"nstate",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+2751,"init_cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+2752,"init_done",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+171,"init_cmd",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBit(c+2753,"mi_sck",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1611,"mi_ce_n",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2754,"mi_dout",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1612,"mi_doe",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2196,"size",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+2197,"byte0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2198,"byte1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2199,"byte2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2200,"byte3",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2201,"wdata",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1288,"R0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+172,"R0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+361,"R0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2755,"R0_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1289,"W0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2629,"W0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+362,"W0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2377,"W0_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+2756+i*1,"Memory",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 2,0);
    }
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1451,"R0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+173,"R0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+363,"R0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declQuad(c+1772,"R0_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 46,0);
    tracep->declBit(c+1452,"W0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2758,"W0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+364,"W0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declQuad(c+2378,"W0_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 46,0);
    for (int i = 0; i < 2; ++i) {
        tracep->declQuad(c+2759+i*2,"Memory",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 46,0);
    }
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1466,"R0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+174,"R0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+365,"R0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declQuad(c+1786,"R0_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 46,0);
    tracep->declBit(c+1467,"W0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2763,"W0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+366,"W0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declQuad(c+2346,"W0_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 46,0);
    for (int i = 0; i < 2; ++i) {
        tracep->declQuad(c+2764+i*2,"Memory",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 46,0);
    }
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1436,"R0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+175,"R0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+367,"R0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declQuad(c+1758,"R0_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 35,0);
    tracep->declBit(c+1437,"W0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2768,"W0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+368,"W0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declQuad(c+2084,"W0_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 35,0);
    for (int i = 0; i < 2; ++i) {
        tracep->declQuad(c+2769+i*2,"Memory",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 35,0);
    }
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1406,"R0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+176,"R0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+369,"R0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1737,"R0_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 5,0);
    tracep->declBit(c+1407,"W0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2773,"W0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+370,"W0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2441,"W0_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 5,0);
    for (int i = 0; i < 2; ++i) {
        tracep->declBus(c+2774+i*1,"Memory",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 5,0);
    }
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+1421,"R0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+177,"R0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+371,"R0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declQuad(c+1750,"R0_data",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 38,0);
    tracep->declBit(c+1422,"W0_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2776,"W0_en",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+372,"W0_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declQuad(c+2579,"W0_data",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 38,0);
    for (int i = 0; i < 2; ++i) {
        tracep->declQuad(c+2777+i*2,"Memory",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 38,0);
    }
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2872,"ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2844,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+373,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2781,"reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1591,"csr_addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 11,0);
    tracep->declBus(c+1693,"csr_wdata",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1592,"epc",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+465,"func3",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1593,"csr_wen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1694,"ecall",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1939,"csr_rdata",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+852,"csr_w_done",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1940,"csr_r_done",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2873,"CSR_MVENDORID",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 11,0);
    tracep->declBus(c+2874,"CSR_MARCHID",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 11,0);
    tracep->declBus(c+2875,"CSR_MSTATUS",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 11,0);
    tracep->declBus(c+2876,"CSR_MTVEC",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 11,0);
    tracep->declBus(c+2850,"CSR_MEPC",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 11,0);
    tracep->declBus(c+2877,"CSR_MCAUSE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 11,0);
    tracep->declBus(c+2878,"CSR_MSTATUS_DIFF",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+853,"csr_mvendorid",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+854,"csr_marchid",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+855,"csr_mstatus",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+856,"csr_mtvec",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+857,"csr_mepc",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+858,"csr_mcause",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+1594,"or_op",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__regfile__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__regfile__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2879,"ADDR_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2844,"DATA_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2828,"MASTER_INDEX_WIDTH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+374,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1595,"waddr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+1695,"w_from_exu",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1663,"w_from_mem",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1941,"w_from_csr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1596,"wen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1597,"wb_sel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1598,"csr_wen",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2782,"io_r_done",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2783,"mem_r_grant",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 0,0);
    tracep->declBus(c+466,"raddr1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+467,"raddr2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+468,"raddr_x",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+1696,"rdata1",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1697,"rdata2",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1698,"rdata_x",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1313,"reg_done",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+1314+i*1,"rf",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 31,0);
    }
    tracep->declBit(c+1346,"wb_sel_p",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+1347,"wen_p",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1348,"waddr_p",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 4,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+375,"clk_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+376,"rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2564,"inport_wr_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2444,"inport_rd_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+178,"inport_len_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+2303,"inport_addr_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2202,"inport_write_data_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2784,"sdram_data_input_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+518,"inport_accept_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+519,"inport_ack_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+179,"inport_error_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+520,"inport_read_data_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+377,"sdram_clk_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+521,"sdram_cke_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2481,"sdram_cs0_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2482,"sdram_cs1_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+522,"sdram_ras_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+523,"sdram_cas_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+524,"sdram_we_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+525,"sdram_dqm_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+526,"sdram_addr_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+527,"sdram_ba_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+528,"sdram_data_output_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+529,"sdram_data_out_en_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2880,"SDRAM_MHZ",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2881,"SDRAM_ADDR_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2882,"SDRAM_COL_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2845,"SDRAM_READ_LATENCY",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2845,"SDRAM_BANK_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2883,"SDRAM_DQM_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2883,"SDRAM_BANKS",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2884,"SDRAM_ROW_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2885,"SDRAM_REFRESH_CNT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2886,"SDRAM_START_DELAY",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2887,"SDRAM_REFRESH_CYCLES",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2883,"CMD_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2804,"CMD_NOP",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2801,"CMD_ACTIVE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2802,"CMD_READ",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2803,"CMD_WRITE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2857,"CMD_TERMINATE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2856,"CMD_PRECHARGE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2855,"CMD_REFRESH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2800,"CMD_LOAD_MODE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2888,"MODE_REG",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 12,0);
    tracep->declBus(c+2883,"STATE_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2800,"STATE_INIT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2855,"STATE_DELAY",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2856,"STATE_IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2801,"STATE_ACTIVATE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2803,"STATE_READ",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2802,"STATE_READ_WAIT",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2857,"STATE_WRITE0",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2804,"STATE_WRITE1",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2858,"STATE_PRECHARGE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2859,"STATE_REFRESH",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2860,"STATE_FULL_READ",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2861,"STATE_FULL_WRITE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2889,"AUTO_PRECHARGE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2889,"ALL_BANKS",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2844,"SDRAM_DATA_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2889,"CYCLE_TIME_NS",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2845,"SDRAM_TRCD_CYCLES",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2845,"SDRAM_TRP_CYCLES",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2890,"SDRAM_TRFC_CYCLES",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2304,"ram_addr_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2565,"ram_wr_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+2445,"ram_rd_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+530,"ram_accept_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2203,"ram_write_data_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+531,"ram_read_data_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+532,"ram_ack_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2566,"ram_req_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+533,"command_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+534,"addr_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 12,0);
    tracep->declBus(c+535,"data_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+536,"data_rd_en_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+537,"dqm_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+538,"cke_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+539,"bank_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 1,0);
    tracep->declBus(c+540,"data_buffer_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+2891,"dqm_buffer_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+2785,"sdram_data_in_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+541,"refresh_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+542,"row_open_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+543+i*1,"active_row_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 12,0);
    }
    tracep->declBus(c+547,"state_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+2616,"next_state_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+2617,"target_state_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+548,"target_state_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+549,"delay_state_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+2305,"addr_col_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+2306,"addr_row_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 12,0);
    tracep->declBus(c+2307,"addr_bank_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
    tracep->declBus(c+2883,"DELAY_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+550,"delay_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+2618,"delay_r",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+2892,"REFRESH_CNT_W",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+551,"refresh_timer_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 16,0);
    tracep->declBus(c+552,"sample_data_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+553,"idx",-1, FST_VD_IMPLICIT,FST_VT_VCD_INTEGER, false,-1, 31,0);
    tracep->declBus(c+554,"rd_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+555,"ack_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declArray(c+556,"dbg_state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 79,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1699,"alu_type",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1700,"alu_p1",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1701,"alu_p2",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1702,"alu_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1703,"add_out",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1704,"logic_out",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBit(c+2893,"shift_signed",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1705,"shift_out",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 31,0);
    tracep->declBus(c+1706,"cmp_out",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1707,"add_carry",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2828,"Tp",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+378,"clk_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+379,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1545,"enable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+764,"go",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1546,"last_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+765,"divider",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 15,0);
    tracep->declBit(c+589,"clk_out",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBit(c+590,"pos_edge",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBit(c+591,"neg_edge",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBus(c+592,"cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 15,0);
    tracep->declBit(c+593,"cnt_zero",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+594,"cnt_one",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2828,"Tp",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+380,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+381,"rst",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1026,"latch",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1027,"byte_sel",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+766,"len",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 6,0);
    tracep->declBit(c+767,"lsb",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+768,"go",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2786,"pos_edge",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+595,"neg_edge",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+769,"rx_negedge",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+770,"tx_negedge",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+736,"tip",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBit(c+737,"last",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1028,"p_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declArray(c+738,"p_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 127,0);
    tracep->declBit(c+596,"s_clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2054,"s_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+742,"s_out",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBus(c+743,"cnt",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declArray(c+744,"data",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 127,0);
    tracep->declBus(c+1555,"tx_bit_pos",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1556,"rx_bit_pos",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+2787,"rx_clk",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2788,"tx_clk",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+382,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+383,"wb_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+683,"lcr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+684,"rf_pop",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2789,"srx_pad_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+685,"enable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+686,"rx_reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+405,"lsr_mask",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+561,"counter_t",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 9,0);
    tracep->declBus(c+1238,"rf_count",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+1631,"rf_data_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 10,0);
    tracep->declBit(c+1239,"rf_overrun",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1240,"rf_error_bit",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+562,"rstate",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBit(c+563,"rf_push_pulse",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+564,"rcounter16",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+565,"rbit_counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+566,"rshift",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBit(c+567,"rparity",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+568,"rparity_error",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+569,"rframing_error",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+570,"rbit_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+571,"rparity_xor",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+572,"counter_b",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBit(c+573,"rf_push_q",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+574,"rf_data_in",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 10,0);
    tracep->declBit(c+575,"rf_push",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+576,"break_error",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+577,"rcounter16_eq_7",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+578,"rcounter16_eq_0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+579,"rcounter16_eq_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+580,"rcounter16_minus_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2800,"sr_idle",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2855,"sr_rec_start",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2856,"sr_rec_bit",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2801,"sr_rec_parity",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2803,"sr_rec_stop",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2802,"sr_check_parity",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2857,"sr_rec_prepare",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2804,"sr_end_bit",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2858,"sr_ca_lc_parity",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2859,"sr_wait1",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+2860,"sr_push",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 3,0);
    tracep->declBus(c+687,"toc_value",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 9,0);
    tracep->declBus(c+688,"brc_value",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+384,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+385,"wb_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1533,"lcr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+689,"tf_push",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2568,"wb_dat_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+1534,"enable",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+690,"tx_reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+406,"lsr_mask",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1856,"stx_pad_o",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+717,"tstate",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+2790,"tf_count",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 4,0);
    tracep->declBus(c+718,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 4,0);
    tracep->declBus(c+719,"bit_counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 2,0);
    tracep->declBus(c+720,"shift_out",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 6,0);
    tracep->declBit(c+721,"stx_o_tmp",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+722,"parity_xor",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+723,"tf_pop",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+724,"bit_out",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+2569,"tf_data_in",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1540,"tf_data_out",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+703,"tf_overrun",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2794,"s_idle",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2795,"s_send_start",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2796,"s_send_byte",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2797,"s_send_parity",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2798,"s_send_stop",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
    tracep->declBus(c+2799,"s_pop_byte",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 2,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+386,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+387,"rst_n",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2308,"addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 23,0);
    tracep->declBit(c+2453,"rd",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+180,"size",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+1603,"done",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1042,"line",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1604,"sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+772,"ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2602,"din",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1605,"dout",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1606,"douten",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2894,"IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+2895,"READ",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+181,"FINAL_COUNT",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+773,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+2791,"nstate",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1607,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+774,"saddr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 23,0);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+1043+i*1,"data",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 7,0);
    }
    tracep->declBus(c+182,"CMD_EBH",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1608,"data_offset",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1609,"byte_index",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 1,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+388,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+389,"rst_n",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2309,"addr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 23,0);
    tracep->declBus(c+2204,"line",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+2205,"size",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBit(c+2454,"wr",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+2427,"done",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1032,"sck",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1033,"ce_n",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2603,"din",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2428,"dout",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBit(c+1034,"douten",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2894,"IDLE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+2895,"WRITE",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBus(c+2206,"FINAL_COUNT",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+1035,"state",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBit(c+2792,"nstate",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
    tracep->declBus(c+1036,"counter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 7,0);
    tracep->declBus(c+1037,"saddr",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 23,0);
    tracep->declBus(c+183,"CMD_38H",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2828,"Tp",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2828,"width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2895,"init_value",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 0,0);
    tracep->declBit(c+390,"rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+391,"clk_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+184,"stage1_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+185,"stage1_clk_en_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+392,"async_dat_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 0,0);
    tracep->declBus(c+1472,"sync_dat_o",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 0,0);
    tracep->declBus(c+1473,"flop_0",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 0,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1708,"a",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1709,"b",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1710,"sum",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1711,"carry",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1712,"shift_type",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1713,"shift_input",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1714,"shift_count",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1715,"shift_output",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBit(c+1716,"sign_bit",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1717,"sign_extension",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1718,"right_shift",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1719,"sign_padded",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1720,"logic_type",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1721,"a",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1722,"b",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1723,"logic_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+1724,"cmp_type",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1725,"a",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1726,"b",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declBus(c+1727,"cmp_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 31,0);
    tracep->declQuad(c+1728,"diff",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 32,0);
    tracep->declBit(c+1730,"cmp_imter",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2834,"fifo_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2896,"fifo_depth",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2883,"fifo_pointer_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2879,"fifo_counter_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+393,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+394,"wb_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1535,"push",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+725,"pop",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+2570,"data_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+1536,"fifo_reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+407,"reset_status",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1541,"data_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBit(c+704,"overrun",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBus(c+705,"count",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 4,0);
    tracep->declBus(c+706,"top",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+707,"bottom",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+708,"top_plus_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2897,"fifo_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2896,"fifo_depth",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2883,"fifo_pointer_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2879,"fifo_counter_w",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+395,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+396,"wb_rst_i",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1525,"push",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1537,"pop",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1526,"data_in",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 10,0);
    tracep->declBit(c+1538,"fifo_reset",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+408,"reset_status",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1632,"data_out",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 10,0);
    tracep->declBit(c+1241,"overrun",-1,FST_VD_OUTPUT,FST_VT_SV_BIT, false,-1);
    tracep->declBus(c+1242,"count",-1,FST_VD_OUTPUT,FST_VT_SV_LOGIC, false,-1, 4,0);
    tracep->declBit(c+1243,"error_bit",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1633,"data8_out",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 7,0);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+1244+i*1,"fifo",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 2,0);
    }
    tracep->declBus(c+1260,"top",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1261,"bottom",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, false,-1, 3,0);
    tracep->declBus(c+1262,"top_plus_1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1263,"word0",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1264,"word1",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1265,"word2",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1266,"word3",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1267,"word4",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1268,"word5",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1269,"word6",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1270,"word7",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1271,"word8",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1272,"word9",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1273,"word10",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1274,"word11",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1275,"word12",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1276,"word13",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1277,"word14",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
    tracep->declBus(c+1278,"word15",-1, FST_VD_IMPLICIT,FST_VT_VCD_WIRE, false,-1, 2,0);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2883,"addr_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2834,"data_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2896,"depth",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+397,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1539,"we",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+709,"a",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+710,"dpra",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+2571,"di",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1542,"dpo",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+597+i*1,"ram",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 7,0);
    }
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBus(c+2883,"addr_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2834,"data_width",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBus(c+2896,"depth",-1, FST_VD_IMPLICIT,FST_VT_VCD_PARAMETER, false,-1, 31,0);
    tracep->declBit(c+398,"clk",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBit(c+1527,"we",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1);
    tracep->declBus(c+1279,"a",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1280,"dpra",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 3,0);
    tracep->declBus(c+1528,"di",-1,FST_VD_INPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    tracep->declBus(c+1634,"dpo",-1,FST_VD_OUTPUT,FST_VT_VCD_WIRE, false,-1, 7,0);
    for (int i = 0; i < 16; ++i) {
        tracep->declBus(c+835+i*1,"ram",-1, FST_VD_IMPLICIT,FST_VT_SV_LOGIC, true,(i+0), 7,0);
    }
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_init_top(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_init_top\n"); );
    // Body
    VysyxSoCFull___024root__trace_init_sub__TOP__0(vlSelf, tracep);
    tracep->pushNamePrefix("ysyxSoCFull ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__0(vlSelf, tracep);
    tracep->pushNamePrefix("asic ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__0(vlSelf, tracep);
    tracep->pushNamePrefix("apbdelay_delayer ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__apbdelay_delayer__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("apbxbar ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__apbxbar__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("axi42apb ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi42apb__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("axi4buf ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__0(vlSelf, tracep);
    tracep->pushNamePrefix("nodeIn_bdeq_q ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__0(vlSelf, tracep);
    tracep->pushNamePrefix("ram_ext ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("nodeIn_rdeq_q ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__0(vlSelf, tracep);
    tracep->pushNamePrefix("ram_ext ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("nodeOut_ardeq_q ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__0(vlSelf, tracep);
    tracep->pushNamePrefix("ram_ext ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("nodeOut_awdeq_q ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__0(vlSelf, tracep);
    tracep->pushNamePrefix("ram_ext ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("nodeOut_wdeq_q ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__0(vlSelf, tracep);
    tracep->pushNamePrefix("ram_ext ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("axi4frag ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__0(vlSelf, tracep);
    tracep->pushNamePrefix("deq_q ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__deq_q__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("deq_q_1 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__deq_q_1__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("in_wdeq_q ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("axi4ram ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4ram__0(vlSelf, tracep);
    tracep->pushNamePrefix("mem_ext ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4ram__mem_ext__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("axi4xbar ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("axi4xbar_1 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__0(vlSelf, tracep);
    tracep->pushNamePrefix("awIn_0 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__0(vlSelf, tracep);
    tracep->pushNamePrefix("ram_ext ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("axi4yank ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__0(vlSelf, tracep);
    tracep->pushNamePrefix("Queue1_BundleMap ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_1 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_10 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_11 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_12 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_13 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_14 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_15 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_16 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_17 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_18 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_19 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_2 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_20 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_21 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_22 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_23 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_24 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_25 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_26 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_27 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_28 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_29 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_3 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_30 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_31 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_4 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_5 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_6 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_7 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_8 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("Queue1_BundleMap_9 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("cpu ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__0(vlSelf, tracep);
    tracep->pushNamePrefix("cpu ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__0(vlSelf, tracep);
    tracep->pushNamePrefix("csrfile ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__csrfile__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("mem_arbiter ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("my_exu ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__0(vlSelf, tracep);
    tracep->pushNamePrefix("u_alu ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__0(vlSelf, tracep);
    tracep->pushNamePrefix("my_adder ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("u_comparator ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("u_logicer ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("u_shifter ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("my_idu ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_idu__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("my_ifu ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("my_lsu ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("regfile ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu__cpu__regfile__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("cpu_reset_chain ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu_reset_chain__0(vlSelf, tracep);
    tracep->pushNamePrefix("output_chain ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("lgpio ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__0(vlSelf, tracep);
    tracep->pushNamePrefix("mgpio ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lgpio__mgpio__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("lkeyboard ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__0(vlSelf, tracep);
    tracep->pushNamePrefix("mps2 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lkeyboard__mps2__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("lmrom ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lmrom__0(vlSelf, tracep);
    tracep->pushNamePrefix("mrom ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lmrom__mrom__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("lpsram ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__0(vlSelf, tracep);
    tracep->pushNamePrefix("mpsram ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__0(vlSelf, tracep);
    tracep->pushNamePrefix("u0 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__0(vlSelf, tracep);
    tracep->pushNamePrefix("MR ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("MW ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW__0(vlSelf, tracep);
    tracep->popNamePrefix(4);
    tracep->pushNamePrefix("lsdram_apb ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__0(vlSelf, tracep);
    tracep->pushNamePrefix("msdram ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__0(vlSelf, tracep);
    tracep->pushNamePrefix("u_sdram_ctrl ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("lspi ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__0(vlSelf, tracep);
    tracep->pushNamePrefix("mspi ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__0(vlSelf, tracep);
    tracep->pushNamePrefix("u0_spi_top ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__0(vlSelf, tracep);
    tracep->pushNamePrefix("clgen ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("shift ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("u_xip_controller ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("luart ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__0(vlSelf, tracep);
    tracep->pushNamePrefix("muart ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__0(vlSelf, tracep);
    tracep->pushNamePrefix("Uregs ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__0(vlSelf, tracep);
    tracep->pushNamePrefix("i_uart_sync_flops ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("receiver ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__0(vlSelf, tracep);
    tracep->pushNamePrefix("fifo_rx ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__0(vlSelf, tracep);
    tracep->pushNamePrefix("rfifo ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("transmitter ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__0(vlSelf, tracep);
    tracep->pushNamePrefix("fifo_tx ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__0(vlSelf, tracep);
    tracep->pushNamePrefix("tfifo ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo__0(vlSelf, tracep);
    tracep->popNamePrefix(6);
    tracep->pushNamePrefix("lvga ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__0(vlSelf, tracep);
    tracep->pushNamePrefix("mvga ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__asic__lvga__mvga__0(vlSelf, tracep);
    tracep->popNamePrefix(3);
    tracep->pushNamePrefix("bitrev ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__bitrev__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("flash ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__0(vlSelf, tracep);
    tracep->pushNamePrefix("flash_cmd_i ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__flash__flash_cmd_i__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
    tracep->pushNamePrefix("psram ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__psram__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("sdram0 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram0__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("sdram1 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram1__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("sdram2 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram2__0(vlSelf, tracep);
    tracep->popNamePrefix(1);
    tracep->pushNamePrefix("sdram3 ");
    VysyxSoCFull___024root__trace_init_sub__TOP__ysyxSoCFull__sdram3__0(vlSelf, tracep);
    tracep->popNamePrefix(2);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_full_top_0(void* voidSelf, VerilatedFst::Buffer* bufp);
void VysyxSoCFull___024root__trace_chg_top_0(void* voidSelf, VerilatedFst::Buffer* bufp);
void VysyxSoCFull___024root__trace_cleanup(void* voidSelf, VerilatedFst* /*unused*/);

VL_ATTR_COLD void VysyxSoCFull___024root__trace_register(VysyxSoCFull___024root* vlSelf, VerilatedFst* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_register\n"); );
    // Body
    tracep->addFullCb(&VysyxSoCFull___024root__trace_full_top_0, vlSelf);
    tracep->addChgCb(&VysyxSoCFull___024root__trace_chg_top_0, vlSelf);
    tracep->addCleanupCb(&VysyxSoCFull___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_full_sub_0(VysyxSoCFull___024root* vlSelf, VerilatedFst::Buffer* bufp);

VL_ATTR_COLD void VysyxSoCFull___024root__trace_full_top_0(void* voidSelf, VerilatedFst::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_full_top_0\n"); );
    // Init
    VysyxSoCFull___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VysyxSoCFull___024root*>(voidSelf);
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    VysyxSoCFull___024root__trace_full_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void VysyxSoCFull___024root__trace_full_sub_0(VysyxSoCFull___024root* vlSelf, VerilatedFst::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    VysyxSoCFull__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VysyxSoCFull___024root__trace_full_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullCData(oldp+1,(vlSymsp->TOP__ysyxSoCFull.externalPins_vga_r),8);
    bufp->fullCData(oldp+2,(vlSymsp->TOP__ysyxSoCFull.externalPins_vga_g),8);
    bufp->fullCData(oldp+3,(vlSymsp->TOP__ysyxSoCFull.externalPins_vga_b),8);
    bufp->fullBit(oldp+4,(vlSymsp->TOP__ysyxSoCFull.externalPins_vga_hsync));
    bufp->fullBit(oldp+5,(vlSymsp->TOP__ysyxSoCFull.externalPins_vga_vsync));
    bufp->fullBit(oldp+6,(vlSymsp->TOP__ysyxSoCFull.externalPins_vga_valid));
    bufp->fullCData(oldp+7,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__vga_r),8);
    bufp->fullCData(oldp+8,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__vga_g),8);
    bufp->fullCData(oldp+9,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__vga_b),8);
    bufp->fullBit(oldp+10,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__vga_hsync));
    bufp->fullBit(oldp+11,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__vga_vsync));
    bufp->fullBit(oldp+12,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__vga_valid));
    bufp->fullCData(oldp+13,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_pprot),3);
    bufp->fullCData(oldp+14,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_pprot),3);
    bufp->fullCData(oldp+15,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_awid),4);
    bufp->fullCData(oldp+16,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_awlen),8);
    bufp->fullCData(oldp+17,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_awsize),3);
    bufp->fullCData(oldp+18,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_awburst),2);
    bufp->fullBit(oldp+19,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_wlast));
    bufp->fullCData(oldp+20,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_arid),4);
    bufp->fullCData(oldp+21,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_arlen),8);
    bufp->fullCData(oldp+22,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_arsize),3);
    bufp->fullCData(oldp+23,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_arburst),2);
    bufp->fullCData(oldp+24,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_awid),4);
    bufp->fullCData(oldp+25,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_awlen),8);
    bufp->fullCData(oldp+26,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_awsize),3);
    bufp->fullCData(oldp+27,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_awburst),2);
    bufp->fullBit(oldp+28,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_wlast));
    bufp->fullCData(oldp+29,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_arid),4);
    bufp->fullCData(oldp+30,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_arlen),8);
    bufp->fullCData(oldp+31,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_arsize),3);
    bufp->fullCData(oldp+32,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_arburst),2);
    bufp->fullCData(oldp+33,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pprot),3);
    bufp->fullCData(oldp+34,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_pprot),3);
    bufp->fullBit(oldp+35,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_pslverr));
    bufp->fullCData(oldp+36,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_pprot),3);
    bufp->fullBit(oldp+37,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_pready));
    bufp->fullBit(oldp+38,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_pslverr));
    bufp->fullIData(oldp+39,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_prdata),32);
    bufp->fullCData(oldp+40,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_pprot),3);
    bufp->fullBit(oldp+41,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_pready));
    bufp->fullBit(oldp+42,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_pslverr));
    bufp->fullIData(oldp+43,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_prdata),32);
    bufp->fullCData(oldp+44,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_pprot),3);
    bufp->fullCData(oldp+45,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_pprot),3);
    bufp->fullBit(oldp+46,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_pslverr));
    bufp->fullCData(oldp+47,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_pprot),3);
    bufp->fullBit(oldp+48,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_pslverr));
    bufp->fullCData(oldp+49,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_pprot),3);
    bufp->fullCData(oldp+50,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_awid),4);
    bufp->fullCData(oldp+51,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_awlen),8);
    bufp->fullCData(oldp+52,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_awsize),3);
    bufp->fullCData(oldp+53,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_awburst),2);
    bufp->fullBit(oldp+54,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_wlast));
    bufp->fullCData(oldp+55,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_arid),4);
    bufp->fullCData(oldp+56,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_arlen),8);
    bufp->fullCData(oldp+57,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_arsize),3);
    bufp->fullCData(oldp+58,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_arburst),2);
    bufp->fullCData(oldp+59,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_pprot),3);
    bufp->fullBit(oldp+60,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_pslverr));
    bufp->fullCData(oldp+61,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_pprot),3);
    bufp->fullCData(oldp+62,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_pprot),3);
    bufp->fullBit(oldp+63,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_pready));
    bufp->fullBit(oldp+64,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_pslverr));
    bufp->fullIData(oldp+65,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_prdata),32);
    bufp->fullCData(oldp+66,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_pprot),3);
    bufp->fullBit(oldp+67,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_pready));
    bufp->fullBit(oldp+68,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_pslverr));
    bufp->fullIData(oldp+69,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_prdata),32);
    bufp->fullCData(oldp+70,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__vga_bundle_r),8);
    bufp->fullCData(oldp+71,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__vga_bundle_g),8);
    bufp->fullCData(oldp+72,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__vga_bundle_b),8);
    bufp->fullBit(oldp+73,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__vga_bundle_hsync));
    bufp->fullBit(oldp+74,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__vga_bundle_vsync));
    bufp->fullBit(oldp+75,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__vga_bundle_valid));
    bufp->fullCData(oldp+76,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_pprot),3);
    bufp->fullCData(oldp+77,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_pprot),3);
    bufp->fullBit(oldp+78,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_pslverr));
    bufp->fullCData(oldp+79,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_pprot),3);
    bufp->fullBit(oldp+80,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_pslverr));
    bufp->fullCData(oldp+81,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_awid),4);
    bufp->fullCData(oldp+82,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_awlen),8);
    bufp->fullCData(oldp+83,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_awsize),3);
    bufp->fullCData(oldp+84,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_awburst),2);
    bufp->fullBit(oldp+85,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_wlast));
    bufp->fullCData(oldp+86,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_arid),4);
    bufp->fullCData(oldp+87,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_arlen),8);
    bufp->fullCData(oldp+88,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_arsize),3);
    bufp->fullCData(oldp+89,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_arburst),2);
    bufp->fullBit(oldp+90,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_interrupt));
    bufp->fullCData(oldp+91,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awid),4);
    bufp->fullCData(oldp+92,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awlen),8);
    bufp->fullCData(oldp+93,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awsize),3);
    bufp->fullCData(oldp+94,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awburst),2);
    bufp->fullBit(oldp+95,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wlast));
    bufp->fullCData(oldp+96,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arid),4);
    bufp->fullCData(oldp+97,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arlen),8);
    bufp->fullCData(oldp+98,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arsize),3);
    bufp->fullCData(oldp+99,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arburst),2);
    bufp->fullBit(oldp+100,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awvalid));
    bufp->fullIData(oldp+101,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awaddr),32);
    bufp->fullCData(oldp+102,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awid),4);
    bufp->fullCData(oldp+103,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awlen),8);
    bufp->fullCData(oldp+104,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awsize),3);
    bufp->fullCData(oldp+105,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awburst),2);
    bufp->fullBit(oldp+106,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_wvalid));
    bufp->fullIData(oldp+107,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_wdata),32);
    bufp->fullCData(oldp+108,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_wstrb),4);
    bufp->fullBit(oldp+109,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_wlast));
    bufp->fullBit(oldp+110,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_bready));
    bufp->fullBit(oldp+111,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_arvalid));
    bufp->fullIData(oldp+112,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_araddr),32);
    bufp->fullCData(oldp+113,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_arid),4);
    bufp->fullCData(oldp+114,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_arlen),8);
    bufp->fullCData(oldp+115,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_arsize),3);
    bufp->fullCData(oldp+116,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_arburst),2);
    bufp->fullBit(oldp+117,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_rready));
    bufp->fullCData(oldp+118,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_arsize),3);
    bufp->fullIData(oldp+119,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_awaddr),32);
    bufp->fullIData(oldp+120,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_wdata),32);
    bufp->fullBit(oldp+121,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_awvalid));
    bufp->fullBit(oldp+122,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_wvalid));
    bufp->fullBit(oldp+123,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_bready));
    bufp->fullCData(oldp+124,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_wstrb),4);
    bufp->fullCData(oldp+125,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_awsize),3);
    bufp->fullCData(oldp+126,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_awsize),3);
    bufp->fullCData(oldp+127,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_arsize),3);
    bufp->fullCData(oldp+128,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_pprot),3);
    bufp->fullCData(oldp+129,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_pprot),3);
    bufp->fullBit(oldp+130,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_pslverr));
    bufp->fullCData(oldp+131,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_pprot),3);
    bufp->fullBit(oldp+132,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__wb_err));
    bufp->fullCData(oldp+133,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pprot),3);
    bufp->fullCData(oldp+134,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_pprot),3);
    bufp->fullBit(oldp+135,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_pslverr));
    bufp->fullBit(oldp+136,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__ctsn));
    bufp->fullBit(oldp+137,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__dsr_pad_i));
    bufp->fullBit(oldp+138,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__ri_pad_i));
    bufp->fullBit(oldp+139,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__dcd_pad_i));
    bufp->fullCData(oldp+140,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pprot),3);
    bufp->fullCData(oldp+141,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_pprot),3);
    bufp->fullBit(oldp+142,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_pslverr));
    bufp->fullCData(oldp+143,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_bits_id),4);
    bufp->fullCData(oldp+144,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_bits_len),8);
    bufp->fullCData(oldp+145,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_bits_size),3);
    bufp->fullCData(oldp+146,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_bits_burst),2);
    bufp->fullCData(oldp+147,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_bits_id),4);
    bufp->fullCData(oldp+148,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_bits_len),8);
    bufp->fullCData(oldp+149,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_bits_size),3);
    bufp->fullCData(oldp+150,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_bits_burst),2);
    bufp->fullBit(oldp+151,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_bits_last));
    bufp->fullCData(oldp+152,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__arsize),3);
    bufp->fullIData(oldp+153,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__awaddr),32);
    bufp->fullBit(oldp+154,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__awvalid));
    bufp->fullCData(oldp+155,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__awsize),3);
    bufp->fullIData(oldp+156,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__wdata),32);
    bufp->fullCData(oldp+157,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__wstrb),4);
    bufp->fullBit(oldp+158,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__wvalid));
    bufp->fullBit(oldp+159,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__bready));
    bufp->fullBit(oldp+160,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_err_o));
    bufp->fullBit(oldp+161,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_err_i));
    bufp->fullCData(oldp+162,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__modem_inputs),4);
    bufp->fullBit(oldp+163,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__cts_pad_i));
    bufp->fullBit(oldp+164,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dsr_pad_i));
    bufp->fullBit(oldp+165,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ri_pad_i));
    bufp->fullBit(oldp+166,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dcd_pad_i));
    bufp->fullBit(oldp+167,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__cts));
    bufp->fullBit(oldp+168,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dsr));
    bufp->fullBit(oldp+169,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ri));
    bufp->fullBit(oldp+170,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dcd));
    bufp->fullCData(oldp+171,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__init_cmd),8);
    bufp->fullBit(oldp+172,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__R0_en));
    bufp->fullBit(oldp+173,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__R0_en));
    bufp->fullBit(oldp+174,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__R0_en));
    bufp->fullBit(oldp+175,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__R0_en));
    bufp->fullBit(oldp+176,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__R0_en));
    bufp->fullBit(oldp+177,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__R0_en));
    bufp->fullCData(oldp+178,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_len_i),8);
    bufp->fullBit(oldp+179,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_error_o));
    bufp->fullCData(oldp+180,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__size),3);
    bufp->fullCData(oldp+181,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__FINAL_COUNT),8);
    bufp->fullCData(oldp+182,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__CMD_EBH),8);
    bufp->fullCData(oldp+183,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__CMD_38H),8);
    bufp->fullBit(oldp+184,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__stage1_rst_i));
    bufp->fullBit(oldp+185,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__stage1_clk_en_i));
    bufp->fullBit(oldp+186,(vlSymsp->TOP__ysyxSoCFull.clock));
    bufp->fullBit(oldp+187,(vlSymsp->TOP__ysyxSoCFull.reset));
    bufp->fullSData(oldp+188,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_in),16);
    bufp->fullBit(oldp+189,(vlSymsp->TOP__ysyxSoCFull.externalPins_ps2_clk));
    bufp->fullBit(oldp+190,(vlSymsp->TOP__ysyxSoCFull.externalPins_ps2_data));
    bufp->fullBit(oldp+191,(vlSymsp->TOP__ysyxSoCFull.externalPins_uart_rx));
    bufp->fullBit(oldp+192,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__clk));
    bufp->fullBit(oldp+193,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__clk));
    bufp->fullBit(oldp+194,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__clock));
    bufp->fullBit(oldp+195,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__reset));
    bufp->fullBit(oldp+196,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__uart_rx));
    bufp->fullBit(oldp+197,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_clk));
    bufp->fullSData(oldp+198,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_in),16);
    bufp->fullBit(oldp+199,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__ps2_clk));
    bufp->fullBit(oldp+200,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__ps2_data));
    bufp->fullBit(oldp+201,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__clk));
    bufp->fullBit(oldp+202,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__clk));
    bufp->fullBit(oldp+203,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__clock));
    bufp->fullBit(oldp+204,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__reset));
    bufp->fullBit(oldp+205,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__clock));
    bufp->fullBit(oldp+206,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__reset));
    bufp->fullBit(oldp+207,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__clock));
    bufp->fullBit(oldp+208,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__reset));
    bufp->fullBit(oldp+209,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__clock));
    bufp->fullBit(oldp+210,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__clock));
    bufp->fullBit(oldp+211,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__reset));
    bufp->fullBit(oldp+212,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__uart_rx));
    bufp->fullBit(oldp+213,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__clock));
    bufp->fullBit(oldp+214,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__reset));
    bufp->fullSData(oldp+215,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_in),16);
    bufp->fullBit(oldp+216,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__clock));
    bufp->fullBit(oldp+217,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__reset));
    bufp->fullBit(oldp+218,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__ps2_bundle_clk));
    bufp->fullBit(oldp+219,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__ps2_bundle_data));
    bufp->fullBit(oldp+220,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__clock));
    bufp->fullBit(oldp+221,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__reset));
    bufp->fullBit(oldp+222,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__clock));
    bufp->fullBit(oldp+223,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__reset));
    bufp->fullBit(oldp+224,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__clock));
    bufp->fullBit(oldp+225,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__reset));
    bufp->fullBit(oldp+226,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__clock));
    bufp->fullBit(oldp+227,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__reset));
    bufp->fullBit(oldp+228,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__clock));
    bufp->fullBit(oldp+229,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__reset));
    bufp->fullBit(oldp+230,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__clock));
    bufp->fullBit(oldp+231,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__reset));
    bufp->fullBit(oldp+232,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_clk));
    bufp->fullBit(oldp+233,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__clock));
    bufp->fullBit(oldp+234,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__reset));
    bufp->fullBit(oldp+235,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__clock));
    bufp->fullBit(oldp+236,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__reset));
    bufp->fullBit(oldp+237,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__clock));
    bufp->fullBit(oldp+238,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__reset));
    bufp->fullBit(oldp+239,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__clock));
    bufp->fullBit(oldp+240,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__reset));
    bufp->fullBit(oldp+241,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain.__PVT__clock));
    bufp->fullBit(oldp+242,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain.__PVT__io_d));
    bufp->fullBit(oldp+243,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__clock));
    bufp->fullBit(oldp+244,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__clock));
    bufp->fullBit(oldp+245,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__reset));
    bufp->fullBit(oldp+246,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__ps2_clk));
    bufp->fullBit(oldp+247,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__ps2_data));
    bufp->fullBit(oldp+248,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__clock));
    bufp->fullBit(oldp+249,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__reset));
    bufp->fullBit(oldp+250,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_clk));
    bufp->fullBit(oldp+251,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__clock));
    bufp->fullBit(oldp+252,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__reset));
    bufp->fullBit(oldp+253,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__clock));
    bufp->fullBit(oldp+254,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__reset));
    bufp->fullBit(oldp+255,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reset));
    bufp->fullBit(oldp+256,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__clock));
    bufp->fullBit(oldp+257,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__uart_rx));
    bufp->fullBit(oldp+258,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__clock));
    bufp->fullBit(oldp+259,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__reset));
    bufp->fullSData(oldp+260,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_in),16);
    bufp->fullBit(oldp+261,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__clock));
    bufp->fullBit(oldp+262,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__reset));
    bufp->fullBit(oldp+263,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__clock));
    bufp->fullBit(oldp+264,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__reset));
    bufp->fullBit(oldp+265,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_clk));
    bufp->fullBit(oldp+266,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_clk));
    bufp->fullBit(oldp+267,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__clock));
    bufp->fullBit(oldp+268,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__reset));
    bufp->fullBit(oldp+269,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__clock));
    bufp->fullBit(oldp+270,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__reset));
    bufp->fullBit(oldp+271,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__clock));
    bufp->fullBit(oldp+272,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__reset));
    bufp->fullBit(oldp+273,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__clock));
    bufp->fullBit(oldp+274,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__reset));
    bufp->fullBit(oldp+275,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__clock));
    bufp->fullBit(oldp+276,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__reset));
    bufp->fullBit(oldp+277,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__clock));
    bufp->fullBit(oldp+278,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__reset));
    bufp->fullBit(oldp+279,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__clock));
    bufp->fullBit(oldp+280,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__reset));
    bufp->fullBit(oldp+281,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__clock));
    bufp->fullBit(oldp+282,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__reset));
    bufp->fullBit(oldp+283,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__clock));
    bufp->fullBit(oldp+284,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__reset));
    bufp->fullBit(oldp+285,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__clock));
    bufp->fullBit(oldp+286,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__reset));
    bufp->fullBit(oldp+287,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__clock));
    bufp->fullBit(oldp+288,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__reset));
    bufp->fullBit(oldp+289,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__clock));
    bufp->fullBit(oldp+290,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__reset));
    bufp->fullBit(oldp+291,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__clock));
    bufp->fullBit(oldp+292,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__reset));
    bufp->fullBit(oldp+293,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__clock));
    bufp->fullBit(oldp+294,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__reset));
    bufp->fullBit(oldp+295,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__clock));
    bufp->fullBit(oldp+296,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__reset));
    bufp->fullBit(oldp+297,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__clock));
    bufp->fullBit(oldp+298,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__reset));
    bufp->fullBit(oldp+299,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__clock));
    bufp->fullBit(oldp+300,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__reset));
    bufp->fullBit(oldp+301,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__clock));
    bufp->fullBit(oldp+302,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__reset));
    bufp->fullBit(oldp+303,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__clock));
    bufp->fullBit(oldp+304,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__reset));
    bufp->fullBit(oldp+305,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__clock));
    bufp->fullBit(oldp+306,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__reset));
    bufp->fullBit(oldp+307,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__clock));
    bufp->fullBit(oldp+308,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__reset));
    bufp->fullBit(oldp+309,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__clock));
    bufp->fullBit(oldp+310,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__reset));
    bufp->fullBit(oldp+311,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__clock));
    bufp->fullBit(oldp+312,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__reset));
    bufp->fullBit(oldp+313,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__clock));
    bufp->fullBit(oldp+314,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__reset));
    bufp->fullBit(oldp+315,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__clock));
    bufp->fullBit(oldp+316,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__reset));
    bufp->fullBit(oldp+317,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__clock));
    bufp->fullBit(oldp+318,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__reset));
    bufp->fullBit(oldp+319,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__clock));
    bufp->fullBit(oldp+320,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__reset));
    bufp->fullBit(oldp+321,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__clock));
    bufp->fullBit(oldp+322,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__reset));
    bufp->fullBit(oldp+323,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__clock));
    bufp->fullBit(oldp+324,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__reset));
    bufp->fullBit(oldp+325,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__clock));
    bufp->fullBit(oldp+326,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__reset));
    bufp->fullBit(oldp+327,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__clock));
    bufp->fullBit(oldp+328,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__reset));
    bufp->fullBit(oldp+329,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__clock));
    bufp->fullBit(oldp+330,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__reset));
    bufp->fullBit(oldp+331,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__clock));
    bufp->fullBit(oldp+332,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__reset));
    bufp->fullBit(oldp+333,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__clock));
    bufp->fullBit(oldp+334,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__reset));
    bufp->fullBit(oldp+335,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__clock));
    bufp->fullBit(oldp+336,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__reset));
    bufp->fullBit(oldp+337,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__clock));
    bufp->fullBit(oldp+338,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__reset));
    bufp->fullBit(oldp+339,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__clock));
    bufp->fullBit(oldp+340,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__reset));
    bufp->fullBit(oldp+341,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__clock));
    bufp->fullBit(oldp+342,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__reset));
    bufp->fullBit(oldp+343,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__clock));
    bufp->fullBit(oldp+344,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__reset));
    bufp->fullBit(oldp+345,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__clock));
    bufp->fullBit(oldp+346,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__reset));
    bufp->fullBit(oldp+347,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__clock));
    bufp->fullBit(oldp+348,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__io_d));
    bufp->fullBit(oldp+349,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__clk));
    bufp->fullBit(oldp+350,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__clk));
    bufp->fullBit(oldp+351,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__clk));
    bufp->fullBit(oldp+352,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_clk_i));
    bufp->fullBit(oldp+353,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_rst_i));
    bufp->fullBit(oldp+354,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__clock));
    bufp->fullBit(oldp+355,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__reset));
    bufp->fullBit(oldp+356,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__clk));
    bufp->fullBit(oldp+357,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_rst_i));
    bufp->fullBit(oldp+358,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__srx_pad_i));
    bufp->fullBit(oldp+359,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__clk_i));
    bufp->fullBit(oldp+360,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__rst_i));
    bufp->fullBit(oldp+361,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__R0_clk));
    bufp->fullBit(oldp+362,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__W0_clk));
    bufp->fullBit(oldp+363,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__R0_clk));
    bufp->fullBit(oldp+364,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__W0_clk));
    bufp->fullBit(oldp+365,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__R0_clk));
    bufp->fullBit(oldp+366,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__W0_clk));
    bufp->fullBit(oldp+367,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__R0_clk));
    bufp->fullBit(oldp+368,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__W0_clk));
    bufp->fullBit(oldp+369,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__R0_clk));
    bufp->fullBit(oldp+370,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__W0_clk));
    bufp->fullBit(oldp+371,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__R0_clk));
    bufp->fullBit(oldp+372,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__W0_clk));
    bufp->fullBit(oldp+373,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__clk));
    bufp->fullBit(oldp+374,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__clk));
    bufp->fullBit(oldp+375,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__clk_i));
    bufp->fullBit(oldp+376,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__rst_i));
    bufp->fullBit(oldp+377,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_clk_o));
    bufp->fullBit(oldp+378,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_in));
    bufp->fullBit(oldp+379,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__rst));
    bufp->fullBit(oldp+380,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__clk));
    bufp->fullBit(oldp+381,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rst));
    bufp->fullBit(oldp+382,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__clk));
    bufp->fullBit(oldp+383,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__wb_rst_i));
    bufp->fullBit(oldp+384,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__clk));
    bufp->fullBit(oldp+385,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__wb_rst_i));
    bufp->fullBit(oldp+386,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__clk));
    bufp->fullBit(oldp+387,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__rst_n));
    bufp->fullBit(oldp+388,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__clk));
    bufp->fullBit(oldp+389,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__rst_n));
    bufp->fullBit(oldp+390,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__rst_i));
    bufp->fullBit(oldp+391,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__clk_i));
    bufp->fullBit(oldp+392,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__async_dat_i));
    bufp->fullBit(oldp+393,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__clk));
    bufp->fullBit(oldp+394,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__wb_rst_i));
    bufp->fullBit(oldp+395,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__clk));
    bufp->fullBit(oldp+396,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__wb_rst_i));
    bufp->fullBit(oldp+397,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__clk));
    bufp->fullBit(oldp+398,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__clk));
    bufp->fullBit(oldp+399,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr_mask));
    bufp->fullBit(oldp+400,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr_mask_condition));
    bufp->fullBit(oldp+401,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__iir_read));
    bufp->fullBit(oldp+402,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__msr_read));
    bufp->fullBit(oldp+403,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__fifo_read));
    bufp->fullBit(oldp+404,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__fifo_write));
    bufp->fullBit(oldp+405,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__lsr_mask));
    bufp->fullBit(oldp+406,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__lsr_mask));
    bufp->fullBit(oldp+407,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__reset_status));
    bufp->fullBit(oldp+408,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__reset_status));
    bufp->fullIData(oldp+409,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__pc),32);
    bufp->fullCData(oldp+410,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__opcode),7);
    bufp->fullCData(oldp+411,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__addr_rs1),5);
    bufp->fullCData(oldp+412,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__addr_rs2),5);
    bufp->fullCData(oldp+413,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__addr_reg_x),5);
    bufp->fullCData(oldp+414,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__addr_rd),5);
    bufp->fullSData(oldp+415,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__addr_csr),12);
    bufp->fullCData(oldp+416,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__func3),3);
    bufp->fullCData(oldp+417,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__func7),7);
    bufp->fullIData(oldp+418,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__inst),32);
    bufp->fullCData(oldp+419,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mem_mask),3);
    bufp->fullBit(oldp+420,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mem_sign_ext));
    bufp->fullBit(oldp+421,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__jump));
    bufp->fullBit(oldp+422,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__reg_w));
    bufp->fullBit(oldp+423,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mem_r));
    bufp->fullBit(oldp+424,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mem_w));
    bufp->fullBit(oldp+425,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__wb_sel));
    bufp->fullBit(oldp+426,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__csr_wen));
    bufp->fullIData(oldp+427,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_araddr),32);
    bufp->fullBit(oldp+428,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_arvalid));
    bufp->fullBit(oldp+429,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_rready));
    bufp->fullIData(oldp+430,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__inst),32);
    bufp->fullIData(oldp+431,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__pc),32);
    bufp->fullCData(oldp+432,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__opcode),7);
    bufp->fullCData(oldp+433,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__func3),3);
    bufp->fullBit(oldp+434,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__reg_w));
    bufp->fullBit(oldp+435,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__mem_w));
    bufp->fullBit(oldp+436,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__mem_r));
    bufp->fullBit(oldp+437,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__mem_sign_ext));
    bufp->fullCData(oldp+438,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__mem_mask),3);
    bufp->fullBit(oldp+439,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__jump));
    bufp->fullBit(oldp+440,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__wb_sel));
    bufp->fullBit(oldp+441,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__csr_wen));
    bufp->fullCData(oldp+442,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__imm_type),3);
    bufp->fullIData(oldp+443,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__imm),32);
    bufp->fullIData(oldp+444,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__inst),32);
    bufp->fullIData(oldp+445,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__pc),32);
    bufp->fullCData(oldp+446,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__opcode),7);
    bufp->fullCData(oldp+447,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__addr_rs1),5);
    bufp->fullCData(oldp+448,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__addr_rs2),5);
    bufp->fullCData(oldp+449,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__addr_x),5);
    bufp->fullCData(oldp+450,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__addr_rd),5);
    bufp->fullCData(oldp+451,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__func3),3);
    bufp->fullCData(oldp+452,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__func7),7);
    bufp->fullSData(oldp+453,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__csr_addr),12);
    bufp->fullBit(oldp+454,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__jump));
    bufp->fullIData(oldp+455,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__pc),32);
    bufp->fullIData(oldp+456,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__instr),32);
    bufp->fullIData(oldp+457,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__araddr),32);
    bufp->fullBit(oldp+458,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__arvalid));
    bufp->fullBit(oldp+459,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__rready));
    bufp->fullBit(oldp+460,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__jump_p));
    bufp->fullBit(oldp+461,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__ecall_p));
    bufp->fullIData(oldp+462,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__npc_p),32);
    bufp->fullIData(oldp+463,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__mtvec_p),32);
    bufp->fullBit(oldp+464,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__pc_req));
    bufp->fullCData(oldp+465,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__func3),3);
    bufp->fullCData(oldp+466,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__raddr1),5);
    bufp->fullCData(oldp+467,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__raddr2),5);
    bufp->fullCData(oldp+468,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__raddr_x),5);
    bufp->fullBit(oldp+469,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_arready));
    bufp->fullBit(oldp+470,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_rvalid));
    bufp->fullCData(oldp+471,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_rid),4);
    bufp->fullIData(oldp+472,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_rdata),32);
    bufp->fullBit(oldp+473,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_arready));
    bufp->fullBit(oldp+474,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_rvalid));
    bufp->fullCData(oldp+475,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_rid),4);
    bufp->fullIData(oldp+476,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_rdata),32);
    bufp->fullBit(oldp+477,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__state));
    bufp->fullIData(oldp+478,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__nodeIn_rdata_r),32);
    bufp->fullCData(oldp+479,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__nodeIn_rid_r),4);
    bufp->fullBit(oldp+480,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__ras));
    bufp->fullBit(oldp+481,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__cas));
    bufp->fullBit(oldp+482,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__we));
    bufp->fullBit(oldp+483,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__ras));
    bufp->fullBit(oldp+484,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__cas));
    bufp->fullBit(oldp+485,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__we));
    bufp->fullBit(oldp+486,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_cke));
    bufp->fullBit(oldp+487,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_ras));
    bufp->fullBit(oldp+488,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_cas));
    bufp->fullBit(oldp+489,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_we));
    bufp->fullSData(oldp+490,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_a),13);
    bufp->fullCData(oldp+491,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_ba),2);
    bufp->fullCData(oldp+492,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_dqm),4);
    bufp->fullBit(oldp+493,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__ras));
    bufp->fullBit(oldp+494,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__cas));
    bufp->fullBit(oldp+495,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__we));
    bufp->fullBit(oldp+496,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__ras));
    bufp->fullBit(oldp+497,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__cas));
    bufp->fullBit(oldp+498,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__we));
    bufp->fullIData(oldp+499,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_prdata),32);
    bufp->fullIData(oldp+500,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_prdata),32);
    bufp->fullBit(oldp+501,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_cke));
    bufp->fullBit(oldp+502,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_ras));
    bufp->fullBit(oldp+503,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_cas));
    bufp->fullBit(oldp+504,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_we));
    bufp->fullSData(oldp+505,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_a),13);
    bufp->fullCData(oldp+506,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_ba),2);
    bufp->fullCData(oldp+507,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_dqm),4);
    bufp->fullIData(oldp+508,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_prdata),32);
    bufp->fullBit(oldp+509,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_cke));
    bufp->fullBit(oldp+510,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_ras));
    bufp->fullBit(oldp+511,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_cas));
    bufp->fullBit(oldp+512,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_we));
    bufp->fullSData(oldp+513,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_a),13);
    bufp->fullCData(oldp+514,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_ba),2);
    bufp->fullCData(oldp+515,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_dqm),4);
    bufp->fullBit(oldp+516,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_dout_en));
    bufp->fullIData(oldp+517,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_dout),32);
    bufp->fullBit(oldp+518,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_accept_o));
    bufp->fullBit(oldp+519,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_ack_o));
    bufp->fullIData(oldp+520,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_read_data_o),32);
    bufp->fullBit(oldp+521,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_cke_o));
    bufp->fullBit(oldp+522,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_ras_o));
    bufp->fullBit(oldp+523,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_cas_o));
    bufp->fullBit(oldp+524,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_we_o));
    bufp->fullCData(oldp+525,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_dqm_o),4);
    bufp->fullSData(oldp+526,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_addr_o),13);
    bufp->fullCData(oldp+527,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_ba_o),2);
    bufp->fullIData(oldp+528,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_data_output_o),32);
    bufp->fullBit(oldp+529,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_data_out_en_o));
    bufp->fullBit(oldp+530,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_accept_w));
    bufp->fullIData(oldp+531,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_read_data_w),32);
    bufp->fullBit(oldp+532,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_ack_w));
    bufp->fullCData(oldp+533,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__command_q),4);
    bufp->fullSData(oldp+534,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_q),13);
    bufp->fullIData(oldp+535,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_q),32);
    bufp->fullBit(oldp+536,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_rd_en_q));
    bufp->fullCData(oldp+537,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_q),4);
    bufp->fullBit(oldp+538,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__cke_q));
    bufp->fullCData(oldp+539,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__bank_q),2);
    bufp->fullIData(oldp+540,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__data_buffer_q),32);
    bufp->fullBit(oldp+541,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__refresh_q));
    bufp->fullCData(oldp+542,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__row_open_q),4);
    bufp->fullSData(oldp+543,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[0]),13);
    bufp->fullSData(oldp+544,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[1]),13);
    bufp->fullSData(oldp+545,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[2]),13);
    bufp->fullSData(oldp+546,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__active_row_q[3]),13);
    bufp->fullCData(oldp+547,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__state_q),4);
    bufp->fullCData(oldp+548,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__target_state_q),4);
    bufp->fullCData(oldp+549,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_state_q),4);
    bufp->fullCData(oldp+550,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_q),4);
    bufp->fullIData(oldp+551,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__refresh_timer_q),17);
    bufp->fullIData(oldp+552,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sample_data_q),32);
    bufp->fullIData(oldp+553,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__idx),32);
    bufp->fullCData(oldp+554,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__rd_q),4);
    bufp->fullBit(oldp+555,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ack_q));
    bufp->fullWData(oldp+556,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dbg_state),80);
    bufp->fullCData(oldp+559,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rstate),4);
    bufp->fullSData(oldp+560,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__counter_t),10);
    bufp->fullSData(oldp+561,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__counter_t),10);
    bufp->fullCData(oldp+562,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rstate),4);
    bufp->fullBit(oldp+563,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push_pulse));
    bufp->fullCData(oldp+564,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16),4);
    bufp->fullCData(oldp+565,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rbit_counter),3);
    bufp->fullCData(oldp+566,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rshift),8);
    bufp->fullBit(oldp+567,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rparity));
    bufp->fullBit(oldp+568,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rparity_error));
    bufp->fullBit(oldp+569,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rframing_error));
    bufp->fullBit(oldp+570,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rbit_in));
    bufp->fullBit(oldp+571,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rparity_xor));
    bufp->fullCData(oldp+572,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__counter_b),8);
    bufp->fullBit(oldp+573,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push_q));
    bufp->fullSData(oldp+574,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_data_in),11);
    bufp->fullBit(oldp+575,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_push));
    bufp->fullBit(oldp+576,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__break_error));
    bufp->fullBit(oldp+577,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16_eq_7));
    bufp->fullBit(oldp+578,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16_eq_0));
    bufp->fullBit(oldp+579,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16_eq_1));
    bufp->fullCData(oldp+580,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rcounter16_minus_1),4);
    bufp->fullBit(oldp+581,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__sck));
    bufp->fullBit(oldp+582,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__sck));
    bufp->fullBit(oldp+583,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__spi_sck));
    bufp->fullBit(oldp+584,(vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__clock));
    bufp->fullBit(oldp+585,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__spi_bundle_sck));
    bufp->fullBit(oldp+586,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_sck));
    bufp->fullBit(oldp+587,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__sclk_pad_o));
    bufp->fullBit(oldp+588,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__neg_edge));
    bufp->fullBit(oldp+589,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__clk_out));
    bufp->fullBit(oldp+590,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__pos_edge));
    bufp->fullBit(oldp+591,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__neg_edge));
    bufp->fullSData(oldp+592,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt),16);
    bufp->fullBit(oldp+593,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt_zero));
    bufp->fullBit(oldp+594,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__cnt_one));
    bufp->fullBit(oldp+595,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__neg_edge));
    bufp->fullBit(oldp+596,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_clk));
    bufp->fullCData(oldp+597,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[0]),8);
    bufp->fullCData(oldp+598,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[1]),8);
    bufp->fullCData(oldp+599,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[2]),8);
    bufp->fullCData(oldp+600,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[3]),8);
    bufp->fullCData(oldp+601,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[4]),8);
    bufp->fullCData(oldp+602,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[5]),8);
    bufp->fullCData(oldp+603,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[6]),8);
    bufp->fullCData(oldp+604,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[7]),8);
    bufp->fullCData(oldp+605,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[8]),8);
    bufp->fullCData(oldp+606,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[9]),8);
    bufp->fullCData(oldp+607,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[10]),8);
    bufp->fullCData(oldp+608,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[11]),8);
    bufp->fullCData(oldp+609,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[12]),8);
    bufp->fullCData(oldp+610,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[13]),8);
    bufp->fullCData(oldp+611,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[14]),8);
    bufp->fullCData(oldp+612,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__ram[15]),8);
    bufp->fullCData(oldp+613,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__state),3);
    bufp->fullCData(oldp+614,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__counter),8);
    bufp->fullCData(oldp+615,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__cmd),8);
    bufp->fullIData(oldp+616,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__addr),24);
    bufp->fullIData(oldp+617,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data),32);
    bufp->fullBit(oldp+618,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__ren));
    bufp->fullBit(oldp+619,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__rtsn));
    bufp->fullBit(oldp+620,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__dtr_pad_o));
    bufp->fullBit(oldp+621,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__interrupt));
    bufp->fullBit(oldp+622,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__rts_internal));
    bufp->fullBit(oldp+623,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rts_pad_o));
    bufp->fullBit(oldp+624,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dtr_pad_o));
    bufp->fullBit(oldp+625,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__int_o));
    bufp->fullBit(oldp+626,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__enable));
    bufp->fullCData(oldp+627,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ier),4);
    bufp->fullCData(oldp+628,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__iir),4);
    bufp->fullCData(oldp+629,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__fcr),2);
    bufp->fullCData(oldp+630,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__mcr),5);
    bufp->fullCData(oldp+631,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lcr),8);
    bufp->fullCData(oldp+632,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__msr),8);
    bufp->fullSData(oldp+633,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dl),16);
    bufp->fullCData(oldp+634,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__scratch),8);
    bufp->fullBit(oldp+635,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__start_dlc));
    bufp->fullBit(oldp+636,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr_mask_d));
    bufp->fullBit(oldp+637,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__msi_reset));
    bufp->fullSData(oldp+638,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dlc),16);
    bufp->fullCData(oldp+639,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__trigger_level),4);
    bufp->fullBit(oldp+640,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rx_reset));
    bufp->fullBit(oldp+641,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__tx_reset));
    bufp->fullBit(oldp+642,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dlab));
    bufp->fullBit(oldp+643,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__loopback));
    bufp->fullCData(oldp+644,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr),8);
    bufp->fullBit(oldp+645,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0r));
    bufp->fullBit(oldp+646,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr1r));
    bufp->fullBit(oldp+647,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr2r));
    bufp->fullBit(oldp+648,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr3r));
    bufp->fullBit(oldp+649,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr4r));
    bufp->fullBit(oldp+650,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5r));
    bufp->fullBit(oldp+651,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6r));
    bufp->fullBit(oldp+652,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7r));
    bufp->fullBit(oldp+653,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int));
    bufp->fullBit(oldp+654,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int));
    bufp->fullBit(oldp+655,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int));
    bufp->fullBit(oldp+656,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__tf_push));
    bufp->fullBit(oldp+657,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rf_pop));
    bufp->fullBit(oldp+658,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_set_en));
    bufp->fullCData(oldp+659,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__block_cnt),8);
    bufp->fullCData(oldp+660,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__block_value),8);
    bufp->fullCData(oldp+661,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__delayed_modem_signals),4);
    bufp->fullBit(oldp+662,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0_d));
    bufp->fullBit(oldp+663,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr1_d));
    bufp->fullBit(oldp+664,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr2_d));
    bufp->fullBit(oldp+665,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr3_d));
    bufp->fullBit(oldp+666,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr4_d));
    bufp->fullBit(oldp+667,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5_d));
    bufp->fullBit(oldp+668,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6_d));
    bufp->fullBit(oldp+669,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7_d));
    bufp->fullBit(oldp+670,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int_d));
    bufp->fullBit(oldp+671,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int_d));
    bufp->fullBit(oldp+672,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int_d));
    bufp->fullBit(oldp+673,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int_d));
    bufp->fullBit(oldp+674,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int_d));
    bufp->fullBit(oldp+675,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int_rise));
    bufp->fullBit(oldp+676,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int_rise));
    bufp->fullBit(oldp+677,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int_rise));
    bufp->fullBit(oldp+678,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rls_int_pnd));
    bufp->fullBit(oldp+679,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int_pnd));
    bufp->fullBit(oldp+680,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__thre_int_pnd));
    bufp->fullBit(oldp+681,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ms_int_pnd));
    bufp->fullBit(oldp+682,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int_pnd));
    bufp->fullCData(oldp+683,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__lcr),8);
    bufp->fullBit(oldp+684,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_pop));
    bufp->fullBit(oldp+685,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__enable));
    bufp->fullBit(oldp+686,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rx_reset));
    bufp->fullSData(oldp+687,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__toc_value),10);
    bufp->fullCData(oldp+688,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__brc_value),8);
    bufp->fullBit(oldp+689,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_push));
    bufp->fullBit(oldp+690,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tx_reset));
    bufp->fullBit(oldp+691,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain.__PVT__io_q));
    bufp->fullBit(oldp+692,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__io_q));
    bufp->fullBit(oldp+693,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_0));
    bufp->fullBit(oldp+694,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_1));
    bufp->fullBit(oldp+695,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_2));
    bufp->fullBit(oldp+696,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_3));
    bufp->fullBit(oldp+697,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_4));
    bufp->fullBit(oldp+698,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_5));
    bufp->fullBit(oldp+699,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_6));
    bufp->fullBit(oldp+700,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_7));
    bufp->fullBit(oldp+701,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_8));
    bufp->fullBit(oldp+702,(vlSymsp->TOP__ysyxSoCFull__asic__cpu_reset_chain__output_chain.__PVT__sync_9));
    bufp->fullBit(oldp+703,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_overrun));
    bufp->fullBit(oldp+704,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__overrun));
    bufp->fullCData(oldp+705,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__count),5);
    bufp->fullCData(oldp+706,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__top),4);
    bufp->fullCData(oldp+707,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__bottom),4);
    bufp->fullCData(oldp+708,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__top_plus_1),4);
    bufp->fullCData(oldp+709,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__a),4);
    bufp->fullCData(oldp+710,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__dpra),4);
    bufp->fullCData(oldp+711,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__state),2);
    bufp->fullCData(oldp+712,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__counter),3);
    bufp->fullCData(oldp+713,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__data_in),8);
    bufp->fullCData(oldp+714,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__data_rev),8);
    bufp->fullIData(oldp+715,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__i),32);
    bufp->fullCData(oldp+716,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__tstate),3);
    bufp->fullCData(oldp+717,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tstate),3);
    bufp->fullCData(oldp+718,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__counter),5);
    bufp->fullCData(oldp+719,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__bit_counter),3);
    bufp->fullCData(oldp+720,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__shift_out),7);
    bufp->fullBit(oldp+721,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_o_tmp));
    bufp->fullBit(oldp+722,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__parity_xor));
    bufp->fullBit(oldp+723,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_pop));
    bufp->fullBit(oldp+724,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__bit_out));
    bufp->fullBit(oldp+725,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__pop));
    bufp->fullBit(oldp+726,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__mosi));
    bufp->fullBit(oldp+727,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__mosi));
    bufp->fullBit(oldp+728,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__spi_mosi));
    bufp->fullBit(oldp+729,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__spi_bundle_mosi));
    bufp->fullBit(oldp+730,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_mosi));
    bufp->fullBit(oldp+731,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__mosi_pad_o));
    bufp->fullWData(oldp+732,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__rx),128);
    bufp->fullBit(oldp+736,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tip));
    bufp->fullBit(oldp+737,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__last));
    bufp->fullWData(oldp+738,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__p_out),128);
    bufp->fullBit(oldp+742,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_out));
    bufp->fullCData(oldp+743,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__cnt),8);
    bufp->fullWData(oldp+744,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__data),128);
    bufp->fullBit(oldp+748,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_irq_out));
    bufp->fullIData(oldp+749,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__wb_dat_i),32);
    bufp->fullBit(oldp+750,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__wb_ack));
    bufp->fullIData(oldp+751,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_o),32);
    bufp->fullBit(oldp+752,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_ack_o));
    bufp->fullBit(oldp+753,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_int_o));
    bufp->fullSData(oldp+754,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__divider),16);
    bufp->fullSData(oldp+755,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ctrl),14);
    bufp->fullCData(oldp+756,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ss),8);
    bufp->fullBit(oldp+757,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__rx_negedge));
    bufp->fullBit(oldp+758,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__tx_negedge));
    bufp->fullCData(oldp+759,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__char_len),7);
    bufp->fullBit(oldp+760,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__go));
    bufp->fullBit(oldp+761,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__lsb));
    bufp->fullBit(oldp+762,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ie));
    bufp->fullBit(oldp+763,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ass));
    bufp->fullBit(oldp+764,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__go));
    bufp->fullSData(oldp+765,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__divider),16);
    bufp->fullCData(oldp+766,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__len),7);
    bufp->fullBit(oldp+767,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__lsb));
    bufp->fullBit(oldp+768,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__go));
    bufp->fullBit(oldp+769,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_negedge));
    bufp->fullBit(oldp+770,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tx_negedge));
    bufp->fullBit(oldp+771,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_ce_n));
    bufp->fullBit(oldp+772,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__ce_n));
    bufp->fullBit(oldp+773,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__state));
    bufp->fullIData(oldp+774,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__saddr),24);
    bufp->fullCData(oldp+775,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__state),3);
    bufp->fullCData(oldp+776,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__cmd_reg),8);
    bufp->fullIData(oldp+777,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__addr_reg),24);
    bufp->fullCData(oldp+778,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__byte_buf),8);
    bufp->fullCData(oldp+779,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__cnt),4);
    bufp->fullBit(oldp+780,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__io_dir));
    bufp->fullBit(oldp+781,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__qpi_mode));
    bufp->fullCData(oldp+782,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__dio_out),4);
    bufp->fullCData(oldp+783,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__curr_state),3);
    bufp->fullCData(oldp+784,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__reg_bl),4);
    bufp->fullCData(oldp+785,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__reg_cl),3);
    bufp->fullSData(oldp+786,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__active_row[0]),13);
    bufp->fullSData(oldp+787,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__active_row[1]),13);
    bufp->fullSData(oldp+788,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__active_row[2]),13);
    bufp->fullSData(oldp+789,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__active_row[3]),13);
    bufp->fullCData(oldp+790,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__read_pipe),8);
    bufp->fullCData(oldp+791,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__burst_cnt),4);
    bufp->fullCData(oldp+792,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__target_ba),2);
    bufp->fullSData(oldp+793,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__target_col),9);
    bufp->fullSData(oldp+794,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__dq_out),16);
    bufp->fullBit(oldp+795,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__dq_out_en));
    bufp->fullCData(oldp+796,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__curr_state),3);
    bufp->fullCData(oldp+797,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__reg_bl),4);
    bufp->fullCData(oldp+798,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__reg_cl),3);
    bufp->fullSData(oldp+799,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__active_row[0]),13);
    bufp->fullSData(oldp+800,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__active_row[1]),13);
    bufp->fullSData(oldp+801,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__active_row[2]),13);
    bufp->fullSData(oldp+802,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__active_row[3]),13);
    bufp->fullCData(oldp+803,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__read_pipe),8);
    bufp->fullCData(oldp+804,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__burst_cnt),4);
    bufp->fullCData(oldp+805,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__target_ba),2);
    bufp->fullSData(oldp+806,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__target_col),9);
    bufp->fullSData(oldp+807,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__dq_out),16);
    bufp->fullBit(oldp+808,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__dq_out_en));
    bufp->fullCData(oldp+809,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__curr_state),3);
    bufp->fullCData(oldp+810,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__reg_bl),4);
    bufp->fullCData(oldp+811,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__reg_cl),3);
    bufp->fullSData(oldp+812,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__active_row[0]),13);
    bufp->fullSData(oldp+813,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__active_row[1]),13);
    bufp->fullSData(oldp+814,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__active_row[2]),13);
    bufp->fullSData(oldp+815,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__active_row[3]),13);
    bufp->fullCData(oldp+816,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__read_pipe),8);
    bufp->fullCData(oldp+817,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__burst_cnt),4);
    bufp->fullCData(oldp+818,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__target_ba),2);
    bufp->fullSData(oldp+819,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__target_col),9);
    bufp->fullSData(oldp+820,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__dq_out),16);
    bufp->fullBit(oldp+821,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__dq_out_en));
    bufp->fullCData(oldp+822,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__curr_state),3);
    bufp->fullCData(oldp+823,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__reg_bl),4);
    bufp->fullCData(oldp+824,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__reg_cl),3);
    bufp->fullSData(oldp+825,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__active_row[0]),13);
    bufp->fullSData(oldp+826,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__active_row[1]),13);
    bufp->fullSData(oldp+827,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__active_row[2]),13);
    bufp->fullSData(oldp+828,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__active_row[3]),13);
    bufp->fullCData(oldp+829,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__read_pipe),8);
    bufp->fullCData(oldp+830,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__burst_cnt),4);
    bufp->fullCData(oldp+831,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__target_ba),2);
    bufp->fullSData(oldp+832,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__target_col),9);
    bufp->fullSData(oldp+833,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__dq_out),16);
    bufp->fullBit(oldp+834,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__dq_out_en));
    bufp->fullCData(oldp+835,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[0]),8);
    bufp->fullCData(oldp+836,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[1]),8);
    bufp->fullCData(oldp+837,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[2]),8);
    bufp->fullCData(oldp+838,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[3]),8);
    bufp->fullCData(oldp+839,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[4]),8);
    bufp->fullCData(oldp+840,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[5]),8);
    bufp->fullCData(oldp+841,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[6]),8);
    bufp->fullCData(oldp+842,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[7]),8);
    bufp->fullCData(oldp+843,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[8]),8);
    bufp->fullCData(oldp+844,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[9]),8);
    bufp->fullCData(oldp+845,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[10]),8);
    bufp->fullCData(oldp+846,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[11]),8);
    bufp->fullCData(oldp+847,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[12]),8);
    bufp->fullCData(oldp+848,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[13]),8);
    bufp->fullCData(oldp+849,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[14]),8);
    bufp->fullCData(oldp+850,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__ram[15]),8);
    bufp->fullBit(oldp+851,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__csr_w_done));
    bufp->fullBit(oldp+852,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_w_done));
    bufp->fullIData(oldp+853,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_mvendorid),32);
    bufp->fullIData(oldp+854,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_marchid),32);
    bufp->fullIData(oldp+855,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_mstatus),32);
    bufp->fullIData(oldp+856,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_mtvec),32);
    bufp->fullIData(oldp+857,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_mepc),32);
    bufp->fullIData(oldp+858,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_mcause),32);
    bufp->fullBit(oldp+859,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_idle));
    bufp->fullBit(oldp+860,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__busy));
    bufp->fullIData(oldp+861,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__r_addr),32);
    bufp->fullCData(oldp+862,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__r_len),8);
    bufp->fullBit(oldp+863,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__busy_1));
    bufp->fullIData(oldp+864,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__r_addr_1),32);
    bufp->fullCData(oldp+865,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__r_len_1),8);
    bufp->fullBit(oldp+866,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__wbeats_latched));
    bufp->fullSData(oldp+867,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_counter),9);
    bufp->fullCData(oldp+868,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_0),2);
    bufp->fullCData(oldp+869,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_1),2);
    bufp->fullCData(oldp+870,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_2),2);
    bufp->fullCData(oldp+871,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_3),2);
    bufp->fullCData(oldp+872,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_4),2);
    bufp->fullCData(oldp+873,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_5),2);
    bufp->fullCData(oldp+874,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_6),2);
    bufp->fullCData(oldp+875,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_7),2);
    bufp->fullCData(oldp+876,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_8),2);
    bufp->fullCData(oldp+877,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_9),2);
    bufp->fullCData(oldp+878,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_10),2);
    bufp->fullCData(oldp+879,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_11),2);
    bufp->fullCData(oldp+880,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_12),2);
    bufp->fullCData(oldp+881,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_13),2);
    bufp->fullCData(oldp+882,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_14),2);
    bufp->fullCData(oldp+883,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__error_15),2);
    bufp->fullBit(oldp+884,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__io_enq_ready));
    bufp->fullBit(oldp+885,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__io_deq_valid));
    bufp->fullBit(oldp+886,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+887,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__full));
    bufp->fullBit(oldp+888,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__ram_real_last));
    bufp->fullBit(oldp+889,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+890,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__io_enq_ready));
    bufp->fullBit(oldp+891,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__io_deq_valid));
    bufp->fullBit(oldp+892,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+893,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__full));
    bufp->fullBit(oldp+894,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__ram_real_last));
    bufp->fullBit(oldp+895,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+896,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__io_enq_ready));
    bufp->fullBit(oldp+897,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__io_deq_valid));
    bufp->fullBit(oldp+898,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+899,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__full));
    bufp->fullBit(oldp+900,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__ram_real_last));
    bufp->fullBit(oldp+901,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+902,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__io_enq_ready));
    bufp->fullBit(oldp+903,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__io_deq_valid));
    bufp->fullBit(oldp+904,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+905,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__full));
    bufp->fullBit(oldp+906,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__ram_real_last));
    bufp->fullBit(oldp+907,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+908,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__io_enq_ready));
    bufp->fullBit(oldp+909,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__io_deq_valid));
    bufp->fullBit(oldp+910,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+911,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__full));
    bufp->fullBit(oldp+912,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__ram_real_last));
    bufp->fullBit(oldp+913,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+914,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__io_enq_ready));
    bufp->fullBit(oldp+915,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__io_deq_valid));
    bufp->fullBit(oldp+916,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+917,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__full));
    bufp->fullBit(oldp+918,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__ram_real_last));
    bufp->fullBit(oldp+919,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+920,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__io_enq_ready));
    bufp->fullBit(oldp+921,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__io_deq_valid));
    bufp->fullBit(oldp+922,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+923,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__full));
    bufp->fullBit(oldp+924,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__ram_real_last));
    bufp->fullBit(oldp+925,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+926,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__io_enq_ready));
    bufp->fullBit(oldp+927,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__io_deq_valid));
    bufp->fullBit(oldp+928,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+929,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__full));
    bufp->fullBit(oldp+930,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__ram_real_last));
    bufp->fullBit(oldp+931,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+932,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__io_enq_ready));
    bufp->fullBit(oldp+933,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__io_deq_valid));
    bufp->fullBit(oldp+934,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+935,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__full));
    bufp->fullBit(oldp+936,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__ram_real_last));
    bufp->fullBit(oldp+937,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+938,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__io_enq_ready));
    bufp->fullBit(oldp+939,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__io_deq_valid));
    bufp->fullBit(oldp+940,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+941,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__full));
    bufp->fullBit(oldp+942,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__ram_real_last));
    bufp->fullBit(oldp+943,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+944,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__io_enq_ready));
    bufp->fullBit(oldp+945,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__io_deq_valid));
    bufp->fullBit(oldp+946,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+947,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__full));
    bufp->fullBit(oldp+948,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__ram_real_last));
    bufp->fullBit(oldp+949,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+950,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__io_enq_ready));
    bufp->fullBit(oldp+951,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__io_deq_valid));
    bufp->fullBit(oldp+952,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+953,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__full));
    bufp->fullBit(oldp+954,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__ram_real_last));
    bufp->fullBit(oldp+955,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+956,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__io_enq_ready));
    bufp->fullBit(oldp+957,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__io_deq_valid));
    bufp->fullBit(oldp+958,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+959,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__full));
    bufp->fullBit(oldp+960,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__ram_real_last));
    bufp->fullBit(oldp+961,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+962,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__io_enq_ready));
    bufp->fullBit(oldp+963,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__io_deq_valid));
    bufp->fullBit(oldp+964,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+965,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__full));
    bufp->fullBit(oldp+966,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__ram_real_last));
    bufp->fullBit(oldp+967,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+968,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__io_enq_ready));
    bufp->fullBit(oldp+969,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__io_deq_valid));
    bufp->fullBit(oldp+970,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+971,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__full));
    bufp->fullBit(oldp+972,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__ram_real_last));
    bufp->fullBit(oldp+973,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+974,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__io_enq_ready));
    bufp->fullBit(oldp+975,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__io_deq_valid));
    bufp->fullBit(oldp+976,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+977,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__full));
    bufp->fullBit(oldp+978,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__ram_real_last));
    bufp->fullBit(oldp+979,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+980,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_pready));
    bufp->fullBit(oldp+981,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_pslverr));
    bufp->fullIData(oldp+982,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_prdata),32);
    bufp->fullBit(oldp+983,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_pready));
    bufp->fullBit(oldp+984,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_pslverr));
    bufp->fullIData(oldp+985,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_prdata),32);
    bufp->fullBit(oldp+986,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_pready));
    bufp->fullIData(oldp+987,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_prdata),32);
    bufp->fullBit(oldp+988,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_pslverr));
    bufp->fullCData(oldp+989,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__wb_adr),5);
    bufp->fullIData(oldp+990,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__wb_dat_o),32);
    bufp->fullCData(oldp+991,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__wb_sel),4);
    bufp->fullBit(oldp+992,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__wb_we));
    bufp->fullBit(oldp+993,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__wb_stb));
    bufp->fullBit(oldp+994,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__wb_cyc));
    bufp->fullCData(oldp+995,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_adr_i),5);
    bufp->fullIData(oldp+996,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat_i),32);
    bufp->fullCData(oldp+997,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_sel_i),4);
    bufp->fullBit(oldp+998,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_we_i));
    bufp->fullBit(oldp+999,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_stb_i));
    bufp->fullBit(oldp+1000,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_cyc_i));
    bufp->fullBit(oldp+1001,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__spi_divider_sel));
    bufp->fullBit(oldp+1002,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__spi_ctrl_sel));
    bufp->fullCData(oldp+1003,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__spi_tx_sel),4);
    bufp->fullBit(oldp+1004,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__spi_ss_sel));
    bufp->fullIData(oldp+1005,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_prdata),32);
    bufp->fullBit(oldp+1006,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pready));
    bufp->fullBit(oldp+1007,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pslverr));
    bufp->fullCData(oldp+1008,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_adr_o),5);
    bufp->fullIData(oldp+1009,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_dat_o),32);
    bufp->fullCData(oldp+1010,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_sel_o),4);
    bufp->fullBit(oldp+1011,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_we_o));
    bufp->fullBit(oldp+1012,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_stb_o));
    bufp->fullBit(oldp+1013,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_cyc_o));
    bufp->fullCData(oldp+1014,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__current_state),4);
    bufp->fullIData(oldp+1015,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__flash_addr),32);
    bufp->fullBit(oldp+1016,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__xip_mode));
    bufp->fullIData(oldp+1017,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_prdata_reg),32);
    bufp->fullBit(oldp+1018,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pready_reg));
    bufp->fullBit(oldp+1019,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pslverr_reg));
    bufp->fullCData(oldp+1020,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_adr_reg),5);
    bufp->fullIData(oldp+1021,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_dat_reg),32);
    bufp->fullCData(oldp+1022,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_sel_reg),4);
    bufp->fullBit(oldp+1023,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_we_reg));
    bufp->fullBit(oldp+1024,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_stb_reg));
    bufp->fullBit(oldp+1025,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_cyc_reg));
    bufp->fullCData(oldp+1026,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__latch),4);
    bufp->fullCData(oldp+1027,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__byte_sel),4);
    bufp->fullIData(oldp+1028,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__p_in),32);
    bufp->fullBit(oldp+1029,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mw_sck));
    bufp->fullBit(oldp+1030,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mw_ce_n));
    bufp->fullBit(oldp+1031,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mw_doe));
    bufp->fullBit(oldp+1032,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__sck));
    bufp->fullBit(oldp+1033,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__ce_n));
    bufp->fullBit(oldp+1034,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__douten));
    bufp->fullBit(oldp+1035,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__state));
    bufp->fullCData(oldp+1036,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__counter),8);
    bufp->fullIData(oldp+1037,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__saddr),24);
    bufp->fullIData(oldp+1038,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_prdata),32);
    bufp->fullIData(oldp+1039,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_prdata),32);
    bufp->fullIData(oldp+1040,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_prdata),32);
    bufp->fullIData(oldp+1041,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__dat_o),32);
    bufp->fullIData(oldp+1042,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__line),32);
    bufp->fullCData(oldp+1043,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[0]),8);
    bufp->fullCData(oldp+1044,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[1]),8);
    bufp->fullCData(oldp+1045,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[2]),8);
    bufp->fullCData(oldp+1046,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data[3]),8);
    bufp->fullBit(oldp+1047,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_wready));
    bufp->fullBit(oldp+1048,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_wready));
    bufp->fullBit(oldp+1049,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_wready));
    bufp->fullBit(oldp+1050,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_wready));
    bufp->fullBit(oldp+1051,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wready));
    bufp->fullBit(oldp+1052,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_wready));
    bufp->fullBit(oldp+1053,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_ready));
    bufp->fullQData(oldp+1054,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__ram),37);
    bufp->fullBit(oldp+1056,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__full));
    bufp->fullBit(oldp+1057,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_wready));
    bufp->fullBit(oldp+1058,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1059,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1060,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+1061,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__full));
    bufp->fullBit(oldp+1062,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__ram_real_last));
    bufp->fullBit(oldp+1063,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+1064,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1065,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1066,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+1067,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__full));
    bufp->fullBit(oldp+1068,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__ram_real_last));
    bufp->fullBit(oldp+1069,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+1070,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1071,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1072,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+1073,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__full));
    bufp->fullBit(oldp+1074,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__ram_real_last));
    bufp->fullBit(oldp+1075,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+1076,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1077,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1078,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+1079,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__full));
    bufp->fullBit(oldp+1080,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__ram_real_last));
    bufp->fullBit(oldp+1081,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+1082,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1083,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1084,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+1085,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__full));
    bufp->fullBit(oldp+1086,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__ram_real_last));
    bufp->fullBit(oldp+1087,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+1088,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1089,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1090,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+1091,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__full));
    bufp->fullBit(oldp+1092,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__ram_real_last));
    bufp->fullBit(oldp+1093,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+1094,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1095,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1096,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+1097,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__full));
    bufp->fullBit(oldp+1098,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__ram_real_last));
    bufp->fullBit(oldp+1099,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+1100,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1101,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1102,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+1103,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__full));
    bufp->fullBit(oldp+1104,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__ram_real_last));
    bufp->fullBit(oldp+1105,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+1106,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1107,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1108,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+1109,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__full));
    bufp->fullBit(oldp+1110,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__ram_real_last));
    bufp->fullBit(oldp+1111,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+1112,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1113,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1114,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+1115,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__full));
    bufp->fullBit(oldp+1116,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__ram_real_last));
    bufp->fullBit(oldp+1117,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+1118,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1119,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1120,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+1121,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__full));
    bufp->fullBit(oldp+1122,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__ram_real_last));
    bufp->fullBit(oldp+1123,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+1124,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1125,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1126,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+1127,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__full));
    bufp->fullBit(oldp+1128,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__ram_real_last));
    bufp->fullBit(oldp+1129,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+1130,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1131,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1132,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+1133,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__full));
    bufp->fullBit(oldp+1134,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__ram_real_last));
    bufp->fullBit(oldp+1135,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+1136,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1137,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1138,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+1139,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__full));
    bufp->fullBit(oldp+1140,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__ram_real_last));
    bufp->fullBit(oldp+1141,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+1142,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1143,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1144,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+1145,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__full));
    bufp->fullBit(oldp+1146,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__ram_real_last));
    bufp->fullBit(oldp+1147,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+1148,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1149,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1150,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__io_deq_bits_real_last));
    bufp->fullBit(oldp+1151,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__full));
    bufp->fullBit(oldp+1152,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__ram_real_last));
    bufp->fullBit(oldp+1153,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__unnamedblk1__DOT__do_enq));
    bufp->fullBit(oldp+1154,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_w_done));
    bufp->fullBit(oldp+1155,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_r_done));
    bufp->fullBit(oldp+1156,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mem_r_grant));
    bufp->fullBit(oldp+1157,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__io_w_done));
    bufp->fullBit(oldp+1158,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__io_r_done));
    bufp->fullBit(oldp+1159,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__mem_r_grant));
    bufp->fullBit(oldp+1160,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__aw_grant));
    bufp->fullBit(oldp+1161,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__ar_grant));
    bufp->fullCData(oldp+1162,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__aw_grant_oh),2);
    bufp->fullCData(oldp+1163,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__ar_grant_oh),2);
    bufp->fullBit(oldp+1164,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__ar_active));
    bufp->fullBit(oldp+1165,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__aw_active));
    bufp->fullIData(oldp+1166,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mem_rdata),32);
    bufp->fullBit(oldp+1167,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_arvalid));
    bufp->fullBit(oldp+1168,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_rready));
    bufp->fullIData(oldp+1169,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_araddr),32);
    bufp->fullBit(oldp+1170,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_awrvalid));
    bufp->fullBit(oldp+1171,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_wvalid));
    bufp->fullIData(oldp+1172,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_awaddr),32);
    bufp->fullIData(oldp+1173,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_wdata),32);
    bufp->fullCData(oldp+1174,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_wstrb),4);
    bufp->fullBit(oldp+1175,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_bready));
    bufp->fullIData(oldp+1176,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_rdata),32);
    bufp->fullIData(oldp+1177,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__araddr),32);
    bufp->fullBit(oldp+1178,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__arvalid));
    bufp->fullBit(oldp+1179,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__rready));
    bufp->fullIData(oldp+1180,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__awaddr),32);
    bufp->fullBit(oldp+1181,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__awvalid));
    bufp->fullIData(oldp+1182,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__wdata),32);
    bufp->fullCData(oldp+1183,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__wstrb),4);
    bufp->fullBit(oldp+1184,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__wvalid));
    bufp->fullBit(oldp+1185,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__bready));
    bufp->fullCData(oldp+1186,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_mask_p),3);
    bufp->fullIData(oldp+1187,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_wdata_p),32);
    bufp->fullCData(oldp+1188,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__awaddr_off),2);
    bufp->fullBit(oldp+1189,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_sign_ext_p));
    bufp->fullCData(oldp+1190,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__offset),5);
    bufp->fullBit(oldp+1191,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_0_count));
    bufp->fullBit(oldp+1192,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_0_count));
    bufp->fullBit(oldp+1193,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_1_count));
    bufp->fullBit(oldp+1194,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_1_count));
    bufp->fullBit(oldp+1195,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_2_count));
    bufp->fullBit(oldp+1196,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_2_count));
    bufp->fullBit(oldp+1197,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_3_count));
    bufp->fullBit(oldp+1198,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_3_count));
    bufp->fullBit(oldp+1199,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_4_count));
    bufp->fullBit(oldp+1200,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_4_count));
    bufp->fullBit(oldp+1201,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_5_count));
    bufp->fullBit(oldp+1202,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_5_count));
    bufp->fullBit(oldp+1203,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_6_count));
    bufp->fullBit(oldp+1204,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_6_count));
    bufp->fullBit(oldp+1205,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_7_count));
    bufp->fullBit(oldp+1206,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_7_count));
    bufp->fullBit(oldp+1207,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_8_count));
    bufp->fullBit(oldp+1208,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_8_count));
    bufp->fullBit(oldp+1209,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_9_count));
    bufp->fullBit(oldp+1210,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_9_count));
    bufp->fullBit(oldp+1211,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_10_count));
    bufp->fullBit(oldp+1212,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_10_count));
    bufp->fullBit(oldp+1213,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_11_count));
    bufp->fullBit(oldp+1214,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_11_count));
    bufp->fullBit(oldp+1215,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_12_count));
    bufp->fullBit(oldp+1216,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_12_count));
    bufp->fullBit(oldp+1217,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_13_count));
    bufp->fullBit(oldp+1218,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_13_count));
    bufp->fullBit(oldp+1219,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_14_count));
    bufp->fullBit(oldp+1220,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_14_count));
    bufp->fullBit(oldp+1221,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arFIFOMap_15_count));
    bufp->fullBit(oldp+1222,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awFIFOMap_15_count));
    bufp->fullBit(oldp+1223,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__latched));
    bufp->fullBit(oldp+1224,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_3));
    bufp->fullCData(oldp+1225,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_mask),3);
    bufp->fullBit(oldp+1226,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_0));
    bufp->fullBit(oldp+1227,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_1));
    bufp->fullBit(oldp+1228,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_3_2));
    bufp->fullBit(oldp+1229,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__idle_4));
    bufp->fullCData(oldp+1230,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_mask_1),3);
    bufp->fullBit(oldp+1231,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_4_0));
    bufp->fullBit(oldp+1232,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__state_4_2));
    bufp->fullBit(oldp+1233,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr1));
    bufp->fullBit(oldp+1234,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr7));
    bufp->fullBit(oldp+1235,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rf_error_bit));
    bufp->fullBit(oldp+1236,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rf_overrun));
    bufp->fullCData(oldp+1237,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rf_count),5);
    bufp->fullCData(oldp+1238,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_count),5);
    bufp->fullBit(oldp+1239,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_overrun));
    bufp->fullBit(oldp+1240,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_error_bit));
    bufp->fullBit(oldp+1241,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__overrun));
    bufp->fullCData(oldp+1242,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__count),5);
    bufp->fullBit(oldp+1243,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__error_bit));
    bufp->fullCData(oldp+1244,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[0]),3);
    bufp->fullCData(oldp+1245,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[1]),3);
    bufp->fullCData(oldp+1246,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[2]),3);
    bufp->fullCData(oldp+1247,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[3]),3);
    bufp->fullCData(oldp+1248,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[4]),3);
    bufp->fullCData(oldp+1249,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[5]),3);
    bufp->fullCData(oldp+1250,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[6]),3);
    bufp->fullCData(oldp+1251,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[7]),3);
    bufp->fullCData(oldp+1252,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[8]),3);
    bufp->fullCData(oldp+1253,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[9]),3);
    bufp->fullCData(oldp+1254,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[10]),3);
    bufp->fullCData(oldp+1255,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[11]),3);
    bufp->fullCData(oldp+1256,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[12]),3);
    bufp->fullCData(oldp+1257,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[13]),3);
    bufp->fullCData(oldp+1258,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[14]),3);
    bufp->fullCData(oldp+1259,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo[15]),3);
    bufp->fullCData(oldp+1260,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__top),4);
    bufp->fullCData(oldp+1261,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__bottom),4);
    bufp->fullCData(oldp+1262,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__top_plus_1),4);
    bufp->fullCData(oldp+1263,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word0),3);
    bufp->fullCData(oldp+1264,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word1),3);
    bufp->fullCData(oldp+1265,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word2),3);
    bufp->fullCData(oldp+1266,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word3),3);
    bufp->fullCData(oldp+1267,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word4),3);
    bufp->fullCData(oldp+1268,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word5),3);
    bufp->fullCData(oldp+1269,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word6),3);
    bufp->fullCData(oldp+1270,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word7),3);
    bufp->fullCData(oldp+1271,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word8),3);
    bufp->fullCData(oldp+1272,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word9),3);
    bufp->fullCData(oldp+1273,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word10),3);
    bufp->fullCData(oldp+1274,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word11),3);
    bufp->fullCData(oldp+1275,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word12),3);
    bufp->fullCData(oldp+1276,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word13),3);
    bufp->fullCData(oldp+1277,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word14),3);
    bufp->fullCData(oldp+1278,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__word15),3);
    bufp->fullCData(oldp+1279,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__a),4);
    bufp->fullCData(oldp+1280,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__dpra),4);
    bufp->fullBit(oldp+1281,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1282,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__wrap));
    bufp->fullBit(oldp+1283,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__wrap_1));
    bufp->fullBit(oldp+1284,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__maybe_full));
    bufp->fullBit(oldp+1285,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__ptr_match));
    bufp->fullBit(oldp+1286,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__empty));
    bufp->fullBit(oldp+1287,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__full));
    bufp->fullBit(oldp+1288,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__R0_addr));
    bufp->fullBit(oldp+1289,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__W0_addr));
    bufp->fullBit(oldp+1290,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_arready));
    bufp->fullBit(oldp+1291,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_arready));
    bufp->fullBit(oldp+1292,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_arready));
    bufp->fullBit(oldp+1293,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_arready));
    bufp->fullBit(oldp+1294,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arready));
    bufp->fullBit(oldp+1295,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_arready));
    bufp->fullBit(oldp+1296,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_ready));
    bufp->fullQData(oldp+1297,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__ram),49);
    bufp->fullBit(oldp+1299,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__full));
    bufp->fullBit(oldp+1300,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_arready));
    bufp->fullBit(oldp+1301,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_awready));
    bufp->fullBit(oldp+1302,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_awready));
    bufp->fullBit(oldp+1303,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_awready));
    bufp->fullBit(oldp+1304,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_awready));
    bufp->fullBit(oldp+1305,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awready));
    bufp->fullBit(oldp+1306,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_awready));
    bufp->fullBit(oldp+1307,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_ready));
    bufp->fullQData(oldp+1308,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__ram),49);
    bufp->fullBit(oldp+1310,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__full));
    bufp->fullBit(oldp+1311,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_awready));
    bufp->fullBit(oldp+1312,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__reg_done));
    bufp->fullBit(oldp+1313,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__reg_done));
    bufp->fullIData(oldp+1314,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[0]),32);
    bufp->fullIData(oldp+1315,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[1]),32);
    bufp->fullIData(oldp+1316,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[2]),32);
    bufp->fullIData(oldp+1317,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[3]),32);
    bufp->fullIData(oldp+1318,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[4]),32);
    bufp->fullIData(oldp+1319,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[5]),32);
    bufp->fullIData(oldp+1320,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[6]),32);
    bufp->fullIData(oldp+1321,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[7]),32);
    bufp->fullIData(oldp+1322,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[8]),32);
    bufp->fullIData(oldp+1323,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[9]),32);
    bufp->fullIData(oldp+1324,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[10]),32);
    bufp->fullIData(oldp+1325,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[11]),32);
    bufp->fullIData(oldp+1326,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[12]),32);
    bufp->fullIData(oldp+1327,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[13]),32);
    bufp->fullIData(oldp+1328,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[14]),32);
    bufp->fullIData(oldp+1329,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[15]),32);
    bufp->fullIData(oldp+1330,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[16]),32);
    bufp->fullIData(oldp+1331,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[17]),32);
    bufp->fullIData(oldp+1332,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[18]),32);
    bufp->fullIData(oldp+1333,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[19]),32);
    bufp->fullIData(oldp+1334,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[20]),32);
    bufp->fullIData(oldp+1335,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[21]),32);
    bufp->fullIData(oldp+1336,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[22]),32);
    bufp->fullIData(oldp+1337,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[23]),32);
    bufp->fullIData(oldp+1338,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[24]),32);
    bufp->fullIData(oldp+1339,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[25]),32);
    bufp->fullIData(oldp+1340,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[26]),32);
    bufp->fullIData(oldp+1341,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[27]),32);
    bufp->fullIData(oldp+1342,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[28]),32);
    bufp->fullIData(oldp+1343,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[29]),32);
    bufp->fullIData(oldp+1344,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[30]),32);
    bufp->fullIData(oldp+1345,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rf[31]),32);
    bufp->fullBit(oldp+1346,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__wb_sel_p));
    bufp->fullBit(oldp+1347,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__wen_p));
    bufp->fullCData(oldp+1348,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__waddr_p),5);
    bufp->fullBit(oldp+1349,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_bvalid));
    bufp->fullCData(oldp+1350,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_bid),4);
    bufp->fullCData(oldp+1351,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_bresp),2);
    bufp->fullBit(oldp+1352,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rvalid));
    bufp->fullCData(oldp+1353,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rid),4);
    bufp->fullCData(oldp+1354,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rresp),2);
    bufp->fullBit(oldp+1355,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_bvalid));
    bufp->fullCData(oldp+1356,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_bid),4);
    bufp->fullCData(oldp+1357,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_bresp),2);
    bufp->fullBit(oldp+1358,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_rvalid));
    bufp->fullCData(oldp+1359,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_rid),4);
    bufp->fullCData(oldp+1360,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_rresp),2);
    bufp->fullBit(oldp+1361,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_full));
    bufp->fullCData(oldp+1362,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_id),4);
    bufp->fullBit(oldp+1363,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_sel1));
    bufp->fullBit(oldp+1364,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_sel1));
    bufp->fullBit(oldp+1365,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_full));
    bufp->fullCData(oldp+1366,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__r_id),4);
    bufp->fullBit(oldp+1367,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_REG));
    bufp->fullCData(oldp+1368,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r0),8);
    bufp->fullCData(oldp+1369,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r1),8);
    bufp->fullCData(oldp+1370,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r2),8);
    bufp->fullCData(oldp+1371,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__rdata_r3),8);
    bufp->fullBit(oldp+1372,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_penable));
    bufp->fullBit(oldp+1373,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_penable));
    bufp->fullBit(oldp+1374,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_penable));
    bufp->fullCData(oldp+1375,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bid),4);
    bufp->fullCData(oldp+1376,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rid),4);
    bufp->fullBit(oldp+1377,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_penable));
    bufp->fullBit(oldp+1378,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__nodeOut_penable));
    bufp->fullCData(oldp+1379,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__state),2);
    bufp->fullBit(oldp+1380,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__is_write_r));
    bufp->fullCData(oldp+1381,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__rid_reg),4);
    bufp->fullCData(oldp+1382,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__bid_reg),4);
    bufp->fullIData(oldp+1383,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__araddr_reg_r),32);
    bufp->fullIData(oldp+1384,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__awaddr_reg_r),32);
    bufp->fullIData(oldp+1385,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__wdata_reg_r),32);
    bufp->fullCData(oldp+1386,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__wstrb_reg_r),4);
    bufp->fullCData(oldp+1387,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__resp_hold_r),2);
    bufp->fullIData(oldp+1388,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__nodeIn_rdata_r),32);
    bufp->fullCData(oldp+1389,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_bid),4);
    bufp->fullCData(oldp+1390,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_rid),4);
    bufp->fullCData(oldp+1391,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_enq_bits_id),4);
    bufp->fullCData(oldp+1392,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_enq_bits_id),4);
    bufp->fullBit(oldp+1393,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_bvalid));
    bufp->fullBit(oldp+1394,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bready));
    bufp->fullBit(oldp+1395,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_bvalid));
    bufp->fullBit(oldp+1396,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_bready));
    bufp->fullBit(oldp+1397,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1398,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1399,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__wrap));
    bufp->fullBit(oldp+1400,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__wrap_1));
    bufp->fullBit(oldp+1401,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__maybe_full));
    bufp->fullBit(oldp+1402,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__ptr_match));
    bufp->fullBit(oldp+1403,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__empty));
    bufp->fullBit(oldp+1404,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__full));
    bufp->fullBit(oldp+1405,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__unnamedblk1__DOT__do_deq));
    bufp->fullBit(oldp+1406,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__R0_addr));
    bufp->fullBit(oldp+1407,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__W0_addr));
    bufp->fullBit(oldp+1408,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_rvalid));
    bufp->fullBit(oldp+1409,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rready));
    bufp->fullBit(oldp+1410,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_rvalid));
    bufp->fullBit(oldp+1411,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_rready));
    bufp->fullBit(oldp+1412,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1413,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1414,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__wrap));
    bufp->fullBit(oldp+1415,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__wrap_1));
    bufp->fullBit(oldp+1416,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__maybe_full));
    bufp->fullBit(oldp+1417,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__ptr_match));
    bufp->fullBit(oldp+1418,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__empty));
    bufp->fullBit(oldp+1419,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__full));
    bufp->fullBit(oldp+1420,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__unnamedblk1__DOT__do_deq));
    bufp->fullBit(oldp+1421,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__R0_addr));
    bufp->fullBit(oldp+1422,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__W0_addr));
    bufp->fullBit(oldp+1423,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wready));
    bufp->fullBit(oldp+1424,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_wvalid));
    bufp->fullBit(oldp+1425,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_wready));
    bufp->fullBit(oldp+1426,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_wvalid));
    bufp->fullBit(oldp+1427,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1428,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1429,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__wrap));
    bufp->fullBit(oldp+1430,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__wrap_1));
    bufp->fullBit(oldp+1431,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__maybe_full));
    bufp->fullBit(oldp+1432,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__ptr_match));
    bufp->fullBit(oldp+1433,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__empty));
    bufp->fullBit(oldp+1434,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__full));
    bufp->fullBit(oldp+1435,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__unnamedblk1__DOT__do_deq));
    bufp->fullBit(oldp+1436,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__R0_addr));
    bufp->fullBit(oldp+1437,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__W0_addr));
    bufp->fullBit(oldp+1438,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awready));
    bufp->fullBit(oldp+1439,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awvalid));
    bufp->fullBit(oldp+1440,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_awready));
    bufp->fullBit(oldp+1441,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_awvalid));
    bufp->fullBit(oldp+1442,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1443,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1444,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__wrap));
    bufp->fullBit(oldp+1445,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__wrap_1));
    bufp->fullBit(oldp+1446,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__maybe_full));
    bufp->fullBit(oldp+1447,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__ptr_match));
    bufp->fullBit(oldp+1448,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__empty));
    bufp->fullBit(oldp+1449,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__full));
    bufp->fullBit(oldp+1450,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__unnamedblk1__DOT__do_deq));
    bufp->fullBit(oldp+1451,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__R0_addr));
    bufp->fullBit(oldp+1452,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__W0_addr));
    bufp->fullBit(oldp+1453,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arready));
    bufp->fullBit(oldp+1454,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arvalid));
    bufp->fullBit(oldp+1455,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_arready));
    bufp->fullBit(oldp+1456,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_arvalid));
    bufp->fullBit(oldp+1457,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_enq_ready));
    bufp->fullBit(oldp+1458,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_deq_valid));
    bufp->fullBit(oldp+1459,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__wrap));
    bufp->fullBit(oldp+1460,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__wrap_1));
    bufp->fullBit(oldp+1461,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__maybe_full));
    bufp->fullBit(oldp+1462,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__ptr_match));
    bufp->fullBit(oldp+1463,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__empty));
    bufp->fullBit(oldp+1464,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__full));
    bufp->fullBit(oldp+1465,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__unnamedblk1__DOT__do_deq));
    bufp->fullBit(oldp+1466,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__R0_addr));
    bufp->fullBit(oldp+1467,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__W0_addr));
    bufp->fullIData(oldp+1468,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__rdata),32);
    bufp->fullIData(oldp+1469,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__data_bswap),32);
    bufp->fullIData(oldp+1470,(vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__data),32);
    bufp->fullBit(oldp+1471,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__srx_pad));
    bufp->fullBit(oldp+1472,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__sync_dat_o));
    bufp->fullBit(oldp+1473,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__i_uart_sync_flops.__PVT__flop_0));
    bufp->fullSData(oldp+1474,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_out),16);
    bufp->fullCData(oldp+1475,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_0),8);
    bufp->fullCData(oldp+1476,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_1),8);
    bufp->fullCData(oldp+1477,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_2),8);
    bufp->fullCData(oldp+1478,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_3),8);
    bufp->fullCData(oldp+1479,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_4),8);
    bufp->fullCData(oldp+1480,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_5),8);
    bufp->fullCData(oldp+1481,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_6),8);
    bufp->fullCData(oldp+1482,(vlSymsp->TOP__ysyxSoCFull.externalPins_gpio_seg_7),8);
    bufp->fullSData(oldp+1483,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_out),16);
    bufp->fullCData(oldp+1484,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_0),8);
    bufp->fullCData(oldp+1485,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_1),8);
    bufp->fullCData(oldp+1486,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_2),8);
    bufp->fullCData(oldp+1487,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_3),8);
    bufp->fullCData(oldp+1488,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_4),8);
    bufp->fullCData(oldp+1489,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_5),8);
    bufp->fullCData(oldp+1490,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_6),8);
    bufp->fullCData(oldp+1491,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__gpio_seg_7),8);
    bufp->fullBit(oldp+1492,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_pready));
    bufp->fullBit(oldp+1493,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_pslverr));
    bufp->fullIData(oldp+1494,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_prdata),32);
    bufp->fullBit(oldp+1495,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_pready));
    bufp->fullBit(oldp+1496,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_pslverr));
    bufp->fullIData(oldp+1497,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_prdata),32);
    bufp->fullSData(oldp+1498,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_out),16);
    bufp->fullCData(oldp+1499,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_0),8);
    bufp->fullCData(oldp+1500,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_1),8);
    bufp->fullCData(oldp+1501,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_2),8);
    bufp->fullCData(oldp+1502,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_3),8);
    bufp->fullCData(oldp+1503,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_4),8);
    bufp->fullCData(oldp+1504,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_5),8);
    bufp->fullCData(oldp+1505,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_6),8);
    bufp->fullCData(oldp+1506,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__gpio_bundle_seg_7),8);
    bufp->fullBit(oldp+1507,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pready));
    bufp->fullIData(oldp+1508,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_prdata),32);
    bufp->fullBit(oldp+1509,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pslverr));
    bufp->fullSData(oldp+1510,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_out),16);
    bufp->fullCData(oldp+1511,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_0),8);
    bufp->fullCData(oldp+1512,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_1),8);
    bufp->fullCData(oldp+1513,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_2),8);
    bufp->fullCData(oldp+1514,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_3),8);
    bufp->fullCData(oldp+1515,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_4),8);
    bufp->fullCData(oldp+1516,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_5),8);
    bufp->fullCData(oldp+1517,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_6),8);
    bufp->fullCData(oldp+1518,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__gpio_seg_7),8);
    bufp->fullSData(oldp+1519,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__led_reg),16);
    bufp->fullIData(oldp+1520,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__seg_reg),32);
    bufp->fullBit(oldp+1521,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__pready_reg));
    bufp->fullIData(oldp+1522,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__prdata_reg),32);
    bufp->fullBit(oldp+1523,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__pslverr_reg));
    bufp->fullBit(oldp+1524,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rf_push_pulse));
    bufp->fullBit(oldp+1525,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__push));
    bufp->fullSData(oldp+1526,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_in),11);
    bufp->fullBit(oldp+1527,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__we));
    bufp->fullCData(oldp+1528,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__di),8);
    bufp->fullBit(oldp+1529,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__cts_c));
    bufp->fullBit(oldp+1530,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dsr_c));
    bufp->fullBit(oldp+1531,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ri_c));
    bufp->fullBit(oldp+1532,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__dcd_c));
    bufp->fullCData(oldp+1533,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__lcr),8);
    bufp->fullBit(oldp+1534,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__enable));
    bufp->fullBit(oldp+1535,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__push));
    bufp->fullBit(oldp+1536,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__fifo_reset));
    bufp->fullBit(oldp+1537,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__pop));
    bufp->fullBit(oldp+1538,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__fifo_reset));
    bufp->fullBit(oldp+1539,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__we));
    bufp->fullCData(oldp+1540,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_data_out),8);
    bufp->fullCData(oldp+1541,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__data_out),8);
    bufp->fullCData(oldp+1542,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__dpo),8);
    bufp->fullBit(oldp+1543,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__tip));
    bufp->fullBit(oldp+1544,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__last_bit));
    bufp->fullBit(oldp+1545,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__enable));
    bufp->fullBit(oldp+1546,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__clgen.__PVT__last_clk));
    bufp->fullBit(oldp+1547,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__ss));
    bufp->fullBit(oldp+1548,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__reset));
    bufp->fullBit(oldp+1549,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__ss));
    bufp->fullBit(oldp+1550,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__reset));
    bufp->fullCData(oldp+1551,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__spi_ss),8);
    bufp->fullCData(oldp+1552,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__spi_bundle_ss),8);
    bufp->fullCData(oldp+1553,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_ss),8);
    bufp->fullCData(oldp+1554,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__ss_pad_o),8);
    bufp->fullCData(oldp+1555,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tx_bit_pos),8);
    bufp->fullCData(oldp+1556,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_bit_pos),8);
    bufp->fullBit(oldp+1557,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__cke));
    bufp->fullSData(oldp+1558,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__a),13);
    bufp->fullCData(oldp+1559,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__ba),2);
    bufp->fullCData(oldp+1560,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__dqm),2);
    bufp->fullBit(oldp+1561,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__cke));
    bufp->fullSData(oldp+1562,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__a),13);
    bufp->fullCData(oldp+1563,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__ba),2);
    bufp->fullCData(oldp+1564,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__dqm),2);
    bufp->fullBit(oldp+1565,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__cke));
    bufp->fullSData(oldp+1566,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__a),13);
    bufp->fullCData(oldp+1567,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__ba),2);
    bufp->fullCData(oldp+1568,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__dqm),2);
    bufp->fullBit(oldp+1569,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__cke));
    bufp->fullSData(oldp+1570,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__a),13);
    bufp->fullCData(oldp+1571,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__ba),2);
    bufp->fullCData(oldp+1572,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__dqm),2);
    bufp->fullBit(oldp+1573,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_pready));
    bufp->fullBit(oldp+1574,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_pready));
    bufp->fullBit(oldp+1575,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_pready));
    bufp->fullBit(oldp+1576,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__req_accept));
    bufp->fullSData(oldp+1577,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__dq),16);
    bufp->fullSData(oldp+1578,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__dq),16);
    bufp->fullSData(oldp+1579,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_dq0),16);
    bufp->fullSData(oldp+1580,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_dq0),16);
    bufp->fullSData(oldp+1581,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_dq0),16);
    bufp->fullSData(oldp+1582,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_dq1),16);
    bufp->fullSData(oldp+1583,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__dq),16);
    bufp->fullSData(oldp+1584,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__dq),16);
    bufp->fullSData(oldp+1585,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_dq1),16);
    bufp->fullSData(oldp+1586,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_dq1),16);
    bufp->fullCData(oldp+1587,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_mask),3);
    bufp->fullBit(oldp+1588,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_r));
    bufp->fullBit(oldp+1589,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_sign_ext));
    bufp->fullBit(oldp+1590,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_w));
    bufp->fullSData(oldp+1591,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_addr),12);
    bufp->fullIData(oldp+1592,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__epc),32);
    bufp->fullBit(oldp+1593,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_wen));
    bufp->fullBit(oldp+1594,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__or_op));
    bufp->fullCData(oldp+1595,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__waddr),5);
    bufp->fullBit(oldp+1596,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__wen));
    bufp->fullBit(oldp+1597,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__wb_sel));
    bufp->fullBit(oldp+1598,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__csr_wen));
    bufp->fullBit(oldp+1599,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_sck));
    bufp->fullCData(oldp+1600,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_dout),4);
    bufp->fullBit(oldp+1601,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_doe));
    bufp->fullBit(oldp+1602,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_done));
    bufp->fullBit(oldp+1603,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__done));
    bufp->fullBit(oldp+1604,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__sck));
    bufp->fullCData(oldp+1605,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__dout),4);
    bufp->fullBit(oldp+1606,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__douten));
    bufp->fullCData(oldp+1607,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__counter),8);
    bufp->fullCData(oldp+1608,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__data_offset),8);
    bufp->fullCData(oldp+1609,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__byte_index),2);
    bufp->fullCData(oldp+1610,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__state),2);
    bufp->fullBit(oldp+1611,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mi_ce_n));
    bufp->fullBit(oldp+1612,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mi_doe));
    bufp->fullBit(oldp+1613,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_wready));
    bufp->fullBit(oldp+1614,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_wready));
    bufp->fullCData(oldp+1615,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_wready),2);
    bufp->fullCData(oldp+1616,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_wready),2);
    bufp->fullBit(oldp+1617,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__wready));
    bufp->fullBit(oldp+1618,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__wready));
    bufp->fullCData(oldp+1619,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_arvalid),2);
    bufp->fullCData(oldp+1620,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_rready),2);
    bufp->fullQData(oldp+1621,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_araddr),64);
    bufp->fullCData(oldp+1623,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_arvalid),2);
    bufp->fullQData(oldp+1624,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_araddr),64);
    bufp->fullCData(oldp+1626,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_rready),2);
    bufp->fullBit(oldp+1627,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr2));
    bufp->fullBit(oldp+1628,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr3));
    bufp->fullBit(oldp+1629,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr4));
    bufp->fullSData(oldp+1630,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rf_data_out),11);
    bufp->fullSData(oldp+1631,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__rf_data_out),11);
    bufp->fullSData(oldp+1632,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data_out),11);
    bufp->fullCData(oldp+1633,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx.__PVT__data8_out),8);
    bufp->fullCData(oldp+1634,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver__fifo_rx__rfifo.__PVT__dpo),8);
    bufp->fullBit(oldp+1635,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_arready));
    bufp->fullBit(oldp+1636,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_arready));
    bufp->fullCData(oldp+1637,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_arready),2);
    bufp->fullCData(oldp+1638,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_arready),2);
    bufp->fullBit(oldp+1639,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__arready));
    bufp->fullBit(oldp+1640,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__arready));
    bufp->fullBit(oldp+1641,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_awrready));
    bufp->fullBit(oldp+1642,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_awready));
    bufp->fullCData(oldp+1643,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_awready),2);
    bufp->fullCData(oldp+1644,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_awready),2);
    bufp->fullBit(oldp+1645,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__awready));
    bufp->fullBit(oldp+1646,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__awready));
    bufp->fullCData(oldp+1647,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_awvalid),2);
    bufp->fullCData(oldp+1648,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_wvalid),2);
    bufp->fullCData(oldp+1649,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_bready),2);
    bufp->fullQData(oldp+1650,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_awaddr),64);
    bufp->fullQData(oldp+1652,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_wdata),64);
    bufp->fullCData(oldp+1654,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_wstrb),8);
    bufp->fullCData(oldp+1655,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_awvalid),2);
    bufp->fullQData(oldp+1656,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_awaddr),64);
    bufp->fullCData(oldp+1658,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_wvalid),2);
    bufp->fullQData(oldp+1659,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_wdata),64);
    bufp->fullCData(oldp+1661,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_wstrb),8);
    bufp->fullCData(oldp+1662,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_bready),2);
    bufp->fullIData(oldp+1663,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__w_from_mem),32);
    bufp->fullIData(oldp+1664,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__npc),32);
    bufp->fullIData(oldp+1665,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__rs1),32);
    bufp->fullIData(oldp+1666,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__rs2),32);
    bufp->fullIData(oldp+1667,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__reg_x),32);
    bufp->fullIData(oldp+1668,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__exu_out),32);
    bufp->fullBit(oldp+1669,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__br_done));
    bufp->fullBit(oldp+1670,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ebreak_done));
    bufp->fullBit(oldp+1671,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__branch));
    bufp->fullBit(oldp+1672,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ecall));
    bufp->fullBit(oldp+1673,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mret));
    bufp->fullIData(oldp+1674,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__rs1),32);
    bufp->fullIData(oldp+1675,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__rs2),32);
    bufp->fullIData(oldp+1676,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__exu_out),32);
    bufp->fullBit(oldp+1677,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__br_done));
    bufp->fullIData(oldp+1678,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__npc),32);
    bufp->fullCData(oldp+1679,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__alu_type),4);
    bufp->fullIData(oldp+1680,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__alu_p1),32);
    bufp->fullIData(oldp+1681,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__alu_p2),32);
    bufp->fullIData(oldp+1682,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__alu_out),32);
    bufp->fullIData(oldp+1683,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__rdata_x),32);
    bufp->fullBit(oldp+1684,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__ecall));
    bufp->fullBit(oldp+1685,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__mret));
    bufp->fullBit(oldp+1686,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_idu.__PVT__ebreak_done));
    bufp->fullBit(oldp+1687,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__branch));
    bufp->fullBit(oldp+1688,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__ecall));
    bufp->fullBit(oldp+1689,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__mret));
    bufp->fullIData(oldp+1690,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__npc),32);
    bufp->fullIData(oldp+1691,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_addr),32);
    bufp->fullIData(oldp+1692,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__mem_wdata),32);
    bufp->fullIData(oldp+1693,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_wdata),32);
    bufp->fullBit(oldp+1694,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__ecall));
    bufp->fullIData(oldp+1695,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__w_from_exu),32);
    bufp->fullIData(oldp+1696,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rdata1),32);
    bufp->fullIData(oldp+1697,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rdata2),32);
    bufp->fullIData(oldp+1698,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__rdata_x),32);
    bufp->fullCData(oldp+1699,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__alu_type),4);
    bufp->fullIData(oldp+1700,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__alu_p1),32);
    bufp->fullIData(oldp+1701,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__alu_p2),32);
    bufp->fullIData(oldp+1702,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__alu_out),32);
    bufp->fullIData(oldp+1703,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__add_out),32);
    bufp->fullIData(oldp+1704,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__logic_out),32);
    bufp->fullIData(oldp+1705,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__shift_out),32);
    bufp->fullIData(oldp+1706,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__cmp_out),32);
    bufp->fullBit(oldp+1707,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__add_carry));
    bufp->fullIData(oldp+1708,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder.__PVT__a),32);
    bufp->fullIData(oldp+1709,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder.__PVT__b),32);
    bufp->fullIData(oldp+1710,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder.__PVT__sum),32);
    bufp->fullBit(oldp+1711,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__my_adder.__PVT__carry));
    bufp->fullCData(oldp+1712,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__shift_type),4);
    bufp->fullIData(oldp+1713,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__shift_input),32);
    bufp->fullIData(oldp+1714,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__shift_count),32);
    bufp->fullIData(oldp+1715,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__shift_output),32);
    bufp->fullBit(oldp+1716,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__sign_bit));
    bufp->fullIData(oldp+1717,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__sign_extension),32);
    bufp->fullIData(oldp+1718,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__right_shift),32);
    bufp->fullIData(oldp+1719,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_shifter.__PVT__sign_padded),32);
    bufp->fullCData(oldp+1720,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer.__PVT__logic_type),4);
    bufp->fullIData(oldp+1721,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer.__PVT__a),32);
    bufp->fullIData(oldp+1722,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer.__PVT__b),32);
    bufp->fullIData(oldp+1723,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_logicer.__PVT__logic_out),32);
    bufp->fullCData(oldp+1724,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator.__PVT__cmp_type),4);
    bufp->fullIData(oldp+1725,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator.__PVT__a),32);
    bufp->fullIData(oldp+1726,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator.__PVT__b),32);
    bufp->fullIData(oldp+1727,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator.__PVT__cmp_out),32);
    bufp->fullQData(oldp+1728,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator.__PVT__diff),33);
    bufp->fullBit(oldp+1730,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu__u_comparator.__PVT__cmp_imter));
    bufp->fullCData(oldp+1731,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_bid),4);
    bufp->fullCData(oldp+1732,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_bresp),2);
    bufp->fullCData(oldp+1733,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_bid),4);
    bufp->fullCData(oldp+1734,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_bresp),2);
    bufp->fullCData(oldp+1735,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_deq_bits_id),4);
    bufp->fullCData(oldp+1736,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_deq_bits_resp),2);
    bufp->fullCData(oldp+1737,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__R0_data),6);
    bufp->fullCData(oldp+1738,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_rid),4);
    bufp->fullIData(oldp+1739,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_rdata),32);
    bufp->fullCData(oldp+1740,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_rresp),2);
    bufp->fullBit(oldp+1741,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_rlast));
    bufp->fullCData(oldp+1742,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_rid),4);
    bufp->fullIData(oldp+1743,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_rdata),32);
    bufp->fullCData(oldp+1744,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_rresp),2);
    bufp->fullBit(oldp+1745,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_rlast));
    bufp->fullCData(oldp+1746,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_deq_bits_id),4);
    bufp->fullIData(oldp+1747,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_deq_bits_data),32);
    bufp->fullCData(oldp+1748,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_deq_bits_resp),2);
    bufp->fullBit(oldp+1749,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_deq_bits_last));
    bufp->fullQData(oldp+1750,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__R0_data),39);
    bufp->fullIData(oldp+1752,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_wdata),32);
    bufp->fullCData(oldp+1753,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_wstrb),4);
    bufp->fullIData(oldp+1754,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_wdata),32);
    bufp->fullCData(oldp+1755,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_wstrb),4);
    bufp->fullIData(oldp+1756,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_deq_bits_data),32);
    bufp->fullCData(oldp+1757,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_deq_bits_strb),4);
    bufp->fullQData(oldp+1758,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__R0_data),36);
    bufp->fullCData(oldp+1760,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awid),4);
    bufp->fullIData(oldp+1761,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awaddr),32);
    bufp->fullCData(oldp+1762,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awlen),8);
    bufp->fullCData(oldp+1763,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awsize),3);
    bufp->fullCData(oldp+1764,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_awid),4);
    bufp->fullIData(oldp+1765,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_awaddr),32);
    bufp->fullCData(oldp+1766,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_awlen),8);
    bufp->fullCData(oldp+1767,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_awsize),3);
    bufp->fullCData(oldp+1768,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_deq_bits_id),4);
    bufp->fullIData(oldp+1769,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_deq_bits_addr),32);
    bufp->fullCData(oldp+1770,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_deq_bits_len),8);
    bufp->fullCData(oldp+1771,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_deq_bits_size),3);
    bufp->fullQData(oldp+1772,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__R0_data),47);
    bufp->fullCData(oldp+1774,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arid),4);
    bufp->fullIData(oldp+1775,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_araddr),32);
    bufp->fullCData(oldp+1776,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arlen),8);
    bufp->fullCData(oldp+1777,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arsize),3);
    bufp->fullCData(oldp+1778,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_arid),4);
    bufp->fullIData(oldp+1779,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_araddr),32);
    bufp->fullCData(oldp+1780,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_arlen),8);
    bufp->fullCData(oldp+1781,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_arsize),3);
    bufp->fullCData(oldp+1782,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_deq_bits_id),4);
    bufp->fullIData(oldp+1783,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_deq_bits_addr),32);
    bufp->fullCData(oldp+1784,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_deq_bits_len),8);
    bufp->fullCData(oldp+1785,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_deq_bits_size),3);
    bufp->fullQData(oldp+1786,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__R0_data),47);
    bufp->fullBit(oldp+1788,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_arready));
    bufp->fullBit(oldp+1789,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__accept_read));
    bufp->fullBit(oldp+1790,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_arready));
    bufp->fullBit(oldp+1791,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_deq_ready));
    bufp->fullCData(oldp+1792,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arid),4);
    bufp->fullCData(oldp+1793,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arsize),3);
    bufp->fullCData(oldp+1794,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arburst),2);
    bufp->fullCData(oldp+1795,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_arid),4);
    bufp->fullCData(oldp+1796,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_arid),4);
    bufp->fullCData(oldp+1797,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arid),4);
    bufp->fullCData(oldp+1798,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arsize),3);
    bufp->fullCData(oldp+1799,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arburst),2);
    bufp->fullSData(oldp+1800,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__arSel),16);
    bufp->fullCData(oldp+1801,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_arid),4);
    bufp->fullCData(oldp+1802,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_arid),4);
    bufp->fullCData(oldp+1803,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_arid),4);
    bufp->fullCData(oldp+1804,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_arsize),3);
    bufp->fullCData(oldp+1805,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_arburst),2);
    bufp->fullCData(oldp+1806,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arid),4);
    bufp->fullCData(oldp+1807,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arsize),3);
    bufp->fullCData(oldp+1808,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arburst),2);
    bufp->fullCData(oldp+1809,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arid),4);
    bufp->fullCData(oldp+1810,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arsize),3);
    bufp->fullCData(oldp+1811,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arburst),2);
    bufp->fullCData(oldp+1812,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_arid),4);
    bufp->fullCData(oldp+1813,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_arsize),3);
    bufp->fullCData(oldp+1814,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_arburst),2);
    bufp->fullCData(oldp+1815,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_enq_bits_id),4);
    bufp->fullCData(oldp+1816,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_enq_bits_size),3);
    bufp->fullCData(oldp+1817,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_enq_bits_burst),2);
    bufp->fullCData(oldp+1818,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_id),4);
    bufp->fullCData(oldp+1819,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_len),8);
    bufp->fullCData(oldp+1820,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_size),3);
    bufp->fullCData(oldp+1821,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_burst),2);
    bufp->fullCData(oldp+1822,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awid),4);
    bufp->fullCData(oldp+1823,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awsize),3);
    bufp->fullCData(oldp+1824,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awburst),2);
    bufp->fullCData(oldp+1825,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awid),4);
    bufp->fullCData(oldp+1826,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awid),4);
    bufp->fullCData(oldp+1827,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awsize),3);
    bufp->fullCData(oldp+1828,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awburst),2);
    bufp->fullSData(oldp+1829,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awSel),16);
    bufp->fullCData(oldp+1830,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_awid),4);
    bufp->fullCData(oldp+1831,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_awid),4);
    bufp->fullCData(oldp+1832,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_awsize),3);
    bufp->fullCData(oldp+1833,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_awburst),2);
    bufp->fullCData(oldp+1834,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awid),4);
    bufp->fullCData(oldp+1835,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awsize),3);
    bufp->fullCData(oldp+1836,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awburst),2);
    bufp->fullCData(oldp+1837,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awid),4);
    bufp->fullCData(oldp+1838,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awsize),3);
    bufp->fullCData(oldp+1839,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awburst),2);
    bufp->fullCData(oldp+1840,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awid),4);
    bufp->fullCData(oldp+1841,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awsize),3);
    bufp->fullCData(oldp+1842,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awburst),2);
    bufp->fullCData(oldp+1843,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_enq_bits_id),4);
    bufp->fullCData(oldp+1844,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_enq_bits_size),3);
    bufp->fullCData(oldp+1845,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_enq_bits_burst),2);
    bufp->fullCData(oldp+1846,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_id),4);
    bufp->fullCData(oldp+1847,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_len),8);
    bufp->fullCData(oldp+1848,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_size),3);
    bufp->fullCData(oldp+1849,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_burst),2);
    bufp->fullBit(oldp+1850,(vlSymsp->TOP__ysyxSoCFull.externalPins_uart_tx));
    bufp->fullBit(oldp+1851,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__uart_tx));
    bufp->fullBit(oldp+1852,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__uart_tx));
    bufp->fullBit(oldp+1853,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__uart_tx));
    bufp->fullBit(oldp+1854,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__stx_pad_o));
    bufp->fullBit(oldp+1855,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__serial_out));
    bufp->fullBit(oldp+1856,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__stx_pad_o));
    bufp->fullBit(oldp+1857,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_arvalid));
    bufp->fullIData(oldp+1858,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_araddr),32);
    bufp->fullBit(oldp+1859,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_rready));
    bufp->fullBit(oldp+1860,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_arvalid));
    bufp->fullIData(oldp+1861,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_araddr),32);
    bufp->fullBit(oldp+1862,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_rready));
    bufp->fullBit(oldp+1863,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rready));
    bufp->fullBit(oldp+1864,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_arvalid));
    bufp->fullIData(oldp+1865,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_araddr),32);
    bufp->fullBit(oldp+1866,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_rready));
    bufp->fullBit(oldp+1867,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_rready));
    bufp->fullBit(oldp+1868,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_rready));
    bufp->fullBit(oldp+1869,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_arvalid));
    bufp->fullIData(oldp+1870,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_araddr),32);
    bufp->fullBit(oldp+1871,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rready));
    bufp->fullBit(oldp+1872,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_rready));
    bufp->fullBit(oldp+1873,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_arvalid));
    bufp->fullIData(oldp+1874,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_araddr),32);
    bufp->fullBit(oldp+1875,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rready));
    bufp->fullBit(oldp+1876,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_arvalid));
    bufp->fullBit(oldp+1877,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_rready));
    bufp->fullIData(oldp+1878,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_araddr),32);
    bufp->fullBit(oldp+1879,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_valid));
    bufp->fullIData(oldp+1880,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_enq_bits_addr),32);
    bufp->fullBit(oldp+1881,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_arvalid));
    bufp->fullIData(oldp+1882,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_araddr),32);
    bufp->fullBit(oldp+1883,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_rready));
    bufp->fullBit(oldp+1884,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__ar_grant_next));
    bufp->fullIData(oldp+1885,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__ar_grant_i),32);
    bufp->fullBit(oldp+1886,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_awvalid));
    bufp->fullIData(oldp+1887,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_awaddr),32);
    bufp->fullBit(oldp+1888,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_wvalid));
    bufp->fullIData(oldp+1889,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_wdata),32);
    bufp->fullCData(oldp+1890,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_wstrb),4);
    bufp->fullBit(oldp+1891,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_bready));
    bufp->fullBit(oldp+1892,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_awvalid));
    bufp->fullIData(oldp+1893,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_awaddr),32);
    bufp->fullBit(oldp+1894,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_wvalid));
    bufp->fullIData(oldp+1895,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_wdata),32);
    bufp->fullCData(oldp+1896,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_wstrb),4);
    bufp->fullBit(oldp+1897,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_bready));
    bufp->fullBit(oldp+1898,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_awvalid));
    bufp->fullIData(oldp+1899,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_awaddr),32);
    bufp->fullBit(oldp+1900,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_wvalid));
    bufp->fullIData(oldp+1901,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_wdata),32);
    bufp->fullCData(oldp+1902,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_wstrb),4);
    bufp->fullBit(oldp+1903,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_bready));
    bufp->fullBit(oldp+1904,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_awvalid));
    bufp->fullIData(oldp+1905,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_awaddr),32);
    bufp->fullBit(oldp+1906,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_wvalid));
    bufp->fullIData(oldp+1907,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_wdata),32);
    bufp->fullCData(oldp+1908,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_wstrb),4);
    bufp->fullBit(oldp+1909,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bready));
    bufp->fullBit(oldp+1910,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awvalid));
    bufp->fullIData(oldp+1911,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_awaddr),32);
    bufp->fullBit(oldp+1912,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wvalid));
    bufp->fullIData(oldp+1913,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wdata),32);
    bufp->fullCData(oldp+1914,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_wstrb),4);
    bufp->fullBit(oldp+1915,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_bready));
    bufp->fullBit(oldp+1916,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_awvalid));
    bufp->fullBit(oldp+1917,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_wvalid));
    bufp->fullBit(oldp+1918,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_bready));
    bufp->fullIData(oldp+1919,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_awaddr),32);
    bufp->fullIData(oldp+1920,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_wdata),32);
    bufp->fullCData(oldp+1921,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_wstrb),4);
    bufp->fullBit(oldp+1922,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_valid));
    bufp->fullIData(oldp+1923,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_enq_bits_addr),32);
    bufp->fullBit(oldp+1924,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_valid));
    bufp->fullIData(oldp+1925,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_bits_data),32);
    bufp->fullCData(oldp+1926,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_enq_bits_strb),4);
    bufp->fullBit(oldp+1927,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_awvalid));
    bufp->fullIData(oldp+1928,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_awaddr),32);
    bufp->fullBit(oldp+1929,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_wvalid));
    bufp->fullIData(oldp+1930,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_wdata),32);
    bufp->fullCData(oldp+1931,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_wstrb),4);
    bufp->fullBit(oldp+1932,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_bready));
    bufp->fullBit(oldp+1933,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__aw_grant_next));
    bufp->fullIData(oldp+1934,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__aw_grant_i),32);
    bufp->fullIData(oldp+1935,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__csr_rdata),32);
    bufp->fullBit(oldp+1936,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__csr_r_done));
    bufp->fullIData(oldp+1937,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__mtvec),32);
    bufp->fullIData(oldp+1938,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__mepc),32);
    bufp->fullIData(oldp+1939,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_rdata),32);
    bufp->fullBit(oldp+1940,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__csr_r_done));
    bufp->fullIData(oldp+1941,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__w_from_csr),32);
    bufp->fullBit(oldp+1942,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bvalid));
    bufp->fullBit(oldp+1943,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_bvalid));
    bufp->fullCData(oldp+1944,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_unready_1),6);
    bufp->fullCData(oldp+1945,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys_1),3);
    bufp->fullBit(oldp+1946,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_4_0));
    bufp->fullBit(oldp+1947,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_4_2));
    bufp->fullBit(oldp+1948,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_4_0));
    bufp->fullBit(oldp+1949,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_4_2));
    bufp->fullBit(oldp+1950,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_bvalid));
    bufp->fullBit(oldp+1951,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_bvalid));
    bufp->fullBit(oldp+1952,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bvalid));
    bufp->fullBit(oldp+1953,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_rvalid));
    bufp->fullBit(oldp+1954,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_rvalid));
    bufp->fullBit(oldp+1955,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rvalid));
    bufp->fullBit(oldp+1956,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_rvalid));
    bufp->fullCData(oldp+1957,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_unready),6);
    bufp->fullCData(oldp+1958,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_readys),3);
    bufp->fullBit(oldp+1959,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__prefixOR_1));
    bufp->fullBit(oldp+1960,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_3_1));
    bufp->fullBit(oldp+1961,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__winner_3_2));
    bufp->fullBit(oldp+1962,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_0));
    bufp->fullBit(oldp+1963,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_1));
    bufp->fullBit(oldp+1964,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__muxState_3_2));
    bufp->fullBit(oldp+1965,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_rvalid));
    bufp->fullBit(oldp+1966,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_rvalid));
    bufp->fullBit(oldp+1967,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_rvalid));
    bufp->fullBit(oldp+1968,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rvalid));
    bufp->fullBit(oldp+1969,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_rvalid));
    bufp->fullBit(oldp+1970,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rvalid));
    bufp->fullBit(oldp+1971,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_rvalid));
    bufp->fullBit(oldp+1972,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_rvalid));
    bufp->fullBit(oldp+1973,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_psel));
    bufp->fullBit(oldp+1974,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_pwrite));
    bufp->fullBit(oldp+1975,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_psel));
    bufp->fullBit(oldp+1976,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_pwrite));
    bufp->fullBit(oldp+1977,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_psel));
    bufp->fullBit(oldp+1978,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pwrite));
    bufp->fullBit(oldp+1979,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_pwrite));
    bufp->fullBit(oldp+1980,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_pwrite));
    bufp->fullBit(oldp+1981,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_pwrite));
    bufp->fullBit(oldp+1982,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_pwrite));
    bufp->fullBit(oldp+1983,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_pwrite));
    bufp->fullBit(oldp+1984,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_pwrite));
    bufp->fullBit(oldp+1985,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_pwrite));
    bufp->fullBit(oldp+1986,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_pwrite));
    bufp->fullBit(oldp+1987,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_pwrite));
    bufp->fullBit(oldp+1988,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_pwrite));
    bufp->fullBit(oldp+1989,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_pwrite));
    bufp->fullBit(oldp+1990,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_pwrite));
    bufp->fullBit(oldp+1991,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_pwrite));
    bufp->fullBit(oldp+1992,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_pwrite));
    bufp->fullBit(oldp+1993,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_awready));
    bufp->fullBit(oldp+1994,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_wready));
    bufp->fullBit(oldp+1995,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_psel));
    bufp->fullBit(oldp+1996,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwrite));
    bufp->fullBit(oldp+1997,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__accept_write));
    bufp->fullBit(oldp+1998,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__is_write));
    bufp->fullBit(oldp+1999,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_awready));
    bufp->fullBit(oldp+2000,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_wready));
    bufp->fullBit(oldp+2001,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_pwrite));
    bufp->fullBit(oldp+2002,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_pwrite));
    bufp->fullBit(oldp+2003,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_pwrite));
    bufp->fullBit(oldp+2004,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pwrite));
    bufp->fullBit(oldp+2005,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_pwrite));
    bufp->fullBit(oldp+2006,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pwrite));
    bufp->fullBit(oldp+2007,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_pwrite));
    bufp->fullBit(oldp+2008,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2009,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2010,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pwrite));
    bufp->fullBit(oldp+2011,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__we_i));
    bufp->fullBit(oldp+2012,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arecho_real_last));
    bufp->fullBit(oldp+2013,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_arecho_real_last));
    bufp->fullCData(oldp+2014,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len),8);
    bufp->fullBit(oldp+2015,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2016,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2017,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2018,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2019,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2020,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2021,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2022,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2023,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2024,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2025,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2026,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2027,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2028,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2029,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2030,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2031,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awecho_real_last));
    bufp->fullBit(oldp+2032,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awecho_real_last));
    bufp->fullCData(oldp+2033,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__len_1),8);
    bufp->fullBit(oldp+2034,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2035,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2036,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2037,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2038,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2039,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2040,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2041,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2042,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2043,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2044,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2045,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2046,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2047,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2048,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2049,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__io_enq_bits_real_last));
    bufp->fullBit(oldp+2050,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__spi_miso));
    bufp->fullBit(oldp+2051,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__spi_bundle_miso));
    bufp->fullBit(oldp+2052,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__spi_miso));
    bufp->fullBit(oldp+2053,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__miso_pad_i));
    bufp->fullBit(oldp+2054,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__s_in));
    bufp->fullBit(oldp+2055,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arvalid));
    bufp->fullBit(oldp+2056,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_arvalid));
    bufp->fullBit(oldp+2057,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_valid));
    bufp->fullIData(oldp+2058,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_bits_addr),32);
    bufp->fullBit(oldp+2059,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_valid_0));
    bufp->fullIData(oldp+2060,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wdata),32);
    bufp->fullCData(oldp+2061,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wstrb),4);
    bufp->fullIData(oldp+2062,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_wdata),32);
    bufp->fullCData(oldp+2063,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_wstrb),4);
    bufp->fullIData(oldp+2064,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wdata),32);
    bufp->fullCData(oldp+2065,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wstrb),4);
    bufp->fullIData(oldp+2066,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_wdata),32);
    bufp->fullCData(oldp+2067,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_wstrb),4);
    bufp->fullIData(oldp+2068,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_wdata),32);
    bufp->fullCData(oldp+2069,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_wstrb),4);
    bufp->fullIData(oldp+2070,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_wdata),32);
    bufp->fullCData(oldp+2071,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_wstrb),4);
    bufp->fullIData(oldp+2072,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_wdata),32);
    bufp->fullCData(oldp+2073,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_wstrb),4);
    bufp->fullIData(oldp+2074,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wdata),32);
    bufp->fullCData(oldp+2075,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wstrb),4);
    bufp->fullIData(oldp+2076,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_data),32);
    bufp->fullCData(oldp+2077,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_mask),4);
    bufp->fullIData(oldp+2078,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_enq_bits_data),32);
    bufp->fullCData(oldp+2079,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_enq_bits_strb),4);
    bufp->fullBit(oldp+2080,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_valid));
    bufp->fullIData(oldp+2081,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_data),32);
    bufp->fullCData(oldp+2082,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_strb),4);
    bufp->fullBit(oldp+2083,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_valid_0));
    bufp->fullQData(oldp+2084,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__W0_data),36);
    bufp->fullBit(oldp+2086,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_valid));
    bufp->fullIData(oldp+2087,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_bits_addr),32);
    bufp->fullBit(oldp+2088,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_valid_0));
    bufp->fullCData(oldp+2089,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_bid),4);
    bufp->fullCData(oldp+2090,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_bid),4);
    bufp->fullCData(oldp+2091,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bid),4);
    bufp->fullCData(oldp+2092,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bresp),2);
    bufp->fullSData(oldp+2093,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__bSel),16);
    bufp->fullCData(oldp+2094,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_bid),4);
    bufp->fullCData(oldp+2095,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_bid),4);
    bufp->fullCData(oldp+2096,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_bresp),2);
    bufp->fullCData(oldp+2097,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_bid),4);
    bufp->fullCData(oldp+2098,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_bresp),2);
    bufp->fullCData(oldp+2099,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bid),4);
    bufp->fullCData(oldp+2100,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bid),4);
    bufp->fullCData(oldp+2101,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bresp),2);
    bufp->fullCData(oldp+2102,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_bid),4);
    bufp->fullBit(oldp+2103,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_arready));
    bufp->fullBit(oldp+2104,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rready));
    bufp->fullBit(oldp+2105,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_rready));
    bufp->fullBit(oldp+2106,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_rready));
    bufp->fullBit(oldp+2107,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_rready));
    bufp->fullBit(oldp+2108,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_arready));
    bufp->fullBit(oldp+2109,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_rready));
    bufp->fullBit(oldp+2110,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__nodeIn_arready));
    bufp->fullBit(oldp+2111,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_rready));
    bufp->fullBit(oldp+2112,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_deq_ready));
    bufp->fullCData(oldp+2113,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_rid),4);
    bufp->fullCData(oldp+2114,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_rresp),2);
    bufp->fullCData(oldp+2115,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_rid),4);
    bufp->fullCData(oldp+2116,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_rresp),2);
    bufp->fullCData(oldp+2117,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rid),4);
    bufp->fullCData(oldp+2118,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rresp),2);
    bufp->fullBit(oldp+2119,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rlast));
    bufp->fullSData(oldp+2120,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__rSel),16);
    bufp->fullCData(oldp+2121,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_rid),4);
    bufp->fullCData(oldp+2122,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_rresp),2);
    bufp->fullCData(oldp+2123,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_rid),4);
    bufp->fullCData(oldp+2124,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_rresp),2);
    bufp->fullBit(oldp+2125,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_rlast));
    bufp->fullCData(oldp+2126,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_rid),4);
    bufp->fullCData(oldp+2127,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_rresp),2);
    bufp->fullBit(oldp+2128,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_rlast));
    bufp->fullCData(oldp+2129,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rid),4);
    bufp->fullCData(oldp+2130,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rresp),2);
    bufp->fullCData(oldp+2131,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_rid),4);
    bufp->fullCData(oldp+2132,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_rresp),2);
    bufp->fullBit(oldp+2133,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_rlast));
    bufp->fullCData(oldp+2134,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rresp),2);
    bufp->fullCData(oldp+2135,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rid),4);
    bufp->fullBit(oldp+2136,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_rvalid));
    bufp->fullBit(oldp+2137,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_rvalid));
    bufp->fullCData(oldp+2138,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_rvalid),2);
    bufp->fullCData(oldp+2139,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_rvalid),2);
    bufp->fullBit(oldp+2140,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__rvalid));
    bufp->fullBit(oldp+2141,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__rvalid));
    bufp->fullIData(oldp+2142,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_pwdata),32);
    bufp->fullCData(oldp+2143,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_pstrb),4);
    bufp->fullIData(oldp+2144,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_pwdata),32);
    bufp->fullCData(oldp+2145,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_pstrb),4);
    bufp->fullIData(oldp+2146,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pwdata),32);
    bufp->fullCData(oldp+2147,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pstrb),4);
    bufp->fullIData(oldp+2148,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_pwdata),32);
    bufp->fullCData(oldp+2149,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_pstrb),4);
    bufp->fullIData(oldp+2150,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_pwdata),32);
    bufp->fullCData(oldp+2151,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_pstrb),4);
    bufp->fullIData(oldp+2152,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_pwdata),32);
    bufp->fullCData(oldp+2153,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_pstrb),4);
    bufp->fullIData(oldp+2154,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_pwdata),32);
    bufp->fullCData(oldp+2155,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_pstrb),4);
    bufp->fullIData(oldp+2156,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_pwdata),32);
    bufp->fullCData(oldp+2157,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_pstrb),4);
    bufp->fullIData(oldp+2158,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_pwdata),32);
    bufp->fullCData(oldp+2159,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_pstrb),4);
    bufp->fullIData(oldp+2160,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_pwdata),32);
    bufp->fullCData(oldp+2161,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_pstrb),4);
    bufp->fullIData(oldp+2162,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_pwdata),32);
    bufp->fullCData(oldp+2163,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_pstrb),4);
    bufp->fullIData(oldp+2164,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_pwdata),32);
    bufp->fullCData(oldp+2165,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_pstrb),4);
    bufp->fullIData(oldp+2166,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_pwdata),32);
    bufp->fullCData(oldp+2167,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_pstrb),4);
    bufp->fullIData(oldp+2168,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_pwdata),32);
    bufp->fullCData(oldp+2169,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_pstrb),4);
    bufp->fullIData(oldp+2170,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_pwdata),32);
    bufp->fullCData(oldp+2171,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_pstrb),4);
    bufp->fullIData(oldp+2172,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_pwdata),32);
    bufp->fullCData(oldp+2173,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_pstrb),4);
    bufp->fullIData(oldp+2174,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_pwdata),32);
    bufp->fullCData(oldp+2175,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_pstrb),4);
    bufp->fullIData(oldp+2176,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pwdata),32);
    bufp->fullCData(oldp+2177,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pstrb),4);
    bufp->fullIData(oldp+2178,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_pwdata),32);
    bufp->fullCData(oldp+2179,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_pstrb),4);
    bufp->fullIData(oldp+2180,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_pwdata),32);
    bufp->fullCData(oldp+2181,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_pstrb),4);
    bufp->fullIData(oldp+2182,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_pwdata),32);
    bufp->fullCData(oldp+2183,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_pstrb),4);
    bufp->fullIData(oldp+2184,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pwdata),32);
    bufp->fullCData(oldp+2185,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pstrb),4);
    bufp->fullIData(oldp+2186,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_pwdata),32);
    bufp->fullCData(oldp+2187,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_pstrb),4);
    bufp->fullIData(oldp+2188,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pwdata),32);
    bufp->fullCData(oldp+2189,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_pstrb),4);
    bufp->fullIData(oldp+2190,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_pwdata),32);
    bufp->fullCData(oldp+2191,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_pstrb),4);
    bufp->fullIData(oldp+2192,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pwdata),32);
    bufp->fullCData(oldp+2193,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_pstrb),4);
    bufp->fullIData(oldp+2194,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__dat_i),32);
    bufp->fullCData(oldp+2195,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__sel_i),4);
    bufp->fullCData(oldp+2196,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__size),3);
    bufp->fullCData(oldp+2197,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__byte0),8);
    bufp->fullCData(oldp+2198,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__byte1),8);
    bufp->fullCData(oldp+2199,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__byte2),8);
    bufp->fullCData(oldp+2200,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__byte3),8);
    bufp->fullIData(oldp+2201,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wdata),32);
    bufp->fullIData(oldp+2202,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_write_data_i),32);
    bufp->fullIData(oldp+2203,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_write_data_w),32);
    bufp->fullIData(oldp+2204,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__line),32);
    bufp->fullCData(oldp+2205,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__size),3);
    bufp->fullCData(oldp+2206,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__FINAL_COUNT),8);
    bufp->fullIData(oldp+2207,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_paddr),32);
    bufp->fullIData(oldp+2208,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_paddr),32);
    bufp->fullIData(oldp+2209,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_paddr),32);
    bufp->fullBit(oldp+2210,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_psel));
    bufp->fullBit(oldp+2211,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_penable));
    bufp->fullIData(oldp+2212,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_6_paddr),32);
    bufp->fullBit(oldp+2213,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_psel));
    bufp->fullBit(oldp+2214,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_penable));
    bufp->fullIData(oldp+2215,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_5_paddr),30);
    bufp->fullBit(oldp+2216,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_psel));
    bufp->fullBit(oldp+2217,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_penable));
    bufp->fullIData(oldp+2218,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_4_paddr),29);
    bufp->fullBit(oldp+2219,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_psel));
    bufp->fullBit(oldp+2220,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_penable));
    bufp->fullIData(oldp+2221,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_3_paddr),29);
    bufp->fullBit(oldp+2222,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_psel));
    bufp->fullBit(oldp+2223,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_penable));
    bufp->fullIData(oldp+2224,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_paddr),32);
    bufp->fullBit(oldp+2225,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_psel));
    bufp->fullBit(oldp+2226,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_penable));
    bufp->fullIData(oldp+2227,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_paddr),29);
    bufp->fullBit(oldp+2228,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_pready));
    bufp->fullBit(oldp+2229,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_psel));
    bufp->fullBit(oldp+2230,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_penable));
    bufp->fullIData(oldp+2231,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_0_paddr),30);
    bufp->fullBit(oldp+2232,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_0));
    bufp->fullBit(oldp+2233,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_1));
    bufp->fullBit(oldp+2234,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_2));
    bufp->fullBit(oldp+2235,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_3));
    bufp->fullBit(oldp+2236,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_4));
    bufp->fullBit(oldp+2237,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_5));
    bufp->fullBit(oldp+2238,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__sel_6));
    bufp->fullBit(oldp+2239,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_psel));
    bufp->fullBit(oldp+2240,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_penable));
    bufp->fullIData(oldp+2241,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_paddr),29);
    bufp->fullBit(oldp+2242,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_pready));
    bufp->fullBit(oldp+2243,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_psel));
    bufp->fullBit(oldp+2244,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_penable));
    bufp->fullIData(oldp+2245,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio.__PVT__auto_in_paddr),29);
    bufp->fullBit(oldp+2246,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_psel));
    bufp->fullBit(oldp+2247,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_penable));
    bufp->fullIData(oldp+2248,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard.__PVT__auto_in_paddr),29);
    bufp->fullBit(oldp+2249,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_psel));
    bufp->fullBit(oldp+2250,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_penable));
    bufp->fullIData(oldp+2251,(vlSymsp->TOP__ysyxSoCFull__asic__lvga.__PVT__auto_in_paddr),30);
    bufp->fullBit(oldp+2252,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_psel));
    bufp->fullBit(oldp+2253,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_penable));
    bufp->fullIData(oldp+2254,(vlSymsp->TOP__ysyxSoCFull__asic__lspi.__PVT__auto_in_paddr),30);
    bufp->fullBit(oldp+2255,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_psel));
    bufp->fullBit(oldp+2256,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_penable));
    bufp->fullIData(oldp+2257,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_paddr),32);
    bufp->fullBit(oldp+2258,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_psel));
    bufp->fullBit(oldp+2259,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_penable));
    bufp->fullIData(oldp+2260,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__auto_in_paddr),32);
    bufp->fullIData(oldp+2261,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_paddr),32);
    bufp->fullIData(oldp+2262,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_paddr),32);
    bufp->fullBit(oldp+2263,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_psel));
    bufp->fullBit(oldp+2264,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_penable));
    bufp->fullIData(oldp+2265,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_paddr),32);
    bufp->fullBit(oldp+2266,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_psel));
    bufp->fullBit(oldp+2267,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__in_penable));
    bufp->fullIData(oldp+2268,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_paddr),32);
    bufp->fullBit(oldp+2269,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_psel));
    bufp->fullBit(oldp+2270,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi.__PVT__in_penable));
    bufp->fullIData(oldp+2271,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_paddr),32);
    bufp->fullBit(oldp+2272,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_psel));
    bufp->fullBit(oldp+2273,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_penable));
    bufp->fullBit(oldp+2274,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_psel));
    bufp->fullBit(oldp+2275,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_penable));
    bufp->fullBit(oldp+2276,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_pready));
    bufp->fullIData(oldp+2277,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_paddr),32);
    bufp->fullCData(oldp+2278,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_adr),3);
    bufp->fullIData(oldp+2279,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_paddr),32);
    bufp->fullBit(oldp+2280,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_psel));
    bufp->fullBit(oldp+2281,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__in_penable));
    bufp->fullBit(oldp+2282,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__apb_write));
    bufp->fullBit(oldp+2283,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__apb_read));
    bufp->fullBit(oldp+2284,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__addr_0x0));
    bufp->fullBit(oldp+2285,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__addr_0x4));
    bufp->fullBit(oldp+2286,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__addr_0x8));
    bufp->fullBit(oldp+2287,(vlSymsp->TOP__ysyxSoCFull__asic__lgpio__mgpio.__PVT__addr_0xc));
    bufp->fullIData(oldp+2288,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_paddr),32);
    bufp->fullBit(oldp+2289,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_psel));
    bufp->fullBit(oldp+2290,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_penable));
    bufp->fullIData(oldp+2291,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_paddr),32);
    bufp->fullBit(oldp+2292,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_psel));
    bufp->fullBit(oldp+2293,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__apb_penable));
    bufp->fullBit(oldp+2294,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__addr_in_flash_space));
    bufp->fullBit(oldp+2295,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__addr_in_spi_space));
    bufp->fullCData(oldp+2296,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_addr_i),3);
    bufp->fullIData(oldp+2297,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__adr_i),32);
    bufp->fullBit(oldp+2298,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__cyc_i));
    bufp->fullBit(oldp+2299,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__stb_i));
    bufp->fullBit(oldp+2300,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_valid));
    bufp->fullBit(oldp+2301,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_we));
    bufp->fullBit(oldp+2302,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__wb_re));
    bufp->fullIData(oldp+2303,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_addr_i),32);
    bufp->fullIData(oldp+2304,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_addr_w),32);
    bufp->fullSData(oldp+2305,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_col_w),13);
    bufp->fullSData(oldp+2306,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_row_w),13);
    bufp->fullCData(oldp+2307,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__addr_bank_w),2);
    bufp->fullIData(oldp+2308,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__addr),24);
    bufp->fullIData(oldp+2309,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__addr),24);
    bufp->fullIData(oldp+2310,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_rdata),32);
    bufp->fullIData(oldp+2311,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_rdata),32);
    bufp->fullIData(oldp+2312,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_rdata),32);
    bufp->fullIData(oldp+2313,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_rdata),32);
    bufp->fullIData(oldp+2314,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_rdata),32);
    bufp->fullIData(oldp+2315,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_rdata),32);
    bufp->fullIData(oldp+2316,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rdata),32);
    bufp->fullIData(oldp+2317,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_rdata),32);
    bufp->fullIData(oldp+2318,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rdata),32);
    bufp->fullIData(oldp+2319,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_rdata),32);
    bufp->fullIData(oldp+2320,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_rdata),32);
    bufp->fullQData(oldp+2321,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_rdata),64);
    bufp->fullIData(oldp+2323,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_rdata),32);
    bufp->fullQData(oldp+2324,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_rdata),64);
    bufp->fullIData(oldp+2326,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_rdata),32);
    bufp->fullIData(oldp+2327,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__rdata),32);
    bufp->fullIData(oldp+2328,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__rdata),32);
    bufp->fullIData(oldp+2329,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_araddr),32);
    bufp->fullIData(oldp+2330,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_araddr),28);
    bufp->fullIData(oldp+2331,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_araddr),30);
    bufp->fullIData(oldp+2332,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_araddr),32);
    bufp->fullBit(oldp+2333,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_0));
    bufp->fullBit(oldp+2334,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_1));
    bufp->fullBit(oldp+2335,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestARIO_0_2));
    bufp->fullIData(oldp+2336,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_araddr),30);
    bufp->fullIData(oldp+2337,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_araddr),28);
    bufp->fullIData(oldp+2338,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_araddr),32);
    bufp->fullIData(oldp+2339,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_araddr),32);
    bufp->fullIData(oldp+2340,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_araddr),32);
    bufp->fullIData(oldp+2341,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_araddr),32);
    bufp->fullIData(oldp+2342,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__addr),32);
    bufp->fullSData(oldp+2343,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_addr),11);
    bufp->fullIData(oldp+2344,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_enq_bits_addr),32);
    bufp->fullIData(oldp+2345,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom.__PVT__raddr),32);
    bufp->fullQData(oldp+2346,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__W0_data),47);
    bufp->fullIData(oldp+2348,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awaddr),32);
    bufp->fullBit(oldp+2349,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wlast));
    bufp->fullIData(oldp+2350,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awaddr),28);
    bufp->fullIData(oldp+2351,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awaddr),32);
    bufp->fullBit(oldp+2352,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wlast));
    bufp->fullBit(oldp+2353,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestAWIO_0_0));
    bufp->fullBit(oldp+2354,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestAWIO_0_1));
    bufp->fullBit(oldp+2355,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__requestAWIO_0_2));
    bufp->fullIData(oldp+2356,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_awaddr),28);
    bufp->fullBit(oldp+2357,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__w_sel0));
    bufp->fullIData(oldp+2358,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_awaddr),32);
    bufp->fullBit(oldp+2359,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_wlast));
    bufp->fullBit(oldp+2360,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awvalid));
    bufp->fullIData(oldp+2361,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awaddr),32);
    bufp->fullBit(oldp+2362,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_wlast));
    bufp->fullIData(oldp+2363,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awaddr),32);
    bufp->fullBit(oldp+2364,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_wlast));
    bufp->fullBit(oldp+2365,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awvalid));
    bufp->fullIData(oldp+2366,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awaddr),32);
    bufp->fullBit(oldp+2367,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wlast));
    bufp->fullIData(oldp+2368,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__addr_1),32);
    bufp->fullBit(oldp+2369,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__nodeOut_awvalid));
    bufp->fullBit(oldp+2370,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__wbeats_valid));
    bufp->fullSData(oldp+2371,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_todo),9);
    bufp->fullBit(oldp+2372,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__w_last));
    bufp->fullCData(oldp+2373,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_enq_bits),3);
    bufp->fullSData(oldp+2374,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_addr),11);
    bufp->fullIData(oldp+2375,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_enq_bits_addr),32);
    bufp->fullBit(oldp+2376,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_enq_bits_last));
    bufp->fullCData(oldp+2377,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__W0_data),3);
    bufp->fullQData(oldp+2378,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__W0_data),47);
    bufp->fullBit(oldp+2380,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_bvalid));
    bufp->fullBit(oldp+2381,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_bvalid));
    bufp->fullBit(oldp+2382,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_bvalid));
    bufp->fullBit(oldp+2383,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_becho_real_last));
    bufp->fullBit(oldp+2384,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bvalid));
    bufp->fullBit(oldp+2385,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_becho_real_last));
    bufp->fullBit(oldp+2386,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_bvalid));
    bufp->fullBit(oldp+2387,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_bvalid));
    bufp->fullBit(oldp+2388,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_bvalid));
    bufp->fullCData(oldp+2389,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_bresp),2);
    bufp->fullCData(oldp+2390,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_bresp),2);
    bufp->fullCData(oldp+2391,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_bresp),2);
    bufp->fullCData(oldp+2392,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_bresp),2);
    bufp->fullCData(oldp+2393,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_bresp),2);
    bufp->fullCData(oldp+2394,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_bresp),2);
    bufp->fullCData(oldp+2395,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_bresp),2);
    bufp->fullCData(oldp+2396,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_bresp),4);
    bufp->fullCData(oldp+2397,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__s_arb_bresp),2);
    bufp->fullCData(oldp+2398,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_bresp),4);
    bufp->fullCData(oldp+2399,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_bresp),2);
    bufp->fullCData(oldp+2400,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__bresp),2);
    bufp->fullCData(oldp+2401,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__bresp),2);
    bufp->fullBit(oldp+2402,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2403,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2404,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2405,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2406,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2407,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2408,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2409,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2410,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2411,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2412,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2413,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2414,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2415,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2416,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2417,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2418,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_in_rlast));
    bufp->fullBit(oldp+2419,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar.__PVT__auto_anon_out_rlast));
    bufp->fullBit(oldp+2420,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__auto_master_out_rlast));
    bufp->fullBit(oldp+2421,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_recho_real_last));
    bufp->fullBit(oldp+2422,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_in_rlast));
    bufp->fullBit(oldp+2423,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_recho_real_last));
    bufp->fullBit(oldp+2424,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_master_rlast));
    bufp->fullCData(oldp+2425,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mw_dout),4);
    bufp->fullBit(oldp+2426,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mw_done));
    bufp->fullBit(oldp+2427,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__done));
    bufp->fullCData(oldp+2428,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__dout),4);
    bufp->fullBit(oldp+2429,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_pslverr));
    bufp->fullBit(oldp+2430,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_pslverr));
    bufp->fullBit(oldp+2431,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pslverr));
    bufp->fullCData(oldp+2432,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bresp),2);
    bufp->fullCData(oldp+2433,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rresp),2);
    bufp->fullBit(oldp+2434,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pslverr));
    bufp->fullCData(oldp+2435,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__resp),2);
    bufp->fullCData(oldp+2436,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__resp_hold),2);
    bufp->fullCData(oldp+2437,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_bresp),2);
    bufp->fullCData(oldp+2438,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_rresp),2);
    bufp->fullCData(oldp+2439,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_enq_bits_resp),2);
    bufp->fullCData(oldp+2440,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_enq_bits_resp),2);
    bufp->fullCData(oldp+2441,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__W0_data),6);
    bufp->fullBit(oldp+2442,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__is_read));
    bufp->fullBit(oldp+2443,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__is_write));
    bufp->fullBit(oldp+2444,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_rd_i));
    bufp->fullBit(oldp+2445,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_rd_w));
    bufp->fullIData(oldp+2446,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_1_prdata),32);
    bufp->fullIData(oldp+2447,(vlSymsp->TOP__ysyxSoCFull__asic__luart.__PVT__auto_in_prdata),32);
    bufp->fullIData(oldp+2448,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__in_prdata),32);
    bufp->fullCData(oldp+2449,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_dat8_r),8);
    bufp->fullCData(oldp+2450,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_o),8);
    bufp->fullBit(oldp+2451,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_rd));
    bufp->fullBit(oldp+2452,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mw_wr));
    bufp->fullBit(oldp+2453,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__rd));
    bufp->fullBit(oldp+2454,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__wr));
    bufp->fullBit(oldp+2455,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__sck));
    bufp->fullBit(oldp+2456,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__ce_n));
    bufp->fullBit(oldp+2457,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__psram_sck));
    bufp->fullBit(oldp+2458,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__psram_ce_n));
    bufp->fullBit(oldp+2459,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__qspi_bundle_sck));
    bufp->fullBit(oldp+2460,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__qspi_bundle_ce_n));
    bufp->fullBit(oldp+2461,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__qspi_sck));
    bufp->fullBit(oldp+2462,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__qspi_ce_n));
    bufp->fullCData(oldp+2463,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__douten),4);
    bufp->fullBit(oldp+2464,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__sck));
    bufp->fullBit(oldp+2465,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__ce_n));
    bufp->fullCData(oldp+2466,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__douten),4);
    bufp->fullBit(oldp+2467,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__cs));
    bufp->fullCData(oldp+2468,(vlSymsp->TOP__ysyxSoCFull__sdram0.__PVT__cmd),4);
    bufp->fullBit(oldp+2469,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__cs));
    bufp->fullCData(oldp+2470,(vlSymsp->TOP__ysyxSoCFull__sdram2.__PVT__cmd),4);
    bufp->fullBit(oldp+2471,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_cs0));
    bufp->fullBit(oldp+2472,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__sdram_cs1));
    bufp->fullBit(oldp+2473,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__cs));
    bufp->fullCData(oldp+2474,(vlSymsp->TOP__ysyxSoCFull__sdram1.__PVT__cmd),4);
    bufp->fullBit(oldp+2475,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__cs));
    bufp->fullCData(oldp+2476,(vlSymsp->TOP__ysyxSoCFull__sdram3.__PVT__cmd),4);
    bufp->fullBit(oldp+2477,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_cs0));
    bufp->fullBit(oldp+2478,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb.__PVT__sdram_bundle_cs1));
    bufp->fullBit(oldp+2479,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_cs0));
    bufp->fullBit(oldp+2480,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__sdram_cs1));
    bufp->fullBit(oldp+2481,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_cs0_o));
    bufp->fullBit(oldp+2482,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_cs1_o));
    bufp->fullCData(oldp+2483,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_arsize),3);
    bufp->fullCData(oldp+2484,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_awsize),3);
    bufp->fullCData(oldp+2485,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_arsize),6);
    bufp->fullCData(oldp+2486,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_awsize),6);
    bufp->fullCData(oldp+2487,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_awsize),6);
    bufp->fullCData(oldp+2488,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_arsize),6);
    bufp->fullCData(oldp+2489,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__arsize),3);
    bufp->fullCData(oldp+2490,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__awsize),3);
    bufp->fullIData(oldp+2491,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__rdata_ext),32);
    bufp->fullIData(oldp+2492,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__rdata_sh),32);
    bufp->fullBit(oldp+2493,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arready));
    bufp->fullBit(oldp+2494,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_arready));
    bufp->fullBit(oldp+2495,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arready));
    bufp->fullBit(oldp+2496,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2497,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_1.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2498,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_2.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2499,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_3.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2500,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_4.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2501,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_5.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2502,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_6.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2503,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_7.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2504,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_8.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2505,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_9.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2506,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_10.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2507,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_11.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2508,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_12.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2509,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_13.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2510,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_14.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2511,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_15.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2512,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_arvalid));
    bufp->fullBit(oldp+2513,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_arvalid));
    bufp->fullBit(oldp+2514,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_arvalid));
    bufp->fullBit(oldp+2515,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_arvalid));
    bufp->fullBit(oldp+2516,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_arvalid));
    bufp->fullBit(oldp+2517,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_arvalid));
    bufp->fullBit(oldp+2518,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2519,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wvalid));
    bufp->fullBit(oldp+2520,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_wvalid));
    bufp->fullBit(oldp+2521,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_wvalid));
    bufp->fullBit(oldp+2522,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wvalid));
    bufp->fullBit(oldp+2523,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__nodeOut_wvalid));
    bufp->fullBit(oldp+2524,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_bready));
    bufp->fullBit(oldp+2525,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_bready));
    bufp->fullBit(oldp+2526,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_bready));
    bufp->fullBit(oldp+2527,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_bready));
    bufp->fullBit(oldp+2528,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_bready));
    bufp->fullBit(oldp+2529,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_bready));
    bufp->fullBit(oldp+2530,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_bready));
    bufp->fullBit(oldp+2531,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_bready));
    bufp->fullBit(oldp+2532,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__nodeOut_bready));
    bufp->fullBit(oldp+2533,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2534,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2535,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2536,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2537,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2538,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2539,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2540,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2541,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2542,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2543,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2544,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2545,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2546,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2547,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2548,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2549,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2550,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__lsu_bvalid));
    bufp->fullBit(oldp+2551,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__ifu_bvalid));
    bufp->fullCData(oldp+2552,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__m_arb_bvalid),2);
    bufp->fullCData(oldp+2553,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__m_bvalid),2);
    bufp->fullBit(oldp+2554,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__bvalid));
    bufp->fullBit(oldp+2555,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_lsu.__PVT__bvalid));
    bufp->fullCData(oldp+2556,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__dout),4);
    bufp->fullCData(oldp+2557,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__dout),4);
    bufp->fullCData(oldp+2558,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__nstate),2);
    bufp->fullBit(oldp+2559,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_out_2_pready));
    bufp->fullBit(oldp+2560,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__auto_in_pready));
    bufp->fullBit(oldp+2561,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__in_pready));
    bufp->fullBit(oldp+2562,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__ack));
    bufp->fullBit(oldp+2563,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__ack_o));
    bufp->fullCData(oldp+2564,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__inport_wr_i),4);
    bufp->fullCData(oldp+2565,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_wr_w),4);
    bufp->fullBit(oldp+2566,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__ram_req_w));
    bufp->fullCData(oldp+2567,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_dat_i),8);
    bufp->fullCData(oldp+2568,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__wb_dat_i),8);
    bufp->fullCData(oldp+2569,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_data_in),8);
    bufp->fullCData(oldp+2570,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx.__PVT__data_in),8);
    bufp->fullCData(oldp+2571,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter__fifo_tx__tfifo.__PVT__di),8);
    bufp->fullIData(oldp+2572,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_prdata),32);
    bufp->fullIData(oldp+2573,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_prdata),32);
    bufp->fullIData(oldp+2574,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_prdata),32);
    bufp->fullIData(oldp+2575,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rdata),32);
    bufp->fullIData(oldp+2576,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_prdata),32);
    bufp->fullIData(oldp+2577,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_rdata),32);
    bufp->fullIData(oldp+2578,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_enq_bits_data),32);
    bufp->fullQData(oldp+2579,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__W0_data),39);
    bufp->fullBit(oldp+2581,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_arready));
    bufp->fullBit(oldp+2582,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_arready));
    bufp->fullBit(oldp+2583,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2584,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q.__PVT__do_enq));
    bufp->fullBit(oldp+2585,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awvalid));
    bufp->fullBit(oldp+2586,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_awvalid));
    bufp->fullBit(oldp+2587,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_awvalid));
    bufp->fullBit(oldp+2588,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_awvalid));
    bufp->fullBit(oldp+2589,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_awvalid));
    bufp->fullBit(oldp+2590,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_awvalid));
    bufp->fullBit(oldp+2591,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_awvalid));
    bufp->fullBit(oldp+2592,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__io_enq_valid));
    bufp->fullCData(oldp+2593,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__dio),4);
    bufp->fullCData(oldp+2594,(vlSymsp->TOP__ysyxSoCFull__psram.__PVT__dio_in),4);
    bufp->fullCData(oldp+2595,(vlSymsp->TOP__ysyxSoCFull__asic.__PVT__psram_dio),4);
    bufp->fullCData(oldp+2596,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram.__PVT__qspi_bundle_dio),4);
    bufp->fullCData(oldp+2597,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__qspi_dio),4);
    bufp->fullCData(oldp+2598,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram.__PVT__din),4);
    bufp->fullCData(oldp+2599,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__din),4);
    bufp->fullCData(oldp+2600,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mr_din),4);
    bufp->fullCData(oldp+2601,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mw_din),4);
    bufp->fullCData(oldp+2602,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__din),4);
    bufp->fullCData(oldp+2603,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__din),4);
    bufp->fullBit(oldp+2604,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__in_pready));
    bufp->fullBit(oldp+2605,(vlSymsp->TOP__ysyxSoCFull__asic__apbdelay_delayer.__PVT__out_pready));
    bufp->fullBit(oldp+2606,(vlSymsp->TOP__ysyxSoCFull__asic__apbxbar.__PVT__auto_anon_in_pready));
    bufp->fullBit(oldp+2607,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_bvalid));
    bufp->fullBit(oldp+2608,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_in_rvalid));
    bufp->fullBit(oldp+2609,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__auto_out_pready));
    bufp->fullBit(oldp+2610,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__nodeIn_rvalid));
    bufp->fullBit(oldp+2611,(vlSymsp->TOP__ysyxSoCFull__asic__axi42apb.__PVT__nodeIn_bvalid));
    bufp->fullBit(oldp+2612,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_bvalid));
    bufp->fullBit(oldp+2613,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_out_rvalid));
    bufp->fullBit(oldp+2614,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2615,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__io_enq_valid));
    bufp->fullCData(oldp+2616,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__next_state_r),4);
    bufp->fullCData(oldp+2617,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__target_state_r),4);
    bufp->fullCData(oldp+2618,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__delay_r),4);
    bufp->fullBit(oldp+2619,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_wready));
    bufp->fullBit(oldp+2620,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_wready));
    bufp->fullBit(oldp+2621,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_wready));
    bufp->fullBit(oldp+2622,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_wready));
    bufp->fullBit(oldp+2623,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_wready));
    bufp->fullBit(oldp+2624,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2625,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2626,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__do_deq));
    bufp->fullBit(oldp+2627,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__do_enq));
    bufp->fullBit(oldp+2628,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__do_enq));
    bufp->fullBit(oldp+2629,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__W0_en));
    bufp->fullBit(oldp+2630,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_wvalid));
    bufp->fullBit(oldp+2631,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_1_wvalid));
    bufp->fullBit(oldp+2632,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_0_wvalid));
    bufp->fullBit(oldp+2633,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom.__PVT__auto_in_wvalid));
    bufp->fullBit(oldp+2634,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_wvalid));
    bufp->fullBit(oldp+2635,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf.__PVT__auto_in_wvalid));
    bufp->fullBit(oldp+2636,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2637,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_awready));
    bufp->fullBit(oldp+2638,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_awready));
    bufp->fullBit(oldp+2639,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__nodeIn_awready));
    bufp->fullBit(oldp+2640,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__W0_en));
    bufp->fullBit(oldp+2641,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awready));
    bufp->fullBit(oldp+2642,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_awready));
    bufp->fullBit(oldp+2643,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__anonIn_awready));
    bufp->fullBit(oldp+2644,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_in_awready));
    bufp->fullBit(oldp+2645,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awready));
    bufp->fullBit(oldp+2646,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__auto_out_awready));
    bufp->fullBit(oldp+2647,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag.__PVT__in_awready));
    bufp->fullBit(oldp+2648,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_16.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2649,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_17.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2650,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_18.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2651,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_19.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2652,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_20.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2653,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_21.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2654,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_22.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2655,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_23.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2656,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_24.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2657,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_25.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2658,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_26.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2659,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_27.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2660,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_28.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2661,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_29.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2662,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_30.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2663,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank__Queue1_BundleMap_31.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2664,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__io_deq_ready));
    bufp->fullBit(oldp+2665,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__deq_q_1.__PVT__do_enq));
    bufp->fullBit(oldp+2666,(vlSelf->clock));
    bufp->fullBit(oldp+2667,(vlSelf->reset));
    bufp->fullSData(oldp+2668,(vlSelf->externalPins_gpio_out),16);
    bufp->fullSData(oldp+2669,(vlSelf->externalPins_gpio_in),16);
    bufp->fullCData(oldp+2670,(vlSelf->externalPins_gpio_seg_0),8);
    bufp->fullCData(oldp+2671,(vlSelf->externalPins_gpio_seg_1),8);
    bufp->fullCData(oldp+2672,(vlSelf->externalPins_gpio_seg_2),8);
    bufp->fullCData(oldp+2673,(vlSelf->externalPins_gpio_seg_3),8);
    bufp->fullCData(oldp+2674,(vlSelf->externalPins_gpio_seg_4),8);
    bufp->fullCData(oldp+2675,(vlSelf->externalPins_gpio_seg_5),8);
    bufp->fullCData(oldp+2676,(vlSelf->externalPins_gpio_seg_6),8);
    bufp->fullCData(oldp+2677,(vlSelf->externalPins_gpio_seg_7),8);
    bufp->fullBit(oldp+2678,(vlSelf->externalPins_ps2_clk));
    bufp->fullBit(oldp+2679,(vlSelf->externalPins_ps2_data));
    bufp->fullCData(oldp+2680,(vlSelf->externalPins_vga_r),8);
    bufp->fullCData(oldp+2681,(vlSelf->externalPins_vga_g),8);
    bufp->fullCData(oldp+2682,(vlSelf->externalPins_vga_b),8);
    bufp->fullBit(oldp+2683,(vlSelf->externalPins_vga_hsync));
    bufp->fullBit(oldp+2684,(vlSelf->externalPins_vga_vsync));
    bufp->fullBit(oldp+2685,(vlSelf->externalPins_vga_valid));
    bufp->fullBit(oldp+2686,(vlSelf->externalPins_uart_rx));
    bufp->fullBit(oldp+2687,(vlSelf->externalPins_uart_tx));
    bufp->fullBit(oldp+2688,(vlSymsp->TOP__ysyxSoCFull__bitrev.__PVT__miso));
    bufp->fullBit(oldp+2689,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__miso));
    bufp->fullIData(oldp+2690,(vlSymsp->TOP__ysyxSoCFull__flash.__PVT__raddr),32);
    bufp->fullBit(oldp+2691,(vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__valid));
    bufp->fullCData(oldp+2692,(vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__cmd),8);
    bufp->fullIData(oldp+2693,(vlSymsp->TOP__ysyxSoCFull__flash__flash_cmd_i.__PVT__addr),32);
    bufp->fullBit(oldp+2694,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_awvalid));
    bufp->fullBit(oldp+2695,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_in_arvalid));
    bufp->fullBit(oldp+2696,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_wready));
    bufp->fullIData(oldp+2697,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__auto_anon_out_2_rdata),32);
    bufp->fullBit(oldp+2698,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__awIn_0_io_enq_valid));
    bufp->fullBit(oldp+2699,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__in_0_wvalid));
    bufp->fullBit(oldp+2700,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__anyValid));
    bufp->fullCData(oldp+2701,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_valid),3);
    bufp->fullBit(oldp+2702,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__anyValid_1));
    bufp->fullCData(oldp+2703,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1.__PVT__readys_valid_1),3);
    bufp->fullBit(oldp+2704,(vlSymsp->TOP__ysyxSoCFull__asic__cpu.__PVT__reset));
    bufp->fullBit(oldp+2705,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_wready));
    bufp->fullIData(oldp+2706,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__auto_in_rdata),32);
    bufp->fullBit(oldp+2707,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram.__PVT__ren));
    bufp->fullBit(oldp+2708,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_awvalid));
    bufp->fullBit(oldp+2709,(vlSymsp->TOP__ysyxSoCFull__asic__axi4yank.__PVT__auto_out_arvalid));
    bufp->fullBit(oldp+2710,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__reset));
    bufp->fullBit(oldp+2711,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__cycle_done));
    bufp->fullCData(oldp+2712,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram.__PVT__state),2);
    bufp->fullBit(oldp+2713,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_we));
    bufp->fullBit(oldp+2714,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_re));
    bufp->fullCData(oldp+2715,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_dat8_w),8);
    bufp->fullCData(oldp+2716,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart.__PVT__reg_dat8_w_reg),8);
    bufp->fullBit(oldp+2717,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_enq_valid));
    bufp->fullBit(oldp+2718,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_valid));
    bufp->fullCData(oldp+2719,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_bits),3);
    bufp->fullBit(oldp+2720,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0.__PVT__io_deq_valid_0));
    bufp->fullBit(oldp+2721,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_en));
    bufp->fullIData(oldp+2722,(vlSymsp->TOP__ysyxSoCFull__asic__axi4ram__mem_ext.__PVT__R0_data),32);
    bufp->fullBit(oldp+2723,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q.__PVT__do_enq));
    bufp->fullBit(oldp+2724,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q.__PVT__do_enq));
    bufp->fullBit(oldp+2725,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q.__PVT__do_enq));
    bufp->fullBit(oldp+2726,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q.__PVT__do_enq));
    bufp->fullBit(oldp+2727,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q.__PVT__do_enq));
    bufp->fullBit(oldp+2728,(vlSymsp->TOP__ysyxSoCFull__asic__axi4frag__in_wdeq_q.__PVT__io_deq_bits_last));
    bufp->fullBit(oldp+2729,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom.__PVT__ren));
    bufp->fullIData(oldp+2730,(vlSymsp->TOP__ysyxSoCFull__asic__lmrom__mrom.__PVT__rdata),32);
    bufp->fullBit(oldp+2731,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__reset));
    bufp->fullBit(oldp+2732,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu.__PVT__branch));
    bufp->fullBit(oldp+2733,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__reset));
    bufp->fullBit(oldp+2734,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_ifu.__PVT__cycle_done));
    bufp->fullIData(oldp+2735,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__wb_dat),32);
    bufp->fullBit(oldp+2736,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top.__PVT__pos_edge));
    bufp->fullIData(oldp+2737,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_dat_i),32);
    bufp->fullBit(oldp+2738,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__wb_ack_i));
    bufp->fullCData(oldp+2739,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u_xip_controller.__PVT__next_state),4);
    bufp->fullBit(oldp+2740,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_we_i));
    bufp->fullBit(oldp+2741,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__wb_re_i));
    bufp->fullBit(oldp+2742,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr0));
    bufp->fullBit(oldp+2743,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr5));
    bufp->fullBit(oldp+2744,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__lsr6));
    bufp->fullBit(oldp+2745,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int));
    bufp->fullBit(oldp+2746,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int));
    bufp->fullCData(oldp+2747,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__tf_count),5);
    bufp->fullBit(oldp+2748,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__serial_in));
    bufp->fullBit(oldp+2749,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__ti_int_rise));
    bufp->fullBit(oldp+2750,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs.__PVT__rda_int_rise));
    bufp->fullCData(oldp+2751,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__init_cnt),4);
    bufp->fullBit(oldp+2752,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__init_done));
    bufp->fullBit(oldp+2753,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mi_sck));
    bufp->fullCData(oldp+2754,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0.__PVT__mi_dout),4);
    bufp->fullCData(oldp+2755,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__R0_data),3);
    bufp->fullCData(oldp+2756,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory[0]),3);
    bufp->fullCData(oldp+2757,(vlSymsp->TOP__ysyxSoCFull__asic__axi4xbar_1__awIn_0__ram_ext.__PVT__Memory[1]),3);
    bufp->fullBit(oldp+2758,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__W0_en));
    bufp->fullQData(oldp+2759,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__Memory[0]),47);
    bufp->fullQData(oldp+2761,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_awdeq_q__ram_ext.__PVT__Memory[1]),47);
    bufp->fullBit(oldp+2763,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__W0_en));
    bufp->fullQData(oldp+2764,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__Memory[0]),47);
    bufp->fullQData(oldp+2766,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_ardeq_q__ram_ext.__PVT__Memory[1]),47);
    bufp->fullBit(oldp+2768,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__W0_en));
    bufp->fullQData(oldp+2769,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__Memory[0]),36);
    bufp->fullQData(oldp+2771,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeOut_wdeq_q__ram_ext.__PVT__Memory[1]),36);
    bufp->fullBit(oldp+2773,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__W0_en));
    bufp->fullCData(oldp+2774,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__Memory[0]),6);
    bufp->fullCData(oldp+2775,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_bdeq_q__ram_ext.__PVT__Memory[1]),6);
    bufp->fullBit(oldp+2776,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__W0_en));
    bufp->fullQData(oldp+2777,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__Memory[0]),39);
    bufp->fullQData(oldp+2779,(vlSymsp->TOP__ysyxSoCFull__asic__axi4buf__nodeIn_rdeq_q__ram_ext.__PVT__Memory[1]),39);
    bufp->fullBit(oldp+2781,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__csrfile.__PVT__reset));
    bufp->fullBit(oldp+2782,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__io_r_done));
    bufp->fullBit(oldp+2783,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__regfile.__PVT__mem_r_grant));
    bufp->fullIData(oldp+2784,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_data_input_i),32);
    bufp->fullIData(oldp+2785,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__sdram_data_in_w),32);
    bufp->fullBit(oldp+2786,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__pos_edge));
    bufp->fullBit(oldp+2787,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__rx_clk));
    bufp->fullBit(oldp+2788,(vlSymsp->TOP__ysyxSoCFull__asic__lspi__mspi__u0_spi_top__shift.__PVT__tx_clk));
    bufp->fullBit(oldp+2789,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__receiver.__PVT__srx_pad_i));
    bufp->fullCData(oldp+2790,(vlSymsp->TOP__ysyxSoCFull__asic__luart__muart__Uregs__transmitter.__PVT__tf_count),5);
    bufp->fullBit(oldp+2791,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MR.__PVT__nstate));
    bufp->fullBit(oldp+2792,(vlSymsp->TOP__ysyxSoCFull__asic__lpsram__mpsram__u0__MW.__PVT__nstate));
    bufp->fullIData(oldp+2793,(0U),32);
    bufp->fullCData(oldp+2794,(0U),3);
    bufp->fullCData(oldp+2795,(1U),3);
    bufp->fullCData(oldp+2796,(2U),3);
    bufp->fullCData(oldp+2797,(3U),3);
    bufp->fullCData(oldp+2798,(4U),3);
    bufp->fullCData(oldp+2799,(5U),3);
    bufp->fullCData(oldp+2800,(0U),4);
    bufp->fullCData(oldp+2801,(3U),4);
    bufp->fullCData(oldp+2802,(5U),4);
    bufp->fullCData(oldp+2803,(4U),4);
    bufp->fullCData(oldp+2804,(7U),4);
    bufp->fullCData(oldp+2805,(0xebU),8);
    bufp->fullCData(oldp+2806,(0x38U),8);
    bufp->fullCData(oldp+2807,(0x35U),8);
    bufp->fullCData(oldp+2808,(0xf5U),8);
    bufp->fullIData(oldp+2809,(1U),32);
    bufp->fullBit(oldp+2810,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_awready));
    bufp->fullBit(oldp+2811,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_wready));
    bufp->fullBit(oldp+2812,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_bvalid));
    bufp->fullCData(oldp+2813,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_bresp),2);
    bufp->fullCData(oldp+2814,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_bid),4);
    bufp->fullBit(oldp+2815,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_arready));
    bufp->fullBit(oldp+2816,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_rvalid));
    bufp->fullCData(oldp+2817,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_rresp),2);
    bufp->fullIData(oldp+2818,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_rdata),32);
    bufp->fullBit(oldp+2819,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_rlast));
    bufp->fullCData(oldp+2820,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__io_slave_rid),4);
    bufp->fullIData(oldp+2821,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__imm),32);
    bufp->fullIData(oldp+2822,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__rd),32);
    bufp->fullIData(oldp+2823,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mem_addr),32);
    bufp->fullIData(oldp+2824,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mem_wdata),32);
    bufp->fullCData(oldp+2825,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu.__PVT__mem_width),2);
    bufp->fullIData(oldp+2826,(0x30200073U),32);
    bufp->fullCData(oldp+2827,(2U),2);
    bufp->fullIData(oldp+2828,(1U),32);
    bufp->fullBit(oldp+2829,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_pready));
    bufp->fullIData(oldp+2830,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_prdata),32);
    bufp->fullBit(oldp+2831,(vlSymsp->TOP__ysyxSoCFull__asic__lkeyboard__mps2.__PVT__in_pslverr));
    bufp->fullIData(oldp+2832,(0x30000000U),32);
    bufp->fullIData(oldp+2833,(0x3fffffffU),32);
    bufp->fullIData(oldp+2834,(8U),32);
    bufp->fullBit(oldp+2835,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pready));
    bufp->fullIData(oldp+2836,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_prdata),32);
    bufp->fullBit(oldp+2837,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__in_pslverr));
    bufp->fullCData(oldp+2838,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_r),8);
    bufp->fullCData(oldp+2839,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_g),8);
    bufp->fullCData(oldp+2840,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_b),8);
    bufp->fullBit(oldp+2841,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_hsync));
    bufp->fullBit(oldp+2842,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_vsync));
    bufp->fullBit(oldp+2843,(vlSymsp->TOP__ysyxSoCFull__asic__lvga__mvga.__PVT__vga_valid));
    bufp->fullIData(oldp+2844,(0x20U),32);
    bufp->fullIData(oldp+2845,(2U),32);
    bufp->fullCData(oldp+2846,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_awsize),3);
    bufp->fullCData(oldp+2847,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__mem_arbiter.__PVT__s_arsize),3);
    bufp->fullIData(oldp+2848,(0x100073U),32);
    bufp->fullIData(oldp+2849,(0x73U),32);
    bufp->fullSData(oldp+2850,(0x341U),12);
    bufp->fullIData(oldp+2851,(0x20000000U),32);
    bufp->fullIData(oldp+2852,(0x10000000U),32);
    bufp->fullIData(oldp+2853,(0x10001fffU),32);
    bufp->fullIData(oldp+2854,(0x10001000U),32);
    bufp->fullCData(oldp+2855,(1U),4);
    bufp->fullCData(oldp+2856,(2U),4);
    bufp->fullCData(oldp+2857,(6U),4);
    bufp->fullCData(oldp+2858,(8U),4);
    bufp->fullCData(oldp+2859,(9U),4);
    bufp->fullCData(oldp+2860,(0xaU),4);
    bufp->fullCData(oldp+2861,(0xbU),4);
    bufp->fullCData(oldp+2862,(0U),5);
    bufp->fullCData(oldp+2863,(4U),5);
    bufp->fullCData(oldp+2864,(0x10U),5);
    bufp->fullCData(oldp+2865,(0x14U),5);
    bufp->fullCData(oldp+2866,(0x18U),5);
    bufp->fullIData(oldp+2867,(1U),32);
    bufp->fullIData(oldp+2868,(0x40U),32);
    bufp->fullCData(oldp+2869,(3U),8);
    bufp->fullCData(oldp+2870,(0U),2);
    bufp->fullCData(oldp+2871,(1U),2);
    bufp->fullIData(oldp+2872,(0xcU),32);
    bufp->fullSData(oldp+2873,(0xf11U),12);
    bufp->fullSData(oldp+2874,(0xf12U),12);
    bufp->fullSData(oldp+2875,(0x300U),12);
    bufp->fullSData(oldp+2876,(0x305U),12);
    bufp->fullSData(oldp+2877,(0x342U),12);
    bufp->fullIData(oldp+2878,(0x1800U),32);
    bufp->fullIData(oldp+2879,(5U),32);
    bufp->fullIData(oldp+2880,(0x64U),32);
    bufp->fullIData(oldp+2881,(0x18U),32);
    bufp->fullIData(oldp+2882,(9U),32);
    bufp->fullIData(oldp+2883,(4U),32);
    bufp->fullIData(oldp+2884,(0xdU),32);
    bufp->fullIData(oldp+2885,(0x2000U),32);
    bufp->fullIData(oldp+2886,(0x2710U),32);
    bufp->fullIData(oldp+2887,(0x30cU),32);
    bufp->fullSData(oldp+2888,(0x20U),13);
    bufp->fullIData(oldp+2889,(0xaU),32);
    bufp->fullIData(oldp+2890,(6U),32);
    bufp->fullCData(oldp+2891,(vlSymsp->TOP__ysyxSoCFull__asic__lsdram_apb__msdram__u_sdram_ctrl.__PVT__dqm_buffer_q),4);
    bufp->fullIData(oldp+2892,(0x11U),32);
    bufp->fullBit(oldp+2893,(vlSymsp->TOP__ysyxSoCFull__asic__cpu__cpu__my_exu__u_alu.__PVT__shift_signed));
    bufp->fullBit(oldp+2894,(0U));
    bufp->fullBit(oldp+2895,(1U));
    bufp->fullIData(oldp+2896,(0x10U),32);
    bufp->fullIData(oldp+2897,(0xbU),32);
}
