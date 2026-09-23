// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtop_tb__Syms.h"


void Vtop_tb___024root__trace_chg_0_sub_0(Vtop_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtop_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_chg_0\n"); );
    // Init
    Vtop_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop_tb___024root*>(voidSelf);
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtop_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtop_tb___024root__trace_chg_0_sub_0(Vtop_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,(vlSelfRef.top_tb__DOT__rst));
        bufp->chgIData(oldp+1,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x
                               [1U]),32);
        bufp->chgIData(oldp+2,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x
                               [0xfU]),32);
        bufp->chgIData(oldp+3,(vlSelfRef.top_tb__DOT__counter),32);
        bufp->chgBit(oldp+4,(((IData)(vlSelfRef.top_tb__DOT__hut__DOT__c_regwren) 
                              | ((3U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
                                 | (0x23U == (0x7fU 
                                              & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))))));
        bufp->chgIData(oldp+5,(vlSelfRef.top_tb__DOT__hut__DOT__f_pc),32);
        bufp->chgIData(oldp+6,(vlSelfRef.top_tb__DOT__hut__DOT__pc),32);
        bufp->chgIData(oldp+7,(vlSelfRef.top_tb__DOT__hut__DOT__f_insn),32);
        bufp->chgBit(oldp+8,(vlSelfRef.top_tb__DOT__hut__DOT__jump_branch));
        bufp->chgCData(oldp+9,((0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)),7);
        bufp->chgCData(oldp+10,(vlSelfRef.top_tb__DOT__hut__DOT__d_rd),5);
        bufp->chgCData(oldp+11,((((((((0x33U == (0x7fU 
                                                 & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
                                      | (0x13U == (0x7fU 
                                                   & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))) 
                                     | (3U == (0x7fU 
                                               & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))) 
                                    | (0x67U == (0x7fU 
                                                 & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))) 
                                   | (0x23U == (0x7fU 
                                                & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))) 
                                  | (0x63U == (0x7fU 
                                               & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)))
                                  ? (0x1fU & (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                              >> 0xfU))
                                  : 0U)),5);
        bufp->chgCData(oldp+12,(((((0x33U == (0x7fU 
                                              & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
                                   | (0x23U == (0x7fU 
                                                & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))) 
                                  | (0x63U == (0x7fU 
                                               & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)))
                                  ? (0x1fU & (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                              >> 0x14U))
                                  : 0U)),5);
        bufp->chgCData(oldp+13,((vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                 >> 0x19U)),7);
        bufp->chgCData(oldp+14,((7U & (vlSelfRef.top_tb__DOT__hut__DOT__f_insn 
                                       >> 0xcU))),3);
        bufp->chgCData(oldp+15,((0x1fU & vlSelfRef.top_tb__DOT__hut__DOT__igen_imm)),5);
        bufp->chgIData(oldp+16,(vlSelfRef.top_tb__DOT__hut__DOT__igen_imm),32);
        bufp->chgBit(oldp+17,((((0x6fU == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
                                | (0x67U == (0x7fU 
                                             & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))) 
                               | (0x63U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)))));
        bufp->chgBit(oldp+18,((0x33U != (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))));
        bufp->chgBit(oldp+19,(vlSelfRef.top_tb__DOT__hut__DOT__c_regwren));
        bufp->chgBit(oldp+20,(((0x63U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
                               | ((0x6fU == (0x7fU 
                                             & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
                                  | (0x17U == (0x7fU 
                                               & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))))));
        bufp->chgBit(oldp+21,((0x33U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))));
        bufp->chgBit(oldp+22,((3U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))));
        bufp->chgBit(oldp+23,((0x23U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn))));
        bufp->chgCData(oldp+24,(vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel),2);
        bufp->chgCData(oldp+25,(vlSelfRef.top_tb__DOT__hut__DOT__c_alusel),4);
        bufp->chgIData(oldp+26,(vlSelfRef.top_tb__DOT__hut__DOT__alu_A),32);
        bufp->chgIData(oldp+27,(vlSelfRef.top_tb__DOT__hut__DOT__alu_B),32);
        bufp->chgIData(oldp+28,(vlSelfRef.top_tb__DOT__hut__DOT__r_rs2data),32);
        bufp->chgIData(oldp+29,(vlSelfRef.top_tb__DOT__hut__DOT__e_res),32);
        bufp->chgBit(oldp+30,(vlSelfRef.top_tb__DOT__hut__DOT__e_brtaken));
        bufp->chgIData(oldp+31,(vlSelfRef.top_tb__DOT__hut__DOT__m_data_o),32);
        bufp->chgIData(oldp+32,(((2U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel))
                                  ? ((1U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel))
                                      ? vlSelfRef.top_tb__DOT__hut__DOT__igen_imm
                                      : ((IData)(4U) 
                                         + vlSelfRef.top_tb__DOT__hut__DOT__pc))
                                  : ((1U & (IData)(vlSelfRef.top_tb__DOT__hut__DOT__c_wbsel))
                                      ? vlSelfRef.top_tb__DOT__hut__DOT__m_data_o
                                      : vlSelfRef.top_tb__DOT__hut__DOT__e_res))),32);
        bufp->chgIData(oldp+33,(vlSelfRef.top_tb__DOT__hut__DOT__r_rs1data),32);
        bufp->chgBit(oldp+34,(((0x6fU == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)) 
                               | (0x67U == (0x7fU & vlSelfRef.top_tb__DOT__hut__DOT__f_insn)))));
        bufp->chgBit(oldp+35,(vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__breq));
        bufp->chgBit(oldp+36,(vlSelfRef.top_tb__DOT__hut__DOT__e_alu1__DOT__brlt));
        bufp->chgIData(oldp+37,(vlSelfRef.top_tb__DOT__hut__DOT__fetch1__DOT__pc),32);
        bufp->chgIData(oldp+38,(vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data),32);
        bufp->chgIData(oldp+39,((0xfffffffcU & (vlSelfRef.top_tb__DOT__hut__DOT__e_res 
                                                - (IData)(0x1000000U)))),32);
        bufp->chgIData(oldp+40,(vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data),32);
        bufp->chgCData(oldp+41,(vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane),4);
        bufp->chgIData(oldp+42,((vlSelfRef.top_tb__DOT__hut__DOT__e_res 
                                 - (IData)(0x1000000U))),32);
        bufp->chgCData(oldp+43,((3U & vlSelfRef.top_tb__DOT__hut__DOT__e_res)),2);
        bufp->chgIData(oldp+44,(vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data),32);
        bufp->chgIData(oldp+45,(VL_SHIFTR_III(32,32,32, 
                                              (vlSelfRef.top_tb__DOT__hut__DOT__pc 
                                               - (IData)(0x1000000U)), 2U)),32);
        bufp->chgIData(oldp+46,(VL_SHIFTR_III(32,32,32, 
                                              (0xfffffffcU 
                                               & (vlSelfRef.top_tb__DOT__hut__DOT__e_res 
                                                  - (IData)(0x1000000U))), 2U)),32);
        bufp->chgIData(oldp+47,(vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+48,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[0]),32);
        bufp->chgIData(oldp+49,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[1]),32);
        bufp->chgIData(oldp+50,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[2]),32);
        bufp->chgIData(oldp+51,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[3]),32);
        bufp->chgIData(oldp+52,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[4]),32);
        bufp->chgIData(oldp+53,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[5]),32);
        bufp->chgIData(oldp+54,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[6]),32);
        bufp->chgIData(oldp+55,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[7]),32);
        bufp->chgIData(oldp+56,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[8]),32);
        bufp->chgIData(oldp+57,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[9]),32);
        bufp->chgIData(oldp+58,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[10]),32);
        bufp->chgIData(oldp+59,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[11]),32);
        bufp->chgIData(oldp+60,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[12]),32);
        bufp->chgIData(oldp+61,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[13]),32);
        bufp->chgIData(oldp+62,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[14]),32);
        bufp->chgIData(oldp+63,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[15]),32);
        bufp->chgIData(oldp+64,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[16]),32);
        bufp->chgIData(oldp+65,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[17]),32);
        bufp->chgIData(oldp+66,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[18]),32);
        bufp->chgIData(oldp+67,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[19]),32);
        bufp->chgIData(oldp+68,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[20]),32);
        bufp->chgIData(oldp+69,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[21]),32);
        bufp->chgIData(oldp+70,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[22]),32);
        bufp->chgIData(oldp+71,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[23]),32);
        bufp->chgIData(oldp+72,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[24]),32);
        bufp->chgIData(oldp+73,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[25]),32);
        bufp->chgIData(oldp+74,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[26]),32);
        bufp->chgIData(oldp+75,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[27]),32);
        bufp->chgIData(oldp+76,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[28]),32);
        bufp->chgIData(oldp+77,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[29]),32);
        bufp->chgIData(oldp+78,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[30]),32);
        bufp->chgIData(oldp+79,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__x[31]),32);
        bufp->chgIData(oldp+80,(vlSelfRef.top_tb__DOT__hut__DOT__register_file1__DOT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[2U])) {
        bufp->chgBit(oldp+81,(vlSelfRef.top_tb__DOT__is_program));
        bufp->chgIData(oldp+82,(vlSelfRef.top_tb__DOT__ecall_delay_cnt),32);
        bufp->chgIData(oldp+83,(vlSelfRef.top_tb__DOT__program_delay_cnt),32);
        bufp->chgDouble(oldp+84,(vlSelfRef.top_tb__DOT__cpi));
    }
    bufp->chgBit(oldp+86,(vlSelfRef.top_tb__DOT__clk));
    bufp->chgIData(oldp+87,(vlSelfRef.top_tb__DOT__total_cycles),32);
    bufp->chgIData(oldp+88,(vlSelfRef.top_tb__DOT__insn_exe),32);
    bufp->chgIData(oldp+89,(vlSelfRef.top_tb__DOT__stalls),32);
    bufp->chgIData(oldp+90,(vlSelfRef.top_tb__DOT__squashes),32);
    bufp->chgIData(oldp+91,(vlSelfRef.top_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i),32);
}

void Vtop_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_cleanup\n"); );
    // Init
    Vtop_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop_tb___024root*>(voidSelf);
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
