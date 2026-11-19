/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.RTLFixer :: public static string Fix(string str) { } | RVA 0x6E5AD0 | VA 0x1806E5AD0 | Ghidra 函数: I2.Loc.RTLFixer$$Fix ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_RTLFixer__Fix(System_String_o *str,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = I2_Loc_RTLFixer__Fix(str,false,true,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== I2.Loc.RTLFixer :: public static string Fix(string str, bool rtl) { } | RVA 0x6E5D50 | VA 0x1806E5D50 | Ghidra 函数: I2.Loc.RTLFixer$$Fix ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_RTLFixer__Fix(System_String_o *str,bool rtl,MethodInfo *method)

{
  System_String_o *__this;
  code *pcVar1;
  bool bVar2;
  uint16_t c;
  System_String_array *pSVar3;
  System_String_o *__this_00;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  System_String_o **ppSVar6;
  uint uVar7;
  
  if (DAT_183443345 == '\0') {
    FUN_1802b54c0(&StringLiteral_3504);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183443345 = '\x01';
  }
  if (rtl) {
    pSVar5 = I2_Loc_RTLFixer__Fix(str,false,true,(MethodInfo *)0x0);
    return pSVar5;
  }
  if (str != (System_String_o *)0x0) {
    pSVar3 = System_String__Split(str,0x20,0,(MethodInfo *)0x0);
    uVar7 = 0;
    if (pSVar3 != (System_String_array *)0x0) {
      ppSVar6 = pSVar3->m_Items;
      pSVar5 = StringLiteral_2694;
      pSVar4 = StringLiteral_2694;
      while( true ) {
        if (*(int *)&pSVar3->max_length <= (int)uVar7) {
          bVar2 = System_String__op_Inequality(pSVar4,StringLiteral_2694,(MethodInfo *)0x0);
          if (bVar2) {
            pSVar4 = I2_Loc_RTLFixer__Fix(pSVar4,false,true,(MethodInfo *)0x0);
            pSVar5 = System_String__Concat(pSVar5,pSVar4,(MethodInfo *)0x0);
          }
          return pSVar5;
        }
        if (*(uint *)&pSVar3->max_length <= uVar7) {
          FUN_1802b5700();
          pcVar1 = (code *)swi(3);
          pSVar5 = (System_String_o *)(*pcVar1)();
          return pSVar5;
        }
        __this = *ppSVar6;
        if (__this == (System_String_o *)0x0) break;
        __this_00 = System_String__ToLower(__this,(MethodInfo *)0x0);
        if (__this_00 == (System_String_o *)0x0) break;
        c = System_String__get_Chars(__this_00,(__this->fields)._stringLength / 2,(MethodInfo *)0x0)
        ;
        if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = System_Char__IsLower(c,(MethodInfo *)0x0);
        if (bVar2) {
          pSVar4 = I2_Loc_RTLFixer__Fix(pSVar4,false,true,(MethodInfo *)0x0);
          pSVar5 = System_String__Concat(pSVar5,pSVar4,__this,StringLiteral_3504,(MethodInfo *)0x0);
          uVar7 = uVar7 + 1;
          ppSVar6 = ppSVar6 + 1;
          pSVar4 = StringLiteral_2694;
        }
        else {
          pSVar4 = System_String__Concat(pSVar4,__this,StringLiteral_3504,(MethodInfo *)0x0);
          uVar7 = uVar7 + 1;
          ppSVar6 = ppSVar6 + 1;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar5 = (System_String_o *)(*pcVar1)();
  return pSVar5;
}

/* ==================== I2.Loc.RTLFixer :: public static string Fix(string str, bool showTashkeel, bool useHinduNumbers) { } | RVA 0x6E5AE0 | VA 0x1806E5AE0 | Ghidra 函数: I2.Loc.RTLFixer$$Fix ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_RTLFixer__Fix(System_String_o *str,bool showTashkeel,bool useHinduNumbers,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  System_String_array *pSVar4;
  System_String_o *str1;
  System_String_o *pSVar5;
  uint uVar6;
  System_String_o **ppSVar7;
  
  if (DAT_183443346 == '\0') {
    FUN_1802b54c0(&I2_Loc_RTLFixerTool_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_2995);
    DAT_183443346 = '\x01';
  }
  pSVar3 = I2_Loc_HindiFixer__Fix(str,(MethodInfo *)0x0);
  bVar2 = System_String__op_Inequality(pSVar3,str,(MethodInfo *)0x0);
  if (bVar2) {
    return pSVar3;
  }
  if (*(int *)&(I2_Loc_RTLFixerTool_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_RTLFixerTool_TypeInfo);
  }
  I2_Loc_RTLFixerTool_TypeInfo->static_fields->showTashkeel = showTashkeel;
  I2_Loc_RTLFixerTool_TypeInfo->static_fields->useHinduNumbers = useHinduNumbers;
  if (str != (System_String_o *)0x0) {
    bVar2 = System_String__Contains(str,StringLiteral_2995,(MethodInfo *)0x0);
    if (bVar2) {
      pSVar3 = System_Environment__get_NewLine((MethodInfo *)0x0);
      str = System_String__Replace(str,StringLiteral_2995,pSVar3,(MethodInfo *)0x0);
    }
    pSVar3 = System_Environment__get_NewLine((MethodInfo *)0x0);
    if (str != (System_String_o *)0x0) {
      bVar2 = System_String__Contains(str,pSVar3,(MethodInfo *)0x0);
      if (!bVar2) {
LAB_1806e5d12:
        if (*(int *)&(I2_Loc_RTLFixerTool_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar3 = I2_Loc_RTLFixerTool__FixLine(str,(MethodInfo *)0x0);
        return pSVar3;
      }
      uVar6 = 1;
      pSVar4 = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
      pSVar3 = System_Environment__get_NewLine((MethodInfo *)0x0);
      if (pSVar4 != (System_String_array *)0x0) {
        if (*(int *)&pSVar4->max_length != 0) {
          pSVar4->m_Items[0] = pSVar3;
          thunk_FUN_180331db0(pSVar4->m_Items,pSVar3);
          pSVar4 = System_String__Split(str,pSVar4,0,(MethodInfo *)0x0);
          if (pSVar4 == (System_String_array *)0x0) goto LAB_1806e5d49;
          if ((pSVar4->max_length == 0) || (*(int *)&pSVar4->max_length == 1)) goto LAB_1806e5d12;
          if (*(int *)&pSVar4->max_length != 0) {
            pSVar3 = pSVar4->m_Items[0];
            if (*(int *)&(I2_Loc_RTLFixerTool_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar3 = I2_Loc_RTLFixerTool__FixLine(pSVar3,(MethodInfo *)0x0);
            if (*(int *)&pSVar4->max_length < 2) {
              return pSVar3;
            }
            ppSVar7 = pSVar4->m_Items;
            while( true ) {
              ppSVar7 = ppSVar7 + 1;
              if (*(int *)&pSVar4->max_length <= (int)uVar6) {
                return pSVar3;
              }
              str1 = System_Environment__get_NewLine((MethodInfo *)0x0);
              if (*(uint *)&pSVar4->max_length <= uVar6) break;
              pSVar5 = *ppSVar7;
              if (*(int *)&(I2_Loc_RTLFixerTool_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pSVar5 = I2_Loc_RTLFixerTool__FixLine(pSVar5,(MethodInfo *)0x0);
              pSVar3 = System_String__Concat(pSVar3,str1,pSVar5,(MethodInfo *)0x0);
              uVar6 = uVar6 + 1;
            }
          }
        }
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        pSVar3 = (System_String_o *)(*pcVar1)();
        return pSVar3;
      }
    }
  }
LAB_1806e5d49:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== I2.Loc.RTLFixer :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
