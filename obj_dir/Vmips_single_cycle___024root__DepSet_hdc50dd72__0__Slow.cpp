// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmips_single_cycle.h for the primary calling header

#include "Vmips_single_cycle__pch.h"
#include "Vmips_single_cycle___024root.h"

VL_ATTR_COLD void Vmips_single_cycle___024root___eval_static(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___eval_static\n"); );
}

VL_ATTR_COLD void Vmips_single_cycle___024root___eval_initial__TOP(Vmips_single_cycle___024root* vlSelf);

VL_ATTR_COLD void Vmips_single_cycle___024root___eval_initial(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___eval_initial\n"); );
    // Body
    Vmips_single_cycle___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
    vlSelf->__Vtrigprevexpr___TOP__reset__0 = vlSelf->reset;
}

VL_ATTR_COLD void Vmips_single_cycle___024root___eval_initial__TOP(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___eval_initial__TOP\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e686578U;
    __Vtemp_1[1U] = 0x6772616dU;
    __Vtemp_1[2U] = 0x70726fU;
    VL_READMEM_N(true, 32, 4059, 0, VL_CVT_PACK_STR_NW(3, __Vtemp_1)
                 ,  &(vlSelf->mips_single_cycle__DOT__IMEModule__DOT__IMEM)
                 , 0, ~0ULL);
}

