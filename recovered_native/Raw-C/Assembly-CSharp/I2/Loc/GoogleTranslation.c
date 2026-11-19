/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.GoogleTranslation :: public static bool CanTranslate() { } | RVA 0x6A0A70 | VA 0x1806A0A70 | Ghidra 函数: I2.Loc.GoogleTranslation$$CanTranslate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_GoogleTranslation__CanTranslate(MethodInfo *method)

{
  System_Collections_Generic_List_LanguageSourceData__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  System_String_o *value;
  
  if (DAT_1834431bf == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_1834431bf = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
  if (pSVar1 != (System_Collections_Generic_List_LanguageSourceData__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      return false;
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    value = I2_Loc_LocalizationManager__GetWebServiceURL
                      ((I2_Loc_LanguageSourceData_o *)0x0,(MethodInfo *)0x0);
    bVar3 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
    return !bVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== I2.Loc.GoogleTranslation :: public static void Translate(string text, string LanguageCodeFrom, string LanguageCodeTo, GoogleTranslation.fnOnTranslated OnTranslationReady) { } | RVA 0x6A34C0 | VA 0x1806A34C0 | Ghidra 函数: I2.Loc.GoogleTranslation$$Translate ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_GoogleTranslation__Translate
               (System_String_o *text,System_String_o *LanguageCodeFrom,
               System_String_o *LanguageCodeTo,
               I2_Loc_GoogleTranslation_fnOnTranslated_o *OnTranslationReady,MethodInfo *method)

{
  uint8_t uVar1;
  System_Collections_Generic_List_LanguageSourceData__o *pSVar2;
  System_OrdinalCaseSensitiveComparer_o *comparer;
  System_String_o *LanguageCodeTo_00;
  MethodInfo *pMVar3;
  bool bVar4;
  char cVar5;
  Il2CppObject *msg;
  System_String_o *pSVar6;
  Il2CppClass *pIVar7;
  I2_Loc_GoogleTranslation_fnOnTranslationReady_o *OnTranslationReady_00;
  code *pcVar8;
  undefined *puVar9;
  void *pvVar10;
  undefined8 uVar11;
  
  if (DAT_1834431c0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_TranslationQuery>_TypeInfo);
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&System_StringComparer_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_GoogleTranslation_<>c__DisplayClass2_0_<Translate>b__0__);
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_<>c__DisplayClass2_0_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9309);
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_fnOnTranslationReady_TypeInfo);
    DAT_1834431c0 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_GoogleTranslation_<>c__DisplayClass2_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = (Il2CppClass *)OnTranslationReady;
    thunk_FUN_180331db0(msg + 1,OnTranslationReady);
    msg[1].monitor = text;
    thunk_FUN_180331db0(&msg[1].monitor,text);
    msg[2].monitor = LanguageCodeTo;
    thunk_FUN_180331db0(&msg[2].monitor,LanguageCodeTo);
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LocalizationManager__InitializeIfNeeded((MethodInfo *)0x0);
    if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_1834431bf == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<LanguageSourceData>_get_Count__);
      FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
      DAT_1834431bf = '\x01';
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->Sources;
    if (pSVar2 == (System_Collections_Generic_List_LanguageSourceData__o *)0x0) goto LAB_1806a38d4;
    if (0 < (pSVar2->fields)._size) {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar6 = I2_Loc_LocalizationManager__GetWebServiceURL
                         ((I2_Loc_LanguageSourceData_o *)0x0,(MethodInfo *)0x0);
      bVar4 = System_String__IsNullOrEmpty(pSVar6,(MethodInfo *)0x0);
      if (!bVar4) {
        bVar4 = System_String__Equals__ICF2
                          ((System_String_o *)msg[2].monitor,LanguageCodeFrom,(MethodInfo *)0x0);
        if (bVar4) {
          pIVar7 = msg[1].klass;
          if (pIVar7 == (Il2CppClass *)0x0) goto LAB_1806a38d4;
          pcVar8 = (code *)(pIVar7->_1).namespaze;
          uVar11 = *(undefined8 *)&(pIVar7->_1).byval_arg.bits;
          pvVar10 = msg[1].monitor;
          pSVar6 = (System_String_o *)0x0;
        }
        else {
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
          comparer = System_StringComparer_TypeInfo->static_fields->s_ordinal;
          pIVar7 = (Il2CppClass *)
                   thunk_FUN_1802f0450(
                                      System_Collections_Generic_Dictionary<string,_TranslationQuery>_TypeInfo
                                      );
          System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pIVar7,
                     (System_Collections_Generic_IEqualityComparer_TKey__o *)comparer,
                     (MethodInfo_1001A50 *)
                     Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>__ctor__)
          ;
          msg[2].klass = pIVar7;
          thunk_FUN_180331db0(msg + 2);
          bVar4 = System_String__IsNullOrEmpty((System_String_o *)msg[2].monitor,(MethodInfo *)0x0);
          if (!bVar4) {
            pSVar6 = (System_String_o *)msg[1].monitor;
            LanguageCodeTo_00 = (System_String_o *)msg[2].monitor;
            pIVar7 = msg[2].klass;
            if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            I2_Loc_GoogleTranslation__CreateQueries
                      (pSVar6,LanguageCodeFrom,LanguageCodeTo_00,
                       (System_Collections_Generic_Dictionary_string__TranslationQuery__o *)pIVar7,
                       (MethodInfo *)0x0);
            pIVar7 = msg[2].klass;
            OnTranslationReady_00 =
                 (I2_Loc_GoogleTranslation_fnOnTranslationReady_o *)
                 thunk_FUN_1802f0450(I2_Loc_GoogleTranslation_fnOnTranslationReady_TypeInfo);
            pMVar3 = Method_I2_Loc_GoogleTranslation_<>c__DisplayClass2_0_<Translate>b__0__;
            (OnTranslationReady_00->fields).super.super.method_ptr =
                 (intptr_t)
                 Method_I2_Loc_GoogleTranslation_<>c__DisplayClass2_0_<Translate>b__0__->
                 virtualMethodPointer;
            (OnTranslationReady_00->fields).super.super.method = (intptr_t)pMVar3;
            (OnTranslationReady_00->fields).super.super.m_target = msg;
            thunk_FUN_180331db0(&(OnTranslationReady_00->fields).super.super.m_target,msg);
            uVar1 = pMVar3->parameters_count;
            (OnTranslationReady_00->fields).super.super.method_code =
                 (intptr_t)OnTranslationReady_00;
            cVar5 = FUN_1802b4820(pMVar3);
            if (cVar5 == '\0') {
              if (uVar1 == 1) {
                if ((OnTranslationReady_00->fields).super.super.method_is_virtual == false) {
                  puVar9 = &DAT_180003040;
                }
                else {
                  cVar5 = thunk_FUN_1802c0b60(pMVar3);
                  if (cVar5 == '\0') {
                    cVar5 = FUN_1802b5680(pMVar3);
                    puVar9 = &DAT_180003150;
                    if (cVar5 != '\0') {
                      puVar9 = &DAT_180003070;
                    }
                  }
                  else {
                    cVar5 = FUN_1802b5680(pMVar3);
                    puVar9 = &DAT_180002f30;
                    if (cVar5 == '\0') {
                      puVar9 = &DAT_180002ff0;
                    }
                  }
                }
              }
              else {
                puVar9 = (undefined *)(OnTranslationReady_00->fields).super.super.method_ptr;
                (OnTranslationReady_00->fields).super.super.method_code =
                     (intptr_t)(OnTranslationReady_00->fields).super.super.m_target;
              }
            }
            else if (uVar1 == 2) {
              puVar9 = &UNK_180003130;
            }
            else {
              puVar9 = (undefined *)(OnTranslationReady_00->fields).super.super.method_ptr;
              (OnTranslationReady_00->fields).super.super.method_code =
                   (intptr_t)(OnTranslationReady_00->fields).super.super.m_target;
            }
            (OnTranslationReady_00->fields).super.super.invoke_impl = (intptr_t)puVar9;
            (OnTranslationReady_00->fields).super.super.extra_arg = (intptr_t)&DAT_180002eb0;
            I2_Loc_GoogleTranslation__Translate
                      ((System_Collections_Generic_Dictionary_string__TranslationQuery__o *)pIVar7,
                       OnTranslationReady_00,true,(MethodInfo *)0x0);
            return;
          }
          pIVar7 = msg[1].klass;
          if (pIVar7 == (Il2CppClass *)0x0) goto LAB_1806a38d4;
          uVar11 = *(undefined8 *)&(pIVar7->_1).byval_arg.bits;
          pcVar8 = (code *)(pIVar7->_1).namespaze;
          pvVar10 = **(void ***)(_DAT_183458110 + 0xb8);
          pSVar6 = (System_String_o *)0x0;
        }
        goto LAB_1806a387d;
      }
    }
    pIVar7 = msg[1].klass;
    if (pIVar7 != (Il2CppClass *)0x0) {
      pcVar8 = (code *)(pIVar7->_1).namespaze;
      pvVar10 = (void *)0x0;
      uVar11 = *(undefined8 *)&(pIVar7->_1).byval_arg.bits;
      pSVar6 = StringLiteral_9309;
LAB_1806a387d:
      (*pcVar8)((pIVar7->_1).element_class,pvVar10,pSVar6,uVar11);
      return;
    }
  }
LAB_1806a38d4:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== I2.Loc.GoogleTranslation :: public static string ForceTranslate(string text, string LanguageCodeFrom, string LanguageCodeTo) { } | RVA 0x6A1920 | VA 0x1806A1920 | Ghidra 函数: I2.Loc.GoogleTranslation$$ForceTranslate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_GoogleTranslation__ForceTranslate
          (System_String_o *text,System_String_o *LanguageCodeFrom,System_String_o *LanguageCodeTo,
          MethodInfo *method)

