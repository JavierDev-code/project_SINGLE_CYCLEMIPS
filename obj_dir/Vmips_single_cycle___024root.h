// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vmips_single_cycle.h for the primary calling header

#ifndef VERILATED_VMIPS_SINGLE_CYCLE___024ROOT_H_
#define VERILATED_VMIPS_SINGLE_CYCLE___024ROOT_H_  // guard

#include "verilated.h"


class Vmips_single_cycle__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vmips_single_cycle___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(reset,0,0);
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__reset__0;
    CData/*0:0*/ __VactContinue;
    SData/*11:0*/ mips_single_cycle__DOT__pc;
    IData/*31:0*/ mips_single_cycle__DOT__instruction;
    IData/*31:0*/ mips_single_cycle__DOT__offset_ext;
    IData/*31:0*/ mips_single_cycle__DOT__R_ra_Data;
    IData/*31:0*/ mips_single_cycle__DOT__R_rb_Data;
    IData/*31:0*/ mips_single_cycle__DOT__alu_result;
    IData/*31:0*/ mips_single_cycle__DOT__PC;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 32> mips_single_cycle__DOT__R;
    VlUnpacked<IData/*31:0*/, 32> mips_single_cycle__DOT____Vcellout__REG_DECODER__R;
    VlUnpacked<IData/*31:0*/, 4059> mips_single_cycle__DOT__IMEModule__DOT__IMEM;
    VlUnpacked<IData/*31:0*/, 4096> mips_single_cycle__DOT__DMEM__DOT__D;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vmips_single_cycle__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vmips_single_cycle___024root(Vmips_single_cycle__Syms* symsp, const char* v__name);
    ~Vmips_single_cycle___024root();
    VL_UNCOPYABLE(Vmips_single_cycle___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
