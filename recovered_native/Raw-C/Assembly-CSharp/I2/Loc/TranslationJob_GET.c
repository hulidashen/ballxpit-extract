/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.TranslationJob_GET :: public void .ctor(Dictionary<string, TranslationQuery> requests, GoogleTranslation.fnOnTranslationReady OnTranslationReady) { } | RVA 0x6B92B0 | VA 0x1806B92B0 | Ghidra 函数: I2.Loc.TranslationJob_GET$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_TranslationJob_GET___ctor
               (I2_Loc_TranslationJob_GET_o *__this,
               System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests,
               I2_Loc_GoogleTranslation_fnOnTranslationReady_o *OnTranslationReady,
               MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  
  if (DAT_1834431dd == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    DAT_1834431dd = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._requests = requests;
  thunk_FUN_180331db0(&(__this->fields)._requests,requests);
  (__this->fields)._OnTranslationReady = OnTranslationReady;
  thunk_FUN_180331db0(&(__this->fields)._OnTranslationReady,OnTranslationReady);
  if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = I2_Loc_GoogleTranslation__ConvertTranslationRequest(requests,true,(MethodInfo *)0x0);
  (__this->fields).mQueries = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).mQueries,pSVar1);
                    /* WARNING: Could not recover jumptable at 0x0001806b9363. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._5_GetState.methodPtr)
            (__this,(__this->klass->vtable)._5_GetState.method);
  return;
}

/* ==================== I2.Loc.TranslationJob_GET :: private void ExecuteNextQuery() { } | RVA 0x6B8DB0 | VA 0x1806B8DB0 | Ghidra 函数: I2.Loc.TranslationJob_GET$$ExecuteNextQuery ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_TranslationJob_GET__ExecuteNextQuery
               (I2_Loc_TranslationJob_GET_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_string__o *pSVar2;
  code *pcVar3;
  System_String_o *pSVar4;
  System_String_o *str0;
  UnityEngine_Networking_UnityWebRequest_o *pUVar5;
  
  if (DAT_1834431de == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17360);
    DAT_1834431de = '\x01';
  }
  pSVar2 = (__this->fields).mQueries;
  if (pSVar2 != (System_Collections_Generic_List_string__o *)0x0) {
    if ((pSVar2->fields)._size == 0) {
      (__this->fields).super.super.mJobState = 1;
      return;
    }
    iVar1 = (pSVar2->fields)._size;
    pSVar4 = (System_String_o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)pSVar2,iVar1 + -1,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<string>_get_Item__);
    pSVar2 = (__this->fields).mQueries;
    if (pSVar2 != (System_Collections_Generic_List_string__o *)0x0) {
      System_Collections_Generic_List<object>__RemoveAt
                ((System_Collections_Generic_List_object__o *)pSVar2,iVar1 + -1,
                 (MethodInfo_13D6940 *)Method_System_Collections_Generic_List<string>_RemoveAt__);
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      str0 = I2_Loc_LocalizationManager__GetWebServiceURL
                       ((I2_Loc_LanguageSourceData_o *)0x0,(MethodInfo *)0x0);
      pSVar4 = System_String__Concat(str0,StringLiteral_17360,pSVar4,(MethodInfo *)0x0);
      pUVar5 = UnityEngine_Networking_UnityWebRequest__Get(pSVar4,(MethodInfo *)0x0);
      (__this->fields).super.www = pUVar5;
      thunk_FUN_180331db0(&(__this->fields).super.www);
      I2_Loc_I2Utils__SendWebRequest((__this->fields).super.www,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== I2.Loc.TranslationJob_GET :: public override TranslationJob.eJobState GetState() { } | RVA 0x6B8EE0 | VA 0x1806B8EE0 | Ghidra 函数: I2.Loc.TranslationJob_GET$$GetState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t I2_Loc_TranslationJob_GET__GetState(I2_Loc_TranslationJob_GET_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_GUISkin_o *__this_00;
  System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests;
  I2_Loc_GoogleTranslation_fnOnTranslationReady_o *pIVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  PartSys_o *__this_01;
  longlong extraout_RAX;
  System_String_o *pSVar7;
  System_Text_Encoding_o *pSVar8;
  System_String_o *str0;
  UnityEngine_Networking_UnityWebRequest_o *pUVar9;
  MethodInfo *in_R8;
  
  if ((__this->fields).super.www != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
    bVar5 = UnityEngine_Networking_UnityWebRequest__get_isDone
                      ((__this->fields).super.www,(MethodInfo *)0x0);
    if (bVar5) {
      __this_00 = (UnityEngine_GUISkin_o *)(__this->fields).super.www;
      if (__this_00 == (UnityEngine_GUISkin_o *)0x0) goto LAB_1806b9180;
      __this_01 = (PartSys_o *)UnityEngine_GUISkin__get_font__ICF11(__this_00,(MethodInfo *)0x0);
      if (__this_01 == (PartSys_o *)0x0) goto LAB_1806b9180;
      PartSys__Run__ICF8(__this_01,(UnityEngine_Vector2_o)0x0,in_R8);
      pUVar9 = (__this->fields).super.www;
      if (pUVar9 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_1806b9180;
      pSVar7 = UnityEngine_Networking_UnityWebRequest__get_error(pUVar9,(MethodInfo *)0x0);
      if (DAT_1834431df == '\0') {
        FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
        DAT_1834431df = '\x01';
      }
      bVar5 = System_String__IsNullOrEmpty(pSVar7,(MethodInfo *)0x0);
      if (bVar5) {
        pSVar8 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
        if ((extraout_RAX == 0) || (pSVar8 == (System_Text_Encoding_o *)0x0)) goto LAB_1806b9180;
        pSVar7 = (System_String_o *)
                 (*(pSVar8->klass->vtable)._35_GetString.methodPtr)
                           (pSVar8,extraout_RAX,0,(ulonglong)*(uint *)(extraout_RAX + 0x18),
                            (pSVar8->klass->vtable)._35_GetString.method);
        requests = (__this->fields)._requests;
        if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar7 = I2_Loc_GoogleTranslation__ParseTranslationResult(pSVar7,requests,(MethodInfo *)0x0)
        ;
        bVar5 = System_String__IsNullOrEmpty(pSVar7,(MethodInfo *)0x0);
        if (!bVar5) goto LAB_1806b901b;
        if ((__this->fields)._OnTranslationReady !=
            (I2_Loc_GoogleTranslation_fnOnTranslationReady_o *)0x0) {
          pIVar2 = (__this->fields)._OnTranslationReady;
          (*(code *)(pIVar2->fields).super.super.invoke_impl)
                    ((pIVar2->fields).super.super.method_code,(__this->fields)._requests,0);
        }
      }
      else {
LAB_1806b901b:
        (__this->fields).super.super.mJobState = 2;
        (__this->fields).mErrorMessage = pSVar7;
        thunk_FUN_180331db0(&(__this->fields).mErrorMessage);
      }
      pUVar9 = (__this->fields).super.www;
      if (pUVar9 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_1806b9180;
      UnityEngine_Networking_UnityWebRequest__Dispose(pUVar9,(MethodInfo *)0x0);
      (__this->fields).super.www = (UnityEngine_Networking_UnityWebRequest_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields).super.www,0);
    }
  }
  if ((__this->fields).super.www == (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
    if (DAT_1834431de == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_RemoveAt__);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Item__);
      FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
      FUN_1802b54c0(&StringLiteral_17360);
      DAT_1834431de = '\x01';
    }
    pSVar3 = (__this->fields).mQueries;
    if (pSVar3 != (System_Collections_Generic_List_string__o *)0x0) {
      if ((pSVar3->fields)._size == 0) {
        (__this->fields).super.super.mJobState = 1;
        return (__this->fields).super.super.mJobState;
      }
      iVar1 = (pSVar3->fields)._size;
      pSVar7 = (System_String_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar3,iVar1 + -1,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<string>_get_Item__);
      pSVar3 = (__this->fields).mQueries;
      if (pSVar3 != (System_Collections_Generic_List_string__o *)0x0) {
        System_Collections_Generic_List<object>__RemoveAt
                  ((System_Collections_Generic_List_object__o *)pSVar3,iVar1 + -1,
                   (MethodInfo_13D6940 *)Method_System_Collections_Generic_List<string>_RemoveAt__);
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        str0 = I2_Loc_LocalizationManager__GetWebServiceURL
                         ((I2_Loc_LanguageSourceData_o *)0x0,(MethodInfo *)0x0);
        pSVar7 = System_String__Concat(str0,StringLiteral_17360,pSVar7,(MethodInfo *)0x0);
        pUVar9 = UnityEngine_Networking_UnityWebRequest__Get(pSVar7,(MethodInfo *)0x0);
        (__this->fields).super.www = pUVar9;
        thunk_FUN_180331db0(&(__this->fields).super.www);
        I2_Loc_I2Utils__SendWebRequest((__this->fields).super.www,(MethodInfo *)0x0);
        goto LAB_1806b9153;
      }
    }
LAB_1806b9180:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    iVar6 = (*pcVar4)();
    return iVar6;
  }
LAB_1806b9153:
  return (__this->fields).super.super.mJobState;
}

/* ==================== I2.Loc.TranslationJob_GET :: public void ProcessResult(byte[] bytes, string errorMsg) { } | RVA 0x6B9190 | VA 0x1806B9190 | Ghidra 函数: I2.Loc.TranslationJob_GET$$ProcessResult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_TranslationJob_GET__ProcessResult
               (I2_Loc_TranslationJob_GET_o *__this,System_Byte_array *bytes,
               System_String_o *errorMsg,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests;
  I2_Loc_GoogleTranslation_fnOnTranslationReady_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  System_Text_Encoding_o *pSVar4;
  System_String_o *html;
  
  if (DAT_1834431df == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    DAT_1834431df = '\x01';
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
    html = (System_String_o *)
           (*(pSVar4->klass->vtable)._35_GetString.methodPtr)
                     (pSVar4,bytes,0,(ulonglong)*(uint *)&bytes->max_length,
                      (pSVar4->klass->vtable)._35_GetString.method);
    requests = (__this->fields)._requests;
    if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    errorMsg = I2_Loc_GoogleTranslation__ParseTranslationResult(html,requests,(MethodInfo *)0x0);
    bVar3 = System_String__IsNullOrEmpty(errorMsg,(MethodInfo *)0x0);
    if (bVar3) {
      if ((__this->fields)._OnTranslationReady ==
          (I2_Loc_GoogleTranslation_fnOnTranslationReady_o *)0x0) {
        return;
      }
      pIVar1 = (__this->fields)._OnTranslationReady;
                    /* WARNING: Could not recover jumptable at 0x0001806b927d. Too many branches */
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
