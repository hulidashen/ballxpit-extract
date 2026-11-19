/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LanguageSourceData :: public Object get_ownerObject() { } | RVA 0x6ACB10 | VA 0x1806ACB10 | Ghidra 函数: I2.Loc.LanguageSourceData$$get_ownerObject ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Object_o *
I2_Loc_LanguageSourceData__get_ownerObject(I2_Loc_LanguageSourceData_o *__this,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Object_o *pUVar2;
  bool bVar3;
  UnityEngine_Object_o *pUVar4;
  
  if (DAT_1834431f0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834431f0 = '\x01';
  }
  pUVar2 = (UnityEngine_Object_o *)(__this->fields).owner;
  pUVar4 = (UnityEngine_Object_o *)0x0;
  if (pUVar2 != (UnityEngine_Object_o *)0x0) {
    bVar1 = (UnityEngine_Object_TypeInfo->_2).naturalAligment;
    if (((pUVar2->klass->_2).naturalAligment < bVar1) ||
       (bVar3 = true,
       (pUVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)UnityEngine_Object_TypeInfo)) {
      bVar3 = false;
    }
    if (bVar3) {
      pUVar4 = pUVar2;
    }
  }
  return pUVar4;
}

/* ==================== I2.Loc.LanguageSourceData :: public void add_Event_OnSourceUpdateFromGoogle(LanguageSource.fnOnSourceUpdated value) { } | RVA 0x6ACA60 | VA 0x1806ACA60 | Ghidra 函数: I2.Loc.LanguageSourceData$$add_Event_OnSourceUpdateFromGoogle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__add_Event_OnSourceUpdateFromGoogle
               (I2_Loc_LanguageSourceData_o *__this,I2_Loc_LanguageSource_fnOnSourceUpdated_o *value
               ,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  I2_Loc_LanguageSource_fnOnSourceUpdated_o *pIVar3;
  System_Delegate_o *pSVar4;
  I2_Loc_LanguageSource_fnOnSourceUpdated_o *a;
  bool bVar5;
  
  if (DAT_1834431f1 == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo);
    DAT_1834431f1 = '\x01';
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

/* ==================== I2.Loc.LanguageSourceData :: public void remove_Event_OnSourceUpdateFromGoogle(LanguageSource.fnOnSourceUpdated value) { } | RVA 0x6ACB90 | VA 0x1806ACB90 | Ghidra 函数: I2.Loc.LanguageSourceData$$remove_Event_OnSourceUpdateFromGoogle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__remove_Event_OnSourceUpdateFromGoogle
               (I2_Loc_LanguageSourceData_o *__this,I2_Loc_LanguageSource_fnOnSourceUpdated_o *value
               ,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  I2_Loc_LanguageSource_fnOnSourceUpdated_o *pIVar3;
  System_Delegate_o *pSVar4;
  I2_Loc_LanguageSource_fnOnSourceUpdated_o *source;
  bool bVar5;
  
  if (DAT_1834431f2 == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSource_fnOnSourceUpdated_TypeInfo);
    DAT_1834431f2 = '\x01';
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

/* ==================== I2.Loc.LanguageSourceData :: public void Awake() { } | RVA 0x6A5160 | VA 0x1806A5160 | Ghidra 函数: I2.Loc.LanguageSourceData$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__Awake(I2_Loc_LanguageSourceData_o *__this,MethodInfo *method)

{
  if (DAT_1834431f3 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_1834431f3 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__AddSource(__this,(MethodInfo *)0x0);
  I2_Loc_LanguageSourceData__UpdateDictionary(__this,false,(MethodInfo *)0x0);
  I2_Loc_LanguageSourceData__UpdateAssetDictionary(__this,(MethodInfo *)0x0);
  I2_Loc_LocalizationManager__LocalizeAll(true,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public void OnDestroy() { } | RVA 0x6AAD60 | VA 0x1806AAD60 | Ghidra 函数: I2.Loc.LanguageSourceData$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__OnDestroy(I2_Loc_LanguageSourceData_o *__this,MethodInfo *method)

{
  if (DAT_1834431f4 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_1834431f4 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__RemoveSource(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public bool IsEqualTo(LanguageSourceData Source) { } | RVA 0x6AA5F0 | VA 0x1806AA5F0 | Ghidra 函数: I2.Loc.LanguageSourceData$$IsEqualTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageSourceData__IsEqualTo
               (I2_Loc_LanguageSourceData_o *__this,I2_Loc_LanguageSourceData_o *Source,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageData__o *pSVar2;
  System_Collections_Generic_List_LanguageData__o *pSVar3;
  System_Collections_Generic_List_TermData__o *pSVar4;
  code *pcVar5;
  undefined uVar6;
  int32_t iVar7;
  int64_t iVar8;
  System_Collections_Generic_List_TermData__o *pSVar9;
  I2_Loc_TermData_o *pIVar10;
  int32_t index;
  int32_t index_00;
  
  if (DAT_1834431f5 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    DAT_1834431f5 = '\x01';
  }
  if (((Source != (I2_Loc_LanguageSourceData_o *)0x0) &&
      (pSVar2 = (Source->fields).mLanguages,
      pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0)) &&
     (pSVar3 = (__this->fields).mLanguages,
     pSVar3 != (System_Collections_Generic_List_LanguageData__o *)0x0)) {
    if ((pSVar2->fields)._size != (pSVar3->fields)._size) {
      return false;
    }
    index = 0;
    iVar1 = (((__this->fields).mLanguages)->fields)._size;
    index_00 = index;
    if (0 < iVar1) {
      do {
        pSVar2 = (__this->fields).mLanguages;
        if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
           (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LanguageData>_get_Item__),
           iVar8 == 0)) goto LAB_1806aa767;
        iVar7 = I2_Loc_LanguageSourceData__GetLanguageIndex
                          (Source,*(System_String_o **)(iVar8 + 0x10),true,true,(MethodInfo *)0x0);
        if (iVar7 < 0) {
          return false;
        }
        index_00 = index_00 + 1;
      } while (index_00 < iVar1);
    }
    pSVar9 = (Source->fields).mTerms;
    if ((pSVar9 != (System_Collections_Generic_List_TermData__o *)0x0) &&
       (pSVar4 = (__this->fields).mTerms,
       pSVar4 != (System_Collections_Generic_List_TermData__o *)0x0)) {
      if ((pSVar9->fields)._size != (pSVar4->fields)._size) {
        return false;
      }
      pSVar9 = (__this->fields).mTerms;
      do {
        if ((pSVar9->fields)._size <= index) {
          return true;
        }
        pSVar9 = (__this->fields).mTerms;
        if ((pSVar9 == (System_Collections_Generic_List_TermData__o *)0x0) ||
           (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar9,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<TermData>_get_Item__),
           iVar8 == 0)) break;
        pIVar10 = I2_Loc_LanguageSourceData__GetTermData
                            (Source,*(System_String_o **)(iVar8 + 0x10),false,(MethodInfo *)0x0);
        if (pIVar10 == (I2_Loc_TermData_o *)0x0) {
          return false;
        }
        pSVar9 = (__this->fields).mTerms;
        index = index + 1;
      } while (pSVar9 != (System_Collections_Generic_List_TermData__o *)0x0);
    }
  }
LAB_1806aa767:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== I2.Loc.LanguageSourceData :: internal bool ManagerHasASimilarSource() { } | RVA 0x6AAC50 | VA 0x1806AAC50 | Ghidra 函数: I2.Loc.LanguageSourceData$$ManagerHasASimilarSource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageSourceData__ManagerHasASimilarSource
               (I2_Loc_LanguageSourceData_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  I2_Loc_LanguageSourceData_o *__this_00;
  int index;
  
  if (DAT_1834431f6 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_1834431f6 = '\x01';
  }
  index = 0;
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar2 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    if (0 < iVar1) {
      do {
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
        }
        pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
        if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0)
        goto LAB_1806aad55;
        __this_00 = (I2_Loc_LanguageSourceData_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__
                              );
        if (((__this_00 != (I2_Loc_LanguageSourceData_o *)0x0) &&
            (bVar4 = I2_Loc_LanguageSourceData__IsEqualTo(__this_00,__this,(MethodInfo *)0x0), bVar4
            )) && (__this_00 != __this)) {
          return true;
        }
        index = index + 1;
      } while (index < iVar1);
    }
    return false;
  }
LAB_1806aad55:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== I2.Loc.LanguageSourceData :: public void ClearAllData() { } | RVA 0x6A51D0 | VA 0x1806A51D0 | Ghidra 函数: I2.Loc.LanguageSourceData$$ClearAllData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__ClearAllData(I2_Loc_LanguageSourceData_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  System_Collections_Generic_List_TermData__o *pSVar3;
  System_Collections_Generic_List_LanguageData__o *pSVar4;
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar5;
  code *pcVar6;
  
  if (DAT_1834431f7 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_Clear__);
    DAT_1834431f7 = '\x01';
  }
  pSVar3 = (__this->fields).mTerms;
  if (pSVar3 != (System_Collections_Generic_List_TermData__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2,(MethodInfo *)0x0);
    }
    pSVar4 = (__this->fields).mLanguages;
    if (pSVar4 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
      iVar2 = (pSVar4->fields)._size;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      if (0 < iVar2) {
        System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2,(MethodInfo *)0x0);
      }
      pSVar5 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(__this->fields).mDictionary
      ;
      if (pSVar5 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
        System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
                  (pSVar5,(MethodInfo_F60340 *)
                          Method_System_Collections_Generic_Dictionary<string,_TermData>_Clear__);
        pSVar5 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                 (__this->fields).mAssetDictionary;
        if (pSVar5 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
          System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
                    (pSVar5,(MethodInfo_F60340 *)
                            Method_System_Collections_Generic_Dictionary<string,_Object>_Clear__);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public bool IsGlobalSource() { } | RVA 0x6AA770 | VA 0x1806AA770 | Ghidra 函数: I2.Loc.LanguageSourceData$$IsGlobalSource__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageSourceData__IsGlobalSource__ICF4
               (I2_Loc_LanguageSourceData_o *__this,MethodInfo *method)

{
  return (__this->fields).mIsGlobalSource;
}

/* ==================== I2.Loc.LanguageSourceData :: public void Editor_SetDirty() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public void UpdateAssetDictionary() { } | RVA 0x6ABD90 | VA 0x1806ABD90 | Ghidra 函数: I2.Loc.LanguageSourceData$$UpdateAssetDictionary ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__UpdateAssetDictionary
               (I2_Loc_LanguageSourceData_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_Object__o *__this_00;
  code *pcVar4;
  System_Predicate_Object__o *match;
  System_Collections_Generic_IEnumerable_TSource__o *source;
  System_Func_Object__string__o *keySelector;
  System_Collections_Generic_IEnumerable_IGrouping_TKey__TSource___o *source_00;
  System_Func_IGrouping_string__Object___string__o *keySelector_00;
  System_Func_IGrouping_string__Object___Object__o *elementSelector;
  System_Collections_Generic_Dictionary_TKey__TElement__o *pSVar5;
  uint uVar6;
  
  if (DAT_1834431f8 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Distinct<Object>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_GroupBy<Object,_string>__);
    FUN_1802b54c0(&
                  Method_System_Linq_Enumerable_ToDictionary<IGrouping<string,_Object>,_string,_Object>__
                 );
    FUN_1802b54c0(&System_Func<IGrouping<string,_Object>,_Object>_TypeInfo);
    FUN_1802b54c0(&System_Func<Object,_string>_TypeInfo);
    FUN_1802b54c0(&System_Func<IGrouping<string,_Object>,_string>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_RemoveAll__);
    FUN_1802b54c0(&System_Predicate<Object>_TypeInfo);
    FUN_1802b54c0(&System_StringComparer_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_LanguageSourceData_<>c_<UpdateAssetDictionary>b__39_0__);
    FUN_1802b54c0(&Method_I2_Loc_LanguageSourceData_<>c_<UpdateAssetDictionary>b__39_1__);
    FUN_1802b54c0(&Method_I2_Loc_LanguageSourceData_<>c_<UpdateAssetDictionary>b__39_2__);
    FUN_1802b54c0(&Method_I2_Loc_LanguageSourceData_<>c_<UpdateAssetDictionary>b__39_3__);
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_<>c_TypeInfo);
    DAT_1834431f8 = '\x01';
  }
  __this_00 = (__this->fields).Assets;
  if (*(int *)&(I2_Loc_LanguageSourceData_<>c_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  match = I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_0;
  if (match == (System_Predicate_Object__o *)0x0) {
    if (*(int *)&(I2_Loc_LanguageSourceData_<>c_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    match = (System_Predicate_Object__o *)thunk_FUN_1802f0450(System_Predicate<Object>_TypeInfo);
    System_Predicate<object>___ctor__ICF2();
    I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_0 = match;
    thunk_FUN_180331db0(&I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_0,match);
  }
  if (__this_00 == (System_Collections_Generic_List_Object__o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  System_Collections_Generic_List<object>__RemoveAll
            ((System_Collections_Generic_List_object__o *)__this_00,(System_Predicate_T__o *)match,
             (MethodInfo_13D6110 *)Method_System_Collections_Generic_List<Object>_RemoveAll__);
  source = System_Linq_Enumerable__Distinct<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)(__this->fields).Assets,
                      (MethodInfo_8E7450 *)Method_System_Linq_Enumerable_Distinct<Object>__);
  if (*(int *)&(I2_Loc_LanguageSourceData_<>c_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_<>c_TypeInfo);
  }
  keySelector = I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_1;
  if (keySelector == (System_Func_Object__string__o *)0x0) {
    if (*(int *)&(I2_Loc_LanguageSourceData_<>c_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_<>c_TypeInfo);
    }
    keySelector = (System_Func_Object__string__o *)
                  thunk_FUN_1802f0450(System_Func<Object,_string>_TypeInfo);
    System_Func<object,_long>___ctor__ICF6();
    I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_1 = keySelector;
    thunk_FUN_180331db0(&I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_1,
                        keySelector);
  }
  if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_1834431bd == '\0') {
    FUN_1802b54c0(&System_StringComparer_TypeInfo);
    DAT_1834431bd = '\x01';
  }
  if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  source_00 = System_Linq_Enumerable__GroupBy<object,_object>
                        (source,(System_Func_TSource__TKey__o *)keySelector,
                         (System_Collections_Generic_IEqualityComparer_TKey__o *)
                         System_StringComparer_TypeInfo->static_fields->s_ordinal,
                         (MethodInfo_8ED650 *)
                         Method_System_Linq_Enumerable_GroupBy<Object,_string>__);
  if (*(int *)&(I2_Loc_LanguageSourceData_<>c_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_<>c_TypeInfo);
  }
  keySelector_00 = I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_2;
  if (keySelector_00 == (System_Func_IGrouping_string__Object___string__o *)0x0) {
    if (*(int *)&(I2_Loc_LanguageSourceData_<>c_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_<>c_TypeInfo);
    }
    keySelector_00 =
         (System_Func_IGrouping_string__Object___string__o *)
         thunk_FUN_1802f0450(System_Func<IGrouping<string,_Object>,_string>_TypeInfo);
    System_Func<object,_long>___ctor__ICF6();
    I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_2 = keySelector_00;
    thunk_FUN_180331db0(&I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_2,
                        keySelector_00);
  }
  if (*(int *)&(I2_Loc_LanguageSourceData_<>c_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_<>c_TypeInfo);
  }
  elementSelector = I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_3;
  if (elementSelector == (System_Func_IGrouping_string__Object___Object__o *)0x0) {
    if (*(int *)&(I2_Loc_LanguageSourceData_<>c_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_<>c_TypeInfo);
    }
    elementSelector =
         (System_Func_IGrouping_string__Object___Object__o *)
         thunk_FUN_1802f0450(System_Func<IGrouping<string,_Object>,_Object>_TypeInfo);
    System_Func<object,_long>___ctor__ICF6();
    I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_3 = elementSelector;
    thunk_FUN_180331db0(&I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__39_3,
                        elementSelector);
  }
  if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_1834431bd == '\0') {
    FUN_1802b54c0(&System_StringComparer_TypeInfo);
    DAT_1834431bd = '\x01';
  }
  if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar5 = System_Linq_Enumerable__ToDictionary<object,_object,_object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)source_00,
                      (System_Func_TSource__TKey__o *)keySelector_00,
                      (System_Func_TSource__TElement__o *)elementSelector,
                      (System_Collections_Generic_IEqualityComparer_TKey__o *)
                      System_StringComparer_TypeInfo->static_fields->s_ordinal,
                      (MethodInfo_8F52B0 *)
                      Method_System_Linq_Enumerable_ToDictionary<IGrouping<string,_Object>,_string,_Object>__
                     );
  (__this->fields).mAssetDictionary =
       (System_Collections_Generic_Dictionary_string__Object__o *)pSVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(__this->fields).mAssetDictionary >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public Object FindAsset(string Name) { } | RVA 0x6A6A90 | VA 0x1806A6A90 | Ghidra 函数: I2.Loc.LanguageSourceData$$FindAsset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Object_o *
I2_Loc_LanguageSourceData__FindAsset
          (I2_Loc_LanguageSourceData_o *__this,System_String_o *Name,MethodInfo *method)

{
  System_Collections_Generic_List_Object__o *pSVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_Object_o *pUVar5;
  UnityEngine_Object_o *pUStackX_8;
  
  if (DAT_1834431f9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>_TryGetValue__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_get_Count__);
    DAT_1834431f9 = '\x01';
  }
  pUStackX_8 = (UnityEngine_Object_o *)0x0;
  if ((__this->fields).Assets == (System_Collections_Generic_List_Object__o *)0x0) {
    return (UnityEngine_Object_o *)0x0;
  }
  if ((__this->fields).mAssetDictionary ==
      (System_Collections_Generic_Dictionary_string__Object__o *)0x0) {
LAB_1806a6b15:
    I2_Loc_LanguageSourceData__UpdateAssetDictionary(__this,(MethodInfo *)0x0);
  }
  else {
    iVar4 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                       (__this->fields).mAssetDictionary,
                       (MethodInfo_F709C0 *)
                       Method_System_Collections_Generic_Dictionary<string,_Object>_get_Count__);
    pSVar1 = (__this->fields).Assets;
    if (pSVar1 == (System_Collections_Generic_List_Object__o *)0x0) goto LAB_1806a6b60;
    if (iVar4 != (pSVar1->fields)._size) goto LAB_1806a6b15;
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              (__this->fields).mAssetDictionary;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                      (__this_00,(Il2CppObject *)Name,(Il2CppObject **)&pUStackX_8,
                       (MethodInfo_100E6F0 *)
                       Method_System_Collections_Generic_Dictionary<string,_Object>_TryGetValue__);
    if (!bVar3) {
      return (UnityEngine_Object_o *)0x0;
    }
    return pUStackX_8;
  }
LAB_1806a6b60:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar5 = (UnityEngine_Object_o *)(*pcVar2)();
  return pUVar5;
}

/* ==================== I2.Loc.LanguageSourceData :: public bool HasAsset(Object Obj) { } | RVA 0x6A8470 | VA 0x1806A8470 | Ghidra 函数: I2.Loc.LanguageSourceData$$HasAsset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageSourceData__HasAsset
               (I2_Loc_LanguageSourceData_o *__this,UnityEngine_Object_o *Obj,MethodInfo *method)

{
  System_Collections_Generic_List_Object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_1834431fa == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_Contains__);
    DAT_1834431fa = '\x01';
  }
  __this_00 = (__this->fields).Assets;
  if (__this_00 != (System_Collections_Generic_List_Object__o *)0x0) {
    bVar2 = System_Collections_Generic_List<object>__Contains
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)Obj,
                       (MethodInfo_13D1580 *)
                       Method_System_Collections_Generic_List<Object>_Contains__);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}

/* ==================== I2.Loc.LanguageSourceData :: public void AddAsset(Object Obj) { } | RVA 0x6A3DD0 | VA 0x1806A3DD0 | Ghidra 函数: I2.Loc.LanguageSourceData$$AddAsset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__AddAsset
               (I2_Loc_LanguageSourceData_o *__this,UnityEngine_Object_o *Obj,MethodInfo *method)

{
  System_Collections_Generic_List_Object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_1834431fb == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_Contains__);
    DAT_1834431fb = '\x01';
  }
  pSVar1 = (__this->fields).Assets;
  if (pSVar1 != (System_Collections_Generic_List_Object__o *)0x0) {
    bVar3 = System_Collections_Generic_List<object>__Contains
                      ((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)Obj,
                       (MethodInfo_13D1580 *)
                       Method_System_Collections_Generic_List<Object>_Contains__);
    if (!bVar3) {
      pSVar1 = (__this->fields).Assets;
      if (pSVar1 == (System_Collections_Generic_List_Object__o *)0x0) goto LAB_1806a3e57;
      FUN_180001f30(pSVar1,Obj,Method_System_Collections_Generic_List<Object>_Add__);
      I2_Loc_LanguageSourceData__UpdateAssetDictionary(__this,(MethodInfo *)0x0);
    }
    return;
  }
LAB_1806a3e57:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: private string Export_Language_to_Cache(int langIndex, bool fillTermWithFallback) { } | RVA 0x6A6800 | VA 0x1806A6800 | Ghidra 函数: I2.Loc.LanguageSourceData$$Export_Language_to_Cache ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LanguageSourceData__Export_Language_to_Cache
          (I2_Loc_LanguageSourceData_o *__this,int32_t langIndex,bool fillTermWithFallback,
          MethodInfo *method)

{
  System_Collections_Generic_List_LanguageData__o *__this_00;
  System_String_array *pSVar1;
  code *pcVar2;
  bool bVar3;
  int64_t iVar4;
  System_Text_StringBuilder_o *__this_01;
  System_Collections_Generic_List_TermData__o *pSVar5;
  I2_Loc_TermData_o *termData;
  System_String_o *pSVar6;
  int index;
  System_String_o *pSStackX_8;
  
  if (DAT_1834431fc == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12422);
    FUN_1802b54c0(&StringLiteral_17220);
    FUN_1802b54c0(&StringLiteral_12457);
    DAT_1834431fc = '\x01';
  }
  __this_00 = (__this->fields).mLanguages;
  index = 0;
  pSStackX_8 = (System_String_o *)0x0;
  if ((__this_00 != (System_Collections_Generic_List_LanguageData__o *)0x0) &&
     (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)__this_00,langIndex,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<LanguageData>_get_Item__),
     iVar4 != 0)) {
    if ((*(byte *)(iVar4 + 0x20) & 4) != 0) {
      return (System_String_o *)0x0;
    }
    __this_01 = (System_Text_StringBuilder_o *)
                thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
    System_Text_StringBuilder___ctor(__this_01,(MethodInfo *)0x0);
    pSVar5 = (__this->fields).mTerms;
    if (pSVar5 != (System_Collections_Generic_List_TermData__o *)0x0) {
      while (index < (pSVar5->fields)._size) {
        if (0 < index) {
          if (__this_01 == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a6a77;
          System_Text_StringBuilder__Append(__this_01,StringLiteral_12457,(MethodInfo *)0x0);
        }
        pSVar5 = (__this->fields).mTerms;
        if (((pSVar5 == (System_Collections_Generic_List_TermData__o *)0x0) ||
            (termData = (I2_Loc_TermData_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar5,index,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<TermData>_get_Item__),
            termData == (I2_Loc_TermData_o *)0x0)) ||
           (__this_01 == (System_Text_StringBuilder_o *)0x0)) goto LAB_1806a6a77;
        System_Text_StringBuilder__Append(__this_01,(termData->fields).Term,(MethodInfo *)0x0);
        System_Text_StringBuilder__Append(__this_01,StringLiteral_17220,(MethodInfo *)0x0);
        pSVar1 = (termData->fields).Languages;
        if (pSVar1 == (System_String_array *)0x0) goto LAB_1806a6a77;
        if (*(uint *)&pSVar1->max_length <= (uint)langIndex) {
LAB_1806a6a7d:
          FUN_1802b5700();
          pcVar2 = (code *)swi(3);
          pSVar6 = (System_String_o *)(*pcVar2)();
          return pSVar6;
        }
        pSStackX_8 = pSVar1->m_Items[langIndex];
        if ((((__this->fields).OnMissingTranslation == 1) &&
            (bVar3 = System_String__IsNullOrEmpty(pSStackX_8,(MethodInfo *)0x0), bVar3)) &&
           ((bVar3 = I2_Loc_LanguageSourceData__TryGetFallbackTranslation
                               (__this,termData,&pSStackX_8,langIndex,(System_String_o *)0x0,true,
                                (MethodInfo *)0x0), bVar3 &&
            (System_Text_StringBuilder__Append(__this_01,StringLiteral_12422,(MethodInfo *)0x0),
            fillTermWithFallback)))) {
          pSVar1 = (termData->fields).Languages;
          if (pSVar1 == (System_String_array *)0x0) goto LAB_1806a6a77;
          if (*(uint *)&pSVar1->max_length <= (uint)langIndex) goto LAB_1806a6a7d;
          pSVar1->m_Items[langIndex] = pSStackX_8;
          thunk_FUN_180331db0(pSVar1->m_Items + langIndex);
        }
        bVar3 = System_String__IsNullOrEmpty(pSStackX_8,(MethodInfo *)0x0);
        if (!bVar3) {
          System_Text_StringBuilder__Append(__this_01,pSStackX_8,(MethodInfo *)0x0);
        }
        pSVar5 = (__this->fields).mTerms;
        index = index + 1;
        if (pSVar5 == (System_Collections_Generic_List_TermData__o *)0x0) goto LAB_1806a6a77;
      }
      if (__this_01 != (System_Text_StringBuilder_o *)0x0) {
        pSVar6 = (System_String_o *)
                 (*(__this_01->klass->vtable)._3_ToString.methodPtr)
                           (__this_01,(__this_01->klass->vtable)._3_ToString.method);
        return pSVar6;
      }
    }
  }
LAB_1806a6a77:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar6 = (System_String_o *)(*pcVar2)();
  return pSVar6;
}

/* ==================== I2.Loc.LanguageSourceData :: public string Export_I2CSV(string Category, char Separator = '\x2c', bool specializationsAsRows = True, bool sortRows = True) { } | RVA 0x6A60F0 | VA 0x1806A60F0 | Ghidra 函数: I2.Loc.LanguageSourceData$$Export_I2CSV ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LanguageSourceData__Export_I2CSV
          (I2_Loc_LanguageSourceData_o *__this,System_String_o *Category,uint16_t Separator,
          bool specializationsAsRows,bool sortRows,MethodInfo *method)

{
  int32_t nLanguages;
  System_Collections_Generic_List_LanguageData__o *pSVar1;
  System_Collections_Generic_List_TermData__o *pSVar2;
  code *pcVar3;
  I2_Loc_TermData_o *pIVar4;
  bool bVar5;
  bool bVar6;
  int32_t iVar7;
  System_Text_StringBuilder_o *__this_00;
  System_String_o *pSVar8;
  System_Comparison_TermData__o *comparison;
  System_String_o *pSVar9;
  System_Collections_Generic_List_string__o *__this_01;
  int index;
  undefined auStack_a0 [8];
  undefined8 uStack_98;
  I2_Loc_TermData_o *pIStack_90;
  System_Text_StringBuilder_o *pSStack_88;
  System_Collections_Generic_List_Enumerator_T__o SStack_80;
  System_Text_StringBuilder_o *pSStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int32_t iStack_58;
  int32_t iStack_54;
  I2_Loc_TermData_o *pIStack_50;
  
  if (DAT_1834431fd == '\0') {
    FUN_1802b54c0(&System_Comparison<TermData>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<LanguageData>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<LanguageData>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<LanguageData>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_get_Current__);
    FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_Sort__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Item__);
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_LanguageSourceData_<>c_<Export_I2CSV>b__44_0__);
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_<>c_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11178);
    FUN_1802b54c0(&StringLiteral_12691);
    FUN_1802b54c0(&StringLiteral_12464);
    FUN_1802b54c0(&StringLiteral_12010);
    DAT_1834431fd = '\x01';
  }
  SStack_80.fields._0_16_ = ZEXT816(0);
  SStack_80.fields._current = (Il2CppObject *)0x0;
  __this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo)
  ;
  pSStack_68 = __this_00;
  System_Text_StringBuilder___ctor(__this_00,(MethodInfo *)0x0);
  pSStack_88 = __this_00;
  if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__Append(__this_00,StringLiteral_12010,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).mLanguages;
    if (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a0,
                 (System_Collections_Generic_List_object__o *)pSVar1,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<LanguageData>_GetEnumerator__);
      uStack_60 = auStack_a0._0_4_;
      uStack_5c = auStack_a0._4_4_;
      iStack_58 = (int32_t)uStack_98;
      iStack_54 = uStack_98._4_4_;
      pIStack_50 = pIStack_90;
      auStack_a0 = (undefined  [8])0x0;
      uStack_98 = (Il2CppObject *)&uStack_60;
      while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_60,
                                (MethodInfo_10BF4A0 *)
                                Method_System_Collections_Generic_List_Enumerator<LanguageData>_MoveNext__
                               ), pIVar4 = pIStack_50, bVar5) {
        System_Text_StringBuilder__Append(__this_00,StringLiteral_11178,(MethodInfo *)0x0);
        if (pIVar4 == (I2_Loc_TermData_o *)0x0) goto LAB_1806a67c3;
        if ((*(byte *)&(pIVar4->fields).Description & 1) != 0) {
          System_Text_StringBuilder__Append(__this_00,0x24,(MethodInfo *)0x0);
        }
        pSVar8 = (pIVar4->fields).Term;
        pSVar9 = *(System_String_o **)&(pIVar4->fields).TermType;
        if (*(int *)&(I2_Loc_GoogleLanguages_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar8 = I2_Loc_GoogleLanguages__GetCodedLanguage(pSVar8,pSVar9,(MethodInfo *)0x0);
        System_Text_StringBuilder__Append(__this_00,pSVar8,(MethodInfo *)0x0);
      }
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_60,
                          Method_System_Collections_Generic_List_Enumerator<LanguageData>_Dispose__)
      ;
      System_Text_StringBuilder__Append(__this_00,StringLiteral_12464,(MethodInfo *)0x0);
      if (sortRows) {
        pSVar2 = (__this->fields).mTerms;
        if (*(int *)&(I2_Loc_LanguageSourceData_<>c_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        comparison = I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__44_0;
        if (comparison == (System_Comparison_TermData__o *)0x0) {
          if (*(int *)&(I2_Loc_LanguageSourceData_<>c_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          comparison = (System_Comparison_TermData__o *)
                       thunk_FUN_1802f0450(System_Comparison<TermData>_TypeInfo);
          System_Comparison<object>___ctor__ICF2();
          I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__44_0 = comparison;
          thunk_FUN_180331db0(&I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__44_0,
                              comparison);
        }
        if (pSVar2 == (System_Collections_Generic_List_TermData__o *)0x0) goto LAB_1806a67bd;
        System_Collections_Generic_List<object>__Sort
                  ((System_Collections_Generic_List_object__o *)pSVar2,
                   (System_Comparison_T__o *)comparison,
                   (MethodInfo_13D8C50 *)Method_System_Collections_Generic_List<TermData>_Sort__);
      }
      pSVar1 = (__this->fields).mLanguages;
      if (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
        nLanguages = (pSVar1->fields)._size;
        bVar5 = true;
        pSVar2 = (__this->fields).mTerms;
        if (pSVar2 != (System_Collections_Generic_List_TermData__o *)0x0) {
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a0,
                     (System_Collections_Generic_List_object__o *)pSVar2,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<TermData>_GetEnumerator__);
          SStack_80.fields._index = (int32_t)uStack_98;
          SStack_80.fields._list = (System_Collections_Generic_List_T__o *)auStack_a0;
          SStack_80.fields._version = uStack_98._4_4_;
          SStack_80.fields._current = (Il2CppObject *)pIStack_90;
          auStack_a0 = (undefined  [8])0x0;
          uStack_98 = (Il2CppObject *)&SStack_80;
LAB_1806a64f0:
          bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            (&SStack_80,
                             (MethodInfo_10BF4A0 *)
                             Method_System_Collections_Generic_List_Enumerator<TermData>_MoveNext__)
          ;
          pIVar4 = (I2_Loc_TermData_o *)SStack_80.fields._current;
          if (!bVar6) {
            Mathk__Log__ICF1633((Il2CppObject *)&SStack_80,
                                Method_System_Collections_Generic_List_Enumerator<TermData>_Dispose__
                               );
            pSVar8 = (System_String_o *)
                     (*(pSStack_68->klass->vtable)._3_ToString.methodPtr)
                               (__this_00,(pSStack_68->klass->vtable)._3_ToString.method);
            return pSVar8;
          }
          bVar6 = System_String__IsNullOrEmpty(Category,(MethodInfo *)0x0);
          if (!bVar6) {
            if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_TypeInfo);
            }
            bVar6 = System_String__Equals__ICF2
                              (Category,I2_Loc_LanguageSourceData_TypeInfo->static_fields->
                                        EmptyCategory,(MethodInfo *)0x0);
            if (bVar6) {
              if (pIVar4 == (I2_Loc_TermData_o *)0x0) goto LAB_1806a67d4;
              pSVar8 = (pIVar4->fields).Term;
              if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_TypeInfo);
              }
              if (pSVar8 == (System_String_o *)0x0) goto LAB_1806a67cf;
              iVar7 = System_String__IndexOfAny
                                (pSVar8,I2_Loc_LanguageSourceData_TypeInfo->static_fields->
                                        CategorySeparators,(MethodInfo *)0x0);
              if (iVar7 < 0) goto LAB_1806a663b;
            }
            else if (pIVar4 == (I2_Loc_TermData_o *)0x0) goto LAB_1806a67e8;
            pSVar8 = (pIVar4->fields).Term;
            pSVar9 = System_String__Concat(Category,StringLiteral_12691,(MethodInfo *)0x0);
            if (pSVar8 != (System_String_o *)0x0) goto code_r0x0001806a65d5;
            goto LAB_1806a67e3;
          }
          if (pIVar4 != (I2_Loc_TermData_o *)0x0) {
LAB_1806a663b:
            pSVar8 = (pIVar4->fields).Term;
            goto LAB_1806a663f;
          }
          goto LAB_1806a67f2;
        }
      }
    }
  }
LAB_1806a67bd:
  FUN_1802b5710();
LAB_1806a67c3:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1806a67cf:
  FUN_1802b5710();
LAB_1806a67d4:
  FUN_1802b5710();
LAB_1806a67d9:
  FUN_1802b5710();
LAB_1806a67de:
  FUN_1802b5710();
LAB_1806a67e3:
  FUN_1802b5710();
LAB_1806a67e8:
  FUN_1802b5710();
LAB_1806a67ed:
  FUN_1802b5710();
LAB_1806a67f2:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar3 = (code *)swi(3);
  pSVar8 = (System_String_o *)(*pcVar3)();
  return pSVar8;
code_r0x0001806a65d5:
  bVar6 = System_String__StartsWith(pSVar8,pSVar9,4,(MethodInfo *)0x0);
  if ((bVar6) &&
     (bVar6 = System_String__op_Inequality(Category,(pIVar4->fields).Term,(MethodInfo *)0x0), bVar6)
     ) {
    pSVar8 = (pIVar4->fields).Term;
    if (Category == (System_String_o *)0x0) goto LAB_1806a67de;
    if (pSVar8 == (System_String_o *)0x0) goto LAB_1806a67d9;
    pSVar8 = System_String__Substring(pSVar8,(Category->fields)._stringLength + 1,(MethodInfo *)0x0)
    ;
LAB_1806a663f:
    if (!bVar5) {
      System_Text_StringBuilder__Append(__this_00,StringLiteral_12464,(MethodInfo *)0x0);
    }
    bVar5 = false;
    if (specializationsAsRows) {
      __this_01 = I2_Loc_TermData__GetAllSpecializations(pIVar4,(MethodInfo *)0x0);
      index = 0;
      if (__this_01 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1806a67ed;
      for (; index < (__this_01->fields)._size; index = index + 1) {
        if (index != 0) {
          System_Text_StringBuilder__Append(__this_00,StringLiteral_12464,(MethodInfo *)0x0);
        }
        pSVar9 = (System_String_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)__this_01,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<string>_get_Item__);
        if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        I2_Loc_LanguageSourceData__AppendI2Term
                  (__this_00,nLanguages,pSVar8,pIVar4,Separator,pSVar9,(MethodInfo *)0x0);
      }
    }
    else {
      if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      I2_Loc_LanguageSourceData__AppendI2Term
                (__this_00,nLanguages,pSVar8,pIVar4,Separator,(System_String_o *)0x0,
                 (MethodInfo *)0x0);
    }
  }
  goto LAB_1806a64f0;
}

/* ==================== I2.Loc.LanguageSourceData :: private static void AppendI2Term(StringBuilder Builder, int nLanguages, string Term, TermData termData, char Separator, string forceSpecialization) { } | RVA 0x6A4360 | VA 0x1806A4360 | Ghidra 函数: I2.Loc.LanguageSourceData$$AppendI2Term ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__AppendI2Term
               (System_Text_StringBuilder_o *Builder,int32_t nLanguages,System_String_o *Term,
               I2_Loc_TermData_o *termData,uint16_t Separator,System_String_o *forceSpecialization,
               MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  System_String_o *pSVar5;
  uint idx;
  longlong lVar6;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  
  if (DAT_1834431fe == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11178);
    FUN_1802b54c0(&StringLiteral_1215);
    FUN_1802b54c0(&StringLiteral_11066);
    FUN_1802b54c0(&StringLiteral_12821);
    FUN_1802b54c0(&I2_Loc_eTermType_TypeInfo);
    DAT_1834431fe = '\x01';
  }
  if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_1834431ff == '\0') {
    FUN_1802b54c0(&StringLiteral_17220);
    FUN_1802b54c0(&StringLiteral_7794);
    DAT_1834431ff = '\x01';
  }
  bVar3 = System_String__IsNullOrEmpty(Term,(MethodInfo *)0x0);
  if (!bVar3) {
    if (Term == (System_String_o *)0x0) goto LAB_1806a46ef;
    bVar3 = System_String__StartsWith(Term,StringLiteral_7794,4,(MethodInfo *)0x0);
    if ((bVar3) ||
       (bVar3 = System_String__StartsWith(Term,StringLiteral_17220,4,(MethodInfo *)0x0), bVar3)) {
      if (Builder == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a46ef;
      System_Text_StringBuilder__Append(Builder,0x27,(MethodInfo *)0x0);
    }
    else if (Builder == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a46ef;
    System_Text_StringBuilder__Append(Builder,Term,(MethodInfo *)0x0);
  }
  bVar3 = System_String__IsNullOrEmpty(forceSpecialization,(MethodInfo *)0x0);
  if ((!bVar3) &&
     (bVar3 = System_String__op_Inequality(forceSpecialization,StringLiteral_1215,(MethodInfo *)0x0)
     , bVar3)) {
    if (Builder == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a46ef;
    System_Text_StringBuilder__Append(Builder,StringLiteral_11066,(MethodInfo *)0x0);
    System_Text_StringBuilder__Append(Builder,forceSpecialization,(MethodInfo *)0x0);
    System_Text_StringBuilder__Append(Builder,StringLiteral_12821,(MethodInfo *)0x0);
  }
  if ((Builder == (System_Text_StringBuilder_o *)0x0) ||
     (System_Text_StringBuilder__Append(Builder,StringLiteral_11178,(MethodInfo *)0x0),
     termData == (I2_Loc_TermData_o *)0x0)) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  SStack_48.klass = (System_Enum_c *)I2_Loc_eTermType_TypeInfo;
  iStack_38 = (termData->fields).TermType;
  SStack_48.monitor = (void *)0xffffffffffffffff;
  pSVar5 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
  System_Text_StringBuilder__Append(Builder,pSVar5,(MethodInfo *)0x0);
  System_Text_StringBuilder__Append(Builder,StringLiteral_11178,(MethodInfo *)0x0);
  System_Text_StringBuilder__Append(Builder,(termData->fields).Description,(MethodInfo *)0x0);
  idx = 0;
  lVar6 = 0x20;
  while (pSVar1 = (termData->fields).Languages, pSVar1 != (System_String_array *)0x0) {
    iVar4 = *(int *)&pSVar1->max_length;
    if (nLanguages < iVar4) {
      iVar4 = nLanguages;
    }
    if (iVar4 <= (int)idx) {
      return;
    }
    System_Text_StringBuilder__Append(Builder,StringLiteral_11178,(MethodInfo *)0x0);
    pSVar1 = (termData->fields).Languages;
    if (pSVar1 == (System_String_array *)0x0) break;
    if (*(uint *)&pSVar1->max_length <= idx) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    pSVar5 = *(System_String_o **)((longlong)pSVar1->m_Items + lVar6 + -0x20);
    bVar3 = System_String__IsNullOrEmpty(forceSpecialization,(MethodInfo *)0x0);
    if (!bVar3) {
      pSVar5 = I2_Loc_TermData__GetTranslation
                         (termData,idx,forceSpecialization,false,(MethodInfo *)0x0);
    }
    if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_1834431ff == '\0') {
      FUN_1802b54c0(&StringLiteral_17220);
      FUN_1802b54c0(&StringLiteral_7794);
      DAT_1834431ff = '\x01';
    }
    bVar3 = System_String__IsNullOrEmpty(pSVar5,(MethodInfo *)0x0);
    if (!bVar3) {
      if (pSVar5 == (System_String_o *)0x0) break;
      bVar3 = System_String__StartsWith(pSVar5,StringLiteral_7794,4,(MethodInfo *)0x0);
      if ((bVar3) ||
         (bVar3 = System_String__StartsWith(pSVar5,StringLiteral_17220,4,(MethodInfo *)0x0), bVar3))
      {
        System_Text_StringBuilder__Append(Builder,0x27,(MethodInfo *)0x0);
      }
      System_Text_StringBuilder__Append(Builder,pSVar5,(MethodInfo *)0x0);
    }
    idx = idx + 1;
    lVar6 = lVar6 + 8;
  }
LAB_1806a46ef:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: private static void AppendI2Text(StringBuilder Builder, string text) { } | RVA 0x6A4710 | VA 0x1806A4710 | Ghidra 函数: I2.Loc.LanguageSourceData$$AppendI2Text ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__AppendI2Text
               (System_Text_StringBuilder_o *Builder,System_String_o *text,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (DAT_1834431ff == '\0') {
    FUN_1802b54c0(&StringLiteral_17220);
    FUN_1802b54c0(&StringLiteral_7794);
    DAT_1834431ff = '\x01';
  }
  bVar2 = System_String__IsNullOrEmpty(text,(MethodInfo *)0x0);
  if (!bVar2) {
    if (text == (System_String_o *)0x0) {
LAB_1806a47c8:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    bVar2 = System_String__StartsWith(text,StringLiteral_7794,4,(MethodInfo *)0x0);
    if ((bVar2) ||
       (bVar2 = System_String__StartsWith(text,StringLiteral_17220,4,(MethodInfo *)0x0), bVar2)) {
      if (Builder == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a47c8;
      System_Text_StringBuilder__Append(Builder,0x27,(MethodInfo *)0x0);
    }
    else if (Builder == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a47c8;
    System_Text_StringBuilder__Append(Builder,text,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public string Export_CSV(string Category, char Separator = '\x2c', bool specializationsAsRows = True, bool sortRows = True) { } | RVA 0x6A5560 | VA 0x1806A5560 | Ghidra 函数: I2.Loc.LanguageSourceData$$Export_CSV ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LanguageSourceData__Export_CSV
          (I2_Loc_LanguageSourceData_o *__this,System_String_o *Category,uint16_t Separator,
          bool specializationsAsRows,bool sortRows,MethodInfo *method)

{
  int32_t nLanguages;
  System_Collections_Generic_List_LanguageData__o *pSVar1;
  System_Collections_Generic_List_TermData__o *pSVar2;
  code *pcVar3;
  I2_Loc_TermData_o *pIVar4;
  bool bVar5;
  int32_t iVar6;
  System_Text_StringBuilder_o *__this_00;
  Il2CppObject *arg0;
  System_String_o *pSVar7;
  System_Comparison_TermData__o *comparison;
  System_String_o *pSVar8;
  System_Collections_Generic_List_string__o *__this_01;
  uint16_t auStack_f4 [2];
  undefined8 uStack_f0;
  Il2CppObject *pIStack_e8;
  System_Text_StringBuilder_o *pSStack_e0;
  undefined auStack_d8 [8];
  undefined8 uStack_d0;
  I2_Loc_TermData_o *pIStack_c8;
  System_Collections_Generic_List_Enumerator_T__o SStack_c0;
  undefined auStack_a8 [8];
  int32_t iStack_a0;
  int32_t iStack_9c;
  System_String_o *pSStack_98;
  I2_Loc_TermData_o *pIStack_90;
  System_Text_StringBuilder_o *pSStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int32_t iStack_78;
  int32_t iStack_74;
  I2_Loc_TermData_o *pIStack_70;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int32_t iStack_48;
  int32_t iStack_44;
  System_String_o *pSStack_40;
  
  if (DAT_183443200 == '\0') {
    FUN_1802b54c0(&System_Comparison<TermData>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<string>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<LanguageData>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<LanguageData>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<string>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<LanguageData>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_get_Current__);
    FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_Sort__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_LanguageSourceData_<>c_<Export_CSV>b__47_0__);
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_<>c_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2995);
    FUN_1802b54c0(&StringLiteral_12691);
    FUN_1802b54c0(&StringLiteral_12227);
    DAT_183443200 = '\x01';
  }
  SStack_c0.fields._0_16_ = ZEXT816(0);
  SStack_c0.fields._current = (Il2CppObject *)0x0;
  _auStack_a8 = (Il2CppObject)ZEXT816(0);
  pSStack_98 = (System_String_o *)0x0;
  __this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo)
  ;
  pSStack_88 = __this_00;
  System_Text_StringBuilder___ctor(__this_00,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).mLanguages;
  pSStack_e0 = __this_00;
  if (pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) {
LAB_1806a5cef:
    FUN_1802b5710();
LAB_1806a5cf5:
    FUN_1802b5710();
    FUN_1802b1490();
LAB_1806a5d01:
    FUN_1802b5710();
LAB_1806a5d06:
    FUN_1802b5710();
LAB_1806a5d0b:
    FUN_1802b5710();
LAB_1806a5d10:
    FUN_1802b5710();
LAB_1806a5d15:
    FUN_1802b5710();
LAB_1806a5d1a:
    FUN_1802b5710();
    FUN_1802b1490();
LAB_1806a5d24:
    FUN_1802b5710();
LAB_1806a5d29:
    FUN_1802b5710();
    FUN_1802b1490();
    pcVar3 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar3)();
    return pSVar7;
  }
  nLanguages = (pSVar1->fields)._size;
  auStack_f4[0] = Separator;
  arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_183458108,auStack_f4);
  if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a5cef;
  System_Text_StringBuilder__AppendFormat(__this_00,StringLiteral_12227,arg0,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).mLanguages;
  if (pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a5cef;
  System_Collections_Generic_List<object>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d8,
             (System_Collections_Generic_List_object__o *)pSVar1,
             (MethodInfo_1366290 *)
             Method_System_Collections_Generic_List<LanguageData>_GetEnumerator__);
  uStack_80 = auStack_d8._0_4_;
  uStack_7c = auStack_d8._4_4_;
  iStack_78 = (int32_t)uStack_d0;
  iStack_74 = uStack_d0._4_4_;
  pIStack_70 = pIStack_c8;
  uStack_f0 = 0;
  pIStack_e8 = (Il2CppObject *)&uStack_80;
  while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                           ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_80,
                            (MethodInfo_10BF4A0 *)
                            Method_System_Collections_Generic_List_Enumerator<LanguageData>_MoveNext__
                           ), pIVar4 = pIStack_70, bVar5) {
    System_Text_StringBuilder__Append(__this_00,Separator,(MethodInfo *)0x0);
    if (pIVar4 == (I2_Loc_TermData_o *)0x0) goto LAB_1806a5cf5;
    if ((*(byte *)&(pIVar4->fields).Description & 1) != 0) {
      System_Text_StringBuilder__Append(__this_00,0x24,(MethodInfo *)0x0);
    }
    pSVar7 = (pIVar4->fields).Term;
    pSVar8 = *(System_String_o **)&(pIVar4->fields).TermType;
    if (*(int *)&(I2_Loc_GoogleLanguages_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar7 = I2_Loc_GoogleLanguages__GetCodedLanguage(pSVar7,pSVar8,(MethodInfo *)0x0);
    if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LanguageSourceData__AppendString(__this_00,pSVar7,Separator,(MethodInfo *)0x0);
  }
  Mathk__Log__ICF1633((Il2CppObject *)&uStack_80,
                      Method_System_Collections_Generic_List_Enumerator<LanguageData>_Dispose__);
  System_Text_StringBuilder__Append(__this_00,StringLiteral_2995,(MethodInfo *)0x0);
  if (sortRows) {
    pSVar2 = (__this->fields).mTerms;
    if (*(int *)&(I2_Loc_LanguageSourceData_<>c_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    comparison = I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__47_0;
    if (comparison == (System_Comparison_TermData__o *)0x0) {
      if (*(int *)&(I2_Loc_LanguageSourceData_<>c_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      comparison = (System_Comparison_TermData__o *)
                   thunk_FUN_1802f0450(System_Comparison<TermData>_TypeInfo);
      System_Comparison<object>___ctor__ICF2();
      I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__47_0 = comparison;
      thunk_FUN_180331db0(&I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9__47_0,
                          comparison);
    }
    if (pSVar2 == (System_Collections_Generic_List_TermData__o *)0x0) goto LAB_1806a5d35;
    System_Collections_Generic_List<object>__Sort
              ((System_Collections_Generic_List_object__o *)pSVar2,
               (System_Comparison_T__o *)comparison,
               (MethodInfo_13D8C50 *)Method_System_Collections_Generic_List<TermData>_Sort__);
  }
  pSVar2 = (__this->fields).mTerms;
  if (pSVar2 != (System_Collections_Generic_List_TermData__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d8,
               (System_Collections_Generic_List_object__o *)pSVar2,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<TermData>_GetEnumerator__);
    SStack_c0.fields._index = (int32_t)uStack_d0;
    SStack_c0.fields._list = (System_Collections_Generic_List_T__o *)auStack_d8;
    SStack_c0.fields._version = uStack_d0._4_4_;
    SStack_c0.fields._current = (Il2CppObject *)pIStack_c8;
    uStack_f0 = 0;
    pIStack_e8 = (Il2CppObject *)&SStack_c0;
LAB_1806a59c4:
    bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      (&SStack_c0,
                       (MethodInfo_10BF4A0 *)
                       Method_System_Collections_Generic_List_Enumerator<TermData>_MoveNext__);
    pIVar4 = (I2_Loc_TermData_o *)SStack_c0.fields._current;
    if (!bVar5) {
      Mathk__Log__ICF1633(pIStack_e8,
                          Method_System_Collections_Generic_List_Enumerator<TermData>_Dispose__);
      pSVar7 = (System_String_o *)
               (*(pSStack_88->klass->vtable)._3_ToString.methodPtr)
                         (__this_00,(pSStack_88->klass->vtable)._3_ToString.method);
      return pSVar7;
    }
    pIStack_90 = (I2_Loc_TermData_o *)SStack_c0.fields._current;
    bVar5 = System_String__IsNullOrEmpty(Category,(MethodInfo *)0x0);
    if (bVar5) {
      if (pIVar4 != (I2_Loc_TermData_o *)0x0) {
LAB_1806a5b18:
        pSVar7 = (pIVar4->fields).Term;
        goto LAB_1806a5b1c;
      }
      goto LAB_1806a5d29;
    }
    if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_TypeInfo);
    }
    bVar5 = System_String__Equals__ICF2
                      (Category,I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory,
                       (MethodInfo *)0x0);
    if (bVar5) {
      if (pIVar4 == (I2_Loc_TermData_o *)0x0) goto LAB_1806a5d06;
      pSVar7 = (pIVar4->fields).Term;
      if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_TypeInfo);
      }
      if (pSVar7 == (System_String_o *)0x0) goto LAB_1806a5d01;
      iVar6 = System_String__IndexOfAny
                        (pSVar7,I2_Loc_LanguageSourceData_TypeInfo->static_fields->
                                CategorySeparators,(MethodInfo *)0x0);
      if (iVar6 < 0) goto LAB_1806a5b18;
    }
    else if (pIVar4 == (I2_Loc_TermData_o *)0x0) goto LAB_1806a5d1a;
    pSVar7 = (pIVar4->fields).Term;
    pSVar8 = System_String__Concat(Category,StringLiteral_12691,(MethodInfo *)0x0);
    if (pSVar7 != (System_String_o *)0x0) goto code_r0x0001806a5ab4;
    goto LAB_1806a5d15;
  }
LAB_1806a5d35:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar3)();
  return pSVar7;
code_r0x0001806a5ab4:
  bVar5 = System_String__StartsWith(pSVar7,pSVar8,4,(MethodInfo *)0x0);
  if ((bVar5) &&
     (bVar5 = System_String__op_Inequality(Category,(pIVar4->fields).Term,(MethodInfo *)0x0), bVar5)
     ) {
    pSVar7 = (pIVar4->fields).Term;
    if (Category == (System_String_o *)0x0) goto LAB_1806a5d10;
    if (pSVar7 == (System_String_o *)0x0) goto LAB_1806a5d0b;
    pSVar7 = System_String__Substring(pSVar7,(Category->fields)._stringLength + 1,(MethodInfo *)0x0)
    ;
LAB_1806a5b1c:
    if (specializationsAsRows) {
      __this_01 = I2_Loc_TermData__GetAllSpecializations(pIVar4,(MethodInfo *)0x0);
      if (__this_01 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1806a5d24;
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_50,
                 (System_Collections_Generic_List_object__o *)__this_01,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<string>_GetEnumerator__);
      auStack_a8._4_4_ = uStack_4c;
      auStack_a8._0_4_ = uStack_50;
      iStack_a0 = iStack_48;
      iStack_9c = iStack_44;
      pSStack_98 = pSStack_40;
      auStack_d8 = (undefined  [8])0x0;
      uStack_d0 = (Il2CppObject *)auStack_a8;
      while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a8,
                                (MethodInfo_10BF4A0 *)
                                Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__
                               ), pSVar8 = pSStack_98, bVar5) {
        if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        I2_Loc_LanguageSourceData__AppendTerm
                  (__this_00,nLanguages,pSVar7,pIVar4,pSVar8,Separator,(MethodInfo *)0x0);
      }
      Mathk__Log__ICF1633((Il2CppObject *)auStack_a8,
                          Method_System_Collections_Generic_List_Enumerator<string>_Dispose__);
    }
    else {
      if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      I2_Loc_LanguageSourceData__AppendTerm
                (__this_00,nLanguages,pSVar7,pIVar4,(System_String_o *)0x0,Separator,
                 (MethodInfo *)0x0);
    }
  }
  goto LAB_1806a59c4;
}

/* ==================== I2.Loc.LanguageSourceData :: private static void AppendTerm(StringBuilder Builder, int nLanguages, string Term, TermData termData, string specialization, char Separator) { } | RVA 0x6A4930 | VA 0x1806A4930 | Ghidra 函数: I2.Loc.LanguageSourceData$$AppendTerm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__AppendTerm
               (System_Text_StringBuilder_o *Builder,int32_t nLanguages,System_String_o *Term,
               I2_Loc_TermData_o *termData,System_String_o *specialization,uint16_t Separator,
               MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  System_String_o *pSVar5;
  uint idx;
  longlong lVar6;
  System_Enum_o SStack_48;
  int32_t iStack_38;
  
  if (DAT_183443201 == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2995);
    FUN_1802b54c0(&StringLiteral_1215);
    FUN_1802b54c0(&StringLiteral_12492);
    FUN_1802b54c0(&I2_Loc_eTermType_TypeInfo);
    DAT_183443201 = '\x01';
  }
  if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LanguageSourceData__AppendString(Builder,Term,Separator,(MethodInfo *)0x0);
  bVar3 = System_String__IsNullOrEmpty(specialization,(MethodInfo *)0x0);
  if (!bVar3) {
    bVar3 = System_String__op_Inequality(specialization,StringLiteral_1215,(MethodInfo *)0x0);
    if (bVar3) {
      if (Builder == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a4bab;
      System_Text_StringBuilder__AppendFormat
                (Builder,StringLiteral_12492,(Il2CppObject *)specialization,(MethodInfo *)0x0);
    }
  }
  if (Builder != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__Append(Builder,Separator,(MethodInfo *)0x0);
    if (termData != (I2_Loc_TermData_o *)0x0) {
      SStack_48.klass = (System_Enum_c *)I2_Loc_eTermType_TypeInfo;
      iStack_38 = (termData->fields).TermType;
      SStack_48.monitor = (void *)0xffffffffffffffff;
      pSVar5 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(Builder,pSVar5,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(Builder,Separator,(MethodInfo *)0x0);
      pSVar5 = (termData->fields).Description;
      if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      I2_Loc_LanguageSourceData__AppendString(Builder,pSVar5,Separator,(MethodInfo *)0x0);
      idx = 0;
      lVar6 = 0x20;
      while (pSVar1 = (termData->fields).Languages, pSVar1 != (System_String_array *)0x0) {
        iVar4 = *(int *)&pSVar1->max_length;
        if (nLanguages < iVar4) {
          iVar4 = nLanguages;
        }
        if (iVar4 <= (int)idx) {
          System_Text_StringBuilder__Append(Builder,StringLiteral_2995,(MethodInfo *)0x0);
          return;
        }
        System_Text_StringBuilder__Append(Builder,Separator,(MethodInfo *)0x0);
        pSVar1 = (termData->fields).Languages;
        if (pSVar1 == (System_String_array *)0x0) break;
        if (*(uint *)&pSVar1->max_length <= idx) {
          FUN_1802b5700();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        pSVar5 = *(System_String_o **)((longlong)pSVar1->m_Items + lVar6 + -0x20);
        bVar3 = System_String__IsNullOrEmpty(specialization,(MethodInfo *)0x0);
        if (!bVar3) {
          pSVar5 = I2_Loc_TermData__GetTranslation
                             (termData,idx,specialization,false,(MethodInfo *)0x0);
        }
        if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        I2_Loc_LanguageSourceData__AppendTranslation
                  (Builder,pSVar5,Separator,(System_String_o *)0x0,(MethodInfo *)0x0);
        idx = idx + 1;
        lVar6 = lVar6 + 8;
      }
LAB_1806a4bab:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: private static void AppendString(StringBuilder Builder, string Text, char Separator) { } | RVA 0x6A47D0 | VA 0x1806A47D0 | Ghidra 函数: I2.Loc.LanguageSourceData$$AppendString ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__AppendString
               (System_Text_StringBuilder_o *Builder,System_String_o *Text,uint16_t Separator,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  System_Char_array *anyOf;
  uint16_t auStackX_18 [8];
  
  auStackX_18[0] = Separator;
  if (DAT_183443202 == '\0') {
    FUN_1802b54c0(&StringLiteral_2995);
    FUN_1802b54c0(&StringLiteral_6682);
    FUN_1802b54c0(&StringLiteral_3051);
    FUN_1802b54c0(&StringLiteral_12702);
    FUN_1802b54c0(&StringLiteral_6423);
    FUN_1802b54c0(&StringLiteral_6584);
    DAT_183443202 = '\x01';
  }
  bVar2 = System_String__IsNullOrEmpty(Text,(MethodInfo *)0x0);
  if (bVar2) {
    return;
  }
  if (Text != (System_String_o *)0x0) {
    pSVar4 = System_String__Replace(Text,StringLiteral_12702,StringLiteral_2995,(MethodInfo *)0x0);
    if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar5 = System_Char__ToString((uint16_t)auStackX_18,(MethodInfo *)0x0);
    pSVar5 = System_String__Concat(pSVar5,StringLiteral_3051,(MethodInfo *)0x0);
    if ((pSVar5 != (System_String_o *)0x0) &&
       (anyOf = System_String__ToCharArray(pSVar5,(MethodInfo *)0x0),
       pSVar4 != (System_String_o *)0x0)) {
      iVar3 = System_String__IndexOfAny(pSVar4,anyOf,(MethodInfo *)0x0);
      if (iVar3 < 0) {
        if (Builder != (System_Text_StringBuilder_o *)0x0) {
          System_Text_StringBuilder__Append(Builder,pSVar4,(MethodInfo *)0x0);
          return;
        }
      }
      else {
        pSVar4 = System_String__Replace
                           (pSVar4,StringLiteral_6423,StringLiteral_6584,(MethodInfo *)0x0);
        if (Builder != (System_Text_StringBuilder_o *)0x0) {
          System_Text_StringBuilder__AppendFormat
                    (Builder,StringLiteral_6682,(Il2CppObject *)pSVar4,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: private static void AppendTranslation(StringBuilder Builder, string Text, char Separator, string tags) { } | RVA 0x6A4BC0 | VA 0x1806A4BC0 | Ghidra 函数: I2.Loc.LanguageSourceData$$AppendTranslation ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__AppendTranslation
               (System_Text_StringBuilder_o *Builder,System_String_o *Text,uint16_t Separator,
               System_String_o *tags,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  System_Char_array *anyOf;
  uint16_t auStackX_18 [8];
  
  auStackX_18[0] = Separator;
  if (DAT_183443203 == '\0') {
    FUN_1802b54c0(&StringLiteral_2995);
    FUN_1802b54c0(&StringLiteral_3051);
    FUN_1802b54c0(&StringLiteral_12702);
    FUN_1802b54c0(&StringLiteral_6696);
    FUN_1802b54c0(&StringLiteral_6423);
    FUN_1802b54c0(&StringLiteral_6584);
    DAT_183443203 = '\x01';
  }
  bVar2 = System_String__IsNullOrEmpty(Text,(MethodInfo *)0x0);
  if (bVar2) {
    return;
  }
  if (Text != (System_String_o *)0x0) {
    pSVar4 = System_String__Replace(Text,StringLiteral_12702,StringLiteral_2995,(MethodInfo *)0x0);
    if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar5 = System_Char__ToString((uint16_t)auStackX_18,(MethodInfo *)0x0);
    pSVar5 = System_String__Concat(pSVar5,StringLiteral_3051,(MethodInfo *)0x0);
    if ((pSVar5 != (System_String_o *)0x0) &&
       (anyOf = System_String__ToCharArray(pSVar5,(MethodInfo *)0x0),
       pSVar4 != (System_String_o *)0x0)) {
      iVar3 = System_String__IndexOfAny(pSVar4,anyOf,(MethodInfo *)0x0);
      if (iVar3 < 0) {
        if (Builder != (System_Text_StringBuilder_o *)0x0) {
          System_Text_StringBuilder__Append(Builder,tags,(MethodInfo *)0x0);
          System_Text_StringBuilder__Append(Builder,pSVar4,(MethodInfo *)0x0);
          return;
        }
      }
      else {
        pSVar4 = System_String__Replace
                           (pSVar4,StringLiteral_6423,StringLiteral_6584,(MethodInfo *)0x0);
        if (Builder != (System_Text_StringBuilder_o *)0x0) {
          System_Text_StringBuilder__AppendFormat
                    (Builder,StringLiteral_6696,(Il2CppObject *)tags,(Il2CppObject *)pSVar4,
                     (MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public UnityWebRequest Export_Google_CreateWWWcall(eSpreadsheetUpdateMode UpdateMode = 1) { } | RVA 0x6A5F60 | VA 0x1806A5F60 | Ghidra 函数: I2.Loc.LanguageSourceData$$Export_Google_CreateWWWcall ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Networking_UnityWebRequest_o *
I2_Loc_LanguageSourceData__Export_Google_CreateWWWcall
          (I2_Loc_LanguageSourceData_o *__this,int32_t UpdateMode,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  UnityEngine_WWWForm_o *__this_00;
  UnityEngine_Networking_UnityWebRequest_o *pUVar3;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_183443204 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_WWWForm_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5820);
    FUN_1802b54c0(&StringLiteral_10188);
    FUN_1802b54c0(&StringLiteral_14205);
    FUN_1802b54c0(&StringLiteral_16708);
    FUN_1802b54c0(&StringLiteral_17826);
    FUN_1802b54c0(&I2_Loc_eSpreadsheetUpdateMode_TypeInfo);
    DAT_183443204 = '\x01';
  }
  pSVar2 = I2_Loc_LanguageSourceData__Export_Google_CreateData(__this,(MethodInfo *)0x0);
  __this_00 = (UnityEngine_WWWForm_o *)thunk_FUN_1802f0450(UnityEngine_WWWForm_TypeInfo);
  UnityEngine_WWWForm___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_WWWForm_o *)0x0) {
    UnityEngine_WWWForm__AddField
              (__this_00,StringLiteral_16708,(__this->fields).Google_SpreadsheetKey,
               (MethodInfo *)0x0);
    UnityEngine_WWWForm__AddField
              (__this_00,StringLiteral_17826,StringLiteral_10188,(MethodInfo *)0x0);
    UnityEngine_WWWForm__AddField(__this_00,StringLiteral_5820,pSVar2,(MethodInfo *)0x0);
    SStack_28.klass = (System_Enum_c *)I2_Loc_eSpreadsheetUpdateMode_TypeInfo;
    SStack_28.monitor = (void *)0xffffffffffffffff;
    iStack_18 = UpdateMode;
    pSVar2 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
    UnityEngine_WWWForm__AddField(__this_00,StringLiteral_14205,pSVar2,(MethodInfo *)0x0);
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = I2_Loc_LocalizationManager__GetWebServiceURL(__this,(MethodInfo *)0x0);
    pUVar3 = UnityEngine_Networking_UnityWebRequest__Post(pSVar2,__this_00,(MethodInfo *)0x0);
    I2_Loc_I2Utils__SendWebRequest(pUVar3,(MethodInfo *)0x0);
    return pUVar3;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_Networking_UnityWebRequest_o *)(*pcVar1)();
  return pUVar3;
}

/* ==================== I2.Loc.LanguageSourceData :: private string Export_Google_CreateData() { } | RVA 0x6A5D40 | VA 0x1806A5D40 | Ghidra 函数: I2.Loc.LanguageSourceData$$Export_Google_CreateData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LanguageSourceData__Export_Google_CreateData
          (I2_Loc_LanguageSourceData_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  System_Collections_Generic_List_string__o *__this_00;
  System_Text_StringBuilder_o *__this_01;
  System_String_o *value;
  System_String_o *pSVar4;
  undefined auStack_60 [8];
  undefined8 uStack_58;
  System_String_o *pSStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  int32_t iStack_3c;
  System_String_o *pSStack_38;
  
  if (DAT_183443205 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<string>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<string>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_GetEnumerator__);
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15561);
    DAT_183443205 = '\x01';
  }
  __this_00 = I2_Loc_LanguageSourceData__GetCategories
                        (__this,true,(System_Collections_Generic_List_string__o *)0x0,
                         (MethodInfo *)0x0);
  __this_01 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_01,(MethodInfo *)0x0);
  bVar2 = true;
  if (__this_00 != (System_Collections_Generic_List_string__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)Method_System_Collections_Generic_List<string>_GetEnumerator__)
    ;
    uStack_48 = auStack_60._0_4_;
    uStack_44 = auStack_60._4_4_;
    iStack_40 = (int32_t)uStack_58;
    iStack_3c = uStack_58._4_4_;
    pSStack_38 = pSStack_50;
    auStack_60 = (undefined  [8])0x0;
    uStack_58 = (Il2CppObject *)&uStack_48;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_48,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__);
      pSVar4 = pSStack_38;
      if (!bVar3) break;
      if (bVar2) {
        bVar2 = false;
      }
      else {
        if (__this_01 == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a5f49;
        System_Text_StringBuilder__Append(__this_01,StringLiteral_15561,(MethodInfo *)0x0);
      }
      value = I2_Loc_LanguageSourceData__Export_I2CSV
                        (__this,pSVar4,0x2c,true,true,(MethodInfo *)0x0);
      if (__this_01 == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a5f4f;
      System_Text_StringBuilder__Append(__this_01,pSVar4,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this_01,StringLiteral_15561,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this_01,value,(MethodInfo *)0x0);
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_48,
                        Method_System_Collections_Generic_List_Enumerator<string>_Dispose__);
    if (__this_01 != (System_Text_StringBuilder_o *)0x0) {
      pSVar4 = (System_String_o *)
               (*(__this_01->klass->vtable)._3_ToString.methodPtr)
                         (__this_01,(__this_01->klass->vtable)._3_ToString.method);
      return pSVar4;
    }
  }
  FUN_1802b5710();
LAB_1806a5f49:
  FUN_1802b5710();
LAB_1806a5f4f:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}

/* ==================== I2.Loc.LanguageSourceData :: public string Import_CSV(string Category, string CSVstring, eSpreadsheetUpdateMode UpdateMode = 1, char Separator = '\x2c') { } | RVA 0x6A85F0 | VA 0x1806A85F0 | Ghidra 函数: I2.Loc.LanguageSourceData$$Import_CSV ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LanguageSourceData__Import_CSV
          (I2_Loc_LanguageSourceData_o *__this,System_String_o *Category,System_String_o *CSVstring,
          int32_t UpdateMode,uint16_t Separator,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_string____o *CSV;
  System_String_array *pSVar2;
  System_String_o *pSVar3;
  int iVar4;
  int aiStackX_18 [4];
  
  if (DAT_18344323d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string[]>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string[]>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<string[]>_TypeInfo);
    DAT_18344323d = '\x01';
  }
  iVar4 = 0;
  aiStackX_18[0] = 0;
  CSV = (System_Collections_Generic_List_string____o *)
        thunk_FUN_1802f0450(System_Collections_Generic_List<string[]>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)CSV,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string[]>__ctor__);
  if (CSVstring != (System_String_o *)0x0) {
    while( true ) {
      if (((CSVstring->fields)._stringLength <= iVar4) ||
         (pSVar2 = I2_Loc_LocalizationReader__ParseCSVline
                             (CSVstring,aiStackX_18,Separator,(MethodInfo *)0x0),
         pSVar2 == (System_String_array *)0x0)) {
        pSVar3 = I2_Loc_LanguageSourceData__Import_CSV
                           (__this,Category,CSV,UpdateMode,(MethodInfo *)0x0);
        return pSVar3;
      }
      if (CSV == (System_Collections_Generic_List_string____o *)0x0) break;
      FUN_180001f30(CSV,pSVar2,Method_System_Collections_Generic_List<string[]>_Add__);
      iVar4 = aiStackX_18[0];
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== I2.Loc.LanguageSourceData :: public string Import_I2CSV(string Category, string I2CSVstring, eSpreadsheetUpdateMode UpdateMode = 1) { } | RVA 0x6AA2C0 | VA 0x1806AA2C0 | Ghidra 函数: I2.Loc.LanguageSourceData$$Import_I2CSV ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LanguageSourceData__Import_I2CSV
          (I2_Loc_LanguageSourceData_o *__this,System_String_o *Category,
          System_String_o *I2CSVstring,int32_t UpdateMode,MethodInfo *method)

{
  System_Collections_Generic_List_string____o *CSV;
  System_String_o *pSVar1;
  
  CSV = I2_Loc_LocalizationReader__ReadI2CSV(I2CSVstring,(MethodInfo *)0x0);
  pSVar1 = I2_Loc_LanguageSourceData__Import_CSV(__this,Category,CSV,UpdateMode,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== I2.Loc.LanguageSourceData :: public string Import_CSV(string Category, List<string[]> CSV, eSpreadsheetUpdateMode UpdateMode = 1) { } | RVA 0x6A86F0 | VA 0x1806A86F0 | Ghidra 函数: I2.Loc.LanguageSourceData$$Import_CSV ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LanguageSourceData__Import_CSV
          (I2_Loc_LanguageSourceData_o *__this,System_String_o *Category,
          System_Collections_Generic_List_string____o *CSV,int32_t UpdateMode,MethodInfo *method)

{
  int iVar1;
  int32_t newSize;
  System_Collections_Generic_List_LanguageData__o *pSVar2;
  System_Collections_Generic_List_TermData__o *pSVar3;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar4;
  Il2CppClass *strB;
  bool bVar5;
  bool bVar6;
  int32_t iVar7;
  int64_t iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  System_String_o *pSVar12;
  int64_t iVar13;
  Il2CppObject *msg;
  I2_Loc_TermData_o *__this_01;
  System_String_array *pSVar14;
  System_Byte_array *pSVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  System_String_o **ppSVar19;
  int index;
  ulonglong uVar20;
  ulonglong uVar21;
  System_String_o *pSVar22;
  uint uVar23;
  int32_t *piVar24;
  ulonglong uVar25;
  System_String_o **ppSVar26;
  uint uStack_a4;
  uint uStack_a0;
  System_String_o *pSStack_90;
  uint uStack_88;
  int iStack_84;
  longlong lStack_80;
  System_String_o **ppSStack_78;
  System_String_o *pSStack_70;
  Il2CppClass *pIStack_68;
  longlong lStack_60;
  ulonglong uStack_58;
  
  if (DAT_183443206 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&Method_System_Array_Resize<byte>__);
    FUN_1802b54c0(&Method_System_Array_Resize<string>__);
    FUN_1802b54c0(&byte___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_Add__);
    FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&I2_Loc_LanguageData_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string[]>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string[]>_get_Item__);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&I2_Loc_TermData_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11222);
    FUN_1802b54c0(&StringLiteral_2705);
    FUN_1802b54c0(&StringLiteral_3096);
    FUN_1802b54c0(&StringLiteral_12691);
    FUN_1802b54c0(&StringLiteral_7109);
    FUN_1802b54c0(&StringLiteral_3641);
    FUN_1802b54c0(&StringLiteral_11856);
    FUN_1802b54c0(&StringLiteral_11636);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_12821);
    FUN_1802b54c0(&StringLiteral_14500);
    FUN_1802b54c0(&StringLiteral_14493);
    DAT_183443206 = '\x01';
  }
  uVar25 = 0;
  pIStack_68 = (Il2CppClass *)0x0;
  pSStack_70 = (System_String_o *)0x0;
  pSStack_90 = (System_String_o *)0x0;
  if (CSV != (System_Collections_Generic_List_string____o *)0x0) {
    iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)CSV,0,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<string[]>_get_Item__);
    iStack_84 = 1;
    uStack_a4 = 1;
    uStack_a0 = 0xffffffff;
    uStack_88 = 0xffffffff;
    lVar9 = FUN_1802b4870(string___TypeInfo,1);
    if (lVar9 != 0) {
      if (*(int *)(lVar9 + 0x18) != 0) {
        *(System_String_o **)(lVar9 + 0x20) = StringLiteral_11856;
        thunk_FUN_180331db0(lVar9 + 0x20);
        lVar10 = FUN_1802b4870(string___TypeInfo,1);
        if (lVar10 == 0) goto LAB_1806a965c;
        if (*(int *)(lVar10 + 0x18) != 0) {
          *(System_String_o **)(lVar10 + 0x20) = StringLiteral_3641;
          thunk_FUN_180331db0(lVar10 + 0x20);
          lVar11 = FUN_1802b4870(string___TypeInfo,2);
          if (lVar11 == 0) goto LAB_1806a965c;
          if (*(int *)(lVar11 + 0x18) != 0) {
            *(System_String_o **)(lVar11 + 0x20) = StringLiteral_14493;
            thunk_FUN_180331db0(lVar11 + 0x20);
            if (1 < *(uint *)(lVar11 + 0x18)) {
              *(System_String_o **)(lVar11 + 0x28) = StringLiteral_14500;
              thunk_FUN_180331db0(lVar11 + 0x28);
              if (iVar8 != 0) {
                if (1 < *(int *)(iVar8 + 0x18)) {
                  if (*(int *)(iVar8 + 0x18) == 0) goto LAB_1806a9656;
                  iVar17 = *(int *)(lVar9 + 0x18);
                  pSVar12 = *(System_String_o **)(iVar8 + 0x20);
                  if (0 < iVar17) {
                    ppSVar19 = (System_String_o **)(lVar9 + 0x20);
                    uVar20 = uVar25;
                    do {
                      if (*(uint *)(lVar9 + 0x18) <= (uint)uVar25) goto LAB_1806a9656;
                      if (pSVar12 == (System_String_o *)0x0) goto LAB_1806a965c;
                      iVar7 = System_String__IndexOf(pSVar12,*ppSVar19,5,(MethodInfo *)0x0);
                      if (-1 < iVar7) {
                        if (UpdateMode == 1) {
                          I2_Loc_LanguageSourceData__ClearAllData(__this,(MethodInfo *)0x0);
                        }
                        if (*(int *)(iVar8 + 0x18) < 3) goto LAB_1806a8bc1;
                        if (*(uint *)(iVar8 + 0x18) < 2) goto LAB_1806a9656;
                        iVar17 = *(int *)(lVar10 + 0x18);
                        uVar25 = 0;
                        pSVar12 = *(System_String_o **)(iVar8 + 0x28);
                        if (iVar17 < 1) goto LAB_1806a8b12;
                        ppSVar19 = (System_String_o **)(lVar10 + 0x20);
                        uVar20 = uVar25;
                        uVar21 = uVar25;
                        goto LAB_1806a8ad0;
                      }
                      uVar25 = (ulonglong)((uint)uVar25 + 1);
                      uVar20 = uVar20 + 1;
                      ppSVar19 = ppSVar19 + 1;
                    } while ((longlong)uVar20 < (longlong)iVar17);
                  }
                }
                return StringLiteral_3096;
              }
              goto LAB_1806a965c;
            }
          }
        }
      }
      goto LAB_1806a9656;
    }
  }
  goto LAB_1806a965c;
  while( true ) {
    if (pSVar12 == (System_String_o *)0x0) goto LAB_1806a965c;
    iVar7 = System_String__IndexOf(pSVar12,*ppSVar19,5,(MethodInfo *)0x0);
    if (-1 < iVar7) {
      uStack_a0 = 1;
      uStack_a4 = 2;
      goto LAB_1806a8b22;
    }
    uVar20 = (ulonglong)((uint)uVar20 + 1);
    uVar21 = uVar21 + 1;
    ppSVar19 = ppSVar19 + 1;
    if ((longlong)iVar17 <= (longlong)uVar21) break;
LAB_1806a8ad0:
    if (*(uint *)(lVar10 + 0x18) <= (uint)uVar20) goto LAB_1806a9656;
  }
LAB_1806a8b12:
  uStack_a0 = 0xffffffff;
  uStack_a4 = 1;
LAB_1806a8b22:
  if (*(uint *)(iVar8 + 0x18) < 2) goto LAB_1806a9656;
  iVar17 = *(int *)(lVar11 + 0x18);
  pSVar12 = *(System_String_o **)(iVar8 + 0x28);
  if (0 < iVar17) {
    ppSVar19 = (System_String_o **)(lVar11 + 0x20);
    uVar20 = uVar25;
    do {
      if (*(uint *)(lVar11 + 0x18) <= (uint)uVar25) goto LAB_1806a9656;
      if (pSVar12 == (System_String_o *)0x0) goto LAB_1806a965c;
      iVar7 = System_String__IndexOf(pSVar12,*ppSVar19,5,(MethodInfo *)0x0);
      if (-1 < iVar7) {
        uStack_88 = 1;
        uStack_a4 = 2;
        break;
      }
      uVar25 = (ulonglong)((uint)uVar25 + 1);
      uVar20 = uVar20 + 1;
      ppSVar19 = ppSVar19 + 1;
    } while ((longlong)uVar20 < (longlong)iVar17);
  }
LAB_1806a8bc1:
  uVar25 = 0;
  uVar23 = 0;
  if (3 < *(int *)(iVar8 + 0x18)) {
    if (*(uint *)(iVar8 + 0x18) < 3) {
LAB_1806a9656:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      pSVar12 = (System_String_o *)(*pcVar4)();
      return pSVar12;
    }
    iVar17 = *(int *)(lVar10 + 0x18);
    pSVar12 = *(System_String_o **)(iVar8 + 0x30);
    if (0 < iVar17) {
      ppSVar19 = (System_String_o **)(lVar10 + 0x20);
      uVar20 = uVar25;
      uVar21 = uVar25;
      do {
        if (*(uint *)(lVar10 + 0x18) <= (uint)uVar20) goto LAB_1806a9656;
        if (pSVar12 == (System_String_o *)0x0) goto LAB_1806a965c;
        iVar7 = System_String__IndexOf(pSVar12,*ppSVar19,5,(MethodInfo *)0x0);
        if (-1 < iVar7) {
          uStack_a0 = 2;
          uStack_a4 = 3;
          break;
        }
        uVar20 = (ulonglong)((uint)uVar20 + 1);
        uVar21 = uVar21 + 1;
        ppSVar19 = ppSVar19 + 1;
      } while ((longlong)uVar21 < (longlong)iVar17);
    }
    if (*(uint *)(iVar8 + 0x18) < 3) goto LAB_1806a9656;
    iVar17 = *(int *)(lVar11 + 0x18);
    pSVar12 = *(System_String_o **)(iVar8 + 0x30);
    if (0 < iVar17) {
      ppSVar19 = (System_String_o **)(lVar11 + 0x20);
      uVar20 = uVar25;
      uVar21 = uVar25;
      do {
        if (*(uint *)(lVar11 + 0x18) <= (uint)uVar20) goto LAB_1806a9656;
        if (pSVar12 == (System_String_o *)0x0) goto LAB_1806a965c;
        iVar7 = System_String__IndexOf(pSVar12,*ppSVar19,5,(MethodInfo *)0x0);
        if (-1 < iVar7) {
          uStack_a4 = 3;
          uStack_88 = 2;
          break;
        }
        uVar20 = (ulonglong)((uint)uVar20 + 1);
        uVar21 = uVar21 + 1;
        ppSVar19 = ppSVar19 + 1;
      } while ((longlong)uVar21 < (longlong)iVar17);
    }
  }
  uVar16 = *(int *)(iVar8 + 0x18) - uStack_a4;
  uVar20 = (ulonglong)uVar16;
  if ((int)uVar16 < 1) {
    uVar20 = uVar25;
  }
  lVar9 = FUN_1802b4870(int___TypeInfo);
  uStack_58 = (ulonglong)uStack_a4;
  lStack_60 = lVar9;
  if (0 < (int)uVar20) {
    lVar10 = (longlong)(int)uVar20;
    ppSVar19 = (System_String_o **)(iVar8 + (uStack_58 + 4) * 8);
    lStack_80 = lVar10;
    do {
      ppSStack_78 = ppSVar19;
      if (*(uint *)(iVar8 + 0x18) <= uVar23 + uStack_a4) goto LAB_1806a9656;
      bVar5 = System_String__IsNullOrEmpty
                        (*(System_String_o **)(iVar8 + 0x20 + (uStack_a4 + uVar25) * 8),
                         (MethodInfo *)0x0);
      if (bVar5) {
        if (lVar9 == 0) goto LAB_1806a965c;
        if (*(uint *)(lVar9 + 0x18) <= uVar23) goto LAB_1806a9656;
        iVar17 = -1;
      }
      else {
        if (*(uint *)(iVar8 + 0x18) <= uVar23 + uStack_a4) goto LAB_1806a9656;
        pSVar12 = *ppSVar19;
        if (pSVar12 == (System_String_o *)0x0) goto LAB_1806a965c;
        bVar5 = System_String__StartsWith(pSVar12,StringLiteral_7109,4,(MethodInfo *)0x0);
        if (bVar5) {
          pSVar12 = System_String__Substring(pSVar12,1,(MethodInfo *)0x0);
        }
        if (*(int *)&(I2_Loc_GoogleLanguages_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        I2_Loc_GoogleLanguages__UnPackCodeFromLanguageName
                  (pSVar12,(System_String_o **)&pIStack_68,&pSStack_70,(MethodInfo *)0x0);
        bVar6 = System_String__IsNullOrEmpty(pSStack_70,(MethodInfo *)0x0);
        strB = pIStack_68;
        pSVar12 = pSStack_70;
        if (bVar6) {
          if (DAT_183443213 == '\0') {
            FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
            FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
            FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
            DAT_183443213 = '\x01';
          }
          iVar17 = 0;
          pSVar2 = (__this->fields).mLanguages;
          if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a965c;
          iVar18 = (pSVar2->fields)._size;
          if (0 < iVar18) {
            do {
              pSVar2 = (__this->fields).mLanguages;
              if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
                 (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar2,iVar17,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<LanguageData>_get_Item__
                                     ), iVar13 == 0)) goto LAB_1806a965c;
              iVar7 = System_String__Compare
                                (*(System_String_o **)(iVar13 + 0x10),(System_String_o *)strB,5,
                                 (MethodInfo *)0x0);
              ppSVar19 = ppSStack_78;
              if (iVar7 == 0) goto LAB_1806a8fb8;
              iVar17 = iVar17 + 1;
            } while (iVar17 < iVar18);
          }
          pSVar2 = (__this->fields).mLanguages;
          iVar17 = -1;
          iVar18 = 0;
          index = 0;
          if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a965c;
          iVar1 = (pSVar2->fields)._size;
          if (0 < iVar1) {
            do {
              pSVar2 = (__this->fields).mLanguages;
              if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
                 (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<LanguageData>_get_Item__
                                     ), iVar13 == 0)) goto LAB_1806a965c;
              pSVar12 = *(System_String_o **)(iVar13 + 0x10);
              if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              iVar7 = I2_Loc_LanguageSourceData__GetCommonWordInLanguageNames
                                (pSVar12,(System_String_o *)strB,(MethodInfo *)0x0);
              if (iVar18 < iVar7) {
                iVar17 = index;
                iVar18 = iVar7;
              }
              index = index + 1;
            } while (index < iVar1);
            lVar10 = lStack_80;
            ppSVar19 = ppSStack_78;
            if (-1 < iVar17) goto LAB_1806a8fb8;
          }
          iVar17 = -1;
          lVar10 = lStack_80;
          ppSVar19 = ppSStack_78;
        }
        else {
          if (DAT_183443216 == '\0') {
            FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
            FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
            DAT_183443216 = '\x01';
          }
          iVar17 = 0;
          pSVar2 = (__this->fields).mLanguages;
          if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a965c;
          iVar18 = (pSVar2->fields)._size;
          if (0 < iVar18) {
            do {
              pSVar2 = (__this->fields).mLanguages;
              if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
                 (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar2,iVar17,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<LanguageData>_get_Item__
                                     ), iVar13 == 0)) goto LAB_1806a965c;
              iVar7 = System_String__Compare
                                (*(System_String_o **)(iVar13 + 0x18),pSVar12,5,(MethodInfo *)0x0);
              if (iVar7 == 0) goto LAB_1806a8fb8;
              iVar17 = iVar17 + 1;
            } while (iVar17 < iVar18);
          }
          iVar17 = -1;
        }
LAB_1806a8fb8:
        if (iVar17 < 0) {
          msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LanguageData_TypeInfo);
          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
          if (msg == (Il2CppObject *)0x0) goto LAB_1806a965c;
          msg[1].klass = pIStack_68;
          thunk_FUN_180331db0(msg + 1);
          msg[1].monitor = pSStack_70;
          thunk_FUN_180331db0(&msg[1].monitor);
          *(bool *)&msg[2].klass = bVar5;
          pSVar2 = (__this->fields).mLanguages;
          if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a965c;
          FUN_180001f30(pSVar2,msg,Method_System_Collections_Generic_List<LanguageData>_Add__);
          pSVar2 = (__this->fields).mLanguages;
          if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a965c;
          iVar17 = (pSVar2->fields)._size + -1;
        }
        if (lStack_60 == 0) goto LAB_1806a965c;
        lVar9 = lStack_60;
        if (*(uint *)(lStack_60 + 0x18) <= uVar23) goto LAB_1806a9656;
      }
      ppSVar19 = ppSVar19 + 1;
      *(int *)(lVar9 + 0x20 + uVar25 * 4) = iVar17;
      uVar23 = uVar23 + 1;
      uVar25 = uVar25 + 1;
      ppSStack_78 = ppSVar19;
    } while ((longlong)uVar25 < lVar10);
  }
  iVar7 = 0;
  pSVar2 = (__this->fields).mLanguages;
  if (pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
    pSVar3 = (__this->fields).mTerms;
    newSize = (pSVar2->fields)._size;
    if (pSVar3 != (System_Collections_Generic_List_TermData__o *)0x0) {
      iVar17 = (pSVar3->fields)._size;
      if (0 < iVar17) {
        do {
          pSVar3 = (__this->fields).mTerms;
          if (((pSVar3 == (System_Collections_Generic_List_TermData__o *)0x0) ||
              (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar3,iVar7,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<TermData>_get_Item__),
              iVar8 == 0)) || (*(longlong *)(iVar8 + 0x28) == 0)) goto LAB_1806a965c;
          if (*(int *)(*(longlong *)(iVar8 + 0x28) + 0x18) < newSize) {
            System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<object>>
                      ((UnityEngine_UIElements_StylePropertyAnimationSystem_Values_EmptyData_object__array
                        **)(iVar8 + 0x28),newSize,
                       (MethodInfo_824000 *)Method_System_Array_Resize<string>__);
            System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<object>>
                      ((UnityEngine_UIElements_StylePropertyAnimationSystem_Values_EmptyData_object__array
                        **)(iVar8 + 0x30),newSize,
                       (MethodInfo_824000 *)Method_System_Array_Resize<byte>__);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar17);
      }
      iVar17 = (CSV->fields)._size;
      if (1 < iVar17) {
        ppSVar19 = (System_String_o **)(longlong)(int)uStack_a0;
        iVar7 = 1;
        lVar9 = (longlong)(int)uStack_88;
        lStack_80 = lVar9;
        ppSStack_78 = ppSVar19;
        do {
          pSVar12 = (System_String_o *)0x0;
          iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)CSV,iVar7,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<string[]>_get_Item__);
          bVar5 = System_String__IsNullOrEmpty(Category,(MethodInfo *)0x0);
          if (bVar5) {
            if (iVar8 == 0) goto LAB_1806a965c;
            if (*(int *)(iVar8 + 0x18) == 0) goto LAB_1806a9656;
            pSStack_90 = *(System_String_o **)(iVar8 + 0x20);
          }
          else {
            if (iVar8 == 0) goto LAB_1806a965c;
            if (*(int *)(iVar8 + 0x18) == 0) goto LAB_1806a9656;
            pSStack_90 = System_String__Concat
                                   (Category,StringLiteral_12691,*(System_String_o **)(iVar8 + 0x20)
                                    ,(MethodInfo *)0x0);
          }
          if (pSStack_90 == (System_String_o *)0x0) goto LAB_1806a965c;
          bVar5 = System_String__EndsWith(pSStack_90,StringLiteral_12821,4,(MethodInfo *)0x0);
          if (bVar5) {
            if (pSStack_90 == (System_String_o *)0x0) goto LAB_1806a965c;
            iVar7 = System_String__LastIndexOf(pSStack_90,0x5b,(MethodInfo *)0x0);
            if (0 < iVar7) {
              if (pSStack_90 == (System_String_o *)0x0) goto LAB_1806a965c;
              pSVar12 = System_String__Substring
                                  (pSStack_90,iVar7 + 1,
                                   ((pSStack_90->fields)._stringLength - iVar7) + -2,
                                   (MethodInfo *)0x0);
              bVar5 = System_String__Equals__ICF2(pSVar12,StringLiteral_11636,(MethodInfo *)0x0);
              if (bVar5) {
                pSVar12 = StringLiteral_2705;
              }
              if (pSStack_90 == (System_String_o *)0x0) goto LAB_1806a965c;
              pSStack_90 = System_String__Remove(pSStack_90,iVar7,(MethodInfo *)0x0);
            }
          }
          if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          I2_Loc_LanguageSourceData__ValidateFullTerm(&pSStack_90,(MethodInfo *)0x0);
          bVar5 = System_String__IsNullOrEmpty(pSStack_90,(MethodInfo *)0x0);
          if (!bVar5) {
            __this_01 = I2_Loc_LanguageSourceData__GetTermData
                                  (__this,pSStack_90,false,(MethodInfo *)0x0);
            if (__this_01 == (I2_Loc_TermData_o *)0x0) {
              __this_01 = (I2_Loc_TermData_o *)thunk_FUN_1802f0450(I2_Loc_TermData_TypeInfo);
              I2_Loc_TermData___ctor(__this_01,(MethodInfo *)0x0);
              if (__this_01 == (I2_Loc_TermData_o *)0x0) goto LAB_1806a965c;
              (__this_01->fields).Term = pSStack_90;
              thunk_FUN_180331db0(&__this_01->fields);
              pSVar2 = (__this->fields).mLanguages;
              if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0)
              goto LAB_1806a965c;
              pSVar14 = (System_String_array *)
                        FUN_1802b4870(string___TypeInfo,(pSVar2->fields)._size);
              (__this_01->fields).Languages = pSVar14;
              thunk_FUN_180331db0(&(__this_01->fields).Languages,pSVar14);
              pSVar2 = (__this->fields).mLanguages;
              if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0)
              goto LAB_1806a965c;
              pSVar15 = (System_Byte_array *)FUN_1802b4870(byte___TypeInfo,(pSVar2->fields)._size);
              (__this_01->fields).Flags = pSVar15;
              thunk_FUN_180331db0(&(__this_01->fields).Flags,pSVar15);
              uVar23 = 0;
              lVar10 = 0x20;
              while( true ) {
                pSVar2 = (__this->fields).mLanguages;
                if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0)
                goto LAB_1806a965c;
                if ((pSVar2->fields)._size <= (int)uVar23) break;
                pSVar14 = (__this_01->fields).Languages;
                if (pSVar14 == (System_String_array *)0x0) goto LAB_1806a965c;
                if (*(uint *)&pSVar14->max_length <= uVar23) goto LAB_1806a9656;
                *(undefined8 *)((longlong)pSVar14->m_Items + lVar10 + -0x20) =
                     **(undefined8 **)(_DAT_183458110 + 0xb8);
                thunk_FUN_180331db0(pSVar14->m_Items + (int)uVar23);
                uVar23 = uVar23 + 1;
                lVar10 = lVar10 + 8;
              }
              pSVar3 = (__this->fields).mTerms;
              if (pSVar3 == (System_Collections_Generic_List_TermData__o *)0x0) goto LAB_1806a965c;
              FUN_180001f30(pSVar3,__this_01,Method_System_Collections_Generic_List<TermData>_Add__)
              ;
              __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                          (__this->fields).mDictionary;
              if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
              goto LAB_1806a965c;
              System_Collections_Generic_Dictionary<object,_object>__Add
                        (__this_00,(Il2CppObject *)pSStack_90,(Il2CppObject *)__this_01,
                         (MethodInfo_1003100 *)
                         Method_System_Collections_Generic_Dictionary<string,_TermData>_Add__);
            }
            else if (UpdateMode == 3) goto LAB_1806a9573;
            if (0 < (int)uStack_a0) {
              if (*(uint *)(iVar8 + 0x18) <= uStack_a0) goto LAB_1806a9656;
              pSVar22 = *(System_String_o **)(iVar8 + 0x20 + (longlong)ppSVar19 * 8);
              if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              iVar7 = I2_Loc_LanguageSourceData__GetTermType(pSVar22,(MethodInfo *)0x0);
              (__this_01->fields).TermType = iVar7;
            }
            if (0 < (int)uStack_88) {
              if (*(uint *)(iVar8 + 0x18) <= uStack_88) goto LAB_1806a9656;
              (__this_01->fields).Description = *(System_String_o **)(iVar8 + 0x20 + lVar9 * 8);
              thunk_FUN_180331db0(&(__this_01->fields).Description);
            }
            uVar23 = 0;
            piVar24 = (int32_t *)(lStack_60 + 0x20);
            ppSVar26 = (System_String_o **)(iVar8 + (uStack_58 + 4) * 8);
            lVar10 = lStack_60;
            if (lStack_60 == 0) goto LAB_1806a965c;
            for (; (ppSVar19 = ppSStack_78, lVar9 = lStack_80, (int)uVar23 < *(int *)(lVar10 + 0x18)
                   && ((int)uVar23 < (int)(*(int *)(iVar8 + 0x18) - uStack_a4)));
                uVar23 = uVar23 + 1) {
              if (*(uint *)(iVar8 + 0x18) <= uVar23 + uStack_a4) goto LAB_1806a9656;
              bVar5 = System_String__IsNullOrEmpty(*ppSVar26,(MethodInfo *)0x0);
              if (!bVar5) {
                if (*(uint *)(lVar10 + 0x18) <= uVar23) goto LAB_1806a9656;
                iVar7 = *piVar24;
                if (-1 < iVar7) {
                  if (*(uint *)(iVar8 + 0x18) <= uStack_a4 + uVar23) goto LAB_1806a9656;
                  pSVar22 = *ppSVar26;
                  bVar5 = System_String__Equals__ICF2(pSVar22,StringLiteral_11222,(MethodInfo *)0x0)
                  ;
                  if (bVar5) {
                    pSVar22 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
                  }
                  else {
                    bVar5 = System_String__Equals__ICF2
                                      (pSVar22,StringLiteral_2694,(MethodInfo *)0x0);
                    if (bVar5) {
                      pSVar22 = (System_String_o *)0x0;
                    }
                  }
                  I2_Loc_TermData__SetTranslation(__this_01,iVar7,pSVar22,pSVar12,(MethodInfo *)0x0)
                  ;
                  lVar10 = lStack_60;
                }
              }
              ppSVar26 = ppSVar26 + 1;
              piVar24 = piVar24 + 1;
            }
          }
LAB_1806a9573:
          iVar7 = iStack_84 + 1;
          iStack_84 = iVar7;
        } while (iVar7 < iVar17);
      }
      iVar17 = 0;
      if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Application__get_isPlaying((MethodInfo *)0x0);
      if (!bVar5) {
LAB_1806a9640:
        return **(System_String_o ***)(_DAT_183458110 + 0xb8);
      }
      if (DAT_183443226 == '\0') {
        FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
        FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
        DAT_183443226 = '\x01';
      }
      pSVar2 = (__this->fields).mLanguages;
      while (pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
        if ((pSVar2->fields)._size <= iVar17) {
          bVar5 = false;
LAB_1806a962f:
          I2_Loc_LanguageSourceData__SaveLanguages(__this,bVar5,2,(MethodInfo *)0x0);
          goto LAB_1806a9640;
        }
        pSVar2 = (__this->fields).mLanguages;
        if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
           (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,iVar17,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LanguageData>_get_Item__),
           iVar8 == 0)) break;
        if ((*(byte *)(iVar8 + 0x20) & 4) != 0) {
          bVar5 = true;
          goto LAB_1806a962f;
        }
        iVar17 = iVar17 + 1;
        pSVar2 = (__this->fields).mLanguages;
      }
    }
  }
LAB_1806a965c:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar12 = (System_String_o *)(*pcVar4)();
  return pSVar12;
}

/* ==================== I2.Loc.LanguageSourceData :: private bool ArrayContains(string MainText, string[] texts) { } | RVA 0x6A50C0 | VA 0x1806A50C0 | Ghidra 函数: I2.Loc.LanguageSourceData$$ArrayContains ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageSourceData__ArrayContains
               (I2_Loc_LanguageSourceData_o *__this,System_String_o *MainText,
               System_String_array *texts,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  undefined uVar3;
  int32_t iVar4;
  uint uVar5;
  System_String_o **ppSVar6;
  longlong lVar7;
  
  uVar5 = 0;
  if (texts != (System_String_array *)0x0) {
    iVar1 = *(int *)&texts->max_length;
    if (0 < iVar1) {
      ppSVar6 = texts->m_Items;
      lVar7 = 0;
      do {
        if (*(uint *)&texts->max_length <= uVar5) {
          FUN_1802b5700();
          pcVar2 = (code *)swi(3);
          uVar3 = (*pcVar2)();
          return (bool)uVar3;
        }
        if (MainText == (System_String_o *)0x0) goto LAB_1806a5145;
        iVar4 = System_String__IndexOf(MainText,*ppSVar6,5,(MethodInfo *)0x0);
        if (-1 < iVar4) {
          return true;
        }
        uVar5 = uVar5 + 1;
        lVar7 = lVar7 + 1;
        ppSVar6 = ppSVar6 + 1;
      } while (lVar7 < iVar1);
    }
    return false;
  }
LAB_1806a5145:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== I2.Loc.LanguageSourceData :: public static eTermType GetTermType(string type) { } | RVA 0x6A8100 | VA 0x1806A8100 | Ghidra 函数: I2.Loc.LanguageSourceData$$GetTermType ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t I2_Loc_LanguageSourceData__GetTermType(System_String_o *type,MethodInfo *method)

{
  bool bVar1;
  System_String_o *a;
  int iVar2;
  System_Enum_o SStack_28;
  int iStack_18;
  
  if (DAT_183443207 == '\0') {
    FUN_1802b54c0(&I2_Loc_eTermType_TypeInfo);
    DAT_183443207 = '\x01';
  }
  iVar2 = 0;
  do {
    SStack_28.klass = (System_Enum_c *)I2_Loc_eTermType_TypeInfo;
    SStack_28.monitor = (void *)0xffffffffffffffff;
    iStack_18 = iVar2;
    a = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
    bVar1 = System_String__Equals(a,type,5,(MethodInfo *)0x0);
    if (bVar1) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xb);
  return 0;
}

/* ==================== I2.Loc.LanguageSourceData :: private void Import_Language_from_Cache(int langIndex, string langData, bool useFallback, bool onlyCurrentSpecialization) { } | RVA 0x6AA310 | VA 0x1806AA310 | Ghidra 函数: I2.Loc.LanguageSourceData$$Import_Language_from_Cache ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__Import_Language_from_Cache
               (I2_Loc_LanguageSourceData_o *__this,int32_t langIndex,System_String_o *langData,
               bool useFallback,bool onlyCurrentSpecialization,MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  int32_t iVar5;
  System_String_o *pSVar6;
  I2_Loc_TermData_o *pIVar7;
  int iVar8;
  
  if (DAT_183443208 == '\0') {
    FUN_1802b54c0(&I2_Loc_SpecializationManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12422);
    FUN_1802b54c0(&StringLiteral_17220);
    FUN_1802b54c0(&StringLiteral_12457);
    DAT_183443208 = '\x01';
  }
  iVar8 = 0;
  if (langData != (System_String_o *)0x0) {
    do {
      if ((langData->fields)._stringLength <= iVar8) {
        return;
      }
      iVar4 = System_String__IndexOf(langData,StringLiteral_12457,iVar8,4,(MethodInfo *)0x0);
      if (iVar4 < 0) {
        iVar4 = (langData->fields)._stringLength;
      }
      iVar5 = System_String__IndexOf(langData,StringLiteral_17220,iVar8,4,(MethodInfo *)0x0);
      if (iVar4 <= iVar5) {
        return;
      }
      pSVar6 = System_String__Substring(langData,iVar8,iVar5 - iVar8,(MethodInfo *)0x0);
      iVar8 = iVar5 + 1;
      pIVar7 = I2_Loc_LanguageSourceData__GetTermData(__this,pSVar6,false,(MethodInfo *)0x0);
      if (pIVar7 != (I2_Loc_TermData_o *)0x0) {
        pSVar6 = (System_String_o *)0x0;
        if (iVar8 != iVar4) {
          pSVar6 = System_String__Substring(langData,iVar8,iVar4 - iVar8,(MethodInfo *)0x0);
          if (pSVar6 == (System_String_o *)0x0) break;
          bVar3 = System_String__StartsWith(pSVar6,StringLiteral_12422,4,(MethodInfo *)0x0);
          if (bVar3) {
            if (useFallback) {
              pSVar6 = System_String__Substring(pSVar6,6,(MethodInfo *)0x0);
            }
            else {
              pSVar6 = (System_String_o *)0x0;
            }
          }
          if ((onlyCurrentSpecialization) && (pSVar6 != (System_String_o *)0x0)) {
            if (*(int *)&(I2_Loc_SpecializationManager_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar6 = I2_Loc_SpecializationManager__GetSpecializedText
                               (pSVar6,(System_String_o *)0x0,(MethodInfo *)0x0);
          }
        }
        pSVar1 = (pIVar7->fields).Languages;
        if (pSVar1 == (System_String_array *)0x0) break;
        if (*(uint *)&pSVar1->max_length <= (uint)langIndex) {
          FUN_1802b5700();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        pSVar1->m_Items[langIndex] = pSVar6;
        thunk_FUN_180331db0(pSVar1->m_Items + langIndex,pSVar6);
      }
      iVar8 = iVar4 + 5;
    } while( true );
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public static void FreeUnusedLanguages() { } | RVA 0x6A6B70 | VA 0x1806A6B70 | Ghidra 函数: I2.Loc.LanguageSourceData$$FreeUnusedLanguages ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__FreeUnusedLanguages(MethodInfo *method)

{
  System_Collections_Generic_List_LanguageSourceData__o *__this;
  System_Collections_Generic_List_TermData__o *__this_00;
  longlong lVar1;
  code *pcVar2;
  int32_t iVar3;
  I2_Loc_LanguageSourceData_o *__this_01;
  int64_t iVar4;
  int index;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  if (DAT_183443209 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443209 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
  }
  __this = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (__this != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
    __this_01 = (I2_Loc_LanguageSourceData_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)__this,0,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<LanguageSourceData>_get_Item__);
    if (DAT_18344325c == '\0') {
      FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
      DAT_18344325c = '\x01';
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LocalizationManager__InitializeIfNeeded((MethodInfo *)0x0);
    if (__this_01 != (I2_Loc_LanguageSourceData_o *)0x0) {
      uVar9 = 0;
      iVar3 = I2_Loc_LanguageSourceData__GetLanguageIndex
                        (__this_01,
                         I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage,true,
                         true,(MethodInfo *)0x0);
      uVar6 = uVar9;
      while (__this_00 = (__this_01->fields).mTerms,
            __this_00 != (System_Collections_Generic_List_TermData__o *)0x0) {
        index = (int)uVar6;
        if ((__this_00->fields)._size <= index) {
          return;
        }
        iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)__this_00,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<TermData>_get_Item__);
        lVar7 = 0x20;
        uVar6 = uVar9;
        uVar8 = uVar9;
        if (iVar4 == 0) break;
        while( true ) {
          lVar1 = *(longlong *)(iVar4 + 0x28);
          if (lVar1 == 0) goto LAB_1806a6d44;
          uVar5 = (uint)uVar6;
          if (*(int *)(lVar1 + 0x18) <= (int)uVar5) break;
          if (uVar8 != (longlong)iVar3) {
            if (*(uint *)(lVar1 + 0x18) <= uVar5) {
              FUN_1802b5700();
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            *(undefined8 *)(lVar7 + lVar1) = 0;
            thunk_FUN_180331db0(lVar1 + (longlong)(int)uVar5 * 8 + 0x20,0);
          }
          uVar6 = (ulonglong)(uVar5 + 1);
          uVar8 = uVar8 + 1;
          lVar7 = lVar7 + 8;
        }
        uVar6 = (ulonglong)(index + 1);
      }
    }
  }
LAB_1806a6d44:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public void Import_Google_FromCache() { } | RVA 0x6A9870 | VA 0x1806A9870 | Ghidra 函数: I2.Loc.LanguageSourceData$$Import_Google_FromCache ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__Import_Google_FromCache
               (I2_Loc_LanguageSourceData_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  
  if (DAT_18344320a == '\0') {
    FUN_1802b54c0(&I2_Loc_StringObfucator_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12621);
    FUN_1802b54c0(&StringLiteral_12415);
    FUN_1802b54c0(&StringLiteral_5252);
    FUN_1802b54c0();
    DAT_18344320a = '\x01';
  }
  if (((__this->fields).GoogleUpdateFrequency != 1) &&
     (bVar2 = I2_Loc_I2Utils__IsPlaying((MethodInfo *)0x0), bVar2)) {
    pSVar3 = I2_Loc_LanguageSourceData__GetSourcePlayerPrefName(__this,(MethodInfo *)0x0);
    pSVar4 = System_String__Concat(StringLiteral_5252,pSVar3,StringLiteral_12621,(MethodInfo *)0x0);
    pSVar4 = I2_Loc_PersistentStorage__LoadFile(1,pSVar4,false,(MethodInfo *)0x0);
    bVar2 = System_String__IsNullOrEmpty(pSVar4,(MethodInfo *)0x0);
    if (!bVar2) {
      if (pSVar4 == (System_String_o *)0x0) {
LAB_1806a9aa7:
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      bVar2 = System_String__StartsWith(pSVar4,StringLiteral_12415,4,(MethodInfo *)0x0);
      if (bVar2) {
        pSVar4 = System_String__Substring
                           (pSVar4,5,(pSVar4->fields)._stringLength + -5,(MethodInfo *)0x0);
        if (*(int *)&(I2_Loc_StringObfucator_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar4 = I2_Loc_StringObfucator__Decode(pSVar4,(MethodInfo *)0x0);
      }
      pSVar5 = System_String__Concat(StringLiteral_5245,pSVar3,(MethodInfo *)0x0);
      bVar2 = I2_Loc_PersistentStorage__HasSetting(pSVar5,(MethodInfo *)0x0);
      if (bVar2) {
        pSVar5 = System_String__Concat(StringLiteral_5245,pSVar3,(MethodInfo *)0x0);
        pSVar5 = I2_Loc_PersistentStorage__GetSetting_String
                           (pSVar5,(__this->fields).Google_LastUpdatedVersion,(MethodInfo *)0x0);
        bVar2 = I2_Loc_LanguageSourceData__IsNewerVersion
                          (__this,(__this->fields).Google_LastUpdatedVersion,pSVar5,
                           (MethodInfo *)0x0);
        if (bVar2) {
          if (pSVar5 != (System_String_o *)0x0) {
            if (0x13 < (pSVar5->fields)._stringLength) {
              pSVar5 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
            }
            (__this->fields).Google_LastUpdatedVersion = pSVar5;
            thunk_FUN_180331db0(&(__this->fields).Google_LastUpdatedVersion,pSVar5);
            I2_Loc_LanguageSourceData__Import_Google_Result(__this,pSVar4,1,false,(MethodInfo *)0x0)
            ;
            return;
          }
          goto LAB_1806a9aa7;
        }
      }
      pSVar4 = System_String__Concat
                         (StringLiteral_5252,pSVar3,StringLiteral_12621,(MethodInfo *)0x0);
      I2_Loc_PersistentStorage__DeleteFile(1,pSVar4,false,(MethodInfo *)0x0);
      pSVar3 = System_String__Concat(StringLiteral_5245,pSVar3,(MethodInfo *)0x0);
      I2_Loc_PersistentStorage__DeleteSetting(pSVar3,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: private bool IsNewerVersion(string currentVersion, string newVersion) { } | RVA 0x6AA8B0 | VA 0x1806AA8B0 | Ghidra 函数: I2.Loc.LanguageSourceData$$IsNewerVersion ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageSourceData__IsNewerVersion
               (I2_Loc_LanguageSourceData_o *__this,System_String_o *currentVersion,
               System_String_o *newVersion,MethodInfo *method)

{
  bool bVar1;
  longlong alStackX_18 [2];
  longlong alStack_18 [2];
  
  alStackX_18[0] = 0;
  alStack_18[0] = 0;
  bVar1 = System_String__IsNullOrEmpty(newVersion,(MethodInfo *)0x0);
  if (bVar1) {
    return false;
  }
  bVar1 = System_String__IsNullOrEmpty(currentVersion,(MethodInfo *)0x0);
  if (!bVar1) {
    bVar1 = System_Int64__TryParse(newVersion,alStack_18,(MethodInfo *)0x0);
    if (bVar1) {
      bVar1 = System_Int64__TryParse(currentVersion,alStackX_18,(MethodInfo *)0x0);
      if (bVar1) {
        return alStackX_18[0] < alStack_18[0];
      }
    }
  }
  return true;
}

/* ==================== I2.Loc.LanguageSourceData :: public void Import_Google(bool ForceUpdate, bool justCheck) { } | RVA 0x6AA000 | VA 0x1806AA000 | Ghidra 函数: I2.Loc.LanguageSourceData$$Import_Google ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__Import_Google
               (I2_Loc_LanguageSourceData_o *__this,bool ForceUpdate,bool justCheck,
               MethodInfo *method)

{
  int iVar1;
  bool bVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  System_DateTime_o d1;
  Il2CppObject *msg;
  double dVar5;
  System_DateTime_Fields SStack_58;
  System_TimeSpan_Fields SStack_50;
  System_String_o *pSStack_48;
  System_DateTime_Fields SStack_38;
  
  if (DAT_18344320b == '\0') {
    FUN_1802b54c0(&System_DateTime_TypeInfo);
    FUN_1802b54c0(&System_TimeSpan_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12675);
    FUN_1802b54c0();
    DAT_18344320b = '\x01';
  }
  SStack_58._dateData = 0;
  SStack_50._ticks = 0;
  if ((!ForceUpdate) && ((__this->fields).GoogleUpdateFrequency == 1)) {
    return;
  }
  bVar2 = I2_Loc_I2Utils__IsPlaying((MethodInfo *)0x0);
  if (!bVar2) {
    return;
  }
  iVar1 = (__this->fields).GoogleUpdateFrequency;
  pSVar3 = I2_Loc_LanguageSourceData__GetSourcePlayerPrefName(__this,(MethodInfo *)0x0);
  pSStack_48 = pSVar3;
  if ((!ForceUpdate) && (iVar1 != 0)) {
    pSVar4 = System_String__Concat(StringLiteral_12675,pSVar3,(MethodInfo *)0x0);
    pSVar4 = I2_Loc_PersistentStorage__GetSetting_String
                       (pSVar4,StringLiteral_2694,(MethodInfo *)0x0);
    if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = System_DateTime__TryParse(pSVar4,(System_DateTime_o *)&SStack_58,(MethodInfo *)0x0);
    if (bVar2) {
      if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      d1 = System_DateTime__get_Now((MethodInfo *)0x0);
      SStack_50._ticks =
           (int64_t)System_DateTime__op_Subtraction
                              (d1,(System_DateTime_o)SStack_58._dateData,(MethodInfo *)0x0);
      if (*(int *)&(System_TimeSpan_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      dVar5 = System_TimeSpan__get_TotalDays((System_TimeSpan_o)&SStack_50,(MethodInfo *)0x0);
      if (iVar1 == 2) {
        if (dVar5 < 1.0) {
          return;
        }
      }
      else if (iVar1 == 3) {
        if (dVar5 < 8.0) {
          return;
        }
      }
      else if (iVar1 == 4) {
        if (dVar5 < 31.0) {
          return;
        }
      }
      else {
        if (iVar1 == 5) {
          return;
        }
        if ((iVar1 == 6) && (dVar5 < 2.0)) {
          return;
        }
      }
    }
  }
  pSVar3 = System_String__Concat(StringLiteral_12675,pSVar3,(MethodInfo *)0x0);
  if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  SStack_38._dateData = (uint64_t)System_DateTime__get_Now((MethodInfo *)0x0);
  pSVar4 = System_DateTime__ToString((System_DateTime_o)&SStack_38,(MethodInfo *)0x0);
  I2_Loc_PersistentStorage__SetSetting_String(pSVar3,pSVar4,(MethodInfo *)0x0);
  if (DAT_18344320d == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_<Import_Google_Coroutine>d__65_TypeInfo);
    DAT_18344320d = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(I2_Loc_LanguageSourceData_<Import_Google_Coroutine>d__65_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2);
  *(bool *)&msg[2].monitor = ForceUpdate;
  *(bool *)((longlong)&msg[2].monitor + 1) = justCheck;
  I2_Loc_CoroutineManager__Start((System_Collections_IEnumerator_o *)msg,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: private string GetSourcePlayerPrefName() { } | RVA 0x6A7C20 | VA 0x1806A7C20 | Ghidra 函数: I2.Loc.LanguageSourceData$$GetSourcePlayerPrefName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LanguageSourceData__GetSourcePlayerPrefName
          (I2_Loc_LanguageSourceData_o *__this,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Object_o *pUVar2;
  System_String_array *array;
  Il2CppClass **ppIVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  UnityEngine_Object_o *pUVar9;
  UnityEngine_SceneManagement_Scene_o aUStackX_8 [2];
  
  if (DAT_18344320c == '\0') {
    FUN_1802b54c0(&Method_System_Array_IndexOf<string>__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_13374);
    DAT_18344320c = '\x01';
  }
  if ((__this->fields).owner == (I2_Loc_ILanguageSource_o *)0x0) {
    return (System_String_o *)0x0;
  }
  pUVar2 = (UnityEngine_Object_o *)(__this->fields).owner;
  bVar1 = (UnityEngine_Object_TypeInfo->_2).naturalAligment;
  if ((bVar1 <= (((I2_Loc_ILanguageSource_c *)pUVar2->klass)->_2).naturalAligment) &&
     ((((I2_Loc_ILanguageSource_c *)pUVar2->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
      (Il2CppClass *)UnityEngine_Object_TypeInfo)) {
    pUVar9 = (UnityEngine_Object_o *)0x0;
    if ((((I2_Loc_ILanguageSource_c *)pUVar2->klass)->_2).typeHierarchy
        [(ulonglong)(UnityEngine_Object_TypeInfo->_2).naturalAligment - 1] ==
        (Il2CppClass *)UnityEngine_Object_TypeInfo) {
      pUVar9 = pUVar2;
    }
    pSVar7 = UnityEngine_Object__get_name(pUVar9,(MethodInfo *)0x0);
    bVar5 = System_String__IsNullOrEmpty((__this->fields).Google_SpreadsheetKey,(MethodInfo *)0x0);
    if (!bVar5) {
      pSVar7 = System_String__Concat
                         (pSVar7,(__this->fields).Google_SpreadsheetKey,(MethodInfo *)0x0);
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    pUVar2 = (UnityEngine_Object_o *)(__this->fields).owner;
    array = I2_Loc_LocalizationManager_TypeInfo->static_fields->GlobalSources;
    if (pUVar2 != (UnityEngine_Object_o *)0x0) {
      bVar1 = (UnityEngine_Object_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= (((I2_Loc_ILanguageSource_c *)pUVar2->klass)->_2).naturalAligment) &&
         (ppIVar3 = (((I2_Loc_ILanguageSource_c *)pUVar2->klass)->_2).typeHierarchy,
         ppIVar3[(ulonglong)bVar1 - 1] == (Il2CppClass *)UnityEngine_Object_TypeInfo)) {
        pUVar9 = (UnityEngine_Object_o *)0x0;
        if (ppIVar3[(ulonglong)(UnityEngine_Object_TypeInfo->_2).naturalAligment - 1] ==
            (Il2CppClass *)UnityEngine_Object_TypeInfo) {
          pUVar9 = pUVar2;
        }
        pSVar8 = UnityEngine_Object__get_name(pUVar9,(MethodInfo *)0x0);
        iVar6 = System_Array__IndexOf<object>
                          ((System_Object_array *)array,(Il2CppObject *)pSVar8,
                           (MethodInfo_983650 *)Method_System_Array_IndexOf<string>__);
        if (iVar6 < 0) {
          if (*(int *)&(UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          aUStackX_8[0] =
               UnityEngine_SceneManagement_SceneManager__GetActiveScene((MethodInfo *)0x0);
          pSVar8 = UnityEngine_SceneManagement_Scene__get_name
                             ((UnityEngine_SceneManagement_Scene_Fields)
                              (int32_t)&aUStackX_8[0].fields,(MethodInfo *)0x0);
          pSVar7 = System_String__Concat(pSVar8,StringLiteral_13374,pSVar7,(MethodInfo *)0x0);
        }
        return pSVar7;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar4)();
  return pSVar7;
}

/* ==================== I2.Loc.LanguageSourceData :: private IEnumerator Import_Google_Coroutine(bool forceUpdate, bool JustCheck) { } | RVA 0x6A9670 | VA 0x1806A9670 | Ghidra 函数: I2.Loc.LanguageSourceData$$Import_Google_Coroutine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
I2_Loc_LanguageSourceData__Import_Google_Coroutine
          (I2_Loc_LanguageSourceData_o *__this,bool forceUpdate,bool JustCheck,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344320d == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_<Import_Google_Coroutine>d__65_TypeInfo);
    DAT_18344320d = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(I2_Loc_LanguageSourceData_<Import_Google_Coroutine>d__65_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(bool *)&msg[2].monitor = forceUpdate;
  *(bool *)((longlong)&msg[2].monitor + 1) = JustCheck;
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== I2.Loc.LanguageSourceData :: private void ApplyDownloadedDataOnSceneLoaded(Scene scene, LoadSceneMode mode) { } | RVA 0x6A4ED0 | VA 0x1806A4ED0 | Ghidra 函数: I2.Loc.LanguageSourceData$$ApplyDownloadedDataOnSceneLoaded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__ApplyDownloadedDataOnSceneLoaded
               (I2_Loc_LanguageSourceData_o *__this,UnityEngine_SceneManagement_Scene_o scene,
               int32_t mode,MethodInfo *method)

{
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  undefined4 in_register_00000014;
  undefined4 in_register_00000084;
  
  if (DAT_18344320e == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_LanguageSourceData_ApplyDownloadedDataOnSceneLoaded__,
                  CONCAT44(in_register_00000014,scene.fields.m_Handle),
                  CONCAT44(in_register_00000084,mode));
    FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
    DAT_18344320e = '\x01';
  }
  value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
          thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
  UnityEngine_Events_UnityAction<Scene,_Int32Enum>___ctor();
  if (*(int *)&(UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(value,(MethodInfo *)0x0);
  I2_Loc_LanguageSourceData__ApplyDownloadedDataFromGoogle(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public void ApplyDownloadedDataFromGoogle() { } | RVA 0x6A4D60 | VA 0x1806A4D60 | Ghidra 函数: I2.Loc.LanguageSourceData$$ApplyDownloadedDataFromGoogle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__ApplyDownloadedDataFromGoogle
               (I2_Loc_LanguageSourceData_o *__this,MethodInfo *method)

{
  I2_Loc_LanguageSource_fnOnSourceUpdated_o *pIVar1;
  bool bVar2;
  System_String_o *value;
  
  if (DAT_18344320f == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15291);
    FUN_1802b54c0(&StringLiteral_15284);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_18344320f = '\x01';
  }
  bVar2 = System_String__IsNullOrEmpty((__this->fields).mDelayedGoogleData,(MethodInfo *)0x0);
  if (!bVar2) {
    value = I2_Loc_LanguageSourceData__Import_Google_Result
                      (__this,(__this->fields).mDelayedGoogleData,1,true,(MethodInfo *)0x0);
    bVar2 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
    pIVar1 = (__this->fields).Event_OnSourceUpdateFromGoogle;
    if (!bVar2) {
      if (pIVar1 != (I2_Loc_LanguageSource_fnOnSourceUpdated_o *)0x0) {
        (*(code *)(pIVar1->fields).super.super.invoke_impl)
                  ((pIVar1->fields).super.super.method_code,__this,0,StringLiteral_2694,
                   (pIVar1->fields).super.super.method);
      }
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_15291,(MethodInfo *)0x0);
      return;
    }
    if (pIVar1 != (I2_Loc_LanguageSource_fnOnSourceUpdated_o *)0x0) {
      (*(code *)(pIVar1->fields).super.super.invoke_impl)
                ((pIVar1->fields).super.super.method_code,__this,1,StringLiteral_2694,
                 (pIVar1->fields).super.super.method);
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LocalizationManager__LocalizeAll(true,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_15284,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public UnityWebRequest Import_Google_CreateWWWcall(bool ForceUpdate, bool justCheck) { } | RVA 0x6A9700 | VA 0x1806A9700 | Ghidra 函数: I2.Loc.LanguageSourceData$$Import_Google_CreateWWWcall ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Networking_UnityWebRequest_o *
I2_Loc_LanguageSourceData__Import_Google_CreateWWWcall
          (I2_Loc_LanguageSourceData_o *__this,bool ForceUpdate,bool justCheck,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  System_String_o *arg0;
  UnityEngine_Networking_UnityWebRequest_o *pUVar4;
  
  if (DAT_183443210 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_18195);
    FUN_1802b54c0(&StringLiteral_5245);
    FUN_1802b54c0(&StringLiteral_12971);
    DAT_183443210 = '\x01';
  }
  bVar2 = I2_Loc_LanguageSourceData__HasGoogleSpreadsheet(__this,(MethodInfo *)0x0);
  if (bVar2) {
    pSVar3 = I2_Loc_LanguageSourceData__GetSourcePlayerPrefName(__this,(MethodInfo *)0x0);
    pSVar3 = System_String__Concat(StringLiteral_5245,pSVar3,(MethodInfo *)0x0);
    pSVar3 = I2_Loc_PersistentStorage__GetSetting_String
                       (pSVar3,(__this->fields).Google_LastUpdatedVersion,(MethodInfo *)0x0);
    if (pSVar3 != (System_String_o *)0x0) {
      if (0x13 < (pSVar3->fields)._stringLength) {
        pSVar3 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
      }
      bVar2 = I2_Loc_LanguageSourceData__IsNewerVersion
                        (__this,pSVar3,(__this->fields).Google_LastUpdatedVersion,(MethodInfo *)0x0)
      ;
      if (bVar2) {
        (__this->fields).Google_LastUpdatedVersion = pSVar3;
        thunk_FUN_180331db0(&(__this->fields).Google_LastUpdatedVersion);
      }
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      arg0 = I2_Loc_LocalizationManager__GetWebServiceURL(__this,(MethodInfo *)0x0);
      pSVar3 = StringLiteral_12971;
      if (!ForceUpdate) {
        pSVar3 = (__this->fields).Google_LastUpdatedVersion;
      }
      pSVar3 = System_String__Format
                         (StringLiteral_18195,(Il2CppObject *)arg0,
                          (Il2CppObject *)(__this->fields).Google_SpreadsheetKey,
                          (Il2CppObject *)pSVar3,(MethodInfo *)0x0);
      pUVar4 = UnityEngine_Networking_UnityWebRequest__Get(pSVar3,(MethodInfo *)0x0);
      I2_Loc_I2Utils__SendWebRequest(pUVar4,(MethodInfo *)0x0);
      return pUVar4;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pUVar4 = (UnityEngine_Networking_UnityWebRequest_o *)(*pcVar1)();
    return pUVar4;
  }
  return (UnityEngine_Networking_UnityWebRequest_o *)0x0;
}

/* ==================== I2.Loc.LanguageSourceData :: public bool HasGoogleSpreadsheet() { } | RVA 0x6A84D0 | VA 0x1806A84D0 | Ghidra 函数: I2.Loc.LanguageSourceData$$HasGoogleSpreadsheet ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageSourceData__HasGoogleSpreadsheet
               (I2_Loc_LanguageSourceData_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_String_o *value;
  
  if (DAT_183443211 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443211 = '\x01';
  }
  bVar1 = System_String__IsNullOrEmpty((__this->fields).Google_WebServiceURL,(MethodInfo *)0x0);
  if (!bVar1) {
    bVar1 = System_String__IsNullOrEmpty((__this->fields).Google_SpreadsheetKey,(MethodInfo *)0x0);
    if (!bVar1) {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      value = I2_Loc_LocalizationManager__GetWebServiceURL(__this,(MethodInfo *)0x0);
      bVar1 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
      return !bVar1;
    }
  }
  return false;
}

/* ==================== I2.Loc.LanguageSourceData :: public string Import_Google_Result(string JsonString, eSpreadsheetUpdateMode UpdateMode, bool saveInPlayerPrefs = False) { } | RVA 0x6A9AB0 | VA 0x1806A9AB0 | Ghidra 函数: I2.Loc.LanguageSourceData$$Import_Google_Result ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LanguageSourceData__Import_Google_Result
          (I2_Loc_LanguageSourceData_o *__this,System_String_o *JsonString,int32_t UpdateMode,
          bool saveInPlayerPrefs,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  System_String_o *pSVar6;
  System_String_o *fileName;
  System_String_o *pSVar7;
  System_Collections_Generic_List_string____o *CSV;
  System_String_o *pSVar8;
  int iVar9;
  int startIndex;
  
  if (DAT_183443212 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&I2_Loc_StringObfucator_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11240);
    FUN_1802b54c0(&StringLiteral_12621);
    FUN_1802b54c0(&StringLiteral_8261);
    FUN_1802b54c0(&StringLiteral_11233);
    FUN_1802b54c0(&StringLiteral_7370);
    FUN_1802b54c0(&StringLiteral_12408);
    FUN_1802b54c0(&StringLiteral_12556);
    FUN_1802b54c0(&StringLiteral_16990);
    FUN_1802b54c0(&StringLiteral_10719);
    FUN_1802b54c0(&StringLiteral_12415);
    FUN_1802b54c0(&StringLiteral_14940);
    FUN_1802b54c0(&StringLiteral_5252);
    FUN_1802b54c0(&StringLiteral_5245);
    FUN_1802b54c0(&StringLiteral_6584);
    DAT_183443212 = '\x01';
  }
  pSVar8 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  bVar2 = System_String__IsNullOrEmpty(JsonString,(MethodInfo *)0x0);
  if ((bVar2) ||
     (bVar2 = System_String__Equals__ICF2(JsonString,StringLiteral_6584,(MethodInfo *)0x0), bVar2))
  {
    return pSVar8;
  }
  if (JsonString != (System_String_o *)0x0) {
    iVar3 = System_String__IndexOf(JsonString,StringLiteral_14940,4,(MethodInfo *)0x0);
    iVar4 = System_String__IndexOf(JsonString,StringLiteral_7370,4,(MethodInfo *)0x0);
    if (iVar3 < 0) {
      return StringLiteral_8261;
    }
    if (iVar4 < 0) {
      return StringLiteral_8261;
    }
    if (StringLiteral_14940 != (System_String_o *)0x0) {
      iVar9 = iVar3 + (StringLiteral_14940->fields)._stringLength;
      if (StringLiteral_7370 != (System_String_o *)0x0) {
        startIndex = (StringLiteral_7370->fields)._stringLength + iVar4;
        iVar3 = System_String__IndexOf(JsonString,StringLiteral_10719,iVar9,4,(MethodInfo *)0x0);
        pSVar5 = System_String__Substring(JsonString,iVar9,iVar3 - iVar9,(MethodInfo *)0x0);
        iVar3 = System_String__IndexOf
                          (JsonString,StringLiteral_10719,startIndex,4,(MethodInfo *)0x0);
        pSVar6 = System_String__Substring
                           (JsonString,startIndex,iVar3 - startIndex,(MethodInfo *)0x0);
        iVar3 = System_Int32__Parse(pSVar6,(MethodInfo *)0x0);
        if (pSVar5 != (System_String_o *)0x0) {
          if (0x13 < (pSVar5->fields)._stringLength) {
            pSVar5 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
          }
          if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          if (iVar3 != 5) {
            return StringLiteral_16990;
          }
          if (saveInPlayerPrefs) {
            bVar2 = I2_Loc_LanguageSourceData__IsNewerVersion
                              (__this,(__this->fields).Google_LastUpdatedVersion,pSVar5,
                               (MethodInfo *)0x0);
            if (!bVar2) {
              return StringLiteral_12556;
            }
            pSVar6 = I2_Loc_LanguageSourceData__GetSourcePlayerPrefName(__this,(MethodInfo *)0x0);
            fileName = System_String__Concat
                                 (StringLiteral_5252,pSVar6,StringLiteral_12621,(MethodInfo *)0x0);
            if (*(int *)&(I2_Loc_StringObfucator_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar7 = I2_Loc_StringObfucator__Encode(JsonString,(MethodInfo *)0x0);
            pSVar7 = System_String__Concat(StringLiteral_12415,pSVar7,(MethodInfo *)0x0);
            I2_Loc_PersistentStorage__SaveFile(1,fileName,pSVar7,true,(MethodInfo *)0x0);
            pSVar6 = System_String__Concat(StringLiteral_5245,pSVar6,(MethodInfo *)0x0);
            I2_Loc_PersistentStorage__SetSetting_String(pSVar6,pSVar5,(MethodInfo *)0x0);
            I2_Loc_PersistentStorage__ForceSaveSettings((MethodInfo *)0x0);
          }
          (__this->fields).Google_LastUpdatedVersion = pSVar5;
          thunk_FUN_180331db0(&(__this->fields).Google_LastUpdatedVersion);
          if (UpdateMode == 1) {
            I2_Loc_LanguageSourceData__ClearAllData(__this,(MethodInfo *)0x0);
          }
          iVar3 = System_String__IndexOf(JsonString,StringLiteral_12408,4,(MethodInfo *)0x0);
          while( true ) {
            if (iVar3 < 1) {
              (__this->fields).GoogleLiveSyncIsUptoDate = true;
              bVar2 = I2_Loc_I2Utils__IsPlaying((MethodInfo *)0x0);
              if (bVar2) {
                I2_Loc_LanguageSourceData__SaveLanguages(__this,true,2,(MethodInfo *)0x0);
              }
              System_String__IsNullOrEmpty(pSVar8,(MethodInfo *)0x0);
              return pSVar8;
            }
            if (StringLiteral_12408 == (System_String_o *)0x0) break;
            iVar9 = iVar3 + (StringLiteral_12408->fields)._stringLength;
            iVar3 = System_String__IndexOf(JsonString,StringLiteral_11233,iVar9,4,(MethodInfo *)0x0)
            ;
            pSVar5 = System_String__Substring(JsonString,iVar9,iVar3 - iVar9,(MethodInfo *)0x0);
            if (StringLiteral_11233 == (System_String_o *)0x0) {
              FUN_1802b5710();
              break;
            }
            iVar9 = (StringLiteral_11233->fields)._stringLength + iVar3;
            iVar3 = System_String__IndexOf(JsonString,StringLiteral_11240,iVar9,4,(MethodInfo *)0x0)
            ;
            pSVar6 = System_String__Substring(JsonString,iVar9,iVar3 - iVar9,(MethodInfo *)0x0);
            iVar3 = System_String__IndexOf(JsonString,StringLiteral_12408,iVar3,4,(MethodInfo *)0x0)
            ;
            CSV = I2_Loc_LocalizationReader__ReadI2CSV(pSVar6,(MethodInfo *)0x0);
            I2_Loc_LanguageSourceData__Import_CSV(__this,pSVar5,CSV,UpdateMode,(MethodInfo *)0x0);
            if (UpdateMode == 1) {
              UpdateMode = 2;
            }
          }
          FUN_1802b5710();
        }
        FUN_1802b5710();
      }
      FUN_1802b5710();
    }
    FUN_1802b5710();
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar8 = (System_String_o *)(*pcVar1)();
  return pSVar8;
}

/* ==================== I2.Loc.LanguageSourceData :: public int GetLanguageIndex(string language, bool AllowDiscartingRegion = True, bool SkipDisabled = True) { } | RVA 0x6A7560 | VA 0x1806A7560 | Ghidra 函数: I2.Loc.LanguageSourceData$$GetLanguageIndex ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t I2_Loc_LanguageSourceData__GetLanguageIndex
                  (I2_Loc_LanguageSourceData_o *__this,System_String_o *language,
                  bool AllowDiscartingRegion,bool SkipDisabled,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageData__o *pSVar2;
  System_String_o *Language1;
  code *pcVar3;
  int32_t iVar4;
  int64_t iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (DAT_183443213 == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    DAT_183443213 = '\x01';
  }
  pSVar2 = (__this->fields).mLanguages;
  iVar8 = 0;
  iVar6 = 0;
  if (pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
    iVar7 = (pSVar2->fields)._size;
    if (0 < iVar7) {
      do {
        if (SkipDisabled) {
          pSVar2 = (__this->fields).mLanguages;
          if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
             (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar2,iVar6,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<LanguageData>_get_Item__),
             iVar5 == 0)) goto LAB_1806a7737;
          if ((*(byte *)(iVar5 + 0x20) & 1) == 0) goto LAB_1806a760f;
        }
        else {
LAB_1806a760f:
          pSVar2 = (__this->fields).mLanguages;
          if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
             (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar2,iVar6,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<LanguageData>_get_Item__),
             iVar5 == 0)) goto LAB_1806a7737;
          iVar4 = System_String__Compare
                            (*(System_String_o **)(iVar5 + 0x10),language,5,(MethodInfo *)0x0);
          if (iVar4 == 0) {
            return iVar6;
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
    iVar4 = -1;
    if (AllowDiscartingRegion) {
      pSVar2 = (__this->fields).mLanguages;
      iVar6 = -1;
      iVar7 = 0;
      if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a7737;
      iVar1 = (pSVar2->fields)._size;
      if (0 < iVar1) {
        do {
          if (SkipDisabled) {
            pSVar2 = (__this->fields).mLanguages;
            if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
               (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar2,iVar7,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<LanguageData>_get_Item__),
               iVar5 == 0)) goto LAB_1806a7737;
            if ((*(byte *)(iVar5 + 0x20) & 1) == 0) goto LAB_1806a76b4;
          }
          else {
LAB_1806a76b4:
            pSVar2 = (__this->fields).mLanguages;
            if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
               (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar2,iVar7,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<LanguageData>_get_Item__),
               iVar5 == 0)) goto LAB_1806a7737;
            Language1 = *(System_String_o **)(iVar5 + 0x10);
            if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            iVar4 = I2_Loc_LanguageSourceData__GetCommonWordInLanguageNames
                              (Language1,language,(MethodInfo *)0x0);
            if (iVar8 < iVar4) {
              iVar8 = iVar4;
              iVar6 = iVar7;
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar1);
        iVar4 = -1;
        if (-1 < iVar6) {
          iVar4 = iVar6;
        }
      }
    }
    return iVar4;
  }
LAB_1806a7737:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar4 = (*pcVar3)();
  return iVar4;
}

/* ==================== I2.Loc.LanguageSourceData :: public LanguageData GetLanguageData(string language, bool AllowDiscartingRegion = True) { } | RVA 0x6A7310 | VA 0x1806A7310 | Ghidra 函数: I2.Loc.LanguageSourceData$$GetLanguageData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_LanguageData_o *
I2_Loc_LanguageSourceData__GetLanguageData
          (I2_Loc_LanguageSourceData_o *__this,System_String_o *language,bool AllowDiscartingRegion,
          MethodInfo *method)

{
  System_Collections_Generic_List_LanguageData__o *__this_00;
  code *pcVar1;
  int32_t index;
  I2_Loc_LanguageData_o *pIVar2;
  
  if (DAT_183443214 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    DAT_183443214 = '\x01';
  }
  index = I2_Loc_LanguageSourceData__GetLanguageIndex
                    (__this,language,AllowDiscartingRegion,false,(MethodInfo *)0x0);
  if (index < 0) {
    return (I2_Loc_LanguageData_o *)0x0;
  }
  __this_00 = (__this->fields).mLanguages;
  if (__this_00 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
    pIVar2 = (I2_Loc_LanguageData_o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)__this_00,index,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    return pIVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pIVar2 = (I2_Loc_LanguageData_o *)(*pcVar1)();
  return pIVar2;
}

/* ==================== I2.Loc.LanguageSourceData :: public bool IsCurrentLanguage(int languageIndex) { } | RVA 0x6AA510 | VA 0x1806AA510 | Ghidra 函数: I2.Loc.LanguageSourceData$$IsCurrentLanguage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageSourceData__IsCurrentLanguage
               (I2_Loc_LanguageSourceData_o *__this,int32_t languageIndex,MethodInfo *method)

{
  System_String_o *a;
  System_Collections_Generic_List_LanguageData__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  int64_t iVar4;
  
  if (DAT_183443215 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443215 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_18344325c == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344325c = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__InitializeIfNeeded((MethodInfo *)0x0);
  a = I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentLanguage;
  __this_00 = (__this->fields).mLanguages;
  if (__this_00 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
    iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)__this_00,languageIndex,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    if (iVar4 != 0) {
      bVar2 = System_String__Equals__ICF2(a,*(System_String_o **)(iVar4 + 0x10),(MethodInfo *)0x0);
      return bVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== I2.Loc.LanguageSourceData :: public int GetLanguageIndexFromCode(string Code, bool exactMatch = True, bool ignoreDisabled = False) { } | RVA 0x6A73B0 | VA 0x1806A73B0 | Ghidra 函数: I2.Loc.LanguageSourceData$$GetLanguageIndexFromCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t I2_Loc_LanguageSourceData__GetLanguageIndexFromCode
                  (I2_Loc_LanguageSourceData_o *__this,System_String_o *Code,bool exactMatch,
                  bool ignoreDisabled,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageData__o *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  int64_t iVar5;
  int32_t iVar6;
  int32_t iVar7;
  
  if (DAT_183443216 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    DAT_183443216 = '\x01';
  }
  pSVar2 = (__this->fields).mLanguages;
  iVar7 = 0;
  if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) {
LAB_1806a7559:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    iVar7 = (*pcVar3)();
    return iVar7;
  }
  iVar1 = (pSVar2->fields)._size;
  iVar6 = iVar7;
  if (0 < iVar1) {
    do {
      if (ignoreDisabled) {
        pSVar2 = (__this->fields).mLanguages;
        if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
           (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,iVar6,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LanguageData>_get_Item__),
           iVar5 == 0)) goto LAB_1806a7559;
        if ((*(byte *)(iVar5 + 0x20) & 1) == 0) goto LAB_1806a744f;
      }
      else {
LAB_1806a744f:
        pSVar2 = (__this->fields).mLanguages;
        if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
           (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,iVar6,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LanguageData>_get_Item__),
           iVar5 == 0)) goto LAB_1806a7559;
        iVar4 = System_String__Compare(*(System_String_o **)(iVar5 + 0x18),Code,5,(MethodInfo *)0x0)
        ;
        if (iVar4 == 0) {
          return iVar6;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  if (!exactMatch) {
    pSVar2 = (__this->fields).mLanguages;
    if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a7559;
    iVar1 = (pSVar2->fields)._size;
    if (0 < iVar1) {
      do {
        if (ignoreDisabled) {
          pSVar2 = (__this->fields).mLanguages;
          if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
             (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar2,iVar7,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<LanguageData>_get_Item__),
             iVar5 == 0)) goto LAB_1806a7559;
          if ((*(byte *)(iVar5 + 0x20) & 1) == 0) goto LAB_1806a74e5;
        }
        else {
LAB_1806a74e5:
          pSVar2 = (__this->fields).mLanguages;
          if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
             (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar2,iVar7,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<LanguageData>_get_Item__),
             iVar5 == 0)) goto LAB_1806a7559;
          iVar6 = System_String__Compare
                            (*(System_String_o **)(iVar5 + 0x18),0,Code,0,2,5,(MethodInfo *)0x0);
          if (iVar6 == 0) {
            return iVar7;
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar1);
    }
  }
  return -1;
}

/* ==================== I2.Loc.LanguageSourceData :: public static int GetCommonWordInLanguageNames(string Language1, string Language2) { } | RVA 0x6A7070 | VA 0x1806A7070 | Ghidra 函数: I2.Loc.LanguageSourceData$$GetCommonWordInLanguageNames ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t I2_Loc_LanguageSourceData__GetCommonWordInLanguageNames
                  (System_String_o *Language1,System_String_o *Language2,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_Char_array *separator;
  System_String_o *pSVar4;
  System_String_array *source;
  System_String_array *source_00;
  uint uVar5;
  uint uVar6;
  System_String_o **ppSVar7;
  int iVar8;
  
  if (DAT_183443217 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Contains<string>__);
    FUN_1802b54c0(&StringLiteral_9662);
    DAT_183443217 = '\x01';
  }
  bVar2 = System_String__IsNullOrEmpty(Language1,(MethodInfo *)0x0);
  if (!bVar2) {
    bVar2 = System_String__IsNullOrEmpty(Language2,(MethodInfo *)0x0);
    if (!bVar2) {
      if (StringLiteral_9662 != (System_String_o *)0x0) {
        separator = System_String__ToCharArray(StringLiteral_9662,(MethodInfo *)0x0);
        if (Language1 != (System_String_o *)0x0) {
          pSVar4 = System_String__ToLower(Language1,(MethodInfo *)0x0);
          if (pSVar4 != (System_String_o *)0x0) {
            source = System_String__Split(pSVar4,separator,(MethodInfo *)0x0);
            if (Language2 != (System_String_o *)0x0) {
              pSVar4 = System_String__ToLower(Language2,(MethodInfo *)0x0);
              if (pSVar4 != (System_String_o *)0x0) {
                source_00 = System_String__Split(pSVar4,separator,(MethodInfo *)0x0);
                uVar5 = 0;
                iVar8 = 0;
                uVar6 = 0;
                if (source != (System_String_array *)0x0) {
                  ppSVar7 = source->m_Items;
                  for (; (int)uVar6 < *(int *)&source->max_length; uVar6 = uVar6 + 1) {
                    if (*(uint *)&source->max_length <= uVar6) goto LAB_1806a7228;
                    pSVar4 = *ppSVar7;
                    bVar2 = System_String__IsNullOrEmpty(pSVar4,(MethodInfo *)0x0);
                    if (!bVar2) {
                      bVar2 = System_Linq_Enumerable__Contains<object>
                                        ((System_Collections_Generic_IEnumerable_TSource__o *)
                                         source_00,(Il2CppObject *)pSVar4,
                                         (MethodInfo_8E6400 *)
                                         Method_System_Linq_Enumerable_Contains<string>__);
                      if (bVar2) {
                        iVar8 = iVar8 + 1;
                      }
                    }
                    ppSVar7 = ppSVar7 + 1;
                  }
                  if (source_00 != (System_String_array *)0x0) {
                    ppSVar7 = source_00->m_Items;
                    while( true ) {
                      if (*(int *)&source_00->max_length <= (int)uVar5) {
                        return iVar8;
                      }
                      if (*(uint *)&source_00->max_length <= uVar5) break;
                      pSVar4 = *ppSVar7;
                      bVar2 = System_String__IsNullOrEmpty(pSVar4,(MethodInfo *)0x0);
                      if (!bVar2) {
                        bVar2 = System_Linq_Enumerable__Contains<object>
                                          ((System_Collections_Generic_IEnumerable_TSource__o *)
                                           source,(Il2CppObject *)pSVar4,
                                           (MethodInfo_8E6400 *)
                                           Method_System_Linq_Enumerable_Contains<string>__);
                        if (bVar2) {
                          iVar8 = iVar8 + 1;
                        }
                      }
                      uVar5 = uVar5 + 1;
                      ppSVar7 = ppSVar7 + 1;
                    }
LAB_1806a7228:
                    FUN_1802b5700();
                    pcVar1 = (code *)swi(3);
                    iVar3 = (*pcVar1)();
                    return iVar3;
                  }
                }
              }
            }
          }
        }
      }
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      iVar3 = (*pcVar1)();
      return iVar3;
    }
  }
  return 0;
}

/* ==================== I2.Loc.LanguageSourceData :: public static bool AreTheSameLanguage(string Language1, string Language2) { } | RVA 0x6A4F70 | VA 0x1806A4F70 | Ghidra 函数: I2.Loc.LanguageSourceData$$AreTheSameLanguage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageSourceData__AreTheSameLanguage
               (System_String_o *Language1,System_String_o *Language2,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  System_Char_array *pSVar4;
  System_String_o *pSVar5;
  
  if (DAT_183443218 == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    DAT_183443218 = '\x01';
  }
  if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183443219 == '\0') {
    FUN_1802b54c0(&StringLiteral_9753);
    DAT_183443219 = '\x01';
  }
  if (StringLiteral_9753 != (System_String_o *)0x0) {
    pSVar4 = System_String__ToCharArray(StringLiteral_9753,(MethodInfo *)0x0);
    if (Language1 != (System_String_o *)0x0) {
      iVar3 = System_String__IndexOfAny(Language1,pSVar4,(MethodInfo *)0x0);
      if (-1 < iVar3) {
        pSVar5 = System_String__Substring(Language1,0,iVar3,(MethodInfo *)0x0);
        if (pSVar5 == (System_String_o *)0x0) goto LAB_1806a50b1;
        Language1 = System_String__Trim(pSVar5,(MethodInfo *)0x0);
      }
      if (DAT_183443219 == '\0') {
        FUN_1802b54c0(&StringLiteral_9753);
        DAT_183443219 = '\x01';
      }
      if (StringLiteral_9753 != (System_String_o *)0x0) {
        pSVar4 = System_String__ToCharArray(StringLiteral_9753,(MethodInfo *)0x0);
        if (Language2 != (System_String_o *)0x0) {
          iVar3 = System_String__IndexOfAny(Language2,pSVar4,(MethodInfo *)0x0);
          if (-1 < iVar3) {
            pSVar5 = System_String__Substring(Language2,0,iVar3,(MethodInfo *)0x0);
            if (pSVar5 == (System_String_o *)0x0) goto LAB_1806a50b1;
            Language2 = System_String__Trim(pSVar5,(MethodInfo *)0x0);
          }
          iVar3 = System_String__Compare(Language1,Language2,5,(MethodInfo *)0x0);
          return iVar3 == 0;
        }
      }
    }
  }
LAB_1806a50b1:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== I2.Loc.LanguageSourceData :: public static string GetLanguageWithoutRegion(string Language) { } | RVA 0x6A7740 | VA 0x1806A7740 | Ghidra 函数: I2.Loc.LanguageSourceData$$GetLanguageWithoutRegion ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LanguageSourceData__GetLanguageWithoutRegion(System_String_o *Language,MethodInfo *method)

{
  code *pcVar1;
  int32_t length;
  System_Char_array *anyOf;
  System_String_o *pSVar2;
  
  if (DAT_183443219 == '\0') {
    FUN_1802b54c0(&StringLiteral_9753);
    DAT_183443219 = '\x01';
  }
  if (StringLiteral_9753 != (System_String_o *)0x0) {
    anyOf = System_String__ToCharArray(StringLiteral_9753,(MethodInfo *)0x0);
    if (Language != (System_String_o *)0x0) {
      length = System_String__IndexOfAny(Language,anyOf,(MethodInfo *)0x0);
      if (length < 0) {
        return Language;
      }
      pSVar2 = System_String__Substring(Language,0,length,(MethodInfo *)0x0);
      if (pSVar2 != (System_String_o *)0x0) {
        pSVar2 = System_String__Trim(pSVar2,(MethodInfo *)0x0);
        return pSVar2;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== I2.Loc.LanguageSourceData :: public void AddLanguage(string LanguageName) { } | RVA 0x6A40C0 | VA 0x1806A40C0 | Ghidra 函数: I2.Loc.LanguageSourceData$$AddLanguage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__AddLanguage
               (I2_Loc_LanguageSourceData_o *__this,System_String_o *LanguageName,MethodInfo *method
               )

{
  System_String_o *LanguageCode;
  
  if (DAT_18344321a == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
    DAT_18344321a = '\x01';
  }
  if (*(int *)&(I2_Loc_GoogleLanguages_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  LanguageCode = I2_Loc_GoogleLanguages__GetLanguageCode(LanguageName,false,(MethodInfo *)0x0);
  I2_Loc_LanguageSourceData__AddLanguage(__this,LanguageName,LanguageCode,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public void AddLanguage(string LanguageName, string LanguageCode) { } | RVA 0x6A3E60 | VA 0x1806A3E60 | Ghidra 函数: I2.Loc.LanguageSourceData$$AddLanguage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__AddLanguage
               (I2_Loc_LanguageSourceData_o *__this,System_String_o *LanguageName,
               System_String_o *LanguageCode,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageData__o *pSVar2;
  System_Collections_Generic_List_TermData__o *pSVar3;
  code *pcVar4;
  int32_t iVar5;
  int64_t iVar6;
  Il2CppObject *msg;
  int iVar7;
  int index;
  
  if (DAT_18344321b == '\0') {
    FUN_1802b54c0(&Method_System_Array_Resize<byte>__);
    FUN_1802b54c0(&Method_System_Array_Resize<string>__);
    FUN_1802b54c0(&I2_Loc_LanguageData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
    DAT_18344321b = '\x01';
  }
  if (DAT_183443213 == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    DAT_183443213 = '\x01';
  }
  pSVar2 = (__this->fields).mLanguages;
  index = 0;
  iVar7 = 0;
  if (pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    if (0 < iVar1) {
      do {
        pSVar2 = (__this->fields).mLanguages;
        if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
           (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,iVar7,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LanguageData>_get_Item__),
           iVar6 == 0)) goto LAB_1806a40ab;
        if ((*(byte *)(iVar6 + 0x20) & 1) == 0) {
          pSVar2 = (__this->fields).mLanguages;
          if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
             (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar2,iVar7,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<LanguageData>_get_Item__),
             iVar6 == 0)) goto LAB_1806a40ab;
          iVar5 = System_String__Compare
                            (*(System_String_o **)(iVar6 + 0x10),LanguageName,5,(MethodInfo *)0x0);
          if (iVar5 == 0) {
            if (-1 < iVar7) {
              return;
            }
            break;
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar1);
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LanguageData_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    if (msg != (Il2CppObject *)0x0) {
      msg[1].klass = (Il2CppClass *)LanguageName;
      thunk_FUN_180331db0(msg + 1,LanguageName);
      msg[1].monitor = LanguageCode;
      thunk_FUN_180331db0(&msg[1].monitor,LanguageCode);
      pSVar2 = (__this->fields).mLanguages;
      if (pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
        FUN_180001f30(pSVar2,msg,Method_System_Collections_Generic_List<LanguageData>_Add__);
        pSVar2 = (__this->fields).mLanguages;
        if (pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
          pSVar3 = (__this->fields).mTerms;
          iVar5 = (pSVar2->fields)._size;
          if (pSVar3 != (System_Collections_Generic_List_TermData__o *)0x0) {
            iVar7 = (pSVar3->fields)._size;
            if (0 < iVar7) {
              do {
                pSVar3 = (__this->fields).mTerms;
                if ((pSVar3 == (System_Collections_Generic_List_TermData__o *)0x0) ||
                   (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)pSVar3,index,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<TermData>_get_Item__),
                   iVar6 == 0)) goto LAB_1806a40ab;
                System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<object>>
                          ((UnityEngine_UIElements_StylePropertyAnimationSystem_Values_EmptyData_object__array
                            **)(iVar6 + 0x28),iVar5,
                           (MethodInfo_824000 *)Method_System_Array_Resize<string>__);
                pSVar3 = (__this->fields).mTerms;
                if ((pSVar3 == (System_Collections_Generic_List_TermData__o *)0x0) ||
                   (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)pSVar3,index,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<TermData>_get_Item__),
                   iVar6 == 0)) goto LAB_1806a40ab;
                System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<object>>
                          ((UnityEngine_UIElements_StylePropertyAnimationSystem_Values_EmptyData_object__array
                            **)(iVar6 + 0x30),iVar5,
                           (MethodInfo_824000 *)Method_System_Array_Resize<byte>__);
                index = index + 1;
              } while (index < iVar7);
            }
            return;
          }
        }
      }
    }
  }
LAB_1806a40ab:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public void RemoveLanguage(string LanguageName) { } | RVA 0x6AADB0 | VA 0x1806AADB0 | Ghidra 函数: I2.Loc.LanguageSourceData$$RemoveLanguage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__RemoveLanguage
               (I2_Loc_LanguageSourceData_o *__this,System_String_o *LanguageName,MethodInfo *method
               )

{
  int iVar1;
  uint uVar2;
  System_Collections_Generic_List_LanguageData__o *pSVar3;
  System_Collections_Generic_List_TermData__o *pSVar4;
  longlong lVar5;
  longlong lVar6;
  code *pcVar7;
  uint uVar8;
  int32_t iVar9;
  int64_t iVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  int index;
  uint index_00;
  longlong lVar15;
  uint uVar16;
  
  if (DAT_18344321c == '\0') {
    FUN_1802b54c0(&Method_System_Array_Resize<byte>__);
    FUN_1802b54c0(&Method_System_Array_Resize<string>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
    DAT_18344321c = '\x01';
  }
  if (DAT_183443213 == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    DAT_183443213 = '\x01';
  }
  pSVar3 = (__this->fields).mLanguages;
  index = 0;
  index_00 = 0;
  if (pSVar3 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
    iVar1 = (pSVar3->fields)._size;
    if (iVar1 < 1) {
      return;
    }
    while( true ) {
      pSVar3 = (__this->fields).mLanguages;
      if ((pSVar3 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
         (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar3,index_00,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<LanguageData>_get_Item__),
         iVar10 == 0)) goto LAB_1806ab128;
      iVar9 = System_String__Compare
                        (*(System_String_o **)(iVar10 + 0x10),LanguageName,5,(MethodInfo *)0x0);
      if (iVar9 == 0) break;
      index_00 = index_00 + 1;
      if (iVar1 <= (int)index_00) {
        return;
      }
    }
    pSVar3 = (__this->fields).mLanguages;
    if ((pSVar3 != (System_Collections_Generic_List_LanguageData__o *)0x0) &&
       (pSVar4 = (__this->fields).mTerms,
       pSVar4 != (System_Collections_Generic_List_TermData__o *)0x0)) {
      iVar1 = (pSVar4->fields)._size;
      uVar2 = (pSVar3->fields)._size;
      uVar12 = (ulonglong)(int)uVar2;
      if (0 < iVar1) {
        lVar11 = (longlong)(int)index_00 + 1;
        uVar13 = uVar12;
        do {
          if (lVar11 < (longlong)uVar12) {
            lVar15 = lVar11 * 8 + 0x18;
            lVar14 = lVar11;
            uVar16 = index_00;
            uVar8 = index_00;
            do {
              uVar8 = uVar8 + 1;
              pSVar4 = (__this->fields).mTerms;
              if ((pSVar4 == (System_Collections_Generic_List_TermData__o *)0x0) ||
                 (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<TermData>_get_Item__),
                 iVar10 == 0)) goto LAB_1806ab128;
              pSVar4 = (__this->fields).mTerms;
              lVar5 = *(longlong *)(iVar10 + 0x28);
              if ((pSVar4 == (System_Collections_Generic_List_TermData__o *)0x0) ||
                 ((iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<TermData>_get_Item__),
                  iVar10 == 0 || (lVar6 = *(longlong *)(iVar10 + 0x28), lVar6 == 0))))
              goto LAB_1806ab128;
              if (*(uint *)(lVar6 + 0x18) <= uVar8) {
LAB_1806ab12e:
                FUN_1802b5700();
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              if (lVar5 == 0) goto LAB_1806ab128;
              if (*(uint *)(lVar5 + 0x18) <= uVar16) goto LAB_1806ab12e;
              *(undefined8 *)(lVar15 + lVar5) = *(undefined8 *)(lVar6 + 8 + lVar15);
              thunk_FUN_180331db0(lVar15 + lVar5);
              pSVar4 = (__this->fields).mTerms;
              if ((pSVar4 == (System_Collections_Generic_List_TermData__o *)0x0) ||
                 (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<TermData>_get_Item__),
                 iVar10 == 0)) goto LAB_1806ab128;
              pSVar4 = (__this->fields).mTerms;
              lVar5 = *(longlong *)(iVar10 + 0x30);
              if ((pSVar4 == (System_Collections_Generic_List_TermData__o *)0x0) ||
                 ((iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<TermData>_get_Item__),
                  iVar10 == 0 || (lVar6 = *(longlong *)(iVar10 + 0x30), lVar6 == 0))))
              goto LAB_1806ab128;
              if (*(uint *)(lVar6 + 0x18) <= uVar8) goto LAB_1806ab12e;
              if (lVar5 == 0) goto LAB_1806ab128;
              if (*(uint *)(lVar5 + 0x18) <= uVar16) goto LAB_1806ab12e;
              *(undefined *)(lVar14 + 0x1f + lVar5) = *(undefined *)(lVar14 + 0x20 + lVar6);
              uVar16 = uVar16 + 1;
              lVar14 = lVar14 + 1;
              lVar15 = lVar15 + 8;
            } while (lVar14 < (longlong)uVar12);
            uVar13 = (ulonglong)uVar2;
          }
          pSVar4 = (__this->fields).mTerms;
          if ((pSVar4 == (System_Collections_Generic_List_TermData__o *)0x0) ||
             (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<TermData>_get_Item__),
             iVar10 == 0)) goto LAB_1806ab128;
          System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<object>>
                    ((UnityEngine_UIElements_StylePropertyAnimationSystem_Values_EmptyData_object__array
                      **)(iVar10 + 0x28),(int)uVar13 + -1,
                     (MethodInfo_824000 *)Method_System_Array_Resize<string>__);
          pSVar4 = (__this->fields).mTerms;
          if ((pSVar4 == (System_Collections_Generic_List_TermData__o *)0x0) ||
             (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<TermData>_get_Item__),
             iVar10 == 0)) goto LAB_1806ab128;
          System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<object>>
                    ((UnityEngine_UIElements_StylePropertyAnimationSystem_Values_EmptyData_object__array
                      **)(iVar10 + 0x30),(int)uVar13 + -1,
                     (MethodInfo_824000 *)Method_System_Array_Resize<byte>__);
          index = index + 1;
        } while (index < iVar1);
      }
      pSVar3 = (__this->fields).mLanguages;
      if (pSVar3 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
        System_Collections_Generic_List<object>__RemoveAt
                  ((System_Collections_Generic_List_object__o *)pSVar3,index_00,
                   (MethodInfo_13D6940 *)
                   Method_System_Collections_Generic_List<LanguageData>_RemoveAt__);
        return;
      }
    }
  }
LAB_1806ab128:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public List<string> GetLanguages(bool skipDisabled = True) { } | RVA 0x6A7980 | VA 0x1806A7980 | Ghidra 函数: I2.Loc.LanguageSourceData$$GetLanguages ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_string__o *
I2_Loc_LanguageSourceData__GetLanguages
          (I2_Loc_LanguageSourceData_o *__this,bool skipDisabled,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageData__o *pSVar2;
  code *pcVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  int64_t iVar5;
  int index;
  
  if (DAT_18344321d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
    DAT_18344321d = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_string__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
  pSVar2 = (__this->fields).mLanguages;
  index = 0;
  if (pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    if (0 < iVar1) {
      do {
        if (skipDisabled) {
          pSVar2 = (__this->fields).mLanguages;
          if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a7aa0;
          iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<LanguageData>_get_Item__);
          if (iVar5 == 0) goto LAB_1806a7aa0;
          if ((*(byte *)(iVar5 + 0x20) & 1) == 0) goto LAB_1806a7a48;
        }
        else {
LAB_1806a7a48:
          pSVar2 = (__this->fields).mLanguages;
          if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806a7aa0;
          iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<LanguageData>_get_Item__);
          if ((iVar5 == 0) || (pSVar4 == (System_Collections_Generic_List_string__o *)0x0))
          goto LAB_1806a7aa0;
          FUN_180001f30(pSVar4,*(undefined8 *)(iVar5 + 0x10),
                        Method_System_Collections_Generic_List<string>_Add__);
        }
        index = index + 1;
      } while (index < iVar1);
    }
    return pSVar4;
  }
LAB_1806a7aa0:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_List_string__o *)(*pcVar3)();
  return pSVar4;
}

/* ==================== I2.Loc.LanguageSourceData :: public List<string> GetLanguagesCode(bool allowRegions = True, bool skipDisabled = True) { } | RVA 0x6A77D0 | VA 0x1806A77D0 | Ghidra 函数: I2.Loc.LanguageSourceData$$GetLanguagesCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_string__o *
I2_Loc_LanguageSourceData__GetLanguagesCode
          (I2_Loc_LanguageSourceData_o *__this,bool allowRegions,bool skipDisabled,
          MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageData__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Collections_Generic_List_string__o *pSVar5;
  int64_t iVar6;
  System_String_o *__this_00;
  int index;
  
  if (DAT_18344321e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
    DAT_18344321e = '\x01';
  }
  pSVar5 = (System_Collections_Generic_List_string__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar5,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
  pSVar2 = (__this->fields).mLanguages;
  index = 0;
  if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) {
LAB_1806a7978:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    pSVar5 = (System_Collections_Generic_List_string__o *)(*pcVar3)();
    return pSVar5;
  }
  iVar1 = (pSVar2->fields)._size;
  if (0 < iVar1) {
    do {
      if (skipDisabled) {
        pSVar2 = (__this->fields).mLanguages;
        if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
           (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LanguageData>_get_Item__),
           iVar6 == 0)) goto LAB_1806a7978;
        if ((*(byte *)(iVar6 + 0x20) & 1) == 0) goto LAB_1806a78c3;
      }
      else {
LAB_1806a78c3:
        pSVar2 = (__this->fields).mLanguages;
        if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
           (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LanguageData>_get_Item__),
           iVar6 == 0)) goto LAB_1806a7978;
        __this_00 = *(System_String_o **)(iVar6 + 0x18);
        if ((!allowRegions) &&
           ((__this_00 != (System_String_o *)0x0 && (2 < (__this_00->fields)._stringLength)))) {
          __this_00 = System_String__Substring(__this_00,0,2,(MethodInfo *)0x0);
        }
        bVar4 = System_String__IsNullOrEmpty(__this_00,(MethodInfo *)0x0);
        if (!bVar4) {
          if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1806a7978;
          bVar4 = System_Collections_Generic_List<object>__Contains
                            ((System_Collections_Generic_List_object__o *)pSVar5,
                             (Il2CppObject *)__this_00,
                             (MethodInfo_13D1580 *)
                             Method_System_Collections_Generic_List<string>_Contains__);
          if (!bVar4) {
            FUN_180001f30(pSVar5,__this_00,Method_System_Collections_Generic_List<string>_Add__);
          }
        }
      }
      index = index + 1;
    } while (index < iVar1);
  }
  return pSVar5;
}

/* ==================== I2.Loc.LanguageSourceData :: public bool IsLanguageEnabled(string Language) { } | RVA 0x6AA780 | VA 0x1806AA780 | Ghidra 函数: I2.Loc.LanguageSourceData$$IsLanguageEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageSourceData__IsLanguageEnabled
               (I2_Loc_LanguageSourceData_o *__this,System_String_o *Language,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageData__o *pSVar2;
  code *pcVar3;
  undefined uVar4;
  int32_t iVar5;
  int64_t iVar6;
  int index;
  
  if (DAT_18344321f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    DAT_18344321f = '\x01';
  }
  if (DAT_183443213 == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    DAT_183443213 = '\x01';
  }
  pSVar2 = (__this->fields).mLanguages;
  index = 0;
  if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) {
LAB_1806aa8a6:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    uVar4 = (*pcVar3)();
    return (bool)uVar4;
  }
  iVar1 = (pSVar2->fields)._size;
  if (0 < iVar1) {
    do {
      pSVar2 = (__this->fields).mLanguages;
      if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
         (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<LanguageData>_get_Item__),
         iVar6 == 0)) goto LAB_1806aa8a6;
      if ((*(byte *)(iVar6 + 0x20) & 1) == 0) {
        pSVar2 = (__this->fields).mLanguages;
        if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
           (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LanguageData>_get_Item__),
           iVar6 == 0)) goto LAB_1806aa8a6;
        iVar5 = System_String__Compare
                          (*(System_String_o **)(iVar6 + 0x10),Language,5,(MethodInfo *)0x0);
        if (iVar5 == 0) {
          if (index < 0) {
            return false;
          }
          pSVar2 = (__this->fields).mLanguages;
          if ((pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0) &&
             (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<LanguageData>_get_Item__),
             iVar6 != 0)) {
            return (bool)(~*(byte *)(iVar6 + 0x20) & 1);
          }
          goto LAB_1806aa8a6;
        }
      }
      index = index + 1;
    } while (index < iVar1);
  }
  return false;
}

/* ==================== I2.Loc.LanguageSourceData :: public void EnableLanguage(string Language, bool bEnabled) { } | RVA 0x6A5430 | VA 0x1806A5430 | Ghidra 函数: I2.Loc.LanguageSourceData$$EnableLanguage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__EnableLanguage
               (I2_Loc_LanguageSourceData_o *__this,System_String_o *Language,bool bEnabled,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageData__o *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  int64_t iVar5;
  byte bVar6;
  int index;
  
  if (DAT_183443220 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    DAT_183443220 = '\x01';
  }
  if (DAT_183443213 == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    DAT_183443213 = '\x01';
  }
  pSVar2 = (__this->fields).mLanguages;
  index = 0;
  if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) {
LAB_1806a5554:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar1 = (pSVar2->fields)._size;
  if (0 < iVar1) {
    do {
      pSVar2 = (__this->fields).mLanguages;
      if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
         (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<LanguageData>_get_Item__),
         iVar5 == 0)) goto LAB_1806a5554;
      iVar4 = System_String__Compare
                        (*(System_String_o **)(iVar5 + 0x10),Language,5,(MethodInfo *)0x0);
      if (iVar4 == 0) {
        pSVar2 = (__this->fields).mLanguages;
        if ((pSVar2 != (System_Collections_Generic_List_LanguageData__o *)0x0) &&
           (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LanguageData>_get_Item__),
           iVar5 != 0)) {
          bVar6 = *(byte *)(iVar5 + 0x20) | 1;
          if (bEnabled) {
            bVar6 = *(byte *)(iVar5 + 0x20) & 0xfe;
          }
          *(byte *)(iVar5 + 0x20) = bVar6;
          return;
        }
        goto LAB_1806a5554;
      }
      index = index + 1;
    } while (index < iVar1);
  }
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public bool AllowUnloadingLanguages() { } | RVA 0x6A4350 | VA 0x1806A4350 | Ghidra 函数: I2.Loc.LanguageSourceData$$AllowUnloadingLanguages ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageSourceData__AllowUnloadingLanguages
               (I2_Loc_LanguageSourceData_o *__this,MethodInfo *method)

{
  return (__this->fields)._AllowUnloadingLanguages != 0;
}

/* ==================== I2.Loc.LanguageSourceData :: private string GetSavedLanguageFileName(int languageIndex) { } | RVA 0x6A7AB0 | VA 0x1806A7AB0 | Ghidra 函数: I2.Loc.LanguageSourceData$$GetSavedLanguageFileName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LanguageSourceData__GetSavedLanguageFileName
          (I2_Loc_LanguageSourceData_o *__this,int32_t languageIndex,MethodInfo *method)

{
  System_Collections_Generic_List_LanguageData__o *__this_00;
  code *pcVar1;
  System_String_array *values;
  System_String_o *pSVar2;
  int64_t iVar3;
  
  if (DAT_183443221 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_12621);
    FUN_1802b54c0(&StringLiteral_13374);
    FUN_1802b54c0(&StringLiteral_12521);
    DAT_183443221 = '\x01';
  }
  if (languageIndex < 0) {
    return (System_String_o *)0x0;
  }
  values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
  if (values == (System_String_array *)0x0) goto LAB_1806a7c0e;
  if (*(int *)&values->max_length != 0) {
    values->m_Items[0] = StringLiteral_12521;
    thunk_FUN_180331db0(values->m_Items);
    pSVar2 = I2_Loc_LanguageSourceData__GetSourcePlayerPrefName(__this,(MethodInfo *)0x0);
    if (1 < *(uint *)&values->max_length) {
      values->m_Items[1] = pSVar2;
      thunk_FUN_180331db0(values->m_Items + 1,pSVar2);
      if (2 < *(uint *)&values->max_length) {
        values->m_Items[2] = StringLiteral_13374;
        thunk_FUN_180331db0(values->m_Items + 2);
        __this_00 = (__this->fields).mLanguages;
        if (__this_00 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
          iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)__this_00,languageIndex,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<LanguageData>_get_Item__);
          if (iVar3 != 0) {
            if (3 < *(uint *)&values->max_length) {
              values->m_Items[3] = *(System_String_o **)(iVar3 + 0x10);
              thunk_FUN_180331db0(values->m_Items + 3);
              if (4 < *(uint *)&values->max_length) {
                values->m_Items[4] = StringLiteral_12621;
                thunk_FUN_180331db0(values->m_Items + 4);
                pSVar2 = System_String__Concat(values,(MethodInfo *)0x0);
                return pSVar2;
              }
            }
            goto LAB_1806a7c08;
          }
        }
LAB_1806a7c0e:
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        pSVar2 = (System_String_o *)(*pcVar1)();
        return pSVar2;
      }
    }
  }
LAB_1806a7c08:
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== I2.Loc.LanguageSourceData :: public void LoadLanguage(int languageIndex, bool UnloadOtherLanguages, bool useFallback, bool onlyCurrentSpecialization, bool forceLoad) { } | RVA 0x6AAAD0 | VA 0x1806AAAD0 | Ghidra 函数: I2.Loc.LanguageSourceData$$LoadLanguage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__LoadLanguage
               (I2_Loc_LanguageSourceData_o *__this,int32_t languageIndex,bool UnloadOtherLanguages,
               bool useFallback,bool onlyCurrentSpecialization,bool forceLoad,MethodInfo *method)

{
  System_Collections_Generic_List_LanguageData__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int64_t iVar4;
  System_String_o *pSVar5;
  int languageIndex_00;
  
  if (DAT_183443222 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0();
    DAT_183443222 = '\x01';
  }
  if ((__this->fields)._AllowUnloadingLanguages == 0) {
    return;
  }
  bVar3 = I2_Loc_PersistentStorage__CanAccessFiles((MethodInfo *)0x0);
  if (!bVar3) {
    return;
  }
  languageIndex_00 = 0;
  if (-1 < languageIndex) {
    if (!forceLoad) {
      pSVar1 = (__this->fields).mLanguages;
      if ((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
         (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,languageIndex,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<LanguageData>_get_Item__),
         iVar4 == 0)) goto LAB_1806aac3d;
      if ((*(byte *)(iVar4 + 0x20) & 4) == 0) goto LAB_1806aabdf;
    }
    pSVar5 = I2_Loc_LanguageSourceData__GetSavedLanguageFileName
                       (__this,languageIndex,(MethodInfo *)0x0);
    pSVar5 = I2_Loc_PersistentStorage__LoadFile(2,pSVar5,false,(MethodInfo *)0x0);
    bVar3 = System_String__IsNullOrEmpty(pSVar5,(MethodInfo *)0x0);
    if (!bVar3) {
      I2_Loc_LanguageSourceData__Import_Language_from_Cache
                (__this,languageIndex,pSVar5,useFallback,onlyCurrentSpecialization,(MethodInfo *)0x0
                );
      pSVar1 = (__this->fields).mLanguages;
      if ((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
         (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,languageIndex,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<LanguageData>_get_Item__),
         iVar4 == 0)) goto LAB_1806aac3d;
      *(byte *)(iVar4 + 0x20) = *(byte *)(iVar4 + 0x20) & 0xfb;
    }
  }
LAB_1806aabdf:
  if ((!UnloadOtherLanguages) || (bVar3 = I2_Loc_I2Utils__IsPlaying((MethodInfo *)0x0), !bVar3)) {
    return;
  }
  pSVar1 = (__this->fields).mLanguages;
  while (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
    if ((pSVar1->fields)._size <= languageIndex_00) {
      return;
    }
    if (languageIndex_00 != languageIndex) {
      I2_Loc_LanguageSourceData__UnloadLanguage(__this,languageIndex_00,(MethodInfo *)0x0);
    }
    languageIndex_00 = languageIndex_00 + 1;
    pSVar1 = (__this->fields).mLanguages;
  }
LAB_1806aac3d:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public void LoadAllLanguages(bool forceLoad = False) { } | RVA 0x6AA950 | VA 0x1806AA950 | Ghidra 函数: I2.Loc.LanguageSourceData$$LoadAllLanguages ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__LoadAllLanguages
               (I2_Loc_LanguageSourceData_o *__this,bool forceLoad,MethodInfo *method)

{
  System_Collections_Generic_List_LanguageData__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int64_t iVar4;
  System_String_o *pSVar5;
  int index;
  
  if (DAT_183443223 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    DAT_183443223 = '\x01';
  }
  index = 0;
  pSVar1 = (__this->fields).mLanguages;
  while (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    if (DAT_183443222 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
      FUN_1802b54c0();
      DAT_183443222 = '\x01';
    }
    if ((((__this->fields)._AllowUnloadingLanguages != 0) &&
        (bVar3 = I2_Loc_PersistentStorage__CanAccessFiles((MethodInfo *)0x0), bVar3)) &&
       (-1 < index)) {
      if (!forceLoad) {
        pSVar1 = (__this->fields).mLanguages;
        if ((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
           (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar1,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LanguageData>_get_Item__),
           iVar4 == 0)) break;
        if ((*(byte *)(iVar4 + 0x20) & 4) == 0) goto LAB_1806aaa8e;
      }
      pSVar5 = I2_Loc_LanguageSourceData__GetSavedLanguageFileName(__this,index,(MethodInfo *)0x0);
      pSVar5 = I2_Loc_PersistentStorage__LoadFile(2,pSVar5,false,(MethodInfo *)0x0);
      bVar3 = System_String__IsNullOrEmpty(pSVar5,(MethodInfo *)0x0);
      if (!bVar3) {
        I2_Loc_LanguageSourceData__Import_Language_from_Cache
                  (__this,index,pSVar5,false,false,(MethodInfo *)0x0);
        pSVar1 = (__this->fields).mLanguages;
        if ((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
           (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar1,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LanguageData>_get_Item__),
           iVar4 == 0)) break;
        *(byte *)(iVar4 + 0x20) = *(byte *)(iVar4 + 0x20) & 0xfb;
      }
    }
LAB_1806aaa8e:
    index = index + 1;
    pSVar1 = (__this->fields).mLanguages;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public void UnloadLanguage(int languageIndex) { } | RVA 0x6ABB40 | VA 0x1806ABB40 | Ghidra 函数: I2.Loc.LanguageSourceData$$UnloadLanguage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__UnloadLanguage
               (I2_Loc_LanguageSourceData_o *__this,int32_t languageIndex,MethodInfo *method)

{
  System_Collections_Generic_List_LanguageData__o *pSVar1;
  System_Collections_Generic_List_TermData__o *__this_00;
  void *pvVar2;
  code *pcVar3;
  bool bVar4;
  int64_t iVar5;
  System_String_o *fileName;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  Il2CppObject *pIStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  Il2CppObject *pIStack_28;
  
  if (DAT_183443224 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_GetEnumerator__);
    FUN_1802b54c0();
    DAT_183443224 = '\x01';
  }
  if ((((__this->fields)._AllowUnloadingLanguages == 0) ||
      (bVar4 = I2_Loc_PersistentStorage__CanAccessFiles((MethodInfo *)0x0), !bVar4)) ||
     (bVar4 = I2_Loc_I2Utils__IsPlaying((MethodInfo *)0x0), !bVar4)) {
    return;
  }
  pSVar1 = (__this->fields).mLanguages;
  if ((pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) &&
     (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar1,languageIndex,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<LanguageData>_get_Item__),
     iVar5 != 0)) {
    if ((*(byte *)(iVar5 + 0x20) & 4) != 0) {
      return;
    }
    pSVar1 = (__this->fields).mLanguages;
    if ((pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) &&
       (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,languageIndex,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<LanguageData>_get_Item__),
       iVar5 != 0)) {
      if ((*(byte *)(iVar5 + 0x20) & 2) != 0) {
        return;
      }
      bVar4 = I2_Loc_LanguageSourceData__IsCurrentLanguage(__this,languageIndex,(MethodInfo *)0x0);
      if (bVar4) {
        return;
      }
      fileName = I2_Loc_LanguageSourceData__GetSavedLanguageFileName
                           (__this,languageIndex,(MethodInfo *)0x0);
      bVar4 = I2_Loc_PersistentStorage__HasFile(2,fileName,true,(MethodInfo *)0x0);
      if (!bVar4) {
        return;
      }
      __this_00 = (__this->fields).mTerms;
      if (__this_00 != (System_Collections_Generic_List_TermData__o *)0x0) {
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
                   (System_Collections_Generic_List_object__o *)__this_00,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<TermData>_GetEnumerator__);
        uStack_38 = auStack_50._0_4_;
        uStack_34 = auStack_50._4_4_;
        iStack_30 = (int32_t)uStack_48;
        iStack_2c = uStack_48._4_4_;
        pIStack_28 = pIStack_40;
        auStack_50 = (undefined  [8])0x0;
        uStack_48 = (Il2CppObject *)&uStack_38;
        while (bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                 ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,
                                  (MethodInfo_10BF4A0 *)
                                  Method_System_Collections_Generic_List_Enumerator<TermData>_MoveNext__
                                 ), bVar4) {
          if (pIStack_28 == (Il2CppObject *)0x0) goto LAB_1806abd7c;
          pvVar2 = pIStack_28[2].monitor;
          if (pvVar2 == (void *)0x0) goto LAB_1806abd77;
          if (*(uint *)((longlong)pvVar2 + 0x18) <= (uint)languageIndex) goto LAB_1806abd71;
          *(undefined8 *)((longlong)pvVar2 + (longlong)languageIndex * 8 + 0x20) = 0;
          thunk_FUN_180331db0((longlong)pvVar2 + (longlong)languageIndex * 8 + 0x20,0);
        }
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                            Method_System_Collections_Generic_List_Enumerator<TermData>_Dispose__);
        pSVar1 = (__this->fields).mLanguages;
        if ((pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) &&
           (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar1,languageIndex,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LanguageData>_get_Item__),
           iVar5 != 0)) {
          *(byte *)(iVar5 + 0x20) = *(byte *)(iVar5 + 0x20) | 4;
          return;
        }
      }
    }
  }
  FUN_1802b5710();
LAB_1806abd71:
  FUN_1802b5700();
LAB_1806abd77:
  FUN_1802b5710();
LAB_1806abd7c:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public void SaveLanguages(bool unloadAll, PersistentStorage.eFileType fileLocation = 2) { } | RVA 0x6AB240 | VA 0x1806AB240 | Ghidra 函数: I2.Loc.LanguageSourceData$$SaveLanguages ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__SaveLanguages
               (I2_Loc_LanguageSourceData_o *__this,bool unloadAll,int32_t fileLocation,
               MethodInfo *method)

{
  System_Collections_Generic_List_LanguageData__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int64_t iVar4;
  System_String_o *pSVar5;
  System_String_o *fileName;
  Il2CppObject *arg0;
  int index;
  int languageIndex;
  int32_t aiStackX_8 [2];
  
  if (DAT_183443225 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    FUN_1802b54c0();
    DAT_183443225 = '\x01';
  }
  if (((__this->fields)._AllowUnloadingLanguages == 0) ||
     (bVar3 = I2_Loc_PersistentStorage__CanAccessFiles((MethodInfo *)0x0), !bVar3)) {
    return;
  }
  pSVar1 = (__this->fields).mLanguages;
  languageIndex = 0;
  index = languageIndex;
  while( true ) {
    if (pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806ab419;
    if ((pSVar1->fields)._size <= index) break;
    pSVar1 = (__this->fields).mLanguages;
    if ((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
       (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<LanguageData>_get_Item__),
       iVar4 == 0)) goto LAB_1806ab419;
    bVar3 = System_String__IsNullOrEmpty(*(System_String_o **)(iVar4 + 0x10),(MethodInfo *)0x0);
    if (bVar3) {
      aiStackX_8[0] = index;
      arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_8);
      pSVar5 = System_String__Format(StringLiteral_12549,arg0,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
    }
    else {
      bVar3 = I2_Loc_LanguageSourceData__IsCurrentLanguage(__this,index,(MethodInfo *)0x0);
      pSVar5 = I2_Loc_LanguageSourceData__Export_Language_to_Cache
                         (__this,index,bVar3,(MethodInfo *)0x0);
      bVar3 = System_String__IsNullOrEmpty(pSVar5,(MethodInfo *)0x0);
      if (!bVar3) {
        fileName = I2_Loc_LanguageSourceData__GetSavedLanguageFileName
                             (__this,index,(MethodInfo *)0x0);
        I2_Loc_PersistentStorage__SaveFile(2,fileName,pSVar5,true,(MethodInfo *)0x0);
      }
    }
    pSVar1 = (__this->fields).mLanguages;
    index = index + 1;
  }
  if (!unloadAll) {
    return;
  }
  pSVar1 = (__this->fields).mLanguages;
  while (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
    if ((pSVar1->fields)._size <= languageIndex) {
      return;
    }
    bVar3 = I2_Loc_LanguageSourceData__IsCurrentLanguage(__this,languageIndex,(MethodInfo *)0x0);
    if (!bVar3) {
      I2_Loc_LanguageSourceData__UnloadLanguage(__this,languageIndex,(MethodInfo *)0x0);
    }
    languageIndex = languageIndex + 1;
    pSVar1 = (__this->fields).mLanguages;
  }
LAB_1806ab419:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public bool HasUnloadedLanguages() { } | RVA 0x6A8550 | VA 0x1806A8550 | Ghidra 函数: I2.Loc.LanguageSourceData$$HasUnloadedLanguages ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageSourceData__HasUnloadedLanguages
               (I2_Loc_LanguageSourceData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_LanguageData__o *pSVar1;
  code *pcVar2;
  undefined uVar3;
  int64_t iVar4;
  int index;
  
  if (DAT_183443226 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    DAT_183443226 = '\x01';
  }
  index = 0;
  pSVar1 = (__this->fields).mLanguages;
  while (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    pSVar1 = (__this->fields).mLanguages;
    if ((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
       (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<LanguageData>_get_Item__),
       iVar4 == 0)) break;
    if ((*(byte *)(iVar4 + 0x20) & 4) != 0) {
      return true;
    }
    index = index + 1;
    pSVar1 = (__this->fields).mLanguages;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== I2.Loc.LanguageSourceData :: public List<string> GetCategories(bool OnlyMainCategory = False, List<string> Categories) { } | RVA 0x6A6D50 | VA 0x1806A6D50 | Ghidra 函数: I2.Loc.LanguageSourceData$$GetCategories ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_string__o *
I2_Loc_LanguageSourceData__GetCategories
          (I2_Loc_LanguageSourceData_o *__this,bool OnlyMainCategory,
          System_Collections_Generic_List_string__o *Categories,MethodInfo *method)

{
  System_Collections_Generic_List_TermData__o *__this_00;
  Il2CppClass *FullTerm;
  code *pcVar1;
  bool bVar2;
  System_String_o *item;
  System_Collections_Generic_List_string__o *pSVar3;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Il2CppObject *pIStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Il2CppObject *pIStack_18;
  
  if (DAT_183443227 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TermData>_get_Current__);
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Sort__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
    DAT_183443227 = '\x01';
  }
  if (Categories == (System_Collections_Generic_List_string__o *)0x0) {
    Categories = (System_Collections_Generic_List_string__o *)
                 thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)Categories,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
  }
  __this_00 = (__this->fields).mTerms;
  if (__this_00 != (System_Collections_Generic_List_TermData__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<TermData>_GetEnumerator__);
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pIStack_18 = pIStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<TermData>_MoveNext__);
      if (!bVar2) break;
      if (pIStack_18 == (Il2CppObject *)0x0) goto LAB_1806a6f64;
      FullTerm = pIStack_18[1].klass;
      if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      item = I2_Loc_LanguageSourceData__GetCategoryFromFullTerm
                       ((System_String_o *)FullTerm,OnlyMainCategory,(MethodInfo *)0x0);
      if (Categories == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1806a6f5e;
      bVar2 = System_Collections_Generic_List<object>__Contains
                        ((System_Collections_Generic_List_object__o *)Categories,
                         (Il2CppObject *)item,
                         (MethodInfo_13D1580 *)
                         Method_System_Collections_Generic_List<string>_Contains__);
      if (!bVar2) {
        FUN_180001f30(Categories,item);
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                        Method_System_Collections_Generic_List_Enumerator<TermData>_Dispose__);
    if (Categories != (System_Collections_Generic_List_string__o *)0x0) {
      System_Collections_Generic_List<object>__Sort
                ((System_Collections_Generic_List_object__o *)Categories,
                 (MethodInfo_13D7C40 *)Method_System_Collections_Generic_List<string>_Sort__);
      return Categories;
    }
  }
  FUN_1802b5710();
LAB_1806a6f5e:
  FUN_1802b5710();
LAB_1806a6f64:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_List_string__o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== I2.Loc.LanguageSourceData :: public static string GetKeyFromFullTerm(string FullTerm, bool OnlyMainCategory = False) { } | RVA 0x6A7240 | VA 0x1806A7240 | Ghidra 函数: I2.Loc.LanguageSourceData$$GetKeyFromFullTerm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LanguageSourceData__GetKeyFromFullTerm
          (System_String_o *FullTerm,bool OnlyMainCategory,MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  System_String_o *pSVar3;
  
  if (DAT_183443228 == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    DAT_183443228 = '\x01';
  }
  if (OnlyMainCategory) {
    if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_TypeInfo);
    }
    if (FullTerm == (System_String_o *)0x0) {
LAB_1806a730a:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pSVar3 = (System_String_o *)(*pcVar1)();
      return pSVar3;
    }
    iVar2 = System_String__IndexOfAny
                      (FullTerm,I2_Loc_LanguageSourceData_TypeInfo->static_fields->
                                CategorySeparators,(MethodInfo *)0x0);
  }
  else {
    if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_TypeInfo);
    }
    if (FullTerm == (System_String_o *)0x0) goto LAB_1806a730a;
    iVar2 = System_String__LastIndexOfAny
                      (FullTerm,I2_Loc_LanguageSourceData_TypeInfo->static_fields->
                                CategorySeparators,(MethodInfo *)0x0);
  }
  if (iVar2 < 0) {
    return FullTerm;
  }
  pSVar3 = System_String__Substring(FullTerm,iVar2 + 1,(MethodInfo *)0x0);
  return pSVar3;
}

/* ==================== I2.Loc.LanguageSourceData :: public static string GetCategoryFromFullTerm(string FullTerm, bool OnlyMainCategory = False) { } | RVA 0x6A6F70 | VA 0x1806A6F70 | Ghidra 函数: I2.Loc.LanguageSourceData$$GetCategoryFromFullTerm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LanguageSourceData__GetCategoryFromFullTerm
          (System_String_o *FullTerm,bool OnlyMainCategory,MethodInfo *method)

{
  code *pcVar1;
  int length;
  System_String_o *pSVar2;
  
  if (DAT_183443229 == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    DAT_183443229 = '\x01';
  }
  if (OnlyMainCategory) {
    if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_TypeInfo);
    }
    if (FullTerm == (System_String_o *)0x0) {
LAB_1806a7066:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pSVar2 = (System_String_o *)(*pcVar1)();
      return pSVar2;
    }
    length = System_String__IndexOfAny
                       (FullTerm,I2_Loc_LanguageSourceData_TypeInfo->static_fields->
                                 CategorySeparators,(MethodInfo *)0x0);
  }
  else {
    if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_TypeInfo);
    }
    if (FullTerm == (System_String_o *)0x0) goto LAB_1806a7066;
    length = System_String__LastIndexOfAny
                       (FullTerm,I2_Loc_LanguageSourceData_TypeInfo->static_fields->
                                 CategorySeparators,(MethodInfo *)0x0);
  }
  if (length < 0) {
    if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_TypeInfo);
    }
    return I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory;
  }
  pSVar2 = System_String__Substring(FullTerm,0,length,(MethodInfo *)0x0);
  return pSVar2;
}

/* ==================== I2.Loc.LanguageSourceData :: public static void DeserializeFullTerm(string FullTerm, out string Key, out string Category, bool OnlyMainCategory = False) { } | RVA 0x6A52D0 | VA 0x1806A52D0 | Ghidra 函数: I2.Loc.LanguageSourceData$$DeserializeFullTerm ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__DeserializeFullTerm
               (System_String_o *FullTerm,System_String_o **Key,System_String_o **Category,
               bool OnlyMainCategory,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  int length;
  System_String_o *pSVar5;
  uint uVar6;
  
  if (DAT_18344322a == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    DAT_18344322a = '\x01';
  }
  if (OnlyMainCategory) {
    if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_TypeInfo);
    }
    if (FullTerm == (System_String_o *)0x0) {
LAB_1806a541b:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    length = System_String__IndexOfAny
                       (FullTerm,I2_Loc_LanguageSourceData_TypeInfo->static_fields->
                                 CategorySeparators,(MethodInfo *)0x0);
  }
  else {
    if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_TypeInfo);
    }
    if (FullTerm == (System_String_o *)0x0) goto LAB_1806a541b;
    length = System_String__LastIndexOfAny
                       (FullTerm,I2_Loc_LanguageSourceData_TypeInfo->static_fields->
                                 CategorySeparators,(MethodInfo *)0x0);
  }
  if (length < 0) {
    if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_TypeInfo);
    }
    *Category = I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory;
    thunk_FUN_180331db0(Category);
    *Key = FullTerm;
  }
  else {
    pSVar5 = System_String__Substring(FullTerm,0,length,(MethodInfo *)0x0);
    *Category = pSVar5;
    thunk_FUN_180331db0(Category,pSVar5);
    pSVar5 = System_String__Substring(FullTerm,length + 1,(MethodInfo *)0x0);
    *Key = pSVar5;
  }
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)Key >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public void UpdateDictionary(bool force = False) { } | RVA 0x6AC230 | VA 0x1806AC230 | Ghidra 函数: I2.Loc.LanguageSourceData$$UpdateDictionary ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__UpdateDictionary
               (I2_Loc_LanguageSourceData_o *__this,bool force,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_TermData__o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  Il2CppObject *key;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  System_OrdinalIgnoreCaseComparer_o *pSVar6;
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar7;
  int64_t iVar8;
  Il2CppObject *value;
  I2_Loc_TermData_o *__this_01;
  System_OrdinalIgnoreCaseComparer_o *comparer;
  
  if (DAT_18344322b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Comparer__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_set_Item__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_TermData>_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
    FUN_1802b54c0(&System_StringComparer_TypeInfo);
    DAT_18344322b = '\x01';
  }
  if ((!force) &&
     ((__this->fields).mDictionary !=
      (System_Collections_Generic_Dictionary_string__TermData__o *)0x0)) {
    iVar5 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                       (__this->fields).mDictionary,
                       (MethodInfo_F709C0 *)
                       Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Count__);
    pSVar2 = (__this->fields).mTerms;
    if (pSVar2 == (System_Collections_Generic_List_TermData__o *)0x0) goto LAB_1806ac52d;
    if (iVar5 == (pSVar2->fields)._size) {
      return;
    }
  }
  if ((__this->fields).CaseInsensitiveTerms == false) {
    if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_1834431bd == '\0') {
      FUN_1802b54c0(&System_StringComparer_TypeInfo);
      DAT_1834431bd = '\x01';
    }
    if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    comparer = (System_OrdinalIgnoreCaseComparer_o *)
               System_StringComparer_TypeInfo->static_fields->s_ordinal;
  }
  else {
    if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_1834432a3 == '\0') {
      FUN_1802b54c0(&System_StringComparer_TypeInfo);
      DAT_1834432a3 = '\x01';
    }
    if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    comparer = System_StringComparer_TypeInfo->static_fields->s_ordinalIgnoreCase;
  }
  pSVar7 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(__this->fields).mDictionary;
  if (pSVar7 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    pSVar6 = (System_OrdinalIgnoreCaseComparer_o *)
             System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>__get_Comparer
                       (pSVar7,(MethodInfo_1002AC0 *)
                               Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Comparer__
                       );
    if (pSVar6 == comparer) {
      pSVar7 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(__this->fields).mDictionary
      ;
      if (pSVar7 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)
      goto LAB_1806ac52d;
      System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
                (pSVar7,(MethodInfo_F60340 *)
                        Method_System_Collections_Generic_Dictionary<string,_TermData>_Clear__);
    }
    else {
      pSVar7 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
               thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_TermData>_TypeInfo)
      ;
      System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
                (pSVar7,(System_Collections_Generic_IEqualityComparer_TKey__o *)comparer,
                 (MethodInfo_1001A50 *)
                 Method_System_Collections_Generic_Dictionary<string,_TermData>__ctor__);
      (__this->fields).mDictionary =
           (System_Collections_Generic_Dictionary_string__TermData__o *)pSVar7;
      thunk_FUN_180331db0(&(__this->fields).mDictionary,pSVar7);
    }
    pSVar2 = (__this->fields).mTerms;
    iVar5 = 0;
    if (pSVar2 != (System_Collections_Generic_List_TermData__o *)0x0) {
      iVar1 = (pSVar2->fields)._size;
      if (0 < iVar1) {
        do {
          pSVar2 = (__this->fields).mTerms;
          if ((pSVar2 == (System_Collections_Generic_List_TermData__o *)0x0) ||
             (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar2,iVar5,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<TermData>_get_Item__),
             iVar8 == 0)) goto LAB_1806ac52d;
          if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          I2_Loc_LanguageSourceData__ValidateFullTerm
                    ((System_String_o **)(iVar8 + 0x10),(MethodInfo *)0x0);
          pSVar2 = (__this->fields).mTerms;
          __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                      (__this->fields).mDictionary;
          key = *(Il2CppObject **)(iVar8 + 0x10);
          if ((pSVar2 == (System_Collections_Generic_List_TermData__o *)0x0) ||
             (value = (Il2CppObject *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar2,iVar5,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<TermData>_get_Item__),
             __this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0))
          goto LAB_1806ac52d;
          System_Collections_Generic_Dictionary<object,_object>__set_Item
                    (__this_00,key,value,
                     (MethodInfo_10124A0 *)
                     Method_System_Collections_Generic_Dictionary<string,_TermData>_set_Item__);
          pSVar2 = (__this->fields).mTerms;
          if ((pSVar2 == (System_Collections_Generic_List_TermData__o *)0x0) ||
             (__this_01 = (I2_Loc_TermData_o *)
                          System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar2,iVar5,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<TermData>_get_Item__),
             __this_01 == (I2_Loc_TermData_o *)0x0)) goto LAB_1806ac52d;
          I2_Loc_TermData__Validate(__this_01,(MethodInfo *)0x0);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar1);
      }
      bVar4 = I2_Loc_I2Utils__IsPlaying((MethodInfo *)0x0);
      if (bVar4) {
        I2_Loc_LanguageSourceData__SaveLanguages(__this,true,2,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_1806ac52d:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public string GetTranslation(string term, string overrideLanguage, string overrideSpecialization, bool skipDisabled = False, bool allowCategoryMistmatch = False) { } | RVA 0x6A8430 | VA 0x1806A8430 | Ghidra 函数: I2.Loc.LanguageSourceData$$GetTranslation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LanguageSourceData__GetTranslation
          (I2_Loc_LanguageSourceData_o *__this,System_String_o *term,
          System_String_o *overrideLanguage,System_String_o *overrideSpecialization,
          bool skipDisabled,bool allowCategoryMistmatch,MethodInfo *method)

{
  System_String_o *apSStackX_10 [3];
  
  apSStackX_10[0] = (System_String_o *)0x0;
  I2_Loc_LanguageSourceData__TryGetTranslation
            (__this,term,apSStackX_10,overrideLanguage,overrideSpecialization,skipDisabled,
             allowCategoryMistmatch,(MethodInfo *)0x0);
  return apSStackX_10[0];
}

/* ==================== I2.Loc.LanguageSourceData :: public bool TryGetTranslation(string term, out string Translation, string overrideLanguage, string overrideSpecialization, bool skipDisabled = False, bool allowCategoryMistmatch = False) { } | RVA 0x6AB730 | VA 0x1806AB730 | Ghidra 函数: I2.Loc.LanguageSourceData$$TryGetTranslation ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageSourceData__TryGetTranslation
               (I2_Loc_LanguageSourceData_o *__this,System_String_o *term,
               System_String_o **Translation,System_String_o *overrideLanguage,
               System_String_o *overrideSpecialization,bool skipDisabled,bool allowCategoryMistmatch
               ,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LanguageData__o *pSVar2;
  I2_Loc_Localize_o *context;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  int32_t iVar6;
  int64_t iVar7;
  I2_Loc_TermData_o *__this_00;
  System_String_o *pSVar8;
  int index;
  int index_00;
  int iVar9;
  
  if (DAT_18344322c == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&I2_Loc_Localize_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11320);
    FUN_1802b54c0(&StringLiteral_7794);
    FUN_1802b54c0(&StringLiteral_13031);
    FUN_1802b54c0(&StringLiteral_15176);
    FUN_1802b54c0(&StringLiteral_16210);
    DAT_18344322c = '\x01';
  }
  if (overrideLanguage == (System_String_o *)0x0) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    overrideLanguage = I2_Loc_LocalizationManager__get_CurrentLanguage((MethodInfo *)0x0);
  }
  if (__this == (I2_Loc_LanguageSourceData_o *)0x0) {
LAB_1806abb30:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    uVar5 = (*pcVar3)();
    return (bool)uVar5;
  }
  if (DAT_183443213 == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    DAT_183443213 = '\x01';
  }
  pSVar2 = (__this->fields).mLanguages;
  index = 0;
  if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806abb30;
  iVar9 = (pSVar2->fields)._size;
  if (0 < iVar9) {
    do {
      pSVar2 = (__this->fields).mLanguages;
      if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
         (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<LanguageData>_get_Item__),
         iVar7 == 0)) goto LAB_1806abb30;
      iVar6 = System_String__Compare
                        (*(System_String_o **)(iVar7 + 0x10),overrideLanguage,5,(MethodInfo *)0x0);
      if (iVar6 == 0) goto LAB_1806ab939;
      index = index + 1;
    } while (index < iVar9);
  }
  pSVar2 = (__this->fields).mLanguages;
  iVar9 = 0;
  index_00 = 0;
  index = -1;
  if (pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) goto LAB_1806abb30;
  iVar1 = (pSVar2->fields)._size;
  if (0 < iVar1) {
    do {
      pSVar2 = (__this->fields).mLanguages;
      if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
         (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<LanguageData>_get_Item__),
         iVar7 == 0)) goto LAB_1806abb30;
      pSVar8 = *(System_String_o **)(iVar7 + 0x10);
      if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar6 = I2_Loc_LanguageSourceData__GetCommonWordInLanguageNames
                        (pSVar8,overrideLanguage,(MethodInfo *)0x0);
      if (iVar9 < iVar6) {
        index = index_00;
        iVar9 = iVar6;
      }
      index_00 = index_00 + 1;
    } while (index_00 < iVar1);
    if (-1 < index) {
LAB_1806ab939:
      if (skipDisabled) {
        pSVar2 = (__this->fields).mLanguages;
        if ((pSVar2 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
           (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LanguageData>_get_Item__),
           iVar7 == 0)) goto LAB_1806abb30;
        if ((*(byte *)(iVar7 + 0x20) & 1) != 0) goto LAB_1806abb22;
      }
      __this_00 = I2_Loc_LanguageSourceData__GetTermData
                            (__this,term,allowCategoryMistmatch,(MethodInfo *)0x0);
      if (__this_00 != (I2_Loc_TermData_o *)0x0) {
        pSVar8 = I2_Loc_TermData__GetTranslation
                           (__this_00,index,overrideSpecialization,true,(MethodInfo *)0x0);
        *Translation = pSVar8;
        thunk_FUN_180331db0(Translation,pSVar8);
        bVar4 = System_String__Equals__ICF2(*Translation,StringLiteral_11320,(MethodInfo *)0x0);
        if (bVar4) {
          *Translation = **(System_String_o ***)(_DAT_183458110 + 0xb8);
          thunk_FUN_180331db0(Translation);
          return true;
        }
        bVar4 = System_String__IsNullOrEmpty(*Translation,(MethodInfo *)0x0);
        if (!bVar4) {
          return true;
        }
        *Translation = (System_String_o *)0x0;
        thunk_FUN_180331db0(Translation,0);
      }
      if ((__this->fields).OnMissingTranslation == 2) {
        pSVar8 = System_String__Concat
                           (StringLiteral_15176,term,StringLiteral_13031,(MethodInfo *)0x0);
        *Translation = pSVar8;
        thunk_FUN_180331db0(Translation,pSVar8);
        pSVar8 = System_String__Concat
                           (StringLiteral_16210,term,StringLiteral_7794,(MethodInfo *)0x0);
        context = I2_Loc_Localize_TypeInfo->static_fields->CurrentLocalizeComponent;
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__LogWarning
                  ((Il2CppObject *)pSVar8,(UnityEngine_Object_o *)context,(MethodInfo *)0x0);
        return false;
      }
      if (((__this->fields).OnMissingTranslation == 1) && (__this_00 != (I2_Loc_TermData_o *)0x0)) {
        bVar4 = I2_Loc_LanguageSourceData__TryGetFallbackTranslation
                          (__this,__this_00,Translation,index,overrideSpecialization,skipDisabled,
                           (MethodInfo *)0x0);
        return bVar4;
      }
      if ((__this->fields).OnMissingTranslation == 0) {
        term = **(System_String_o ***)(_DAT_183458110 + 0xb8);
        *Translation = term;
        goto LAB_1806aba5f;
      }
      if ((__this->fields).OnMissingTranslation == 3) {
        *Translation = term;
        goto LAB_1806aba5f;
      }
    }
  }
LAB_1806abb22:
  *Translation = (System_String_o *)0x0;
  term = (System_String_o *)0x0;
LAB_1806aba5f:
  thunk_FUN_180331db0(Translation,term);
  return false;
}

/* ==================== I2.Loc.LanguageSourceData :: private bool TryGetFallbackTranslation(TermData termData, out string Translation, int langIndex, string overrideSpecialization, bool skipDisabled = False) { } | RVA 0x6AB420 | VA 0x1806AB420 | Ghidra 函数: I2.Loc.LanguageSourceData$$TryGetFallbackTranslation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageSourceData__TryGetFallbackTranslation
               (I2_Loc_LanguageSourceData_o *__this,I2_Loc_TermData_o *termData,
               System_String_o **Translation,int32_t langIndex,
               System_String_o *overrideSpecialization,bool skipDisabled,MethodInfo *method)

{
  System_Collections_Generic_List_LanguageData__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  int32_t length;
  int64_t iVar5;
  System_String_o *value;
  System_String_o *pSVar6;
  int iVar7;
  
  if (DAT_18344322d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Item__);
    FUN_1802b54c0(&StringLiteral_11222);
    DAT_18344322d = '\x01';
  }
  pSVar1 = (__this->fields).mLanguages;
  if ((pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) &&
     (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar1,langIndex,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<LanguageData>_get_Item__),
     iVar5 != 0)) {
    value = *(System_String_o **)(iVar5 + 0x18);
    bVar3 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
    if (bVar3) {
LAB_1806ab5ff:
      iVar7 = 0;
      pSVar1 = (__this->fields).mLanguages;
      while (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
        if ((pSVar1->fields)._size <= iVar7) {
          *Translation = (System_String_o *)0x0;
          thunk_FUN_180331db0(Translation,0);
          return false;
        }
        if (iVar7 != langIndex) {
          if (skipDisabled) {
            pSVar1 = (__this->fields).mLanguages;
            if ((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
               (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar1,iVar7,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<LanguageData>_get_Item__),
               iVar5 == 0)) break;
            if ((*(byte *)(iVar5 + 0x20) & 1) != 0) goto LAB_1806ab6da;
          }
          if (value != (System_String_o *)0x0) {
            pSVar1 = (__this->fields).mLanguages;
            if (((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
                (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar1,iVar7,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<LanguageData>_get_Item__)
                , iVar5 == 0)) || (*(System_String_o **)(iVar5 + 0x18) == (System_String_o *)0x0))
            break;
            bVar3 = System_String__StartsWith
                              (*(System_String_o **)(iVar5 + 0x18),value,4,(MethodInfo *)0x0);
            if (bVar3) goto LAB_1806ab6da;
          }
          if (termData == (I2_Loc_TermData_o *)0x0) break;
          pSVar6 = I2_Loc_TermData__GetTranslation
                             (termData,iVar7,overrideSpecialization,true,(MethodInfo *)0x0);
          *Translation = pSVar6;
          thunk_FUN_180331db0(Translation);
          bVar3 = System_String__IsNullOrEmpty(*Translation,(MethodInfo *)0x0);
          if (!bVar3) {
            return true;
          }
        }
LAB_1806ab6da:
        iVar7 = iVar7 + 1;
        pSVar1 = (__this->fields).mLanguages;
      }
    }
    else if (value != (System_String_o *)0x0) {
      bVar3 = System_String__Contains(value,StringLiteral_11222,(MethodInfo *)0x0);
      if (bVar3) {
        length = System_String__IndexOf(value,0x2d,(MethodInfo *)0x0);
        value = System_String__Substring(value,0,length,(MethodInfo *)0x0);
      }
      iVar7 = 0;
      pSVar1 = (__this->fields).mLanguages;
      while (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
        if ((pSVar1->fields)._size <= iVar7) goto LAB_1806ab5ff;
        if (iVar7 != langIndex) {
          pSVar1 = (__this->fields).mLanguages;
          if (((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
              (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar1,iVar7,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<LanguageData>_get_Item__),
              iVar5 == 0)) || (*(System_String_o **)(iVar5 + 0x18) == (System_String_o *)0x0))
          break;
          bVar3 = System_String__StartsWith
                            (*(System_String_o **)(iVar5 + 0x18),value,4,(MethodInfo *)0x0);
          if (bVar3) {
            if (skipDisabled) {
              pSVar1 = (__this->fields).mLanguages;
              if ((pSVar1 == (System_Collections_Generic_List_LanguageData__o *)0x0) ||
                 (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar1,iVar7,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<LanguageData>_get_Item__
                                    ), iVar5 == 0)) break;
              if ((*(byte *)(iVar5 + 0x20) & 1) != 0) goto LAB_1806ab5e9;
            }
            if (termData == (I2_Loc_TermData_o *)0x0) break;
            pSVar6 = I2_Loc_TermData__GetTranslation
                               (termData,iVar7,overrideSpecialization,true,(MethodInfo *)0x0);
            *Translation = pSVar6;
            thunk_FUN_180331db0(Translation);
            bVar3 = System_String__IsNullOrEmpty(*Translation,(MethodInfo *)0x0);
            if (!bVar3) {
              return true;
            }
          }
        }
LAB_1806ab5e9:
        iVar7 = iVar7 + 1;
        pSVar1 = (__this->fields).mLanguages;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== I2.Loc.LanguageSourceData :: public TermData AddTerm(string term) { } | RVA 0x6A4130 | VA 0x1806A4130 | Ghidra 函数: I2.Loc.LanguageSourceData$$AddTerm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_TermData_o *
I2_Loc_LanguageSourceData__AddTerm
          (I2_Loc_LanguageSourceData_o *__this,System_String_o *term,MethodInfo *method)

{
  I2_Loc_TermData_o *pIVar1;
  
  pIVar1 = I2_Loc_LanguageSourceData__AddTerm(__this,term,0,true,(MethodInfo *)0x0);
  return pIVar1;
}

/* ==================== I2.Loc.LanguageSourceData :: public TermData GetTermData(string term, bool allowCategoryMistmatch = False) { } | RVA 0x6A7E30 | VA 0x1806A7E30 | Ghidra 函数: I2.Loc.LanguageSourceData$$GetTermData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_TermData_o *
I2_Loc_LanguageSourceData__GetTermData
          (I2_Loc_LanguageSourceData_o *__this,System_String_o *term,bool allowCategoryMistmatch,
          MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  System_Collections_Generic_Dictionary_int__long__o *__this_02;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  I2_Loc_TermData_o *pIVar4;
  I2_Loc_TermData_o *pIStack_88;
  undefined8 uStack_80;
  Il2CppObject *pIStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int32_t iStack_68;
  int32_t iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_40;
  I2_Loc_TermData_o *pIStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int32_t iStack_28;
  int32_t iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined8 uStack_10;
  
  if (DAT_18344322e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_TryGetValue__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Count__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_TermData>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_TermData>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_TermData>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_TermData>_get_Value__);
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    DAT_18344322e = '\x01';
  }
  pIStack_88 = (I2_Loc_TermData_o *)0x0;
  bVar2 = System_String__IsNullOrEmpty(term,(MethodInfo *)0x0);
  if (bVar2) {
    return (I2_Loc_TermData_o *)0x0;
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(__this->fields).mDictionary;
  if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    iVar3 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count
                      (__this_00,
                       (MethodInfo_F709C0 *)
                       Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Count__);
    if (iVar3 == 0) {
      I2_Loc_LanguageSourceData__UpdateDictionary(__this,false,(MethodInfo *)0x0);
    }
    __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                (__this->fields).mDictionary;
    if (__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                        (__this_01,(Il2CppObject *)term,(Il2CppObject **)&pIStack_88,
                         (MethodInfo_100E6F0 *)
                         Method_System_Collections_Generic_Dictionary<string,_TermData>_TryGetValue__
                        );
      if (bVar2) {
        return pIStack_88;
      }
      if (!allowCategoryMistmatch) {
        return (I2_Loc_TermData_o *)0x0;
      }
      if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (DAT_183443228 == '\0') {
        FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
        DAT_183443228 = '\x01';
      }
      if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (term != (System_String_o *)0x0) {
        iVar3 = System_String__LastIndexOfAny
                          (term,I2_Loc_LanguageSourceData_TypeInfo->static_fields->
                                CategorySeparators,(MethodInfo *)0x0);
        if (-1 < iVar3) {
          term = System_String__Substring(term,iVar3 + 1,(MethodInfo *)0x0);
        }
        __this_02 = (System_Collections_Generic_Dictionary_int__long__o *)
                    (__this->fields).mDictionary;
        if (__this_02 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
          System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
                    ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_30,
                     __this_02,
                     (MethodInfo_F73A50 *)
                     Method_System_Collections_Generic_Dictionary<string,_TermData>_GetEnumerator__)
          ;
          uStack_70 = uStack_30;
          uStack_6c = uStack_2c;
          iStack_68 = iStack_28;
          iStack_64 = iStack_24;
          uStack_60 = uStack_20;
          uStack_5c = uStack_1c;
          uStack_58 = uStack_18;
          uStack_54 = uStack_14;
          uStack_50._0_4_ = (int32_t)uStack_10;
          uStack_50._4_4_ = uStack_10._4_4_;
          uStack_80 = 0;
          pIVar4 = (I2_Loc_TermData_o *)0x0;
          pIStack_78 = (Il2CppObject *)&uStack_70;
          while( true ) {
            bVar2 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                               &uStack_70,
                               (MethodInfo_10E5DB0 *)
                               Method_System_Collections_Generic_Dictionary_Enumerator<string,_TermData>_MoveNext__
                              );
            if (!bVar2) {
              Mathk__Log__ICF1633((Il2CppObject *)&uStack_70,
                                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_TermData>_Dispose__
                                 );
              return pIVar4;
            }
            uStack_40 = CONCAT44(uStack_5c,uStack_60);
            pIStack_38 = (I2_Loc_TermData_o *)CONCAT44(uStack_54,uStack_58);
            if (pIStack_38 == (I2_Loc_TermData_o *)0x0) break;
            bVar2 = I2_Loc_TermData__IsTerm(pIStack_38,term,true,(MethodInfo *)0x0);
            if ((bVar2) && (bVar2 = pIVar4 != (I2_Loc_TermData_o *)0x0, pIVar4 = pIStack_38, bVar2))
            {
              Mathk__Log__ICF1633((Il2CppObject *)&uStack_70,
                                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_TermData>_Dispose__
                                 );
              return (I2_Loc_TermData_o *)0x0;
            }
          }
          FUN_1802b5710();
          FUN_1802b1490();
          pcVar1 = (code *)swi(3);
          pIVar4 = (I2_Loc_TermData_o *)(*pcVar1)();
          return pIVar4;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pIVar4 = (I2_Loc_TermData_o *)(*pcVar1)();
  return pIVar4;
}

/* ==================== I2.Loc.LanguageSourceData :: public bool ContainsTerm(string term) { } | RVA 0x6A52B0 | VA 0x1806A52B0 | Ghidra 函数: I2.Loc.LanguageSourceData$$ContainsTerm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageSourceData__ContainsTerm
               (I2_Loc_LanguageSourceData_o *__this,System_String_o *term,MethodInfo *method)

{
  I2_Loc_TermData_o *pIVar1;
  
  pIVar1 = I2_Loc_LanguageSourceData__GetTermData(__this,term,false,(MethodInfo *)0x0);
  return pIVar1 != (I2_Loc_TermData_o *)0x0;
}

/* ==================== I2.Loc.LanguageSourceData :: public List<string> GetTermsList(string Category) { } | RVA 0x6A8190 | VA 0x1806A8190 | Ghidra 函数: I2.Loc.LanguageSourceData$$GetTermsList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_string__o *
I2_Loc_LanguageSourceData__GetTermsList
          (I2_Loc_LanguageSourceData_o *__this,System_String_o *Category,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  System_Collections_Generic_List_TermData__o *pSVar1;
  System_Collections_Generic_Dictionary_int__int__o *__this_01;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_Collections_Generic_List_string__o *pSVar5;
  int64_t iVar6;
  System_String_o *pSVar7;
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *collection;
  int index;
  
  if (DAT_18344322f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Keys__);
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
    DAT_18344322f = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(__this->fields).mDictionary;
  if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    iVar4 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count
                      (__this_00,
                       (MethodInfo_F709C0 *)
                       Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Count__);
    pSVar1 = (__this->fields).mTerms;
    if (pSVar1 != (System_Collections_Generic_List_TermData__o *)0x0) {
      if (iVar4 != (pSVar1->fields)._size) {
        I2_Loc_LanguageSourceData__UpdateDictionary(__this,false,(MethodInfo *)0x0);
      }
      bVar3 = System_String__IsNullOrEmpty(Category,(MethodInfo *)0x0);
      if (bVar3) {
        __this_01 = (System_Collections_Generic_Dictionary_int__int__o *)
                    (__this->fields).mDictionary;
        if (__this_01 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
          collection = System_Collections_Generic_Dictionary<int,_int>__get_Keys__ICF3
                                 (__this_01,
                                  (MethodInfo_F681F0 *)
                                  Method_System_Collections_Generic_Dictionary<string,_TermData>_get_Keys__
                                 );
          pSVar5 = (System_Collections_Generic_List_string__o *)
                   thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
          System_Collections_Generic_List<object>___ctor
                    ((System_Collections_Generic_List_object__o *)pSVar5,
                     (System_Collections_Generic_IEnumerable_T__o *)collection,
                     (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<string>__ctor__);
          return pSVar5;
        }
      }
      else {
        pSVar5 = (System_Collections_Generic_List_string__o *)
                 thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
        System_Collections_Generic_List<int>___ctor__ICF2
                  ((System_Collections_Generic_List_int__o *)pSVar5,
                   (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
        index = 0;
        pSVar1 = (__this->fields).mTerms;
        while (pSVar1 != (System_Collections_Generic_List_TermData__o *)0x0) {
          if ((pSVar1->fields)._size <= index) {
            return pSVar5;
          }
          pSVar1 = (__this->fields).mTerms;
          if ((pSVar1 == (System_Collections_Generic_List_TermData__o *)0x0) ||
             (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<TermData>_get_Item__),
             iVar6 == 0)) break;
          pSVar7 = *(System_String_o **)(iVar6 + 0x10);
          if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          if (DAT_183443229 == '\0') {
            FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
            DAT_183443229 = '\x01';
          }
          if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          if (pSVar7 == (System_String_o *)0x0) break;
          iVar4 = System_String__LastIndexOfAny
                            (pSVar7,I2_Loc_LanguageSourceData_TypeInfo->static_fields->
                                    CategorySeparators,(MethodInfo *)0x0);
          if (iVar4 < 0) {
            if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_TypeInfo);
            }
            pSVar7 = I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory;
          }
          else {
            pSVar7 = System_String__Substring(pSVar7,0,iVar4,(MethodInfo *)0x0);
          }
          bVar3 = System_String__Equals__ICF2(pSVar7,Category,(MethodInfo *)0x0);
          if (bVar3) {
            if (pSVar5 == (System_Collections_Generic_List_string__o *)0x0) break;
            FUN_180001f30(pSVar5,*(undefined8 *)(iVar6 + 0x10),
                          Method_System_Collections_Generic_List<string>_Add__);
          }
          index = index + 1;
          pSVar1 = (__this->fields).mTerms;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar5 = (System_Collections_Generic_List_string__o *)(*pcVar2)();
  return pSVar5;
}

/* ==================== I2.Loc.LanguageSourceData :: public TermData AddTerm(string NewTerm, eTermType termType, bool SaveSource = True) { } | RVA 0x6A4150 | VA 0x1806A4150 | Ghidra 函数: I2.Loc.LanguageSourceData$$AddTerm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_TermData_o *
I2_Loc_LanguageSourceData__AddTerm
          (I2_Loc_LanguageSourceData_o *__this,System_String_o *NewTerm,int32_t termType,
          bool SaveSource,MethodInfo *method)

{
  System_Collections_Generic_List_LanguageData__o *pSVar1;
  System_Collections_Generic_List_TermData__o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  I2_Loc_TermData_o *pIVar4;
  System_String_array *pSVar5;
  System_Byte_array *pSVar6;
  System_String_o *pSStackX_10;
  
  pSStackX_10 = NewTerm;
  if (DAT_183443230 == '\0') {
    FUN_1802b54c0(&byte___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_Add__);
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>_get_Count__);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&I2_Loc_TermData_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8094);
    FUN_1802b54c0(&StringLiteral_16761);
    DAT_183443230 = '\x01';
  }
  if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LanguageSourceData__ValidateFullTerm(&pSStackX_10,(MethodInfo *)0x0);
  if (pSStackX_10 != (System_String_o *)0x0) {
    pSStackX_10 = System_String__Trim(pSStackX_10,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).mLanguages;
    if (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
      if ((pSVar1->fields)._size == 0) {
        I2_Loc_LanguageSourceData__AddLanguage
                  (__this,StringLiteral_16761,StringLiteral_8094,(MethodInfo *)0x0);
      }
      pIVar4 = I2_Loc_LanguageSourceData__GetTermData(__this,pSStackX_10,false,(MethodInfo *)0x0);
      if (pIVar4 != (I2_Loc_TermData_o *)0x0) {
        return pIVar4;
      }
      pIVar4 = (I2_Loc_TermData_o *)thunk_FUN_1802f0450(I2_Loc_TermData_TypeInfo);
      I2_Loc_TermData___ctor(pIVar4,(MethodInfo *)0x0);
      if (pIVar4 != (I2_Loc_TermData_o *)0x0) {
        (pIVar4->fields).Term = pSStackX_10;
        thunk_FUN_180331db0(&pIVar4->fields);
        (pIVar4->fields).TermType = termType;
        pSVar1 = (__this->fields).mLanguages;
        if (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
          pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,(pSVar1->fields)._size);
          (pIVar4->fields).Languages = pSVar5;
          thunk_FUN_180331db0(&(pIVar4->fields).Languages,pSVar5);
          pSVar1 = (__this->fields).mLanguages;
          if (pSVar1 != (System_Collections_Generic_List_LanguageData__o *)0x0) {
            pSVar6 = (System_Byte_array *)FUN_1802b4870(byte___TypeInfo,(pSVar1->fields)._size);
            (pIVar4->fields).Flags = pSVar6;
            thunk_FUN_180331db0(&(pIVar4->fields).Flags,pSVar6);
            pSVar2 = (__this->fields).mTerms;
            if (pSVar2 != (System_Collections_Generic_List_TermData__o *)0x0) {
              FUN_180001f30(pSVar2,pIVar4,Method_System_Collections_Generic_List<TermData>_Add__);
              __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                          (__this->fields).mDictionary;
              if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
                System_Collections_Generic_Dictionary<object,_object>__Add
                          (__this_00,(Il2CppObject *)pSStackX_10,(Il2CppObject *)pIVar4,
                           (MethodInfo_1003100 *)
                           Method_System_Collections_Generic_Dictionary<string,_TermData>_Add__);
                return pIVar4;
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pIVar4 = (I2_Loc_TermData_o *)(*pcVar3)();
  return pIVar4;
}

/* ==================== I2.Loc.LanguageSourceData :: public void RemoveTerm(string term) { } | RVA 0x6AB140 | VA 0x1806AB140 | Ghidra 函数: I2.Loc.LanguageSourceData$$RemoveTerm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__RemoveTerm
               (I2_Loc_LanguageSourceData_o *__this,System_String_o *term,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_TermData__o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  int64_t iVar5;
  int index;
  
  if (DAT_183443231 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>_get_Item__);
    DAT_183443231 = '\x01';
  }
  pSVar2 = (__this->fields).mTerms;
  index = 0;
  if (pSVar2 == (System_Collections_Generic_List_TermData__o *)0x0) {
LAB_1806ab22b:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar1 = (pSVar2->fields)._size;
  if (0 < iVar1) {
    do {
      pSVar2 = (__this->fields).mTerms;
      if ((pSVar2 == (System_Collections_Generic_List_TermData__o *)0x0) ||
         (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<TermData>_get_Item__),
         iVar5 == 0)) goto LAB_1806ab22b;
      bVar4 = System_String__Equals__ICF2
                        (*(System_String_o **)(iVar5 + 0x10),term,(MethodInfo *)0x0);
      if (bVar4) {
        pSVar2 = (__this->fields).mTerms;
        if (pSVar2 != (System_Collections_Generic_List_TermData__o *)0x0) {
          System_Collections_Generic_List<object>__RemoveAt
                    ((System_Collections_Generic_List_object__o *)pSVar2,index,
                     (MethodInfo_13D6940 *)
                     Method_System_Collections_Generic_List<TermData>_RemoveAt__);
          __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                      (__this->fields).mDictionary;
          if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
            System_Collections_Generic_Dictionary<object,_object>__Remove
                      (__this_00,(Il2CppObject *)term,
                       (MethodInfo_1008720 *)
                       Method_System_Collections_Generic_Dictionary<string,_TermData>_Remove__);
            return;
          }
        }
        goto LAB_1806ab22b;
      }
      index = index + 1;
    } while (index < iVar1);
  }
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public static void ValidateFullTerm(ref string Term) { } | RVA 0x6AC540 | VA 0x1806AC540 | Ghidra 函数: I2.Loc.LanguageSourceData$$ValidateFullTerm ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData__ValidateFullTerm(System_String_o **Term,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  int iVar3;
  ulonglong uVar4;
  System_String_o *pSVar5;
  code *pcVar6;
  bool bVar7;
  uint16_t uVar8;
  System_String_o *pSVar9;
  uint uVar10;
  
  if (DAT_183443232 == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    DAT_183443232 = '\x01';
  }
  if (*Term != (System_String_o *)0x0) {
    pSVar9 = System_String__Replace(*Term,0x5c,0x2f,(MethodInfo *)0x0);
    *Term = pSVar9;
    thunk_FUN_180331db0(Term);
    if (*Term != (System_String_o *)0x0) {
      pSVar9 = System_String__Trim(*Term,(MethodInfo *)0x0);
      *Term = pSVar9;
      thunk_FUN_180331db0(Term,pSVar9);
      pSVar9 = *Term;
      if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_TypeInfo);
      }
      if (pSVar9 != (System_String_o *)0x0) {
        bVar7 = System_String__StartsWith
                          (pSVar9,I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory,4
                           ,(MethodInfo *)0x0);
        if (!bVar7) goto code_r0x0001802b47f0;
        if (*Term != (System_String_o *)0x0) {
          iVar3 = ((*Term)->fields)._stringLength;
          if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar9 = I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory;
          if (pSVar9 != (System_String_o *)0x0) {
            if ((pSVar9->fields)._stringLength < iVar3) {
              pSVar9 = *Term;
              if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pSVar5 = I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory;
              if ((pSVar5 == (System_String_o *)0x0) || (pSVar9 == (System_String_o *)0x0))
              goto LAB_1806ac70e;
              uVar8 = System_String__get_Chars
                                (pSVar9,(pSVar5->fields)._stringLength,(MethodInfo *)0x0);
              if (uVar8 == 0x2f) {
                pSVar9 = *Term;
                if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(I2_Loc_LanguageSourceData_TypeInfo);
                }
                pSVar5 = I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory;
                if ((pSVar5 == (System_String_o *)0x0) || (pSVar9 == (System_String_o *)0x0))
                goto LAB_1806ac70e;
                pSVar9 = System_String__Substring
                                   (pSVar9,(pSVar5->fields)._stringLength + 1,(MethodInfo *)0x0);
                *Term = pSVar9;
                thunk_FUN_180331db0(Term,pSVar9);
              }
            }
code_r0x0001802b47f0:
            pSVar9 = I2_Loc_I2Utils__GetValidTermName(*Term,true,(MethodInfo *)0x0);
            *Term = pSVar9;
            if (_DAT_183459b48 != 0) {
              uVar10 = (uint)((ulonglong)Term >> 0xc);
              puVar1 = (ulonglong *)((ulonglong)((uVar10 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
              do {
                uVar4 = *puVar1;
                LOCK();
                uVar2 = *puVar1;
                if (uVar4 == uVar2) {
                  *puVar1 = uVar4 | 1L << (uVar10 & 0x3f);
                }
                UNLOCK();
              } while (uVar4 != uVar2);
            }
            return;
          }
        }
      }
    }
  }
LAB_1806ac70e:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: public void .ctor() { } | RVA 0x6AC7E0 | VA 0x1806AC7E0 | Ghidra 函数: I2.Loc.LanguageSourceData$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData___ctor(I2_Loc_LanguageSourceData_o *__this,MethodInfo *method)

{
  System_OrdinalCaseSensitiveComparer_o *pSVar1;
  System_Collections_Generic_List_TermData__o *__this_00;
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar2;
  System_Collections_Generic_List_LanguageData__o *__this_01;
  System_Collections_Generic_List_Object__o *__this_02;
  
  if (DAT_183443233 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TermData>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_Object>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_TermData>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TermData>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageData>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<TermData>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<LanguageData>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Object>_TypeInfo);
    FUN_1802b54c0(&System_StringComparer_TypeInfo);
    DAT_183443233 = '\x01';
  }
  (__this->fields).GoogleLiveSyncIsUptoDate = true;
  __this_00 = (System_Collections_Generic_List_TermData__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<TermData>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<TermData>__ctor__);
  (__this->fields).mTerms = __this_00;
  thunk_FUN_180331db0(&(__this->fields).mTerms,__this_00);
  if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_1834431bd == '\0') {
    FUN_1802b54c0(&System_StringComparer_TypeInfo);
    DAT_1834431bd = '\x01';
  }
  if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = System_StringComparer_TypeInfo->static_fields->s_ordinal;
  pSVar2 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_TermData>_TypeInfo);
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (pSVar2,(System_Collections_Generic_IEqualityComparer_TKey__o *)pSVar1,
             (MethodInfo_1001A50 *)
             Method_System_Collections_Generic_Dictionary<string,_TermData>__ctor__);
  (__this->fields).mDictionary = (System_Collections_Generic_Dictionary_string__TermData__o *)pSVar2
  ;
  thunk_FUN_180331db0(&(__this->fields).mDictionary,pSVar2);
  (__this->fields).OnMissingTranslation = 1;
  __this_01 = (System_Collections_Generic_List_LanguageData__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<LanguageData>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<LanguageData>__ctor__);
  (__this->fields).mLanguages = __this_01;
  thunk_FUN_180331db0(&(__this->fields).mLanguages,__this_01);
  (__this->fields).GoogleUpdateFrequency = 3;
  (__this->fields).GoogleInEditorCheckFrequency = 2;
  (__this->fields).GoogleUpdateSynchronization = 1;
  __this_02 = (System_Collections_Generic_List_Object__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Object>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_02,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Object>__ctor__);
  (__this->fields).Assets = __this_02;
  thunk_FUN_180331db0(&(__this->fields).Assets,__this_02);
  if (DAT_1834431bd == '\0') {
    FUN_1802b54c0(&System_StringComparer_TypeInfo);
    DAT_1834431bd = '\x01';
  }
  if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(System_StringComparer_TypeInfo);
  }
  pSVar1 = System_StringComparer_TypeInfo->static_fields->s_ordinal;
  pSVar2 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_Object>_TypeInfo);
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (pSVar2,(System_Collections_Generic_IEqualityComparer_TKey__o *)pSVar1,
             (MethodInfo_1001A50 *)
             Method_System_Collections_Generic_Dictionary<string,_Object>__ctor__);
  (__this->fields).mAssetDictionary =
       (System_Collections_Generic_Dictionary_string__Object__o *)pSVar2;
  thunk_FUN_180331db0(&(__this->fields).mAssetDictionary);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.LanguageSourceData :: private static void .cctor() { } | RVA 0x6AC720 | VA 0x1806AC720 | Ghidra 函数: I2.Loc.LanguageSourceData$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Char_array *pSVar5;
  uint uVar6;
  
  if (DAT_183443234 == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14150);
    FUN_1802b54c0(&StringLiteral_12768);
    DAT_183443234 = '\x01';
  }
  I2_Loc_LanguageSourceData_TypeInfo->static_fields->EmptyCategory = StringLiteral_14150;
  thunk_FUN_180331db0(I2_Loc_LanguageSourceData_TypeInfo->static_fields);
  if (StringLiteral_12768 == (System_String_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  pSVar5 = System_String__ToCharArray(StringLiteral_12768,(MethodInfo *)0x0);
  I2_Loc_LanguageSourceData_TypeInfo->static_fields->CategorySeparators = pSVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&I2_Loc_LanguageSourceData_TypeInfo->static_fields->CategorySeparators
                  >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== LanguageSourceData.<>c :: private static void .cctor() { } | RVA 0x6BB910 | VA 0x1806BB910 | Ghidra 函数: I2.Loc.LanguageSourceData.<>c$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppObject *msg;
  uint uVar4;
  
  if (DAT_183443235 == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_<>c_TypeInfo);
    DAT_183443235 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_LanguageSourceData_<>c_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields->__9 =
       (I2_Loc_LanguageSourceData___c_o *)msg;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)I2_Loc_LanguageSourceData_<>c_TypeInfo->static_fields >> 0xc);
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

/* ==================== LanguageSourceData.<>c :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== LanguageSourceData.<>c :: internal bool <UpdateAssetDictionary>b__39_0(Object x) { } | RVA 0x6BB370 | VA 0x1806BB370 | Ghidra 函数: I2.Loc.LanguageSourceData.<>c$$<UpdateAssetDictionary>b__39_0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageSourceData_<>c__<UpdateAssetDictionary>b__39_0
               (I2_Loc_LanguageSourceData___c_o *__this,UnityEngine_Object_o *x,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_183443236 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443236 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== LanguageSourceData.<>c :: internal string <UpdateAssetDictionary>b__39_1(Object o) { } | RVA 0x6BB3C0 | VA 0x1806BB3C0 | Ghidra 函数: I2.Loc.Localize.<>c$$<UpdateAssetDictionary>b__50_1__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_Localize_<>c__<UpdateAssetDictionary>b__50_1__ICF2
          (I2_Loc_Localize___c_o *__this,UnityEngine_Object_o *o,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  
  if (o != (UnityEngine_Object_o *)0x0) {
    pSVar2 = UnityEngine_Object__get_name(o,(MethodInfo *)0x0);
    return pSVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== LanguageSourceData.<>c :: internal string <UpdateAssetDictionary>b__39_2(IGrouping<string, Object> g) { } | RVA 0x6BB3E0 | VA 0x1806BB3E0 | Ghidra 函数: I2.Loc.LanguageSourceData.<>c$$<UpdateAssetDictionary>b__39_2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_LanguageSourceData_<>c__<UpdateAssetDictionary>b__39_2
          (I2_Loc_LanguageSourceData___c_o *__this,System_Linq_IGrouping_string__Object__o *g,
          MethodInfo *method)

{
  ushort uVar1;
  System_Linq_IGrouping_string__Object__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar4;
  ushort uVar5;
  code **ppcVar6;
  System_String_o *pSVar7;
  
  if (DAT_183443237 == '\0') {
    FUN_1802b54c0();
    DAT_183443237 = '\x01';
  }
  if (g != (System_Linq_IGrouping_string__Object__o *)0x0) {
    uVar5 = 0;
    pSVar2 = g->klass;
    uVar1._0_1_ = (pSVar2->_2).rank;
    uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar5].interfaceType ==
            (Il2CppClass *)System_Linq_IGrouping<string,_Object>_TypeInfo) {
          UNRECOVERED_JUMPTABLE = pSVar2->vtable[pIVar3[uVar5].offset].methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180001e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pSVar7 = (System_String_o *)
                   (*UNRECOVERED_JUMPTABLE)
                             (g,pSVar2->vtable[pIVar3[uVar5].offset].method,UNRECOVERED_JUMPTABLE);
          return pSVar7;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
    ppcVar6 = (code **)FUN_1802b2550(g);
                    /* WARNING: Could not recover jumptable at 0x000180001e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pSVar7 = (System_String_o *)(**ppcVar6)(g,ppcVar6[1],*ppcVar6);
    return pSVar7;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar4)();
  return pSVar7;
}

/* ==================== LanguageSourceData.<>c :: internal Object <UpdateAssetDictionary>b__39_3(IGrouping<string, Object> g) { } | RVA 0x6BB430 | VA 0x1806BB430 | Ghidra 函数: I2.Loc.LanguageSourceData.<>c$$<UpdateAssetDictionary>b__39_3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Object_o *
I2_Loc_LanguageSourceData_<>c__<UpdateAssetDictionary>b__39_3
          (I2_Loc_LanguageSourceData___c_o *__this,System_Linq_IGrouping_string__Object__o *g,
          MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  
  if (DAT_183443238 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Object>__);
    DAT_183443238 = '\x01';
  }
  pUVar1 = (UnityEngine_Object_o *)
           System_Linq_Enumerable__First<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)g,
                      (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Object>__);
  return pUVar1;
}

/* ==================== LanguageSourceData.<>c :: internal int <Export_I2CSV>b__44_0(TermData a, TermData b) { } | RVA 0x6BB1C0 | VA 0x1806BB1C0 | Ghidra 函数: I2.Loc.LanguageSourceData.<>c$$<Export_CSV>b__47_0__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t I2_Loc_LanguageSourceData_<>c__<Export_CSV>b__47_0__ICF2
                  (I2_Loc_LanguageSourceData___c_o *__this,I2_Loc_TermData_o *a,I2_Loc_TermData_o *b
                  ,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  
  if ((a != (I2_Loc_TermData_o *)0x0) &&
     (__this = (I2_Loc_LanguageSourceData___c_o *)(a->fields).Term, b != (I2_Loc_TermData_o *)0x0))
  {
    iVar2 = System_String__CompareOrdinal
                      ((System_String_o *)__this,(b->fields).Term,(MethodInfo *)0x0);
    return iVar2;
  }
  FUN_1802b5710(__this);
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== LanguageSourceData.<Import_Google_Coroutine>d__65 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== LanguageSourceData.<Import_Google_Coroutine>d__65 :: private bool MoveNext() { } | RVA 0x6BACF0 | VA 0x1806BACF0 | Ghidra 函数: I2.Loc.LanguageSourceData.<Import_Google_Coroutine>d__65$$MoveNext ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LanguageSourceData_<Import_Google_Coroutine>d__65__MoveNext
               (I2_Loc_LanguageSourceData__Import_Google_Coroutine_d__65_o *__this,
               MethodInfo *method)

{
  int iVar1;
  I2_Loc_LanguageSourceData_o *__this_00;
  UnityEngine_GUISkin_o *__this_01;
  I2_Loc_LanguageSource_fnOnSourceUpdated_o *pIVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  undefined uVar6;
  System_String_o *pSVar7;
  System_String_o *arg0;
  UnityEngine_Networking_UnityWebRequest_o *pUVar8;
  PartSys_o *__this_02;
  longlong extraout_RAX;
  System_Text_Encoding_o *pSVar9;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  MethodInfo *in_R8;
  
  if (DAT_183443239 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_LanguageSourceData_ApplyDownloadedDataOnSceneLoaded__);
    FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11992);
    FUN_1802b54c0(&StringLiteral_12542);
    FUN_1802b54c0(&StringLiteral_6584);
    DAT_183443239 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    bVar5 = (__this->fields).forceUpdate;
    (__this->fields).__1__state = -1;
    if (__this_00 == (I2_Loc_LanguageSourceData_o *)0x0) goto LAB_1806bb127;
    if (DAT_183443210 == '\0') {
      FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
      FUN_1802b54c0(&StringLiteral_18195);
      FUN_1802b54c0(&StringLiteral_5245);
      FUN_1802b54c0(&StringLiteral_12971);
      DAT_183443210 = '\x01';
    }
    bVar4 = I2_Loc_LanguageSourceData__HasGoogleSpreadsheet(__this_00,(MethodInfo *)0x0);
    if (bVar4) {
      pSVar7 = I2_Loc_LanguageSourceData__GetSourcePlayerPrefName(__this_00,(MethodInfo *)0x0);
      pSVar7 = System_String__Concat(StringLiteral_5245,pSVar7,(MethodInfo *)0x0);
      pSVar7 = I2_Loc_PersistentStorage__GetSetting_String
                         (pSVar7,(__this_00->fields).Google_LastUpdatedVersion,(MethodInfo *)0x0);
      if (pSVar7 == (System_String_o *)0x0) goto LAB_1806bb127;
      if (0x13 < (pSVar7->fields)._stringLength) {
        pSVar7 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
      }
      bVar4 = I2_Loc_LanguageSourceData__IsNewerVersion
                        (__this_00,pSVar7,(__this_00->fields).Google_LastUpdatedVersion,
                         (MethodInfo *)0x0);
      if (bVar4) {
        (__this_00->fields).Google_LastUpdatedVersion = pSVar7;
        thunk_FUN_180331db0(&(__this_00->fields).Google_LastUpdatedVersion);
      }
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      arg0 = I2_Loc_LocalizationManager__GetWebServiceURL(__this_00,(MethodInfo *)0x0);
      pSVar7 = StringLiteral_12971;
      if (bVar5 == false) {
        pSVar7 = (__this_00->fields).Google_LastUpdatedVersion;
      }
      in_R8 = (MethodInfo *)(__this_00->fields).Google_SpreadsheetKey;
      pSVar7 = System_String__Format
                         (StringLiteral_18195,(Il2CppObject *)arg0,(Il2CppObject *)in_R8,
                          (Il2CppObject *)pSVar7,(MethodInfo *)0x0);
      pUVar8 = UnityEngine_Networking_UnityWebRequest__Get(pSVar7,(MethodInfo *)0x0);
      I2_Loc_I2Utils__SendWebRequest(pUVar8,(MethodInfo *)0x0);
    }
    else {
      pUVar8 = (UnityEngine_Networking_UnityWebRequest_o *)0x0;
    }
    (__this->fields)._www_5__2 = pUVar8;
    thunk_FUN_180331db0(&(__this->fields)._www_5__2);
    if ((__this->fields)._www_5__2 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
      return false;
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pUVar8 = (__this->fields)._www_5__2;
  if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
    bVar5 = UnityEngine_Networking_UnityWebRequest__get_isDone(pUVar8,(MethodInfo *)0x0);
    if (!bVar5) {
      (__this->fields).__2__current = (Il2CppObject *)0x0;
      thunk_FUN_180331db0(&(__this->fields).__2__current,0);
      (__this->fields).__1__state = 1;
      return true;
    }
    __this_01 = (UnityEngine_GUISkin_o *)(__this->fields)._www_5__2;
    if ((__this_01 != (UnityEngine_GUISkin_o *)0x0) &&
       (__this_02 = (PartSys_o *)UnityEngine_GUISkin__get_font__ICF11(__this_01,(MethodInfo *)0x0),
       __this_02 != (PartSys_o *)0x0)) {
      PartSys__Run__ICF8(__this_02,(UnityEngine_Vector2_o)0x0,in_R8);
      pUVar8 = (__this->fields)._www_5__2;
      if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
        pSVar7 = UnityEngine_Networking_UnityWebRequest__get_error(pUVar8,(MethodInfo *)0x0);
        bVar5 = System_String__IsNullOrEmpty(pSVar7,(MethodInfo *)0x0);
        if ((bVar5) && (extraout_RAX != 0)) {
          pSVar9 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
          if (pSVar9 == (System_Text_Encoding_o *)0x0) goto LAB_1806bb127;
          pSVar7 = (System_String_o *)
                   (*(pSVar9->klass->vtable)._35_GetString.methodPtr)
                             (pSVar9,extraout_RAX,0,(ulonglong)*(uint *)(extraout_RAX + 0x18),
                              (pSVar9->klass->vtable)._35_GetString.method);
          bVar5 = System_String__IsNullOrEmpty(pSVar7,(MethodInfo *)0x0);
          if (bVar5) {
            bVar5 = true;
          }
          else {
            bVar5 = System_String__Equals__ICF2(pSVar7,StringLiteral_6584,(MethodInfo *)0x0);
          }
          if ((__this->fields).JustCheck != false) {
            if (bVar5 != false) {
              return false;
            }
            if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_11992,(MethodInfo *)0x0);
            if (__this_00 != (I2_Loc_LanguageSourceData_o *)0x0) {
              (__this_00->fields).GoogleLiveSyncIsUptoDate = false;
              return false;
            }
            goto LAB_1806bb127;
          }
          if (bVar5 == false) {
            if (__this_00 != (I2_Loc_LanguageSourceData_o *)0x0) {
              (__this_00->fields).mDelayedGoogleData = pSVar7;
              thunk_FUN_180331db0(&(__this_00->fields).mDelayedGoogleData);
              iVar1 = (__this_00->fields).GoogleUpdateSynchronization;
              if (iVar1 == 0) {
                return false;
              }
              if (iVar1 != 1) {
                if (iVar1 != 2) {
                  return false;
                }
                I2_Loc_LanguageSourceData__ApplyDownloadedDataFromGoogle
                          (__this_00,(MethodInfo *)0x0);
                return false;
              }
              value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
                      thunk_FUN_1802f0450(
                                         UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo
                                         );
              UnityEngine_Events_UnityAction<Scene,_Int32Enum>___ctor();
              if (*(int *)&(UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).field_0x1c == 0)
              {
                il2cpp_runtime_class_init();
              }
              UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(value,(MethodInfo *)0x0);
              return false;
            }
            goto LAB_1806bb127;
          }
        }
        if (__this_00 != (I2_Loc_LanguageSourceData_o *)0x0) {
          if ((__this_00->fields).Event_OnSourceUpdateFromGoogle !=
              (I2_Loc_LanguageSource_fnOnSourceUpdated_o *)0x0) {
            pUVar8 = (__this->fields)._www_5__2;
            pIVar2 = (__this_00->fields).Event_OnSourceUpdateFromGoogle;
            if (pUVar8 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_1806bb127;
            pSVar7 = UnityEngine_Networking_UnityWebRequest__get_error(pUVar8,(MethodInfo *)0x0);
            (*(code *)(pIVar2->fields).super.super.invoke_impl)
                      ((pIVar2->fields).super.super.method_code,__this_00,0,pSVar7,
                       (pIVar2->fields).super.super.method);
          }
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_12542,(MethodInfo *)0x0);
          return false;
        }
      }
    }
  }
LAB_1806bb127:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar6 = (*pcVar3)();
  return (bool)uVar6;
}

/* ==================== LanguageSourceData.<Import_Google_Coroutine>d__65 :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== LanguageSourceData.<Import_Google_Coroutine>d__65 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6BB130 | VA 0x1806BB130 | Ghidra 函数: I2.Loc.LanguageSourceData.<Import_Google_Coroutine>d__65$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LanguageSourceData_<Import_Google_Coroutine>d__65__System_Collections_IEnumerator_Reset
               (I2_Loc_LanguageSourceData__Import_Google_Coroutine_d__65_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_I2_Loc_LanguageSourceData_<Import_Google_Coroutine>d__65_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
