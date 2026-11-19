/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LanguageSource :: public LanguageSourceData get_SourceData() { } | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== I2.Loc.LanguageSource :: public void set_SourceData(LanguageSourceData value) { } | RVA 0x5C7F70 | VA 0x1805C7F70 | Ghidra 函数: Rewired.InputMapper$$set_options__ICF190 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_InputMapper__set_options__ICF190
               (Rewired_InputMapper_o *__this,Rewired_InputMapper_Options_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).RgDepPByCZUeljCktXPoOlMsmYJEb = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).RgDepPByCZUeljCktXPoOlMsmYJEb >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== I2.Loc.LanguageSource :: public void add_Event_OnSourceUpdateFromGoogle(LanguageSource.fnOnSourceUpdated value) { } | RVA 0x6AD560 | VA 0x1806AD560 | Ghidra 函数: I2.Loc.LanguageSource$$add_Event_OnSourceUpdateFromGoogle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSource__add_Event_OnSourceUpdateFromGoogle
               (I2_Loc_LanguageSource_o *__this,I2_Loc_LanguageSource_fnOnSourceUpdated_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  I2_Loc_LanguageSource_fnOnSourceUpdated_o *pIVar3;
  System_Delegate_o *pSVar4;
  I2_Loc_LanguageSource_fnOnSourceUpdated_o *a;
  bool bVar5;
  
  if (DAT_1834431ea == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo);
    DAT_1834431ea = '\x01';
  }
  a = (__this->fields).Event_OnSourceUpdateFromGoogle;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((I2_Loc_LanguageSource_fnOnSourceUpdated_c *)pSVar2->klass ==
          I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pIVar3 = (I2_Loc_LanguageSource_fnOnSourceUpdated_o *)
             FUN_1802ba6a0(&(__this->fields).Event_OnSourceUpdateFromGoogle);
    bVar5 = pIVar3 == a;
    a = pIVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== I2.Loc.LanguageSource :: public void remove_Event_OnSourceUpdateFromGoogle(LanguageSource.fnOnSourceUpdated value) { } | RVA 0x6AD600 | VA 0x1806AD600 | Ghidra 函数: I2.Loc.LanguageSource$$remove_Event_OnSourceUpdateFromGoogle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSource__remove_Event_OnSourceUpdateFromGoogle
               (I2_Loc_LanguageSource_o *__this,I2_Loc_LanguageSource_fnOnSourceUpdated_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  I2_Loc_LanguageSource_fnOnSourceUpdated_o *pIVar3;
  System_Delegate_o *pSVar4;
  I2_Loc_LanguageSource_fnOnSourceUpdated_o *source;
  bool bVar5;
  
  if (DAT_1834431eb == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo);
    DAT_1834431eb = '\x01';
  }
  source = (__this->fields).Event_OnSourceUpdateFromGoogle;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((I2_Loc_LanguageSource_fnOnSourceUpdated_c *)pSVar2->klass ==
          I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pIVar3 = (I2_Loc_LanguageSource_fnOnSourceUpdated_o *)
             FUN_1802ba6a0(&(__this->fields).Event_OnSourceUpdateFromGoogle);
    bVar5 = pIVar3 == source;
    source = pIVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== I2.Loc.LanguageSource :: private void Awake() { } | RVA 0x6ACC40 | VA 0x1806ACC40 | Ghidra 函数: I2.Loc.LanguageSource$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSource__Awake(I2_Loc_LanguageSource_o *__this,MethodInfo *method)

{
  I2_Loc_LanguageSourceData_o *pIVar1;
  code *pcVar2;
  
  pIVar1 = (__this->fields).mSource;
  if (pIVar1 != (I2_Loc_LanguageSourceData_o *)0x0) {
    (pIVar1->fields).owner = (I2_Loc_ILanguageSource_o *)__this;
    thunk_FUN_180331db0(&pIVar1->fields);
    pIVar1 = (__this->fields).mSource;
    if (pIVar1 != (I2_Loc_LanguageSourceData_o *)0x0) {
      if (DAT_1834431f3 == '\0') {
        FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
        DAT_1834431f3 = '\x01';
      }
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      I2_Loc_LocalizationManager__AddSource(pIVar1,(MethodInfo *)0x0);
      I2_Loc_LanguageSourceData__UpdateDictionary(pIVar1,false,(MethodInfo *)0x0);
      I2_Loc_LanguageSourceData__UpdateAssetDictionary(pIVar1,(MethodInfo *)0x0);
      I2_Loc_LocalizationManager__LocalizeAll(true,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LanguageSource :: private void OnDestroy() { } | RVA 0x6AD3A0 | VA 0x1806AD3A0 | Ghidra 函数: I2.Loc.LanguageSource$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSource__OnDestroy(I2_Loc_LanguageSource_o *__this,MethodInfo *method)

{
  I2_Loc_LanguageSourceData_o *Source;
  code *pcVar1;
  
  Source = (__this->fields).mSource;
  (__this->fields).NeverDestroy = false;
  if (Source != (I2_Loc_LanguageSourceData_o *)0x0) {
    if (DAT_1834431f4 == '\0') {
      FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
      DAT_1834431f4 = '\x01';
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LocalizationManager__RemoveSource(Source,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.LanguageSource :: public string GetSourceName() { } | RVA 0x6ACCE0 | VA 0x1806ACCE0 | Ghidra 函数: I2.Loc.LanguageSource$$GetSourceName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LanguageSource__GetSourceName(I2_Loc_LanguageSource_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *__this_00;
  System_String_o *pSVar3;
  UnityEngine_Transform_o *__this_01;
  System_String_o *str0;
  
  if (DAT_1834431ec == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_13374);
    DAT_1834431ec = '\x01';
  }
  __this_00 = (UnityEngine_Object_o *)
              UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Object_o *)0x0) {
    pSVar3 = UnityEngine_Object__get_name(__this_00,(MethodInfo *)0x0);
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      while( true ) {
        __this_01 = UnityEngine_Transform__GetParent__ICF3(__this_01,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)__this_01,(MethodInfo *)0x0)
        ;
        if (!bVar2) {
          return pSVar3;
        }
        if (__this_01 == (UnityEngine_Transform_o *)0x0) break;
        str0 = UnityEngine_Object__get_name((UnityEngine_Object_o *)__this_01,(MethodInfo *)0x0);
        pSVar3 = System_String__Concat(str0,StringLiteral_13374,pSVar3,(MethodInfo *)0x0);
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== I2.Loc.LanguageSource :: public void OnBeforeSerialize() { } | RVA 0x6AD390 | VA 0x1806AD390 | Ghidra 函数: I2.Loc.LanguageSource$$OnBeforeSerialize__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSource__OnBeforeSerialize__ICF2
               (I2_Loc_LanguageSource_o *__this,MethodInfo *method)

{
  (__this->fields).version = 1;
  return;
}

/* ==================== I2.Loc.LanguageSource :: public void OnAfterDeserialize() { } | RVA 0x6ACDD0 | VA 0x1806ACDD0 | Ghidra 函数: I2.Loc.LanguageSource$$OnAfterDeserialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSource__OnAfterDeserialize(I2_Loc_LanguageSource_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  uint uVar3;
  I2_Loc_LanguageSource_fnOnSourceUpdated_o *b;
  System_Collections_Generic_List_LanguageData__o *pSVar4;
  System_Collections_Generic_List_Object__o *pSVar5;
  System_Collections_Generic_List_TermData__o *__this_00;
  I2_Loc_TermData_array *pIVar6;
  code *pcVar7;
  MethodInfo *pMVar8;
  I2_Loc_LanguageSourceData_o *pIVar9;
  System_Delegate_o *pSVar10;
  I2_Loc_LanguageSource_fnOnSourceUpdated_o *pIVar11;
  System_Collections_Generic_List_TermData__o *pSVar12;
  I2_Loc_TermData_o *item;
  int index;
  System_Delegate_o *pSVar13;
  I2_Loc_LanguageSource_fnOnSourceUpdated_o *a;
  System_Delegate_o *pSVar14;
  bool bVar15;
  
  if (DAT_1834431ed == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_AddRange__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_AddRange__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
    DAT_1834431ed = '\x01';
  }
  if (((__this->fields).version != 0) &&
     ((__this->fields).mSource != (I2_Loc_LanguageSourceData_o *)0x0)) {
    return;
  }
  pIVar9 = (I2_Loc_LanguageSourceData_o *)thunk_FUN_1802f0450(I2_Loc_LanguageSourceData_TypeInfo);
  I2_Loc_LanguageSourceData___ctor(pIVar9,(MethodInfo *)0x0);
  (__this->fields).mSource = pIVar9;
  thunk_FUN_180331db0(&(__this->fields).mSource,pIVar9);
  pIVar9 = (__this->fields).mSource;
  if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
    (pIVar9->fields).owner = (I2_Loc_ILanguageSource_o *)__this;
    thunk_FUN_180331db0(&pIVar9->fields,__this);
    pIVar9 = (__this->fields).mSource;
    if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
      (pIVar9->fields).UserAgreesToHaveItOnTheScene = (__this->fields).UserAgreesToHaveItOnTheScene;
      pIVar9 = (__this->fields).mSource;
      if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
        (pIVar9->fields).UserAgreesToHaveItInsideThePluginsFolder =
             (__this->fields).UserAgreesToHaveItInsideThePluginsFolder;
        pIVar9 = (__this->fields).mSource;
        if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
          (pIVar9->fields).IgnoreDeviceLanguage = (__this->fields).IgnoreDeviceLanguage;
          pIVar9 = (__this->fields).mSource;
          if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
            (pIVar9->fields)._AllowUnloadingLanguages = (__this->fields)._AllowUnloadingLanguages;
            pIVar9 = (__this->fields).mSource;
            if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
              (pIVar9->fields).CaseInsensitiveTerms = (__this->fields).CaseInsensitiveTerms;
              pIVar9 = (__this->fields).mSource;
              if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
                (pIVar9->fields).OnMissingTranslation = (__this->fields).OnMissingTranslation;
                pIVar9 = (__this->fields).mSource;
                if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
                  (pIVar9->fields).mTerm_AppName = (__this->fields).mTerm_AppName;
                  thunk_FUN_180331db0(&(pIVar9->fields).mTerm_AppName);
                  pIVar9 = (__this->fields).mSource;
                  if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
                    (pIVar9->fields).GoogleLiveSyncIsUptoDate =
                         (__this->fields).GoogleLiveSyncIsUptoDate;
                    pIVar9 = (__this->fields).mSource;
                    if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
                      (pIVar9->fields).Google_WebServiceURL = (__this->fields).Google_WebServiceURL;
                      thunk_FUN_180331db0(&(pIVar9->fields).Google_WebServiceURL);
                      pIVar9 = (__this->fields).mSource;
                      if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
                        (pIVar9->fields).Google_SpreadsheetKey =
                             (__this->fields).Google_SpreadsheetKey;
                        thunk_FUN_180331db0(&(pIVar9->fields).Google_SpreadsheetKey);
                        pIVar9 = (__this->fields).mSource;
                        if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
                          (pIVar9->fields).Google_SpreadsheetName =
                               (__this->fields).Google_SpreadsheetName;
                          thunk_FUN_180331db0(&(pIVar9->fields).Google_SpreadsheetName);
                          pIVar9 = (__this->fields).mSource;
                          if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
                            (pIVar9->fields).Google_LastUpdatedVersion =
                                 (__this->fields).Google_LastUpdatedVersion;
                            thunk_FUN_180331db0(&(pIVar9->fields).Google_LastUpdatedVersion);
                            pIVar9 = (__this->fields).mSource;
                            if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
                              (pIVar9->fields).GoogleUpdateFrequency =
                                   (__this->fields).GoogleUpdateFrequency;
                              pIVar9 = (__this->fields).mSource;
                              if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
                                (pIVar9->fields).GoogleUpdateDelay =
                                     (__this->fields).GoogleUpdateDelay;
                                pIVar9 = (__this->fields).mSource;
                                b = (__this->fields).Event_OnSourceUpdateFromGoogle;
                                if (pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) {
                                  if (DAT_1834431f1 == '\0') {
                                    FUN_1802b54c0(&I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo)
                                    ;
                                    DAT_1834431f1 = '\x01';
                                  }
                                  pSVar14 = (System_Delegate_o *)0x0;
                                  a = (pIVar9->fields).Event_OnSourceUpdateFromGoogle;
                                  do {
                                    pSVar10 = System_Delegate__Combine
                                                        ((System_Delegate_o *)a,
                                                         (System_Delegate_o *)b,(MethodInfo *)0x0);
                                    if (pSVar10 != (System_Delegate_o *)0x0) {
                                      pSVar13 = pSVar14;
                                      if ((I2_Loc_LanguageSource_fnOnSourceUpdated_c *)
                                          pSVar10->klass ==
                                          I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo) {
                                        pSVar13 = pSVar10;
                                      }
                                      if (pSVar13 == (System_Delegate_o *)0x0) {
                                        FUN_1802b4830(pSVar10,
                                                  I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo);
                                        pcVar7 = (code *)swi(3);
                                        (*pcVar7)();
                                        return;
                                      }
                                    }
                                    pIVar11 = (I2_Loc_LanguageSource_fnOnSourceUpdated_o *)
                                              FUN_1802ba6a0(&(pIVar9->fields).
                                                             Event_OnSourceUpdateFromGoogle);
                                    bVar15 = pIVar11 != a;
                                    a = pIVar11;
                                  } while (bVar15);
                                  if (((__this->fields).mLanguages !=
                                       (System_Collections_Generic_List_LanguageData__o *)0x0) &&
                                     (0 < (((__this->fields).mLanguages)->fields)._size)) {
                                    pIVar9 = (__this->fields).mSource;
                                    if ((pIVar9 == (I2_Loc_LanguageSourceData_o *)0x0) ||
                                       (pSVar4 = (pIVar9->fields).mLanguages,
                                       pSVar4 == (System_Collections_Generic_List_LanguageData__o *)
                                                 0x0)) goto LAB_1806ad382;
                                    iVar2 = (pSVar4->fields)._size;
                                    piVar1 = &(pSVar4->fields)._version;
                                    *piVar1 = *piVar1 + 1;
                                    (pSVar4->fields)._size = 0;
                                    if (0 < iVar2) {
                                      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,
                                                          0,iVar2,(MethodInfo *)0x0);
                                    }
                                    pIVar9 = (__this->fields).mSource;
                                    if ((pIVar9 == (I2_Loc_LanguageSourceData_o *)0x0) ||
                                       (pSVar4 = (pIVar9->fields).mLanguages,
                                       pSVar4 == (System_Collections_Generic_List_LanguageData__o *)
                                                 0x0)) goto LAB_1806ad382;
                                    System_Collections_Generic_List<object>__AddRange
                                              ((System_Collections_Generic_List_object__o *)pSVar4,
                                               (System_Collections_Generic_IEnumerable_T__o *)
                                               (__this->fields).mLanguages,
                                               (MethodInfo_13CF720 *)
                                               Method_System_Collections_Generic_List<LanguageData>_AddRange__
                                              );
                                    pSVar4 = (__this->fields).mLanguages;
                                    if (pSVar4 == (System_Collections_Generic_List_LanguageData__o *
                                                  )0x0) goto LAB_1806ad382;
                                    iVar2 = (pSVar4->fields)._size;
                                    piVar1 = &(pSVar4->fields)._version;
                                    *piVar1 = *piVar1 + 1;
                                    (pSVar4->fields)._size = 0;
                                    if (0 < iVar2) {
                                      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,
                                                          0,iVar2,(MethodInfo *)0x0);
                                    }
                                  }
                                  if (((__this->fields).Assets !=
                                       (System_Collections_Generic_List_Object__o *)0x0) &&
                                     (0 < (((__this->fields).Assets)->fields)._size)) {
                                    pIVar9 = (__this->fields).mSource;
                                    if ((pIVar9 == (I2_Loc_LanguageSourceData_o *)0x0) ||
                                       (pSVar5 = (pIVar9->fields).Assets,
                                       pSVar5 == (System_Collections_Generic_List_Object__o *)0x0))
                                    goto LAB_1806ad382;
                                    iVar2 = (pSVar5->fields)._size;
                                    piVar1 = &(pSVar5->fields)._version;
                                    *piVar1 = *piVar1 + 1;
                                    (pSVar5->fields)._size = 0;
                                    if (0 < iVar2) {
                                      System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,
                                                          0,iVar2,(MethodInfo *)0x0);
                                    }
                                    pIVar9 = (__this->fields).mSource;
                                    if ((pIVar9 == (I2_Loc_LanguageSourceData_o *)0x0) ||
                                       (pSVar5 = (pIVar9->fields).Assets,
                                       pSVar5 == (System_Collections_Generic_List_Object__o *)0x0))
                                    goto LAB_1806ad382;
                                    System_Collections_Generic_List<object>__AddRange
                                              ((System_Collections_Generic_List_object__o *)pSVar5,
                                               (System_Collections_Generic_IEnumerable_T__o *)
                                               (__this->fields).Assets,
                                               (MethodInfo_13CF720 *)
                                               Method_System_Collections_Generic_List<Object>_AddRange__
                                              );
                                    pSVar5 = (__this->fields).Assets;
                                    if (pSVar5 == (System_Collections_Generic_List_Object__o *)0x0)
                                    goto LAB_1806ad382;
                                    iVar2 = (pSVar5->fields)._size;
                                    piVar1 = &(pSVar5->fields)._version;
                                    *piVar1 = *piVar1 + 1;
                                    (pSVar5->fields)._size = 0;
                                    if (0 < iVar2) {
                                      System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,
                                                          0,iVar2,(MethodInfo *)0x0);
                                    }
                                  }
                                  if (((__this->fields).mTerms ==
                                       (System_Collections_Generic_List_TermData__o *)0x0) ||
                                     ((((__this->fields).mTerms)->fields)._size < 1)) {
LAB_1806ad341:
                                    (__this->fields).version = 1;
                                    (__this->fields).Event_OnSourceUpdateFromGoogle =
                                         (I2_Loc_LanguageSource_fnOnSourceUpdated_o *)0x0;
                                    thunk_FUN_180331db0(&(__this->fields).
                                                         Event_OnSourceUpdateFromGoogle,0);
                                    return;
                                  }
                                  pIVar9 = (__this->fields).mSource;
                                  if ((pIVar9 != (I2_Loc_LanguageSourceData_o *)0x0) &&
                                     (pSVar12 = (pIVar9->fields).mTerms,
                                     pSVar12 != (System_Collections_Generic_List_TermData__o *)0x0))
                                  {
                                    iVar2 = (pSVar12->fields)._size;
                                    piVar1 = &(pSVar12->fields)._version;
                                    *piVar1 = *piVar1 + 1;
                                    (pSVar12->fields)._size = 0;
                                    if (0 < iVar2) {
                                      System_Array__Clear((System_Array_o *)(pSVar12->fields)._items
                                                          ,0,iVar2,(MethodInfo *)0x0);
                                    }
                                    pSVar12 = (__this->fields).mTerms;
                                    if (pSVar12 !=
                                        (System_Collections_Generic_List_TermData__o *)0x0) {
                                      while (index = (int)pSVar14, index < (pSVar12->fields)._size)
                                      {
                                        pIVar9 = (__this->fields).mSource;
                                        if (pIVar9 == (I2_Loc_LanguageSourceData_o *)0x0)
                                        goto LAB_1806ad382;
                                        pSVar12 = (__this->fields).mTerms;
                                        __this_00 = (pIVar9->fields).mTerms;
                                        if ((pSVar12 ==
                                             (System_Collections_Generic_List_TermData__o *)0x0) ||
                                           (item = (I2_Loc_TermData_o *)
                                                                                                      
                                                  System_Collections_Generic_List<long>__get_Item__ICF2
                                                            ((
                                                  System_Collections_Generic_List_long__o *)pSVar12,
                                                  index,(MethodInfo_1370710 *)
                                                                                                                
                                                  Method_System_Collections_Generic_List<TermData>_get_Item__
                                                  ), pMVar8 = 
                                                  Method_System_Collections_Generic_List<TermData>_Add__
                                           , __this_00 ==
                                             (System_Collections_Generic_List_TermData__o *)0x0))
                                        goto LAB_1806ad382;
                                        piVar1 = &(__this_00->fields)._version;
                                        *piVar1 = *piVar1 + 1;
                                        pIVar6 = (__this_00->fields)._items;
                                        if (pIVar6 == (I2_Loc_TermData_array *)0x0)
                                        goto LAB_1806ad382;
                                        uVar3 = (__this_00->fields)._size;
                                        if (uVar3 < *(uint *)&pIVar6->max_length) {
                                          (__this_00->fields)._size = uVar3 + 1;
                                          if (*(uint *)&pIVar6->max_length <= uVar3) {
                                            FUN_1802b5700();
                                            pcVar7 = (code *)swi(3);
                                            (*pcVar7)();
                                            return;
                                          }
                                          pIVar6->m_Items[(int)uVar3] = item;
                                          thunk_FUN_180331db0(pIVar6->m_Items + (int)uVar3);
                                        }
                                        else {
                                          System_Collections_Generic_List<object>__AddWithResize
                                                    ((System_Collections_Generic_List_object__o *)
                                                     __this_00,(Il2CppObject *)item,
                                                     (MethodInfo_13CF940 *)
                                                     pMVar8->klass->rgctx_data[0xe].method);
                                        }
                                        pSVar12 = (__this->fields).mTerms;
                                        pSVar14 = (System_Delegate_o *)(ulonglong)(index + 1);
                                        if (pSVar12 ==
                                            (System_Collections_Generic_List_TermData__o *)0x0)
                                        goto LAB_1806ad382;
                                      }
                                      pSVar12 = (__this->fields).mTerms;
                                      if (pSVar12 !=
                                          (System_Collections_Generic_List_TermData__o *)0x0) {
                                        iVar2 = (pSVar12->fields)._size;
                                        piVar1 = &(pSVar12->fields)._version;
                                        *piVar1 = *piVar1 + 1;
                                        (pSVar12->fields)._size = 0;
                                        if (0 < iVar2) {
                                          System_Array__Clear((System_Array_o *)
                                                              (pSVar12->fields)._items,0,iVar2,
                                                              (MethodInfo *)0x0);
                                        }
                                        goto LAB_1806ad341;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1806ad382:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== I2.Loc.LanguageSource :: public void .ctor() { } | RVA 0x6AD400 | VA 0x1806AD400 | Ghidra 函数: I2.Loc.LanguageSource$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSource___ctor(I2_Loc_LanguageSource_o *__this,MethodInfo *method)

{
  I2_Loc_LanguageSourceData_o *__this_00;
  System_Collections_Generic_List_Object__o *__this_01;
  System_Collections_Generic_List_LanguageData__o *__this_02;
  System_Collections_Generic_List_TermData__o *__this_03;
  
  if (DAT_1834431ee == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<TermData>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<LanguageData>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Object>_TypeInfo);
    DAT_1834431ee = '\x01';
  }
  __this_00 = (I2_Loc_LanguageSourceData_o *)thunk_FUN_1802f0450(I2_Loc_LanguageSourceData_TypeInfo)
  ;
  I2_Loc_LanguageSourceData___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).mSource = __this_00;
  thunk_FUN_180331db0(&(__this->fields).mSource,__this_00);
  (__this->fields).GoogleLiveSyncIsUptoDate = true;
  __this_01 = (System_Collections_Generic_List_Object__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Object>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Object>__ctor__);
  (__this->fields).Assets = __this_01;
  thunk_FUN_180331db0(&(__this->fields).Assets,__this_01);
  (__this->fields).GoogleUpdateFrequency = 3;
  (__this->fields).GoogleUpdateDelay = 5.0;
  __this_02 = (System_Collections_Generic_List_LanguageData__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<LanguageData>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_02,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<LanguageData>__ctor__);
  (__this->fields).mLanguages = __this_02;
  thunk_FUN_180331db0(&(__this->fields).mLanguages,__this_02);
  __this_03 = (System_Collections_Generic_List_TermData__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<TermData>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_03,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<TermData>__ctor__);
  (__this->fields).mTerms = __this_03;
  thunk_FUN_180331db0(&(__this->fields).mTerms);
  (__this->fields).OnMissingTranslation = 1;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== LanguageSource.fnOnSourceUpdated :: public void .ctor(object object, IntPtr method) { } | RVA 0x6BBD20 | VA 0x1806BBD20 | Ghidra 函数: I2.Loc.LanguageSource.fnOnSourceUpdated$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSource_fnOnSourceUpdated___ctor
               (I2_Loc_LanguageSource_fnOnSourceUpdated_o *__this,Il2CppObject *object,
               intptr_t method,MethodInfo *__method)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  undefined *puVar5;
  
  (__this->fields).super.super.method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).super.super.method = method;
  (__this->fields).super.super.m_target = object;
  thunk_FUN_180331db0(&(__this->fields).super.super.m_target);
  cVar3 = *(char *)(method + 0x52);
  (__this->fields).super.super.method_code = (intptr_t)__this;
  cVar2 = FUN_1802b4820(method);
  if (cVar2 == '\0') {
    if (cVar3 == '\x02') {
      if ((__this->fields).super.super.method_is_virtual == false) {
        puVar5 = &DAT_180007eb0;
      }
      else {
        cVar3 = thunk_FUN_1802c0b60(method);
        if (cVar3 == '\0') {
          cVar3 = FUN_1802b5680(method);
          puVar5 = &DAT_180007ff0;
          if (cVar3 != '\0') {
            puVar5 = &DAT_180007ef0;
          }
        }
        else {
          cVar3 = FUN_1802b5680(method);
          puVar5 = &DAT_180007d70;
          if (cVar3 == '\0') {
            puVar5 = &DAT_180007e40;
          }
        }
      }
      (__this->fields).super.super.invoke_impl = (intptr_t)puVar5;
    }
    else {
      if (object == (Il2CppObject *)0x0) {
        uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
        FUN_1802b56d0(uVar4,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      (__this->fields).super.super.invoke_impl = (__this->fields).super.super.method_ptr;
      (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
    }
  }
  else if (cVar3 == '\x03') {
    (__this->fields).super.super.invoke_impl = (intptr_t)&DAT_180007fc0;
  }
  else {
    (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
    (__this->fields).super.super.invoke_impl = (__this->fields).super.super.method_ptr;
  }
  (__this->fields).super.super.extra_arg = (intptr_t)&DAT_180007ce0;
  return;
}

/* ==================== LanguageSource.fnOnSourceUpdated :: public virtual void Invoke(LanguageSourceData source, bool ReceivedNewData, string errorMsg) { } | RVA 0x6A0520 | VA 0x1806A0520 | Ghidra 函数: FMOD.DSP_CALLBACK$$Invoke__ICF55 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FMOD_DSP_CALLBACK__Invoke__ICF55
                  (FMOD_DSP_CALLBACK_o *__this,intptr_t dsp,int32_t type,intptr_t data,
                  MethodInfo *method)

{
  int32_t iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001806a0531. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(__this->fields).super.super.invoke_impl)
                    ((__this->fields).super.super.method_code);
  return iVar1;
}

/* ==================== LanguageSource.fnOnSourceUpdated :: public virtual IAsyncResult BeginInvoke(LanguageSourceData source, bool ReceivedNewData, string errorMsg, AsyncCallback callback, object object) { } | RVA 0x6BBCC0 | VA 0x1806BBCC0 | Ghidra 函数: I2.Loc.LanguageSource.fnOnSourceUpdated$$BeginInvoke ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
I2_Loc_LanguageSource_fnOnSourceUpdated__BeginInvoke
          (I2_Loc_LanguageSource_fnOnSourceUpdated_o *__this,I2_Loc_LanguageSourceData_o *source,
          bool ReceivedNewData,System_String_o *errorMsg,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  undefined auStackX_18 [16];
  I2_Loc_LanguageSourceData_o *pIStack_28;
  undefined8 uStack_20;
  System_String_o *pSStack_18;
  undefined8 uStack_10;
  
  uStack_10 = 0;
  auStackX_18[0] = ReceivedNewData;
  pIStack_28 = source;
  uStack_20 = il2cpp_value_box(_DAT_1834580a8,auStackX_18);
  pSStack_18 = errorMsg;
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&pIStack_28,callback,object);
  return pSVar1;
}

/* ==================== LanguageSource.fnOnSourceUpdated :: public virtual void EndInvoke(IAsyncResult result) { } | RVA 0x3A9020 | VA 0x1803A9020 | Ghidra 函数: System.Action$$EndInvoke__ICF235 ==================== */
/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action__EndInvoke__ICF235
               (System_Action_o *__this,System_IAsyncResult_o *result,MethodInfo *method)

{
  code *pcVar1;
  longlong lStackX_18;
  undefined auStackX_20 [8];
  
  func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
  if (lStackX_18 != 0) {
    func_0x00018030ea50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}
