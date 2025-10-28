// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vmips_single_cycle.h for the primary calling header

#include "Vmips_single_cycle__pch.h"
#include "Vmips_single_cycle__Syms.h"
#include "Vmips_single_cycle___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vmips_single_cycle___024root___dump_triggers__act(Vmips_single_cycle___024root* vlSelf);
#endif  // VL_DEBUG

void Vmips_single_cycle___024root___eval_triggers__act(Vmips_single_cycle___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vmips_single_cycle__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vmips_single_cycle___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, (((IData)(vlSelf->clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__clk__0))) 
                                     | ((IData)(vlSelf->reset) 
                                        & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__reset__0)))));
    vlSelf->__VactTriggered.set(1U, ((IData)(vlSelf->clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__clk__0))));
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
    vlSelf->__Vtrigprevexpr___TOP__reset__0 = vlSelf->reset;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vmips_single_cycle___024root___dump_triggers__act(vlSelf);
    }
#endif
}
