// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmips_single_cycle.h for the primary calling header

#include "Vmips_single_cycle__pch.h"
#include "Vmips_single_cycle__Syms.h"
#include "Vmips_single_cycle___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmips_single_cycle___024root___dump_triggers__stl(Vmips_single_cycle___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vmips_single_cycle___024root___eval_triggers__stl(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmips_single_cycle___024root___dump_triggers__stl(vlSelf);
    }
#endif
}