{
  System_OrdinalCaseSensitiveComparer_o *comparer;
  code *pcVar1;
  System_String_o *value;
  bool bVar2;
  int iVar3;
  uint uVar4;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this;
  I2_Loc_TranslationJob_Main_o *__this_00;
  System_String_o *pSVar5;
  I2_Loc_TranslationQuery_o IStack_48;
  
  if (DAT_1834431c1 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_TranslationQuery>_TypeInfo);
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&System_StringComparer_TypeInfo);
    FUN_1802b54c0(&I2_Loc_TranslationJob_Main_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_1834431c1 = '\x01';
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
  comparer = System_StringComparer_TypeInfo->static_fields->s_ordinal;
  __this = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
           thunk_FUN_1802f0450(
                              System_Collections_Generic_Dictionary<string,_TranslationQuery>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (__this,(System_Collections_Generic_IEqualityComparer_TKey__o *)comparer,
             (MethodInfo_1001A50 *)
             Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>__ctor__);
  if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar5 = (System_String_o *)0x0;
  I2_Loc_GoogleTranslation__AddQuery
            (text,LanguageCodeFrom,LanguageCodeTo,
             (System_Collections_Generic_Dictionary_string__TranslationQuery__o *)__this,
             (MethodInfo *)0x0);
  __this_00 = (I2_Loc_TranslationJob_Main_o *)
              thunk_FUN_1802f0450(I2_Loc_TranslationJob_Main_TypeInfo);
  I2_Loc_TranslationJob_Main___ctor
            (__this_00,(System_Collections_Generic_Dictionary_string__TranslationQuery__o *)__this,
             (I2_Loc_GoogleTranslation_fnOnTranslationReady_o *)0x0,(MethodInfo *)0x0);
  do {
    if (__this_00 == (I2_Loc_TranslationJob_Main_o *)0x0) goto LAB_1806a1b7f;
    iVar3 = (*(__this_00->klass->vtable)._5_GetState.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._5_GetState.method);
  } while (iVar3 == 0);
  if (iVar3 == 2) {
    pSVar5 = (System_String_o *)0x0;
  }
  else {
    if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    value = StringLiteral_2694;
    if (DAT_1834431d4 == '\0') {
      FUN_1802b54c0(&Method_System_Array_IndexOf<string>__);
      FUN_1802b54c0(&
                    Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_ContainsKey__
                   );
      FUN_1802b54c0(&
                    Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_get_Item__
                   );
      DAT_1834431d4 = '\x01';
    }
    if (__this == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
LAB_1806a1b7f:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pSVar5 = (System_String_o *)(*pcVar1)();
      return pSVar5;
    }
    bVar2 = System_Collections_Generic_Dictionary<object,_TranslationQuery>__ContainsKey
                      (__this,(Il2CppObject *)text,
                       (MethodInfo_1012740 *)
                       Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_ContainsKey__
                      );
    if (((bVar2) &&
        (System_Collections_Generic_Dictionary<object,_TranslationQuery>__get_Item
                   (&IStack_48,__this,(Il2CppObject *)text,
                    (MethodInfo_1021200 *)
                    Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_get_Item__
                   ), IStack_48.fields.Results != (System_String_array *)0x0)) &&
       (-1 < *(int *)&(IStack_48.fields.Results)->max_length)) {
      bVar2 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
      if (bVar2) {
        if (*(int *)&(IStack_48.fields.Results)->max_length == 0) {
LAB_1806a1b85:
          FUN_1802b5700();
          pcVar1 = (code *)swi(3);
          pSVar5 = (System_String_o *)(*pcVar1)();
          return pSVar5;
        }
        pSVar5 = (IStack_48.fields.Results)->m_Items[0];
      }
      else {
        uVar4 = System_Array__IndexOf<object>
                          ((System_Object_array *)IStack_48.fields.TargetLanguagesCode,
                           (Il2CppObject *)value,
                           (MethodInfo_983650 *)Method_System_Array_IndexOf<string>__);
        pSVar5 = (System_String_o *)0x0;
        if (-1 < (int)uVar4) {
          if (*(uint *)&(IStack_48.fields.Results)->max_length <= uVar4) goto LAB_1806a1b85;
          pSVar5 = (IStack_48.fields.Results)->m_Items[(int)uVar4];
        }
      }
    }
  }
  return pSVar5;
}

/* ==================== I2.Loc.GoogleTranslation :: public static void Translate(Dictionary<string, TranslationQuery> requests, GoogleTranslation.fnOnTranslationReady OnTranslationReady, bool usePOST = True) { } | RVA 0x6A38E0 | VA 0x1806A38E0 | Ghidra 函数: I2.Loc.GoogleTranslation$$Translate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_GoogleTranslation__Translate
               (System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests,
               I2_Loc_GoogleTranslation_fnOnTranslationReady_o *OnTranslationReady,bool usePOST,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_TranslationJob__o *pSVar3;
  I2_Loc_TranslationJob_array *pIVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  I2_Loc_TranslationJob_Main_o *__this;
  Il2CppObject *msg;
  undefined7 in_register_00000081;
  
  if (DAT_1834431c2 == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo,OnTranslationReady,
                  CONCAT71(in_register_00000081,usePOST));
    FUN_1802b54c0(&I2_Loc_TranslationJob_Main_TypeInfo);
    DAT_1834431c2 = '\x01';
  }
  __this = (I2_Loc_TranslationJob_Main_o *)thunk_FUN_1802f0450(I2_Loc_TranslationJob_Main_TypeInfo);
  I2_Loc_TranslationJob_Main___ctor(__this,requests,OnTranslationReady,(MethodInfo *)0x0);
  if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_1834431c5 == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TranslationJob>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TranslationJob>_get_Count__);
    DAT_1834431c5 = '\x01';
  }
  if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pMVar6 = Method_System_Collections_Generic_List<TranslationJob>_Add__;
  pSVar3 = I2_Loc_GoogleTranslation_TypeInfo->static_fields->mTranslationJobs;
  if (pSVar3 != (System_Collections_Generic_List_TranslationJob__o *)0x0) {
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar4 = (pSVar3->fields)._items;
    if (pIVar4 != (I2_Loc_TranslationJob_array *)0x0) {
      uVar2 = (pSVar3->fields)._size;
      if (uVar2 < *(uint *)&pIVar4->max_length) {
        (pSVar3->fields)._size = uVar2 + 1;
        if (*(uint *)&pIVar4->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        pIVar4->m_Items[(int)uVar2] = (I2_Loc_TranslationJob_o *)__this;
        thunk_FUN_180331db0(pIVar4->m_Items + (int)uVar2,__this);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)__this,
                   (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
      }
      pSVar3 = I2_Loc_GoogleTranslation_TypeInfo->static_fields->mTranslationJobs;
      if (pSVar3 != (System_Collections_Generic_List_TranslationJob__o *)0x0) {
        if ((pSVar3->fields)._size == 1) {
          if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          if (DAT_1834431c6 == '\0') {
            FUN_1802b54c0(&I2_Loc_GoogleTranslation_<WaitForTranslations>d__11_TypeInfo);
            DAT_1834431c6 = '\x01';
          }
          msg = (Il2CppObject *)
                thunk_FUN_1802f0450(I2_Loc_GoogleTranslation_<WaitForTranslations>d__11_TypeInfo);
          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
          *(undefined4 *)&msg[1].klass = 0;
          I2_Loc_CoroutineManager__Start((System_Collections_IEnumerator_o *)msg,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== I2.Loc.GoogleTranslation :: public static bool ForceTranslate(Dictionary<string, TranslationQuery> requests, bool usePOST = True) { } | RVA 0x6A1B90 | VA 0x1806A1B90 | Ghidra 函数: I2.Loc.GoogleTranslation$$ForceTranslate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_GoogleTranslation__ForceTranslate
               (System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests,
               bool usePOST,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  int iVar3;
  I2_Loc_TranslationJob_Main_o *__this;
  undefined7 in_register_00000011;
  
  if (DAT_1834431c3 == '\0') {
    FUN_1802b54c0(&I2_Loc_TranslationJob_Main_TypeInfo,CONCAT71(in_register_00000011,usePOST));
    DAT_1834431c3 = '\x01';
  }
  __this = (I2_Loc_TranslationJob_Main_o *)thunk_FUN_1802f0450(I2_Loc_TranslationJob_Main_TypeInfo);
  I2_Loc_TranslationJob_Main___ctor
            (__this,requests,(I2_Loc_GoogleTranslation_fnOnTranslationReady_o *)0x0,
             (MethodInfo *)0x0);
  do {
    if (__this == (I2_Loc_TranslationJob_Main_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      uVar2 = (*pcVar1)();
      return (bool)uVar2;
    }
    iVar3 = (*(__this->klass->vtable)._5_GetState.methodPtr)
                      (__this,(__this->klass->vtable)._5_GetState.method);
  } while (iVar3 == 0);
  return iVar3 != 2;
}

/* ==================== I2.Loc.GoogleTranslation :: public static List<string> ConvertTranslationRequest(Dictionary<string, TranslationQuery> requests, bool encodeGET) { } | RVA 0x6A0CF0 | VA 0x1806A0CF0 | Ghidra 函数: I2.Loc.GoogleTranslation$$ConvertTranslationRequest ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_string__o *
I2_Loc_GoogleTranslation__ConvertTranslationRequest
          (System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests,
          bool encodeGET,MethodInfo *method)

{
  Il2CppMethodPointer pIVar1;
  code *pcVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  int32_t iVar8;
  int32_t iVar9;
  System_Collections_Generic_List_string__o *pSVar10;
  System_Text_StringBuilder_o *__this;
  System_String_o *pSVar11;
  System_String_o *a;
  uint uVar12;
  undefined8 in_R9;
  undefined8 uVar13;
  Il2CppObject *pIVar14;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int32_t iStack_c0;
  int32_t iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int32_t iStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int32_t iStack_70;
  int32_t iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int32_t iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1834431c4 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_GetEnumerator__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_TranslationQuery>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_TranslationQuery>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_TranslationQuery>_get_Current__
                 );
    FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<string,_TranslationQuery>_get_Value__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    FUN_1802b54c0(&System_Uri_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15561);
    FUN_1802b54c0(&StringLiteral_17220);
    FUN_1802b54c0(&StringLiteral_14875);
    FUN_1802b54c0(&StringLiteral_10719);
    DAT_1834431c4 = '\x01';
  }
  pSVar10 = (System_Collections_Generic_List_string__o *)
            thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar10,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
  __this = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(__this,(MethodInfo *)0x0);
  if (requests != (System_Collections_Generic_Dictionary_string__TranslationQuery__o *)0x0) {
    System_Collections_Generic_Dictionary<object,_TranslationQuery>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_78,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)requests,
               (MethodInfo_10139B0 *)
               Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_GetEnumerator__
              );
    uStack_c8 = uStack_78;
    uStack_c4 = uStack_74;
    iStack_c0 = iStack_70;
    iStack_bc = iStack_6c;
    uStack_b8 = uStack_68;
    uStack_b4 = uStack_64;
    uStack_b0 = uStack_60;
    uStack_ac = uStack_5c;
    iStack_a8 = iStack_58;
    uStack_a4 = uStack_54;
    uStack_a0 = uStack_50;
    uStack_9c = uStack_4c;
    uStack_98 = uStack_48;
    uStack_94 = uStack_44;
    uStack_90 = uStack_40;
    uStack_8c = uStack_3c;
    uStack_88 = uStack_38;
    uStack_84 = uStack_34;
    uStack_80 = uStack_30;
    uStack_7c = uStack_2c;
    uVar13 = 0;
    pIVar14 = (Il2CppObject *)&uStack_c8;
    while( true ) {
      bVar7 = System_Collections_Generic_Dictionary_Enumerator<object,_TranslationQuery>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         &uStack_c8,
                         (MethodInfo_10E6500 *)
                         Method_System_Collections_Generic_Dictionary_Enumerator<string,_TranslationQuery>_MoveNext__
                        );
      uVar6 = uStack_9c;
      uVar5 = uStack_a0;
      uVar4 = uStack_a4;
      iVar9 = iStack_a8;
      if (!bVar7) break;
      uStack_68 = uStack_a0;
      uStack_64 = uStack_9c;
      uStack_60 = uStack_98;
      uStack_5c = uStack_94;
      if (__this == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a1182;
      iVar8 = System_Text_StringBuilder__get_Length__ICF2(__this,(MethodInfo *)0x0);
      if (0 < iVar8) {
        System_Text_StringBuilder__Append(__this,StringLiteral_15561,(MethodInfo *)0x0);
      }
      if (*(int *)&(I2_Loc_GoogleLanguages_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar11 = I2_Loc_GoogleLanguages__GetGoogleLanguageCode
                          ((System_String_o *)CONCAT44(uVar6,uVar5),(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this,pSVar11,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this,StringLiteral_14875,(MethodInfo *)0x0);
      uVar12 = 0;
      lVar3 = CONCAT44(uStack_5c,uStack_60);
      while( true ) {
        if (lVar3 == 0) goto LAB_1806a117d;
        if (*(int *)(lVar3 + 0x18) <= (int)uVar12) break;
        if (uVar12 != 0) {
          System_Text_StringBuilder__Append(__this,StringLiteral_10719,(MethodInfo *)0x0);
        }
        if (*(uint *)(lVar3 + 0x18) <= uVar12) goto LAB_1806a116d;
        pSVar11 = *(System_String_o **)(lVar3 + 0x20 + (longlong)(int)uVar12 * 8);
        if (*(int *)&(I2_Loc_GoogleLanguages_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar11 = I2_Loc_GoogleLanguages__GetGoogleLanguageCode(pSVar11,(MethodInfo *)0x0);
        System_Text_StringBuilder__Append(__this,pSVar11,(MethodInfo *)0x0);
        uVar12 = uVar12 + 1;
      }
      System_Text_StringBuilder__Append(__this,StringLiteral_17220,(MethodInfo *)0x0);
      if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar11 = (System_String_o *)CONCAT44(uVar4,iVar9);
      a = I2_Loc_GoogleTranslation__TitleCase(pSVar11,(MethodInfo *)0x0);
      bVar7 = System_String__Equals__ICF2(a,pSVar11,(MethodInfo *)0x0);
      if (bVar7) {
        if (pSVar11 == (System_String_o *)0x0) goto LAB_1806a1173;
        pSVar11 = System_String__ToLowerInvariant(pSVar11,(MethodInfo *)0x0);
      }
      if (encodeGET) {
        if (*(int *)&(System_Uri_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar11 = System_Uri__EscapeDataString(pSVar11,(MethodInfo *)0x0);
        System_Text_StringBuilder__Append(__this,pSVar11,(MethodInfo *)0x0);
        iVar9 = System_Text_StringBuilder__get_Length__ICF2(__this,(MethodInfo *)0x0);
        if (4000 < iVar9) {
          (*(__this->klass->vtable)._3_ToString.methodPtr)
                    (__this,(__this->klass->vtable)._3_ToString.method);
          if (pSVar10 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1806a1178;
          FUN_180001f30(pSVar10);
          System_Text_StringBuilder__set_Length(__this,0,(MethodInfo *)0x0);
        }
      }
      else {
        System_Text_StringBuilder__Append(__this,pSVar11,(MethodInfo *)0x0);
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_c8,
                        Method_System_Collections_Generic_Dictionary_Enumerator<string,_TranslationQuery>_Dispose__
                       );
    if (__this != (System_Text_StringBuilder_o *)0x0) {
      pIVar1 = (__this->klass->vtable)._3_ToString.methodPtr;
      uVar13 = (*pIVar1)(__this,(__this->klass->vtable)._3_ToString.method,pIVar1,in_R9,uVar13,
                         pIVar14);
      if (pSVar10 != (System_Collections_Generic_List_string__o *)0x0) {
        FUN_180001f30(pSVar10,uVar13,Method_System_Collections_Generic_List<string>_Add__);
        return pSVar10;
      }
    }
  }
  FUN_1802b5710();
LAB_1806a116d:
  FUN_1802b5700();
LAB_1806a1173:
  FUN_1802b5710();
LAB_1806a1178:
  FUN_1802b5710();
LAB_1806a117d:
  FUN_1802b5710();
LAB_1806a1182:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  pSVar10 = (System_Collections_Generic_List_string__o *)(*pcVar2)();
  return pSVar10;
}

/* ==================== I2.Loc.GoogleTranslation :: private static void AddTranslationJob(TranslationJob job) { } | RVA 0x6A0910 | VA 0x1806A0910 | Ghidra 函数: I2.Loc.GoogleTranslation$$AddTranslationJob ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_GoogleTranslation__AddTranslationJob(I2_Loc_TranslationJob_o *job,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_TranslationJob__o *pSVar3;
  I2_Loc_TranslationJob_array *pIVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  Il2CppObject *msg;
  
  if (DAT_1834431c5 == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TranslationJob>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TranslationJob>_get_Count__);
    DAT_1834431c5 = '\x01';
  }
  if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_GoogleTranslation_TypeInfo);
  }
  pMVar6 = Method_System_Collections_Generic_List<TranslationJob>_Add__;
  pSVar3 = I2_Loc_GoogleTranslation_TypeInfo->static_fields->mTranslationJobs;
  if (pSVar3 != (System_Collections_Generic_List_TranslationJob__o *)0x0) {
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar4 = (pSVar3->fields)._items;
    if (pIVar4 != (I2_Loc_TranslationJob_array *)0x0) {
      uVar2 = (pSVar3->fields)._size;
      if (uVar2 < *(uint *)&pIVar4->max_length) {
        (pSVar3->fields)._size = uVar2 + 1;
        if (*(uint *)&pIVar4->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        pIVar4->m_Items[(int)uVar2] = job;
        thunk_FUN_180331db0(pIVar4->m_Items + (int)uVar2,job);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)job,
                   (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
      }
      pSVar3 = I2_Loc_GoogleTranslation_TypeInfo->static_fields->mTranslationJobs;
      if (pSVar3 != (System_Collections_Generic_List_TranslationJob__o *)0x0) {
        if ((pSVar3->fields)._size == 1) {
          if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          if (DAT_1834431c6 == '\0') {
            FUN_1802b54c0(&I2_Loc_GoogleTranslation_<WaitForTranslations>d__11_TypeInfo);
            DAT_1834431c6 = '\x01';
          }
          msg = (Il2CppObject *)
                thunk_FUN_1802f0450(I2_Loc_GoogleTranslation_<WaitForTranslations>d__11_TypeInfo);
          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
          *(undefined4 *)&msg[1].klass = 0;
          I2_Loc_CoroutineManager__Start((System_Collections_IEnumerator_o *)msg,(MethodInfo *)0x0);
          return;
        }
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== I2.Loc.GoogleTranslation :: private static IEnumerator WaitForTranslations() { } | RVA 0x6A3B60 | VA 0x1806A3B60 | Ghidra 函数: I2.Loc.GoogleTranslation$$WaitForTranslations ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o * I2_Loc_GoogleTranslation__WaitForTranslations(MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834431c6 == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_<WaitForTranslations>d__11_TypeInfo);
    DAT_1834431c6 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(I2_Loc_GoogleTranslation_<WaitForTranslations>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== I2.Loc.GoogleTranslation :: public static string ParseTranslationResult(string html, Dictionary<string, TranslationQuery> requests) { } | RVA 0x6A2810 | VA 0x1806A2810 | Ghidra 函数: I2.Loc.GoogleTranslation$$ParseTranslationResult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_GoogleTranslation__ParseTranslationResult
          (System_String_o *html,
          System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests,
          MethodInfo *method)

{
  code *pcVar1;
  undefined4 uVar2;
  System_String_o **ppSVar3;
  undefined auVar4 [16];
  undefined auVar5 [12];
  longlong lVar6;
  System_String_o *pSVar7;
  bool bVar8;
  System_String_array *pSVar9;
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *source;
  System_Object_array *pSVar10;
  I2_Loc_TranslationQuery_o *pIVar11;
  System_String_o *pSVar12;
  System_String_o *pSVar13;
  System_String_array *pSVar14;
  System_String_o *pSVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  Il2CppObject **ppIVar19;
  uint uVar20;
  longlong lStackX_20;
  System_String_o *pSStack_d8;
  System_String_o *pSStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined auStack_b8 [8];
  undefined8 uStack_b0;
  System_String_array *pSStack_a8;
  undefined auStack_98 [20];
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  I2_Loc_TranslationQuery_o IStack_68;
  
  if (DAT_1834431c7 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_get_Keys__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_set_Item__
                 );
    FUN_1802b54c0(&Method_System_Linq_Enumerable_ToArray<string>__);
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_15561);
    FUN_1802b54c0(&StringLiteral_15190);
    FUN_1802b54c0(&StringLiteral_15554);
    FUN_1802b54c0(&StringLiteral_1528);
    FUN_1802b54c0(&StringLiteral_41);
    FUN_1802b54c0(&StringLiteral_16990);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_16933);
    FUN_1802b54c0(&StringLiteral_10062);
    DAT_1834431c7 = '\x01';
  }
  _auStack_b8 = ZEXT816(0);
  if (html != (System_String_o *)0x0) {
    bVar8 = System_String__StartsWith(html,StringLiteral_15190,(MethodInfo *)0x0);
    if ((bVar8) ||
       (bVar8 = System_String__StartsWith(html,StringLiteral_15554,(MethodInfo *)0x0), bVar8)) {
      bVar8 = System_String__Contains(html,StringLiteral_41,(MethodInfo *)0x0);
      pSVar15 = StringLiteral_16990;
      if ((!bVar8) &&
         (bVar8 = System_String__Contains(html,StringLiteral_10062,(MethodInfo *)0x0),
         pSVar15 = StringLiteral_2694, !bVar8)) {
        pSVar15 = System_String__Concat(StringLiteral_1528,html,(MethodInfo *)0x0);
      }
      return pSVar15;
    }
    pSVar9 = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
    if (pSVar9 != (System_String_array *)0x0) {
      if (*(int *)&pSVar9->max_length == 0) {
LAB_1806a2d59:
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        pSVar15 = (System_String_o *)(*pcVar1)();
        return pSVar15;
      }
      pSVar9->m_Items[0] = StringLiteral_15561;
      thunk_FUN_180331db0(pSVar9->m_Items);
      pSVar9 = System_String__Split(html,pSVar9,0,(MethodInfo *)0x0);
      pSStack_a8 = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
      if (pSStack_a8 != (System_String_array *)0x0) {
        if (*(int *)&pSStack_a8->max_length == 0) goto LAB_1806a2d59;
        pSStack_a8->m_Items[0] = StringLiteral_16933;
        thunk_FUN_180331db0(pSStack_a8->m_Items);
        if (requests != (System_Collections_Generic_Dictionary_string__TranslationQuery__o *)0x0) {
          source = System_Collections_Generic_Dictionary<int,_int>__get_Keys__ICF3
                             ((System_Collections_Generic_Dictionary_int__int__o *)requests,
                              (MethodInfo_F681F0 *)
                              Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_get_Keys__
                             );
          pSVar10 = System_Linq_Enumerable__ToArray<object>
                              ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                               (MethodInfo_8F4210 *)Method_System_Linq_Enumerable_ToArray<string>__)
          ;
          uVar20 = 0;
          if (pSVar10 != (System_Object_array *)0x0) {
            lStackX_20 = 0;
            ppIVar19 = pSVar10->m_Items;
            uVar17 = 0;
            while( true ) {
              if (*(int *)&pSVar10->max_length <= (int)uVar20) {
                return (System_String_o *)0x0;
              }
              if (*(uint *)&pSVar10->max_length <= uVar20) break;
              pSVar15 = (System_String_o *)*ppIVar19;
              if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pIVar11 = I2_Loc_GoogleTranslation__FindQueryFromOrigText
                                  (&IStack_68,pSVar15,requests,(MethodInfo *)0x0);
              auVar4._0_8_ = (pIVar11->fields).OrigText;
              auVar4._8_8_ = (pIVar11->fields).Text;
              auVar5 = *(undefined (*) [12])&(pIVar11->fields).LanguageCode;
              uVar2 = *(undefined4 *)((longlong)&(pIVar11->fields).TargetLanguagesCode + 4);
              auStack_b8 = (undefined  [8])(pIVar11->fields).Results;
              uStack_b0 = (longlong)(pIVar11->fields).Tags;
              if (pSVar9 == (System_String_array *)0x0) goto LAB_1806a2d53;
              if (*(uint *)&pSVar9->max_length <= uVar17) break;
              auStack_98._0_8_ = (pIVar11->fields).OrigText;
              ppSVar3 = &(pIVar11->fields).Text;
              auStack_98._8_8_ = *ppSVar3;
              pSVar13 = pSVar9->m_Items[lStackX_20];
              auStack_98._16_4_ = *(undefined4 *)&(pIVar11->fields).LanguageCode;
              uStack_84 = *(undefined4 *)((longlong)&(pIVar11->fields).LanguageCode + 4);
              uStack_80 = *(undefined4 *)&(pIVar11->fields).TargetLanguagesCode;
              uStack_7c = *(undefined4 *)((longlong)&(pIVar11->fields).TargetLanguagesCode + 4);
              pSVar12 = (pIVar11->fields).OrigText;
              pSVar7 = *ppSVar3;
              if ((pIVar11->fields).Tags != (System_String_array *)0x0) {
                pSVar14 = (pIVar11->fields).Tags;
                if (pSVar14 == (System_String_array *)0x0) goto LAB_1806a2d53;
                uVar16 = *(int *)&pSVar14->max_length - 1;
                pSVar12 = (System_String_o *)auStack_98._0_8_;
                pSVar7 = (System_String_o *)auStack_98._8_8_;
                if (-1 < (int)uVar16) {
                  lVar18 = (longlong)(int)uVar16 * 8 + 0x20;
                  do {
                    if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    pSVar12 = I2_Loc_GoogleTranslation__GetGoogleNoTranslateTag
                                        (uVar16,(MethodInfo *)0x0);
                    if (uStack_b0 == 0) goto LAB_1806a2d53;
                    if (*(uint *)(uStack_b0 + 0x18) <= uVar16) goto LAB_1806a2d59;
                    if (pSVar13 == (System_String_o *)0x0) goto LAB_1806a2d53;
                    pSVar13 = System_String__Replace
                                        (pSVar13,pSVar12,*(System_String_o **)(lVar18 + uStack_b0),
                                         (MethodInfo *)0x0);
                    lVar18 = lVar18 + -8;
                    uVar16 = uVar16 - 1;
                    pSVar12 = (System_String_o *)auStack_98._0_8_;
                    pSVar7 = (System_String_o *)auStack_98._8_8_;
                  } while (-1 < (int)uVar16);
                }
              }
              auStack_98._8_8_ = pSVar7;
              auStack_98._0_8_ = pSVar12;
              if (pSVar13 == (System_String_o *)0x0) goto LAB_1806a2d53;
              pSVar14 = System_String__Split(pSVar13,pSStack_a8,0,(MethodInfo *)0x0);
              auStack_b8 = (undefined  [8])pSVar14;
              thunk_FUN_180331db0(auStack_b8);
              if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pSVar13 = I2_Loc_GoogleTranslation__TitleCase(pSVar15,(MethodInfo *)0x0);
              bVar8 = System_String__Equals__ICF2(pSVar13,pSVar15,(MethodInfo *)0x0);
              if (bVar8) {
                uVar16 = 0;
                lVar18 = 0x20;
                while( true ) {
                  lVar6 = (longlong)auStack_b8;
                  if (auStack_b8 == (undefined  [8])0x0) goto LAB_1806a2d53;
                  if ((int)*(uint *)((longlong)auStack_b8 + 0x18) <= (int)uVar16) break;
                  if (*(uint *)((longlong)auStack_b8 + 0x18) <= uVar16) goto LAB_1806a2d59;
                  pSVar15 = *(System_String_o **)(lVar18 + (longlong)auStack_b8);
                  if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  pSVar15 = I2_Loc_GoogleTranslation__TitleCase(pSVar15,(MethodInfo *)0x0);
                  if (lVar6 == 0) goto LAB_1806a2d53;
                  if (*(uint *)(lVar6 + 0x18) <= uVar16) goto LAB_1806a2d59;
                  *(System_String_o **)(lVar18 + lVar6) = pSVar15;
                  thunk_FUN_180331db0(lVar6 + ((longlong)(int)uVar16 + 4) * 8);
                  uVar16 = uVar16 + 1;
                  lVar18 = lVar18 + 8;
                }
              }
              pSStack_d8 = auVar4._0_8_;
              pSStack_d0 = auVar4._8_8_;
              uStack_c8 = auVar5._0_4_;
              uStack_c4 = auVar5._4_4_;
              uStack_c0 = auVar5._8_4_;
              auStack_98._0_8_ = pSStack_d8;
              auStack_98._8_8_ = pSStack_d0;
              auStack_98._16_4_ = uStack_c8;
              uStack_84 = uStack_c4;
              uStack_80 = uStack_c0;
              uStack_78 = auStack_b8._0_4_;
              uStack_74 = auStack_b8._4_4_;
              uStack_70 = (undefined4)uStack_b0;
              uStack_6c = uStack_b0._4_4_;
              uStack_7c = uVar2;
              System_Collections_Generic_Dictionary<object,_TranslationQuery>__set_Item
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)requests,
                         (Il2CppObject *)pSStack_d8,(I2_Loc_TranslationQuery_o *)auStack_98,
                         (MethodInfo_10214A0 *)
                         Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_set_Item__
                        );
              uVar20 = uVar20 + 1;
              ppIVar19 = ppIVar19 + 1;
              uVar17 = uVar17 + 1;
              lStackX_20 = lStackX_20 + 1;
            }
            goto LAB_1806a2d59;
          }
        }
      }
    }
  }
LAB_1806a2d53:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar15 = (System_String_o *)(*pcVar1)();
  return pSVar15;
}

/* ==================== I2.Loc.GoogleTranslation :: public static bool IsTranslating() { } | RVA 0x6A21A0 | VA 0x1806A21A0 | Ghidra 函数: I2.Loc.GoogleTranslation$$IsTranslating ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_GoogleTranslation__IsTranslating(MethodInfo *method)

{
  System_Collections_Generic_List_UnityWebRequest__o *pSVar1;
  System_Collections_Generic_List_TranslationJob__o *pSVar2;
  code *pcVar3;
  undefined uVar4;
  
  if (DAT_1834431c8 == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TranslationJob>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UnityWebRequest>_get_Count__);
    DAT_1834431c8 = '\x01';
  }
  if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = I2_Loc_GoogleTranslation_TypeInfo->static_fields->mCurrentTranslations;
  if (pSVar1 != (System_Collections_Generic_List_UnityWebRequest__o *)0x0) {
    if (0 < (pSVar1->fields)._size) {
      return true;
    }
    if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = I2_Loc_GoogleTranslation_TypeInfo->static_fields->mTranslationJobs;
    if (pSVar2 != (System_Collections_Generic_List_TranslationJob__o *)0x0) {
      return 0 < (pSVar2->fields)._size;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== I2.Loc.GoogleTranslation :: public static void CancelCurrentGoogleTranslations() { } | RVA 0x6A0B10 | VA 0x1806A0B10 | Ghidra 函数: I2.Loc.GoogleTranslation$$CancelCurrentGoogleTranslations ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_GoogleTranslation__CancelCurrentGoogleTranslations(MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  System_Collections_Generic_List_UnityWebRequest__o *pSVar3;
  System_Collections_Generic_List_TranslationJob__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Il2CppObject *pIStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Il2CppObject *pIStack_18;
  
  if (DAT_1834431c9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TranslationJob>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TranslationJob>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TranslationJob>_get_Current__);
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TranslationJob>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UnityWebRequest>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TranslationJob>_GetEnumerator__);
    DAT_1834431c9 = '\x01';
  }
  if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_GoogleTranslation_TypeInfo);
  }
  pSVar3 = I2_Loc_GoogleTranslation_TypeInfo->static_fields->mCurrentTranslations;
  if (pSVar3 != (System_Collections_Generic_List_UnityWebRequest__o *)0x0) {
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    iVar2 = (pSVar3->fields)._size;
    (pSVar3->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2,(MethodInfo *)0x0);
    }
    pSVar4 = I2_Loc_GoogleTranslation_TypeInfo->static_fields->mTranslationJobs;
    if (pSVar4 != (System_Collections_Generic_List_TranslationJob__o *)0x0) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
                 (System_Collections_Generic_List_object__o *)pSVar4,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<TranslationJob>_GetEnumerator__);
      uStack_28 = auStack_40._0_4_;
      uStack_24 = auStack_40._4_4_;
      iStack_20 = (int32_t)uStack_38;
      iStack_1c = uStack_38._4_4_;
      pIStack_18 = pIStack_30;
      auStack_40 = (undefined  [8])0x0;
      uStack_38 = (Il2CppObject *)&uStack_28;
      while( true ) {
        bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<TranslationJob>_MoveNext__
                          );
        if (!bVar6) break;
        if (pIStack_18 == (Il2CppObject *)0x0) goto LAB_1806a0ce2;
        (*pIStack_18->klass->vtable[6].methodPtr)(pIStack_18,pIStack_18->klass->vtable[6].method);
      }
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                          Method_System_Collections_Generic_List_Enumerator<TranslationJob>_Dispose__
                         );
      if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(I2_Loc_GoogleTranslation_TypeInfo);
      }
      pSVar4 = I2_Loc_GoogleTranslation_TypeInfo->static_fields->mTranslationJobs;
      if (pSVar4 != (System_Collections_Generic_List_TranslationJob__o *)0x0) {
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        iVar2 = (pSVar4->fields)._size;
        (pSVar4->fields)._size = 0;
        if (0 < iVar2) {
          System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
  FUN_1802b5710();
LAB_1806a0ce2:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== I2.Loc.GoogleTranslation :: public static void CreateQueries(string text, string LanguageCodeFrom, string LanguageCodeTo, Dictionary<string, TranslationQuery> dict) { } | RVA 0x6A1460 | VA 0x1806A1460 | Ghidra 函数: I2.Loc.GoogleTranslation$$CreateQueries ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_GoogleTranslation__CreateQueries
               (System_String_o *text,System_String_o *LanguageCodeFrom,
               System_String_o *LanguageCodeTo,
               System_Collections_Generic_Dictionary_string__TranslationQuery__o *dict,
               MethodInfo *method)

{
  code *pcVar1;
  System_String_o *text_00;
  bool bVar2;
  System_Collections_Generic_Dictionary_string__string__o *__this;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int32_t iStack_68;
  int32_t iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  int32_t iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  if (DAT_1834431ca == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_string>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_string>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_string>_get_Current__
                 );
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_string>_get_Value__);
    FUN_1802b54c0(&I2_Loc_SpecializationManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12450);
    DAT_1834431ca = '\x01';
  }
  if (text != (System_String_o *)0x0) {
    bVar2 = System_String__Contains(text,StringLiteral_12450,(MethodInfo *)0x0);
    if (bVar2) {
      if (*(int *)&(I2_Loc_SpecializationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this = I2_Loc_SpecializationManager__GetSpecializations
                         (text,(System_Collections_Generic_Dictionary_string__string__o *)0x0,
                          (MethodInfo *)0x0);
      if (__this == (System_Collections_Generic_Dictionary_string__string__o *)0x0)
      goto LAB_1806a1651;
      System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_48,
                 (System_Collections_Generic_Dictionary_int__long__o *)__this,
                 (MethodInfo_F73A50 *)
                 Method_System_Collections_Generic_Dictionary<string,_string>_GetEnumerator__);
      uStack_70 = uStack_48;
      uStack_6c = uStack_44;
      iStack_68 = iStack_40;
      iStack_64 = iStack_3c;
      uStack_60 = uStack_38;
      uStack_5c = uStack_34;
      uStack_58 = uStack_30;
      uStack_54 = uStack_2c;
      uStack_50._0_4_ = (int32_t)uStack_28;
      uStack_50._4_4_ = uStack_28._4_4_;
      while( true ) {
        bVar2 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                           &uStack_70,
                           (MethodInfo_10E5DB0 *)
                           Method_System_Collections_Generic_Dictionary_Enumerator<string,_string>_MoveNext__
                          );
        if (!bVar2) break;
        text_00 = (System_String_o *)CONCAT44(uStack_54,uStack_58);
        if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        I2_Loc_GoogleTranslation__CreateQueries_Plurals
                  (text_00,LanguageCodeFrom,LanguageCodeTo,dict,(MethodInfo *)0x0);
      }
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_70,
                          Method_System_Collections_Generic_Dictionary_Enumerator<string,_string>_Dispose__
                         );
    }
    else {
      if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      I2_Loc_GoogleTranslation__CreateQueries_Plurals
                (text,LanguageCodeFrom,LanguageCodeTo,dict,(MethodInfo *)0x0);
    }
    return;
  }
LAB_1806a1651:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.GoogleTranslation :: private static void CreateQueries_Plurals(string text, string LanguageCodeFrom, string LanguageCodeTo, Dictionary<string, TranslationQuery> dict) { } | RVA 0x6A1190 | VA 0x1806A1190 | Ghidra 函数: I2.Loc.GoogleTranslation$$CreateQueries_Plurals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_GoogleTranslation__CreateQueries_Plurals
               (System_String_o *text,System_String_o *LanguageCodeFrom,
               System_String_o *LanguageCodeTo,
               System_Collections_Generic_Dictionary_string__TranslationQuery__o *dict,
               MethodInfo *method)

{
  code *pcVar1;
  bool forceTag;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  System_String_o *value;
  System_String_o *newValue;
  int32_t pluralType;
  int32_t aiStackX_8 [2];
  System_Enum_o SStack_48;
  int32_t iStack_38;
  
  if (DAT_1834431cb == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12436);
    FUN_1802b54c0(&StringLiteral_18370);
    FUN_1802b54c0(&I2_Loc_ePluralType_TypeInfo);
    DAT_1834431cb = '\x01';
  }
  pluralType = 0;
  aiStackX_8[0] = 0;
  if (text != (System_String_o *)0x0) {
    forceTag = System_String__Contains(text,StringLiteral_18370,(MethodInfo *)0x0);
    bVar2 = System_String__Contains(text,StringLiteral_12436,(MethodInfo *)0x0);
    if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_1834431cf == '\0') {
      FUN_1802b54c0(&StringLiteral_18363);
      FUN_1802b54c0(&StringLiteral_13115);
      DAT_1834431cf = '\x01';
    }
    iVar3 = System_String__IndexOf(text,StringLiteral_18363,4,(MethodInfo *)0x0);
    if (((iVar3 < 0) ||
        (iVar3 = System_String__IndexOf(text,StringLiteral_13115,iVar3,4,(MethodInfo *)0x0),
        iVar3 < 1)) || ((!forceTag && (!bVar2)))) {
      if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      I2_Loc_GoogleTranslation__AddQuery
                (text,LanguageCodeFrom,LanguageCodeTo,dict,(MethodInfo *)0x0);
    }
    else {
      do {
        SStack_48.klass = (System_Enum_c *)I2_Loc_ePluralType_TypeInfo;
        SStack_48.monitor = (void *)0xffffffffffffffff;
        iStack_38 = pluralType;
        pSVar4 = System_Enum__ToString(&SStack_48,(MethodInfo *)0x0);
        if (*(int *)&(I2_Loc_GoogleLanguages_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = I2_Loc_GoogleLanguages__LanguageHasPluralType
                          (LanguageCodeTo,pSVar4,(MethodInfo *)0x0);
        if (bVar2) {
          if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar4 = I2_Loc_GoogleTranslation__GetPluralText(text,pSVar4,(MethodInfo *)0x0);
          if (*(int *)&(I2_Loc_GoogleLanguages_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          aiStackX_8[0] =
               I2_Loc_GoogleLanguages__GetPluralTestNumber
                         (LanguageCodeTo,pluralType,(MethodInfo *)0x0);
          value = I2_Loc_GoogleTranslation__GetPluralParameter(pSVar4,forceTag,(MethodInfo *)0x0);
          bVar2 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
          if (!bVar2) {
            newValue = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
            if (pSVar4 == (System_String_o *)0x0) goto LAB_1806a1459;
            pSVar4 = System_String__Replace(pSVar4,value,newValue,(MethodInfo *)0x0);
          }
          if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          I2_Loc_GoogleTranslation__AddQuery
                    (pSVar4,LanguageCodeFrom,LanguageCodeTo,dict,(MethodInfo *)0x0);
        }
        pluralType = pluralType + 1;
      } while (pluralType < 6);
    }
    return;
  }
LAB_1806a1459:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.GoogleTranslation :: public static void AddQuery(string text, string LanguageCodeFrom, string LanguageCodeTo, Dictionary<string, TranslationQuery> dict) { } | RVA 0x6A0600 | VA 0x1806A0600 | Ghidra 函数: I2.Loc.GoogleTranslation$$AddQuery ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_GoogleTranslation__AddQuery
               (System_String_o *text,System_String_o *LanguageCodeFrom,
               System_String_o *LanguageCodeTo,
               System_Collections_Generic_Dictionary_string__TranslationQuery__o *dict,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_Collections_Generic_IEnumerable_TSource__o *pSVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined auStack_b8 [8];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  undefined auStack_a0 [8];
  undefined8 uStack_98;
  undefined auStack_90 [8];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1834431cc == '\0') {
    FUN_1802b54c0(&Method_System_Array_IndexOf<string>__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_get_Item__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_set_Item__
                 );
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Concat<string>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Distinct<string>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_ToArray<string>__);
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    DAT_1834431cc = '\x01';
  }
  bVar2 = System_String__IsNullOrEmpty(text,(MethodInfo *)0x0);
  if (!bVar2) {
    if (dict == (System_Collections_Generic_Dictionary_string__TranslationQuery__o *)0x0) {
LAB_1806a08fc:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    bVar2 = System_Collections_Generic_Dictionary<object,_TranslationQuery>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)dict,
                       (Il2CppObject *)text,
                       (MethodInfo_1012740 *)
                       Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_ContainsKey__
                      );
    if (bVar2) {
      System_Collections_Generic_Dictionary<object,_TranslationQuery>__get_Item
                ((I2_Loc_TranslationQuery_o *)&uStack_d8,
                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)dict,(Il2CppObject *)text,
                 (MethodInfo_1021200 *)
                 Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_get_Item__);
      uStack_68 = CONCAT44(uStack_c4,uStack_c8);
      uStack_60 = (System_Object_array *)CONCAT44(uStack_bc,uStack_c0);
      uStack_78 = uStack_d8;
      uStack_74 = uStack_d4;
      uStack_70 = uStack_d0;
      uStack_6c = uStack_cc;
      uStack_58 = auStack_b8._0_4_;
      uStack_54 = auStack_b8._4_4_;
      uStack_50 = uStack_b0;
      uStack_4c = uStack_ac;
      iVar3 = System_Array__IndexOf<object>
                        (uStack_60,(Il2CppObject *)LanguageCodeTo,
                         (MethodInfo_983650 *)Method_System_Array_IndexOf<string>__);
      if (iVar3 < 0) {
        uStack_d8 = uStack_78;
        uStack_d4 = uStack_74;
        uStack_d0 = uStack_70;
        uStack_cc = uStack_6c;
        auStack_b8._4_4_ = uStack_54;
        auStack_b8._0_4_ = uStack_58;
        uStack_b0 = uStack_50;
        uStack_ac = uStack_4c;
        pSVar4 = (System_Collections_Generic_IEnumerable_TSource__o *)
                 FUN_1802b4870(string___TypeInfo,1);
        if (pSVar4 == (System_Collections_Generic_IEnumerable_TSource__o *)0x0) goto LAB_1806a08fc;
        if (*(int *)&pSVar4[1].monitor == 0) goto LAB_1806a0902;
        pSVar4[2].klass = (System_Collections_Generic_IEnumerable_TSource__c *)LanguageCodeTo;
        thunk_FUN_180331db0(pSVar4 + 2,LanguageCodeTo);
        pSVar4 = System_Linq_Enumerable__Concat<object>
                           ((System_Collections_Generic_IEnumerable_TSource__o *)uStack_60,pSVar4,
                            (MethodInfo_8E4B60 *)Method_System_Linq_Enumerable_Concat<string>__);
        pSVar4 = System_Linq_Enumerable__Distinct<object>
                           (pSVar4,(MethodInfo_8E7450 *)
                                   Method_System_Linq_Enumerable_Distinct<string>__);
        uStack_60 = System_Linq_Enumerable__ToArray<object>
                              (pSVar4,(MethodInfo_8F4210 *)
                                      Method_System_Linq_Enumerable_ToArray<string>__);
        thunk_FUN_180331db0(&uStack_60,uStack_60);
      }
      uStack_d8 = uStack_78;
      uStack_d4 = uStack_74;
      uStack_d0 = uStack_70;
      uStack_cc = uStack_6c;
      uVar6 = uStack_58;
      uVar7 = uStack_54;
      uVar8 = uStack_50;
      uVar9 = uStack_4c;
      uStack_c0 = (undefined4)uStack_60;
      uStack_bc = uStack_60._4_4_;
    }
    else {
      uStack_80 = 0;
      _auStack_90 = ZEXT816(0);
      _auStack_a0 = ZEXT816(0);
      uStack_a8 = text;
      thunk_FUN_180331db0(&uStack_a8,text);
      uStack_98 = LanguageCodeFrom;
      thunk_FUN_180331db0(auStack_a0 + 8,LanguageCodeFrom);
      lVar5 = FUN_1802b4870(string___TypeInfo,1);
      if (lVar5 == 0) goto LAB_1806a08fc;
      if (*(int *)(lVar5 + 0x18) == 0) {
LAB_1806a0902:
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      *(System_String_o **)(lVar5 + 0x20) = LanguageCodeTo;
      thunk_FUN_180331db0(lVar5 + 0x20,LanguageCodeTo);
      auStack_90 = (undefined  [8])lVar5;
      thunk_FUN_180331db0(auStack_90,lVar5);
      uStack_48 = (undefined4)uStack_a8;
      uStack_44 = uStack_a8._4_4_;
      uStack_38 = (undefined4)uStack_98;
      uStack_34 = uStack_98._4_4_;
      uStack_30 = auStack_90._0_4_;
      uStack_2c = auStack_90._4_4_;
      uStack_28 = (undefined4)uStack_88;
      uStack_24 = uStack_88._4_4_;
      uStack_20 = (undefined4)uStack_80;
      uStack_1c = uStack_80._4_4_;
      uStack_40 = text;
      thunk_FUN_180331db0(&uStack_40);
      if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      I2_Loc_GoogleTranslation__ParseNonTranslatableElements
                ((I2_Loc_TranslationQuery_o *)&uStack_48,(MethodInfo *)0x0);
      uStack_d8 = uStack_48;
      uStack_d4 = uStack_44;
      uStack_d0 = (undefined4)uStack_40;
      uStack_cc = uStack_40._4_4_;
      uVar6 = uStack_28;
      uVar7 = uStack_24;
      uVar8 = uStack_20;
      uVar9 = uStack_1c;
      uStack_68._0_4_ = uStack_38;
      uStack_68._4_4_ = uStack_34;
      uStack_c0 = uStack_30;
      uStack_bc = uStack_2c;
    }
    auStack_b8._4_4_ = uVar7;
    auStack_b8._0_4_ = uVar6;
    uStack_b0 = uVar8;
    uStack_ac = uVar9;
    uStack_c8 = (undefined4)uStack_68;
    uStack_c4 = uStack_68._4_4_;
    System_Collections_Generic_Dictionary<object,_TranslationQuery>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)dict,(Il2CppObject *)text,
               (I2_Loc_TranslationQuery_o *)&uStack_d8,
               (MethodInfo_10214A0 *)
               Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_set_Item__);
  }
  return;
}

/* ==================== I2.Loc.GoogleTranslation :: private static string GetTranslation(string text, string LanguageCodeTo, Dictionary<string, TranslationQuery> dict) { } | RVA 0x6A2000 | VA 0x1806A2000 | Ghidra 函数: I2.Loc.GoogleTranslation$$GetTranslation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_GoogleTranslation__GetTranslation
          (System_String_o *text,System_String_o *LanguageCodeTo,
          System_Collections_Generic_Dictionary_string__TranslationQuery__o *dict,MethodInfo *method
          )

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  System_String_o *pSVar4;
  I2_Loc_TranslationQuery_o IStack_38;
  
  if (DAT_1834431cd == '\0') {
    FUN_1802b54c0(&Method_System_Array_IndexOf<string>__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_get_Item__
                 );
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_1834431cd = '\x01';
  }
  if (dict == (System_Collections_Generic_Dictionary_string__TranslationQuery__o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar1)();
    return pSVar4;
  }
  bVar2 = System_Collections_Generic_Dictionary<object,_TranslationQuery>__ContainsKey
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)dict,
                     (Il2CppObject *)text,
                     (MethodInfo_1012740 *)
                     Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_ContainsKey__
                    );
  if (!bVar2) {
    return (System_String_o *)0x0;
  }
  System_Collections_Generic_Dictionary<object,_TranslationQuery>__get_Item
            (&IStack_38,(System_Collections_Generic_Dictionary_TKey__TValue__o *)dict,
             (Il2CppObject *)text,
             (MethodInfo_1021200 *)
             Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_get_Item__);
  uVar3 = System_Array__IndexOf<object>
                    ((System_Object_array *)IStack_38.fields.TargetLanguagesCode,
                     (Il2CppObject *)LanguageCodeTo,
                     (MethodInfo_983650 *)Method_System_Array_IndexOf<string>__);
  if ((-1 < (int)uVar3) && (IStack_38.fields.Results != (System_String_array *)0x0)) {
    if (uVar3 < *(uint *)&(IStack_38.fields.Results)->max_length) {
      return (IStack_38.fields.Results)->m_Items[(int)uVar3];
    }
    FUN_1802b5700();
    pcVar1 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar1)();
    return pSVar4;
  }
  return StringLiteral_2694;
}

/* ==================== I2.Loc.GoogleTranslation :: private static TranslationQuery FindQueryFromOrigText(string origText, Dictionary<string, TranslationQuery> dict) { } | RVA 0x6A1740 | VA 0x1806A1740 | Ghidra 函数: I2.Loc.GoogleTranslation$$FindQueryFromOrigText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_TranslationQuery_o *
I2_Loc_GoogleTranslation__FindQueryFromOrigText
          (I2_Loc_TranslationQuery_o *__return_storage_ptr__,System_String_o *origText,
          System_Collections_Generic_Dictionary_string__TranslationQuery__o *dict,MethodInfo *method
          )

{
  code *pcVar1;
  undefined auVar2 [16];
  bool bVar3;
  I2_Loc_TranslationQuery_o *pIVar4;
  int32_t iStack_e8;
  undefined4 uStack_e4;
  int32_t iStack_e0;
  int32_t iStack_dc;
  int32_t iStack_d8;
  undefined4 uStack_d4;
  int32_t iStack_d0;
  int32_t iStack_cc;
  int32_t iStack_c8;
  undefined4 uStack_c4;
  int32_t iStack_c0;
  int32_t iStack_bc;
  int32_t iStack_b8;
  undefined4 uStack_b4;
  int32_t iStack_b0;
  int32_t iStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int32_t iStack_98;
  undefined4 uStack_94;
  int32_t iStack_90;
  int32_t iStack_8c;
  int32_t iStack_88;
  undefined4 uStack_84;
  int32_t iStack_80;
  int32_t iStack_7c;
  int32_t iStack_78;
  undefined4 uStack_74;
  int32_t iStack_70;
  int32_t iStack_6c;
  undefined8 uStack_68;
  int32_t iStack_60;
  int32_t iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (DAT_1834431ce == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_GetEnumerator__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_TranslationQuery>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_TranslationQuery>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_TranslationQuery>_get_Current__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<string,_TranslationQuery>_get_Value__
                 );
    DAT_1834431ce = '\x01';
  }
  if (dict == (System_Collections_Generic_Dictionary_string__TranslationQuery__o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pIVar4 = (I2_Loc_TranslationQuery_o *)(*pcVar1)();
    return pIVar4;
  }
  System_Collections_Generic_Dictionary<object,_TranslationQuery>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&iStack_98,
             (System_Collections_Generic_Dictionary_TKey__TValue__o *)dict,
             (MethodInfo_10139B0 *)
             Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_GetEnumerator__)
  ;
  iStack_e8 = iStack_98;
  uStack_e4 = uStack_94;
  iStack_e0 = iStack_90;
  iStack_dc = iStack_8c;
  iStack_d8 = iStack_88;
  uStack_d4 = uStack_84;
  iStack_d0 = iStack_80;
  iStack_cc = iStack_7c;
  iStack_c8 = iStack_78;
  uStack_c4 = uStack_74;
  iStack_c0 = iStack_70;
  iStack_bc = iStack_6c;
  iStack_b8 = (int32_t)uStack_68;
  uStack_b4 = uStack_68._4_4_;
  iStack_b0 = iStack_60;
  iStack_ac = iStack_5c;
  uStack_a8 = uStack_58;
  uStack_a4 = uStack_54;
  uStack_a0 = uStack_50;
  uStack_9c = uStack_4c;
  do {
    bVar3 = System_Collections_Generic_Dictionary_Enumerator<object,_TranslationQuery>__MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                       &iStack_e8,
                       (MethodInfo_10E6500 *)
                       Method_System_Collections_Generic_Dictionary_Enumerator<string,_TranslationQuery>_MoveNext__
                      );
    if (!bVar3) {
      Mathk__Log__ICF1633((Il2CppObject *)&iStack_e8,
                          Method_System_Collections_Generic_Dictionary_Enumerator<string,_TranslationQuery>_Dispose__
                         );
      iStack_70 = 0;
      iStack_6c = 0;
      uStack_68._0_4_ = 0;
      uStack_68._4_4_ = 0;
      (__return_storage_ptr__->fields).OrigText = (System_String_o *)0x0;
      (__return_storage_ptr__->fields).Text = (System_String_o *)0x0;
      (__return_storage_ptr__->fields).LanguageCode = (System_String_o *)0x0;
      (__return_storage_ptr__->fields).TargetLanguagesCode = (System_String_array *)0x0;
      goto LAB_1806a18b1;
    }
    iStack_98 = iStack_d8;
    uStack_94 = uStack_d4;
    iStack_90 = iStack_d0;
    iStack_8c = iStack_cc;
    iStack_88 = iStack_c8;
    uStack_84 = uStack_c4;
    iStack_80 = iStack_c0;
    iStack_7c = iStack_bc;
    iStack_78 = iStack_b8;
    uStack_74 = uStack_b4;
    iStack_70 = iStack_b0;
    iStack_6c = iStack_ac;
    uStack_68 = CONCAT44(uStack_a4,uStack_a8);
    bVar3 = System_String__Equals__ICF2
                      ((System_String_o *)CONCAT44(iStack_cc,iStack_d0),origText,(MethodInfo *)0x0);
  } while (!bVar3);
  Mathk__Log__ICF1633((Il2CppObject *)&iStack_e8,
                      Method_System_Collections_Generic_Dictionary_Enumerator<string,_TranslationQuery>_Dispose__
                     );
  *(int32_t *)&(__return_storage_ptr__->fields).OrigText = iStack_90;
  *(int32_t *)((longlong)&(__return_storage_ptr__->fields).OrigText + 4) = iStack_8c;
  *(int32_t *)&(__return_storage_ptr__->fields).Text = iStack_88;
  *(undefined4 *)((longlong)&(__return_storage_ptr__->fields).Text + 4) = uStack_84;
  *(int32_t *)&(__return_storage_ptr__->fields).LanguageCode = iStack_80;
  *(int32_t *)((longlong)&(__return_storage_ptr__->fields).LanguageCode + 4) = iStack_7c;
  *(int32_t *)&(__return_storage_ptr__->fields).TargetLanguagesCode = iStack_78;
  *(undefined4 *)((longlong)&(__return_storage_ptr__->fields).TargetLanguagesCode + 4) = uStack_74;
LAB_1806a18b1:
  auVar2._4_4_ = iStack_6c;
  auVar2._0_4_ = iStack_70;
  auVar2._8_4_ = (int32_t)uStack_68;
  auVar2._12_4_ = uStack_68._4_4_;
  (__return_storage_ptr__->fields).Results = (System_String_array *)auVar2._0_8_;
  (__return_storage_ptr__->fields).Tags = (System_String_array *)auVar2._8_8_;
  return __return_storage_ptr__;
}

/* ==================== I2.Loc.GoogleTranslation :: public static bool HasParameters(string text) { } | RVA 0x6A2110 | VA 0x1806A2110 | Ghidra 函数: I2.Loc.GoogleTranslation$$HasParameters ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_GoogleTranslation__HasParameters(System_String_o *text,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  
  if (DAT_1834431cf == '\0') {
    FUN_1802b54c0(&StringLiteral_18363);
    FUN_1802b54c0(&StringLiteral_13115);
    DAT_1834431cf = '\x01';
  }
  if (text != (System_String_o *)0x0) {
    iVar3 = System_String__IndexOf(text,StringLiteral_18363,4,(MethodInfo *)0x0);
    if (-1 < iVar3) {
      iVar3 = System_String__IndexOf(text,StringLiteral_13115,iVar3,4,(MethodInfo *)0x0);
      return 0 < iVar3;
    }
    return false;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== I2.Loc.GoogleTranslation :: public static string GetPluralParameter(string text, bool forceTag) { } | RVA 0x6A1CC0 | VA 0x1806A1CC0 | Ghidra 函数: I2.Loc.GoogleTranslation$$GetPluralParameter ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_GoogleTranslation__GetPluralParameter(System_String_o *text,bool forceTag,MethodInfo *method)

{
  code *pcVar1;
  int32_t startIndex;
  int32_t iVar2;
  System_String_o *pSVar3;
  
  if (DAT_1834431d0 == '\0') {
    FUN_1802b54c0(&StringLiteral_18370);
    FUN_1802b54c0(&StringLiteral_18363);
    FUN_1802b54c0(&StringLiteral_13115);
    DAT_1834431d0 = '\x01';
  }
  if (text == (System_String_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar1)();
    return pSVar3;
  }
  startIndex = System_String__IndexOf(text,StringLiteral_18370,4,(MethodInfo *)0x0);
  if (startIndex < 0) {
    if (forceTag) {
      return (System_String_o *)0x0;
    }
    startIndex = System_String__IndexOf(text,StringLiteral_18363,4,(MethodInfo *)0x0);
    if (startIndex < 0) {
      return (System_String_o *)0x0;
    }
  }
  iVar2 = System_String__IndexOf(text,StringLiteral_13115,startIndex + 2,4,(MethodInfo *)0x0);
  if (iVar2 < 0) {
    return (System_String_o *)0x0;
  }
  pSVar3 = System_String__Substring(text,startIndex,(iVar2 - startIndex) + 2,(MethodInfo *)0x0);
  return pSVar3;
}

/* ==================== I2.Loc.GoogleTranslation :: public static string GetPluralText(string text, string pluralType) { } | RVA 0x6A1DC0 | VA 0x1806A1DC0 | Ghidra 函数: I2.Loc.GoogleTranslation$$GetPluralText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_GoogleTranslation__GetPluralText
          (System_String_o *text,System_String_o *pluralType,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  int iVar3;
  System_String_o *pSVar4;
  
  if (DAT_1834431d1 == '\0') {
    FUN_1802b54c0(&StringLiteral_12436);
    FUN_1802b54c0(&StringLiteral_12821);
    DAT_1834431d1 = '\x01';
  }
  pSVar4 = System_String__Concat
                     (StringLiteral_12436,pluralType,StringLiteral_12821,(MethodInfo *)0x0);
  if (text == (System_String_o *)0x0) {
LAB_1806a1eea:
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar1)();
    return pSVar4;
  }
  iVar2 = System_String__IndexOf(text,pSVar4,4,(MethodInfo *)0x0);
  if (iVar2 < 0) {
    iVar3 = System_String__IndexOf(text,StringLiteral_12436,4,(MethodInfo *)0x0);
    if (iVar3 < 0) {
      return text;
    }
    if (0 < iVar3) {
      iVar2 = 0;
      goto LAB_1806a1e84;
    }
    iVar2 = System_String__IndexOf(text,StringLiteral_12821,4,(MethodInfo *)0x0);
    if (iVar2 < 0) {
      return text;
    }
    iVar2 = iVar2 + 1;
  }
  else {
    if (pSVar4 == (System_String_o *)0x0) goto LAB_1806a1eea;
    iVar2 = iVar2 + (pSVar4->fields)._stringLength;
  }
  iVar3 = System_String__IndexOf(text,StringLiteral_12436,iVar2,4,(MethodInfo *)0x0);
  if (iVar3 < 0) {
    iVar3 = (text->fields)._stringLength;
  }
  iVar3 = iVar3 - iVar2;
LAB_1806a1e84:
  pSVar4 = System_String__Substring(text,iVar2,iVar3,(MethodInfo *)0x0);
  return pSVar4;
}

/* ==================== I2.Loc.GoogleTranslation :: private static int FindClosingTag(string tag, MatchCollection matches, int startIndex) { } | RVA 0x6A1660 | VA 0x1806A1660 | Ghidra 函数: I2.Loc.GoogleTranslation$$FindClosingTag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t I2_Loc_GoogleTranslation__FindClosingTag
                  (System_String_o *tag,System_Text_RegularExpressions_MatchCollection_o *matches,
                  int32_t startIndex,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  uint16_t uVar3;
  int32_t iVar4;
  System_Text_RegularExpressions_Match_o *match;
  System_String_o *pSVar5;
  
  if (matches != (System_Text_RegularExpressions_MatchCollection_o *)0x0) {
    iVar4 = System_Text_RegularExpressions_MatchCollection__get_Count(matches,(MethodInfo *)0x0);
    if (startIndex < iVar4) {
      do {
        match = (System_Text_RegularExpressions_Match_o *)
                (*(matches->klass->vtable)._35_get_Item.methodPtr)(matches);
        pSVar5 = I2_Loc_I2Utils__GetCaptureMatch(match,(MethodInfo *)0x0);
        if (pSVar5 == (System_String_o *)0x0) goto LAB_1806a1734;
        uVar3 = System_String__get_Chars(pSVar5,0,(MethodInfo *)0x0);
        if (uVar3 == 0x2f) {
          pSVar5 = System_String__Substring(pSVar5,1,(MethodInfo *)0x0);
          if (tag == (System_String_o *)0x0) goto LAB_1806a1734;
          bVar2 = System_String__StartsWith(tag,pSVar5,4,(MethodInfo *)0x0);
          if (bVar2) {
            return startIndex;
          }
        }
        startIndex = startIndex + 1;
      } while (startIndex < iVar4);
    }
    return -1;
  }
LAB_1806a1734:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar4 = (*pcVar1)();
  return iVar4;
}

/* ==================== I2.Loc.GoogleTranslation :: private static string GetGoogleNoTranslateTag(int tagNumber) { } | RVA 0x6A1C20 | VA 0x1806A1C20 | Ghidra 函数: I2.Loc.GoogleTranslation$$GetGoogleNoTranslateTag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_GoogleTranslation__GetGoogleNoTranslateTag(int32_t tagNumber,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  longlong lVar3;
  
  if (DAT_1834431d2 == '\0') {
    FUN_1802b54c0(&StringLiteral_10635);
    FUN_1802b54c0(&StringLiteral_10663);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_1834431d2 = '\x01';
  }
  if (0x45 < tagNumber) {
    lVar3 = (longlong)(tagNumber + 1);
    pSVar2 = StringLiteral_2694;
    do {
      pSVar2 = System_String__Concat(pSVar2,StringLiteral_10635,(MethodInfo *)0x0);
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    return pSVar2;
  }
  if (StringLiteral_10663 != (System_String_o *)0x0) {
    pSVar2 = System_String__Substring(StringLiteral_10663,0,tagNumber + 1,(MethodInfo *)0x0);
    return pSVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== I2.Loc.GoogleTranslation :: private static void ParseNonTranslatableElements(ref TranslationQuery query) { } | RVA 0x6A2250 | VA 0x1806A2250 | Ghidra 函数: I2.Loc.GoogleTranslation$$ParseNonTranslatableElements ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_GoogleTranslation__ParseNonTranslatableElements
               (I2_Loc_TranslationQuery_o *query,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Text_RegularExpressions_MatchCollection_c *pSVar3;
  code *pcVar4;
  bool bVar5;
  uint16_t uVar6;
  int32_t iVar7;
  int32_t iVar8;
  System_Text_RegularExpressions_MatchCollection_o *__this;
  System_Collections_Generic_List_object__o *__this_00;
  System_Text_RegularExpressions_Match_o *pSVar9;
  System_String_o *pSVar10;
  System_String_o *pSVar11;
  longlong *plVar12;
  System_String_o *pSVar13;
  System_String_array *pSVar14;
  longlong lVar15;
  uint uVar16;
  ulonglong uVar18;
  ulonglong uVar17;
  
  if (DAT_1834431d3 == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_ToArray__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
    FUN_1802b54c0(&System_Text_RegularExpressions_Regex_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3504);
    FUN_1802b54c0(&StringLiteral_18363);
    FUN_1802b54c0(&StringLiteral_14461);
    FUN_1802b54c0(&StringLiteral_12807);
    FUN_1802b54c0(&StringLiteral_13115);
    DAT_1834431d3 = '\x01';
  }
  pSVar13 = (query->fields).Text;
  if (*(int *)&(System_Text_RegularExpressions_Regex_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this = System_Text_RegularExpressions_Regex__Matches
                     (pSVar13,StringLiteral_12807,(MethodInfo *)0x0);
  if ((__this != (System_Text_RegularExpressions_MatchCollection_o *)0x0) &&
     (iVar7 = System_Text_RegularExpressions_MatchCollection__get_Count(__this,(MethodInfo *)0x0),
     iVar7 != 0)) {
    pSVar13 = (query->fields).Text;
    __this_00 = (System_Collections_Generic_List_object__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)__this_00,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
    uVar18 = 0;
    iVar7 = System_Text_RegularExpressions_MatchCollection__get_Count(__this,(MethodInfo *)0x0);
    if (0 < iVar7) {
      do {
        pSVar9 = (System_Text_RegularExpressions_Match_o *)
                 (*(__this->klass->vtable)._35_get_Item.methodPtr)
                           (__this,uVar18,(__this->klass->vtable)._35_get_Item.method);
        pSVar10 = I2_Loc_I2Utils__GetCaptureMatch(pSVar9,(MethodInfo *)0x0);
        if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        iVar8 = System_Text_RegularExpressions_MatchCollection__get_Count(__this,(MethodInfo *)0x0);
        uVar17 = uVar18;
        uVar16 = (uint)uVar18;
        while ((int)uVar16 < iVar8) {
          pSVar9 = (System_Text_RegularExpressions_Match_o *)
                   (*(__this->klass->vtable)._35_get_Item.methodPtr)(__this);
          pSVar11 = I2_Loc_I2Utils__GetCaptureMatch(pSVar9,(MethodInfo *)0x0);
          if (pSVar11 == (System_String_o *)0x0) goto LAB_1806a2804;
          uVar6 = System_String__get_Chars(pSVar11,0,(MethodInfo *)0x0);
          if (uVar6 == 0x2f) {
            pSVar11 = System_String__Substring(pSVar11,1,(MethodInfo *)0x0);
            if (pSVar10 == (System_String_o *)0x0) goto LAB_1806a2804;
            bVar5 = System_String__StartsWith(pSVar10,pSVar11,4,(MethodInfo *)0x0);
            if (bVar5) {
              if (-1 < (int)uVar17) {
                bVar5 = System_String__Equals__ICF2(pSVar10,StringLiteral_14461,(MethodInfo *)0x0);
                pSVar3 = __this->klass;
                if (!bVar5) {
                  plVar12 = (longlong *)
                            (*(pSVar3->vtable)._35_get_Item.methodPtr)
                                      (__this,uVar18,(pSVar3->vtable)._35_get_Item.method);
                  if ((plVar12 == (longlong *)0x0) ||
                     (pSVar10 = (System_String_o *)(**(code **)(*plVar12 + 0x168))(plVar12),
                     __this_00 == (System_Collections_Generic_List_object__o *)0x0))
                  goto LAB_1806a2804;
                  iVar8 = (__this_00->fields)._size;
                  if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  pSVar11 = I2_Loc_GoogleTranslation__GetGoogleNoTranslateTag
                                      (iVar8,(MethodInfo *)0x0);
                  pSVar11 = System_String__Concat(pSVar11,StringLiteral_3504,(MethodInfo *)0x0);
                  if (pSVar13 == (System_String_o *)0x0) goto LAB_1806a2804;
                  pSVar13 = System_String__Replace(pSVar13,pSVar10,pSVar11,(MethodInfo *)0x0);
                  FUN_180001f30(__this_00,pSVar10,
                                Method_System_Collections_Generic_List<string>_Add__);
                  plVar12 = (longlong *)
                            (*(__this->klass->vtable)._35_get_Item.methodPtr)
                                      (__this,uVar17,(__this->klass->vtable)._35_get_Item.method);
                  if (plVar12 == (longlong *)0x0) goto LAB_1806a2804;
                  pSVar11 = (System_String_o *)(**(code **)(*plVar12 + 0x168))(plVar12);
                  pSVar10 = I2_Loc_GoogleTranslation__GetGoogleNoTranslateTag
                                      ((__this_00->fields)._size,(MethodInfo *)0x0);
                  pSVar10 = System_String__Concat(pSVar10,StringLiteral_3504,(MethodInfo *)0x0);
                  goto joined_r0x0001806a26ee;
                }
                pSVar10 = (query->fields).Text;
                lVar15 = (*(pSVar3->vtable)._35_get_Item.methodPtr)
                                   (__this,uVar18,(pSVar3->vtable)._35_get_Item.method);
                if (lVar15 == 0) goto LAB_1806a2804;
                iVar8 = *(int32_t *)(lVar15 + 0x10);
                lVar15 = (*(__this->klass->vtable)._35_get_Item.methodPtr)
                                   (__this,uVar17,(__this->klass->vtable)._35_get_Item.method);
                if (lVar15 == 0) goto LAB_1806a2804;
                iVar1 = *(int *)(lVar15 + 0x10);
                lVar15 = (*(__this->klass->vtable)._35_get_Item.methodPtr)
                                   (__this,uVar18,(__this->klass->vtable)._35_get_Item.method);
                if (lVar15 == 0) goto LAB_1806a2804;
                iVar2 = *(int *)(lVar15 + 0x10);
                lVar15 = (*(__this->klass->vtable)._35_get_Item.methodPtr)
                                   (__this,uVar17,(__this->klass->vtable)._35_get_Item.method);
                if (((lVar15 == 0) || (pSVar10 == (System_String_o *)0x0)) ||
                   (pSVar11 = System_String__Substring
                                        (pSVar10,iVar8,(*(int *)(lVar15 + 0x14) - iVar2) + iVar1,
                                         (MethodInfo *)0x0),
                   __this_00 == (System_Collections_Generic_List_object__o *)0x0))
                goto LAB_1806a2804;
                iVar8 = (__this_00->fields)._size;
                if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                pSVar10 = I2_Loc_GoogleTranslation__GetGoogleNoTranslateTag(iVar8,(MethodInfo *)0x0)
                ;
                pSVar10 = System_String__Concat(pSVar10,StringLiteral_3504,(MethodInfo *)0x0);
                if (pSVar13 == (System_String_o *)0x0) goto LAB_1806a2804;
                pSVar13 = System_String__Replace(pSVar13,pSVar11,pSVar10,(MethodInfo *)0x0);
                goto LAB_1806a254a;
              }
              break;
            }
          }
          uVar16 = (int)uVar17 + 1;
          uVar17 = (ulonglong)uVar16;
        }
        plVar12 = (longlong *)
                  (*(__this->klass->vtable)._35_get_Item.methodPtr)
                            (__this,uVar18,(__this->klass->vtable)._35_get_Item.method);
        if ((plVar12 == (longlong *)0x0) ||
           (pSVar11 = (System_String_o *)
                      (**(code **)(*plVar12 + 0x168))(plVar12,*(undefined8 *)(*plVar12 + 0x170)),
           pSVar11 == (System_String_o *)0x0)) goto LAB_1806a2804;
        bVar5 = System_String__StartsWith(pSVar11,StringLiteral_18363,4,(MethodInfo *)0x0);
        if ((bVar5) &&
           (bVar5 = System_String__EndsWith(pSVar11,StringLiteral_13115,4,(MethodInfo *)0x0), bVar5)
           ) {
          if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1806a2804;
          iVar8 = (__this_00->fields)._size;
          if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar10 = I2_Loc_GoogleTranslation__GetGoogleNoTranslateTag(iVar8,(MethodInfo *)0x0);
          pSVar10 = System_String__Concat(pSVar10,StringLiteral_3504,(MethodInfo *)0x0);
joined_r0x0001806a26ee:
          if (pSVar13 == (System_String_o *)0x0) goto LAB_1806a2804;
          pSVar13 = System_String__Replace(pSVar13,pSVar11,pSVar10,(MethodInfo *)0x0);
LAB_1806a254a:
          FUN_180001f30(__this_00,pSVar11,Method_System_Collections_Generic_List<string>_Add__);
        }
        uVar16 = (uint)uVar18 + 1;
        uVar18 = (ulonglong)uVar16;
      } while ((int)uVar16 < iVar7);
    }
    (query->fields).Text = pSVar13;
    thunk_FUN_180331db0(&(query->fields).Text,pSVar13);
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
LAB_1806a2804:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    pSVar14 = (System_String_array *)
              System_Collections_Generic_List<object>__ToArray
                        (__this_00,
                         (MethodInfo_1350FE0 *)
                         Method_System_Collections_Generic_List<string>_ToArray__);
    (query->fields).Tags = pSVar14;
    thunk_FUN_180331db0(&(query->fields).Tags,pSVar14);
  }
  return;
}

/* ==================== I2.Loc.GoogleTranslation :: public static string GetQueryResult(string text, string LanguageCodeTo, Dictionary<string, TranslationQuery> dict) { } | RVA 0x6A1EF0 | VA 0x1806A1EF0 | Ghidra 函数: I2.Loc.GoogleTranslation$$GetQueryResult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_GoogleTranslation__GetQueryResult
          (System_String_o *text,System_String_o *LanguageCodeTo,
          System_Collections_Generic_Dictionary_string__TranslationQuery__o *dict,MethodInfo *method
          )

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  System_String_o *pSVar4;
  I2_Loc_TranslationQuery_o IStack_38;
  
  if (DAT_1834431d4 == '\0') {
    FUN_1802b54c0(&Method_System_Array_IndexOf<string>__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_get_Item__
                 );
    DAT_1834431d4 = '\x01';
  }
  if (dict == (System_Collections_Generic_Dictionary_string__TranslationQuery__o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar1)();
    return pSVar4;
  }
  bVar2 = System_Collections_Generic_Dictionary<object,_TranslationQuery>__ContainsKey
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)dict,
                     (Il2CppObject *)text,
                     (MethodInfo_1012740 *)
                     Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_ContainsKey__
                    );
  if (((!bVar2) ||
      (System_Collections_Generic_Dictionary<object,_TranslationQuery>__get_Item
                 (&IStack_38,(System_Collections_Generic_Dictionary_TKey__TValue__o *)dict,
                  (Il2CppObject *)text,
                  (MethodInfo_1021200 *)
                  Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_get_Item__)
      , IStack_38.fields.Results == (System_String_array *)0x0)) ||
     (*(int *)&(IStack_38.fields.Results)->max_length < 0)) {
    return (System_String_o *)0x0;
  }
  bVar2 = System_String__IsNullOrEmpty(LanguageCodeTo,(MethodInfo *)0x0);
  if (bVar2) {
    if (*(int *)&(IStack_38.fields.Results)->max_length != 0) {
      return (IStack_38.fields.Results)->m_Items[0];
    }
  }
  else {
    uVar3 = System_Array__IndexOf<object>
                      ((System_Object_array *)IStack_38.fields.TargetLanguagesCode,
                       (Il2CppObject *)LanguageCodeTo,
                       (MethodInfo_983650 *)Method_System_Array_IndexOf<string>__);
    if ((int)uVar3 < 0) {
      return (System_String_o *)0x0;
    }
    if (uVar3 < *(uint *)&(IStack_38.fields.Results)->max_length) {
      return (IStack_38.fields.Results)->m_Items[(int)uVar3];
    }
  }
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}

/* ==================== I2.Loc.GoogleTranslation :: public static string RebuildTranslation(string text, Dictionary<string, TranslationQuery> dict, string LanguageCodeTo) { } | RVA 0x6A3110 | VA 0x1806A3110 | Ghidra 函数: I2.Loc.GoogleTranslation$$RebuildTranslation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_GoogleTranslation__RebuildTranslation
          (System_String_o *text,
          System_Collections_Generic_Dictionary_string__TranslationQuery__o *dict,
          System_String_o *LanguageCodeTo,MethodInfo *method)

{
  System_OrdinalCaseSensitiveComparer_o *comparer;
  code *pcVar1;
  Il2CppObject *key;
  bool bVar2;
  System_Collections_Generic_Dictionary_string__string__o *__this;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  System_String_o *pSVar3;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int32_t iStack_68;
  int32_t iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  int32_t iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  if (DAT_1834431d5 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_set_Item__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_string>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_string>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_string>_get_Current__
                 );
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_string>_get_Key__);
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_string>_get_Value__);
    FUN_1802b54c0(&I2_Loc_SpecializationManager_TypeInfo);
    FUN_1802b54c0(&System_StringComparer_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12450);
    DAT_1834431d5 = '\x01';
  }
  if (text != (System_String_o *)0x0) {
    bVar2 = System_String__Contains(text,StringLiteral_12450,(MethodInfo *)0x0);
    if (bVar2) {
      if (*(int *)&(I2_Loc_SpecializationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this = I2_Loc_SpecializationManager__GetSpecializations
                         (text,(System_Collections_Generic_Dictionary_string__string__o *)0x0,
                          (MethodInfo *)0x0);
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
      comparer = System_StringComparer_TypeInfo->static_fields->s_ordinal;
      __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                  thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_string>_TypeInfo
                                     );
      System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
                (__this_00,(System_Collections_Generic_IEqualityComparer_TKey__o *)comparer,
                 (MethodInfo_1001A50 *)
                 Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
      if (__this == (System_Collections_Generic_Dictionary_string__string__o *)0x0)
      goto LAB_1806a33ff;
      System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_48,
                 (System_Collections_Generic_Dictionary_int__long__o *)__this,
                 (MethodInfo_F73A50 *)
                 Method_System_Collections_Generic_Dictionary<string,_string>_GetEnumerator__);
      uStack_70 = uStack_48;
      uStack_6c = uStack_44;
      iStack_68 = iStack_40;
      iStack_64 = iStack_3c;
      uStack_60 = uStack_38;
      uStack_5c = uStack_34;
      uStack_58 = uStack_30;
      uStack_54 = uStack_2c;
      uStack_50._0_4_ = (int32_t)uStack_28;
      uStack_50._4_4_ = uStack_28._4_4_;
      while( true ) {
        bVar2 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                          ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                           &uStack_70,
                           (MethodInfo_10E5DB0 *)
                           Method_System_Collections_Generic_Dictionary_Enumerator<string,_string>_MoveNext__
                          );
        if (!bVar2) break;
        key = (Il2CppObject *)CONCAT44(uStack_5c,uStack_60);
        pSVar3 = (System_String_o *)CONCAT44(uStack_54,uStack_58);
        if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar3 = I2_Loc_GoogleTranslation__RebuildTranslation_Plural
                           (pSVar3,dict,LanguageCodeTo,(MethodInfo *)0x0);
        if (__this_00 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)
        goto LAB_1806a3405;
        System_Collections_Generic_Dictionary<object,_object>__set_Item
                  ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,key,
                   (Il2CppObject *)pSVar3,
                   (MethodInfo_10124A0 *)
                   Method_System_Collections_Generic_Dictionary<string,_string>_set_Item__);
      }
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_70,
                          Method_System_Collections_Generic_Dictionary_Enumerator<string,_string>_Dispose__
                         );
      if (*(int *)&(I2_Loc_SpecializationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar3 = I2_Loc_SpecializationManager__SetSpecializedText
                         ((System_Collections_Generic_Dictionary_string__string__o *)__this_00,
                          (MethodInfo *)0x0);
    }
    else {
      if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar3 = I2_Loc_GoogleTranslation__RebuildTranslation_Plural
                         (text,dict,LanguageCodeTo,(MethodInfo *)0x0);
    }
    return pSVar3;
  }
LAB_1806a33ff:
  FUN_1802b5710();
LAB_1806a3405:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== I2.Loc.GoogleTranslation :: private static string RebuildTranslation_Plural(string text, Dictionary<string, TranslationQuery> dict, string LanguageCodeTo) { } | RVA 0x6A2D60 | VA 0x1806A2D60 | Ghidra 函数: I2.Loc.GoogleTranslation$$RebuildTranslation_Plural ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_GoogleTranslation__RebuildTranslation_Plural
          (System_String_o *text,
          System_Collections_Generic_Dictionary_string__TranslationQuery__o *dict,
          System_String_o *LanguageCodeTo,MethodInfo *method)

{
  code *pcVar1;
  bool forceTag;
  bool bVar2;
  int32_t iVar3;
  System_Text_StringBuilder_o *__this;
  System_String_o *pluralType;
  System_String_o *pSVar4;
  System_String_o *value;
  System_String_o *pSVar5;
  System_String_o *pSVar6;
  int pluralType_00;
  int32_t aiStack_58 [2];
  System_Enum_o SStack_50;
  int iStack_40;
  
  if (DAT_1834431d6 == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleLanguages_TypeInfo);
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12436);
    FUN_1802b54c0(&StringLiteral_18370);
    FUN_1802b54c0(&StringLiteral_12443);
    FUN_1802b54c0(&I2_Loc_ePluralType_TypeInfo);
    DAT_1834431d6 = '\x01';
  }
  pSVar6 = (System_String_o *)0x0;
  aiStack_58[0] = 0;
  if (text != (System_String_o *)0x0) {
    forceTag = System_String__Contains(text,StringLiteral_18370,(MethodInfo *)0x0);
    bVar2 = System_String__Contains(text,StringLiteral_12436,(MethodInfo *)0x0);
    if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_1834431cf == '\0') {
      FUN_1802b54c0(&StringLiteral_18363);
      FUN_1802b54c0(&StringLiteral_13115);
      DAT_1834431cf = '\x01';
    }
    iVar3 = System_String__IndexOf(text,StringLiteral_18363,4,(MethodInfo *)0x0);
    if (((iVar3 < 0) ||
        (iVar3 = System_String__IndexOf(text,StringLiteral_13115,iVar3,4,(MethodInfo *)0x0),
        iVar3 < 1)) || ((!forceTag && (!bVar2)))) {
      if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar6 = I2_Loc_GoogleTranslation__GetTranslation(text,LanguageCodeTo,dict,(MethodInfo *)0x0);
    }
    else {
      __this = (System_Text_StringBuilder_o *)
               thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
      System_Text_StringBuilder___ctor(__this,(MethodInfo *)0x0);
      pluralType_00 = 5;
      do {
        SStack_50.klass = (System_Enum_c *)I2_Loc_ePluralType_TypeInfo;
        SStack_50.monitor = (void *)0xffffffffffffffff;
        iStack_40 = pluralType_00;
        pluralType = System_Enum__ToString(&SStack_50,(MethodInfo *)0x0);
        if (*(int *)&(I2_Loc_GoogleLanguages_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = I2_Loc_GoogleLanguages__LanguageHasPluralType
                          (LanguageCodeTo,pluralType,(MethodInfo *)0x0);
        if (bVar2) {
          if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar4 = I2_Loc_GoogleTranslation__GetPluralText(text,pluralType,(MethodInfo *)0x0);
          if (*(int *)&(I2_Loc_GoogleLanguages_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          aiStack_58[0] =
               I2_Loc_GoogleLanguages__GetPluralTestNumber
                         (LanguageCodeTo,pluralType_00,(MethodInfo *)0x0);
          value = I2_Loc_GoogleTranslation__GetPluralParameter(pSVar4,forceTag,(MethodInfo *)0x0);
          bVar2 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
          if (!bVar2) {
            pSVar5 = System_Int32__ToString((int32_t)aiStack_58,(MethodInfo *)0x0);
            if (pSVar4 == (System_String_o *)0x0) goto LAB_1806a3105;
            pSVar4 = System_String__Replace(pSVar4,value,pSVar5,(MethodInfo *)0x0);
          }
          if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar4 = I2_Loc_GoogleTranslation__GetTranslation
                             (pSVar4,LanguageCodeTo,dict,(MethodInfo *)0x0);
          bVar2 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
          if (!bVar2) {
            pSVar5 = System_Int32__ToString((int32_t)aiStack_58,(MethodInfo *)0x0);
            if (pSVar4 == (System_String_o *)0x0) goto LAB_1806a3105;
            pSVar4 = System_String__Replace(pSVar4,pSVar5,value,(MethodInfo *)0x0);
          }
          if (pluralType_00 == 5) {
            pSVar6 = pSVar4;
            if (__this == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a3105;
          }
          else {
            bVar2 = System_String__Equals__ICF2(pSVar4,pSVar6,(MethodInfo *)0x0);
            if (bVar2) goto LAB_1806a3096;
            if (__this == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a3105;
            System_Text_StringBuilder__AppendFormat
                      (__this,StringLiteral_12443,(Il2CppObject *)pluralType,(MethodInfo *)0x0);
          }
          System_Text_StringBuilder__Append(__this,pSVar4,(MethodInfo *)0x0);
        }
LAB_1806a3096:
        pluralType_00 = pluralType_00 + -1;
      } while (-1 < pluralType_00);
      if (__this == (System_Text_StringBuilder_o *)0x0) goto LAB_1806a3105;
      pSVar6 = (System_String_o *)
               (*(__this->klass->vtable)._3_ToString.methodPtr)
                         (__this,(__this->klass->vtable)._3_ToString.method);
    }
    return pSVar6;
  }
LAB_1806a3105:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar6 = (System_String_o *)(*pcVar1)();
  return pSVar6;
}

/* ==================== I2.Loc.GoogleTranslation :: public static string UppercaseFirst(string s) { } | RVA 0x6A3AB0 | VA 0x1806A3AB0 | Ghidra 函数: I2.Loc.GoogleTranslation$$UppercaseFirst ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_GoogleTranslation__UppercaseFirst(System_String_o *s,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  uint16_t uVar3;
  System_String_o *pSVar4;
  System_Char_array *val;
  
  bVar2 = System_String__IsNullOrEmpty(s,(MethodInfo *)0x0);
  if (bVar2) {
    return **(System_String_o ***)(_DAT_183458110 + 0xb8);
  }
  if (s != (System_String_o *)0x0) {
    pSVar4 = System_String__ToLower(s,(MethodInfo *)0x0);
    if (pSVar4 != (System_String_o *)0x0) {
      val = System_String__ToCharArray(pSVar4,(MethodInfo *)0x0);
      if (val != (System_Char_array *)0x0) {
        if (*(int *)&val->max_length != 0) {
          uVar3 = val->m_Items[0];
          if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
            il2cpp_runtime_class_init();
          }
          uVar3 = System_Char__ToUpper(uVar3,(MethodInfo *)0x0);
          if (*(int *)&val->max_length != 0) {
            val->m_Items[0] = uVar3;
            pSVar4 = System_String__CreateString((System_String_o *)0x0,val,(MethodInfo *)0x0);
            return pSVar4;
          }
        }
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        pSVar4 = (System_String_o *)(*pcVar1)();
        return pSVar4;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}

/* ==================== I2.Loc.GoogleTranslation :: public static string TitleCase(string s) { } | RVA 0x6A3420 | VA 0x1806A3420 | Ghidra 函数: I2.Loc.GoogleTranslation$$TitleCase ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_GoogleTranslation__TitleCase(System_String_o *s,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Globalization_CultureInfo_o *pSVar3;
  System_Globalization_TextInfo_o *__this;
  System_String_o *pSVar4;
  
  if (DAT_1834431d7 == '\0') {
    FUN_1802b54c0(&System_Globalization_CultureInfo_TypeInfo);
    DAT_1834431d7 = '\x01';
  }
  bVar2 = System_String__IsNullOrEmpty(s,(MethodInfo *)0x0);
  if (!bVar2) {
    if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar3 = System_Globalization_CultureInfo__get_CurrentCulture((MethodInfo *)0x0);
    if (pSVar3 != (System_Globalization_CultureInfo_o *)0x0) {
      __this = (System_Globalization_TextInfo_o *)
               (*(pSVar3->klass->vtable)._10_get_TextInfo.methodPtr)
                         (pSVar3,(pSVar3->klass->vtable)._10_get_TextInfo.method);
      if (__this != (System_Globalization_TextInfo_o *)0x0) {
        pSVar4 = System_Globalization_TextInfo__ToTitleCase(__this,s,(MethodInfo *)0x0);
        return pSVar4;
      }
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar1)();
    return pSVar4;
  }
  return **(System_String_o ***)(_DAT_183458110 + 0xb8);
}

/* ==================== I2.Loc.GoogleTranslation :: private static void .cctor() { } | RVA 0x6A3BB0 | VA 0x1806A3BB0 | Ghidra 函数: I2.Loc.GoogleTranslation$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_GoogleTranslation___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_UnityWebRequest__o *__this;
  System_Collections_Generic_List_TranslationJob__o *__this_00;
  uint uVar4;
  
  if (DAT_1834431d8 == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TranslationJob>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UnityWebRequest>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<TranslationJob>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<UnityWebRequest>_TypeInfo);
    DAT_1834431d8 = '\x01';
  }
  __this = (System_Collections_Generic_List_UnityWebRequest__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<UnityWebRequest>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<UnityWebRequest>__ctor__);
  I2_Loc_GoogleTranslation_TypeInfo->static_fields->mCurrentTranslations = __this;
  thunk_FUN_180331db0(I2_Loc_GoogleTranslation_TypeInfo->static_fields,__this);
  __this_00 = (System_Collections_Generic_List_TranslationJob__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<TranslationJob>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<TranslationJob>__ctor__);
  I2_Loc_GoogleTranslation_TypeInfo->static_fields->mTranslationJobs = __this_00;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&I2_Loc_GoogleTranslation_TypeInfo->static_fields->mTranslationJobs >>
                  0xc);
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

/* ==================== GoogleTranslation.fnOnTranslated :: public void .ctor(object object, IntPtr method) { } | RVA 0x6BBE50 | VA 0x1806BBE50 | Ghidra 函数: Sirenix.Utilities.WeakValueSetter$$.ctor__ICF16 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Sirenix_Utilities_WeakValueSetter___ctor__ICF16
               (Sirenix_Utilities_WeakValueSetter_o *__this,Il2CppObject *object,intptr_t method,
               MethodInfo *__method)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  
  (__this->fields).super.super.method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).super.super.method = method;
  (__this->fields).super.super.m_target = object;
  thunk_FUN_180331db0(&(__this->fields).super.super.m_target);
  cVar1 = *(char *)(method + 0x52);
  (__this->fields).super.super.method_code = (intptr_t)__this;
  cVar3 = FUN_1802b4820(method);
  if (cVar3 == '\0') {
    if (cVar1 == '\x01') {
      puVar4 = &DAT_180003040;
      goto LAB_1806bbec9;
    }
    if (object == (Il2CppObject *)0x0) {
      uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\x02') {
    puVar4 = &UNK_180003130;
    goto LAB_1806bbec9;
  }
  (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
  puVar4 = (undefined *)(__this->fields).super.super.method_ptr;
LAB_1806bbec9:
  (__this->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (__this->fields).super.super.extra_arg = (intptr_t)&DAT_180002eb0;
  return;
}

/* ==================== GoogleTranslation.fnOnTranslated :: public virtual void Invoke(string Translation, string Error) { } | RVA 0x3A8230 | VA 0x1803A8230 | Ghidra 函数: System.EventHandler$$Invoke__ICF222 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_EventHandler__Invoke__ICF222
               (System_EventHandler_o *__this,Il2CppObject *sender,System_EventArgs_o *e,
               MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001803a823c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(__this->fields).super.super.invoke_impl)
            ((__this->fields).super.super.method_code,sender,e,(__this->fields).super.super.method);
  return;
}

/* ==================== GoogleTranslation.fnOnTranslated :: public virtual IAsyncResult BeginInvoke(string Translation, string Error, AsyncCallback callback, object object) { } | RVA 0x3A92B0 | VA 0x1803A92B0 | Ghidra 函数: Microsoft.Xbox.Gdk.OnErrorHandler$$BeginInvoke__ICF25 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
Microsoft_Xbox_Gdk_OnErrorHandler__BeginInvoke__ICF25
          (Microsoft_Xbox_Gdk_OnErrorHandler_o *__this,Il2CppObject *sender,
          Microsoft_Xbox_ErrorEventArgs_o *e,System_AsyncCallback_o *callback,Il2CppObject *object,
          MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  Il2CppObject *pIStack_28;
  Microsoft_Xbox_ErrorEventArgs_o *pMStack_20;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  pIStack_28 = sender;
  pMStack_20 = e;
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&pIStack_28,callback,object);
  return pSVar1;
}

/* ==================== GoogleTranslation.fnOnTranslated :: public virtual void EndInvoke(IAsyncResult result) { } | RVA 0x3A9020 | VA 0x1803A9020 | Ghidra 函数: System.Action$$EndInvoke__ICF235 ==================== */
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

/* ==================== GoogleTranslation.fnOnTranslationReady :: public void .ctor(object object, IntPtr method) { } | RVA 0x3A92F0 | VA 0x1803A92F0 | Ghidra 函数: System.EventHandler$$.ctor__ICF34 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_EventHandler___ctor__ICF34
               (System_EventHandler_o *__this,Il2CppObject *object,intptr_t method,
               MethodInfo *__method)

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
    if (cVar3 == '\x01') {
      if ((__this->fields).super.super.method_is_virtual == false) {
        puVar5 = &DAT_180003040;
      }
      else {
        cVar3 = thunk_FUN_1802c0b60(method);
        if (cVar3 == '\0') {
          cVar3 = FUN_1802b5680(method);
          puVar5 = &DAT_180003150;
          if (cVar3 != '\0') {
            puVar5 = &DAT_180003070;
          }
        }
        else {
          cVar3 = FUN_1802b5680(method);
          puVar5 = &DAT_180002f30;
          if (cVar3 == '\0') {
            puVar5 = &DAT_180002ff0;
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
  else if (cVar3 == '\x02') {
    (__this->fields).super.super.invoke_impl = (intptr_t)&UNK_180003130;
  }
  else {
    (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
    (__this->fields).super.super.invoke_impl = (__this->fields).super.super.method_ptr;
  }
  (__this->fields).super.super.extra_arg = (intptr_t)&DAT_180002eb0;
  return;
}

/* ==================== GoogleTranslation.<>c__DisplayClass2_0 :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GoogleTranslation.<>c__DisplayClass2_0 :: internal void <Translate>b__0(Dictionary<string, TranslationQuery> results, string error) { } | RVA 0x6BB550 | VA 0x1806BB550 | Ghidra 函数: I2.Loc.GoogleTranslation.<>c__DisplayClass2_0$$<Translate>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_GoogleTranslation_<>c__DisplayClass2_0__<Translate>b__0
               (I2_Loc_GoogleTranslation___c__DisplayClass2_0_o *__this,
               System_Collections_Generic_Dictionary_string__TranslationQuery__o *results,
               System_String_o *error,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__TranslationQuery__o *dict;
  System_String_o *LanguageCodeTo;
  I2_Loc_GoogleTranslation_fnOnTranslated_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  System_String_o *pSVar5;
  
  if (DAT_1834431d9 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_get_Count__
                 );
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    DAT_1834431d9 = '\x01';
  }
  bVar3 = System_String__IsNullOrEmpty(error,(MethodInfo *)0x0);
  if (bVar3) {
    if (results == (System_Collections_Generic_Dictionary_string__TranslationQuery__o *)0x0)
    goto LAB_1806bb653;
    iVar4 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)results,
                       (MethodInfo_F709C0 *)
                       Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_get_Count__
                      );
    if (iVar4 != 0) {
      pSVar5 = (__this->fields).text;
      dict = (__this->fields).queries;
      LanguageCodeTo = (__this->fields).LanguageCodeTo;
      if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar5 = I2_Loc_GoogleTranslation__RebuildTranslation
                         (pSVar5,dict,LanguageCodeTo,(MethodInfo *)0x0);
      pIVar1 = (__this->fields).OnTranslationReady;
      if (pIVar1 != (I2_Loc_GoogleTranslation_fnOnTranslated_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806bb624. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(pIVar1->fields).super.super.invoke_impl)
                  ((pIVar1->fields).super.super.method_code,pSVar5,0,
                   (pIVar1->fields).super.super.method);
        return;
      }
      goto LAB_1806bb653;
    }
  }
  pIVar1 = (__this->fields).OnTranslationReady;
  if (pIVar1 != (I2_Loc_GoogleTranslation_fnOnTranslated_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806bb650. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pIVar1->fields).super.super.invoke_impl)
              ((pIVar1->fields).super.super.method_code,0,error,(pIVar1->fields).super.super.method)
    ;
    return;
  }
LAB_1806bb653:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GoogleTranslation.<WaitForTranslations>d__11 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GoogleTranslation.<WaitForTranslations>d__11 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GoogleTranslation.<WaitForTranslations>d__11 :: private bool MoveNext() { } | RVA 0x6BB9F0 | VA 0x1806BB9F0 | Ghidra 函数: I2.Loc.GoogleTranslation.<WaitForTranslations>d__11$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_GoogleTranslation_<WaitForTranslations>d__11__MoveNext
               (I2_Loc_GoogleTranslation__WaitForTranslations_d__11_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TranslationJob__o *pSVar1;
  Il2CppObject *item;
  code *pcVar2;
  undefined uVar3;
  int iVar4;
  System_Object_array *pSVar5;
  uint uVar6;
  Il2CppObject **ppIVar7;
  
  if (DAT_1834431da == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TranslationJob>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TranslationJob>_ToArray__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TranslationJob>_get_Count__);
    DAT_1834431da = '\x01';
  }
  iVar4 = (__this->fields).__1__state;
  if ((iVar4 != 0) && (iVar4 != 1)) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = I2_Loc_GoogleTranslation_TypeInfo->static_fields->mTranslationJobs;
  if (pSVar1 != (System_Collections_Generic_List_TranslationJob__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      return false;
    }
    if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = I2_Loc_GoogleTranslation_TypeInfo->static_fields->mTranslationJobs;
    if (pSVar1 != (System_Collections_Generic_List_TranslationJob__o *)0x0) {
      pSVar5 = System_Collections_Generic_List<object>__ToArray
                         ((System_Collections_Generic_List_object__o *)pSVar1,
                          (MethodInfo_1350FE0 *)
                          Method_System_Collections_Generic_List<TranslationJob>_ToArray__);
      uVar6 = 0;
      if (pSVar5 != (System_Object_array *)0x0) {
        ppIVar7 = pSVar5->m_Items;
        do {
          if (*(int *)&pSVar5->max_length <= (int)uVar6) {
            (__this->fields).__2__current = (Il2CppObject *)0x0;
            thunk_FUN_180331db0(&(__this->fields).__2__current,0);
            (__this->fields).__1__state = 1;
            return true;
          }
          if (*(uint *)&pSVar5->max_length <= uVar6) {
            FUN_1802b5700();
            pcVar2 = (code *)swi(3);
            uVar3 = (*pcVar2)();
            return (bool)uVar3;
          }
          item = *ppIVar7;
          if (item == (Il2CppObject *)0x0) break;
          iVar4 = (*item->klass->vtable[5].methodPtr)(item);
          if (iVar4 != 0) {
            if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(I2_Loc_GoogleTranslation_TypeInfo);
            }
            pSVar1 = I2_Loc_GoogleTranslation_TypeInfo->static_fields->mTranslationJobs;
            if (pSVar1 == (System_Collections_Generic_List_TranslationJob__o *)0x0) break;
            System_Collections_Generic_List<object>__Remove
                      ((System_Collections_Generic_List_object__o *)pSVar1,item,
                       (MethodInfo_13D6E10 *)
                       Method_System_Collections_Generic_List<TranslationJob>_Remove__);
          }
          uVar6 = uVar6 + 1;
          ppIVar7 = ppIVar7 + 1;
        } while( true );
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== GoogleTranslation.<WaitForTranslations>d__11 :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== GoogleTranslation.<WaitForTranslations>d__11 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6BBBC0 | VA 0x1806BBBC0 | Ghidra 函数: I2.Loc.GoogleTranslation.<WaitForTranslations>d__11$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_GoogleTranslation_<WaitForTranslations>d__11__System_Collections_IEnumerator_Reset
               (I2_Loc_GoogleTranslation__WaitForTranslations_d__11_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_I2_Loc_GoogleTranslation_<WaitForTranslations>d__11_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
