/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.TranslationJob_WEB :: public void .ctor(Dictionary<string, TranslationQuery> requests, GoogleTranslation.fnOnTranslationReady OnTranslationReady) { } | RVA 0x6BAA20 | VA 0x1806BAA20 | Ghidra 函数: I2.Loc.TranslationJob_WEB$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_TranslationJob_WEB___ctor
               (I2_Loc_TranslationJob_WEB_o *__this,
               System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests,
               I2_Loc_GoogleTranslation_fnOnTranslationReady_o *OnTranslationReady,
               MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._requests = requests;
  thunk_FUN_180331db0(&(__this->fields)._requests,requests);
  (__this->fields)._OnTranslationReady = OnTranslationReady;
  thunk_FUN_180331db0(&(__this->fields)._OnTranslationReady);
  I2_Loc_TranslationJob_WEB__FindAllQueries(__this,(MethodInfo *)0x0);
  I2_Loc_TranslationJob_WEB__ExecuteNextBatch(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.TranslationJob_WEB :: private void FindAllQueries() { } | RVA 0x6B9F30 | VA 0x1806B9F30 | Ghidra 函数: I2.Loc.TranslationJob_WEB$$FindAllQueries ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_TranslationJob_WEB__FindAllQueries
               (I2_Loc_TranslationJob_WEB_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  code *pcVar1;
  Il2CppObject *item1;
  System_String_o *str0;
  longlong lVar2;
  bool bVar3;
  System_Collections_Generic_List_KeyValuePair_string__string___o *pSVar4;
  System_String_o *item2;
  System_Comparison_KeyValuePair_string__string___o *comparison;
  uint uVar5;
  undefined auStack_f8 [8];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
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
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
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
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1834431e4 == '\0') {
    FUN_1802b54c0(&System_Comparison<KeyValuePair<string,_string>>_TypeInfo);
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
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_string>__ctor__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<string,_TranslationQuery>_get_Value__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyValuePair<string,_string>>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyValuePair<string,_string>>_Sort__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyValuePair<string,_string>>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<KeyValuePair<string,_string>>_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_TranslationJob_WEB_<>c_<FindAllQueries>b__8_0__);
    FUN_1802b54c0(&I2_Loc_TranslationJob_WEB_<>c_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14875);
    DAT_1834431e4 = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_KeyValuePair_string__string___o *)
           thunk_FUN_1802f0450(
                              System_Collections_Generic_List<KeyValuePair<string,_string>>_TypeInfo
                              );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<KeyValuePair<string,_string>>__ctor__);
  (__this->fields).mQueries = pSVar4;
  thunk_FUN_180331db0(&(__this->fields).mQueries,pSVar4);
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(__this->fields)._requests;
  if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    System_Collections_Generic_Dictionary<object,_TranslationQuery>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&iStack_e8,
               __this_00,
               (MethodInfo_10139B0 *)
               Method_System_Collections_Generic_Dictionary<string,_TranslationQuery>_GetEnumerator__
              );
    iStack_98 = iStack_e8;
    uStack_94 = uStack_e4;
    iStack_90 = iStack_e0;
    iStack_8c = iStack_dc;
    iStack_88 = iStack_d8;
    uStack_84 = uStack_d4;
    iStack_80 = iStack_d0;
    iStack_7c = iStack_cc;
    iStack_78 = iStack_c8;
    uStack_74 = uStack_c4;
    iStack_70 = iStack_c0;
    iStack_6c = iStack_bc;
    uStack_68 = uStack_b8;
    uStack_64 = uStack_b4;
    uStack_60 = uStack_b0;
    uStack_5c = uStack_ac;
    uStack_58 = uStack_a8;
    uStack_54 = uStack_a4;
    uStack_50 = uStack_a0;
    uStack_4c = uStack_9c;
    while( true ) {
      bVar3 = System_Collections_Generic_Dictionary_Enumerator<object,_TranslationQuery>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         &iStack_98,
                         (MethodInfo_10E6500 *)
                         Method_System_Collections_Generic_Dictionary_Enumerator<string,_TranslationQuery>_MoveNext__
                        );
      if (!bVar3) break;
      iStack_e8 = iStack_88;
      uStack_e4 = uStack_84;
      iStack_e0 = iStack_80;
      iStack_dc = iStack_7c;
      iStack_d8 = iStack_78;
      uStack_d4 = uStack_74;
      iStack_d0 = iStack_70;
      iStack_cc = iStack_6c;
      lVar2 = CONCAT44(uStack_64,uStack_68);
      uVar5 = 0;
      if (lVar2 == 0) goto LAB_1806ba2aa;
      str0 = (System_String_o *)CONCAT44(iStack_6c,iStack_70);
      item1 = (Il2CppObject *)CONCAT44(iStack_7c,iStack_80);
      for (; (int)uVar5 < (int)*(uint *)(lVar2 + 0x18); uVar5 = uVar5 + 1) {
        if (*(uint *)(lVar2 + 0x18) <= uVar5) goto LAB_1806ba29f;
        pSVar4 = (__this->fields).mQueries;
        item2 = System_String__Concat
                          (str0,StringLiteral_14875,
                           *(System_String_o **)(lVar2 + 0x20 + (longlong)(int)uVar5 * 8),
                           (MethodInfo *)0x0);
        _auStack_f8 = (System_ValueTuple_object__object__Fields)ZEXT816(0);
        System_ValueTuple<object,_object>___ctor__ICF18
                  ((System_ValueTuple_object__object__o *)auStack_f8,item1,(Il2CppObject *)item2,
                   (MethodInfo_63B130 *)
                   Method_System_Collections_Generic_KeyValuePair<string,_string>__ctor__);
        if (pSVar4 == (System_Collections_Generic_List_KeyValuePair_string__string___o *)0x0)
        goto LAB_1806ba2a5;
        uStack_38 = auStack_f8._0_4_;
        uStack_34 = auStack_f8._4_4_;
        uStack_30 = uStack_f0;
        uStack_2c = uStack_ec;
        FUN_180003540(pSVar4,&uStack_38,
                      Method_System_Collections_Generic_List<KeyValuePair<string,_string>>_Add__);
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)&iStack_98,
                        Method_System_Collections_Generic_Dictionary_Enumerator<string,_TranslationQuery>_Dispose__
                       );
    pSVar4 = (__this->fields).mQueries;
    if (*(int *)&(I2_Loc_TranslationJob_WEB_<>c_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    comparison = I2_Loc_TranslationJob_WEB_<>c_TypeInfo->static_fields->__9__8_0;
    if (comparison == (System_Comparison_KeyValuePair_string__string___o *)0x0) {
      if (*(int *)&(I2_Loc_TranslationJob_WEB_<>c_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      comparison = (System_Comparison_KeyValuePair_string__string___o *)
                   thunk_FUN_1802f0450(System_Comparison<KeyValuePair<string,_string>>_TypeInfo);
      System_Comparison<Guid>___ctor();
      I2_Loc_TranslationJob_WEB_<>c_TypeInfo->static_fields->__9__8_0 = comparison;
      thunk_FUN_180331db0(&I2_Loc_TranslationJob_WEB_<>c_TypeInfo->static_fields->__9__8_0,
                          comparison);
    }
    if (pSVar4 != (System_Collections_Generic_List_KeyValuePair_string__string___o *)0x0) {
      System_Collections_Generic_List<Substring>__Sort
                ((System_Collections_Generic_List_T__o *)pSVar4,(System_Comparison_T__o *)comparison
                 ,(MethodInfo_135BF50 *)
                  Method_System_Collections_Generic_List<KeyValuePair<string,_string>>_Sort__);
      return;
    }
  }
  FUN_1802b5710();
LAB_1806ba29f:
  FUN_1802b5700();
LAB_1806ba2a5:
  FUN_1802b5710();
LAB_1806ba2aa:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.TranslationJob_WEB :: private void ExecuteNextBatch() { } | RVA 0x6B9BA0 | VA 0x1806B9BA0 | Ghidra 函数: I2.Loc.TranslationJob_WEB$$ExecuteNextBatch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_TranslationJob_WEB__ExecuteNextBatch
               (I2_Loc_TranslationJob_WEB_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_KeyValuePair_string__string___o *pSVar1;
  System_Collections_Generic_List_Guid__o *pSVar2;
  System_String_o *pSVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  System_Collections_Generic_List_string__o *pSVar7;
  System_Text_StringBuilder_o *__this_00;
  System_String_array *pSVar8;
  System_String_o *pSVar9;
  System_String_o *pSVar10;
  UnityEngine_Networking_UnityWebRequest_o *pUVar11;
  int index;
  undefined auStack_28 [16];
  System_String_o *pSStack_18;
  
  if (DAT_1834431e5 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_string>_get_Key__);
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_string>_get_Value__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<KeyValuePair<string,_string>>_RemoveRange__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyValuePair<string,_string>>_get_Count__)
    ;
    FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyValuePair<string,_string>>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    FUN_1802b54c0(&System_Uri_TypeInfo);
    FUN_1802b54c0(&StringLiteral_18671);
    FUN_1802b54c0(&StringLiteral_14006);
    DAT_1834431e5 = '\x01';
  }
  pSVar1 = (__this->fields).mQueries;
  if (pSVar1 != (System_Collections_Generic_List_KeyValuePair_string__string___o *)0x0) {
    if ((pSVar1->fields)._size == 0) {
      (__this->fields).super.super.mJobState = 1;
      return;
    }
    pSVar7 = (System_Collections_Generic_List_string__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)pSVar7,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
    (__this->fields).mCurrentBatch_Text = pSVar7;
    thunk_FUN_180331db0(&(__this->fields).mCurrentBatch_Text);
    pSVar10 = (System_String_o *)0x0;
    __this_00 = (System_Text_StringBuilder_o *)
                thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
    System_Text_StringBuilder___ctor(__this_00,(MethodInfo *)0x0);
    index = 0;
    pSVar1 = (__this->fields).mQueries;
    while (pSVar1 != (System_Collections_Generic_List_KeyValuePair_string__string___o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
LAB_1806b9dca:
        pSVar1 = (__this->fields).mQueries;
        if (((pSVar1 == (System_Collections_Generic_List_KeyValuePair_string__string___o *)0x0) ||
            (System_Collections_Generic_List<object>__RemoveRange
                       ((System_Collections_Generic_List_object__o *)pSVar1,0,index,
                        (MethodInfo_134F110 *)
                        Method_System_Collections_Generic_List<KeyValuePair<string,_string>>_RemoveRange__
                       ), pSVar10 == (System_String_o *)0x0)) ||
           (pSVar8 = System_String__Split(pSVar10,0x3a,0,(MethodInfo *)0x0),
           pSVar8 == (System_String_array *)0x0)) break;
        if (*(int *)&pSVar8->max_length != 0) {
          (__this->fields).mCurrentBatch_FromLanguageCode = pSVar8->m_Items[0];
          thunk_FUN_180331db0(&(__this->fields).mCurrentBatch_FromLanguageCode);
          if (1 < *(uint *)&pSVar8->max_length) {
            (__this->fields).mCurrentBatch_ToLanguageCode = pSVar8->m_Items[1];
            thunk_FUN_180331db0(&(__this->fields).mCurrentBatch_ToLanguageCode);
            pSVar10 = (__this->fields).mCurrentBatch_FromLanguageCode;
            pSVar3 = (__this->fields).mCurrentBatch_ToLanguageCode;
            if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
              pSVar9 = (System_String_o *)
                       (*(__this_00->klass->vtable)._3_ToString.methodPtr)(__this_00);
              if (*(int *)&(System_Uri_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pSVar9 = System_Uri__EscapeUriString(pSVar9,(MethodInfo *)0x0);
              pSVar10 = System_String__Format
                                  (StringLiteral_14006,(Il2CppObject *)pSVar10,
                                   (Il2CppObject *)pSVar3,(Il2CppObject *)pSVar9,(MethodInfo *)0x0);
              if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              UnityEngine_Debug__Log((Il2CppObject *)pSVar10,(MethodInfo *)0x0);
              pUVar11 = UnityEngine_Networking_UnityWebRequest__Get(pSVar10,(MethodInfo *)0x0);
              (__this->fields).super.www = pUVar11;
              thunk_FUN_180331db0(&(__this->fields).super.www);
              I2_Loc_I2Utils__SendWebRequest((__this->fields).super.www,(MethodInfo *)0x0);
              return;
            }
            break;
          }
        }
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pSVar2 = (System_Collections_Generic_List_Guid__o *)(__this->fields).mQueries;
      if (pSVar2 == (System_Collections_Generic_List_Guid__o *)0x0) break;
      System_Collections_Generic_List<Guid>__get_Item
                ((System_Guid_o *)&pSStack_18,pSVar2,index,
                 (MethodInfo_1351840 *)
                 Method_System_Collections_Generic_List<KeyValuePair<string,_string>>_get_Item__);
      pSVar2 = (System_Collections_Generic_List_Guid__o *)(__this->fields).mQueries;
      if (pSVar2 == (System_Collections_Generic_List_Guid__o *)0x0) break;
      System_Collections_Generic_List<Guid>__get_Item
                ((System_Guid_o *)auStack_28,pSVar2,index,
                 (MethodInfo_1351840 *)
                 Method_System_Collections_Generic_List<KeyValuePair<string,_string>>_get_Item__);
      pSVar3 = (System_String_o *)auStack_28._8_8_;
      if ((pSVar10 == (System_String_o *)0x0) ||
         (bVar5 = System_String__Equals__ICF2
                            ((System_String_o *)auStack_28._8_8_,pSVar10,(MethodInfo *)0x0), bVar5))
      {
        if (__this_00 == (System_Text_StringBuilder_o *)0x0) break;
        if (index != 0) {
          System_Text_StringBuilder__Append(__this_00,StringLiteral_18671,(MethodInfo *)0x0);
        }
        pSVar10 = pSStack_18;
        System_Text_StringBuilder__Append(__this_00,pSStack_18,(MethodInfo *)0x0);
        pSVar7 = (__this->fields).mCurrentBatch_Text;
        if (pSVar7 == (System_Collections_Generic_List_string__o *)0x0) break;
        FUN_180001f30(pSVar7,pSVar10,Method_System_Collections_Generic_List<string>_Add__);
        pSVar10 = pSVar3;
      }
      else if (__this_00 == (System_Text_StringBuilder_o *)0x0) break;
      iVar6 = System_Text_StringBuilder__get_Length__ICF2(__this_00,(MethodInfo *)0x0);
      if (200 < iVar6) goto LAB_1806b9dca;
      index = index + 1;
      pSVar1 = (__this->fields).mQueries;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== I2.Loc.TranslationJob_WEB :: public override TranslationJob.eJobState GetState() { } | RVA 0x6BA2C0 | VA 0x1806BA2C0 | Ghidra 函数: I2.Loc.TranslationJob_WEB$$GetState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t I2_Loc_TranslationJob_WEB__GetState(I2_Loc_TranslationJob_WEB_o *__this,MethodInfo *method)

{
  UnityEngine_GUISkin_o *__this_00;
  UnityEngine_Networking_UnityWebRequest_o *pUVar1;
  I2_Loc_GoogleTranslation_fnOnTranslationReady_o *pIVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  PartSys_o *__this_01;
  longlong extraout_RAX;
  System_String_o *value;
  System_Text_Encoding_o *pSVar6;
  System_String_o *pSVar7;
  MethodInfo *in_R8;
  
  if ((__this->fields).super.www == (UnityEngine_Networking_UnityWebRequest_o *)0x0)
  goto LAB_1806ba44b;
  bVar4 = UnityEngine_Networking_UnityWebRequest__get_isDone
                    ((__this->fields).super.www,(MethodInfo *)0x0);
  if (!bVar4) goto LAB_1806ba44b;
  __this_00 = (UnityEngine_GUISkin_o *)(__this->fields).super.www;
  if (__this_00 == (UnityEngine_GUISkin_o *)0x0) goto LAB_1806ba46f;
  __this_01 = (PartSys_o *)UnityEngine_GUISkin__get_font__ICF11(__this_00,(MethodInfo *)0x0);
  if (__this_01 == (PartSys_o *)0x0) goto LAB_1806ba46f;
  PartSys__Run__ICF8(__this_01,(UnityEngine_Vector2_o)0x0,in_R8);
  pUVar1 = (__this->fields).super.www;
  if (pUVar1 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_1806ba46f;
  value = UnityEngine_Networking_UnityWebRequest__get_error(pUVar1,(MethodInfo *)0x0);
  if (DAT_1834431e6 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17735);
    DAT_1834431e6 = '\x01';
  }
  bVar4 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
  if (bVar4) {
    pSVar6 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
    if ((extraout_RAX == 0) || (pSVar6 == (System_Text_Encoding_o *)0x0)) goto LAB_1806ba46f;
    pSVar7 = (System_String_o *)
             (*(pSVar6->klass->vtable)._35_GetString.methodPtr)
                       (pSVar6,extraout_RAX,0,(ulonglong)*(uint *)(extraout_RAX + 0x18),
                        (pSVar6->klass->vtable)._35_GetString.method);
    pSVar7 = I2_Loc_TranslationJob_WEB__ParseTranslationResult
                       (__this,pSVar7,StringLiteral_17735,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
    bVar4 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
    if (!bVar4) goto LAB_1806ba411;
    if ((__this->fields)._OnTranslationReady !=
        (I2_Loc_GoogleTranslation_fnOnTranslationReady_o *)0x0) {
      pIVar2 = (__this->fields)._OnTranslationReady;
      (*(code *)(pIVar2->fields).super.super.invoke_impl)
                ((pIVar2->fields).super.super.method_code,(__this->fields)._requests,0,
                 (pIVar2->fields).super.super.method);
    }
  }
  else {
LAB_1806ba411:
    (__this->fields).super.super.mJobState = 2;
    (__this->fields).mErrorMessage = value;
    thunk_FUN_180331db0(&(__this->fields).mErrorMessage);
  }
  pUVar1 = (__this->fields).super.www;
  if (pUVar1 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
LAB_1806ba46f:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    iVar5 = (*pcVar3)();
    return iVar5;
  }
  UnityEngine_Networking_UnityWebRequest__Dispose(pUVar1,(MethodInfo *)0x0);
  (__this->fields).super.www = (UnityEngine_Networking_UnityWebRequest_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).super.www);
LAB_1806ba44b:
  if ((__this->fields).super.www == (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
    I2_Loc_TranslationJob_WEB__ExecuteNextBatch(__this,(MethodInfo *)0x0);
  }
  return (__this->fields).super.super.mJobState;
}

/* ==================== I2.Loc.TranslationJob_WEB :: public void ProcessResult(byte[] bytes, string errorMsg) { } | RVA 0x6BA8E0 | VA 0x1806BA8E0 | Ghidra 函数: I2.Loc.TranslationJob_WEB$$ProcessResult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_TranslationJob_WEB__ProcessResult
               (I2_Loc_TranslationJob_WEB_o *__this,System_Byte_array *bytes,
               System_String_o *errorMsg,MethodInfo *method)

{
  I2_Loc_GoogleTranslation_fnOnTranslationReady_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  System_Text_Encoding_o *pSVar4;
  System_String_o *pSVar5;
  
  if (DAT_1834431e6 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17735);
    DAT_1834431e6 = '\x01';
  }
  bVar3 = System_String__IsNullOrEmpty(errorMsg,(MethodInfo *)0x0);
  if (bVar3) {
    pSVar4 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
    if ((bytes == (System_Byte_array *)0x0) || (pSVar4 == (System_Text_Encoding_o *)0x0)) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    pSVar5 = (System_String_o *)
             (*(pSVar4->klass->vtable)._35_GetString.methodPtr)
                       (pSVar4,bytes,0,(ulonglong)*(uint *)&bytes->max_length,
                        (pSVar4->klass->vtable)._35_GetString.method);
    pSVar5 = I2_Loc_TranslationJob_WEB__ParseTranslationResult
                       (__this,pSVar5,StringLiteral_17735,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
    bVar3 = System_String__IsNullOrEmpty(errorMsg,(MethodInfo *)0x0);
    if (bVar3) {
      if ((__this->fields)._OnTranslationReady ==
          (I2_Loc_GoogleTranslation_fnOnTranslationReady_o *)0x0) {
        return;
      }
      pIVar1 = (__this->fields)._OnTranslationReady;
                    /* WARNING: Could not recover jumptable at 0x0001806ba9e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(pIVar1->fields).super.super.invoke_impl)
                ((pIVar1->fields).super.super.method_code,(__this->fields)._requests,0,
                 (pIVar1->fields).super.super.method);
      return;
    }
  }
  (__this->fields).super.super.mJobState = 2;
  (__this->fields).mErrorMessage = errorMsg;
  thunk_FUN_180331db0(&(__this->fields).mErrorMessage,errorMsg);
  return;
}

/* ==================== I2.Loc.TranslationJob_WEB :: private string ParseTranslationResult(string html, string OriginalText) { } | RVA 0x6BA480 | VA 0x1806BA480 | Ghidra 函数: I2.Loc.TranslationJob_WEB$$ParseTranslationResult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_TranslationJob_WEB__ParseTranslationResult
          (I2_Loc_TranslationJob_WEB_o *__this,System_String_o *html,System_String_o *OriginalText,
          MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  System_Text_RegularExpressions_MatchEvaluator_o *pSVar5;
  System_String_o *pSVar6;
  int startIndex;
  
  if (DAT_1834431e7 == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&System_Text_RegularExpressions_MatchEvaluator_TypeInfo);
    FUN_1802b54c0(&System_Text_RegularExpressions_Regex_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_TranslationJob_WEB_<>c_<ParseTranslationResult>b__12_0__);
    FUN_1802b54c0(&Method_I2_Loc_TranslationJob_WEB_<>c_<ParseTranslationResult>b__12_1__);
    FUN_1802b54c0(&I2_Loc_TranslationJob_WEB_<>c_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2995);
    FUN_1802b54c0(&StringLiteral_12674);
    FUN_1802b54c0(&StringLiteral_9061);
    FUN_1802b54c0(&StringLiteral_7654);
    FUN_1802b54c0(&StringLiteral_16037);
    FUN_1802b54c0(&StringLiteral_14617);
    DAT_1834431e7 = '\x01';
  }
  if (html != (System_String_o *)0x0) {
    iVar3 = System_String__IndexOf(html,StringLiteral_14617,4,(MethodInfo *)0x0);
    if (StringLiteral_14617 != (System_String_o *)0x0) {
      startIndex = (StringLiteral_14617->fields)._stringLength + iVar3;
      iVar3 = System_String__IndexOf(html,StringLiteral_9061,startIndex,4,(MethodInfo *)0x0);
      pSVar4 = System_String__Substring(html,startIndex,iVar3 - startIndex,(MethodInfo *)0x0);
      if (*(int *)&(I2_Loc_TranslationJob_WEB_<>c_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar6 = StringLiteral_12674;
      pSVar5 = I2_Loc_TranslationJob_WEB_<>c_TypeInfo->static_fields->__9__12_0;
      if (pSVar5 == (System_Text_RegularExpressions_MatchEvaluator_o *)0x0) {
        if (*(int *)&(I2_Loc_TranslationJob_WEB_<>c_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar5 = (System_Text_RegularExpressions_MatchEvaluator_o *)
                 thunk_FUN_1802f0450(System_Text_RegularExpressions_MatchEvaluator_TypeInfo);
        System_Func<object,_long>___ctor__ICF6();
        I2_Loc_TranslationJob_WEB_<>c_TypeInfo->static_fields->__9__12_0 = pSVar5;
        thunk_FUN_180331db0(&I2_Loc_TranslationJob_WEB_<>c_TypeInfo->static_fields->__9__12_0,pSVar5
                           );
      }
      if (*(int *)&(System_Text_RegularExpressions_Regex_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar4 = System_Text_RegularExpressions_Regex__Replace(pSVar4,pSVar6,pSVar5,(MethodInfo *)0x0)
      ;
      if (*(int *)&(I2_Loc_TranslationJob_WEB_<>c_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar6 = StringLiteral_7654;
      pSVar5 = I2_Loc_TranslationJob_WEB_<>c_TypeInfo->static_fields->__9__12_1;
      if (pSVar5 == (System_Text_RegularExpressions_MatchEvaluator_o *)0x0) {
        if (*(int *)&(I2_Loc_TranslationJob_WEB_<>c_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar5 = (System_Text_RegularExpressions_MatchEvaluator_o *)
                 thunk_FUN_1802f0450(System_Text_RegularExpressions_MatchEvaluator_TypeInfo);
        System_Func<object,_long>___ctor__ICF6();
        I2_Loc_TranslationJob_WEB_<>c_TypeInfo->static_fields->__9__12_1 = pSVar5;
        thunk_FUN_180331db0(&I2_Loc_TranslationJob_WEB_<>c_TypeInfo->static_fields->__9__12_1,pSVar5
                           );
      }
      if (*(int *)&(System_Text_RegularExpressions_Regex_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar4 = System_Text_RegularExpressions_Regex__Replace(pSVar4,pSVar6,pSVar5,(MethodInfo *)0x0)
      ;
      if (pSVar4 != (System_String_o *)0x0) {
        pSVar4 = System_String__Replace
                           (pSVar4,StringLiteral_16037,StringLiteral_2995,(MethodInfo *)0x0);
        if (OriginalText != (System_String_o *)0x0) {
          pSVar6 = System_String__ToUpper(OriginalText,(MethodInfo *)0x0);
          bVar2 = System_String__Equals__ICF2(pSVar6,OriginalText,(MethodInfo *)0x0);
          if (!bVar2) {
            if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar6 = I2_Loc_GoogleTranslation__UppercaseFirst(OriginalText,(MethodInfo *)0x0);
            bVar2 = System_String__Equals__ICF2(pSVar6,OriginalText,(MethodInfo *)0x0);
            if (bVar2) {
              if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pSVar4 = I2_Loc_GoogleTranslation__UppercaseFirst(pSVar4,(MethodInfo *)0x0);
            }
            else {
              if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pSVar6 = I2_Loc_GoogleTranslation__TitleCase(OriginalText,(MethodInfo *)0x0);
              bVar2 = System_String__Equals__ICF2(pSVar6,OriginalText,(MethodInfo *)0x0);
              if (bVar2) {
                if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                pSVar4 = I2_Loc_GoogleTranslation__TitleCase(pSVar4,(MethodInfo *)0x0);
              }
            }
            return pSVar4;
          }
          if (pSVar4 != (System_String_o *)0x0) {
            pSVar4 = System_String__ToUpper(pSVar4,(MethodInfo *)0x0);
            return pSVar4;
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
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}

/* ==================== TranslationJob_WEB.<>c :: private static void .cctor() { } | RVA 0x6BB830 | VA 0x1806BB830 | Ghidra 函数: I2.Loc.TranslationJob_WEB.<>c$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_TranslationJob_WEB_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppObject *msg;
  uint uVar4;
  
  if (DAT_1834431e8 == '\0') {
    FUN_1802b54c0(&I2_Loc_TranslationJob_WEB_<>c_TypeInfo);
    DAT_1834431e8 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_TranslationJob_WEB_<>c_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  I2_Loc_TranslationJob_WEB_<>c_TypeInfo->static_fields->__9 =
       (I2_Loc_TranslationJob_WEB___c_o *)msg;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)I2_Loc_TranslationJob_WEB_<>c_TypeInfo->static_fields >> 0xc);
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

/* ==================== TranslationJob_WEB.<>c :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== TranslationJob_WEB.<>c :: internal int <FindAllQueries>b__8_0(KeyValuePair<string, string> a, KeyValuePair<string, string> b) { } | RVA 0x6BB1F0 | VA 0x1806BB1F0 | Ghidra 函数: I2.Loc.TranslationJob_WEB.<>c$$<FindAllQueries>b__8_0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t I2_Loc_TranslationJob_WEB_<>c__<FindAllQueries>b__8_0
                  (I2_Loc_TranslationJob_WEB___c_o *__this,
                  System_Collections_Generic_KeyValuePair_string__string__o *a,
                  System_Collections_Generic_KeyValuePair_string__string__o *b,MethodInfo *method)

{
  System_String_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  
  if (DAT_1834431e9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_string>_get_Value__);
    DAT_1834431e9 = '\x01';
  }
  __this_00 = (a->fields).value;
  if (__this_00 != (System_String_o *)0x0) {
    iVar2 = System_String__CompareTo(__this_00,(b->fields).value,(MethodInfo *)0x0);
    return iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== TranslationJob_WEB.<>c :: internal string <ParseTranslationResult>b__12_0(Match match) { } | RVA 0x6BB250 | VA 0x1806BB250 | Ghidra 函数: I2.Loc.TranslationJob_WEB.<>c$$<ParseTranslationResult>b__12_0 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_TranslationJob_WEB_<>c__<ParseTranslationResult>b__12_0
          (I2_Loc_TranslationJob_WEB___c_o *__this,System_Text_RegularExpressions_Match_o *match,
          MethodInfo *method)

{
  code *pcVar1;
  int32_t utf32;
  System_Text_RegularExpressions_GroupCollection_o *__this_00;
  System_Text_RegularExpressions_Group_o *__this_01;
  System_String_o *pSVar2;
  
  if (match != (System_Text_RegularExpressions_Match_o *)0x0) {
    __this_00 = (System_Text_RegularExpressions_GroupCollection_o *)
                (*(match->klass->vtable)._5_get_Groups.methodPtr)
                          (match,(match->klass->vtable)._5_get_Groups.method);
    if (__this_00 != (System_Text_RegularExpressions_GroupCollection_o *)0x0) {
      __this_01 = System_Text_RegularExpressions_GroupCollection__get_Item__ICF3
                            (__this_00,1,(MethodInfo *)0x0);
      if (__this_01 != (System_Text_RegularExpressions_Group_o *)0x0) {
        pSVar2 = System_Text_RegularExpressions_Capture__ToString__ICF2
                           ((System_Text_RegularExpressions_Capture_o *)__this_01,(MethodInfo *)0x0)
        ;
        utf32 = System_Int32__Parse(pSVar2,0x203,(MethodInfo *)0x0);
        if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar2 = System_Char__ConvertFromUtf32(utf32,(MethodInfo *)0x0);
        return pSVar2;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== TranslationJob_WEB.<>c :: internal string <ParseTranslationResult>b__12_1(Match match) { } | RVA 0x6BB2E0 | VA 0x1806BB2E0 | Ghidra 函数: I2.Loc.TranslationJob_WEB.<>c$$<ParseTranslationResult>b__12_1 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_TranslationJob_WEB_<>c__<ParseTranslationResult>b__12_1
          (I2_Loc_TranslationJob_WEB___c_o *__this,System_Text_RegularExpressions_Match_o *match,
          MethodInfo *method)

{
  code *pcVar1;
  int32_t utf32;
  System_Text_RegularExpressions_GroupCollection_o *__this_00;
  System_Text_RegularExpressions_Group_o *__this_01;
  System_String_o *pSVar2;
  
  if (match != (System_Text_RegularExpressions_Match_o *)0x0) {
    __this_00 = (System_Text_RegularExpressions_GroupCollection_o *)
                (*(match->klass->vtable)._5_get_Groups.methodPtr)
                          (match,(match->klass->vtable)._5_get_Groups.method);
    if (__this_00 != (System_Text_RegularExpressions_GroupCollection_o *)0x0) {
      __this_01 = System_Text_RegularExpressions_GroupCollection__get_Item__ICF3
                            (__this_00,1,(MethodInfo *)0x0);
      if (__this_01 != (System_Text_RegularExpressions_Group_o *)0x0) {
        pSVar2 = System_Text_RegularExpressions_Capture__ToString__ICF2
                           ((System_Text_RegularExpressions_Capture_o *)__this_01,(MethodInfo *)0x0)
        ;
        utf32 = System_Int32__Parse(pSVar2,(MethodInfo *)0x0);
        if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar2 = System_Char__ConvertFromUtf32(utf32,(MethodInfo *)0x0);
        return pSVar2;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}
