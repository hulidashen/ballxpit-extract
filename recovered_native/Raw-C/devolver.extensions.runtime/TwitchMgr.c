/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== TwitchMgr :: private void Awake() { } | RVA 0x77A500 | VA 0x18077A500 | Ghidra 函数: TwitchMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchMgr__Awake(TwitchMgr_o *__this,MethodInfo *method)

{
  bool bVar1;
  Devolver_ExtensionsAPI_ExtensionAPI_o *pDVar2;
  System_String_o *value;
  
  if (DAT_1834438b4 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ExtensionAPI>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TwitchMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14822);
    DAT_1834438b4 = '\x01';
  }
  if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(TwitchMgr_TypeInfo);
  }
  TwitchMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(TwitchMgr_TypeInfo->static_fields);
  pDVar2 = (__this->fields).api;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pDVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pDVar2 = (Devolver_ExtensionsAPI_ExtensionAPI_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<ExtensionAPI>__);
    (__this->fields).api = pDVar2;
    thunk_FUN_180331db0(&(__this->fields).api);
  }
  value = UnityEngine_PlayerPrefs__GetString(StringLiteral_14822,(MethodInfo *)0x0);
  bVar1 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
  (__this->fields).IsAuthed = !bVar1;
  return;
}

/* ==================== TwitchMgr :: private void CreateAuth() { } | RVA 0x77A600 | VA 0x18077A600 | Ghidra 函数: TwitchMgr$$CreateAuth ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchMgr__CreateAuth(TwitchMgr_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  code *pcVar2;
  MethodInfo *pMVar3;
  bool bVar4;
  char cVar5;
  UnityEngine_GameObject_o *__this_00;
  Devolver_ExtensionsAuth_ExtensionAuth_o *pDVar6;
  System_Delegate_o *b;
  System_Delegate_o *pSVar7;
  Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *pDVar8;
  undefined *puVar9;
  System_Delegate_o *pSVar10;
  Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *a;
  
  if (DAT_1834438b5 == '\0') {
    FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_TypeInfo);
    FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<ExtensionAuth>__);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_TwitchMgr_processAuth__);
    FUN_1802b54c0(&StringLiteral_379);
    DAT_1834438b5 = '\x01';
  }
  pDVar6 = (__this->fields)._auth;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pDVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    __this_00 = (UnityEngine_GameObject_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor(__this_00,StringLiteral_379,(MethodInfo *)0x0);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    pDVar6 = (Devolver_ExtensionsAuth_ExtensionAuth_o *)
             UnityEngine_GameObject__AddComponent<object>
                       (__this_00,
                        (MethodInfo_900DA0 *)
                        Method_UnityEngine_GameObject_AddComponent<ExtensionAuth>__);
    (__this->fields)._auth = pDVar6;
    thunk_FUN_180331db0(&(__this->fields)._auth,pDVar6);
    b = (System_Delegate_o *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_TypeInfo);
    pMVar3 = Method_TwitchMgr_processAuth__;
    (b->fields).method_ptr = (intptr_t)Method_TwitchMgr_processAuth__->virtualMethodPointer;
    (b->fields).method = (intptr_t)pMVar3;
    (b->fields).m_target = (Il2CppObject *)__this;
    thunk_FUN_180331db0(&(b->fields).m_target,__this);
    uVar1 = pMVar3->parameters_count;
    (b->fields).method_code = (intptr_t)b;
    cVar5 = FUN_1802b4820(pMVar3);
    if (cVar5 == '\0') {
      if (uVar1 == 0) {
        if ((b->fields).method_is_virtual == false) {
          (b->fields).invoke_impl = (intptr_t)&DAT_180002d00;
        }
        else {
          cVar5 = thunk_FUN_1802c0b60(pMVar3);
          if (cVar5 == '\0') {
            cVar5 = FUN_1802b5680(pMVar3);
            puVar9 = &DAT_180002de0;
            if (cVar5 != '\0') {
              puVar9 = &DAT_180002d30;
            }
            (b->fields).invoke_impl = (intptr_t)puVar9;
          }
          else {
            cVar5 = FUN_1802b5680(pMVar3);
            puVar9 = &DAT_180002c00;
            if (cVar5 == '\0') {
              puVar9 = &DAT_180002cb0;
            }
            (b->fields).invoke_impl = (intptr_t)puVar9;
          }
        }
      }
      else {
        (b->fields).invoke_impl = (b->fields).method_ptr;
        (b->fields).method_code = (intptr_t)(b->fields).m_target;
      }
    }
    else if (uVar1 == 1) {
      (b->fields).invoke_impl = (intptr_t)&DAT_180002dd0;
    }
    else {
      (b->fields).method_code = (intptr_t)(b->fields).m_target;
      (b->fields).invoke_impl = (b->fields).method_ptr;
    }
    (b->fields).extra_arg = (intptr_t)&DAT_180003190;
    if (*(int *)&(Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_1834438ca == '\0') {
      FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_TypeInfo);
      FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
      DAT_1834438ca = '\x01';
    }
    if (*(int *)&(Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    a = Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->OnComplete;
    do {
      pSVar7 = System_Delegate__Combine((System_Delegate_o *)a,b,(MethodInfo *)0x0);
      pSVar10 = (System_Delegate_o *)0x0;
      if (pSVar7 != (System_Delegate_o *)0x0) {
        if ((Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_c *)pSVar7->klass ==
            Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_TypeInfo) {
          pSVar10 = pSVar7;
        }
        if (pSVar10 == (System_Delegate_o *)0x0) {
          FUN_1802b4830(pSVar7);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      if (*(int *)&(Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pDVar8 = (Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *)
               FUN_1802ba6a0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->
                              OnComplete,pSVar10);
      bVar4 = pDVar8 != a;
      a = pDVar8;
    } while (bVar4);
  }
  return;
}

/* ==================== TwitchMgr :: public void Authenticate() { } | RVA 0x77A450 | VA 0x18077A450 | Ghidra 函数: TwitchMgr$$Authenticate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchMgr__Authenticate(TwitchMgr_o *__this,MethodInfo *method)

{
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o *pSVar1;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o SStack_68;
  undefined auStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  System_Runtime_CompilerServices_AsyncMethodBuilderCore_Fields SStack_38;
  undefined auStack_28 [8];
  TwitchMgr_o *pTStack_20;
  System_Runtime_CompilerServices_TaskAwaiter_JObject__o SStack_18;
  
  if (DAT_1834438b6 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TwitchMgr_<Authenticate>d__12>__
                 );
    DAT_1834438b6 = '\x01';
  }
  _auStack_48 = ZEXT816(0);
  SStack_18.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_JObject__Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  SStack_38 = (System_Runtime_CompilerServices_AsyncMethodBuilderCore_Fields)ZEXT816(0);
  _auStack_28 = ZEXT816(0);
  pSVar1 = System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create
                     (&SStack_68,(MethodInfo *)0x0);
  uStack_40 = *(undefined4 *)&(pSVar1->fields).m_synchronizationContext;
  uStack_3c = *(undefined4 *)((longlong)&(pSVar1->fields).m_synchronizationContext + 4);
  SStack_38 = (pSVar1->fields).m_coreState.fields;
  auStack_28 = (undefined  [8])(pSVar1->fields).m_task;
  thunk_FUN_180331db0(&uStack_40,0);
  pTStack_20 = __this;
  thunk_FUN_180331db0(&pTStack_20,__this);
  auStack_48._0_4_ = 0xffffffff;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start<TwitchMgr_<Authenticate>d__12>
            ((System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o *)&uStack_40,
             (TwitchMgr__Authenticate_d__12_o *)auStack_48,
             (MethodInfo_87A2E0 *)
             Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TwitchMgr_<Authenticate>d__12>__
            );
  return;
}

/* ==================== TwitchMgr :: public void Disconnect() { } | RVA 0x77AC30 | VA 0x18077AC30 | Ghidra 函数: TwitchMgr$$Disconnect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchMgr__Disconnect(TwitchMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  
  TwitchMgr__CreateAuth(__this,(MethodInfo *)0x0);
  if ((__this->fields)._auth != (Devolver_ExtensionsAuth_ExtensionAuth_o *)0x0) {
    if (DAT_1834438d2 == '\0') {
      FUN_1802b54c0(&StringLiteral_14822);
      FUN_1802b54c0(&StringLiteral_14829);
      DAT_1834438d2 = '\x01';
    }
    UnityEngine_PlayerPrefs__DeleteKey(StringLiteral_14822,(MethodInfo *)0x0);
    UnityEngine_PlayerPrefs__DeleteKey(StringLiteral_14829,(MethodInfo *)0x0);
    UnityEngine_PlayerPrefs__Save((MethodInfo *)0x0);
    (__this->fields).IsAuthed = false;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== TwitchMgr :: public object[] CreatePollOptions(TwitchRandomEventType e1, TwitchRandomEventType e2 = 8, TwitchRandomEventType e3 = 8) { } | RVA 0x77A8D0 | VA 0x18077A8D0 | Ghidra 函数: TwitchMgr$$CreatePollOptions ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Object_array *
TwitchMgr__CreatePollOptions
          (TwitchMgr_o *__this,int32_t e1,int32_t e2,int32_t e3,MethodInfo *method)

{
  System_String_array *pSVar1;
  System_String_o *pSVar2;
  code *pcVar3;
  char cVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  if (DAT_1834438b7 == '\0') {
    FUN_1802b54c0(&object___TypeInfo);
    FUN_1802b54c0(&TwitchMgr_TypeInfo);
    DAT_1834438b7 = '\x01';
  }
  cVar4 = (e2 != 8) + '\x02';
  if (e3 == 8) {
    cVar4 = (e2 != 8) + '\x01';
  }
  pSVar5 = (System_Object_array *)FUN_1802b4870(object___TypeInfo,cVar4);
  if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = TwitchMgr_TypeInfo->static_fields->sRandomEventSlugs;
  if (pSVar1 != (System_String_array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)e1) goto LAB_18077ab01;
    pSVar2 = pSVar1->m_Items[e1];
    if (pSVar5 == (System_Object_array *)0x0) goto LAB_18077aacb;
    if ((pSVar2 != (System_String_o *)0x0) &&
       (lVar6 = thunk_FUN_1802ef2d0(pSVar2,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0))
    {
      uVar7 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar7,0);
      pcVar3 = (code *)swi(3);
      pSVar5 = (System_Object_array *)(*pcVar3)();
      return pSVar5;
    }
    if (*(int *)&pSVar5->max_length == 0) goto LAB_18077ab01;
    pSVar5->m_Items[0] = (Il2CppObject *)pSVar2;
    thunk_FUN_180331db0(pSVar5->m_Items,pSVar2);
    if (1 < *(int *)&pSVar5->max_length) {
      if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(TwitchMgr_TypeInfo);
      }
      pSVar1 = TwitchMgr_TypeInfo->static_fields->sRandomEventSlugs;
      if (pSVar1 == (System_String_array *)0x0) goto LAB_18077aacb;
      if (*(uint *)&pSVar1->max_length <= (uint)e2) goto LAB_18077ab01;
      pSVar2 = pSVar1->m_Items[e2];
      if ((pSVar2 != (System_String_o *)0x0) &&
         (lVar6 = thunk_FUN_1802ef2d0(pSVar2,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)
         ) {
        uVar7 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar7,0);
        pcVar3 = (code *)swi(3);
        pSVar5 = (System_Object_array *)(*pcVar3)();
        return pSVar5;
      }
      if (*(uint *)&pSVar5->max_length < 2) goto LAB_18077ab01;
      pSVar5->m_Items[1] = (Il2CppObject *)pSVar2;
      thunk_FUN_180331db0(pSVar5->m_Items + 1,pSVar2);
    }
    if (*(int *)&pSVar5->max_length < 3) {
      return pSVar5;
    }
    if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(TwitchMgr_TypeInfo);
    }
    pSVar1 = TwitchMgr_TypeInfo->static_fields->sRandomEventSlugs;
    if (pSVar1 != (System_String_array *)0x0) {
      if ((uint)e3 < *(uint *)&pSVar1->max_length) {
        pSVar2 = pSVar1->m_Items[e3];
        if ((pSVar2 != (System_String_o *)0x0) &&
           (lVar6 = thunk_FUN_1802ef2d0(pSVar2,(((pSVar5->obj).klass)->_1).element_class),
           lVar6 == 0)) {
          uVar7 = thunk_FUN_1802c9ca0();
          FUN_1802b56d0(uVar7,0);
          pcVar3 = (code *)swi(3);
          pSVar5 = (System_Object_array *)(*pcVar3)();
          return pSVar5;
        }
        if (2 < *(uint *)&pSVar5->max_length) {
          pSVar5->m_Items[2] = (Il2CppObject *)pSVar2;
          thunk_FUN_180331db0(pSVar5->m_Items + 2,pSVar2);
          return pSVar5;
        }
      }
LAB_18077ab01:
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      pSVar5 = (System_Object_array *)(*pcVar3)();
      return pSVar5;
    }
  }
LAB_18077aacb:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pSVar5 = (System_Object_array *)(*pcVar3)();
  return pSVar5;
}

/* ==================== TwitchMgr :: public void CreatePoll(TwitchVoteType t, object[] inOptions, float pollLen, int numChoices, Action<List<PollResult>, int> onCompleted) { } | RVA 0x77AB10 | VA 0x18077AB10 | Ghidra 函数: TwitchMgr$$CreatePoll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchMgr__CreatePoll
               (TwitchMgr_o *__this,int32_t t,System_Object_array *inOptions,float pollLen,
               int32_t numChoices,System_Action_List_PollResult___int__o *onCompleted,
               MethodInfo *method)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o *pSVar3;
  undefined auStack_a8 [8];
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  System_Runtime_CompilerServices_AsyncMethodBuilderCore_Fields SStack_98;
  undefined auStack_88 [8];
  System_Action_List_PollResult___int__o *pSStack_80;
  undefined auStack_78 [16];
  undefined auStack_68 [4];
  undefined auStack_64 [4];
  undefined8 uStack_60;
  undefined auStack_58 [16];
  undefined auStack_48 [16];
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o SStack_38;
  
  if (DAT_1834438b8 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TwitchMgr_<CreatePoll>d__15>__
                 );
    DAT_1834438b8 = '\x01';
  }
  _auStack_a8 = ZEXT816(0);
  SStack_98 = (System_Runtime_CompilerServices_AsyncMethodBuilderCore_Fields)ZEXT816(0);
  _auStack_88 = ZEXT816(0);
  auStack_78 = ZEXT816(0);
  _auStack_68 = ZEXT816(0);
  auStack_58 = ZEXT816(0);
  auStack_48 = ZEXT816(0);
  pSVar3 = System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create
                     (&SStack_38,(MethodInfo *)0x0);
  uStack_a0 = *(undefined4 *)&(pSVar3->fields).m_synchronizationContext;
  uStack_9c = *(undefined4 *)((longlong)&(pSVar3->fields).m_synchronizationContext + 4);
  SStack_98 = (pSVar3->fields).m_coreState.fields;
  auStack_88 = (undefined  [8])(pSVar3->fields).m_task;
  thunk_FUN_180331db0(&uStack_a0,0);
  auStack_78._8_8_ = __this;
  thunk_FUN_180331db0(auStack_78 + 8,__this);
  auStack_64 = (undefined  [4])t;
  auStack_78._0_8_ = inOptions;
  thunk_FUN_180331db0(auStack_78,inOptions);
  auVar1 = _auStack_68;
  pSStack_80 = onCompleted;
  auStack_68 = (undefined  [4])pollLen;
  auVar2 = _auStack_68;
  uStack_60._4_4_ = auVar1._12_4_;
  _auStack_68 = auVar2._0_8_;
  uStack_60._0_4_ = numChoices;
  thunk_FUN_180331db0(&pSStack_80);
  auStack_a8._0_4_ = 0xffffffff;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start<TwitchMgr_<CreatePoll>d__15>
            ((System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o *)&uStack_a0,
             (TwitchMgr__CreatePoll_d__15_o *)auStack_a8,
             (MethodInfo_87A460 *)
             Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TwitchMgr_<CreatePoll>d__15>__
            );
  return;
}

/* ==================== TwitchMgr :: public void GetActiveViewerSettings(int userRequests) { } | RVA 0x77ACB0 | VA 0x18077ACB0 | Ghidra 函数: TwitchMgr$$GetActiveViewerSettings ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchMgr__GetActiveViewerSettings(TwitchMgr_o *__this,int32_t userRequests,MethodInfo *method)

{
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o *pSVar1;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o SStack_68;
  undefined auStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  System_Runtime_CompilerServices_AsyncMethodBuilderCore_Fields SStack_38;
  undefined auStack_28 [8];
  TwitchMgr_o *pTStack_20;
  undefined auStack_18 [16];
  
  if (DAT_1834438b9 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TwitchMgr_<GetActiveViewerSettings>d__16>__
                 );
    DAT_1834438b9 = '\x01';
  }
  _auStack_48 = ZEXT816(0);
  SStack_38 = (System_Runtime_CompilerServices_AsyncMethodBuilderCore_Fields)ZEXT816(0);
  _auStack_28 = ZEXT816(0);
  auStack_18 = ZEXT816(0);
  pSVar1 = System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create
                     (&SStack_68,(MethodInfo *)0x0);
  uStack_40 = *(undefined4 *)&(pSVar1->fields).m_synchronizationContext;
  uStack_3c = *(undefined4 *)((longlong)&(pSVar1->fields).m_synchronizationContext + 4);
  SStack_38 = (pSVar1->fields).m_coreState.fields;
  auStack_28 = (undefined  [8])(pSVar1->fields).m_task;
  thunk_FUN_180331db0(&uStack_40,0);
  pTStack_20 = __this;
  thunk_FUN_180331db0(&pTStack_20,__this);
  auStack_18._0_4_ = userRequests;
  auStack_48._0_4_ = 0xffffffff;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start<TwitchMgr_<GetActiveViewerSettings>d__16>
            ((System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o *)&uStack_40,
             (TwitchMgr__GetActiveViewerSettings_d__16_o *)auStack_48,
             (MethodInfo_87A520 *)
             Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TwitchMgr_<GetActiveViewerSettings>d__16>__
            );
  return;
}

/* ==================== TwitchMgr :: public bool IsPollInProgress() { } | RVA 0x623D60 | VA 0x180623D60 | Ghidra 函数: TwitchMgr$$IsPollInProgress__ICF23 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TwitchMgr__IsPollInProgress__ICF23(TwitchMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._isPollInProgress;
}

/* ==================== TwitchMgr :: public void processAuth(Response response) { } | RVA 0x77B210 | VA 0x18077B210 | Ghidra 函数: TwitchMgr$$processAuth ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchMgr__processAuth
               (TwitchMgr_o *__this,Devolver_ExtensionsAuth_Response_o *response,MethodInfo *method)

{
  UnityMainThreadDispatcher_o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  System_Action_o *__this_01;
  
  if (DAT_1834438ba == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_TwitchMgr_<processAuth>b__18_0__);
    FUN_1802b54c0(&UnityMainThreadDispatcher_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9673);
    FUN_1802b54c0(&StringLiteral_12567);
    DAT_1834438ba = '\x01';
  }
  if (response != (Devolver_ExtensionsAuth_Response_o *)0x0) {
    pSVar3 = (response->fields)._username_k__BackingField;
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
    if ((response->fields)._error_k__BackingField == false) {
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_9673,(MethodInfo *)0x0);
      bVar2 = true;
    }
    else {
      pSVar3 = System_String__Concat
                         (StringLiteral_12567,(response->fields)._message_k__BackingField,
                          (MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
      bVar2 = false;
    }
    (__this->fields).IsAuthed = bVar2;
    if (*(int *)&(UnityMainThreadDispatcher_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(UnityMainThreadDispatcher_TypeInfo);
    }
    __this_00 = UnityMainThreadDispatcher_TypeInfo->static_fields->I;
    __this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (__this_01,(Il2CppObject *)__this,(intptr_t)Method_TwitchMgr_<processAuth>b__18_0__,
               (MethodInfo *)0x0);
    if (__this_00 != (UnityMainThreadDispatcher_o *)0x0) {
      UnityMainThreadDispatcher__Enqueue(__this_00,__this_01,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== TwitchMgr :: public TwitchRandomEventType GetEventForSlug(string slug) { } | RVA 0x77AE00 | VA 0x18077AE00 | Ghidra 函数: TwitchMgr$$GetEventForSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t TwitchMgr__GetEventForSlug(TwitchMgr_o *__this,System_String_o *slug,MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_1834438bb == '\0') {
    FUN_1802b54c0(&TwitchMgr_TypeInfo);
    DAT_1834438bb = '\x01';
  }
  uVar5 = 0;
  lVar6 = 0x20;
  while( true ) {
    if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(TwitchMgr_TypeInfo);
    }
    pSVar1 = TwitchMgr_TypeInfo->static_fields->sRandomEventSlugs;
    if (pSVar1 == (System_String_array *)0x0) break;
    if (*(int *)&pSVar1->max_length <= (int)uVar5) {
      return 8;
    }
    if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(TwitchMgr_TypeInfo);
    }
    pSVar1 = TwitchMgr_TypeInfo->static_fields->sRandomEventSlugs;
    if (pSVar1 == (System_String_array *)0x0) break;
    if (*(uint *)&pSVar1->max_length <= uVar5) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      iVar4 = (*pcVar2)();
      return iVar4;
    }
    bVar3 = System_String__Equals__ICF2
                      (*(System_String_o **)((longlong)pSVar1->m_Items + lVar6 + -0x20),slug,
                       (MethodInfo *)0x0);
    if (bVar3) {
      return uVar5;
    }
    uVar5 = uVar5 + 1;
    lVar6 = lVar6 + 8;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar4 = (*pcVar2)();
  return iVar4;
}

/* ==================== TwitchMgr :: public string GetDescSlug(TwitchRandomEventType t) { } | RVA 0x77AD70 | VA 0x18077AD70 | Ghidra 函数: TwitchMgr$$GetDescSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * TwitchMgr__GetDescSlug(TwitchMgr_o *__this,int32_t t,MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  if (DAT_1834438bc == '\0') {
    FUN_1802b54c0(&TwitchMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12651);
    DAT_1834438bc = '\x01';
  }
  if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(TwitchMgr_TypeInfo);
  }
  pSVar1 = TwitchMgr_TypeInfo->static_fields->sRandomEventSlugs;
  if (pSVar1 != (System_String_array *)0x0) {
    if ((uint)t < *(uint *)&pSVar1->max_length) {
      pSVar3 = System_String__Concat(StringLiteral_12651,pSVar1->m_Items[t],(MethodInfo *)0x0);
      return pSVar3;
    }
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar2)();
    return pSVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== TwitchMgr :: public bool IsPositive(TwitchRandomEventType t) { } | RVA 0x77AEF0 | VA 0x18077AEF0 | Ghidra 函数: TwitchMgr$$IsPositive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TwitchMgr__IsPositive(TwitchMgr_o *__this,int32_t t,MethodInfo *method)

{
  if (2 < (uint)t) {
    return t == 4;
  }
  return true;
}

/* ==================== TwitchMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== TwitchMgr :: private static void .cctor() { } | RVA 0x77AF20 | VA 0x18077AF20 | Ghidra 函数: TwitchMgr$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchMgr___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_String_array *pSVar5;
  uint uVar6;
  
  if (DAT_1834438bd == '\0') {
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&TwitchMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8685);
    FUN_1802b54c0(&StringLiteral_10760);
    FUN_1802b54c0(&StringLiteral_17968);
    FUN_1802b54c0(&StringLiteral_9692);
    FUN_1802b54c0(&StringLiteral_736);
    FUN_1802b54c0(&StringLiteral_12284);
    FUN_1802b54c0(&StringLiteral_12228);
    FUN_1802b54c0(&StringLiteral_7220);
    FUN_1802b54c0(&StringLiteral_6397);
    FUN_1802b54c0(&StringLiteral_5606);
    FUN_1802b54c0(&StringLiteral_1128);
    FUN_1802b54c0(&StringLiteral_8398);
    FUN_1802b54c0(&StringLiteral_3001);
    DAT_1834438bd = '\x01';
  }
  pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,8);
  if (pSVar5 == (System_String_array *)0x0) {
LAB_18077b1ff:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (*(int *)&pSVar5->max_length != 0) {
    pSVar5->m_Items[0] = StringLiteral_7220;
    thunk_FUN_180331db0(pSVar5->m_Items);
    if (1 < *(uint *)&pSVar5->max_length) {
      pSVar5->m_Items[1] = StringLiteral_6397;
      thunk_FUN_180331db0(pSVar5->m_Items + 1);
      if (2 < *(uint *)&pSVar5->max_length) {
        pSVar5->m_Items[2] = StringLiteral_736;
        thunk_FUN_180331db0(pSVar5->m_Items + 2);
        if (3 < *(uint *)&pSVar5->max_length) {
          pSVar5->m_Items[3] = StringLiteral_9692;
          thunk_FUN_180331db0(pSVar5->m_Items + 3);
          if (4 < *(uint *)&pSVar5->max_length) {
            pSVar5->m_Items[4] = StringLiteral_12228;
            thunk_FUN_180331db0(pSVar5->m_Items + 4);
            if (5 < *(uint *)&pSVar5->max_length) {
              pSVar5->m_Items[5] = StringLiteral_1128;
              thunk_FUN_180331db0(pSVar5->m_Items + 5);
              if (6 < *(uint *)&pSVar5->max_length) {
                pSVar5->m_Items[6] = StringLiteral_8685;
                thunk_FUN_180331db0(pSVar5->m_Items + 6);
                if (7 < *(uint *)&pSVar5->max_length) {
                  pSVar5->m_Items[7] = StringLiteral_8398;
                  thunk_FUN_180331db0(pSVar5->m_Items + 7);
                  TwitchMgr_TypeInfo->static_fields->sRandomEventSlugs = pSVar5;
                  thunk_FUN_180331db0(&TwitchMgr_TypeInfo->static_fields->sRandomEventSlugs,pSVar5);
                  pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
                  if (pSVar5 == (System_String_array *)0x0) goto LAB_18077b1ff;
                  if (*(int *)&pSVar5->max_length != 0) {
                    pSVar5->m_Items[0] = StringLiteral_3001;
                    thunk_FUN_180331db0(pSVar5->m_Items);
                    if (1 < *(uint *)&pSVar5->max_length) {
                      pSVar5->m_Items[1] = StringLiteral_10760;
                      thunk_FUN_180331db0(pSVar5->m_Items + 1);
                      if (2 < *(uint *)&pSVar5->max_length) {
                        pSVar5->m_Items[2] = StringLiteral_12284;
                        thunk_FUN_180331db0(pSVar5->m_Items + 2);
                        if (3 < *(uint *)&pSVar5->max_length) {
                          pSVar5->m_Items[3] = StringLiteral_5606;
                          thunk_FUN_180331db0(pSVar5->m_Items + 3);
                          if (4 < *(uint *)&pSVar5->max_length) {
                            pSVar5->m_Items[4] = StringLiteral_17968;
                            thunk_FUN_180331db0(pSVar5->m_Items + 4);
                            TwitchMgr_TypeInfo->static_fields->sVoteTypeSlugs = pSVar5;
                            if (_DAT_183459b48 != 0) {
                              uVar6 = (uint)((ulonglong)
                                             &TwitchMgr_TypeInfo->static_fields->sVoteTypeSlugs >>
                                            0xc);
                              puVar1 = (ulonglong *)
                                       ((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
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
  FUN_1802b5700();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== TwitchMgr :: private void <processAuth>b__18_0() { } | RVA 0x77AF00 | VA 0x18077AF00 | Ghidra 函数: TwitchMgr$$<processAuth>b__18_0__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchMgr__<processAuth>b__18_0__ICF3(TwitchMgr_o *__this,MethodInfo *method)

{
  TwitchMgr_NoArgsEvent_o *pTVar1;
  
  pTVar1 = (__this->fields).OnAuthChanged;
  if (pTVar1 != (TwitchMgr_NoArgsEvent_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018077af15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pTVar1->fields).super.super.invoke_impl)
              ((pTVar1->fields).super.super.method_code,(pTVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== TwitchMgr.NoArgsEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x3B6B50 | VA 0x1803B6B50 | Ghidra 函数: System.Action$$.ctor__ICF34 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action___ctor__ICF34
               (System_Action_o *__this,Il2CppObject *object,intptr_t method,MethodInfo *__method)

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
    if (object == (Il2CppObject *)0x0) {
      uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\0') {
    puVar4 = &UNK_180002b80;
    goto LAB_1803b6bb9;
  }
  (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
  puVar4 = (undefined *)(__this->fields).super.super.method_ptr;
LAB_1803b6bb9:
  (__this->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (__this->fields).super.super.extra_arg = (intptr_t)&DAT_1800035c0;
  return;
}

/* ==================== TwitchMgr.NoArgsEvent :: public virtual void Invoke() { } | RVA 0x380A30 | VA 0x180380A30 | Ghidra 函数: System.Action$$Invoke__ICF45 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action__Invoke__ICF45(System_Action_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x000180380a3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(__this->fields).super.super.invoke_impl)
            ((__this->fields).super.super.method_code,(__this->fields).super.super.method);
  return;
}

/* ==================== TwitchMgr.NoArgsEvent :: public virtual IAsyncResult BeginInvoke(AsyncCallback callback, object object) { } | RVA 0x3A82F0 | VA 0x1803A82F0 | Ghidra 函数: System.Action$$BeginInvoke__ICF17 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
System_Action__BeginInvoke__ICF17
          (System_Action_o *__this,System_AsyncCallback_o *callback,Il2CppObject *object,
          MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  undefined8 auStack_18 [3];
  
  auStack_18[0] = 0;
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,auStack_18,callback,object);
  return pSVar1;
}

/* ==================== TwitchMgr.NoArgsEvent :: public virtual void EndInvoke(IAsyncResult result) { } | RVA 0x3A9020 | VA 0x1803A9020 | Ghidra 函数: System.Action$$EndInvoke__ICF235 ==================== */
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

