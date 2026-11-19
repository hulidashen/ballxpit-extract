/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.RTLFixerTool :: internal static string RemoveTashkeel(string str, out List<TashkeelLocation> tashkeelLocation) { } | RVA 0x6E52E0 | VA 0x1806E52E0 | Ghidra 函数: I2.Loc.RTLFixerTool$$RemoveTashkeel ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_RTLFixerTool__RemoveTashkeel
          (System_String_o *str,
          System_Collections_Generic_List_TashkeelLocation__o **tashkeelLocation,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_TashkeelLocation__o *pSVar2;
  System_Char_array *pSVar3;
  Il2CppObject *msg;
  int64_t iVar4;
  System_String_array *pSVar5;
  System_String_o *pSVar6;
  int index;
  System_String_o **ppSVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint16_t *puVar11;
  
  if (DAT_18344334a == '\0') {
    FUN_1802b54c0(&char___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TashkeelLocation>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TashkeelLocation>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TashkeelLocation>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<TashkeelLocation>_TypeInfo);
    FUN_1802b54c0(&I2_Loc_TashkeelLocation_TypeInfo);
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_6B37F2DC3CBC36CB512AAB959CD9F9E3A5ED19A1282D3D8D0EF02E14C2935C71
                 );
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_18344334a = '\x01';
  }
  pSVar2 = (System_Collections_Generic_List_TashkeelLocation__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<TashkeelLocation>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar2,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<TashkeelLocation>__ctor__)
  ;
  *tashkeelLocation = pSVar2;
  thunk_FUN_180331db0(tashkeelLocation);
  if (str == (System_String_o *)0x0) goto LAB_1806e585f;
  pSVar3 = System_String__ToCharArray(str,(MethodInfo *)0x0);
  uVar10 = 0;
  iVar8 = 0;
  uVar9 = 0;
  if (pSVar3 == (System_Char_array *)0x0) goto LAB_1806e585f;
  index = -1;
  puVar11 = pSVar3->m_Items;
LAB_1806e5400:
  if (*(int *)&pSVar3->max_length <= (int)uVar9) goto LAB_1806e57c6;
  if (*(uint *)&pSVar3->max_length <= uVar9) goto LAB_1806e5859;
  if (*puVar11 == 0x64b) {
    pSVar2 = *tashkeelLocation;
    msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_TashkeelLocation_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined2 *)&msg[1].klass = 0x64b;
  }
  else {
    if (*puVar11 == 0x64c) {
      pSVar2 = *tashkeelLocation;
      msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_TashkeelLocation_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined2 *)&msg[1].klass = 0x64c;
      goto LAB_1806e5774;
    }
    if (*puVar11 == 0x64d) {
      pSVar2 = *tashkeelLocation;
      msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_TashkeelLocation_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined2 *)&msg[1].klass = 0x64d;
      goto LAB_1806e5774;
    }
    if (*puVar11 == 0x64e) {
      if (iVar8 < 1) {
LAB_1806e56e6:
        pSVar2 = *tashkeelLocation;
        msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_TashkeelLocation_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined2 *)&msg[1].klass = 0x64e;
        goto LAB_1806e5774;
      }
      if ((*tashkeelLocation == (System_Collections_Generic_List_TashkeelLocation__o *)0x0) ||
         (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)*tashkeelLocation,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<TashkeelLocation>_get_Item__),
         iVar4 == 0)) goto LAB_1806e585f;
      if (*(short *)(iVar4 + 0x10) != 0x651) goto LAB_1806e56e6;
      pSVar2 = *tashkeelLocation;
      if (pSVar2 == (System_Collections_Generic_List_TashkeelLocation__o *)0x0) goto LAB_1806e585f;
LAB_1806e56cd:
      iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar2,index,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<TashkeelLocation>_get_Item__);
      if (iVar4 == 0) goto LAB_1806e585f;
      *(undefined2 *)(iVar4 + 0x10) = 0xfc60;
      goto LAB_1806e57b7;
    }
    if (*puVar11 == 0x64f) {
      if (0 < iVar8) {
        if ((*tashkeelLocation == (System_Collections_Generic_List_TashkeelLocation__o *)0x0) ||
           (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)*tashkeelLocation,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<TashkeelLocation>_get_Item__),
           iVar4 == 0)) goto LAB_1806e585f;
        if (*(short *)(iVar4 + 0x10) == 0x651) {
          pSVar2 = *tashkeelLocation;
          if (pSVar2 != (System_Collections_Generic_List_TashkeelLocation__o *)0x0) {
LAB_1806e564b:
            iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<TashkeelLocation>_get_Item__);
            if (iVar4 != 0) {
              *(undefined2 *)(iVar4 + 0x10) = 0xfc61;
              goto LAB_1806e57b7;
            }
          }
          goto LAB_1806e585f;
        }
      }
      pSVar2 = *tashkeelLocation;
      msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_TashkeelLocation_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined2 *)&msg[1].klass = 0x64f;
    }
    else if (*puVar11 == 0x650) {
      if (0 < iVar8) {
        if ((*tashkeelLocation == (System_Collections_Generic_List_TashkeelLocation__o *)0x0) ||
           (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)*tashkeelLocation,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<TashkeelLocation>_get_Item__),
           iVar4 == 0)) goto LAB_1806e585f;
        if (*(short *)(iVar4 + 0x10) == 0x651) {
LAB_1806e555c:
          if ((*tashkeelLocation != (System_Collections_Generic_List_TashkeelLocation__o *)0x0) &&
             (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)*tashkeelLocation,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<TashkeelLocation>_get_Item__
                                ), iVar4 != 0)) {
            *(undefined2 *)(iVar4 + 0x10) = 0xfc62;
            goto LAB_1806e57b7;
          }
          goto LAB_1806e585f;
        }
      }
      pSVar2 = *tashkeelLocation;
      msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_TashkeelLocation_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined2 *)&msg[1].klass = 0x650;
    }
    else {
      if (*puVar11 != 0x651) {
        if (*puVar11 == 0x652) {
          pSVar2 = *tashkeelLocation;
          msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_TashkeelLocation_TypeInfo);
          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
          *(undefined2 *)&msg[1].klass = 0x652;
        }
        else {
          if (*puVar11 != 0x653) goto LAB_1806e57b7;
          pSVar2 = *tashkeelLocation;
          msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_TashkeelLocation_TypeInfo);
          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
          *(undefined2 *)&msg[1].klass = 0x653;
        }
        goto LAB_1806e5774;
      }
      if (0 < iVar8) {
        if (((*tashkeelLocation == (System_Collections_Generic_List_TashkeelLocation__o *)0x0) ||
            (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)*tashkeelLocation,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<TashkeelLocation>_get_Item__)
            , iVar4 == 0)) ||
           (pSVar2 = *tashkeelLocation,
           pSVar2 == (System_Collections_Generic_List_TashkeelLocation__o *)0x0))
        goto LAB_1806e585f;
        if (*(short *)(iVar4 + 0x10) == 0x64e) goto LAB_1806e56cd;
        iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<TashkeelLocation>_get_Item__);
        if ((iVar4 == 0) ||
           (pSVar2 = *tashkeelLocation,
           pSVar2 == (System_Collections_Generic_List_TashkeelLocation__o *)0x0))
        goto LAB_1806e585f;
        if (*(short *)(iVar4 + 0x10) == 0x64f) goto LAB_1806e564b;
        iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<TashkeelLocation>_get_Item__);
        if (iVar4 == 0) goto LAB_1806e585f;
        if (*(short *)(iVar4 + 0x10) == 0x650) goto LAB_1806e555c;
      }
      pSVar2 = *tashkeelLocation;
      msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_TashkeelLocation_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined2 *)&msg[1].klass = 0x651;
    }
  }
