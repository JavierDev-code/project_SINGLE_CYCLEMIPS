// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vmips_single_cycle__Syms.h"


VL_ATTR_COLD void Vmips_single_cycle___024root__trace_init_sub__TOP__0(Vmips_single_cycle___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+81,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+82,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("mips_single_cycle", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+81,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+82,0,"reset",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"instruction",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+89,0,"pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+2,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+3,0,"offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 12,0);
    tracep->declBus(c+4,0,"ra",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+5,0,"rb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+6,0,"rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+7,0,"offset_ext",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+74,0,"R_ra_Data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+75,0,"R_rb_Data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+76,0,"alu_in_A",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+83,0,"alu_in_B",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+84,0,"alu_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+85,0,"PC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+86,0,"mem_data_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+87,0,"final_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+77,0,"equal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+78,0,"greater_than",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+79,0,"less_than",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+80,0,"branch_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+84,0,"branch_target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+8,0,"reg_write_enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("R", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+10+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("ALU", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+76,0,"A",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+83,0,"B",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+84,0,"result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("COMP", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+74,0,"A",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+75,0,"B",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+77,0,"equal",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+78,0,"greater_than",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+79,0,"less_than",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("DMEM", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+81,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+84,0,"address",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+74,0,"data_input",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+9,0,"write_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+86,0,"data_output",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+88,0,"reg_select",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->popPrefix();
    tracep->pushPrefix("IMEModule", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+89,0,"pc",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1,0,"instruction",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("MUX_RA", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("in", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+10+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+4,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+74,0,"out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("MUX_RB", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("in", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+10+i*1,0,"",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+5,0,"sel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+75,0,"out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("REG_DECODER", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+81,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"rd",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+87,0,"write_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+8,0,"opcode_enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("R", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+42+i*1,0,"",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vmips_single_cycle___024root__trace_init_top(Vmips_single_cycle___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root__trace_init_top\n"); );
    // Body
    Vmips_single_cycle___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vmips_single_cycle___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vmips_single_cycle___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vmips_single_cycle___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vmips_single_cycle___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vmips_single_cycle___024root__trace_register(Vmips_single_cycle___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vmips_single_cycle___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vmips_single_cycle___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vmips_single_cycle___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vmips_single_cycle___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vmips_single_cycle___024root__trace_const_0_sub_0(Vmips_single_cycle___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vmips_single_cycle___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root__trace_const_0\n"); );
    // Init
    Vmips_single_cycle___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmips_single_cycle___024root*>(voidSelf);
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vmips_single_cycle___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vmips_single_cycle___024root__trace_const_0_sub_0(Vmips_single_cycle___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullSData(oldp+89,(vlSelf->mips_single_cycle__DOT__pc),12);
}

VL_ATTR_COLD void Vmips_single_cycle___024root__trace_full_0_sub_0(Vmips_single_cycle___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vmips_single_cycle___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root__trace_full_0\n"); );
    // Init
    Vmips_single_cycle___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vmips_single_cycle___024root*>(voidSelf);
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vmips_single_cycle___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vmips_single_cycle___024root__trace_full_0_sub_0(Vmips_single_cycle___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSelf->mips_single_cycle__DOT__instruction),32);
    bufp->fullCData(oldp+2,((0xfU & vlSelf->mips_single_cycle__DOT__instruction)),4);
    bufp->fullSData(oldp+3,((vlSelf->mips_single_cycle__DOT__instruction 
                             >> 0x13U)),13);
    bufp->fullCData(oldp+4,((0x1fU & (vlSelf->mips_single_cycle__DOT__instruction 
                                      >> 0xeU))),5);
    bufp->fullCData(oldp+5,((0x1fU & (vlSelf->mips_single_cycle__DOT__instruction 
                                      >> 9U))),5);
    bufp->fullCData(oldp+6,((0x1fU & (vlSelf->mips_single_cycle__DOT__instruction 
                                      >> 4U))),5);
    bufp->fullIData(oldp+7,(vlSelf->mips_single_cycle__DOT__offset_ext),32);
    bufp->fullBit(oldp+8,(((0U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction)) 
                           | (1U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction)))));
    bufp->fullBit(oldp+9,((2U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction))));
    bufp->fullIData(oldp+10,(vlSelf->mips_single_cycle__DOT__R[0]),32);
    bufp->fullIData(oldp+11,(vlSelf->mips_single_cycle__DOT__R[1]),32);
    bufp->fullIData(oldp+12,(vlSelf->mips_single_cycle__DOT__R[2]),32);
    bufp->fullIData(oldp+13,(vlSelf->mips_single_cycle__DOT__R[3]),32);
    bufp->fullIData(oldp+14,(vlSelf->mips_single_cycle__DOT__R[4]),32);
    bufp->fullIData(oldp+15,(vlSelf->mips_single_cycle__DOT__R[5]),32);
    bufp->fullIData(oldp+16,(vlSelf->mips_single_cycle__DOT__R[6]),32);
    bufp->fullIData(oldp+17,(vlSelf->mips_single_cycle__DOT__R[7]),32);
    bufp->fullIData(oldp+18,(vlSelf->mips_single_cycle__DOT__R[8]),32);
    bufp->fullIData(oldp+19,(vlSelf->mips_single_cycle__DOT__R[9]),32);
    bufp->fullIData(oldp+20,(vlSelf->mips_single_cycle__DOT__R[10]),32);
    bufp->fullIData(oldp+21,(vlSelf->mips_single_cycle__DOT__R[11]),32);
    bufp->fullIData(oldp+22,(vlSelf->mips_single_cycle__DOT__R[12]),32);
    bufp->fullIData(oldp+23,(vlSelf->mips_single_cycle__DOT__R[13]),32);
    bufp->fullIData(oldp+24,(vlSelf->mips_single_cycle__DOT__R[14]),32);
    bufp->fullIData(oldp+25,(vlSelf->mips_single_cycle__DOT__R[15]),32);
    bufp->fullIData(oldp+26,(vlSelf->mips_single_cycle__DOT__R[16]),32);
    bufp->fullIData(oldp+27,(vlSelf->mips_single_cycle__DOT__R[17]),32);
    bufp->fullIData(oldp+28,(vlSelf->mips_single_cycle__DOT__R[18]),32);
    bufp->fullIData(oldp+29,(vlSelf->mips_single_cycle__DOT__R[19]),32);
    bufp->fullIData(oldp+30,(vlSelf->mips_single_cycle__DOT__R[20]),32);
    bufp->fullIData(oldp+31,(vlSelf->mips_single_cycle__DOT__R[21]),32);
    bufp->fullIData(oldp+32,(vlSelf->mips_single_cycle__DOT__R[22]),32);
    bufp->fullIData(oldp+33,(vlSelf->mips_single_cycle__DOT__R[23]),32);
    bufp->fullIData(oldp+34,(vlSelf->mips_single_cycle__DOT__R[24]),32);
    bufp->fullIData(oldp+35,(vlSelf->mips_single_cycle__DOT__R[25]),32);
    bufp->fullIData(oldp+36,(vlSelf->mips_single_cycle__DOT__R[26]),32);
    bufp->fullIData(oldp+37,(vlSelf->mips_single_cycle__DOT__R[27]),32);
    bufp->fullIData(oldp+38,(vlSelf->mips_single_cycle__DOT__R[28]),32);
    bufp->fullIData(oldp+39,(vlSelf->mips_single_cycle__DOT__R[29]),32);
    bufp->fullIData(oldp+40,(vlSelf->mips_single_cycle__DOT__R[30]),32);
    bufp->fullIData(oldp+41,(vlSelf->mips_single_cycle__DOT__R[31]),32);
    bufp->fullIData(oldp+42,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[0]),32);
    bufp->fullIData(oldp+43,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[1]),32);
    bufp->fullIData(oldp+44,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[2]),32);
    bufp->fullIData(oldp+45,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[3]),32);
    bufp->fullIData(oldp+46,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[4]),32);
    bufp->fullIData(oldp+47,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[5]),32);
    bufp->fullIData(oldp+48,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[6]),32);
    bufp->fullIData(oldp+49,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[7]),32);
    bufp->fullIData(oldp+50,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[8]),32);
    bufp->fullIData(oldp+51,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[9]),32);
    bufp->fullIData(oldp+52,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[10]),32);
    bufp->fullIData(oldp+53,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[11]),32);
    bufp->fullIData(oldp+54,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[12]),32);
    bufp->fullIData(oldp+55,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[13]),32);
    bufp->fullIData(oldp+56,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[14]),32);
    bufp->fullIData(oldp+57,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[15]),32);
    bufp->fullIData(oldp+58,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[16]),32);
    bufp->fullIData(oldp+59,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[17]),32);
    bufp->fullIData(oldp+60,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[18]),32);
    bufp->fullIData(oldp+61,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[19]),32);
    bufp->fullIData(oldp+62,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[20]),32);
    bufp->fullIData(oldp+63,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[21]),32);
    bufp->fullIData(oldp+64,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[22]),32);
    bufp->fullIData(oldp+65,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[23]),32);
    bufp->fullIData(oldp+66,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[24]),32);
    bufp->fullIData(oldp+67,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[25]),32);
    bufp->fullIData(oldp+68,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[26]),32);
    bufp->fullIData(oldp+69,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[27]),32);
    bufp->fullIData(oldp+70,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[28]),32);
    bufp->fullIData(oldp+71,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[29]),32);
    bufp->fullIData(oldp+72,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[30]),32);
    bufp->fullIData(oldp+73,(vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[31]),32);
    bufp->fullIData(oldp+74,(vlSelf->mips_single_cycle__DOT__R_ra_Data),32);
    bufp->fullIData(oldp+75,(vlSelf->mips_single_cycle__DOT__R_rb_Data),32);
    bufp->fullIData(oldp+76,((((1U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction)) 
                               || (2U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction)))
                               ? vlSelf->mips_single_cycle__DOT__offset_ext
                               : ((3U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction))
                                   ? vlSelf->mips_single_cycle__DOT__offset_ext
                                   : vlSelf->mips_single_cycle__DOT__R_ra_Data))),32);
    bufp->fullBit(oldp+77,((vlSelf->mips_single_cycle__DOT__R_ra_Data 
                            == vlSelf->mips_single_cycle__DOT__R_rb_Data)));
    bufp->fullBit(oldp+78,((vlSelf->mips_single_cycle__DOT__R_ra_Data 
                            > vlSelf->mips_single_cycle__DOT__R_rb_Data)));
    bufp->fullBit(oldp+79,((vlSelf->mips_single_cycle__DOT__R_ra_Data 
                            < vlSelf->mips_single_cycle__DOT__R_rb_Data)));
    bufp->fullBit(oldp+80,(((3U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction)) 
                            && (vlSelf->mips_single_cycle__DOT__R_ra_Data 
                                == vlSelf->mips_single_cycle__DOT__R_rb_Data))));
    bufp->fullBit(oldp+81,(vlSelf->clk));
    bufp->fullBit(oldp+82,(vlSelf->reset));
    bufp->fullIData(oldp+83,((((1U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction)) 
                               || (2U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction)))
                               ? vlSelf->mips_single_cycle__DOT__R_rb_Data
                               : ((3U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction))
                                   ? vlSelf->mips_single_cycle__DOT__PC
                                   : vlSelf->mips_single_cycle__DOT__R_rb_Data))),32);
    bufp->fullIData(oldp+84,(vlSelf->mips_single_cycle__DOT__alu_result),32);
    bufp->fullIData(oldp+85,(vlSelf->mips_single_cycle__DOT__PC),32);
    bufp->fullIData(oldp+86,(vlSelf->mips_single_cycle__DOT__DMEM__DOT__D
                             [(0xfffU & vlSelf->mips_single_cycle__DOT__alu_result)]),32);
    bufp->fullIData(oldp+87,(((1U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction))
                               ? vlSelf->mips_single_cycle__DOT__DMEM__DOT__D
                              [(0xfffU & vlSelf->mips_single_cycle__DOT__alu_result)]
                               : vlSelf->mips_single_cycle__DOT__alu_result)),32);
    bufp->fullSData(oldp+88,((0xfffU & vlSelf->mips_single_cycle__DOT__alu_result)),12);
}