/* ==================== TwitchMgr.PollResultEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x77A2F0 | VA 0x18077A2F0 | Ghidra 函数: TwitchMgr.PollResultEvent$$.ctor__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchMgr_PollResultEvent___ctor__ICF3
               (TwitchMgr_PollResultEvent_o *__this,Il2CppObject *object,intptr_t method,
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
        puVar5 = &DAT_18000ab40;
      }
      else {
        cVar3 = thunk_FUN_1802c0b60(method);
        if (cVar3 == '\0') {
          cVar3 = FUN_1802b5680(method);
          puVar5 = &DAT_18000ac50;
          if (cVar3 != '\0') {
            puVar5 = &DAT_18000ab70;
          }
        }
        else {
          cVar3 = FUN_1802b5680(method);
          puVar5 = &DAT_18000aa30;
          if (cVar3 == '\0') {
            puVar5 = &DAT_18000aaf0;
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
    (__this->fields).super.super.invoke_impl = (intptr_t)&UNK_18000ac30;
  }
  else {
    (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
    (__this->fields).super.super.invoke_impl = (__this->fields).super.super.method_ptr;
  }
  (__this->fields).super.super.extra_arg = (intptr_t)&DAT_18000a9b0;
  return;
}

/* ==================== TwitchMgr.PollResultEvent :: public virtual void Invoke(List<PollResult> results, int totalVotes) { } | RVA 0x3A8230 | VA 0x1803A8230 | Ghidra 函数: System.EventHandler$$Invoke__ICF222 ==================== */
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