LAB_1806e5774:
  *(uint *)((longlong)&msg[1].klass + 4) = uVar9;
  if (pSVar2 == (System_Collections_Generic_List_TashkeelLocation__o *)0x0) goto LAB_1806e585f;
  FUN_180001f30(pSVar2,msg,Method_System_Collections_Generic_List<TashkeelLocation>_Add__);
  iVar8 = iVar8 + 1;
  index = index + 1;
LAB_1806e57b7:
  uVar9 = uVar9 + 1;
  puVar11 = puVar11 + 1;
  goto LAB_1806e5400;
LAB_1806e57c6:
  pSVar3 = (System_Char_array *)FUN_1802b4870(char___TypeInfo,0xc);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar3,
             _Field_<PrivateImplementationDetails>_6B37F2DC3CBC36CB512AAB959CD9F9E3A5ED19A1282D3D8D0EF02E14C2935C71
             ,(MethodInfo *)0x0);
  pSVar5 = System_String__Split(str,pSVar3,(MethodInfo *)0x0);
  if (pSVar5 != (System_String_array *)0x0) {
    ppSVar7 = pSVar5->m_Items;
    pSVar6 = StringLiteral_2694;
    while( true ) {
      if (*(int *)&pSVar5->max_length <= (int)uVar10) {
        return pSVar6;
      }
      if (*(uint *)&pSVar5->max_length <= uVar10) break;
      pSVar6 = System_String__Concat(pSVar6,*ppSVar7,(MethodInfo *)0x0);
      uVar10 = uVar10 + 1;
      ppSVar7 = ppSVar7 + 1;
    }
LAB_1806e5859:
    FUN_1802b5700();
    pcVar1 = (code *)swi(3);
    pSVar6 = (System_String_o *)(*pcVar1)();
    return pSVar6;
  }
LAB_1806e585f:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar6 = (System_String_o *)(*pcVar1)();
  return pSVar6;
}

