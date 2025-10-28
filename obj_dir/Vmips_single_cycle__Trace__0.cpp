// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vmips_single_cycle__Syms.h"


void Vmips_single_cycle___024root__trace_chg_0_sub_0(Vmips_single_cycle___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vmips_single_cycle___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root__trace_chg_0\n"); );
    // Init
    Vmips_single_cycle___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmips_single_cycle___024root*>(voidSelf);
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vmips_single_cycle___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vmips_single_cycle___024root__trace_chg_0_sub_0(Vmips_single_cycle___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[0U])) {
        bufp->chgIData(oldp+0,(vlSelf->mips_single_cycle__DOT__instruction),32);
        bufp->chgCData(oldp+1,((0xfU & vlSelf->mips_single_cycle__DOT__instruction)),4);
        bufp->chgSData(oldp+2,((vlSelf->mips_single_cycle__DOT__instruction 
                                >> 0x13U)),13);
        bufp->chgCData(oldp+3,((0x1fU & (vlSelf->mips_single_cycle__DOT__instruction 
                                         >> 0xeU))),5);
        bufp->chgCData(oldp+4,((0x1fU & (vlSelf->mips_single_cycle__DOT__instruction 
                                         >> 9U))),5);
        bufp->chgCData(oldp+5,((0x1fU & (vlSelf->mips_single_cycle__DOT__instruction 
                                         >> 4U))),5);
        bufp->chgIData(oldp+6,(vlSelf->mips_single_cycle__DOT__offset_ext),32);
        bufp->chgBit(oldp+7,(((0U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction)) 
                              | (1U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction)))));
        bufp->chgBit(oldp+8,((2U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction))));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+9,(vlSelf->mips_single_cycle__DOT__R[0]),32);
        bufp->chgIData(oldp+10,(vlSelf->mips_single_cycle__DOT__R[1]),32);
        bufp->chgIData(oldp+11,(vlSelf->mips_single_cycle__DOT__R[2]),32);
        bufp->chgIData(oldp+12,(vlSelf->mips_single_cycle__DOT__R[3]),32);
        bufp->chgIData(oldp+13,(vlSelf->mips_single_cycle__DOT__R[4]),32);
        bufp->chgIData(oldp+14,(vlSelf->mips_single_cycle__DOT__R[5]),32);
        bufp->chgIData(oldp+15,(vlSelf->mips_single_cycle__DOT__R[6]),32);
        bufp->chgIData(oldp+16,(vlSelf->mips_single_cycle__DOT__R[7]),32);
        bufp->chgIData(oldp+17,(vlSelf->mips_single_cycle__DOT__R[8]),32);
        bufp->chgIData(oldp+18,(vlSelf->mips_single_cycle__DOT__R[9]),32);
        bufp->chgIData(oldp+19,(vlSelf->mips_single_cycle__DOT__R[10]),32);
        bufp->chgIData(oldp+20,(vlSelf->mips_single_cycle__DOT__R[11]),32);
        bufp->chgIData(oldp+21,(vlSelf->mips_single_cycle__DOT__R[12]),32);
        bufp->chgIData(oldp+22,(vlSelf->mips_single_cycle__DOT__R[13]),32);
        bufp->chgIData(oldp+23,(vlSelf->mips_single_cycle__DOT__R[14]),32);
        bufp->chgIData(oldp+24,(vlSelf->mips_single_cycle__DOT__R[15]),32);
        bufp->chgIData(oldp+25,(vlSelf->mips_single_cycle__DOT__R[16]),32);
        bufp->chgIData(oldp+26,(vlSelf->mips_single_cycle__DOT__R[17]),32);
        bufp->chgIData(oldp+27,(vlSelf->mips_single_cycle__DOT__R[18]),32);
        bufp->chgIData(oldp+28,(vlSelf->mips_single_cycle__DOT__R[19]),32);
        bufp->chgIData(oldp+29,(vlSelf->mips_single_cycle__DOT__R[20]),32);
        bufp->chgIData(oldp+30,(vlSelf->mips_single_cycle__DOT__R[21]),32);
        bufp->chgIData(oldp+31,(vlSelf->mips_single_cycle__DOT__R[22]),32);
        bufp->chgIData(oldp+32,(vlSelf->mips_single_cycle__DOT__R[23]),32);
        bufp->chgIData(oldp+33,(vlSelf->mips_single_cycle__DOT__R[24]),32);
        bufp->chgIData(oldp+34,(vlSelf->mips_single_cycle__DOT__R[25]),32);
        bufp->chgIData(oldp+35,(vlSelf->mips_single_cycle__DOT__R[26]),32);
        bufp->chgIData(oldp+36,(vlSelf->mips_single_cycle__DOT__R[27]),32);
        bufp->chgIData(oldp+37,(vlSelf->mips_single_cycle__DOT__R[28]),32);
        bufp->chgIData(oldp+38,(vlSelf->mips_single_cycle__DOT__R[29]),32);
        bufp->chgIData(oldp+39,(vlSelf->mips_single_cycle__DOT__R[30]),32);
        bufp->chgIData(oldp+40,(vlSelf->mips_single_cycle__DOT__R[31]),32);
        bufp->chgIData(oldp+41,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[0]),32);
        bufp->chgIData(oldp+42,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[1]),32);
        bufp->chgIData(oldp+43,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[2]),32);
        bufp->chgIData(oldp+44,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[3]),32);
        bufp->chgIData(oldp+45,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[4]),32);
        bufp->chgIData(oldp+46,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[5]),32);
        bufp->chgIData(oldp+47,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[6]),32);
        bufp->chgIData(oldp+48,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[7]),32);
        bufp->chgIData(oldp+49,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[8]),32);
        bufp->chgIData(oldp+50,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[9]),32);
        bufp->chgIData(oldp+51,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[10]),32);
        bufp->chgIData(oldp+52,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[11]),32);
        bufp->chgIData(oldp+53,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[12]),32);
        bufp->chgIData(oldp+54,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[13]),32);
        bufp->chgIData(oldp+55,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[14]),32);
        bufp->chgIData(oldp+56,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[15]),32);
        bufp->chgIData(oldp+57,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[16]),32);
        bufp->chgIData(oldp+58,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[17]),32);
        bufp->chgIData(oldp+59,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[18]),32);
        bufp->chgIData(oldp+60,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[19]),32);
        bufp->chgIData(oldp+61,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[20]),32);
        bufp->chgIData(oldp+62,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[21]),32);
        bufp->chgIData(oldp+63,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[22]),32);
        bufp->chgIData(oldp+64,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[23]),32);
        bufp->chgIData(oldp+65,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[24]),32);
        bufp->chgIData(oldp+66,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[25]),32);
        bufp->chgIData(oldp+67,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[26]),32);
        bufp->chgIData(oldp+68,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[27]),32);
        bufp->chgIData(oldp+69,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[28]),32);
        bufp->chgIData(oldp+70,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[29]),32);
        bufp->chgIData(oldp+71,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[30]),32);
        bufp->chgIData(oldp+72,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[31]),32);
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgIData(oldp+73,(vlSelf->mips_single_cycle__DOT__R_ra_Data),32);
        bufp->chgIData(oldp+74,(vlSelf->mips_single_cycle__DOT__R_rb_Data),32);
        bufp->chgIData(oldp+75,((((1U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction)) 
                                  || (2U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction)))
                                  ? vlSelf->mips_single_cycle__DOT__offset_ext
                                  : ((3U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction))
                                      ? vlSelf->mips_single_cycle__DOT__offset_ext
                                      : vlSelf->mips_single_cycle__DOT__R_ra_Data))),32);
        bufp->chgBit(oldp+76,((vlSelf->mips_single_cycle__DOT__R_ra_Data 
                               == vlSelf->mips_single_cycle__DOT__R_rb_Data)));
        bufp->chgBit(oldp+77,((vlSelf->mips_single_cycle__DOT__R_ra_Data 
                               > vlSelf->mips_single_cycle__DOT__R_rb_Data)));
        bufp->chgBit(oldp+78,((vlSelf->mips_single_cycle__DOT__R_ra_Data 
                               < vlSelf->mips_single_cycle__DOT__R_rb_Data)));
        bufp->chgBit(oldp+79,(((3U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction)) 
                               && (vlSelf->mips_single_cycle__DOT__R_ra_Data 
                                   == vlSelf->mips_single_cycle__DOT__R_rb_Data))));
    }
    bufp->chgBit(oldp+80,(vlSelf->clk));
    bufp->chgBit(oldp+81,(vlSelf->reset));
    bufp->chgIData(oldp+82,((((1U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction)) 
                              || (2U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction)))
                              ? vlSelf->mips_single_cycle__DOT__R_rb_Data
                              : ((3U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction))
                                  ? vlSelf->mips_single_cycle__DOT__PC
                                  : vlSelf->mips_single_cycle__DOT__R_rb_Data))),32);
    bufp->chgIData(oldp+83,(vlSelf->mips_single_cycle__DOT__alu_result),32);
    bufp->chgIData(oldp+84,(vlSelf->mips_single_cycle__DOT__PC),32);
    bufp->chgIData(oldp+85,(vlSelf->mips_single_cycle__DOT__DMEM__DOT__D
                            [(0xfffU & vlSelf->mips_single_cycle__DOT__alu_result)]),32);
    bufp->chgIData(oldp+86,(((1U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction))
                              ? vlSelf->mips_single_cycle__DOT__DMEM__DOT__D
                             [(0xfffU & vlSelf->mips_single_cycle__DOT__alu_result)]
                              : vlSelf->mips_single_cycle__DOT__alu_result)),32);
    bufp->chgSData(oldp+87,((0xfffU & vlSelf->mips_single_cycle__DOT__alu_result)),12);
}

void Vmips_single_cycle___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root__trace_cleanup\n"); );
    // Init
    Vmips_single_cycle___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmips_single_cycle___024root*>(voidSelf);
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
