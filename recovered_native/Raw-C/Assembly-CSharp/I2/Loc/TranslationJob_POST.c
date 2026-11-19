/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.TranslationJob_POST :: public void .ctor(Dictionary<string, TranslationQuery> requests, GoogleTranslation.fnOnTranslationReady OnTranslationReady) { } | RVA 0x6B9A10 | VA 0x1806B9A10 | Ghidra 函数: I2.Loc.TranslationJob_POST$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_TranslationJob_POST___ctor
               (I2_Loc_TranslationJob_POST_o *__this,
               System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests,
               I2_Loc_GoogleTranslation_fnOnTranslationReady_o *OnTranslationReady,
               MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_string__o *__this_00;
  UnityEngine_WWWForm_o *__this_01;
  System_String_o *pSVar2;
  UnityEngine_Networking_UnityWebRequest_o *pUVar3;
  
  if (DAT_1834431e2 == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Item__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_WWWForm_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3083);
    FUN_1802b54c0(&StringLiteral_18262);
    FUN_1802b54c0(&StringLiteral_17826);
    DAT_1834431e2 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._requests = requests;
  thunk_FUN_180331db0(&(__this->fields)._requests,requests);
  (__this->fields)._OnTranslationReady = OnTranslationReady;
  thunk_FUN_180331db0(&(__this->fields)._OnTranslationReady);
  if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = I2_Loc_GoogleTranslation__ConvertTranslationRequest(requests,false,(MethodInfo *)0x0);
  __this_01 = (UnityEngine_WWWForm_o *)thunk_FUN_1802f0450(UnityEngine_WWWForm_TypeInfo);
  UnityEngine_WWWForm___ctor(__this_01,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_WWWForm_o *)0x0) {
    UnityEngine_WWWForm__AddField
              (__this_01,StringLiteral_17826,StringLiteral_3083,(MethodInfo *)0x0);
    if (__this_00 != (System_Collections_Generic_List_string__o *)0x0) {
      pSVar2 = (System_String_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)__this_00,0,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<string>_get_Item__);
      UnityEngine_WWWForm__AddField(__this_01,StringLiteral_18262,pSVar2,(MethodInfo *)0x0);
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar2 = I2_Loc_LocalizationManager__GetWebServiceURL
                         ((I2_Loc_LanguageSourceData_o *)0x0,(MethodInfo *)0x0);
      pUVar3 = UnityEngine_Networking_UnityWebRequest__Post(pSVar2,__this_01,(MethodInfo *)0x0);
      (__this->fields).super.www = pUVar3;
      thunk_FUN_180331db0(&(__this->fields).super.www);
      I2_Loc_I2Utils__SendWebRequest((__this->fields).super.www,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.TranslationJob_POST :: public override TranslationJob.eJobState GetState() { } | RVA 0x6B9780 | VA 0x1806B9780 | Ghidra 函数: I2.Loc.TranslationJob_POST$$GetState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t I2_Loc_TranslationJob_POST__GetState
                  (I2_Loc_TranslationJob_POST_o *__this,MethodInfo *method)

{
  UnityEngine_GUISkin_o *__this_00;
  UnityEngine_Networking_UnityWebRequest_o *pUVar1;
  System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests;
  I2_Loc_GoogleTranslation_fnOnTranslationReady_o *pIVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  PartSys_o *__this_01;
  longlong extraout_RAX;
  System_String_o *pSVar6;
  System_Text_Encoding_o *pSVar7;
  MethodInfo *in_R8;
  
  if ((__this->fields).super.www != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
    bVar4 = UnityEngine_Networking_UnityWebRequest__get_isDone
                      ((__this->fields).super.www,(MethodInfo *)0x0);
    if (bVar4) {
      __this_00 = (UnityEngine_GUISkin_o *)(__this->fields).super.www;
      if (__this_00 != (UnityEngine_GUISkin_o *)0x0) {
        __this_01 = (PartSys_o *)UnityEngine_GUISkin__get_font__ICF11(__this_00,(MethodInfo *)0x0);
        if (__this_01 != (PartSys_o *)0x0) {
          PartSys__Run__ICF8(__this_01,(UnityEngine_Vector2_o)0x0,in_R8);
          pUVar1 = (__this->fields).super.www;
          if (pUVar1 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
            pSVar6 = UnityEngine_Networking_UnityWebRequest__get_error(pUVar1,(MethodInfo *)0x0);
            if (DAT_1834431e3 == '\0') {
              FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
              DAT_1834431e3 = '\x01';
            }
            bVar4 = System_String__IsNullOrEmpty(pSVar6,(MethodInfo *)0x0);
            if (bVar4) {
              pSVar7 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
              if ((extraout_RAX == 0) || (pSVar7 == (System_Text_Encoding_o *)0x0))
              goto LAB_1806b98ee;
              pSVar6 = (System_String_o *)
                       (*(pSVar7->klass->vtable)._35_GetString.methodPtr)
                                 (pSVar7,extraout_RAX,0,(ulonglong)*(uint *)(extraout_RAX + 0x18),
                                  (pSVar7->klass->vtable)._35_GetString.method);
              requests = (__this->fields)._requests;
              if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pSVar6 = I2_Loc_GoogleTranslation__ParseTranslationResult
                                 (pSVar6,requests,(MethodInfo *)0x0);
              if ((__this->fields)._OnTranslationReady !=
                  (I2_Loc_GoogleTranslation_fnOnTranslationReady_o *)0x0) {
                pIVar2 = (__this->fields)._OnTranslationReady;
                (*(code *)(pIVar2->fields).super.super.invoke_impl)
                          ((pIVar2->fields).super.super.method_code,(__this->fields)._requests,
                           pSVar6,(pIVar2->fields).super.super.method);
              }
              iVar5 = 1;
            }
            else {
              iVar5 = 2;
            }
            (__this->fields).super.super.mJobState = iVar5;
            pUVar1 = (__this->fields).super.www;
            if (pUVar1 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
              UnityEngine_Networking_UnityWebRequest__Dispose(pUVar1,(MethodInfo *)0x0);
              (__this->fields).super.www = (UnityEngine_Networking_UnityWebRequest_o *)0x0;
              thunk_FUN_180331db0(&(__this->fields).super.www,0);
              goto LAB_1806b98db;
            }
          }
        }
      }
LAB_1806b98ee:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      iVar5 = (*pcVar3)();
      return iVar5;
    }
  }
LAB_1806b98db:
  return (__this->fields).super.super.mJobState;
}

/* ==================== I2.Loc.TranslationJob_POST :: public void ProcessResult(byte[] bytes, string errorMsg) { } | RVA 0x6B9900 | VA 0x1806B9900 | Ghidra 函数: I2.Loc.TranslationJob_POST$$ProcessResult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_TranslationJob_POST__ProcessResult
               (I2_Loc_TranslationJob_POST_o *__this,System_Byte_array *bytes,
               System_String_o *errorMsg,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests;
  I2_Loc_GoogleTranslation_fnOnTranslationReady_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  System_Text_Encoding_o *pSVar4;
  System_String_o *pSVar5;
  
  if (DAT_1834431e3 == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    DAT_1834431e3 = '\x01';
  }
  bVar3 = System_String__IsNullOrEmpty(errorMsg,(MethodInfo *)0x0);
  if (bVar3) {
    pSVar4 = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
    if ((bytes != (System_Byte_array *)0x0) && (pSVar4 != (System_Text_Encoding_o *)0x0)) {
      pSVar5 = (System_String_o *)
               (*(pSVar4->klass->vtable)._35_GetString.methodPtr)
                         (pSVar4,bytes,0,(ulonglong)*(uint *)&bytes->max_length,
                          (pSVar4->klass->vtable)._35_GetString.method);
      requests = (__this->fields)._requests;
      if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar5 = I2_Loc_GoogleTranslation__ParseTranslationResult(pSVar5,requests,(MethodInfo *)0x0);
      if ((__this->fields)._OnTranslationReady !=
          (I2_Loc_GoogleTranslation_fnOnTranslationReady_o *)0x0) {
        pIVar1 = (__this->fields)._OnTranslationReady;
        (*(code *)(pIVar1->fields).super.super.invoke_impl)
                  ((pIVar1->fields).super.super.method_code,(__this->fields)._requests,pSVar5,
                   (pIVar1->fields).super.super.method);
      }
      (__this->fields).super.super.mJobState = 1;
      return;
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  (__this->fields).super.super.mJobState = 2;
  return;
}
