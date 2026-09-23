// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vrv_official_tb__Syms.h"


void Vrv_official_tb___024root__trace_chg_0_sub_0(Vrv_official_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vrv_official_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root__trace_chg_0\n"); );
    // Init
    Vrv_official_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vrv_official_tb___024root*>(voidSelf);
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vrv_official_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vrv_official_tb___024root__trace_chg_0_sub_0(Vrv_official_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    (void)vlSelf;  // Prevent unused variable warning
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root__trace_chg_0_sub_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,(vlSelfRef.rv_official_tb__DOT__rst));
        bufp->chgIData(oldp+1,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x
                               [3U]),32);
        bufp->chgIData(oldp+2,(vlSelfRef.rv_official_tb__DOT__counter),32);
        bufp->chgBit(oldp+3,(((IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_regwren) 
                              | ((3U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                                 | (0x23U == (0x7fU 
                                              & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))))));
        bufp->chgIData(oldp+4,(vlSelfRef.rv_official_tb__DOT__hut__DOT__f_pc),32);
        bufp->chgIData(oldp+5,(vlSelfRef.rv_official_tb__DOT__hut__DOT__pc),32);
        bufp->chgIData(oldp+6,(vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn),32);
        bufp->chgBit(oldp+7,(vlSelfRef.rv_official_tb__DOT__hut__DOT__jump_branch));
        bufp->chgCData(oldp+8,((0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)),7);
        bufp->chgCData(oldp+9,(vlSelfRef.rv_official_tb__DOT__hut__DOT__d_rd),5);
        bufp->chgCData(oldp+10,((((((((0x33U == (0x7fU 
                                                 & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                                      | (0x13U == (0x7fU 
                                                   & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))) 
                                     | (3U == (0x7fU 
                                               & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))) 
                                    | (0x67U == (0x7fU 
                                                 & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))) 
                                   | (0x23U == (0x7fU 
                                                & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))) 
                                  | (0x63U == (0x7fU 
                                               & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)))
                                  ? (0x1fU & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                              >> 0xfU))
                                  : 0U)),5);
        bufp->chgCData(oldp+11,(((((0x33U == (0x7fU 
                                              & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                                   | (0x23U == (0x7fU 
                                                & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))) 
                                  | (0x63U == (0x7fU 
                                               & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)))
                                  ? (0x1fU & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                              >> 0x14U))
                                  : 0U)),5);
        bufp->chgCData(oldp+12,((vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                 >> 0x19U)),7);
        bufp->chgCData(oldp+13,((7U & (vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn 
                                       >> 0xcU))),3);
        bufp->chgCData(oldp+14,((0x1fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm)),5);
        bufp->chgIData(oldp+15,(vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm),32);
        bufp->chgBit(oldp+16,((((0x6fU == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                                | (0x67U == (0x7fU 
                                             & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))) 
                               | (0x63U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)))));
        bufp->chgBit(oldp+17,((0x33U != (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))));
        bufp->chgBit(oldp+18,(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_regwren));
        bufp->chgBit(oldp+19,(((0x63U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                               | ((0x6fU == (0x7fU 
                                             & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                                  | (0x17U == (0x7fU 
                                               & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))))));
        bufp->chgBit(oldp+20,((0x33U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))));
        bufp->chgBit(oldp+21,((3U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))));
        bufp->chgBit(oldp+22,((0x23U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn))));
        bufp->chgCData(oldp+23,(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel),2);
        bufp->chgCData(oldp+24,(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_alusel),4);
        bufp->chgIData(oldp+25,(vlSelfRef.rv_official_tb__DOT__hut__DOT__alu_A),32);
        bufp->chgIData(oldp+26,(vlSelfRef.rv_official_tb__DOT__hut__DOT__alu_B),32);
        bufp->chgIData(oldp+27,(vlSelfRef.rv_official_tb__DOT__hut__DOT__r_rs2data),32);
        bufp->chgIData(oldp+28,(vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res),32);
        bufp->chgBit(oldp+29,(vlSelfRef.rv_official_tb__DOT__hut__DOT__e_brtaken));
        bufp->chgIData(oldp+30,(vlSelfRef.rv_official_tb__DOT__hut__DOT__m_data_o),32);
        bufp->chgIData(oldp+31,(((2U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel))
                                  ? ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel))
                                      ? vlSelfRef.rv_official_tb__DOT__hut__DOT__igen_imm
                                      : ((IData)(4U) 
                                         + vlSelfRef.rv_official_tb__DOT__hut__DOT__pc))
                                  : ((1U & (IData)(vlSelfRef.rv_official_tb__DOT__hut__DOT__c_wbsel))
                                      ? vlSelfRef.rv_official_tb__DOT__hut__DOT__m_data_o
                                      : vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res))),32);
        bufp->chgIData(oldp+32,(vlSelfRef.rv_official_tb__DOT__hut__DOT__r_rs1data),32);
        bufp->chgBit(oldp+33,(((0x6fU == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)) 
                               | (0x67U == (0x7fU & vlSelfRef.rv_official_tb__DOT__hut__DOT__f_insn)))));
        bufp->chgBit(oldp+34,(vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__breq));
        bufp->chgBit(oldp+35,(vlSelfRef.rv_official_tb__DOT__hut__DOT__e_alu1__DOT__brlt));
        bufp->chgIData(oldp+36,(vlSelfRef.rv_official_tb__DOT__hut__DOT__fetch1__DOT__pc),32);
        bufp->chgIData(oldp+37,(vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_to_con_data),32);
        bufp->chgIData(oldp+38,((0xfffffffcU & (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res 
                                                - (IData)(0x1000000U)))),32);
        bufp->chgIData(oldp+39,(vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_data),32);
        bufp->chgCData(oldp+40,(vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__con_to_mem_bytelane),4);
        bufp->chgIData(oldp+41,((vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res 
                                 - (IData)(0x1000000U))),32);
        bufp->chgCData(oldp+42,((3U & vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res)),2);
        bufp->chgIData(oldp+43,(vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__mem_con__DOT__shifted_data),32);
        bufp->chgIData(oldp+44,(VL_SHIFTR_III(32,32,32, 
                                              (vlSelfRef.rv_official_tb__DOT__hut__DOT__pc 
                                               - (IData)(0x1000000U)), 2U)),32);
        bufp->chgIData(oldp+45,(VL_SHIFTR_III(32,32,32, 
                                              (0xfffffffcU 
                                               & (vlSelfRef.rv_official_tb__DOT__hut__DOT__e_res 
                                                  - (IData)(0x1000000U))), 2U)),32);
        bufp->chgIData(oldp+46,(vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+47,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[0]),32);
        bufp->chgIData(oldp+48,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[1]),32);
        bufp->chgIData(oldp+49,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[2]),32);
        bufp->chgIData(oldp+50,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[3]),32);
        bufp->chgIData(oldp+51,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[4]),32);
        bufp->chgIData(oldp+52,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[5]),32);
        bufp->chgIData(oldp+53,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[6]),32);
        bufp->chgIData(oldp+54,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[7]),32);
        bufp->chgIData(oldp+55,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[8]),32);
        bufp->chgIData(oldp+56,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[9]),32);
        bufp->chgIData(oldp+57,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[10]),32);
        bufp->chgIData(oldp+58,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[11]),32);
        bufp->chgIData(oldp+59,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[12]),32);
        bufp->chgIData(oldp+60,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[13]),32);
        bufp->chgIData(oldp+61,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[14]),32);
        bufp->chgIData(oldp+62,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[15]),32);
        bufp->chgIData(oldp+63,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[16]),32);
        bufp->chgIData(oldp+64,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[17]),32);
        bufp->chgIData(oldp+65,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[18]),32);
        bufp->chgIData(oldp+66,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[19]),32);
        bufp->chgIData(oldp+67,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[20]),32);
        bufp->chgIData(oldp+68,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[21]),32);
        bufp->chgIData(oldp+69,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[22]),32);
        bufp->chgIData(oldp+70,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[23]),32);
        bufp->chgIData(oldp+71,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[24]),32);
        bufp->chgIData(oldp+72,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[25]),32);
        bufp->chgIData(oldp+73,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[26]),32);
        bufp->chgIData(oldp+74,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[27]),32);
        bufp->chgIData(oldp+75,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[28]),32);
        bufp->chgIData(oldp+76,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[29]),32);
        bufp->chgIData(oldp+77,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[30]),32);
        bufp->chgIData(oldp+78,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__x[31]),32);
        bufp->chgIData(oldp+79,(vlSelfRef.rv_official_tb__DOT__hut__DOT__register_file1__DOT__unnamedblk1__DOT__i),32);
    }
    if (VL_UNLIKELY(vlSelfRef.__Vm_traceActivity[2U])) {
        bufp->chgBit(oldp+80,(vlSelfRef.rv_official_tb__DOT__is_program));
        bufp->chgIData(oldp+81,(vlSelfRef.rv_official_tb__DOT__ecall_delay_cnt),32);
        bufp->chgIData(oldp+82,(vlSelfRef.rv_official_tb__DOT__program_delay_cnt),32);
        bufp->chgDouble(oldp+83,(vlSelfRef.rv_official_tb__DOT__cpi));
    }
    bufp->chgBit(oldp+85,(vlSelfRef.rv_official_tb__DOT__clk));
    bufp->chgIData(oldp+86,(vlSelfRef.rv_official_tb__DOT__total_cycles),32);
    bufp->chgIData(oldp+87,(vlSelfRef.rv_official_tb__DOT__insn_exe),32);
    bufp->chgIData(oldp+88,(vlSelfRef.rv_official_tb__DOT__stalls),32);
    bufp->chgIData(oldp+89,(vlSelfRef.rv_official_tb__DOT__squashes),32);
    bufp->chgIData(oldp+90,(vlSelfRef.rv_official_tb__DOT__hut__DOT__memory1__DOT__ram__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i),32);
}

void Vrv_official_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vrv_official_tb___024root__trace_cleanup\n"); );
    // Init
    Vrv_official_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vrv_official_tb___024root*>(voidSelf);
    Vrv_official_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
