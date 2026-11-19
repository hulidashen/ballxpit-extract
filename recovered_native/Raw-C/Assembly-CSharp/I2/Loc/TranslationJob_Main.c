/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.TranslationJob_Main :: public void .ctor(Dictionary<string, TranslationQuery> requests, GoogleTranslation.fnOnTranslationReady OnTranslationReady) { } | RVA 0x6B96D0 | VA 0x1806B96D0 | Ghidra 函数: I2.Loc.TranslationJob_Main$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_TranslationJob_Main___ctor
               (I2_Loc_TranslationJob_Main_o *__this,
               System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests,
               I2_Loc_GoogleTranslation_fnOnTranslationReady_o *OnTranslationReady,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  I2_Loc_TranslationJob_POST_o *__this_00;
  uint uVar4;
  
  if (DAT_1834431e0 == '\0') {
    FUN_1802b54c0(&I2_Loc_TranslationJob_POST_TypeInfo);
    DAT_1834431e0 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._requests = requests;
  thunk_FUN_180331db0(&(__this->fields)._requests,requests);
  (__this->fields)._OnTranslationReady = OnTranslationReady;
  thunk_FUN_180331db0(&(__this->fields)._OnTranslationReady,OnTranslationReady);
  __this_00 = (I2_Loc_TranslationJob_POST_o *)
              thunk_FUN_1802f0450(I2_Loc_TranslationJob_POST_TypeInfo);
  I2_Loc_TranslationJob_POST___ctor(__this_00,requests,OnTranslationReady,(MethodInfo *)0x0);
  (__this->fields).mPost = __this_00;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).mPost >> 0xc);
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