/* ==================== TwitchMgr.PollResultEvent :: public virtual IAsyncResult BeginInvoke(List<PollResult> results, int totalVotes, AsyncCallback callback, object object) { } | RVA 0x77A290 | VA 0x18077A290 | Ghidra 函数: TwitchMgr.PollResultEvent$$BeginInvoke ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
TwitchMgr_PollResultEvent__BeginInvoke
          (TwitchMgr_PollResultEvent_o *__this,
          System_Collections_Generic_List_PollResult__o *results,int32_t totalVotes,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_18 [4];
  System_Collections_Generic_List_PollResult__o *pSStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  aiStackX_18[0] = totalVotes;
  pSStack_28 = results;
  uStack_20 = il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&pSStack_28,callback,object);
  return pSVar1;
}

/* ==================== TwitchMgr.<>c__DisplayClass15_0 :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== TwitchMgr.<>c__DisplayClass15_0 :: internal void <CreatePoll>b__0() { } | RVA 0x77DE10 | VA 0x18077DE10 | Ghidra 函数: TwitchMgr.<>c__DisplayClass15_0$$<CreatePoll>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchMgr_<>c__DisplayClass15_0__<CreatePoll>b__0
               (TwitchMgr___c__DisplayClass15_0_o *__this,MethodInfo *method)

{
  System_Action_List_PollResult___int__o *pSVar1;
  code *pcVar2;
  
  pSVar1 = (__this->fields).onCompleted;
  if (pSVar1 != (System_Action_List_PollResult___int__o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018077de38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(__this->fields).outResults,
               (__this->fields).totalVotes,(pSVar1->fields).super.super.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== TwitchMgr.<Authenticate>d__12 :: private void MoveNext() { } | RVA 0x77B440 | VA 0x18077B440 | Ghidra 函数: TwitchMgr.<Authenticate>d__12$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchMgr_<Authenticate>d__12__MoveNext
               (TwitchMgr__Authenticate_d__12_o *__this,MethodInfo *method)

{
  int iVar1;
  TwitchMgr_o *__this_00;
  Devolver_ExtensionsAuth_ExtensionAuth_o *__this_01;
  Devolver_ExtensionsAPI_ExtensionAPI_o *pDVar2;
  System_Threading_Tasks_Task_object__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  Pair2D_o *__this_02;
  System_String_o *pSVar6;
  Il2CppObject *pIVar7;
  Il2CppClass *pIVar8;
  System_AsyncCallback_o *pSVar9;
  System_Collections_IEnumerator_o *pSVar10;
  System_Runtime_CompilerServices_TaskAwaiter_TResult__o aSStackX_18 [2];
  
  if (DAT_1834438be == '\0') {
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<JObject>,_TwitchMgr_<Authenticate>d__12>__
                 );
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_GetResult__);
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_get_IsCompleted__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task<JObject>_GetAwaiter__);
    FUN_1802b54c0(&Method_<>f__AnonymousType1<string,_string>__ctor__);
    FUN_1802b54c0(&<>f__AnonymousType1<string,_string>_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11149);
    FUN_1802b54c0(&StringLiteral_1688);
    FUN_1802b54c0(&StringLiteral_2628);
    DAT_1834438be = '\x01';
  }
  aSStackX_18[0].fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    aSStackX_18[0].fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
         (__this->fields).__u__1.fields.m_task;
    (__this->fields).__u__1.fields.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
    (__this->fields).__1__state = -1;
LAB_18077b73d:
    System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2
              ((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)aSStackX_18,
               (MethodInfo_C16060 *)
               Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_GetResult__);
    if (__this_00 != (TwitchMgr_o *)0x0) {
      pDVar2 = (__this_00->fields).api;
      if (pDVar2 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
        if (DAT_1834438d7 == '\0') {
          FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
          FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
          FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
          FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
          FUN_1802b54c0(&
                        Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass4_0_<GetSettings>b__0__
                       );
          FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass4_0_TypeInfo);
          FUN_1802b54c0(&StringLiteral_5029);
          DAT_1834438d7 = '\x01';
        }
        pIVar7 = (Il2CppObject *)
                 thunk_FUN_1802f0450(
                                    Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass4_0_TypeInfo
                                    );
        Mathk__Log__ICF1633(pIVar7,(MethodInfo *)0x0);
        pIVar8 = (Il2CppClass *)
                 thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
        System_Threading_Tasks_TaskCompletionSource<object>___ctor
                  ((System_Threading_Tasks_TaskCompletionSource_object__o *)pIVar8,
                   (MethodInfo_C18170 *)
                   Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
        if (pIVar7 != (Il2CppObject *)0x0) {
          pIVar7[1].klass = pIVar8;
          thunk_FUN_180331db0(pIVar7 + 1,pIVar8);
          pSVar9 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
          System_AsyncCallback___ctor__ICF10
                    (pSVar9,pIVar7,
                     (intptr_t)
                     Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass4_0_<GetSettings>b__0__
                     ,(MethodInfo *)0x0);
          pSVar10 = Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI
                              (pDVar2,StringLiteral_5029,(System_Action_JObject__o *)pSVar9,false,
                               (MethodInfo *)0x0);
          UnityEngine_MonoBehaviour__StartCoroutine__ICF2
                    ((UnityEngine_MonoBehaviour_o *)pDVar2,pSVar10,(MethodInfo *)0x0);
          if (pIVar7[1].klass != (Il2CppClass *)0x0) {
            pSVar3 = (System_Threading_Tasks_Task_object__o *)((pIVar7[1].klass)->_1).name;
            if (pSVar3 != (System_Threading_Tasks_Task_object__o *)0x0) {
              aSStackX_18[0] =
                   System_Threading_Tasks_Task<object>__GetAwaiter
                             (pSVar3,(MethodInfo_C2E570 *)
                                     Method_System_Threading_Tasks_Task<JObject>_GetAwaiter__);
              bVar5 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2
                                ((System_Runtime_CompilerServices_TaskAwaiter_o)aSStackX_18,
                                 Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_get_IsCompleted__
                                );
              if (!bVar5) {
                (__this->fields).__1__state = 1;
                (__this->fields).__u__1.fields.m_task =
                     (System_Threading_Tasks_Task_TResult__o *)aSStackX_18[0].fields.m_task;
                thunk_FUN_180331db0(&(__this->fields).__u__1,0);
                System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter<object>,_TwitchMgr_<Authenticate>d__12>
                          (&(__this->fields).__t__builder,
                           (System_Runtime_CompilerServices_TaskAwaiter_object__o *)aSStackX_18,
                           __this,(MethodInfo_879A20 *)
                                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<JObject>,_TwitchMgr_<Authenticate>d__12>__
                          );
                return;
              }
LAB_18077b8ad:
              System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2
                        ((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)aSStackX_18,
                         (MethodInfo_C16060 *)
                         Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_GetResult__);
              (__this->fields).__1__state = -2;
              System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetResult
                        (&(__this->fields).__t__builder,(MethodInfo *)0x0);
              return;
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
LAB_18077b9a5:
    FUN_1802b5710();
LAB_18077b9aa:
    FUN_1802b5710();
LAB_18077b9af:
    FUN_1802b5710();
LAB_18077b9b4:
    FUN_1802b5710();
  }
  else {
    if (iVar1 == 1) {
      aSStackX_18[0].fields.m_task =
           (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
           (__this->fields).__u__1.fields.m_task;
      (__this->fields).__u__1.fields.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
      (__this->fields).__1__state = -1;
      goto LAB_18077b8ad;
    }
    if (__this_00 == (TwitchMgr_o *)0x0) goto LAB_18077b9be;
    TwitchMgr__CreateAuth(__this_00,(MethodInfo *)0x0);
    __this_01 = (__this_00->fields)._auth;
    if (__this_01 != (Devolver_ExtensionsAuth_ExtensionAuth_o *)0x0) {
      Devolver_ExtensionsAuth_ExtensionAuth__StartAuth
                (__this_01,StringLiteral_2628,(MethodInfo *)0x0);
      pDVar2 = (__this_00->fields).api;
      __this_02 = (Pair2D_o *)thunk_FUN_1802f0450(<>f__AnonymousType1<string,_string>_TypeInfo);
      Pair2D___ctor__ICF81
                (__this_02,(Vector2D_o *)StringLiteral_11149,(Vector2D_o *)StringLiteral_1688,
                 Method_<>f__AnonymousType1<string,_string>__ctor__);
      if (pDVar2 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
        if (DAT_1834438d6 == '\0') {
          FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
          FUN_1802b54c0(&Newtonsoft_Json_JsonConvert_TypeInfo);
          FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
          FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
          FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
          FUN_1802b54c0(&
                        Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass3_0_<UpdateSettings>b__0__
                       );
          FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass3_0_TypeInfo);
          FUN_1802b54c0(&StringLiteral_18678);
          FUN_1802b54c0(&StringLiteral_17061);
          FUN_1802b54c0(&StringLiteral_5029);
          DAT_1834438d6 = '\x01';
        }
        pIVar7 = (Il2CppObject *)
                 thunk_FUN_1802f0450(
                                    Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass3_0_TypeInfo
                                    );
        Mathk__Log__ICF1633(pIVar7,(MethodInfo *)0x0);
        pIVar8 = (Il2CppClass *)
                 thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
        System_Threading_Tasks_TaskCompletionSource<object>___ctor
                  ((System_Threading_Tasks_TaskCompletionSource_object__o *)pIVar8,
                   (MethodInfo_C18170 *)
                   Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
        if (pIVar7 != (Il2CppObject *)0x0) {
          pIVar7[1].klass = pIVar8;
          thunk_FUN_180331db0(pIVar7 + 1);
          if (*(int *)&(Newtonsoft_Json_JsonConvert_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar6 = Newtonsoft_Json_JsonConvert__SerializeObject
                             ((Il2CppObject *)__this_02,(MethodInfo *)0x0);
          pSVar6 = System_String__Concat
                             (StringLiteral_17061,pSVar6,StringLiteral_18678,(MethodInfo *)0x0);
          pSVar9 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
          System_AsyncCallback___ctor__ICF10
                    (pSVar9,pIVar7,
                     (intptr_t)
                     Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass3_0_<UpdateSettings>b__0__
                     ,(MethodInfo *)0x0);
          pSVar10 = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI
                              (pDVar2,pSVar6,StringLiteral_5029,(System_Action_JObject__o *)pSVar9,
                               false,(MethodInfo *)0x0);
          UnityEngine_MonoBehaviour__StartCoroutine__ICF2
                    ((UnityEngine_MonoBehaviour_o *)pDVar2,pSVar10,(MethodInfo *)0x0);
          if (pIVar7[1].klass != (Il2CppClass *)0x0) {
            pSVar3 = (System_Threading_Tasks_Task_object__o *)((pIVar7[1].klass)->_1).name;
            if (pSVar3 != (System_Threading_Tasks_Task_object__o *)0x0) {
              aSStackX_18[0] =
                   System_Threading_Tasks_Task<object>__GetAwaiter
                             (pSVar3,(MethodInfo_C2E570 *)
                                     Method_System_Threading_Tasks_Task<JObject>_GetAwaiter__);
              bVar5 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2
                                ((System_Runtime_CompilerServices_TaskAwaiter_o)aSStackX_18,
                                 Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_get_IsCompleted__
                                );
              if (!bVar5) {
                (__this->fields).__1__state = 0;
                (__this->fields).__u__1.fields.m_task =
                     (System_Threading_Tasks_Task_TResult__o *)aSStackX_18[0].fields.m_task;
                thunk_FUN_180331db0(&(__this->fields).__u__1,0);
                System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter<object>,_TwitchMgr_<Authenticate>d__12>
                          (&(__this->fields).__t__builder,
                           (System_Runtime_CompilerServices_TaskAwaiter_object__o *)aSStackX_18,
                           __this,(MethodInfo_879A20 *)
                                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<JObject>,_TwitchMgr_<Authenticate>d__12>__
                          );
                return;
              }
              goto LAB_18077b73d;
            }
            goto LAB_18077b9a5;
          }
          goto LAB_18077b9aa;
        }
        goto LAB_18077b9af;
      }
      goto LAB_18077b9b4;
    }
  }
  FUN_1802b5710();
LAB_18077b9be:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== TwitchMgr.<Authenticate>d__12 :: private void SetStateMachine(IAsyncStateMachine stateMachine) { } | RVA 0x77B9D0 | VA 0x18077B9D0 | Ghidra 函数: TwitchMgr.<CreatePoll>d__15$$SetStateMachine__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchMgr_<CreatePoll>d__15__SetStateMachine__ICF5
               (TwitchMgr__CreatePoll_d__15_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetStateMachine
            (&(__this->fields).__t__builder,stateMachine,(MethodInfo *)0x0);
  return;
}

/* ==================== TwitchMgr.<CreatePoll>d__15 :: private void MoveNext() { } | RVA 0x77B9E0 | VA 0x18077B9E0 | Ghidra 函数: TwitchMgr.<CreatePoll>d__15$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchMgr_<CreatePoll>d__15__MoveNext(TwitchMgr__CreatePoll_d__15_o *__this,MethodInfo *method)

{
  float fVar1;
  byte bVar2;
  uint uVar3;
  Devolver_ExtensionsAPI_ExtensionAPI_o *pDVar4;
  System_Threading_Tasks_Task_object__o *pSVar5;
  UnityMainThreadDispatcher_o *__this_00;
  code *pcVar6;
  bool bVar7;
  int32_t iVar8;
  undefined4 uVar9;
  TwitchMgr___c__DisplayClass15_0_o *pTVar10;
  System_Object_array *str0;
  System_String_o *pSVar11;
  longlong lVar12;
  __f__AnonymousType2__options_j__TPar___len_j__TPar___type_j__TPar___max_options_j__TPar__o
  *__this_01;
  Il2CppObject *pIVar13;
  Il2CppClass *pIVar14;
  System_AsyncCallback_o *pSVar15;
  System_Collections_IEnumerator_o *pSVar16;
  Newtonsoft_Json_Linq_JObject_o *pNVar17;
  Newtonsoft_Json_Linq_JToken_o *pNVar18;
  System_Collections_Generic_List_PollResult__o *pSVar19;
  System_TimeSpan_o delay;
  System_Threading_Tasks_Task_o *__this_02;
  System_Object_array *pSVar20;
  System_String_array *pSVar21;
  System_Globalization_CultureInfo_o *provider;
  Mono_Btls_MonoBtlsBio_o *__this_03;
  undefined8 uVar22;
  int iVar23;
  System_Object_array *pSVar24;
  System_Object_array *unaff_R12;
  TwitchMgr_o *pTVar25;
  uint auStackX_18 [2];
  int32_t iStackX_20;
  System_Runtime_CompilerServices_TaskAwaiter_TResult__o SStack_c8;
  UnityEngine_ParticleSystem_MainModule_o UStack_c0;
  int32_t iStack_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  TwitchMgr_o *pTStack_a0;
  undefined4 uStack_90;
  TwitchMgr__CreatePoll_d__15_o *pTStack_88;
  int32_t iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  
  pTStack_88 = __this;
  if (DAT_1834438bf == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<JObject>,_TwitchMgr_<CreatePoll>d__15>__
                 );
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter,_TwitchMgr_<CreatePoll>d__15>__
                 );
    FUN_1802b54c0(&System_Globalization_CultureInfo_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Newtonsoft_Json_Linq_JArray_TypeInfo);
    FUN_1802b54c0(&Method_Newtonsoft_Json_Linq_JToken_Value<int>__);
    FUN_1802b54c0(&Method_Newtonsoft_Json_Linq_JToken_Value<string>__);
    FUN_1802b54c0(&Newtonsoft_Json_Linq_JToken_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<PollResult>_TypeInfo);
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_GetResult__);
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_get_IsCompleted__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task<JObject>_GetAwaiter__);
    FUN_1802b54c0(&System_Threading_Tasks_Task_TypeInfo);
    FUN_1802b54c0(&System_TimeSpan_TypeInfo);
    FUN_1802b54c0(&TwitchMgr_TypeInfo);
    FUN_1802b54c0(&Method_TwitchMgr_<>c__DisplayClass15_0_<CreatePoll>b__0__);
    FUN_1802b54c0(&TwitchMgr_<>c__DisplayClass15_0_TypeInfo);
    FUN_1802b54c0(&Method_<>f__AnonymousType2<object[],_float,_string,_int>__ctor__);
    FUN_1802b54c0(&<>f__AnonymousType2<object[],_float,_string,_int>_TypeInfo);
    FUN_1802b54c0(&UnityMainThreadDispatcher_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3387);
    FUN_1802b54c0(&StringLiteral_11629);
    FUN_1802b54c0(&StringLiteral_8486);
    FUN_1802b54c0(&StringLiteral_15353);
    FUN_1802b54c0(&StringLiteral_5820);
    FUN_1802b54c0(&StringLiteral_3401);
    FUN_1802b54c0(&StringLiteral_17300);
    FUN_1802b54c0(&StringLiteral_12267);
    FUN_1802b54c0(&StringLiteral_10383);
    DAT_1834438bf = '\x01';
  }
  pSVar24 = (System_Object_array *)0x0;
  auStackX_18[0] = 0;
  SStack_c8.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  UStack_c0.fields.m_ParticleSystem =
       (UnityEngine_ParticleSystem_MainModule_Fields)(UnityEngine_ParticleSystem_o *)0x0;
  uStack_90 = 0;
  iVar23 = (__this->fields).__1__state;
  pTVar25 = (__this->fields).__4__this;
  pTStack_a0 = pTVar25;
  if (iVar23 == 0) {
    SStack_c8.fields.m_task =
         (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
         (__this->fields).__u__1.fields.m_task;
    (__this->fields).__u__1.fields.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
    (__this->fields).__1__state = -1;
LAB_18077bfb0:
    pTVar25 = pTStack_a0;
    pNVar17 = (Newtonsoft_Json_Linq_JObject_o *)
              System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2
                        ((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)&SStack_c8,
                         (MethodInfo_C16060 *)
                         Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_GetResult__);
    pTVar10 = (__this->fields).__8__1;
    if (pTVar10 == (TwitchMgr___c__DisplayClass15_0_o *)0x0) goto LAB_18077caa6;
    (pTVar10->fields).totalVotes = 0;
    pTVar10 = (__this->fields).__8__1;
    if (pTVar10 != (TwitchMgr___c__DisplayClass15_0_o *)0x0) {
      (pTVar10->fields).outResults = (System_Collections_Generic_List_PollResult__o *)0x0;
      thunk_FUN_180331db0(&(pTVar10->fields).outResults,0);
      if (pNVar17 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
        pNVar18 = Newtonsoft_Json_Linq_JObject__get_Item
                            (pNVar17,StringLiteral_5820,(MethodInfo *)0x0);
        if (*(int *)&(Newtonsoft_Json_Linq_JToken_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar11 = Newtonsoft_Json_Linq_JToken__op_Explicit(pNVar18,(MethodInfo *)0x0);
        if (pSVar11 != (System_String_o *)0x0) {
          pNVar18 = Newtonsoft_Json_Linq_JObject__get_Item
                              (pNVar17,StringLiteral_5820,(MethodInfo *)0x0);
          if (*(int *)&(Newtonsoft_Json_Linq_JToken_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar11 = Newtonsoft_Json_Linq_JToken__op_Explicit(pNVar18,(MethodInfo *)0x0);
          bVar7 = System_String__op_Inequality(pSVar11,StringLiteral_17300,(MethodInfo *)0x0);
          if (!bVar7) goto LAB_18077c825;
          pTVar10 = (__this->fields).__8__1;
          pSVar19 = (System_Collections_Generic_List_PollResult__o *)
                    thunk_FUN_1802f0450(System_Collections_Generic_List<PollResult>_TypeInfo);
          System_Collections_Generic_List<int>___ctor__ICF2
                    ((System_Collections_Generic_List_int__o *)pSVar19,
                     (MethodInfo_1351510 *)
                     Method_System_Collections_Generic_List<PollResult>__ctor__);
          if (pTVar10 != (TwitchMgr___c__DisplayClass15_0_o *)0x0) {
            (pTVar10->fields).outResults = pSVar19;
            thunk_FUN_180331db0(&(pTVar10->fields).outResults,pSVar19);
            pNVar18 = Newtonsoft_Json_Linq_JObject__get_Item
                                (pNVar17,StringLiteral_5820,(MethodInfo *)0x0);
            if (pNVar18 != (Newtonsoft_Json_Linq_JToken_o *)0x0) {
              pSVar11 = (System_String_o *)
                        (*(pNVar18->klass->vtable)._3_ToString.methodPtr)
                                  (pNVar18,(pNVar18->klass->vtable)._3_ToString.method);
              (__this->fields)._pollID_5__2 = pSVar11;
              thunk_FUN_180331db0(&(__this->fields)._pollID_5__2);
              fVar1 = (__this->fields).pollLen;
              if (*(int *)&(System_TimeSpan_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              delay = System_TimeSpan__FromSeconds((double)fVar1,(MethodInfo *)0x0);
              if (*(int *)&(System_Threading_Tasks_Task_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              __this_02 = System_Threading_Tasks_Task__Delay(delay,(MethodInfo *)0x0);
              if (__this_02 != (System_Threading_Tasks_Task_o *)0x0) {
                UStack_c0 = UnityEngine_ParticleSystem__get_main__ICF28
                                      ((UnityEngine_ParticleSystem_o *)__this_02,(MethodInfo *)0x0);
                bVar7 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2
                                  ((System_Runtime_CompilerServices_TaskAwaiter_o)&UStack_c0,
                                   (MethodInfo *)0x0);
                if (!bVar7) {
                  (__this->fields).__1__state = 1;
                  (__this->fields).__u__2.fields.m_task =
                       (System_Threading_Tasks_Task_o *)UStack_c0.fields.m_ParticleSystem;
                  thunk_FUN_180331db0(&(__this->fields).__u__2,0);
                  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter,_TwitchMgr_<CreatePoll>d__15>
                            (&(__this->fields).__t__builder,
                             (System_Runtime_CompilerServices_TaskAwaiter_o *)&UStack_c0,__this,
                             (MethodInfo_87A090 *)
                             Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter,_TwitchMgr_<CreatePoll>d__15>__
                            );
                  return;
                }
                goto LAB_18077c174;
              }
              goto LAB_18077ca7e;
            }
            goto LAB_18077ca83;
          }
          goto LAB_18077ca88;
        }
LAB_18077c825:
        pNVar18 = Newtonsoft_Json_Linq_JObject__get_Item
                            (pNVar17,StringLiteral_8486,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__Log((Il2CppObject *)pNVar18,(MethodInfo *)0x0);
        if (pTVar25 != (TwitchMgr_o *)0x0) goto LAB_18077c862;
        goto LAB_18077ca97;
      }
      goto LAB_18077ca9c;
    }
  }
  else {
    if (iVar23 == 1) {
      UStack_c0.fields.m_ParticleSystem =
           (UnityEngine_ParticleSystem_MainModule_Fields)(__this->fields).__u__2.fields.m_task;
      (__this->fields).__u__2.fields.m_task = (System_Threading_Tasks_Task_o *)0x0;
      (__this->fields).__1__state = -1;
LAB_18077c174:
      System_Runtime_CompilerServices_TaskAwaiter__GetResult__ICF2
                ((System_Runtime_CompilerServices_TaskAwaiter_o)&UStack_c0,(MethodInfo *)0x0);
      if (pTVar25 != (TwitchMgr_o *)0x0) {
        pDVar4 = (pTVar25->fields).api;
        pSVar11 = (__this->fields)._pollID_5__2;
        if (pDVar4 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
          if (DAT_1834438d9 == '\0') {
            FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
            FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
            FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
            FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
            FUN_1802b54c0(&
                          Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass6_0_<GetPoll>b__0__
                         );
            FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass6_0_TypeInfo);
            FUN_1802b54c0(&StringLiteral_5022);
            DAT_1834438d9 = '\x01';
          }
          pIVar13 = (Il2CppObject *)
                    thunk_FUN_1802f0450(
                                       Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass6_0_TypeInfo
                                       );
          Mathk__Log__ICF1633(pIVar13,(MethodInfo *)0x0);
          pIVar14 = (Il2CppClass *)
                    thunk_FUN_1802f0450(
                                       System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo
                                       );
          System_Threading_Tasks_TaskCompletionSource<object>___ctor
                    ((System_Threading_Tasks_TaskCompletionSource_object__o *)pIVar14,
                     (MethodInfo_C18170 *)
                     Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
          if (pIVar13 != (Il2CppObject *)0x0) {
            pIVar13[1].klass = pIVar14;
            thunk_FUN_180331db0(pIVar13 + 1,pIVar14);
            pSVar11 = System_String__Concat(StringLiteral_5022,pSVar11,(MethodInfo *)0x0);
            pSVar15 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo)
            ;
            System_AsyncCallback___ctor__ICF10
                      (pSVar15,pIVar13,
                       (intptr_t)
                       Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass6_0_<GetPoll>b__0__
                       ,(MethodInfo *)0x0);
            pSVar16 = Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI
                                (pDVar4,pSVar11,(System_Action_JObject__o *)pSVar15,false,
                                 (MethodInfo *)0x0);
            UnityEngine_MonoBehaviour__StartCoroutine__ICF2
                      ((UnityEngine_MonoBehaviour_o *)pDVar4,pSVar16,(MethodInfo *)0x0);
            if (pIVar13[1].klass != (Il2CppClass *)0x0) {
              pSVar5 = (System_Threading_Tasks_Task_object__o *)((pIVar13[1].klass)->_1).name;
              if (pSVar5 != (System_Threading_Tasks_Task_object__o *)0x0) {
                SStack_c8 = System_Threading_Tasks_Task<object>__GetAwaiter
                                      (pSVar5,(MethodInfo_C2E570 *)
                                              Method_System_Threading_Tasks_Task<JObject>_GetAwaiter__
                                      );
                bVar7 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2
                                  ((System_Runtime_CompilerServices_TaskAwaiter_o)&SStack_c8,
                                   Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_get_IsCompleted__
                                  );
                if (!bVar7) {
                  (__this->fields).__1__state = 2;
                  (__this->fields).__u__1.fields.m_task =
                       (System_Threading_Tasks_Task_TResult__o *)SStack_c8.fields.m_task;
                  thunk_FUN_180331db0(&(__this->fields).__u__1,0);
                  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter<object>,_TwitchMgr_<CreatePoll>d__15>
                            (&(__this->fields).__t__builder,
                             (System_Runtime_CompilerServices_TaskAwaiter_object__o *)&SStack_c8,
                             __this,(MethodInfo_879C30 *)
                                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<JObject>,_TwitchMgr_<CreatePoll>d__15>__
                            );
                  return;
                }
                goto LAB_18077c2ef;
              }
              goto LAB_18077ca65;
            }
            goto LAB_18077ca6a;
          }
          goto LAB_18077ca6f;
        }
LAB_18077ca74:
        FUN_1802b5710();
      }
      FUN_1802b5710();
LAB_18077ca7e:
      FUN_1802b5710();
LAB_18077ca83:
      FUN_1802b5710();
LAB_18077ca88:
      FUN_1802b5710();
LAB_18077ca8d:
      FUN_1802b5710();
    }
    else {
      if (iVar23 != 2) {
        pTVar10 = (TwitchMgr___c__DisplayClass15_0_o *)
                  thunk_FUN_1802f0450(TwitchMgr_<>c__DisplayClass15_0_TypeInfo);
        Mathk__Log__ICF1633((Il2CppObject *)pTVar10,(MethodInfo *)0x0);
        (__this->fields).__8__1 = pTVar10;
        thunk_FUN_180331db0(&(__this->fields).__8__1,pTVar10);
        pTVar10 = (__this->fields).__8__1;
        if (pTVar10 != (TwitchMgr___c__DisplayClass15_0_o *)0x0) {
          (pTVar10->fields).onCompleted = (__this->fields).onCompleted;
          thunk_FUN_180331db0(&pTVar10->fields);
          while (pTVar25 = pTStack_a0, uVar3 = auStackX_18[0], pSVar20 = (__this->fields).inOptions,
                pSVar20 != (System_Object_array *)0x0) {
            if ((int)*(uint *)&pSVar20->max_length <= (int)auStackX_18[0]) {
              if (pTStack_a0 != (TwitchMgr_o *)0x0) {
                (pTStack_a0->fields)._isPollInProgress = true;
                if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_12267,(MethodInfo *)0x0);
                pDVar4 = (pTVar25->fields).api;
                unaff_R12 = (__this->fields).inOptions;
                fVar1 = (__this->fields).pollLen;
                if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(TwitchMgr_TypeInfo);
                }
                pSVar21 = TwitchMgr_TypeInfo->static_fields->sVoteTypeSlugs;
                uVar3 = (__this->fields).t;
                if (pSVar21 == (System_String_array *)0x0) goto LAB_18077c9ef;
                if (*(uint *)&pSVar21->max_length <= uVar3) goto LAB_18077c9d6;
                pSVar11 = pSVar21->m_Items[(int)uVar3];
                iVar8 = (__this->fields).numChoices;
                __this_01 = (__f__AnonymousType2__options_j__TPar___len_j__TPar___type_j__TPar___max_options_j__TPar__o
                             *)thunk_FUN_1802f0450(
                                                  <>f__AnonymousType2<object[],_float,_string,_int>_TypeInfo
                                                  );
                <>f__AnonymousType2<object,_float,_object,_int>___ctor
                          (__this_01,&unaff_R12->obj,fVar1,(Il2CppObject *)pSVar11,iVar8,
                           (MethodInfo_A8C600 *)
                           Method_<>f__AnonymousType2<object[],_float,_string,_int>__ctor__);
                if (pDVar4 == (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) goto LAB_18077c9ea;
                if (DAT_1834438da == '\0') {
                  FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
                  FUN_1802b54c0(&Newtonsoft_Json_JsonConvert_TypeInfo);
                  FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__
                               );
                  FUN_1802b54c0(&
                                Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__
                               );
                  FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
                  FUN_1802b54c0(&
                                Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass7_0_<CreatePoll>b__0__
                               );
                  FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass7_0_TypeInfo);
                  FUN_1802b54c0(&StringLiteral_5015);
                  DAT_1834438da = '\x01';
                }
                pIVar13 = (Il2CppObject *)
                          thunk_FUN_1802f0450(
                                             Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass7_0_TypeInfo
                                             );
                Mathk__Log__ICF1633(pIVar13,(MethodInfo *)0x0);
                pIVar14 = (Il2CppClass *)
                          thunk_FUN_1802f0450(
                                             System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo
                                             );
                System_Threading_Tasks_TaskCompletionSource<object>___ctor
                          ((System_Threading_Tasks_TaskCompletionSource_object__o *)pIVar14,
                           (MethodInfo_C18170 *)
                           Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
                if (pIVar13 == (Il2CppObject *)0x0) goto LAB_18077c9e5;
                pIVar13[1].klass = pIVar14;
                thunk_FUN_180331db0(pIVar13 + 1);
                if (*(int *)&(Newtonsoft_Json_JsonConvert_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                unaff_R12 = (System_Object_array *)
                            Newtonsoft_Json_JsonConvert__SerializeObject
                                      ((Il2CppObject *)__this_01,(MethodInfo *)0x0);
                pSVar15 = (System_AsyncCallback_o *)
                          thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
                System_AsyncCallback___ctor__ICF10
                          (pSVar15,pIVar13,
                           (intptr_t)
                           Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass7_0_<CreatePoll>b__0__
                           ,(MethodInfo *)0x0);
                pSVar16 = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI
                                    (pDVar4,(System_String_o *)unaff_R12,StringLiteral_5015,
                                     (System_Action_JObject__o *)pSVar15,false,(MethodInfo *)0x0);
                UnityEngine_MonoBehaviour__StartCoroutine__ICF2
                          ((UnityEngine_MonoBehaviour_o *)pDVar4,pSVar16,(MethodInfo *)0x0);
                if (pIVar13[1].klass == (Il2CppClass *)0x0) goto LAB_18077c9e0;
                pSVar5 = (System_Threading_Tasks_Task_object__o *)((pIVar13[1].klass)->_1).name;
                if (pSVar5 == (System_Threading_Tasks_Task_object__o *)0x0) goto LAB_18077c9db;
                SStack_c8 = System_Threading_Tasks_Task<object>__GetAwaiter
                                      (pSVar5,(MethodInfo_C2E570 *)
                                              Method_System_Threading_Tasks_Task<JObject>_GetAwaiter__
                                      );
                bVar7 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2
                                  ((System_Runtime_CompilerServices_TaskAwaiter_o)&SStack_c8,
                                   Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_get_IsCompleted__
                                  );
                if (!bVar7) {
                  (__this->fields).__1__state = 0;
                  (__this->fields).__u__1.fields.m_task =
                       (System_Threading_Tasks_Task_TResult__o *)SStack_c8.fields.m_task;
                  thunk_FUN_180331db0(&(__this->fields).__u__1,0);
                  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter<object>,_TwitchMgr_<CreatePoll>d__15>
                            (&(__this->fields).__t__builder,
                             (System_Runtime_CompilerServices_TaskAwaiter_object__o *)&SStack_c8,
                             __this,(MethodInfo_879C30 *)
                                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<JObject>,_TwitchMgr_<CreatePoll>d__15>__
                            );
                  return;
                }
                goto LAB_18077bfb0;
              }
LAB_18077c9f4:
              FUN_1802b5710();
              break;
            }
            if (*(uint *)&pSVar20->max_length <= auStackX_18[0]) {
              FUN_1802b5700();
LAB_18077c9c2:
              uVar22 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar22,0);
LAB_18077c9d1:
              FUN_1802b5700();
LAB_18077c9d6:
              FUN_1802b5700();
LAB_18077c9db:
              FUN_1802b5710();
LAB_18077c9e0:
              FUN_1802b5710();
LAB_18077c9e5:
              FUN_1802b5710();
LAB_18077c9ea:
              FUN_1802b5710();
LAB_18077c9ef:
              FUN_1802b5710();
              goto LAB_18077c9f4;
            }
            str0 = pSVar24;
            if (pSVar20->m_Items[(int)auStackX_18[0]] != (Il2CppObject *)0x0) {
              str0 = (System_Object_array *)
                     (*pSVar20->m_Items[(int)auStackX_18[0]]->klass->vtable[3].methodPtr)();
            }
            pSVar11 = System_Int32__ToString((int32_t)auStackX_18,(MethodInfo *)0x0);
            pSVar11 = System_String__Concat
                                ((System_String_o *)str0,StringLiteral_10383,pSVar11,
                                 (MethodInfo *)0x0);
            if ((pSVar11 != (System_String_o *)0x0) &&
               (lVar12 = thunk_FUN_1802ef2d0(pSVar11,(((pSVar20->obj).klass)->_1).element_class),
               lVar12 == 0)) goto LAB_18077c9c2;
            if (*(uint *)&pSVar20->max_length <= uVar3) goto LAB_18077c9d1;
            pSVar20->m_Items[(int)uVar3] = (Il2CppObject *)pSVar11;
            thunk_FUN_180331db0(pSVar20->m_Items + (int)uVar3);
            auStackX_18[0] = auStackX_18[0] + 1;
          }
          FUN_1802b5710();
        }
        FUN_1802b5710();
LAB_18077ca03:
        FUN_1802b5710();
LAB_18077ca08:
        FUN_1802b5710();
LAB_18077ca0d:
        FUN_1802b5710();
LAB_18077ca12:
        FUN_1802b5700();
LAB_18077ca17:
        FUN_1802b5700();
LAB_18077ca1c:
        FUN_1802b5710();
LAB_18077ca21:
        FUN_1802b5710();
LAB_18077ca26:
        FUN_1802b5710();
LAB_18077ca2b:
        FUN_1802b5710();
LAB_18077ca30:
        FUN_1802b5710();
LAB_18077ca35:
        FUN_1802b5710();
LAB_18077ca3a:
        FUN_1802b5710();
LAB_18077ca3f:
        FUN_1802b5710();
LAB_18077ca44:
        FUN_1802b5710();
LAB_18077ca49:
        FUN_1802b5710();
LAB_18077ca4e:
        FUN_1802b5710();
        pSVar20 = unaff_R12;
LAB_18077ca53:
        FUN_1802b4830(pSVar20);
LAB_18077ca5b:
        FUN_1802b5710();
LAB_18077ca60:
        FUN_1802b5710();
LAB_18077ca65:
        FUN_1802b5710();
LAB_18077ca6a:
        FUN_1802b5710();
LAB_18077ca6f:
        FUN_1802b5710();
        goto LAB_18077ca74;
      }
      SStack_c8.fields.m_task =
           (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
           (__this->fields).__u__1.fields.m_task;
      (__this->fields).__u__1.fields.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
      (__this->fields).__1__state = -1;
LAB_18077c2ef:
      pNVar17 = (Newtonsoft_Json_Linq_JObject_o *)
                System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2
                          ((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)&SStack_c8,
                           (MethodInfo_C16060 *)
                           Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_GetResult__);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)pNVar17,(MethodInfo *)0x0);
      pSVar11 = StringLiteral_11629;
      pTVar10 = (__this->fields).__8__1;
      if (pNVar17 == (Newtonsoft_Json_Linq_JObject_o *)0x0) goto LAB_18077ca60;
      lVar12 = thunk_FUN_18031dd90((&(pNVar17->klass->vtable)._0_Equals)
                                   [Method_Newtonsoft_Json_Linq_JToken_Value<int>__->slot].method);
      iVar8 = (**(code **)(lVar12 + 8))(pNVar17,pSVar11);
      if (pTVar10 == (TwitchMgr___c__DisplayClass15_0_o *)0x0) goto LAB_18077ca5b;
      (pTVar10->fields).totalVotes = iVar8;
      pSVar20 = (System_Object_array *)
                Newtonsoft_Json_Linq_JObject__get_Item(pNVar17,StringLiteral_3401,(MethodInfo *)0x0)
      ;
      unaff_R12 = pSVar24;
      if (pSVar20 != (System_Object_array *)0x0) {
        pIVar14 = (pSVar20->obj).klass;
        bVar2 = (Newtonsoft_Json_Linq_JArray_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pIVar14->_2).naturalAligment) &&
           (unaff_R12 = pSVar20,
           (pIVar14->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
           (Il2CppClass *)Newtonsoft_Json_Linq_JArray_TypeInfo)) goto LAB_18077c3c2;
        goto LAB_18077ca53;
      }
LAB_18077c3c2:
      if (unaff_R12 == (System_Object_array *)0x0) goto LAB_18077ca4e;
      while( true ) {
        iVar8 = Newtonsoft_Json_Linq_JContainer__get_Count
                          ((Newtonsoft_Json_Linq_JContainer_o *)unaff_R12,(MethodInfo *)0x0);
        pTVar25 = pTStack_a0;
        iVar23 = (int)pSVar24;
        if (iVar8 <= iVar23) break;
        pNVar18 = Newtonsoft_Json_Linq_JArray__get_Item__ICF3
                            ((Newtonsoft_Json_Linq_JArray_o *)unaff_R12,iVar23,(MethodInfo *)0x0);
        pSVar11 = StringLiteral_3387;
        if (pNVar18 == (Newtonsoft_Json_Linq_JToken_o *)0x0) goto LAB_18077ca35;
        lVar12 = thunk_FUN_18031dd90((&(pNVar18->klass->vtable)._0_Equals)
                                     [Method_Newtonsoft_Json_Linq_JToken_Value<string>__->slot].
                                     method);
        pSVar11 = (System_String_o *)(**(code **)(lVar12 + 8))(pNVar18,pSVar11);
        if (pSVar11 == (System_String_o *)0x0) goto LAB_18077ca30;
        bVar7 = System_String__Contains(pSVar11,0x2a,(MethodInfo *)0x0);
        if (bVar7) {
          pSVar21 = System_String__Split(pSVar11,0x2a,0,(MethodInfo *)0x0);
          pTVar10 = (__this->fields).__8__1;
          if (pTVar10 == (TwitchMgr___c__DisplayClass15_0_o *)0x0) goto LAB_18077ca2b;
          pSVar19 = (pTVar10->fields).outResults;
          if (pSVar21 == (System_String_array *)0x0) goto LAB_18077ca26;
          if (*(uint *)&pSVar21->max_length < 2) goto LAB_18077ca12;
          pSVar11 = pSVar21->m_Items[1];
          if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          provider = System_Globalization_CultureInfo__get_InvariantCulture((MethodInfo *)0x0);
          iStackX_20 = System_Int32__Parse(pSVar11,(System_IFormatProvider_o *)provider,
                                           (MethodInfo *)0x0);
          if (*(int *)&pSVar21->max_length == 0) goto LAB_18077ca17;
          pSVar11 = pSVar21->m_Items[0];
          pNVar18 = Newtonsoft_Json_Linq_JArray__get_Item__ICF3
                              ((Newtonsoft_Json_Linq_JArray_o *)unaff_R12,iVar23,(MethodInfo *)0x0);
          if (pNVar18 == (Newtonsoft_Json_Linq_JToken_o *)0x0) goto LAB_18077ca21;
          uVar9 = FUN_18000a8c0(Method_Newtonsoft_Json_Linq_JToken_Value<int>__,pNVar18,
                                StringLiteral_15353);
          uStack_b4 = 0;
          uStack_a8 = 0;
          iStack_b8 = iStackX_20;
          uStack_b0 = pSVar11;
          thunk_FUN_180331db0(&uStack_b0,pSVar11);
          uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar9);
          if (pSVar19 == (System_Collections_Generic_List_PollResult__o *)0x0) goto LAB_18077ca1c;
          iStack_78 = iStack_b8;
          uStack_74 = uStack_b4;
          uStack_70 = (undefined4)uStack_b0;
          uStack_6c = uStack_b0._4_4_;
          uStack_68 = uStack_a8;
          FUN_18000a910(pSVar19);
          pSVar24 = (System_Object_array *)(ulonglong)(iVar23 + 1);
        }
        else {
          pTVar10 = (__this->fields).__8__1;
          if (pTVar10 == (TwitchMgr___c__DisplayClass15_0_o *)0x0) goto LAB_18077ca0d;
          pSVar19 = (pTVar10->fields).outResults;
          pNVar18 = Newtonsoft_Json_Linq_JArray__get_Item__ICF3
                              ((Newtonsoft_Json_Linq_JArray_o *)unaff_R12,iVar23,(MethodInfo *)0x0);
          if (pNVar18 == (Newtonsoft_Json_Linq_JToken_o *)0x0) goto LAB_18077ca08;
          uVar9 = FUN_18000a8c0(Method_Newtonsoft_Json_Linq_JToken_Value<int>__,pNVar18,
                                StringLiteral_15353);
          uStack_b4 = 0;
          uStack_a8 = 0;
          iStack_b8 = -1;
          uStack_b0 = pSVar11;
          thunk_FUN_180331db0(&uStack_b0,pSVar11);
          uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar9);
          if (pSVar19 == (System_Collections_Generic_List_PollResult__o *)0x0) goto LAB_18077ca03;
          iStack_78 = iStack_b8;
          uStack_74 = uStack_b4;
          uStack_70 = (undefined4)uStack_b0;
          uStack_6c = uStack_b0._4_4_;
          uStack_68 = uStack_a8;
          FUN_18000a910(pSVar19);
          pSVar24 = (System_Object_array *)(ulonglong)(iVar23 + 1);
        }
      }
      if (pTStack_a0 == (TwitchMgr_o *)0x0) goto LAB_18077ca49;
      pDVar4 = (pTStack_a0->fields).api;
      unaff_R12 = (System_Object_array *)(__this->fields)._pollID_5__2;
      if (pDVar4 == (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) goto LAB_18077ca44;
      if (DAT_1834438db == '\0') {
        FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
        FUN_1802b54c0(&Newtonsoft_Json_JsonConvert_TypeInfo);
        FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
        FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
        FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
        FUN_1802b54c0(&
                      Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass8_0_<ClosePoll>b__0__
                     );
        FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass8_0_TypeInfo);
        FUN_1802b54c0(&Method_<>f__AnonymousType0<string>__ctor__);
        FUN_1802b54c0(&<>f__AnonymousType0<string>_TypeInfo);
        FUN_1802b54c0(&StringLiteral_4994);
        DAT_1834438db = '\x01';
      }
      pIVar13 = (Il2CppObject *)
                thunk_FUN_1802f0450(
                                   Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass8_0_TypeInfo
                                   );
      Mathk__Log__ICF1633(pIVar13,(MethodInfo *)0x0);
      pIVar14 = (Il2CppClass *)
                thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
      System_Threading_Tasks_TaskCompletionSource<object>___ctor
                ((System_Threading_Tasks_TaskCompletionSource_object__o *)pIVar14,
                 (MethodInfo_C18170 *)
                 Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
      if (pIVar13 == (Il2CppObject *)0x0) goto LAB_18077ca3f;
      pIVar13[1].klass = pIVar14;
      thunk_FUN_180331db0(pIVar13 + 1,pIVar14);
      __this_03 = (Mono_Btls_MonoBtlsBio_o *)
                  thunk_FUN_1802f0450(<>f__AnonymousType0<string>_TypeInfo);
      Mono_Btls_MonoBtlsBio___ctor__ICF176
                (__this_03,(Mono_Btls_MonoBtlsBio_BoringBioHandle_o *)unaff_R12,
                 Method_<>f__AnonymousType0<string>__ctor__);
      if (*(int *)&(Newtonsoft_Json_JsonConvert_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      unaff_R12 = (System_Object_array *)
                  Newtonsoft_Json_JsonConvert__SerializeObject
                            ((Il2CppObject *)__this_03,(MethodInfo *)0x0);
      pSVar15 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
      System_AsyncCallback___ctor__ICF10
                (pSVar15,pIVar13,
                 (intptr_t)
                 Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass8_0_<ClosePoll>b__0__,
                 (MethodInfo *)0x0);
      pSVar16 = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI
                          (pDVar4,(System_String_o *)unaff_R12,StringLiteral_4994,
                           (System_Action_JObject__o *)pSVar15,false,(MethodInfo *)0x0);
      UnityEngine_MonoBehaviour__StartCoroutine__ICF2
                ((UnityEngine_MonoBehaviour_o *)pDVar4,pSVar16,(MethodInfo *)0x0);
      if (pIVar13[1].klass == (Il2CppClass *)0x0) goto LAB_18077ca3a;
LAB_18077c862:
      (pTVar25->fields)._isPollInProgress = false;
      if (*(int *)&(UnityMainThreadDispatcher_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(UnityMainThreadDispatcher_TypeInfo);
      }
      __this_00 = UnityMainThreadDispatcher_TypeInfo->static_fields->I;
      pTVar10 = (__this->fields).__8__1;
      pIVar14 = (Il2CppClass *)thunk_FUN_1802f0450(System_Action_TypeInfo);
      System_Action___ctor__ICF34
                ((System_Action_o *)pIVar14,(Il2CppObject *)pTVar10,
                 (intptr_t)Method_TwitchMgr_<>c__DisplayClass15_0_<CreatePoll>b__0__,
                 (MethodInfo *)0x0);
      if (__this_00 != (UnityMainThreadDispatcher_o *)0x0) {
        if (DAT_1834438c4 == '\0') {
          FUN_1802b54c0(&UnityMainThreadDispatcher_<ActionWrapper>d__6_TypeInfo);
          DAT_1834438c4 = '\x01';
        }
        pIVar13 = (Il2CppObject *)
                  thunk_FUN_1802f0450(UnityMainThreadDispatcher_<ActionWrapper>d__6_TypeInfo);
        Mathk__Log__ICF1633(pIVar13,(MethodInfo *)0x0);
        *(undefined4 *)&pIVar13[1].klass = 0;
        if (pIVar13 != (Il2CppObject *)0x0) {
          pIVar13[2].klass = pIVar14;
          thunk_FUN_180331db0(pIVar13 + 2,pIVar14);
          UnityMainThreadDispatcher__Enqueue
                    (__this_00,(System_Collections_IEnumerator_o *)pIVar13,(MethodInfo *)0x0);
          (__this->fields).__1__state = -2;
          (__this->fields).__8__1 = (TwitchMgr___c__DisplayClass15_0_o *)0x0;
          thunk_FUN_180331db0(&(__this->fields).__8__1);
          (__this->fields)._pollID_5__2 = (System_String_o *)0x0;
          thunk_FUN_180331db0(&(__this->fields)._pollID_5__2);
          System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetResult
                    (&(__this->fields).__t__builder,(MethodInfo *)0x0);
          return;
        }
        goto LAB_18077ca8d;
      }
    }
    FUN_1802b5710();
LAB_18077ca97:
    FUN_1802b5710();
LAB_18077ca9c:
    FUN_1802b5710();
  }
  FUN_1802b5710();
LAB_18077caa6:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== TwitchMgr.<GetActiveViewerSettings>d__16 :: private void MoveNext() { } | RVA 0x77CAB0 | VA 0x18077CAB0 | Ghidra 函数: TwitchMgr.<GetActiveViewerSettings>d__16$$MoveNext ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchMgr_<GetActiveViewerSettings>d__16__MoveNext
               (TwitchMgr__GetActiveViewerSettings_d__16_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  TwitchMgr_o *pTVar2;
  Devolver_ExtensionsAPI_ExtensionAPI_o *__this_00;
  System_Threading_Tasks_Task_object__o *__this_01;
  code *pcVar3;
  bool bVar4;
  Il2CppObject *msg;
  Il2CppClass *__this_02;
  Il2CppObject *arg0;
  System_String_o *pSVar5;
  System_AsyncCallback_o *__this_03;
  System_Collections_IEnumerator_o *routine;
  longlong *plVar6;
  System_String_o *pSVar7;
  int32_t aiStackX_18 [2];
  System_Runtime_CompilerServices_TaskAwaiter_TResult__o SStackX_20;
  
  if (DAT_1834438c0 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<JObject>,_TwitchMgr_<GetActiveViewerSettings>d__16>__
                 );
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_GetResult__);
    FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_get_IsCompleted__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_Task<JObject>_GetAwaiter__);
    FUN_1802b54c0(&StringLiteral_15192);
    DAT_1834438c0 = '\x01';
  }
  pSVar7 = (System_String_o *)0x0;
  SStackX_20.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
       (System_Threading_Tasks_Task_TResult__o *)0x0;
  pTVar2 = (__this->fields).__4__this;
  if ((__this->fields).__1__state != 0) {
    if (pTVar2 != (TwitchMgr_o *)0x0) {
      __this_00 = (pTVar2->fields).api;
      iVar1 = (__this->fields).userRequests;
      if (__this_00 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
        if (DAT_1834438d8 == '\0') {
          FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
          FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
          FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
          FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
          FUN_1802b54c0(&
                        Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass5_0_<GetActiveViewerSettings>b__0__
                       );
          FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass5_0_TypeInfo);
          FUN_1802b54c0(&StringLiteral_5001);
          DAT_1834438d8 = '\x01';
        }
        msg = (Il2CppObject *)
              thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass5_0_TypeInfo)
        ;
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        __this_02 = (Il2CppClass *)
                    thunk_FUN_1802f0450(
                                       System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo
                                       );
        System_Threading_Tasks_TaskCompletionSource<object>___ctor
                  ((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_02,
                   (MethodInfo_C18170 *)
                   Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
        if (msg != (Il2CppObject *)0x0) {
          msg[1].klass = __this_02;
          thunk_FUN_180331db0(msg + 1,__this_02);
          aiStackX_18[0] = iVar1;
          arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
          pSVar5 = System_String__Format(StringLiteral_5001,arg0,(MethodInfo *)0x0);
          __this_03 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo)
          ;
          System_AsyncCallback___ctor__ICF10
                    (__this_03,msg,
                     (intptr_t)
                     Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass5_0_<GetActiveViewerSettings>b__0__
                     ,(MethodInfo *)0x0);
          routine = Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI
                              (__this_00,pSVar5,(System_Action_JObject__o *)__this_03,false,
                               (MethodInfo *)0x0);
          UnityEngine_MonoBehaviour__StartCoroutine__ICF2
                    ((UnityEngine_MonoBehaviour_o *)__this_00,routine,(MethodInfo *)0x0);
          if (msg[1].klass != (Il2CppClass *)0x0) {
            __this_01 = (System_Threading_Tasks_Task_object__o *)((msg[1].klass)->_1).name;
            if (__this_01 != (System_Threading_Tasks_Task_object__o *)0x0) {
              SStackX_20 = System_Threading_Tasks_Task<object>__GetAwaiter
                                     (__this_01,
                                      (MethodInfo_C2E570 *)
                                      Method_System_Threading_Tasks_Task<JObject>_GetAwaiter__);
              bVar4 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2
                                ((System_Runtime_CompilerServices_TaskAwaiter_o)&SStackX_20,
                                 Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_get_IsCompleted__
                                );
              if (!bVar4) {
                (__this->fields).__1__state = 0;
                (__this->fields).__u__1.fields.m_task =
                     (System_Threading_Tasks_Task_TResult__o *)SStackX_20.fields.m_task;
                thunk_FUN_180331db0(&(__this->fields).__u__1,0);
                System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter<object>,_TwitchMgr_<GetActiveViewerSettings>d__16>
                          (&(__this->fields).__t__builder,
                           (System_Runtime_CompilerServices_TaskAwaiter_object__o *)&SStackX_20,
                           __this,(MethodInfo_879E80 *)
                                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<JObject>,_TwitchMgr_<GetActiveViewerSettings>d__16>__
                          );
                return;
              }
              goto LAB_18077cce4;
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
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  SStackX_20.fields.m_task =
       (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)
       (__this->fields).__u__1.fields.m_task;
  (__this->fields).__u__1.fields.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
  (__this->fields).__1__state = -1;
LAB_18077cce4:
  plVar6 = (longlong *)
           System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2
                     ((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)&SStackX_20,
                      (MethodInfo_C16060 *)
                      Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_GetResult__);
  pSVar5 = StringLiteral_15192;
  if (plVar6 != (longlong *)0x0) {
    pSVar7 = (System_String_o *)
             (**(code **)(*plVar6 + 0x168))(plVar6,*(undefined8 *)(*plVar6 + 0x170));
  }
  pSVar7 = System_String__Concat(pSVar5,pSVar7,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
  (__this->fields).__1__state = -2;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetResult
            (&(__this->fields).__t__builder,(MethodInfo *)0x0);
  return;
}