VL_ATTR_COLD void Vmips_single_cycle___024root___eval_final(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmips_single_cycle___024root___dump_triggers__stl(Vmips_single_cycle___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vmips_single_cycle___024root___eval_phase__stl(Vmips_single_cycle___024root* vlSelf);

VL_ATTR_COLD void Vmips_single_cycle___024root___eval_settle(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vmips_single_cycle___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("mips_single_cycle.sv", 2, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vmips_single_cycle___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmips_single_cycle___024root___dump_triggers__stl(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vmips_single_cycle___024root___stl_sequent__TOP__0(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->mips_single_cycle__DOT__instruction = (
                                                   (0xfdaU 
                                                    >= (IData)(vlSelf->mips_single_cycle__DOT__pc))
                                                    ? 
                                                   vlSelf->mips_single_cycle__DOT__IMEModule__DOT__IMEM
                                                   [vlSelf->mips_single_cycle__DOT__pc]
                                                    : 0U);
    vlSelf->mips_single_cycle__DOT__R[0x1fU] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0U];
    vlSelf->mips_single_cycle__DOT__R[0x1eU] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [1U];
    vlSelf->mips_single_cycle__DOT__R[0x1dU] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [2U];
    vlSelf->mips_single_cycle__DOT__R[0x1cU] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [3U];
    vlSelf->mips_single_cycle__DOT__R[0x1bU] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [4U];
    vlSelf->mips_single_cycle__DOT__R[0x1aU] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [5U];
    vlSelf->mips_single_cycle__DOT__R[0x19U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [6U];
    vlSelf->mips_single_cycle__DOT__R[0x18U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [7U];
    vlSelf->mips_single_cycle__DOT__R[0x17U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [8U];
    vlSelf->mips_single_cycle__DOT__R[0x16U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [9U];
    vlSelf->mips_single_cycle__DOT__R[0x15U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0xaU];
    vlSelf->mips_single_cycle__DOT__R[0x14U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0xbU];
    vlSelf->mips_single_cycle__DOT__R[0x13U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0xcU];
    vlSelf->mips_single_cycle__DOT__R[0x12U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0xdU];
    vlSelf->mips_single_cycle__DOT__R[0x11U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0xeU];
    vlSelf->mips_single_cycle__DOT__R[0x10U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0xfU];
    vlSelf->mips_single_cycle__DOT__R[0xfU] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0x10U];
    vlSelf->mips_single_cycle__DOT__R[0xeU] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0x11U];
    vlSelf->mips_single_cycle__DOT__R[0xdU] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0x12U];
    vlSelf->mips_single_cycle__DOT__R[0xcU] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0x13U];
    vlSelf->mips_single_cycle__DOT__R[0xbU] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0x14U];
    vlSelf->mips_single_cycle__DOT__R[0xaU] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0x15U];
    vlSelf->mips_single_cycle__DOT__R[9U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0x16U];
    vlSelf->mips_single_cycle__DOT__R[8U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0x17U];
    vlSelf->mips_single_cycle__DOT__R[7U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0x18U];
    vlSelf->mips_single_cycle__DOT__R[6U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0x19U];
    vlSelf->mips_single_cycle__DOT__R[5U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0x1aU];
    vlSelf->mips_single_cycle__DOT__R[4U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0x1bU];
    vlSelf->mips_single_cycle__DOT__R[3U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0x1cU];
    vlSelf->mips_single_cycle__DOT__R[2U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0x1dU];
    vlSelf->mips_single_cycle__DOT__R[1U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0x1eU];
    vlSelf->mips_single_cycle__DOT__R[0U] = vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R
        [0x1fU];
    vlSelf->mips_single_cycle__DOT__offset_ext = ((
                                                   (- (IData)(
                                                              (vlSelf->mips_single_cycle__DOT__instruction 
                                                               >> 0x1fU))) 
                                                   << 0xdU) 
                                                  | (vlSelf->mips_single_cycle__DOT__instruction 
                                                     >> 0x13U));
    vlSelf->mips_single_cycle__DOT__R_ra_Data = vlSelf->mips_single_cycle__DOT__R
        [(0x1fU & (vlSelf->mips_single_cycle__DOT__instruction 
                   >> 0xeU))];
    vlSelf->mips_single_cycle__DOT__R_rb_Data = vlSelf->mips_single_cycle__DOT__R
        [(0x1fU & (vlSelf->mips_single_cycle__DOT__instruction 
                   >> 9U))];
    vlSelf->mips_single_cycle__DOT__alu_result = ((
                                                   ((1U 
                                                     == 
                                                     (0xfU 
                                                      & vlSelf->mips_single_cycle__DOT__instruction)) 
                                                    || (2U 
                                                        == 
                                                        (0xfU 
                                                         & vlSelf->mips_single_cycle__DOT__instruction)))
                                                    ? vlSelf->mips_single_cycle__DOT__offset_ext
                                                    : 
                                                   ((3U 
                                                     == 
                                                     (0xfU 
                                                      & vlSelf->mips_single_cycle__DOT__instruction))
                                                     ? vlSelf->mips_single_cycle__DOT__offset_ext
                                                     : vlSelf->mips_single_cycle__DOT__R_ra_Data)) 
                                                  + 
                                                  (((1U 
                                                     == 
                                                     (0xfU 
                                                      & vlSelf->mips_single_cycle__DOT__instruction)) 
                                                    || (2U 
                                                        == 
                                                        (0xfU 
                                                         & vlSelf->mips_single_cycle__DOT__instruction)))
                                                    ? vlSelf->mips_single_cycle__DOT__R_rb_Data
                                                    : 
                                                   ((3U 
                                                     == 
                                                     (0xfU 
                                                      & vlSelf->mips_single_cycle__DOT__instruction))
                                                     ? vlSelf->mips_single_cycle__DOT__PC
                                                     : vlSelf->mips_single_cycle__DOT__R_rb_Data)));
}

VL_ATTR_COLD void Vmips_single_cycle___024root___eval_stl(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vmips_single_cycle___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vmips_single_cycle___024root___eval_triggers__stl(Vmips_single_cycle___024root* vlSelf);

VL_ATTR_COLD bool Vmips_single_cycle___024root___eval_phase__stl(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vmips_single_cycle___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vmips_single_cycle___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmips_single_cycle___024root___dump_triggers__act(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk or posedge reset)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmips_single_cycle___024root___dump_triggers__nba(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk or posedge reset)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vmips_single_cycle___024root___ctor_var_reset(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->reset = VL_RAND_RESET_I(1);
    vlSelf->mips_single_cycle__DOT__instruction = VL_RAND_RESET_I(32);
    vlSelf->mips_single_cycle__DOT__pc = VL_RAND_RESET_I(12);
    vlSelf->mips_single_cycle__DOT__offset_ext = VL_RAND_RESET_I(32);
    vlSelf->mips_single_cycle__DOT__R_ra_Data = VL_RAND_RESET_I(32);
    vlSelf->mips_single_cycle__DOT__R_rb_Data = VL_RAND_RESET_I(32);
    vlSelf->mips_single_cycle__DOT__alu_result = VL_RAND_RESET_I(32);
    vlSelf->mips_single_cycle__DOT__PC = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->mips_single_cycle__DOT__R[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 4059; ++__Vi0) {
        vlSelf->mips_single_cycle__DOT__IMEModule__DOT__IMEM[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 4096; ++__Vi0) {
        vlSelf->mips_single_cycle__DOT__DMEM__DOT__D[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__reset__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 3; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