/* ==================== I2.Loc.TranslationJob_Main :: public override TranslationJob.eJobState GetState() { } | RVA 0x6B93E0 | VA 0x1806B93E0 | Ghidra 函数: I2.Loc.TranslationJob_Main$$GetState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t I2_Loc_TranslationJob_Main__GetState
                  (I2_Loc_TranslationJob_Main_o *__this,MethodInfo *method)

{
  I2_Loc_TranslationJob_WEB_o *pIVar1;
  I2_Loc_TranslationJob_WEB_c *pIVar2;
  System_Collections_Generic_Dictionary_string__TranslationQuery__o *pSVar3;
  I2_Loc_GoogleTranslation_fnOnTranslationReady_o *pIVar4;
  I2_Loc_TranslationJob_POST_c *pIVar5;
  I2_Loc_TranslationJob_GET_c *pIVar6;
  code *pcVar7;
  int iVar8;
  int32_t iVar9;
  I2_Loc_TranslationJob_POST_o *pIVar10;
  I2_Loc_TranslationJob_GET_o *pIVar11;
  System_Collections_Generic_List_string__o *pSVar12;
  
  if (DAT_1834431e1 == '\0') {
    FUN_1802b54c0(&I2_Loc_TranslationJob_GET_TypeInfo);
    FUN_1802b54c0(&I2_Loc_TranslationJob_POST_TypeInfo);
    DAT_1834431e1 = '\x01';
  }
  if ((__this->fields).mWeb == (I2_Loc_TranslationJob_WEB_o *)0x0) {
LAB_1806b94c8:
    if ((__this->fields).mPost != (I2_Loc_TranslationJob_POST_o *)0x0) {
      pIVar10 = (__this->fields).mPost;
      pIVar5 = pIVar10->klass;
      iVar8 = (*(pIVar5->vtable)._5_GetState.methodPtr)(pIVar10,(pIVar5->vtable)._5_GetState.method)
      ;
      if (iVar8 == 0) goto LAB_1806b96bc;
      if (iVar8 == 1) {
        (__this->fields).super.mJobState = 1;
      }
      else if (iVar8 == 2) {
        pIVar10 = (__this->fields).mPost;
        if (pIVar10 == (I2_Loc_TranslationJob_POST_o *)0x0) goto LAB_1806b96c0;
        (*(pIVar10->klass->vtable)._6_Dispose.methodPtr)();
        (__this->fields).mPost = (I2_Loc_TranslationJob_POST_o *)0x0;
        thunk_FUN_180331db0(&(__this->fields).mPost);
        pSVar3 = (__this->fields)._requests;
        pIVar4 = (__this->fields)._OnTranslationReady;
        pIVar11 = (I2_Loc_TranslationJob_GET_o *)
                  thunk_FUN_1802f0450(I2_Loc_TranslationJob_GET_TypeInfo);
        if (DAT_1834431dd == '\0') {
          FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
          DAT_1834431dd = '\x01';
        }
        Mathk__Log__ICF1633((Il2CppObject *)pIVar11,(MethodInfo *)0x0);
        (pIVar11->fields)._requests = pSVar3;
        thunk_FUN_180331db0(&(pIVar11->fields)._requests,pSVar3);
        (pIVar11->fields)._OnTranslationReady = pIVar4;
        thunk_FUN_180331db0(&(pIVar11->fields)._OnTranslationReady,pIVar4);
        if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar12 = I2_Loc_GoogleTranslation__ConvertTranslationRequest(pSVar3,true,(MethodInfo *)0x0)
        ;
        (pIVar11->fields).mQueries = pSVar12;
        thunk_FUN_180331db0(&(pIVar11->fields).mQueries,pSVar12);
        (*((Il2CppClass *)pIVar11->klass)->vtable[5].methodPtr)
                  (pIVar11,((Il2CppClass *)pIVar11->klass)->vtable[5].method);
        (__this->fields).mGet = pIVar11;
        thunk_FUN_180331db0(&(__this->fields).mGet,pIVar11);
      }
    }
    if ((__this->fields).mGet != (I2_Loc_TranslationJob_GET_o *)0x0) {
      pIVar11 = (__this->fields).mGet;
      pIVar6 = pIVar11->klass;
      iVar8 = (*(pIVar6->vtable)._5_GetState.methodPtr)(pIVar11,(pIVar6->vtable)._5_GetState.method)
      ;
      if (iVar8 == 0) goto LAB_1806b96bc;
      if (iVar8 == 1) {
        (__this->fields).super.mJobState = 1;
      }
      else if (iVar8 == 2) {
        pIVar11 = (__this->fields).mGet;
        if (pIVar11 == (I2_Loc_TranslationJob_GET_o *)0x0) {
LAB_1806b96c0:
          FUN_1802b5710();
          pcVar7 = (code *)swi(3);
          iVar9 = (*pcVar7)();
          return iVar9;
        }
        (__this->fields).mErrorMessage = (pIVar11->fields).mErrorMessage;
        thunk_FUN_180331db0(&(__this->fields).mErrorMessage);
        if ((__this->fields)._OnTranslationReady !=
            (I2_Loc_GoogleTranslation_fnOnTranslationReady_o *)0x0) {
          pIVar4 = (__this->fields)._OnTranslationReady;
          (*(code *)(pIVar4->fields).super.super.invoke_impl)
                    ((pIVar4->fields).super.super.method_code,(__this->fields)._requests,
                     (__this->fields).mErrorMessage,(pIVar4->fields).super.super.method);
        }
        pIVar11 = (__this->fields).mGet;
        if (pIVar11 == (I2_Loc_TranslationJob_GET_o *)0x0) goto LAB_1806b96c0;
        (*(pIVar11->klass->vtable)._6_Dispose.methodPtr)
                  (pIVar11,(pIVar11->klass->vtable)._6_Dispose.method);
        (__this->fields).mGet = (I2_Loc_TranslationJob_GET_o *)0x0;
        thunk_FUN_180331db0(&(__this->fields).mGet,0);
      }
    }
    iVar9 = (__this->fields).super.mJobState;
  }
  else {
    pIVar1 = (__this->fields).mWeb;
    pIVar2 = pIVar1->klass;
    iVar8 = (*(pIVar2->vtable)._5_GetState.methodPtr)(pIVar1,(pIVar2->vtable)._5_GetState.method);
    if (iVar8 != 0) {
      if (iVar8 == 1) {
        (__this->fields).super.mJobState = 1;
      }
      else if (iVar8 == 2) {
        pIVar1 = (__this->fields).mWeb;
        if (pIVar1 == (I2_Loc_TranslationJob_WEB_o *)0x0) goto LAB_1806b96c0;
        (*(pIVar1->klass->vtable)._6_Dispose.methodPtr)
                  (pIVar1,(pIVar1->klass->vtable)._6_Dispose.method);
        (__this->fields).mWeb = (I2_Loc_TranslationJob_WEB_o *)0x0;
        thunk_FUN_180331db0(&(__this->fields).mWeb,0);
        pSVar3 = (__this->fields)._requests;
        pIVar4 = (__this->fields)._OnTranslationReady;
        pIVar10 = (I2_Loc_TranslationJob_POST_o *)
                  thunk_FUN_1802f0450(I2_Loc_TranslationJob_POST_TypeInfo);
        I2_Loc_TranslationJob_POST___ctor(pIVar10,pSVar3,pIVar4,(MethodInfo *)0x0);
        (__this->fields).mPost = pIVar10;
        thunk_FUN_180331db0(&(__this->fields).mPost,pIVar10);
      }
      goto LAB_1806b94c8;
    }
LAB_1806b96bc:
    iVar9 = 0;
  }
  return iVar9;
}

/* ==================== I2.Loc.TranslationJob_Main :: public override void Dispose() { } | RVA 0x6B9370 | VA 0x1806B9370 | Ghidra 函数: I2.Loc.TranslationJob_Main$$Dispose ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_TranslationJob_Main__Dispose(I2_Loc_TranslationJob_Main_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  I2_Loc_TranslationJob_POST_o *pIVar4;
  I2_Loc_TranslationJob_POST_c *pIVar5;
  I2_Loc_TranslationJob_GET_o *pIVar6;
  I2_Loc_TranslationJob_GET_c *pIVar7;
  uint uVar8;
  
  if ((__this->fields).mPost != (I2_Loc_TranslationJob_POST_o *)0x0) {
    pIVar4 = (__this->fields).mPost;
    pIVar5 = pIVar4->klass;
    (*(pIVar5->vtable)._6_Dispose.methodPtr)(pIVar4,(pIVar5->vtable)._6_Dispose.method);
  }
  if ((__this->fields).mGet != (I2_Loc_TranslationJob_GET_o *)0x0) {
    pIVar6 = (__this->fields).mGet;
    pIVar7 = pIVar6->klass;
    (*(pIVar7->vtable)._6_Dispose.methodPtr)(pIVar6,(pIVar7->vtable)._6_Dispose.method);
  }
  (__this->fields).mPost = (I2_Loc_TranslationJob_POST_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).mPost,0);
  (__this->fields).mGet = (I2_Loc_TranslationJob_GET_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)&(__this->fields).mGet >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}
