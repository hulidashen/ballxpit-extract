/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FontMgr :: private void Awake() { } | RVA 0x4C7640 | VA 0x1804C7640 | Ghidra 函数: FontMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FontMgr__Awake(FontMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  System_Action_o *pSVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  
  if (DAT_1834423f5 == '\0') {
    FUN_1802b54c0(&Method_FontMgr_OnLanguageChanged__);
    FUN_1802b54c0(&Method_FontMgr_RefreshFonts__);
    FUN_1802b54c0(&FontMgr_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834423f5 = '\x01';
  }
  FontMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(FontMgr_TypeInfo->static_fields);
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar3 = I2_Loc_LocalizationManager__GetAllLanguages(true,(MethodInfo *)0x0);
  (__this->fields).Languages = pSVar3;
  thunk_FUN_180331db0(&(__this->fields).Languages,pSVar3);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar7 = PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged;
  pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_FontMgr_RefreshFonts__,(MethodInfo *)0x0
            );
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0);
  pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar6 = pDVar7;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged = pDVar6;
    pDVar6 = pDVar7;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged);
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged;
  pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_FontMgr_OnLanguageChanged__,
             (MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar6 = pDVar7;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged = pDVar6;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar5;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged);
  bVar2 = FontMgr__DoesSupportFontSwitching(__this,(MethodInfo *)0x0);
  if (bVar2) {
    FontMgr__RefreshFonts(__this,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== FontMgr :: public void RefreshFonts() { } | RVA 0x4C7BC0 | VA 0x1804C7BC0 | Ghidra 函数: FontMgr$$RefreshFonts ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FontMgr__RefreshFonts(FontMgr_o *__this,MethodInfo *method)

{
  I2_Loc_LanguageSourceAsset_o *x;
  System_Collections_Generic_List_string__o *__this_00;
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int32_t languageIdx;
  uint32_t uVar4;
  System_String_o *s;
  System_String_o *pSVar5;
  FontSet_o *curSet;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1834423f6 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_FontSet>_ContainsKey__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_FontSet>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_IndexOf__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4142);
    FUN_1802b54c0(&StringLiteral_11426);
    FUN_1802b54c0(&StringLiteral_11185);
    FUN_1802b54c0(&StringLiteral_3070);
    FUN_1802b54c0(&StringLiteral_11502);
    FUN_1802b54c0(&StringLiteral_16761);
    FUN_1802b54c0(&StringLiteral_2320);
    DAT_1834423f6 = '\x01';
  }
  x = (__this->fields).LocSrc;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    return;
  }
  bVar3 = FontMgr__DoesSupportFontSwitching(__this,(MethodInfo *)0x0);
  if (!bVar3) {
    return;
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  s = I2_Loc_LocalizationManager__get_CurrentLanguage((MethodInfo *)0x0);
  __this_00 = (__this->fields).Languages;
  if (__this_00 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1804c7e62;
  languageIdx = System_Collections_Generic_List<object>__IndexOf
                          ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)s,
                           (MethodInfo_13D2B00 *)
                           Method_System_Collections_Generic_List<string>_IndexOf__);
  uVar4 = <PrivateImplementationDetails>__ComputeStringHash(s,(MethodInfo *)0x0);
  if (uVar4 < 0x5ffe48a6) {
    pSVar5 = StringLiteral_3070;
    if ((uVar4 == 0x11100833) || (pSVar5 = StringLiteral_16761, uVar4 == 0x1b9ae0bb))
    goto LAB_1804c7d73;
    pSVar5 = StringLiteral_4142;
    if (uVar4 != 0x5ffe48a5) goto LAB_1804c7d86;
LAB_1804c7e33:
    bVar3 = System_String__Equals__ICF2(s,pSVar5,(MethodInfo *)0x0);
joined_r0x0001804c7e40:
    if (!bVar3) goto LAB_1804c7d86;
    uStack_48 = *(undefined4 *)&(__this->fields).FontSetEFIGS.fields.PixelFonts;
    uStack_44 = *(undefined4 *)((longlong)&(__this->fields).FontSetEFIGS.fields.PixelFonts + 4);
    uStack_40 = *(undefined4 *)&(__this->fields).FontSetEFIGS.fields.PixelOutlinedMats;
    uStack_3c = *(undefined4 *)
                 ((longlong)&(__this->fields).FontSetEFIGS.fields.PixelOutlinedMats + 4);
    curSet = (FontSet_o *)&uStack_48;
    uStack_38 = *(undefined4 *)&(__this->fields).FontSetEFIGS.fields.HighResFonts;
    uStack_34 = *(undefined4 *)((longlong)&(__this->fields).FontSetEFIGS.fields.HighResFonts + 4);
    uStack_30 = *(undefined4 *)&(__this->fields).FontSetEFIGS.fields.HighResOutlinedMats;
    uStack_2c = *(undefined4 *)
                 ((longlong)&(__this->fields).FontSetEFIGS.fields.HighResOutlinedMats + 4);
  }
  else {
    if (uVar4 < 0x7f8c9054) {
      pSVar5 = StringLiteral_2320;
      if ((uVar4 == 0x7cbd6ca5) || (pSVar5 = StringLiteral_11502, uVar4 == 0x7f8c9053))
      goto LAB_1804c7d73;
    }
    else {
      pSVar5 = StringLiteral_11426;
      if (uVar4 == 0xb819825b) {
LAB_1804c7d73:
        bVar3 = System_String__Equals__ICF2(s,pSVar5,(MethodInfo *)0x0);
        goto joined_r0x0001804c7e40;
      }
      pSVar5 = StringLiteral_11185;
      if (uVar4 == 0xf039952b) goto LAB_1804c7e33;
    }
LAB_1804c7d86:
    pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
             (__this->fields).FontSetsByLanguage;
    if (pSVar1 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
LAB_1804c7e62:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    bVar3 = System_Collections_Generic_Dictionary<object,_FontSet>__ContainsKey
                      (pSVar1,(Il2CppObject *)s,
                       (MethodInfo_10031B0 *)
                       Method_System_Collections_Generic_Dictionary<string,_FontSet>_ContainsKey__);
    if (!bVar3) goto LAB_1804c7df3;
    pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
             (__this->fields).FontSetsByLanguage;
    if (pSVar1 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1804c7e62;
    System_Collections_Generic_Dictionary<object,_FontSet>__get_Item
              ((FontSet_o *)&uStack_48,pSVar1,(Il2CppObject *)s,
               (MethodInfo_10123F0 *)
               Method_System_Collections_Generic_Dictionary<string,_FontSet>_get_Item__);
    curSet = (FontSet_o *)&uStack_28;
    uStack_28 = uStack_48;
    uStack_24 = uStack_44;
    uStack_20 = uStack_40;
    uStack_1c = uStack_3c;
    uStack_18 = uStack_38;
    uStack_14 = uStack_34;
    uStack_10 = uStack_30;
    uStack_c = uStack_2c;
  }
  FontMgr__ApplyFontSet(__this,languageIdx,curSet,(MethodInfo *)0x0);
LAB_1804c7df3:
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__LocalizeAll(true,(MethodInfo *)0x0);
  return;
}

/* ==================== FontMgr :: private void ApplyFontSet(int languageIdx, FontSet curSet) { } | RVA 0x4C7430 | VA 0x1804C7430 | Ghidra 函数: FontMgr$$ApplyFontSet ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FontMgr__ApplyFontSet
               (FontMgr_o *__this,int32_t languageIdx,FontSet_o *curSet,MethodInfo *method)

{
  System_String_array *pSVar1;
  I2_Loc_LanguageSourceAsset_o *pIVar2;
  System_String_o *pSVar3;
  UnityEngine_Object_o *pUVar4;
  code *pcVar5;
  System_String_o *pSVar6;
  TMPro_TMP_FontAsset_array *pTVar7;
  UnityEngine_Material_array *pUVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  
  if (DAT_1834423f7 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2122);
    DAT_1834423f7 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sFontType == 0) {
    pTVar7 = (curSet->fields).PixelFonts;
  }
  else {
    pTVar7 = (curSet->fields).HighResFonts;
  }
  uVar9 = 0;
  if (pTVar7 != (TMPro_TMP_FontAsset_array *)0x0) {
    lVar10 = 0x20;
    lVar11 = 0x20;
    for (; (int)uVar9 < *(int *)&pTVar7->max_length; uVar9 = uVar9 + 1) {
      pSVar1 = (__this->fields).FontKeys;
      pIVar2 = (__this->fields).LocSrc;
      if (pSVar1 == (System_String_array *)0x0) goto LAB_1804c7639;
      if ((*(uint *)&pSVar1->max_length <= uVar9) ||
         (pSVar3 = *(System_String_o **)((longlong)pSVar1->m_Items + lVar11 + -0x20),
         *(uint *)&pTVar7->max_length <= uVar9)) goto LAB_1804c7633;
      pUVar4 = *(UnityEngine_Object_o **)((longlong)pTVar7->m_Items + lVar11 + -0x20);
      if (pUVar4 == (UnityEngine_Object_o *)0x0) goto LAB_1804c7639;
      pSVar6 = UnityEngine_Object__get_name(pUVar4,(MethodInfo *)0x0);
      pSVar6 = System_String__Concat(StringLiteral_2122,pSVar6,(MethodInfo *)0x0);
      I2_Loc_LocUtl__SetTerm(pIVar2,pSVar3,pSVar6,languageIdx,false,(MethodInfo *)0x0);
      lVar11 = lVar11 + 8;
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (PlayerPrefsMgr_TypeInfo->static_fields->sFontType == 0) {
      pUVar8 = (curSet->fields).PixelOutlinedMats;
    }
    else {
      pUVar8 = (curSet->fields).HighResOutlinedMats;
    }
    uVar9 = 0;
    if (pUVar8 != (UnityEngine_Material_array *)0x0) {
      while( true ) {
        if (*(int *)&pUVar8->max_length <= (int)uVar9) {
          return;
        }
        pSVar1 = (__this->fields).OutlinedMatKeys;
        pIVar2 = (__this->fields).LocSrc;
        if (pSVar1 == (System_String_array *)0x0) break;
        if ((*(uint *)&pSVar1->max_length <= uVar9) ||
           (pSVar3 = *(System_String_o **)((longlong)pSVar1->m_Items + lVar10 + -0x20),
           *(uint *)&pUVar8->max_length <= uVar9)) {
LAB_1804c7633:
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        pUVar4 = *(UnityEngine_Object_o **)((longlong)pUVar8->m_Items + lVar10 + -0x20);
        if (pUVar4 == (UnityEngine_Object_o *)0x0) break;
        pSVar6 = UnityEngine_Object__get_name(pUVar4,(MethodInfo *)0x0);
        pSVar6 = System_String__Concat(StringLiteral_2122,pSVar6,(MethodInfo *)0x0);
        I2_Loc_LocUtl__SetTerm(pIVar2,pSVar3,pSVar6,languageIdx,false,(MethodInfo *)0x0);
        uVar9 = uVar9 + 1;
        lVar10 = lVar10 + 8;
      }
    }
  }
LAB_1804c7639:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== FontMgr :: private void OnLanguageChanged() { } | RVA 0x4C7B90 | VA 0x1804C7B90 | Ghidra 函数: FontMgr$$OnLanguageChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FontMgr__OnLanguageChanged(FontMgr_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = FontMgr__DoesSupportFontSwitching(__this,(MethodInfo *)0x0);
  if (bVar1) {
    FontMgr__RefreshFonts(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== FontMgr :: public bool IsPixelFont(FontType t) { } | RVA 0x4C7B10 | VA 0x1804C7B10 | Ghidra 函数: FontMgr$$IsPixelFont__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FontMgr__IsPixelFont__ICF2(FontMgr_o *__this,int32_t t,MethodInfo *method)

{
  return t == 0;
}

/* ==================== FontMgr :: public bool IsHighResFont(FontType t) { } | RVA 0x4C7B00 | VA 0x1804C7B00 | Ghidra 函数: FontMgr$$IsHighResFont ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FontMgr__IsHighResFont(FontMgr_o *__this,int32_t t,MethodInfo *method)

{
  return t != 0;
}

/* ==================== FontMgr :: public bool DoesSupportFontSwitching() { } | RVA 0x4C7910 | VA 0x1804C7910 | Ghidra 函数: FontMgr$$DoesSupportFontSwitching ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FontMgr__DoesSupportFontSwitching(FontMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  System_String_o *pSVar4;
  
  if (DAT_1834423f8 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_FontSet>_ContainsKey__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4142);
    FUN_1802b54c0(&StringLiteral_11426);
    FUN_1802b54c0(&StringLiteral_3070);
    FUN_1802b54c0(&StringLiteral_11502);
    FUN_1802b54c0(&StringLiteral_16761);
    FUN_1802b54c0(&StringLiteral_2320);
    DAT_1834423f8 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar4 = I2_Loc_LocalizationManager__get_CurrentLanguage((MethodInfo *)0x0);
  bVar2 = System_String__Equals__ICF2(pSVar4,StringLiteral_16761,(MethodInfo *)0x0);
  if (!bVar2) {
    bVar2 = System_String__Equals__ICF2(pSVar4,StringLiteral_2320,(MethodInfo *)0x0);
    if (!bVar2) {
      bVar2 = System_String__Equals__ICF2(pSVar4,StringLiteral_3070,(MethodInfo *)0x0);
      if (!bVar2) {
        bVar2 = System_String__Equals__ICF2(pSVar4,StringLiteral_11426,(MethodInfo *)0x0);
        if (!bVar2) {
          bVar2 = System_String__Equals__ICF2(pSVar4,StringLiteral_11502,(MethodInfo *)0x0);
          if (!bVar2) {
            bVar2 = System_String__Equals__ICF2(pSVar4,StringLiteral_4142,(MethodInfo *)0x0);
            if (!bVar2) {
              __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                          (__this->fields).FontSetsByLanguage;
              if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pSVar4 = I2_Loc_LocalizationManager__get_CurrentLanguage((MethodInfo *)0x0);
              if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
                bVar2 = System_Collections_Generic_Dictionary<object,_FontSet>__ContainsKey
                                  (__this_00,(Il2CppObject *)pSVar4,
                                   (MethodInfo_10031B0 *)
                                   Method_System_Collections_Generic_Dictionary<string,_FontSet>_ContainsKey__
                                  );
                return bVar2;
              }
              FUN_1802b5710();
              pcVar1 = (code *)swi(3);
              uVar3 = (*pcVar1)();
              return (bool)uVar3;
            }
          }
        }
      }
    }
  }
  return true;
}

/* ==================== FontMgr :: public bool IsPixelFont() { } | RVA 0x4C7B20 | VA 0x1804C7B20 | Ghidra 函数: FontMgr$$IsPixelFont ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FontMgr__IsPixelFont(FontMgr_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_1834423f9 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834423f9 = '\x01';
  }
  bVar1 = FontMgr__DoesSupportFontSwitching(__this,(MethodInfo *)0x0);
  if (!bVar1) {
    return bVar1;
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  return PlayerPrefsMgr_TypeInfo->static_fields->sFontType == 0;
}

/* ==================== FontMgr :: public float GetFontSizeMultiplier() { } | RVA 0x4C7AA0 | VA 0x1804C7AA0 | Ghidra 函数: FontMgr$$GetFontSizeMultiplier ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FontMgr__GetFontSizeMultiplier(FontMgr_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_1834423f9 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834423f9 = '\x01';
  }
  bVar1 = FontMgr__DoesSupportFontSwitching(__this,(MethodInfo *)0x0);
  if ((bVar1) && (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0)) {
    il2cpp_runtime_class_init();
  }
  return 1.0;
}

/* ==================== FontMgr :: public void .ctor() { } | RVA 0x3844C0 | VA 0x1803844C0 | Ghidra 函数: MatMgr$$.ctor__ICF29 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr___ctor__ICF29(MatMgr_o *__this,MethodInfo *method)

{
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}