/* ==================== I2.Loc.RTLFixerTool :: internal static char[] ReturnTashkeel(char[] letters, List<TashkeelLocation> tashkeelLocation) { } | RVA 0x6E5870 | VA 0x1806E5870 | Ghidra 函数: I2.Loc.RTLFixerTool$$ReturnTashkeel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Char_array *
I2_Loc_RTLFixerTool__ReturnTashkeel
          (System_Char_array *letters,
          System_Collections_Generic_List_TashkeelLocation__o *tashkeelLocation,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Char_array *pSVar3;
  uint uVar4;
  uint uVar5;
  undefined auStack_60 [8];
  int32_t iStack_58;
  int32_t iStack_54;
  Il2CppObject *pIStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  int32_t iStack_3c;
  Il2CppObject *pIStack_38;
  
  if (DAT_18344334b == '\0') {
    FUN_1802b54c0(&char___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TashkeelLocation>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TashkeelLocation>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TashkeelLocation>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TashkeelLocation>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TashkeelLocation>_get_Count__);
    DAT_18344334b = '\x01';
  }
  _auStack_60 = (Il2CppObject)ZEXT816(0);
  pIStack_50 = (Il2CppObject *)0x0;
  if ((letters != (System_Char_array *)0x0) &&
     (tashkeelLocation != (System_Collections_Generic_List_TashkeelLocation__o *)0x0)) {
    pSVar3 = (System_Char_array *)
             FUN_1802b4870(char___TypeInfo,
                           *(int *)&letters->max_length + (tashkeelLocation->fields)._size);
    uVar4 = 0;
    uVar5 = 0;
    do {
      if ((int)*(uint *)&letters->max_length <= (int)uVar5) {
        return pSVar3;
      }
      if (*(uint *)&letters->max_length <= uVar5) {
LAB_1806e5a83:
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        pSVar3 = (System_Char_array *)(*pcVar1)();
        return pSVar3;
      }
      if (pSVar3 == (System_Char_array *)0x0) break;
      if (*(uint *)&pSVar3->max_length <= uVar4) goto LAB_1806e5a83;
      pSVar3->m_Items[(int)uVar4] = letters->m_Items[(int)uVar5];
      uVar4 = uVar4 + 1;
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_48,
                 (System_Collections_Generic_List_object__o *)tashkeelLocation,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<TashkeelLocation>_GetEnumerator__);
      auStack_60._4_4_ = uStack_44;
      auStack_60._0_4_ = uStack_48;
      iStack_58 = iStack_40;
      iStack_54 = iStack_3c;
      pIStack_50 = pIStack_38;
      while( true ) {
        bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<TashkeelLocation>_MoveNext__
                          );
        if (!bVar2) break;
        if (pIStack_50 == (Il2CppObject *)0x0) goto LAB_1806e5a77;
        if (*(uint *)((longlong)&pIStack_50[1].klass + 4) == uVar4) {
          if (*(uint *)&pSVar3->max_length <= uVar4) goto LAB_1806e5a71;
          pSVar3->m_Items[(int)uVar4] = *(uint16_t *)&pIStack_50[1].klass;
          uVar4 = uVar4 + 1;
        }
      }
      Mathk__Log__ICF1633((Il2CppObject *)auStack_60,
                          Method_System_Collections_Generic_List_Enumerator<TashkeelLocation>_Dispose__
                         );
      uVar5 = uVar5 + 1;
    } while( true );
  }
  FUN_1802b5710();
LAB_1806e5a71:
  FUN_1802b5700();
LAB_1806e5a77:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Char_array *)(*pcVar1)();
  return pSVar3;
}

/* ==================== I2.Loc.RTLFixerTool :: internal static string FixLine(string str) { } | RVA 0x6E3AC0 | VA 0x1806E3AC0 | Ghidra 函数: I2.Loc.RTLFixerTool$$FixLine ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_RTLFixerTool__FixLine(System_String_o *str,MethodInfo *method)

{
  int32_t *piVar1;
  ushort uVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  System_Collections_Generic_List_TashkeelLocation__o *tashkeelLocation;
  bool bVar6;
  bool bVar7;
  uint16_t uVar8;
  int32_t iVar9;
  int iVar10;
  System_String_o *pSVar11;
  System_Char_array *pSVar12;
  System_Char_array *letters;
  I2_Loc_ArabicTable_o *pIVar13;
  System_Collections_Generic_List_int__o *__this;
  System_Collections_Generic_List_int__o *__this_00;
  System_String_o *pSVar14;
  System_Collections_Generic_List_int__o *pSVar15;
  ulonglong uVar16;
  uint16_t *puVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  ulonglong uVar22;
  uint uVar23;
  System_Collections_Generic_List_TashkeelLocation__o *pSStackX_8;
  
  if (DAT_18344334c == '\0') {
    FUN_1802b54c0(&char___TypeInfo);
    FUN_1802b54c0(&System_Convert_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<char>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<char>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<char>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<char>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<char>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<char>_TypeInfo);
    FUN_1802b54c0(&I2_Loc_RTLFixerTool_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3504);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_18344334c = '\x01';
  }
  pSVar14 = StringLiteral_2694;
  uVar20 = 0;
  pSStackX_8 = (System_Collections_Generic_List_TashkeelLocation__o *)0x0;
  if (*(int *)&(I2_Loc_RTLFixerTool_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar11 = I2_Loc_RTLFixerTool__RemoveTashkeel(str,&pSStackX_8,(MethodInfo *)0x0);
  if (pSVar11 != (System_String_o *)0x0) {
    pSVar12 = System_String__ToCharArray(pSVar11,(MethodInfo *)0x0);
    letters = System_String__ToCharArray(pSVar11,(MethodInfo *)0x0);
    if (pSVar12 != (System_Char_array *)0x0) {
      puVar17 = pSVar12->m_Items;
      uVar16 = uVar20;
      while (uVar23 = (uint)uVar16, uVar16 = uVar20, uVar22 = uVar20,
            (int)uVar23 < *(int *)&pSVar12->max_length) {
        if (DAT_183443348 == '\0') {
          FUN_1802b54c0(&I2_Loc_ArabicTable_TypeInfo);
          DAT_183443348 = '\x01';
        }
        if (I2_Loc_ArabicTable_TypeInfo->static_fields->arabicMapper == (I2_Loc_ArabicTable_o *)0x0)
        {
          pIVar13 = (I2_Loc_ArabicTable_o *)thunk_FUN_1802f0450();
          I2_Loc_ArabicTable___ctor(pIVar13,(MethodInfo *)0x0);
          I2_Loc_ArabicTable_TypeInfo->static_fields->arabicMapper = pIVar13;
          thunk_FUN_180331db0(&I2_Loc_ArabicTable_TypeInfo->static_fields->arabicMapper,pIVar13);
        }
        pIVar13 = I2_Loc_ArabicTable_TypeInfo->static_fields->arabicMapper;
        if (*(uint *)&pSVar12->max_length <= uVar23) goto LAB_1806e48fa;
        if (pIVar13 == (I2_Loc_ArabicTable_o *)0x0) goto LAB_1806e48f4;
        iVar9 = I2_Loc_ArabicTable__Convert(pIVar13,(uint)*puVar17,(MethodInfo *)0x0);
        if (*(uint *)&pSVar12->max_length <= uVar23) goto LAB_1806e48fa;
        *puVar17 = (ushort)iVar9;
        puVar17 = puVar17 + 1;
        uVar16 = (ulonglong)(uVar23 + 1);
      }
      while (uVar23 = (uint)uVar16, (int)uVar23 < *(int *)&pSVar12->max_length) {
        bVar7 = false;
        if (*(uint *)&pSVar12->max_length <= uVar23) goto LAB_1806e48fa;
        if ((pSVar12->m_Items[uVar22] == 0xfedd) &&
           ((int)uVar23 < *(int *)&pSVar12->max_length + -1)) {
          if (*(uint *)&pSVar12->max_length <= uVar23 + 1) goto LAB_1806e48fa;
          if (pSVar12->m_Items[uVar22 + 1] == 0xfe87) {
            if (*(uint *)&pSVar12->max_length <= uVar23) goto LAB_1806e48fa;
            pSVar12->m_Items[uVar22] = 0xfef7;
          }
          else if (pSVar12->m_Items[uVar22 + 1] == 0xfe8d) {
            if (*(uint *)&pSVar12->max_length <= uVar23) goto LAB_1806e48fa;
            pSVar12->m_Items[uVar22] = 0xfef9;
          }
          else if (pSVar12->m_Items[uVar22 + 1] == 0xfe83) {
            if (*(uint *)&pSVar12->max_length <= uVar23) goto LAB_1806e48fa;
            pSVar12->m_Items[uVar22] = 0xfef5;
          }
          else {
            if (pSVar12->m_Items[uVar22 + 1] != 0xfe81) goto LAB_1806e3d9c;
            pSVar12->m_Items[uVar22] = 0xfef3;
          }
          if (letters == (System_Char_array *)0x0) goto LAB_1806e48f4;
          if (*(uint *)&letters->max_length <= uVar23 + 1) goto LAB_1806e48fa;
          bVar7 = true;
          letters->m_Items[uVar22 + 1] = 0xffff;
        }
LAB_1806e3d9c:
        if (*(uint *)&pSVar12->max_length <= uVar23) goto LAB_1806e48fa;
        uVar8 = pSVar12->m_Items[uVar22];
        if (*(int *)&(I2_Loc_RTLFixerTool_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar6 = I2_Loc_RTLFixerTool__IsIgnoredCharacter(uVar8,(MethodInfo *)0x0);
        if (!bVar6) {
          if (*(int *)&(I2_Loc_RTLFixerTool_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar6 = I2_Loc_RTLFixerTool__IsMiddleLetter(pSVar12,uVar23,(MethodInfo *)0x0);
          if (bVar6) {
            if (*(uint *)&pSVar12->max_length <= uVar23) goto LAB_1806e48fa;
            if (letters == (System_Char_array *)0x0) goto LAB_1806e48f4;
            if (*(uint *)&letters->max_length <= uVar23) goto LAB_1806e48fa;
            uVar8 = pSVar12->m_Items[uVar22] + 3;
          }
          else {
            if (*(int *)&(I2_Loc_RTLFixerTool_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar6 = I2_Loc_RTLFixerTool__IsFinishingLetter(pSVar12,uVar23,(MethodInfo *)0x0);
            if (bVar6) {
              if (*(uint *)&pSVar12->max_length <= uVar23) goto LAB_1806e48fa;
              if (letters == (System_Char_array *)0x0) goto LAB_1806e48f4;
              if (*(uint *)&letters->max_length <= uVar23) goto LAB_1806e48fa;
              uVar8 = pSVar12->m_Items[uVar22] + 1;
            }
            else {
              if (*(int *)&(I2_Loc_RTLFixerTool_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar6 = I2_Loc_RTLFixerTool__IsLeadingLetter(pSVar12,uVar23,(MethodInfo *)0x0);
              if (!bVar6) goto LAB_1806e3ec0;
              if (*(uint *)&pSVar12->max_length <= uVar23) goto LAB_1806e48fa;
              if (letters == (System_Char_array *)0x0) goto LAB_1806e48f4;
              if (*(uint *)&letters->max_length <= uVar23) goto LAB_1806e48fa;
              uVar8 = pSVar12->m_Items[uVar22] + 2;
            }
          }
          letters->m_Items[uVar22] = uVar8;
        }
LAB_1806e3ec0:
        if (*(uint *)&pSVar12->max_length <= uVar23) goto LAB_1806e48fa;
        uVar2 = pSVar12->m_Items[uVar22];
        if (*(int *)&(System_Convert_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar11 = System_Convert__ToString((uint)uVar2,0x10,(MethodInfo *)0x0);
        pSVar14 = System_String__Concat(pSVar14,pSVar11,StringLiteral_3504,(MethodInfo *)0x0);
        uVar19 = uVar22 + 1;
        if (!bVar7) {
          uVar19 = uVar22;
        }
        uVar21 = uVar23 + 1;
        if (!bVar7) {
          uVar21 = uVar23;
        }
        if (*(int *)&(I2_Loc_RTLFixerTool_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (I2_Loc_RTLFixerTool_TypeInfo->static_fields->useHinduNumbers == false) {
LAB_1806e4150:
          uVar16 = (ulonglong)(uVar21 + 1);
          uVar22 = uVar19 + 1;
        }
        else {
          if (*(uint *)&pSVar12->max_length <= uVar21) goto LAB_1806e48fa;
          if (pSVar12->m_Items[uVar19] == 0x30) {
            if (letters != (System_Char_array *)0x0) {
              if (uVar21 < *(uint *)&letters->max_length) {
                letters->m_Items[uVar19] = 0x660;
                goto LAB_1806e4150;
              }
              goto LAB_1806e48fa;
            }
            goto LAB_1806e48f4;
          }
          if (pSVar12->m_Items[uVar19] == 0x31) {
            if (letters == (System_Char_array *)0x0) goto LAB_1806e48f4;
            if (*(uint *)&letters->max_length <= uVar21) goto LAB_1806e48fa;
            letters->m_Items[uVar19] = 0x661;
            uVar16 = (ulonglong)(uVar21 + 1);
            uVar22 = uVar19 + 1;
          }
          else if (pSVar12->m_Items[uVar19] == 0x32) {
            if (letters == (System_Char_array *)0x0) goto LAB_1806e48f4;
            if (*(uint *)&letters->max_length <= uVar21) goto LAB_1806e48fa;
            letters->m_Items[uVar19] = 0x662;
            uVar16 = (ulonglong)(uVar21 + 1);
            uVar22 = uVar19 + 1;
          }
          else if (pSVar12->m_Items[uVar19] == 0x33) {
            if (letters == (System_Char_array *)0x0) goto LAB_1806e48f4;
            if (*(uint *)&letters->max_length <= uVar21) goto LAB_1806e48fa;
            letters->m_Items[uVar19] = 0x663;
            uVar16 = (ulonglong)(uVar21 + 1);
            uVar22 = uVar19 + 1;
          }
          else if (pSVar12->m_Items[uVar19] == 0x34) {
            if (letters == (System_Char_array *)0x0) goto LAB_1806e48f4;
            if (*(uint *)&letters->max_length <= uVar21) goto LAB_1806e48fa;
            letters->m_Items[uVar19] = 0x664;
            uVar16 = (ulonglong)(uVar21 + 1);
            uVar22 = uVar19 + 1;
          }
          else if (pSVar12->m_Items[uVar19] == 0x35) {
            if (letters == (System_Char_array *)0x0) goto LAB_1806e48f4;
            if (*(uint *)&letters->max_length <= uVar21) goto LAB_1806e48fa;
            letters->m_Items[uVar19] = 0x665;
            uVar16 = (ulonglong)(uVar21 + 1);
            uVar22 = uVar19 + 1;
          }
          else if (pSVar12->m_Items[uVar19] == 0x36) {
            if (letters == (System_Char_array *)0x0) goto LAB_1806e48f4;
            if (*(uint *)&letters->max_length <= uVar21) goto LAB_1806e48fa;
            letters->m_Items[uVar19] = 0x666;
            uVar16 = (ulonglong)(uVar21 + 1);
            uVar22 = uVar19 + 1;
          }
          else if (pSVar12->m_Items[uVar19] == 0x37) {
            if (letters == (System_Char_array *)0x0) goto LAB_1806e48f4;
            if (*(uint *)&letters->max_length <= uVar21) goto LAB_1806e48fa;
            letters->m_Items[uVar19] = 0x667;
            uVar16 = (ulonglong)(uVar21 + 1);
            uVar22 = uVar19 + 1;
          }
          else if (pSVar12->m_Items[uVar19] == 0x38) {
            if (letters == (System_Char_array *)0x0) goto LAB_1806e48f4;
            if (*(uint *)&letters->max_length <= uVar21) goto LAB_1806e48fa;
            letters->m_Items[uVar19] = 0x668;
            uVar16 = (ulonglong)(uVar21 + 1);
            uVar22 = uVar19 + 1;
          }
          else {
            if (pSVar12->m_Items[uVar19] != 0x39) goto LAB_1806e4150;
            if (letters == (System_Char_array *)0x0) goto LAB_1806e48f4;
            if (*(uint *)&letters->max_length <= uVar21) goto LAB_1806e48fa;
            letters->m_Items[uVar19] = 0x669;
            uVar16 = (ulonglong)(uVar21 + 1);
            uVar22 = uVar19 + 1;
          }
        }
      }
      if (*(int *)&(I2_Loc_RTLFixerTool_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      tashkeelLocation = pSStackX_8;
      if (I2_Loc_RTLFixerTool_TypeInfo->static_fields->showTashkeel != false) {
        if (*(int *)&(I2_Loc_RTLFixerTool_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        letters = I2_Loc_RTLFixerTool__ReturnTashkeel(letters,tashkeelLocation,(MethodInfo *)0x0);
      }
      __this = (System_Collections_Generic_List_int__o *)
               thunk_FUN_1802f0450(System_Collections_Generic_List<char>_TypeInfo);
      System_Collections_Generic_List<int>___ctor__ICF2
                (__this,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<char>__ctor__);
      __this_00 = (System_Collections_Generic_List_int__o *)
                  thunk_FUN_1802f0450(System_Collections_Generic_List<char>_TypeInfo);
      System_Collections_Generic_List<int>___ctor__ICF2
                (__this_00,
                 (MethodInfo_1351510 *)Method_System_Collections_Generic_List<char>__ctor__);
      if (letters != (System_Char_array *)0x0) {
        uVar23 = *(int *)&letters->max_length - 1;
        if (-1 < (int)uVar23) {
          lVar18 = (longlong)(int)uVar23;
          do {
            if (*(uint *)&letters->max_length <= uVar23) goto LAB_1806e48fa;
            uVar8 = letters->m_Items[lVar18];
            if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
              il2cpp_runtime_class_init();
            }
            bVar7 = System_Char__IsPunctuation(uVar8,(MethodInfo *)0x0);
            pSVar15 = __this;
            if (((bVar7) && (0 < (int)uVar23)) && ((int)uVar23 < *(int *)&letters->max_length + -1))
            {
              if (*(uint *)&letters->max_length <= uVar23 - 1) goto LAB_1806e48fa;
              uVar8 = letters->m_Items[lVar18 + -1];
              if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
                il2cpp_runtime_class_init();
              }
              bVar7 = System_Char__IsPunctuation(uVar8,(MethodInfo *)0x0);
              if (!bVar7) {
                if (*(uint *)&letters->max_length <= uVar23 + 1) goto LAB_1806e48fa;
                uVar8 = letters->m_Items[lVar18 + 1];
                if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar7 = System_Char__IsPunctuation(uVar8,(MethodInfo *)0x0);
                if (!bVar7) goto LAB_1806e43b6;
              }
              if (*(uint *)&letters->max_length <= uVar23) goto LAB_1806e48fa;
              if (((letters->m_Items[lVar18] == 0x28) || (letters->m_Items[lVar18] == 0x29)) ||
                 ((letters->m_Items[lVar18] == 0x3c ||
                  (((letters->m_Items[lVar18] == 0x3e || (letters->m_Items[lVar18] == 0x5b)) ||
                   (letters->m_Items[lVar18] == 0x5d)))))) {
joined_r0x0001806e4761:
                if (pSVar15 != (System_Collections_Generic_List_int__o *)0x0) goto LAB_1806e47a8;
                goto LAB_1806e48f4;
              }
LAB_1806e4311:
              if (letters->m_Items[lVar18] != 0xffff) goto joined_r0x0001806e4761;
            }
            else {
LAB_1806e43b6:
              if (*(uint *)&letters->max_length <= uVar23) goto LAB_1806e48fa;
              if (((letters->m_Items[lVar18] == 0x20) && (0 < (int)uVar23)) &&
                 ((int)uVar23 < *(int *)&letters->max_length + -1)) {
                if (*(uint *)&letters->max_length <= uVar23 - 1) goto LAB_1806e48fa;
                uVar8 = letters->m_Items[lVar18 + -1];
                if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar7 = System_Char__IsLower(uVar8,(MethodInfo *)0x0);
                if (!bVar7) {
                  if (*(uint *)&letters->max_length <= uVar23 - 1) goto LAB_1806e48fa;
                  uVar8 = letters->m_Items[lVar18 + -1];
                  if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
                    il2cpp_runtime_class_init();
                  }
                  bVar7 = System_Char__IsUpper(uVar8,(MethodInfo *)0x0);
                  if (!bVar7) {
                    if (*(uint *)&letters->max_length <= uVar23 - 1) goto LAB_1806e48fa;
                    uVar8 = letters->m_Items[lVar18 + -1];
                    if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
                      il2cpp_runtime_class_init();
                    }
                    bVar7 = System_Char__IsNumber(uVar8,(MethodInfo *)0x0);
                    if (!bVar7) goto LAB_1806e4545;
                  }
                }
                if (*(uint *)&letters->max_length <= uVar23 + 1) goto LAB_1806e48fa;
                uVar8 = letters->m_Items[lVar18 + 1];
                if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar7 = System_Char__IsLower(uVar8,(MethodInfo *)0x0);
                if (!bVar7) {
                  if (*(uint *)&letters->max_length <= uVar23 + 1) goto LAB_1806e48fa;
                  uVar8 = letters->m_Items[lVar18 + 1];
                  if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
                    il2cpp_runtime_class_init();
                  }
                  bVar7 = System_Char__IsUpper(uVar8,(MethodInfo *)0x0);
                  if (!bVar7) {
                    if (*(uint *)&letters->max_length <= uVar23 + 1) goto LAB_1806e48fa;
                    uVar8 = letters->m_Items[lVar18 + 1];
                    if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
                      il2cpp_runtime_class_init();
                    }
                    bVar7 = System_Char__IsNumber(uVar8,(MethodInfo *)0x0);
                    if (!bVar7) goto LAB_1806e4545;
                  }
                }
                if (*(uint *)&letters->max_length <= uVar23) goto LAB_1806e48fa;
LAB_1806e452f:
                pSVar15 = __this_00;
              }
              else {
LAB_1806e4545:
                if (*(uint *)&letters->max_length <= uVar23) goto LAB_1806e48fa;
                uVar8 = letters->m_Items[lVar18];
                if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar7 = System_Char__IsNumber(uVar8,(MethodInfo *)0x0);
                if (!bVar7) {
                  if (*(uint *)&letters->max_length <= uVar23) goto LAB_1806e48fa;
                  uVar8 = letters->m_Items[lVar18];
                  if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
                    il2cpp_runtime_class_init();
                  }
                  bVar7 = System_Char__IsLower(uVar8,(MethodInfo *)0x0);
                  if (!bVar7) {
                    if (*(uint *)&letters->max_length <= uVar23) goto LAB_1806e48fa;
                    uVar8 = letters->m_Items[lVar18];
                    if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
                      il2cpp_runtime_class_init();
                    }
                    bVar7 = System_Char__IsUpper(uVar8,(MethodInfo *)0x0);
                    if (!bVar7) {
                      if (*(uint *)&letters->max_length <= uVar23) goto LAB_1806e48fa;
                      uVar8 = letters->m_Items[lVar18];
                      if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
                        il2cpp_runtime_class_init();
                      }
                      bVar7 = System_Char__IsSymbol(uVar8,(MethodInfo *)0x0);
                      if (!bVar7) {
                        if (*(uint *)&letters->max_length <= uVar23) goto LAB_1806e48fa;
                        uVar8 = letters->m_Items[lVar18];
                        if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
                          il2cpp_runtime_class_init();
                        }
                        bVar7 = System_Char__IsPunctuation(uVar8,(MethodInfo *)0x0);
                        if (!bVar7) {
                          if (uVar23 < *(uint *)&letters->max_length) {
                            if (((0xd7ff < letters->m_Items[lVar18]) &&
                                (letters->m_Items[lVar18] < 0xdc00)) ||
                               ((0xdbff < letters->m_Items[lVar18] &&
                                (letters->m_Items[lVar18] < 0xe000)))) goto LAB_1806e452f;
                            if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
                              uVar16 = uVar20;
                              if (0 < (__this_00->fields)._size) {
                                while (iVar10 = (int)uVar16, iVar10 < (__this_00->fields)._size) {
                                  System_Collections_Generic_List<char>__get_Item
                                            ((System_Collections_Generic_List_char__o *)__this_00,
                                             ((__this_00->fields)._size - iVar10) + -1,
                                             (MethodInfo_1382F50 *)
                                             Method_System_Collections_Generic_List<char>_get_Item__
                                            );
                                  if (__this == (System_Collections_Generic_List_int__o *)0x0)
                                  goto LAB_1806e48f4;
                                  FUN_180008800(__this);
                                  uVar16 = (ulonglong)(iVar10 + 1);
                                }
                                piVar1 = &(__this_00->fields)._version;
                                *piVar1 = *piVar1 + 1;
                                (__this_00->fields)._size = 0;
                              }
                              if (uVar23 < *(uint *)&letters->max_length) goto LAB_1806e4311;
                              goto LAB_1806e48fa;
                            }
                            goto LAB_1806e48f4;
                          }
                          goto LAB_1806e48fa;
                        }
                      }
                    }
                  }
                }
                if (*(uint *)&letters->max_length <= uVar23) goto LAB_1806e48fa;
                pSVar15 = __this_00;
                if (((letters->m_Items[lVar18] != 0x28) && (letters->m_Items[lVar18] != 0x29)) &&
                   (letters->m_Items[lVar18] != 0x3c)) {
                  if ((letters->m_Items[lVar18] == 0x3e) ||
                     (pSVar15 = __this, letters->m_Items[lVar18] == 0x5b))
                  goto joined_r0x0001806e4761;
                  if (letters->m_Items[lVar18] != 0x5d) goto LAB_1806e452f;
                }
              }
              if (pSVar15 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1806e48f4;
LAB_1806e47a8:
              FUN_180008800(pSVar15);
            }
            lVar18 = lVar18 + -1;
            uVar23 = uVar23 - 1;
          } while (-1 < (int)uVar23);
        }
        if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
          uVar16 = uVar20;
          if (0 < (__this_00->fields)._size) {
            while (iVar10 = (int)uVar16, iVar10 < (__this_00->fields)._size) {
              uVar8 = System_Collections_Generic_List<char>__get_Item
                                ((System_Collections_Generic_List_char__o *)__this_00,
                                 ((__this_00->fields)._size - iVar10) + -1,
                                 (MethodInfo_1382F50 *)
                                 Method_System_Collections_Generic_List<char>_get_Item__);
              pMVar5 = Method_System_Collections_Generic_List<char>_Add__;
              if (__this == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1806e48f4;
              piVar1 = &(__this->fields)._version;
              *piVar1 = *piVar1 + 1;
              pSVar3 = (__this->fields)._items;
              if (pSVar3 == (System_Int32_array *)0x0) goto LAB_1806e48f4;
              uVar23 = (__this->fields)._size;
              if (uVar23 < *(uint *)&pSVar3->max_length) {
                (__this->fields)._size = uVar23 + 1;
                if (*(uint *)&pSVar3->max_length <= uVar23) goto LAB_1806e48fa;
                *(uint16_t *)((longlong)pSVar3->m_Items + (longlong)(int)uVar23 * 2) = uVar8;
                uVar16 = (ulonglong)(iVar10 + 1);
              }
              else {
                System_Collections_Generic_List<char>__AddWithResize
                          ((System_Collections_Generic_List_char__o *)__this,uVar8,
                           (MethodInfo_1372100 *)pMVar5->klass->rgctx_data[0xe].method);
                uVar16 = (ulonglong)(iVar10 + 1);
              }
            }
            piVar1 = &(__this_00->fields)._version;
            *piVar1 = *piVar1 + 1;
            (__this_00->fields)._size = 0;
          }
          if ((__this != (System_Collections_Generic_List_int__o *)0x0) &&
             (pSVar12 = (System_Char_array *)FUN_1802b4870(char___TypeInfo,(__this->fields)._size),
             pSVar12 != (System_Char_array *)0x0)) {
            puVar17 = pSVar12->m_Items;
            while( true ) {
              uVar23 = (uint)uVar20;
              if (*(int *)&pSVar12->max_length <= (int)uVar23) {
                pSVar14 = System_String__CreateString
                                    ((System_String_o *)0x0,pSVar12,(MethodInfo *)0x0);
                return pSVar14;
              }
              uVar8 = System_Collections_Generic_List<char>__get_Item
                                ((System_Collections_Generic_List_char__o *)__this,uVar23,
                                 (MethodInfo_1382F50 *)
                                 Method_System_Collections_Generic_List<char>_get_Item__);
              if (*(uint *)&pSVar12->max_length <= uVar23) break;
              uVar20 = (ulonglong)(uVar23 + 1);
              *puVar17 = uVar8;
              puVar17 = puVar17 + 1;
            }
LAB_1806e48fa:
            FUN_1802b5700();
            pcVar4 = (code *)swi(3);
            pSVar14 = (System_String_o *)(*pcVar4)();
            return pSVar14;
          }
        }
      }
    }
  }
LAB_1806e48f4:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar14 = (System_String_o *)(*pcVar4)();
  return pSVar14;
}

/* ==================== I2.Loc.RTLFixerTool :: internal static bool IsIgnoredCharacter(char ch) { } | RVA 0x6E4A90 | VA 0x1806E4A90 | Ghidra 函数: I2.Loc.RTLFixerTool$$IsIgnoredCharacter ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_RTLFixerTool__IsIgnoredCharacter(uint16_t ch,MethodInfo *method)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  
  if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = System_Char__IsPunctuation(ch,(MethodInfo *)0x0);
  bVar2 = System_Char__IsNumber(ch,(MethodInfo *)0x0);
  bVar3 = System_Char__IsLower(ch,(MethodInfo *)0x0);
  bVar4 = System_Char__IsUpper(ch,(MethodInfo *)0x0);
  bVar5 = System_Char__IsSymbol(ch,(MethodInfo *)0x0);
  if (((ushort)(ch + 0x4aa) < 0x3d) &&
     ((0x1010001000000001U >> ((ulonglong)(ch + 0x4aa) & 0x3f) & 1) != 0)) {
    bVar6 = true;
  }
  else {
    bVar6 = ch == 0xfb8e;
  }
  if ((((((bVar1 || bVar5) || bVar4) || bVar3) || bVar2) ||
      (!(bool)((ch < 0xff00 && 0xfe6f < ch) | bVar6) && ch != 0xfbfc)) ||
     (((ushort)(ch - 0x3c) < 0x26 && ((0x2000000005U >> ((ulonglong)(ch - 0x3c) & 0x3f) & 1) != 0)))
     ) {
    bVar1 = true;
  }
  else {
    bVar1 = ch == 0x61b;
  }
  return bVar1;
}

/* ==================== I2.Loc.RTLFixerTool :: internal static bool IsLeadingLetter(char[] letters, int index) { } | RVA 0x6E4BC0 | VA 0x1806E4BC0 | Ghidra 函数: I2.Loc.RTLFixerTool$$IsLeadingLetter ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_RTLFixerTool__IsLeadingLetter
               (System_Char_array *letters,int32_t index,MethodInfo *method)

{
  uint16_t uVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined uVar6;
  bool bVar7;
  
  bVar7 = false;
  if (index == 0) goto LAB_1806e4d6b;
  if (letters == (System_Char_array *)0x0) goto LAB_1806e4f61;
  if (*(uint *)&letters->max_length <= index - 1U) goto LAB_1806e4f67;
  if (((letters->m_Items[(longlong)index + -1] == 0x20) ||
      (letters->m_Items[(longlong)index + -1] == 0x2a)) ||
     (letters->m_Items[(longlong)index + -1] == 0x41)) {
LAB_1806e4d6b:
    bVar4 = true;
    if (letters == (System_Char_array *)0x0) {
LAB_1806e4f61:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar6 = (*pcVar2)();
      return (bool)uVar6;
    }
  }
  else {
    uVar1 = letters->m_Items[(longlong)index + -1];
    if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = System_Char__IsPunctuation(uVar1,(MethodInfo *)0x0);
    if (bVar4) goto LAB_1806e4d6b;
    if (*(uint *)&letters->max_length <= index - 1U) goto LAB_1806e4f67;
    if ((((letters->m_Items[(longlong)index + -1] == 0x3e) ||
         (letters->m_Items[(longlong)index + -1] == 0x3c)) ||
        ((letters->m_Items[(longlong)index + -1] == 0xfe8d ||
         ((letters->m_Items[(longlong)index + -1] == 0xfea9 ||
          (letters->m_Items[(longlong)index + -1] == 0xfeab)))))) ||
       ((letters->m_Items[(longlong)index + -1] == 0xfead ||
        ((((letters->m_Items[(longlong)index + -1] == 0xfeaf ||
           (letters->m_Items[(longlong)index + -1] == 0xfb8a)) ||
          (letters->m_Items[(longlong)index + -1] == 0xfeed)) ||
         ((letters->m_Items[(longlong)index + -1] == 0xfe81 ||
          (letters->m_Items[(longlong)index + -1] == 0xfe83)))))))) goto LAB_1806e4d6b;
    if (letters->m_Items[(longlong)index + -1] == 0xfe87) {
      bVar4 = true;
    }
    else {
      bVar4 = letters->m_Items[(longlong)index + -1] == 0xfe85;
    }
  }
  if (*(uint *)&letters->max_length <= (uint)index) {
LAB_1806e4f67:
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    uVar6 = (*pcVar2)();
    return (bool)uVar6;
  }
  bVar3 = bVar7;
  if ((((letters->m_Items[index] != 0x20) && (letters->m_Items[index] != 0xfea9)) &&
      ((((letters->m_Items[index] != 0xfeab &&
         (((letters->m_Items[index] != 0xfead && (letters->m_Items[index] != 0xfeaf)) &&
          (letters->m_Items[index] != 0xfb8a)))) &&
        (((letters->m_Items[index] != 0xfe8d && (letters->m_Items[index] != 0xfe83)) &&
         (letters->m_Items[index] != 0xfe87)))) &&
       ((letters->m_Items[index] != 0xfe81 && (letters->m_Items[index] != 0xfe85)))))) &&
     (letters->m_Items[index] != 0xfeed)) {
    bVar3 = letters->m_Items[index] != 0xfe80;
  }
  if (index < *(int *)&letters->max_length + -1) {
    if (*(uint *)&letters->max_length <= index + 1U) goto LAB_1806e4f67;
    if (letters->m_Items[(longlong)index + 1] != 0x20) {
      uVar1 = letters->m_Items[(longlong)index + 1];
      if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = System_Char__IsPunctuation(uVar1,(MethodInfo *)0x0);
      if (!bVar5) {
        if (*(uint *)&letters->max_length <= index + 1U) goto LAB_1806e4f67;
        uVar1 = letters->m_Items[(longlong)index + 1];
        if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = System_Char__IsNumber(uVar1,(MethodInfo *)0x0);
        if (!bVar5) {
          if (*(uint *)&letters->max_length <= index + 1U) goto LAB_1806e4f67;
          uVar1 = letters->m_Items[(longlong)index + 1];
          if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
            il2cpp_runtime_class_init();
          }
          bVar5 = System_Char__IsSymbol(uVar1,(MethodInfo *)0x0);
          if (!bVar5) {
            if (*(uint *)&letters->max_length <= index + 1U) goto LAB_1806e4f67;
            uVar1 = letters->m_Items[(longlong)index + 1];
            if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
              il2cpp_runtime_class_init();
            }
            bVar5 = System_Char__IsLower(uVar1,(MethodInfo *)0x0);
            if (!bVar5) {
              if (*(uint *)&letters->max_length <= index + 1U) goto LAB_1806e4f67;
              uVar1 = letters->m_Items[(longlong)index + 1];
              if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
                il2cpp_runtime_class_init();
              }
              bVar5 = System_Char__IsUpper(uVar1,(MethodInfo *)0x0);
              if (!bVar5) {
                if (*(uint *)&letters->max_length <= index + 1U) goto LAB_1806e4f67;
                bVar7 = letters->m_Items[(longlong)index + 1] != 0xfe80;
              }
            }
          }
        }
      }
    }
  }
  return (bool)(bVar4 & bVar7 & bVar3);
}

/* ==================== I2.Loc.RTLFixerTool :: internal static bool IsFinishingLetter(char[] letters, int index) { } | RVA 0x6E4900 | VA 0x1806E4900 | Ghidra 函数: I2.Loc.RTLFixerTool$$IsFinishingLetter ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_RTLFixerTool__IsFinishingLetter
               (System_Char_array *letters,int32_t index,MethodInfo *method)

{
  uint16_t c;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  bool bVar4;
  
  if (index == 0) {
    bVar2 = false;
    if (letters == (System_Char_array *)0x0) goto LAB_1806e4a76;
  }
  else {
    if (letters == (System_Char_array *)0x0) {
LAB_1806e4a76:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return (bool)uVar3;
    }
    if (*(uint *)&letters->max_length <= index - 1U) goto LAB_1806e4a7c;
    if (((((letters->m_Items[(longlong)index + -1] != 0x20) &&
          (letters->m_Items[(longlong)index + -1] != 0xfea9)) &&
         (letters->m_Items[(longlong)index + -1] != 0xfeab)) &&
        (((letters->m_Items[(longlong)index + -1] != 0xfead &&
          (letters->m_Items[(longlong)index + -1] != 0xfeaf)) &&
         ((letters->m_Items[(longlong)index + -1] != 0xfb8a &&
          ((letters->m_Items[(longlong)index + -1] != 0xfeed &&
           (letters->m_Items[(longlong)index + -1] != 0xfe8d)))))))) &&
       ((letters->m_Items[(longlong)index + -1] != 0xfe81 &&
        ((((letters->m_Items[(longlong)index + -1] != 0xfe83 &&
           (letters->m_Items[(longlong)index + -1] != 0xfe87)) &&
          (letters->m_Items[(longlong)index + -1] != 0xfe85)) &&
         (letters->m_Items[(longlong)index + -1] != 0xfe80)))))) {
      c = letters->m_Items[(longlong)index + -1];
      if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = System_Char__IsPunctuation(c,(MethodInfo *)0x0);
      if (!bVar2) {
        if (*(uint *)&letters->max_length <= index - 1U) goto LAB_1806e4a7c;
        if (letters->m_Items[(longlong)index + -1] != 0x3e) {
          bVar2 = letters->m_Items[(longlong)index + -1] != 0x3c;
          goto LAB_1806e4a4c;
        }
      }
    }
    bVar2 = false;
  }
LAB_1806e4a4c:
  bVar4 = false;
  if ((uint)index < *(uint *)&letters->max_length) {
    if (letters->m_Items[index] != 0x20) {
      bVar4 = letters->m_Items[index] != 0xfe80;
    }
    return (bool)(bVar2 & bVar4);
  }
LAB_1806e4a7c:
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== I2.Loc.RTLFixerTool :: internal static bool IsMiddleLetter(char[] letters, int index) { } | RVA 0x6E4F70 | VA 0x1806E4F70 | Ghidra 函数: I2.Loc.RTLFixerTool$$IsMiddleLetter ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_RTLFixerTool__IsMiddleLetter
               (System_Char_array *letters,int32_t index,MethodInfo *method)

{
  uint16_t uVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined uVar6;
  bool bVar7;
  
  if (index == 0) {
    bVar7 = false;
    bVar3 = false;
    if (letters == (System_Char_array *)0x0) goto LAB_1806e52cd;
LAB_1806e518b:
    bVar5 = false;
    if (index < *(int *)&letters->max_length + -1) {
      if (*(uint *)&letters->max_length <= index + 1U) goto LAB_1806e52d9;
      if (((letters->m_Items[(longlong)index + 1] != 0x20) &&
          (letters->m_Items[(longlong)index + 1] != 0xd)) &&
         (letters->m_Items[(longlong)index + 1] != 0xfe80)) {
        uVar1 = letters->m_Items[(longlong)index + 1];
        if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = System_Char__IsNumber(uVar1,(MethodInfo *)0x0);
        if (!bVar4) {
          if (*(uint *)&letters->max_length <= index + 1U) goto LAB_1806e52d9;
          uVar1 = letters->m_Items[(longlong)index + 1];
          if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = System_Char__IsSymbol(uVar1,(MethodInfo *)0x0);
          if (!bVar4) {
            if (*(uint *)&letters->max_length <= index + 1U) goto LAB_1806e52d9;
            uVar1 = letters->m_Items[(longlong)index + 1];
            if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
              il2cpp_runtime_class_init();
            }
            bVar5 = System_Char__IsPunctuation(uVar1,(MethodInfo *)0x0);
            bVar5 = !bVar5;
          }
        }
      }
    }
    if (!(bool)(bVar7 & bVar5 & bVar3)) {
      return false;
    }
    if (index + 1U < *(uint *)&letters->max_length) {
      uVar1 = letters->m_Items[(longlong)index + 1];
      if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = System_Char__IsPunctuation(uVar1,(MethodInfo *)0x0);
      if (!bVar3) {
        return true;
      }
      return false;
    }
  }
  else {
    if (letters != (System_Char_array *)0x0) {
      if (*(uint *)&letters->max_length <= (uint)index) goto LAB_1806e52d9;
      if ((((((letters->m_Items[index] == 0xfe8d) || (letters->m_Items[index] == 0xfea9)) ||
            (letters->m_Items[index] == 0xfeab)) ||
           ((letters->m_Items[index] == 0xfead || (letters->m_Items[index] == 0xfeaf)))) ||
          (letters->m_Items[index] == 0xfb8a)) ||
         (((letters->m_Items[index] == 0xfeed || (letters->m_Items[index] == 0xfe81)) ||
          ((letters->m_Items[index] == 0xfe83 ||
           ((letters->m_Items[index] == 0xfe87 || (letters->m_Items[index] == 0xfe85)))))))) {
        bVar7 = false;
      }
      else {
        bVar7 = letters->m_Items[index] != 0xfe80;
      }
      if (*(uint *)&letters->max_length <= index - 1U) goto LAB_1806e52d9;
      if (((((letters->m_Items[(longlong)index + -1] != 0xfe8d) &&
            (letters->m_Items[(longlong)index + -1] != 0xfea9)) &&
           (letters->m_Items[(longlong)index + -1] != 0xfeab)) &&
          (((letters->m_Items[(longlong)index + -1] != 0xfead &&
            (letters->m_Items[(longlong)index + -1] != 0xfeaf)) &&
           ((letters->m_Items[(longlong)index + -1] != 0xfb8a &&
            ((letters->m_Items[(longlong)index + -1] != 0xfeed &&
             (letters->m_Items[(longlong)index + -1] != 0xfe81)))))))) &&
         ((letters->m_Items[(longlong)index + -1] != 0xfe83 &&
          (((letters->m_Items[(longlong)index + -1] != 0xfe87 &&
            (letters->m_Items[(longlong)index + -1] != 0xfe85)) &&
           (letters->m_Items[(longlong)index + -1] != 0xfe80)))))) {
        uVar1 = letters->m_Items[(longlong)index + -1];
        if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = System_Char__IsPunctuation(uVar1,(MethodInfo *)0x0);
        if (!bVar3) {
          if (*(uint *)&letters->max_length <= index - 1U) goto LAB_1806e52d9;
          if (((letters->m_Items[(longlong)index + -1] != 0x3e) &&
              (letters->m_Items[(longlong)index + -1] != 0x3c)) &&
             (letters->m_Items[(longlong)index + -1] != 0x20)) {
            bVar3 = letters->m_Items[(longlong)index + -1] != 0x2a;
            goto LAB_1806e518b;
          }
        }
      }
      bVar3 = false;
      goto LAB_1806e518b;
    }
LAB_1806e52cd:
    FUN_1802b5710();
  }
  FUN_1802b5700();
LAB_1806e52d9:
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  uVar6 = (*pcVar2)();
  return (bool)uVar6;
}

/* ==================== I2.Loc.RTLFixerTool :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.RTLFixerTool :: private static void .cctor() { } | RVA 0x6E5A90 | VA 0x1806E5A90 | Ghidra 函数: I2.Loc.RTLFixerTool$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_RTLFixerTool___cctor(MethodInfo *method)

{
  if (DAT_18344334d == '\0') {
    FUN_1802b54c0(&I2_Loc_RTLFixerTool_TypeInfo);
    DAT_18344334d = '\x01';
  }
  I2_Loc_RTLFixerTool_TypeInfo->static_fields->showTashkeel = true;
  return;
}
