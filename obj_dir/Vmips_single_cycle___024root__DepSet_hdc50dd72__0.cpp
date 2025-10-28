// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmips_single_cycle.h for the primary calling header

#include "Vmips_single_cycle__pch.h"
#include "Vmips_single_cycle___024root.h"

void Vmips_single_cycle___024root___eval_act(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vmips_single_cycle___024root___nba_sequent__TOP__0(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___nba_sequent__TOP__0\n"); );
    // Init
    SData/*11:0*/ __Vdlyvdim0__mips_single_cycle__DOT__DMEM__DOT__D__v0;
    __Vdlyvdim0__mips_single_cycle__DOT__DMEM__DOT__D__v0 = 0;
    IData/*31:0*/ __Vdlyvval__mips_single_cycle__DOT__DMEM__DOT__D__v0;
    __Vdlyvval__mips_single_cycle__DOT__DMEM__DOT__D__v0 = 0;
    CData/*0:0*/ __Vdlyvset__mips_single_cycle__DOT__DMEM__DOT__D__v0;
    __Vdlyvset__mips_single_cycle__DOT__DMEM__DOT__D__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__mips_single_cycle__DOT____Vcellout__REG_DECODER__R__v0;
    __Vdlyvdim0__mips_single_cycle__DOT____Vcellout__REG_DECODER__R__v0 = 0;
    IData/*31:0*/ __Vdlyvval__mips_single_cycle__DOT____Vcellout__REG_DECODER__R__v0;
    __Vdlyvval__mips_single_cycle__DOT____Vcellout__REG_DECODER__R__v0 = 0;
    CData/*0:0*/ __Vdlyvset__mips_single_cycle__DOT____Vcellout__REG_DECODER__R__v0;
    __Vdlyvset__mips_single_cycle__DOT____Vcellout__REG_DECODER__R__v0 = 0;
    // Body
    __Vdlyvset__mips_single_cycle__DOT__DMEM__DOT__D__v0 = 0U;
    __Vdlyvset__mips_single_cycle__DOT____Vcellout__REG_DECODER__R__v0 = 0U;
    if ((2U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction))) {
        __Vdlyvval__mips_single_cycle__DOT__DMEM__DOT__D__v0 
            = vlSelf->mips_single_cycle__DOT__R_ra_Data;
        __Vdlyvset__mips_single_cycle__DOT__DMEM__DOT__D__v0 = 1U;
        __Vdlyvdim0__mips_single_cycle__DOT__DMEM__DOT__D__v0 
            = (0xfffU & vlSelf->mips_single_cycle__DOT__alu_result);
    }
    if (((0U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction)) 
         | (1U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction)))) {
        __Vdlyvval__mips_single_cycle__DOT____Vcellout__REG_DECODER__R__v0 
            = ((1U == (0xfU & vlSelf->mips_single_cycle__DOT__instruction))
                ? vlSelf->mips_single_cycle__DOT__DMEM__DOT__D
               [(0xfffU & vlSelf->mips_single_cycle__DOT__alu_result)]
                : vlSelf->mips_single_cycle__DOT__alu_result);
        __Vdlyvset__mips_single_cycle__DOT____Vcellout__REG_DECODER__R__v0 = 1U;
        __Vdlyvdim0__mips_single_cycle__DOT____Vcellout__REG_DECODER__R__v0 
            = (0x1fU & (vlSelf->mips_single_cycle__DOT__instruction 
                        >> 4U));
    }
    if (__Vdlyvset__mips_single_cycle__DOT__DMEM__DOT__D__v0) {
        vlSelf->mips_single_cycle__DOT__DMEM__DOT__D[__Vdlyvdim0__mips_single_cycle__DOT__DMEM__DOT__D__v0] 
            = __Vdlyvval__mips_single_cycle__DOT__DMEM__DOT__D__v0;
    }
    if (__Vdlyvset__mips_single_cycle__DOT____Vcellout__REG_DECODER__R__v0) {
        vlSelf->mips_single_cycle__DOT____Vcellout__REG_DECODER__R[__Vdlyvdim0__mips_single_cycle__DOT____Vcellout__REG_DECODER__R__v0] 
            = __Vdlyvval__mips_single_cycle__DOT____Vcellout__REG_DECODER__R__v0;
    }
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
}

VL_INLINE_OPT void Vmips_single_cycle___024root___nba_sequent__TOP__1(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___nba_sequent__TOP__1\n"); );
    // Body
    vlSelf->mips_single_cycle__DOT__PC = ((IData)(vlSelf->reset)
                                           ? 0U : (
                                                   ((3U 
                                                     == 
                                                     (0xfU 
                                                      & vlSelf->mips_single_cycle__DOT__instruction)) 
                                                    && (vlSelf->mips_single_cycle__DOT__R_ra_Data 
                                                        == vlSelf->mips_single_cycle__DOT__R_rb_Data))
                                                    ? vlSelf->mips_single_cycle__DOT__alu_result
                                                    : 
                                                   ((IData)(4U) 
                                                    + vlSelf->mips_single_cycle__DOT__PC)));
}

VL_INLINE_OPT void Vmips_single_cycle___024root___nba_sequent__TOP__2(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___nba_sequent__TOP__2\n"); );
    // Body
    vlSelf->mips_single_cycle__DOT__R_ra_Data = vlSelf->mips_single_cycle__DOT__R
        [(0x1fU & (vlSelf->mips_single_cycle__DOT__instruction 
                   >> 0xeU))];
    vlSelf->mips_single_cycle__DOT__R_rb_Data = vlSelf->mips_single_cycle__DOT__R
        [(0x1fU & (vlSelf->mips_single_cycle__DOT__instruction 
                   >> 9U))];
}

VL_INLINE_OPT void Vmips_single_cycle___024root___nba_comb__TOP__0(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___nba_comb__TOP__0\n"); );
    // Body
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

void Vmips_single_cycle___024root___eval_nba(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___eval_nba\n"); );
    // Body
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vmips_single_cycle___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vmips_single_cycle___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vmips_single_cycle___024root___nba_sequent__TOP__2(vlSelf);
        vlSelf->__Vm_traceActivity[2U] = 1U;
    }
    if ((3ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vmips_single_cycle___024root___nba_comb__TOP__0(vlSelf);
    }
}

void Vmips_single_cycle___024root___eval_triggers__act(Vmips_single_cycle___024root* vlSelf);

bool Vmips_single_cycle___024root___eval_phase__act(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vmips_single_cycle___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vmips_single_cycle___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vmips_single_cycle___024root___eval_phase__nba(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vmips_single_cycle___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmips_single_cycle___024root___dump_triggers__nba(Vmips_single_cycle___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vmips_single_cycle___024root___dump_triggers__act(Vmips_single_cycle___024root* vlSelf);
#endif  // VL_DEBUG

void Vmips_single_cycle___024root___eval(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vmips_single_cycle___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("mips_single_cycle.sv", 2, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vmips_single_cycle___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("mips_single_cycle.sv", 2, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vmips_single_cycle___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vmips_single_cycle___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vmips_single_cycle___024root___eval_debug_assertions(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
}
#endif  // VL_DEBUG
