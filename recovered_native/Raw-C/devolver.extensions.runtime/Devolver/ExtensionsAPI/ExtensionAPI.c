/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: public void SetAppId(string newAppId) { } | RVA 0x5C7F70 | VA 0x1805C7F70 | Ghidra 函数: Rewired.InputMapper$$set_options__ICF190 ==================== */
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

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: public Task<JObject> UpdateSettings(object settings) { } | RVA 0x778F90 | VA 0x180778F90 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$UpdateSettings ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_JObject__o *
Devolver_ExtensionsAPI_ExtensionAPI__UpdateSettings
          (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,Il2CppObject *settings,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *msg;
  Il2CppClass *__this_00;
  System_String_o *pSVar2;
  System_AsyncCallback_o *__this_01;
  System_Collections_IEnumerator_o *routine;
  System_Threading_Tasks_Task_JObject__o *pSVar3;
  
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
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass3_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  __this_00 = (Il2CppClass *)
              thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,
             (MethodInfo_C18170 *)
             Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = __this_00;
    thunk_FUN_180331db0(msg + 1);
    if (*(int *)&(Newtonsoft_Json_JsonConvert_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = Newtonsoft_Json_JsonConvert__SerializeObject(settings,(MethodInfo *)0x0);
    pSVar2 = System_String__Concat(StringLiteral_17061,pSVar2,StringLiteral_18678,(MethodInfo *)0x0)
    ;
    __this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (__this_01,msg,
               (intptr_t)
               Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass3_0_<UpdateSettings>b__0__
               ,(MethodInfo *)0x0);
    routine = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI
                        (__this,pSVar2,StringLiteral_5029,(System_Action_JObject__o *)__this_01,
                         false,(MethodInfo *)0x0);
    UnityEngine_MonoBehaviour__StartCoroutine__ICF2
              ((UnityEngine_MonoBehaviour_o *)__this,routine,(MethodInfo *)0x0);
    if (msg[1].klass != (Il2CppClass *)0x0) {
      return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: public Task<JObject> GetSettings() { } | RVA 0x778660 | VA 0x180778660 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$GetSettings ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_JObject__o *
Devolver_ExtensionsAPI_ExtensionAPI__GetSettings
          (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *msg;
  Il2CppClass *__this_00;
  System_AsyncCallback_o *__this_01;
  System_Collections_IEnumerator_o *routine;
  System_Threading_Tasks_Task_JObject__o *pSVar2;
  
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
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass4_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  __this_00 = (Il2CppClass *)
              thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,
             (MethodInfo_C18170 *)
             Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = __this_00;
    thunk_FUN_180331db0(msg + 1,__this_00);
    __this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (__this_01,msg,
               (intptr_t)
               Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass4_0_<GetSettings>b__0__,
               (MethodInfo *)0x0);
    routine = Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI
                        (__this,StringLiteral_5029,(System_Action_JObject__o *)__this_01,false,
                         (MethodInfo *)0x0);
    UnityEngine_MonoBehaviour__StartCoroutine__ICF2
              ((UnityEngine_MonoBehaviour_o *)__this,routine,(MethodInfo *)0x0);
    if (msg[1].klass != (Il2CppClass *)0x0) {
      return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: public Task<JObject> GetActiveViewerSettings(int userRequests = 30) { } | RVA 0x778060 | VA 0x180778060 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$GetActiveViewerSettings ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_JObject__o *
Devolver_ExtensionsAPI_ExtensionAPI__GetActiveViewerSettings
          (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,int32_t userRequests,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *msg;
  Il2CppClass *__this_00;
  Il2CppObject *arg0;
  System_String_o *route;
  System_AsyncCallback_o *__this_01;
  System_Collections_IEnumerator_o *routine;
  System_Threading_Tasks_Task_JObject__o *pSVar2;
  int32_t aiStackX_20 [2];
  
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
        thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass5_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  __this_00 = (Il2CppClass *)
              thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,
             (MethodInfo_C18170 *)
             Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = __this_00;
    thunk_FUN_180331db0(msg + 1,__this_00);
    aiStackX_20[0] = userRequests;
    arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
    route = System_String__Format(StringLiteral_5001,arg0,(MethodInfo *)0x0);
    __this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (__this_01,msg,
               (intptr_t)
               Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass5_0_<GetActiveViewerSettings>b__0__
               ,(MethodInfo *)0x0);
    routine = Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI
                        (__this,route,(System_Action_JObject__o *)__this_01,false,(MethodInfo *)0x0)
    ;
    UnityEngine_MonoBehaviour__StartCoroutine__ICF2
              ((UnityEngine_MonoBehaviour_o *)__this,routine,(MethodInfo *)0x0);
    if (msg[1].klass != (Il2CppClass *)0x0) {
      return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: public Task<JObject> GetPoll(string pollID) { } | RVA 0x778500 | VA 0x180778500 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$GetPoll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_JObject__o *
Devolver_ExtensionsAPI_ExtensionAPI__GetPoll
          (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,System_String_o *pollID,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *msg;
  Il2CppClass *__this_00;
  System_String_o *route;
  System_AsyncCallback_o *__this_01;
  System_Collections_IEnumerator_o *routine;
  System_Threading_Tasks_Task_JObject__o *pSVar2;
  
  if (DAT_1834438d9 == '\0') {
    FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
    FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
    FUN_1802b54c0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass6_0_<GetPoll>b__0__);
    FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass6_0_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5022);
    DAT_1834438d9 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass6_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  __this_00 = (Il2CppClass *)
              thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,
             (MethodInfo_C18170 *)
             Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = __this_00;
    thunk_FUN_180331db0(msg + 1,__this_00);
    route = System_String__Concat(StringLiteral_5022,pollID,(MethodInfo *)0x0);
    __this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (__this_01,msg,
               (intptr_t)
               Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass6_0_<GetPoll>b__0__,
               (MethodInfo *)0x0);
    routine = Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI
                        (__this,route,(System_Action_JObject__o *)__this_01,false,(MethodInfo *)0x0)
    ;
    UnityEngine_MonoBehaviour__StartCoroutine__ICF2
              ((UnityEngine_MonoBehaviour_o *)__this,routine,(MethodInfo *)0x0);
    if (msg[1].klass != (Il2CppClass *)0x0) {
      return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: public Task<JObject> CreatePoll(object pollDetails) { } | RVA 0x777A60 | VA 0x180777A60 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$CreatePoll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_JObject__o *
Devolver_ExtensionsAPI_ExtensionAPI__CreatePoll
          (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,Il2CppObject *pollDetails,
          MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *msg;
  Il2CppClass *__this_00;
  System_String_o *apiBody;
  System_AsyncCallback_o *__this_01;
  System_Collections_IEnumerator_o *routine;
  System_Threading_Tasks_Task_JObject__o *pSVar2;
  
  if (DAT_1834438da == '\0') {
    FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
    FUN_1802b54c0(&Newtonsoft_Json_JsonConvert_TypeInfo);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
    FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
    FUN_1802b54c0(&
                  Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass7_0_<CreatePoll>b__0__
                 );
    FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass7_0_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5015);
    DAT_1834438da = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass7_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  __this_00 = (Il2CppClass *)
              thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,
             (MethodInfo_C18170 *)
             Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = __this_00;
    thunk_FUN_180331db0(msg + 1);
    if (*(int *)&(Newtonsoft_Json_JsonConvert_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    apiBody = Newtonsoft_Json_JsonConvert__SerializeObject(pollDetails,(MethodInfo *)0x0);
    __this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (__this_01,msg,
               (intptr_t)
               Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass7_0_<CreatePoll>b__0__,
               (MethodInfo *)0x0);
    routine = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI
                        (__this,apiBody,StringLiteral_5015,(System_Action_JObject__o *)__this_01,
                         false,(MethodInfo *)0x0);
    UnityEngine_MonoBehaviour__StartCoroutine__ICF2
              ((UnityEngine_MonoBehaviour_o *)__this,routine,(MethodInfo *)0x0);
    if (msg[1].klass != (Il2CppClass *)0x0) {
      return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: public Task<JObject> ClosePoll(string pollID) { } | RVA 0x7778A0 | VA 0x1807778A0 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$ClosePoll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_JObject__o *
Devolver_ExtensionsAPI_ExtensionAPI__ClosePoll
          (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,System_String_o *pollID,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *msg;
  Il2CppClass *__this_00;
  Mono_Btls_MonoBtlsBio_o *__this_01;
  System_String_o *apiBody;
  System_AsyncCallback_o *__this_02;
  System_Collections_IEnumerator_o *routine;
  System_Threading_Tasks_Task_JObject__o *pSVar2;
  
  if (DAT_1834438db == '\0') {
    FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
    FUN_1802b54c0(&Newtonsoft_Json_JsonConvert_TypeInfo);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
    FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
    FUN_1802b54c0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass8_0_<ClosePoll>b__0__
                 );
    FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass8_0_TypeInfo);
    FUN_1802b54c0(&Method_<>f__AnonymousType0<string>__ctor__);
    FUN_1802b54c0(&<>f__AnonymousType0<string>_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4994);
    DAT_1834438db = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass8_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  __this_00 = (Il2CppClass *)
              thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,
             (MethodInfo_C18170 *)
             Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = __this_00;
    thunk_FUN_180331db0(msg + 1,__this_00);
    __this_01 = (Mono_Btls_MonoBtlsBio_o *)thunk_FUN_1802f0450(<>f__AnonymousType0<string>_TypeInfo)
    ;
    Mono_Btls_MonoBtlsBio___ctor__ICF176
              (__this_01,(Mono_Btls_MonoBtlsBio_BoringBioHandle_o *)pollID,
               Method_<>f__AnonymousType0<string>__ctor__);
    if (*(int *)&(Newtonsoft_Json_JsonConvert_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    apiBody = Newtonsoft_Json_JsonConvert__SerializeObject
                        ((Il2CppObject *)__this_01,(MethodInfo *)0x0);
    __this_02 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (__this_02,msg,
               (intptr_t)
               Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass8_0_<ClosePoll>b__0__,
               (MethodInfo *)0x0);
    routine = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI
                        (__this,apiBody,StringLiteral_4994,(System_Action_JObject__o *)__this_02,
                         false,(MethodInfo *)0x0);
    UnityEngine_MonoBehaviour__StartCoroutine__ICF2
              ((UnityEngine_MonoBehaviour_o *)__this,routine,(MethodInfo *)0x0);
    if (msg[1].klass != (Il2CppClass *)0x0) {
      return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: public Task<JObject> GetTwitchPoll(string pollID) { } | RVA 0x7787A0 | VA 0x1807787A0 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$GetTwitchPoll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_JObject__o *
Devolver_ExtensionsAPI_ExtensionAPI__GetTwitchPoll
          (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,System_String_o *pollID,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *msg;
  Il2CppClass *__this_00;
  System_String_o *route;
  System_AsyncCallback_o *__this_01;
  System_Collections_IEnumerator_o *routine;
  System_Threading_Tasks_Task_JObject__o *pSVar2;
  
  if (DAT_1834438dc == '\0') {
    FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
    FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
    FUN_1802b54c0(&
                  Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass9_0_<GetTwitchPoll>b__0__
                 );
    FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass9_0_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5043);
    DAT_1834438dc = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass9_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  __this_00 = (Il2CppClass *)
              thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,
             (MethodInfo_C18170 *)
             Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = __this_00;
    thunk_FUN_180331db0(msg + 1,__this_00);
    route = System_String__Concat(StringLiteral_5043,pollID,(MethodInfo *)0x0);
    __this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (__this_01,msg,
               (intptr_t)
               Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass9_0_<GetTwitchPoll>b__0__
               ,(MethodInfo *)0x0);
    routine = Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI
                        (__this,route,(System_Action_JObject__o *)__this_01,false,(MethodInfo *)0x0)
    ;
    UnityEngine_MonoBehaviour__StartCoroutine__ICF2
              ((UnityEngine_MonoBehaviour_o *)__this,routine,(MethodInfo *)0x0);
    if (msg[1].klass != (Il2CppClass *)0x0) {
      return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: public Task<JObject> CreateTwitchPoll(object pollDetails) { } | RVA 0x777BE0 | VA 0x180777BE0 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$CreateTwitchPoll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_JObject__o *
Devolver_ExtensionsAPI_ExtensionAPI__CreateTwitchPoll
          (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,Il2CppObject *pollDetails,
          MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *msg;
  Il2CppClass *__this_00;
  System_String_o *apiBody;
  System_AsyncCallback_o *__this_01;
  System_Collections_IEnumerator_o *routine;
  System_Threading_Tasks_Task_JObject__o *pSVar2;
  
  if (DAT_1834438dd == '\0') {
    FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
    FUN_1802b54c0(&Newtonsoft_Json_JsonConvert_TypeInfo);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
    FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
    FUN_1802b54c0(&
                  Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass10_0_<CreateTwitchPoll>b__0__
                 );
    FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass10_0_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5036);
    DAT_1834438dd = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass10_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  __this_00 = (Il2CppClass *)
              thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,
             (MethodInfo_C18170 *)
             Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = __this_00;
    thunk_FUN_180331db0(msg + 1);
    if (*(int *)&(Newtonsoft_Json_JsonConvert_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    apiBody = Newtonsoft_Json_JsonConvert__SerializeObject(pollDetails,(MethodInfo *)0x0);
    __this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (__this_01,msg,
               (intptr_t)
               Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass10_0_<CreateTwitchPoll>b__0__
               ,(MethodInfo *)0x0);
    routine = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI
                        (__this,apiBody,StringLiteral_5036,(System_Action_JObject__o *)__this_01,
                         false,(MethodInfo *)0x0);
    UnityEngine_MonoBehaviour__StartCoroutine__ICF2
              ((UnityEngine_MonoBehaviour_o *)__this,routine,(MethodInfo *)0x0);
    if (msg[1].klass != (Il2CppClass *)0x0) {
      return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: public Task<JObject> SendTwitchMessage(object messageData) { } | RVA 0x778E10 | VA 0x180778E10 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$SendTwitchMessage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_JObject__o *
Devolver_ExtensionsAPI_ExtensionAPI__SendTwitchMessage
          (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,Il2CppObject *messageData,
          MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *msg;
  Il2CppClass *__this_00;
  System_String_o *apiBody;
  System_AsyncCallback_o *__this_01;
  System_Collections_IEnumerator_o *routine;
  System_Threading_Tasks_Task_JObject__o *pSVar2;
  
  if (DAT_1834438de == '\0') {
    FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
    FUN_1802b54c0(&Newtonsoft_Json_JsonConvert_TypeInfo);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
    FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
    FUN_1802b54c0(&
                  Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass11_0_<SendTwitchMessage>b__0__
                 );
    FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass11_0_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5008);
    DAT_1834438de = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass11_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  __this_00 = (Il2CppClass *)
              thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,
             (MethodInfo_C18170 *)
             Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = __this_00;
    thunk_FUN_180331db0(msg + 1);
    if (*(int *)&(Newtonsoft_Json_JsonConvert_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    apiBody = Newtonsoft_Json_JsonConvert__SerializeObject(messageData,(MethodInfo *)0x0);
    __this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (__this_01,msg,
               (intptr_t)
               Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass11_0_<SendTwitchMessage>b__0__
               ,(MethodInfo *)0x0);
    routine = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI
                        (__this,apiBody,StringLiteral_5008,(System_Action_JObject__o *)__this_01,
                         false,(MethodInfo *)0x0);
    UnityEngine_MonoBehaviour__StartCoroutine__ICF2
              ((UnityEngine_MonoBehaviour_o *)__this,routine,(MethodInfo *)0x0);
    if (msg[1].klass != (Il2CppClass *)0x0) {
      return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: public Task<JObject> GetTwitchReward(string rewardID) { } | RVA 0x778900 | VA 0x180778900 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$GetTwitchReward ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_JObject__o *
Devolver_ExtensionsAPI_ExtensionAPI__GetTwitchReward
          (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,System_String_o *rewardID,
          MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *msg;
  Il2CppClass *__this_00;
  System_String_o *route;
  System_AsyncCallback_o *__this_01;
  System_Collections_IEnumerator_o *routine;
  System_Threading_Tasks_Task_JObject__o *pSVar2;
  
  if (DAT_1834438df == '\0') {
    FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
    FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
    FUN_1802b54c0(&
                  Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass12_0_<GetTwitchReward>b__0__
                 );
    FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass12_0_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5064);
    DAT_1834438df = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass12_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  __this_00 = (Il2CppClass *)
              thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,
             (MethodInfo_C18170 *)
             Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = __this_00;
    thunk_FUN_180331db0(msg + 1,__this_00);
    route = System_String__Concat(StringLiteral_5064,rewardID,(MethodInfo *)0x0);
    __this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (__this_01,msg,
               (intptr_t)
               Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass12_0_<GetTwitchReward>b__0__
               ,(MethodInfo *)0x0);
    routine = Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI
                        (__this,route,(System_Action_JObject__o *)__this_01,false,(MethodInfo *)0x0)
    ;
    UnityEngine_MonoBehaviour__StartCoroutine__ICF2
              ((UnityEngine_MonoBehaviour_o *)__this,routine,(MethodInfo *)0x0);
    if (msg[1].klass != (Il2CppClass *)0x0) {
      return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: public Task<JObject> CreateTwitchReward(object rewardDetails) { } | RVA 0x777D60 | VA 0x180777D60 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$CreateTwitchReward ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_JObject__o *
Devolver_ExtensionsAPI_ExtensionAPI__CreateTwitchReward
          (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,Il2CppObject *rewardDetails,
          MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *msg;
  Il2CppClass *__this_00;
  System_String_o *apiBody;
  System_AsyncCallback_o *__this_01;
  System_Collections_IEnumerator_o *routine;
  System_Threading_Tasks_Task_JObject__o *pSVar2;
  
  if (DAT_1834438e0 == '\0') {
    FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
    FUN_1802b54c0(&Newtonsoft_Json_JsonConvert_TypeInfo);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
    FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
    FUN_1802b54c0(&
                  Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass13_0_<CreateTwitchReward>b__0__
                 );
    FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass13_0_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5050);
    DAT_1834438e0 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass13_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  __this_00 = (Il2CppClass *)
              thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,
             (MethodInfo_C18170 *)
             Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = __this_00;
    thunk_FUN_180331db0(msg + 1);
    if (*(int *)&(Newtonsoft_Json_JsonConvert_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    apiBody = Newtonsoft_Json_JsonConvert__SerializeObject(rewardDetails,(MethodInfo *)0x0);
    __this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (__this_01,msg,
               (intptr_t)
               Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass13_0_<CreateTwitchReward>b__0__
               ,(MethodInfo *)0x0);
    routine = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI
                        (__this,apiBody,StringLiteral_5050,(System_Action_JObject__o *)__this_01,
                         false,(MethodInfo *)0x0);
    UnityEngine_MonoBehaviour__StartCoroutine__ICF2
              ((UnityEngine_MonoBehaviour_o *)__this,routine,(MethodInfo *)0x0);
    if (msg[1].klass != (Il2CppClass *)0x0) {
      return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: public Task<JObject> FulfillTwitchReward(object rewardDetails) { } | RVA 0x777EE0 | VA 0x180777EE0 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$FulfillTwitchReward ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_JObject__o *
Devolver_ExtensionsAPI_ExtensionAPI__FulfillTwitchReward
          (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,Il2CppObject *rewardDetails,
          MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *msg;
  Il2CppClass *__this_00;
  System_String_o *apiBody;
  System_AsyncCallback_o *__this_01;
  System_Collections_IEnumerator_o *routine;
  System_Threading_Tasks_Task_JObject__o *pSVar2;
  
  if (DAT_1834438e1 == '\0') {
    FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
    FUN_1802b54c0(&Newtonsoft_Json_JsonConvert_TypeInfo);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
    FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
    FUN_1802b54c0(&
                  Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass14_0_<FulfillTwitchReward>b__0__
                 );
    FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass14_0_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5057);
    DAT_1834438e1 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass14_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  __this_00 = (Il2CppClass *)
              thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,
             (MethodInfo_C18170 *)
             Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = __this_00;
    thunk_FUN_180331db0(msg + 1);
    if (*(int *)&(Newtonsoft_Json_JsonConvert_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    apiBody = Newtonsoft_Json_JsonConvert__SerializeObject(rewardDetails,(MethodInfo *)0x0);
    __this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (__this_01,msg,
               (intptr_t)
               Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass14_0_<FulfillTwitchReward>b__0__
               ,(MethodInfo *)0x0);
    routine = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI
                        (__this,apiBody,StringLiteral_5057,(System_Action_JObject__o *)__this_01,
                         false,(MethodInfo *)0x0);
    UnityEngine_MonoBehaviour__StartCoroutine__ICF2
              ((UnityEngine_MonoBehaviour_o *)__this,routine,(MethodInfo *)0x0);
    if (msg[1].klass != (Il2CppClass *)0x0) {
      return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: public Task<JObject> GetGameShareState(string shareStateID) { } | RVA 0x778340 | VA 0x180778340 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$GetGameShareState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_JObject__o *
Devolver_ExtensionsAPI_ExtensionAPI__GetGameShareState
          (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,System_String_o *shareStateID,
          MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *msg;
  Il2CppClass *pIVar2;
  System_String_o *pSVar3;
  Il2CppObject *msg_00;
  System_Threading_Tasks_Task_JObject__o *pSVar4;
  
  if (DAT_1834438e2 == '\0') {
    FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
    FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
    FUN_1802b54c0(&
                  Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass15_0_<GetGameShareState>b__0__
                 );
    FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass15_0_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12410);
    DAT_1834438e2 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass15_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  pIVar2 = (Il2CppClass *)
           thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)pIVar2,
             (MethodInfo_C18170 *)
             Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = pIVar2;
    thunk_FUN_180331db0(msg + 1,pIVar2);
    pSVar3 = System_String__Concat(StringLiteral_12410,shareStateID,(MethodInfo *)0x0);
    pIVar2 = (Il2CppClass *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              ((System_AsyncCallback_o *)pIVar2,msg,
               (intptr_t)
               Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass15_0_<GetGameShareState>b__0__
               ,(MethodInfo *)0x0);
    if (DAT_1834438e7 == '\0') {
      FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPINoAuth>d__20_TypeInfo);
      DAT_1834438e7 = '\x01';
    }
    msg_00 = (Il2CppObject *)
             thunk_FUN_1802f0450(
                                Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPINoAuth>d__20_TypeInfo
                                );
    Mathk__Log__ICF1633(msg_00,(MethodInfo *)0x0);
    *(undefined4 *)&msg_00[1].klass = 0;
    msg_00[2].klass = (Il2CppClass *)__this;
    thunk_FUN_180331db0(msg_00 + 2,__this);
    msg_00[2].monitor = pSVar3;
    thunk_FUN_180331db0(&msg_00[2].monitor,pSVar3);
    msg_00[3].klass = pIVar2;
    thunk_FUN_180331db0(msg_00 + 3,pIVar2);
    UnityEngine_MonoBehaviour__StartCoroutine__ICF2
              ((UnityEngine_MonoBehaviour_o *)__this,(System_Collections_IEnumerator_o *)msg_00,
               (MethodInfo *)0x0);
    if (msg[1].klass != (Il2CppClass *)0x0) {
      return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
  return pSVar4;
}

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: public Task<JObject> PostGameShareState(object shareState, string publicUserID) { } | RVA 0x778A60 | VA 0x180778A60 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$PostGameShareState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_JObject__o *
Devolver_ExtensionsAPI_ExtensionAPI__PostGameShareState
          (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,Il2CppObject *shareState,
          System_String_o *publicUserID,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  Il2CppObject *msg;
  Il2CppClass *pIVar3;
  Il2CppClass *__this_00;
  Il2CppObject *msg_00;
  System_Threading_Tasks_Task_JObject__o *pSVar4;
  
  if (DAT_1834438e3 == '\0') {
    FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
    FUN_1802b54c0(&Newtonsoft_Json_JsonConvert_TypeInfo);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
    FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
    FUN_1802b54c0(&
                  Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass16_0_<PostGameShareState>b__0__
                 );
    FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass16_0_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12403);
    DAT_1834438e3 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass16_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  pIVar3 = (Il2CppClass *)
           thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
  System_Threading_Tasks_TaskCompletionSource<object>___ctor
            ((System_Threading_Tasks_TaskCompletionSource_object__o *)pIVar3,
             (MethodInfo_C18170 *)
             Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = pIVar3;
    thunk_FUN_180331db0(msg + 1);
    if (*(int *)&(Newtonsoft_Json_JsonConvert_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar3 = (Il2CppClass *)
             Newtonsoft_Json_JsonConvert__SerializeObject(shareState,(MethodInfo *)0x0);
    __this_00 = (Il2CppClass *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              ((System_AsyncCallback_o *)__this_00,msg,
               (intptr_t)
               Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass16_0_<PostGameShareState>b__0__
               ,(MethodInfo *)0x0);
    pSVar2 = StringLiteral_12403;
    if (DAT_1834438e5 == '\0') {
      FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPIWithAuth>d__18_TypeInfo);
      DAT_1834438e5 = '\x01';
    }
    msg_00 = (Il2CppObject *)
             thunk_FUN_1802f0450(
                                Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPIWithAuth>d__18_TypeInfo
                                );
    Mathk__Log__ICF1633(msg_00,(MethodInfo *)0x0);
    *(undefined4 *)&msg_00[1].klass = 0;
    msg_00[2].klass = (Il2CppClass *)__this;
    thunk_FUN_180331db0(msg_00 + 2,__this);
    msg_00[3].klass = pIVar3;
    thunk_FUN_180331db0(msg_00 + 3,pIVar3);
    msg_00[2].monitor = pSVar2;
    thunk_FUN_180331db0(&msg_00[2].monitor,pSVar2);
    msg_00[4].klass = __this_00;
    thunk_FUN_180331db0(msg_00 + 4,__this_00);
    msg_00[3].monitor = publicUserID;
    thunk_FUN_180331db0(&msg_00[3].monitor,publicUserID);
    UnityEngine_MonoBehaviour__StartCoroutine__ICF2
              ((UnityEngine_MonoBehaviour_o *)__this,(System_Collections_IEnumerator_o *)msg_00,
               (MethodInfo *)0x0);
    if (msg[1].klass != (Il2CppClass *)0x0) {
      return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
  return pSVar4;
}

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: private IEnumerator PostToAPI(string apiBody, string route, Action<JObject> callback, bool bypassAuth = False) { } | RVA 0x778D40 | VA 0x180778D40 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$PostToAPI ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI
          (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,System_String_o *apiBody,
          System_String_o *route,System_Action_JObject__o *callback,bool bypassAuth,
          MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834438e4 == '\0') {
    FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPI>d__17_TypeInfo);
    DAT_1834438e4 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPI>d__17_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].monitor = __this;
  thunk_FUN_180331db0(&msg[2].monitor,__this);
  msg[3].monitor = apiBody;
  thunk_FUN_180331db0(&msg[3].monitor,apiBody);
  msg[3].klass = (Il2CppClass *)route;
  thunk_FUN_180331db0(msg + 3,route);
  msg[4].klass = (Il2CppClass *)callback;
  thunk_FUN_180331db0(msg + 4,callback);
  *(bool *)&msg[2].klass = bypassAuth;
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: private IEnumerator PostToAPIWithAuth(string apiBody, string route, Action<JObject> callback, string authID) { } | RVA 0x778C60 | VA 0x180778C60 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$PostToAPIWithAuth ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
Devolver_ExtensionsAPI_ExtensionAPI__PostToAPIWithAuth
          (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,System_String_o *apiBody,
          System_String_o *route,System_Action_JObject__o *callback,System_String_o *authID,
          MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834438e5 == '\0') {
    FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPIWithAuth>d__18_TypeInfo);
    DAT_1834438e5 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPIWithAuth>d__18_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  msg[3].klass = (Il2CppClass *)apiBody;
  thunk_FUN_180331db0(msg + 3,apiBody);
  msg[2].monitor = route;
  thunk_FUN_180331db0(&msg[2].monitor,route);
  msg[4].klass = (Il2CppClass *)callback;
  thunk_FUN_180331db0(msg + 4,callback);
  msg[3].monitor = authID;
  thunk_FUN_180331db0(&msg[3].monitor);
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: private IEnumerator GetFromAPI(string route, Action<JObject> callback, bool bypassAuth = False) { } | RVA 0x778280 | VA 0x180778280 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$GetFromAPI ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI
          (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,System_String_o *route,
          System_Action_JObject__o *callback,bool bypassAuth,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834438e6 == '\0') {
    FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPI>d__19_TypeInfo);
    DAT_1834438e6 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPI>d__19_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].monitor = __this;
  thunk_FUN_180331db0(&msg[2].monitor,__this);
  msg[3].klass = (Il2CppClass *)route;
  thunk_FUN_180331db0(msg + 3,route);
  msg[3].monitor = callback;
  thunk_FUN_180331db0(&msg[3].monitor,callback);
  *(bool *)&msg[2].klass = bypassAuth;
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: private IEnumerator GetFromAPINoAuth(string route, Action<JObject> callback) { } | RVA 0x7781D0 | VA 0x1807781D0 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$GetFromAPINoAuth ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPINoAuth
          (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,System_String_o *route,
          System_Action_JObject__o *callback,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834438e7 == '\0') {
    FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPINoAuth>d__20_TypeInfo);
    DAT_1834438e7 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPINoAuth>d__20_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  msg[2].monitor = route;
  thunk_FUN_180331db0(&msg[2].monitor,route);
  msg[3].klass = (Il2CppClass *)callback;
  thunk_FUN_180331db0(msg + 3,callback);
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== Devolver.ExtensionsAPI.ExtensionAPI :: public void .ctor() { } | RVA 0x779140 | VA 0x180779140 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI___ctor
               (Devolver_ExtensionsAPI_ExtensionAPI_o *__this,MethodInfo *method)

{
  if (DAT_1834438e8 == '\0') {
    FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2628);
    DAT_1834438e8 = '\x01';
  }
  (__this->fields).appID = StringLiteral_2628;
  thunk_FUN_180331db0(&(__this->fields).appID,StringLiteral_2628);
  if (*(int *)&(Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
  }
  (__this->fields).devolverApiUrl =
       Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->devolverApiUrl;
  thunk_FUN_180331db0(&(__this->fields).devolverApiUrl);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ExtensionAPI.<>c__DisplayClass10_0 :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ExtensionAPI.<>c__DisplayClass10_0 :: internal void <CreateTwitchPoll>b__0(JObject apiResults) { } | RVA 0x77DC30 | VA 0x18077DC30 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<>c__DisplayClass10_0$$<CreateTwitchPoll>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass10_0__<CreateTwitchPoll>b__0
               (Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass10_0_o *__this,
               Newtonsoft_Json_Linq_JObject_o *apiResults,MethodInfo *method)

{
  System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834438e9 == '\0') {
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    DAT_1834438e9 = '\x01';
  }
  __this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)(__this->fields).promise;
  if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
    System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult
              (__this_00,(Il2CppObject *)apiResults,
               (MethodInfo_C17BB0 *)
               Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ExtensionAPI.<>c__DisplayClass11_0 :: internal void <SendTwitchMessage>b__0(JObject apiResults) { } | RVA 0x77DC90 | VA 0x18077DC90 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<>c__DisplayClass11_0$$<SendTwitchMessage>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass11_0__<SendTwitchMessage>b__0
               (Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass11_0_o *__this,
               Newtonsoft_Json_Linq_JObject_o *apiResults,MethodInfo *method)

{
  System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834438ea == '\0') {
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    DAT_1834438ea = '\x01';
  }
  __this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)(__this->fields).promise;
  if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
    System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult
              (__this_00,(Il2CppObject *)apiResults,
               (MethodInfo_C17BB0 *)
               Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ExtensionAPI.<>c__DisplayClass12_0 :: internal void <GetTwitchReward>b__0(JObject apiResults) { } | RVA 0x77DCF0 | VA 0x18077DCF0 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<>c__DisplayClass12_0$$<GetTwitchReward>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass12_0__<GetTwitchReward>b__0
               (Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass12_0_o *__this,
               Newtonsoft_Json_Linq_JObject_o *apiResults,MethodInfo *method)

{
  System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834438eb == '\0') {
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    DAT_1834438eb = '\x01';
  }
  __this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)(__this->fields).promise;
  if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
    System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult
              (__this_00,(Il2CppObject *)apiResults,
               (MethodInfo_C17BB0 *)
               Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ExtensionAPI.<>c__DisplayClass13_0 :: internal void <CreateTwitchReward>b__0(JObject apiResults) { } | RVA 0x77DD50 | VA 0x18077DD50 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<>c__DisplayClass13_0$$<CreateTwitchReward>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass13_0__<CreateTwitchReward>b__0
               (Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass13_0_o *__this,
               Newtonsoft_Json_Linq_JObject_o *apiResults,MethodInfo *method)

{
  System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834438ec == '\0') {
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    DAT_1834438ec = '\x01';
  }
  __this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)(__this->fields).promise;
  if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
    System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult
              (__this_00,(Il2CppObject *)apiResults,
               (MethodInfo_C17BB0 *)
               Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ExtensionAPI.<>c__DisplayClass14_0 :: internal void <FulfillTwitchReward>b__0(JObject apiResults) { } | RVA 0x77DDB0 | VA 0x18077DDB0 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<>c__DisplayClass14_0$$<FulfillTwitchReward>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass14_0__<FulfillTwitchReward>b__0
               (Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass14_0_o *__this,
               Newtonsoft_Json_Linq_JObject_o *apiResults,MethodInfo *method)

{
  System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834438ed == '\0') {
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    DAT_1834438ed = '\x01';
  }
  __this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)(__this->fields).promise;
  if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
    System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult
              (__this_00,(Il2CppObject *)apiResults,
               (MethodInfo_C17BB0 *)
               Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ExtensionAPI.<>c__DisplayClass15_0 :: internal void <GetGameShareState>b__0(JObject apiResults) { } | RVA 0x77DE50 | VA 0x18077DE50 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<>c__DisplayClass15_0$$<GetGameShareState>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass15_0__<GetGameShareState>b__0
               (Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass15_0_o *__this,
               Newtonsoft_Json_Linq_JObject_o *apiResults,MethodInfo *method)

{
  System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834438ee == '\0') {
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    DAT_1834438ee = '\x01';
  }
  __this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)(__this->fields).promise;
  if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
    System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult
              (__this_00,(Il2CppObject *)apiResults,
               (MethodInfo_C17BB0 *)
               Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ExtensionAPI.<>c__DisplayClass16_0 :: internal void <PostGameShareState>b__0(JObject apiResults) { } | RVA 0x77DEB0 | VA 0x18077DEB0 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<>c__DisplayClass16_0$$<PostGameShareState>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass16_0__<PostGameShareState>b__0
               (Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass16_0_o *__this,
               Newtonsoft_Json_Linq_JObject_o *apiResults,MethodInfo *method)

{
  System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834438ef == '\0') {
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    DAT_1834438ef = '\x01';
  }
  __this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)(__this->fields).promise;
  if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
    System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult
              (__this_00,(Il2CppObject *)apiResults,
               (MethodInfo_C17BB0 *)
               Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ExtensionAPI.<>c__DisplayClass3_0 :: internal void <UpdateSettings>b__0(JObject apiResults) { } | RVA 0x77DF40 | VA 0x18077DF40 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<>c__DisplayClass3_0$$<UpdateSettings>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass3_0__<UpdateSettings>b__0
               (Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass3_0_o *__this,
               Newtonsoft_Json_Linq_JObject_o *apiResults,MethodInfo *method)

{
  System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834438f0 == '\0') {
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    DAT_1834438f0 = '\x01';
  }
  __this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)(__this->fields).promise;
  if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
    System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult
              (__this_00,(Il2CppObject *)apiResults,
               (MethodInfo_C17BB0 *)
               Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ExtensionAPI.<>c__DisplayClass4_0 :: internal void <GetSettings>b__0(JObject apiResults) { } | RVA 0x77DFA0 | VA 0x18077DFA0 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<>c__DisplayClass4_0$$<GetSettings>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass4_0__<GetSettings>b__0
               (Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass4_0_o *__this,
               Newtonsoft_Json_Linq_JObject_o *apiResults,MethodInfo *method)

{
  System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834438f1 == '\0') {
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    DAT_1834438f1 = '\x01';
  }
  __this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)(__this->fields).promise;
  if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
    System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult
              (__this_00,(Il2CppObject *)apiResults,
               (MethodInfo_C17BB0 *)
               Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ExtensionAPI.<>c__DisplayClass5_0 :: internal void <GetActiveViewerSettings>b__0(JObject apiResults) { } | RVA 0x77E0B0 | VA 0x18077E0B0 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<>c__DisplayClass5_0$$<GetActiveViewerSettings>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass5_0__<GetActiveViewerSettings>b__0
               (Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass5_0_o *__this,
               Newtonsoft_Json_Linq_JObject_o *apiResults,MethodInfo *method)

{
  System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834438f2 == '\0') {
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    DAT_1834438f2 = '\x01';
  }
  __this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)(__this->fields).promise;
  if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
    System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult
              (__this_00,(Il2CppObject *)apiResults,
               (MethodInfo_C17BB0 *)
               Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ExtensionAPI.<>c__DisplayClass6_0 :: internal void <GetPoll>b__0(JObject apiResults) { } | RVA 0x77E110 | VA 0x18077E110 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<>c__DisplayClass6_0$$<GetPoll>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass6_0__<GetPoll>b__0
               (Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass6_0_o *__this,
               Newtonsoft_Json_Linq_JObject_o *apiResults,MethodInfo *method)

{
  System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834438f3 == '\0') {
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    DAT_1834438f3 = '\x01';
  }
  __this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)(__this->fields).promise;
  if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
    System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult
              (__this_00,(Il2CppObject *)apiResults,
               (MethodInfo_C17BB0 *)
               Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ExtensionAPI.<>c__DisplayClass7_0 :: internal void <CreatePoll>b__0(JObject apiResults) { } | RVA 0x77E170 | VA 0x18077E170 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<>c__DisplayClass7_0$$<CreatePoll>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass7_0__<CreatePoll>b__0
               (Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass7_0_o *__this,
               Newtonsoft_Json_Linq_JObject_o *apiResults,MethodInfo *method)

{
  System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834438f4 == '\0') {
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    DAT_1834438f4 = '\x01';
  }
  __this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)(__this->fields).promise;
  if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
    System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult
              (__this_00,(Il2CppObject *)apiResults,
               (MethodInfo_C17BB0 *)
               Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ExtensionAPI.<>c__DisplayClass8_0 :: internal void <ClosePoll>b__0(JObject apiResults) { } | RVA 0x77E1D0 | VA 0x18077E1D0 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<>c__DisplayClass8_0$$<ClosePoll>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass8_0__<ClosePoll>b__0
               (Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass8_0_o *__this,
               Newtonsoft_Json_Linq_JObject_o *apiResults,MethodInfo *method)

{
  System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834438f5 == '\0') {
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    DAT_1834438f5 = '\x01';
  }
  __this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)(__this->fields).promise;
  if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
    System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult
              (__this_00,(Il2CppObject *)apiResults,
               (MethodInfo_C17BB0 *)
               Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ExtensionAPI.<>c__DisplayClass9_0 :: internal void <GetTwitchPoll>b__0(JObject apiResults) { } | RVA 0x77E230 | VA 0x18077E230 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<>c__DisplayClass9_0$$<GetTwitchPoll>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass9_0__<GetTwitchPoll>b__0
               (Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass9_0_o *__this,
               Newtonsoft_Json_Linq_JObject_o *apiResults,MethodInfo *method)

{
  System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834438f6 == '\0') {
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    DAT_1834438f6 = '\x01';
  }
  __this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)(__this->fields).promise;
  if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
    System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult
              (__this_00,(Il2CppObject *)apiResults,
               (MethodInfo_C17BB0 *)
               Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ExtensionAPI.<GetFromAPI>d__19 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== ExtensionAPI.<GetFromAPI>d__19 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== ExtensionAPI.<GetFromAPI>d__19 :: private bool MoveNext() { } | RVA 0x77D110 | VA 0x18077D110 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<GetFromAPI>d__19$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPI>d__19__MoveNext
               (Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI_d__19_o *__this,MethodInfo *method)

{
  int iVar1;
  Devolver_ExtensionsAPI_ExtensionAPI_o *__this_00;
  UnityEngine_GUISkin_o *__this_01;
  System_Action_JObject__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  int32_t iVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  UnityEngine_Networking_UnityWebRequest_o *pUVar9;
  UnityEngine_Networking_DownloadHandlerBuffer_o *__this_02;
  UnityEngine_Networking_UnityWebRequestAsyncOperation_o *pUVar10;
  System_Delegate_o *__this_03;
  Newtonsoft_Json_Linq_JObject_o *pNVar11;
  
  if (DAT_1834438f7 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Networking_UnityWebRequest_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2590);
    FUN_1802b54c0(&StringLiteral_11524);
    FUN_1802b54c0(&StringLiteral_18701);
    FUN_1802b54c0(&StringLiteral_14822);
    FUN_1802b54c0(&StringLiteral_10575);
    FUN_1802b54c0(&StringLiteral_18750);
    FUN_1802b54c0(&StringLiteral_12691);
    FUN_1802b54c0(&StringLiteral_2596);
    FUN_1802b54c0(&StringLiteral_3278);
    DAT_1834438f7 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pSVar7 = UnityEngine_PlayerPrefs__GetString(StringLiteral_14822,(MethodInfo *)0x0);
    bVar4 = System_String__IsNullOrEmpty(pSVar7,(MethodInfo *)0x0);
    if ((bVar4) && ((__this->fields).bypassAuth == false)) {
      if (__this_00 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
        UnityEngine_MonoBehaviour__StopCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this_00,StringLiteral_3278,(MethodInfo *)0x0);
        return false;
      }
    }
    else if (__this_00 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
      pSVar8 = System_String__Concat
                         ((__this_00->fields).devolverApiUrl,StringLiteral_12691,
                          (__this->fields).route,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar8,(MethodInfo *)0x0);
      pSVar8 = System_String__Concat
                         ((__this_00->fields).devolverApiUrl,StringLiteral_12691,
                          (__this->fields).route,(MethodInfo *)0x0);
      pUVar9 = (UnityEngine_Networking_UnityWebRequest_o *)
               thunk_FUN_1802f0450(UnityEngine_Networking_UnityWebRequest_TypeInfo);
      UnityEngine_Networking_UnityWebRequest___ctor
                (pUVar9,pSVar8,StringLiteral_2590,(MethodInfo *)0x0);
      (__this->fields)._request_5__2 = pUVar9;
      thunk_FUN_180331db0(&(__this->fields)._request_5__2,pUVar9);
      pUVar9 = (__this->fields)._request_5__2;
      if (pUVar9 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
        UnityEngine_Networking_UnityWebRequest__SetRequestHeader
                  (pUVar9,StringLiteral_11524,pSVar7,(MethodInfo *)0x0);
        pUVar9 = (__this->fields)._request_5__2;
        if (pUVar9 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
          UnityEngine_Networking_UnityWebRequest__SetRequestHeader
                    (pUVar9,StringLiteral_18701,(__this_00->fields).appID,(MethodInfo *)0x0);
          pUVar9 = (__this->fields)._request_5__2;
          if (pUVar9 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
            UnityEngine_Networking_UnityWebRequest__SetRequestHeader
                      (pUVar9,StringLiteral_10575,StringLiteral_18750,(MethodInfo *)0x0);
            __this_02 = (UnityEngine_Networking_DownloadHandlerBuffer_o *)
                        thunk_FUN_1802f0450(UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
            UnityEngine_Networking_DownloadHandlerBuffer___ctor(__this_02,(MethodInfo *)0x0);
            pUVar9 = (__this->fields)._request_5__2;
            if (pUVar9 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
              UnityEngine_Networking_UnityWebRequest__set_downloadHandler
                        (pUVar9,(UnityEngine_Networking_DownloadHandler_o *)__this_02,
                         (MethodInfo *)0x0);
              pUVar9 = (__this->fields)._request_5__2;
              if (pUVar9 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
                pUVar10 = UnityEngine_Networking_UnityWebRequest__SendWebRequest
                                    (pUVar9,(MethodInfo *)0x0);
                (__this->fields).__2__current = (Il2CppObject *)pUVar10;
                thunk_FUN_180331db0(&(__this->fields).__2__current,pUVar10);
                (__this->fields).__1__state = 1;
                return true;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    pUVar9 = (__this->fields)._request_5__2;
    (__this->fields).__1__state = -1;
    if (pUVar9 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
      iVar6 = UnityEngine_Networking_UnityWebRequest__get_result(pUVar9,(MethodInfo *)0x0);
      if (iVar6 == 1) {
        pSVar7 = StringLiteral_2596;
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
          pSVar7 = StringLiteral_2596;
        }
      }
      else {
        pUVar9 = (__this->fields)._request_5__2;
        if (pUVar9 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_18077d459;
        pSVar7 = UnityEngine_Networking_UnityWebRequest__get_error(pUVar9,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
      __this_01 = (UnityEngine_GUISkin_o *)(__this->fields)._request_5__2;
      pSVar2 = (__this->fields).callback;
      if ((__this_01 != (UnityEngine_GUISkin_o *)0x0) &&
         (__this_03 = (System_Delegate_o *)
                      UnityEngine_GUISkin__get_font__ICF11(__this_01,(MethodInfo *)0x0),
         __this_03 != (System_Delegate_o *)0x0)) {
        pSVar7 = (System_String_o *)System_Delegate__get_Method__ICF6(__this_03,(MethodInfo *)0x0);
        pNVar11 = Newtonsoft_Json_Linq_JObject__Parse(pSVar7,(MethodInfo *)0x0);
        if (pSVar2 != (System_Action_JObject__o *)0x0) {
          (*(code *)(pSVar2->fields).super.super.invoke_impl)
                    ((pSVar2->fields).super.super.method_code,pNVar11,
                     (pSVar2->fields).super.super.method);
          return false;
        }
      }
    }
  }
LAB_18077d459:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== ExtensionAPI.<GetFromAPI>d__19 :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== ExtensionAPI.<GetFromAPI>d__19 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x77D460 | VA 0x18077D460 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<GetFromAPI>d__19$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPI>d__19__System_Collections_IEnumerator_Reset
               (Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI_d__19_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPI>d__19_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ExtensionAPI.<GetFromAPINoAuth>d__20 :: private bool MoveNext() { } | RVA 0x77CE00 | VA 0x18077CE00 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<GetFromAPINoAuth>d__20$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPINoAuth>d__20__MoveNext
               (Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPINoAuth_d__20_o *__this,
               MethodInfo *method)

{
  int iVar1;
  Devolver_ExtensionsAPI_ExtensionAPI_o *pDVar2;
  UnityEngine_GUISkin_o *__this_00;
  System_Action_JObject__o *pSVar3;
  code *pcVar4;
  undefined uVar5;
  int32_t iVar6;
  System_String_o *pSVar7;
  UnityEngine_Networking_UnityWebRequest_o *pUVar8;
  UnityEngine_Networking_DownloadHandlerBuffer_o *__this_01;
  UnityEngine_Networking_UnityWebRequestAsyncOperation_o *pUVar9;
  System_Delegate_o *__this_02;
  Newtonsoft_Json_Linq_JObject_o *pNVar10;
  
  if (DAT_1834438f8 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Networking_UnityWebRequest_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2590);
    FUN_1802b54c0(&StringLiteral_18701);
    FUN_1802b54c0(&StringLiteral_10575);
    FUN_1802b54c0(&StringLiteral_18750);
    FUN_1802b54c0(&StringLiteral_12691);
    FUN_1802b54c0(&StringLiteral_2596);
    DAT_1834438f8 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pDVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pDVar2 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
      pSVar7 = System_String__Concat
                         ((pDVar2->fields).devolverApiUrl,StringLiteral_12691,(__this->fields).route
                          ,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
      pSVar7 = System_String__Concat
                         ((pDVar2->fields).devolverApiUrl,StringLiteral_12691,(__this->fields).route
                          ,(MethodInfo *)0x0);
      pUVar8 = (UnityEngine_Networking_UnityWebRequest_o *)
               thunk_FUN_1802f0450(UnityEngine_Networking_UnityWebRequest_TypeInfo);
      UnityEngine_Networking_UnityWebRequest___ctor
                (pUVar8,pSVar7,StringLiteral_2590,(MethodInfo *)0x0);
      (__this->fields)._request_5__2 = pUVar8;
      thunk_FUN_180331db0(&(__this->fields)._request_5__2,pUVar8);
      pUVar8 = (__this->fields)._request_5__2;
      if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
        UnityEngine_Networking_UnityWebRequest__SetRequestHeader
                  (pUVar8,StringLiteral_18701,(pDVar2->fields).appID,(MethodInfo *)0x0);
        pUVar8 = (__this->fields)._request_5__2;
        if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
          UnityEngine_Networking_UnityWebRequest__SetRequestHeader
                    (pUVar8,StringLiteral_10575,StringLiteral_18750,(MethodInfo *)0x0);
          __this_01 = (UnityEngine_Networking_DownloadHandlerBuffer_o *)
                      thunk_FUN_1802f0450(UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
          UnityEngine_Networking_DownloadHandlerBuffer___ctor(__this_01,(MethodInfo *)0x0);
          pUVar8 = (__this->fields)._request_5__2;
          if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
            UnityEngine_Networking_UnityWebRequest__set_downloadHandler
                      (pUVar8,(UnityEngine_Networking_DownloadHandler_o *)__this_01,
                       (MethodInfo *)0x0);
            pUVar8 = (__this->fields)._request_5__2;
            if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
              pUVar9 = UnityEngine_Networking_UnityWebRequest__SendWebRequest
                                 (pUVar8,(MethodInfo *)0x0);
              (__this->fields).__2__current = (Il2CppObject *)pUVar9;
              thunk_FUN_180331db0(&(__this->fields).__2__current,pUVar9);
              (__this->fields).__1__state = 1;
              return true;
            }
          }
        }
      }
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    pUVar8 = (__this->fields)._request_5__2;
    (__this->fields).__1__state = -1;
    if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
      iVar6 = UnityEngine_Networking_UnityWebRequest__get_result(pUVar8,(MethodInfo *)0x0);
      if (iVar6 == 1) {
        pSVar7 = StringLiteral_2596;
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
          pSVar7 = StringLiteral_2596;
        }
      }
      else {
        pUVar8 = (__this->fields)._request_5__2;
        if (pUVar8 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_18077d0be;
        pSVar7 = UnityEngine_Networking_UnityWebRequest__get_error(pUVar8,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
      __this_00 = (UnityEngine_GUISkin_o *)(__this->fields)._request_5__2;
      pSVar3 = (__this->fields).callback;
      if ((__this_00 != (UnityEngine_GUISkin_o *)0x0) &&
         (__this_02 = (System_Delegate_o *)
                      UnityEngine_GUISkin__get_font__ICF11(__this_00,(MethodInfo *)0x0),
         __this_02 != (System_Delegate_o *)0x0)) {
        pSVar7 = (System_String_o *)System_Delegate__get_Method__ICF6(__this_02,(MethodInfo *)0x0);
        pNVar10 = Newtonsoft_Json_Linq_JObject__Parse(pSVar7,(MethodInfo *)0x0);
        if (pSVar3 != (System_Action_JObject__o *)0x0) {
          (*(code *)(pSVar3->fields).super.super.invoke_impl)
                    ((pSVar3->fields).super.super.method_code,pNVar10,
                     (pSVar3->fields).super.super.method);
          return false;
        }
      }
    }
  }
LAB_18077d0be:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== ExtensionAPI.<GetFromAPINoAuth>d__20 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x77D0D0 | VA 0x18077D0D0 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<GetFromAPINoAuth>d__20$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPINoAuth>d__20__System_Collections_IEnumerator_Reset
               (Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPINoAuth_d__20_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPINoAuth>d__20_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ExtensionAPI.<PostToAPI>d__17 :: private bool MoveNext() { } | RVA 0x77D4A0 | VA 0x18077D4A0 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<PostToAPI>d__17$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPI>d__17__MoveNext
               (Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI_d__17_o *__this,MethodInfo *method)

{
  int iVar1;
  Devolver_ExtensionsAPI_ExtensionAPI_o *__this_00;
  UnityEngine_GUISkin_o *__this_01;
  System_Action_JObject__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  int32_t iVar6;
  System_String_o *pSVar7;
  System_String_o *url;
  UnityEngine_Networking_UnityWebRequest_o *pUVar8;
  System_Text_UTF8Encoding_o *__this_02;
  System_Byte_array *data;
  UnityEngine_Networking_UploadHandlerRaw_o *__this_03;
  UnityEngine_Networking_DownloadHandlerBuffer_o *__this_04;
  UnityEngine_Networking_UnityWebRequestAsyncOperation_o *pUVar9;
  System_Delegate_o *__this_05;
  Newtonsoft_Json_Linq_JObject_o *pNVar10;
  
  if (DAT_1834438f9 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
    FUN_1802b54c0(&System_Text_UTF8Encoding_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Networking_UnityWebRequest_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Networking_UploadHandlerRaw_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2682);
    FUN_1802b54c0(&StringLiteral_11524);
    FUN_1802b54c0(&StringLiteral_18701);
    FUN_1802b54c0(&StringLiteral_14822);
    FUN_1802b54c0(&StringLiteral_10575);
    FUN_1802b54c0(&StringLiteral_18750);
    FUN_1802b54c0(&StringLiteral_2688);
    FUN_1802b54c0(&StringLiteral_12691);
    FUN_1802b54c0(&StringLiteral_4324);
    DAT_1834438f9 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pSVar7 = UnityEngine_PlayerPrefs__GetString(StringLiteral_14822,(MethodInfo *)0x0);
    bVar4 = System_String__IsNullOrEmpty(pSVar7,(MethodInfo *)0x0);
    if ((bVar4) && ((__this->fields).bypassAuth == false)) {
      if (__this_00 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
        UnityEngine_MonoBehaviour__StopCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this_00,StringLiteral_4324,(MethodInfo *)0x0);
        return false;
      }
    }
    else if (__this_00 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
      url = System_String__Concat
                      ((__this_00->fields).devolverApiUrl,StringLiteral_12691,(__this->fields).route
                       ,(MethodInfo *)0x0);
      pUVar8 = (UnityEngine_Networking_UnityWebRequest_o *)
               thunk_FUN_1802f0450(UnityEngine_Networking_UnityWebRequest_TypeInfo);
      UnityEngine_Networking_UnityWebRequest___ctor(pUVar8,url,StringLiteral_2682,(MethodInfo *)0x0)
      ;
      (__this->fields)._request_5__2 = pUVar8;
      thunk_FUN_180331db0(&(__this->fields)._request_5__2);
      __this_02 = (System_Text_UTF8Encoding_o *)
                  thunk_FUN_1802f0450(System_Text_UTF8Encoding_TypeInfo);
      System_Text_UTF8Encoding___ctor(__this_02,(MethodInfo *)0x0);
      if (__this_02 != (System_Text_UTF8Encoding_o *)0x0) {
        data = (System_Byte_array *)
               (*(__this_02->klass->vtable)._18_GetBytes.methodPtr)
                         (__this_02,(__this->fields).apiBody);
        pUVar8 = (__this->fields)._request_5__2;
        __this_03 = (UnityEngine_Networking_UploadHandlerRaw_o *)
                    thunk_FUN_1802f0450(UnityEngine_Networking_UploadHandlerRaw_TypeInfo);
        UnityEngine_Networking_UploadHandlerRaw___ctor(__this_03,data,(MethodInfo *)0x0);
        if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
          UnityEngine_Networking_UnityWebRequest__set_uploadHandler
                    (pUVar8,(UnityEngine_Networking_UploadHandler_o *)__this_03,(MethodInfo *)0x0);
          pUVar8 = (__this->fields)._request_5__2;
          __this_04 = (UnityEngine_Networking_DownloadHandlerBuffer_o *)
                      thunk_FUN_1802f0450(UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
          UnityEngine_Networking_DownloadHandlerBuffer___ctor(__this_04,(MethodInfo *)0x0);
          if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
            UnityEngine_Networking_UnityWebRequest__set_downloadHandler
                      (pUVar8,(UnityEngine_Networking_DownloadHandler_o *)__this_04,
                       (MethodInfo *)0x0);
            pUVar8 = (__this->fields)._request_5__2;
            if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
              UnityEngine_Networking_UnityWebRequest__SetRequestHeader
                        (pUVar8,StringLiteral_11524,pSVar7,(MethodInfo *)0x0);
              pUVar8 = (__this->fields)._request_5__2;
              if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
                UnityEngine_Networking_UnityWebRequest__SetRequestHeader
                          (pUVar8,StringLiteral_18701,(__this_00->fields).appID,(MethodInfo *)0x0);
                pUVar8 = (__this->fields)._request_5__2;
                if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
                  UnityEngine_Networking_UnityWebRequest__SetRequestHeader
                            (pUVar8,StringLiteral_10575,StringLiteral_18750,(MethodInfo *)0x0);
                  pUVar8 = (__this->fields)._request_5__2;
                  if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
                    pUVar9 = UnityEngine_Networking_UnityWebRequest__SendWebRequest
                                       (pUVar8,(MethodInfo *)0x0);
                    (__this->fields).__2__current = (Il2CppObject *)pUVar9;
                    thunk_FUN_180331db0(&(__this->fields).__2__current,pUVar9);
                    (__this->fields).__1__state = 1;
                    return true;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    pUVar8 = (__this->fields)._request_5__2;
    (__this->fields).__1__state = -1;
    if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
      iVar6 = UnityEngine_Networking_UnityWebRequest__get_result(pUVar8,(MethodInfo *)0x0);
      if (iVar6 == 1) {
        pSVar7 = StringLiteral_2688;
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
          pSVar7 = StringLiteral_2688;
        }
      }
      else {
        pUVar8 = (__this->fields)._request_5__2;
        if (pUVar8 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_18077d846;
        pSVar7 = UnityEngine_Networking_UnityWebRequest__get_error(pUVar8,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
      __this_01 = (UnityEngine_GUISkin_o *)(__this->fields)._request_5__2;
      pSVar2 = (__this->fields).callback;
      if ((__this_01 != (UnityEngine_GUISkin_o *)0x0) &&
         (__this_05 = (System_Delegate_o *)
                      UnityEngine_GUISkin__get_font__ICF11(__this_01,(MethodInfo *)0x0),
         __this_05 != (System_Delegate_o *)0x0)) {
        pSVar7 = (System_String_o *)System_Delegate__get_Method__ICF6(__this_05,(MethodInfo *)0x0);
        pNVar10 = Newtonsoft_Json_Linq_JObject__Parse(pSVar7,(MethodInfo *)0x0);
        if (pSVar2 != (System_Action_JObject__o *)0x0) {
          (*(code *)(pSVar2->fields).super.super.invoke_impl)
                    ((pSVar2->fields).super.super.method_code,pNVar10,
                     (pSVar2->fields).super.super.method);
          return false;
        }
      }
    }
  }
LAB_18077d846:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== ExtensionAPI.<PostToAPI>d__17 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x77D850 | VA 0x18077D850 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<PostToAPI>d__17$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPI>d__17__System_Collections_IEnumerator_Reset
               (Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI_d__17_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPI>d__17_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ExtensionAPI.<PostToAPIWithAuth>d__18 :: private bool MoveNext() { } | RVA 0x77D890 | VA 0x18077D890 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<PostToAPIWithAuth>d__18$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPIWithAuth>d__18__MoveNext
               (Devolver_ExtensionsAPI_ExtensionAPI__PostToAPIWithAuth_d__18_o *__this,
               MethodInfo *method)

{
  int iVar1;
  Devolver_ExtensionsAPI_ExtensionAPI_o *pDVar2;
  UnityEngine_GUISkin_o *__this_00;
  System_Action_JObject__o *pSVar3;
  code *pcVar4;
  undefined uVar5;
  int32_t iVar6;
  System_String_o *pSVar7;
  UnityEngine_Networking_UnityWebRequest_o *pUVar8;
  System_Text_UTF8Encoding_o *__this_01;
  System_Byte_array *data;
  UnityEngine_Networking_UploadHandlerRaw_o *__this_02;
  UnityEngine_Networking_DownloadHandlerBuffer_o *__this_03;
  UnityEngine_Networking_UnityWebRequestAsyncOperation_o *pUVar9;
  System_Delegate_o *__this_04;
  Newtonsoft_Json_Linq_JObject_o *pNVar10;
  
  if (DAT_1834438fa == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
    FUN_1802b54c0(&System_Text_UTF8Encoding_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Networking_UnityWebRequest_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Networking_UploadHandlerRaw_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2682);
    FUN_1802b54c0(&StringLiteral_11524);
    FUN_1802b54c0(&StringLiteral_18701);
    FUN_1802b54c0(&StringLiteral_10575);
    FUN_1802b54c0(&StringLiteral_18750);
    FUN_1802b54c0(&StringLiteral_2688);
    FUN_1802b54c0(&StringLiteral_12691);
    DAT_1834438fa = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pDVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pDVar2 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
      pSVar7 = System_String__Concat
                         ((pDVar2->fields).devolverApiUrl,StringLiteral_12691,(__this->fields).route
                          ,(MethodInfo *)0x0);
      pUVar8 = (UnityEngine_Networking_UnityWebRequest_o *)
               thunk_FUN_1802f0450(UnityEngine_Networking_UnityWebRequest_TypeInfo);
      UnityEngine_Networking_UnityWebRequest___ctor
                (pUVar8,pSVar7,StringLiteral_2682,(MethodInfo *)0x0);
      (__this->fields)._request_5__2 = pUVar8;
      thunk_FUN_180331db0(&(__this->fields)._request_5__2);
      __this_01 = (System_Text_UTF8Encoding_o *)
                  thunk_FUN_1802f0450(System_Text_UTF8Encoding_TypeInfo);
      System_Text_UTF8Encoding___ctor(__this_01,(MethodInfo *)0x0);
      if (__this_01 != (System_Text_UTF8Encoding_o *)0x0) {
        data = (System_Byte_array *)
               (*(__this_01->klass->vtable)._18_GetBytes.methodPtr)
                         (__this_01,(__this->fields).apiBody);
        pUVar8 = (__this->fields)._request_5__2;
        __this_02 = (UnityEngine_Networking_UploadHandlerRaw_o *)
                    thunk_FUN_1802f0450(UnityEngine_Networking_UploadHandlerRaw_TypeInfo);
        UnityEngine_Networking_UploadHandlerRaw___ctor(__this_02,data,(MethodInfo *)0x0);
        if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
          UnityEngine_Networking_UnityWebRequest__set_uploadHandler
                    (pUVar8,(UnityEngine_Networking_UploadHandler_o *)__this_02,(MethodInfo *)0x0);
          pUVar8 = (__this->fields)._request_5__2;
          __this_03 = (UnityEngine_Networking_DownloadHandlerBuffer_o *)
                      thunk_FUN_1802f0450(UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
          UnityEngine_Networking_DownloadHandlerBuffer___ctor(__this_03,(MethodInfo *)0x0);
          if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
            UnityEngine_Networking_UnityWebRequest__set_downloadHandler
                      (pUVar8,(UnityEngine_Networking_DownloadHandler_o *)__this_03,
                       (MethodInfo *)0x0);
            pUVar8 = (__this->fields)._request_5__2;
            if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
              UnityEngine_Networking_UnityWebRequest__SetRequestHeader
                        (pUVar8,StringLiteral_11524,(__this->fields).authID,(MethodInfo *)0x0);
              pUVar8 = (__this->fields)._request_5__2;
              if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
                UnityEngine_Networking_UnityWebRequest__SetRequestHeader
                          (pUVar8,StringLiteral_18701,(pDVar2->fields).appID,(MethodInfo *)0x0);
                pUVar8 = (__this->fields)._request_5__2;
                if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
                  UnityEngine_Networking_UnityWebRequest__SetRequestHeader
                            (pUVar8,StringLiteral_10575,StringLiteral_18750,(MethodInfo *)0x0);
                  pUVar8 = (__this->fields)._request_5__2;
                  if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
                    pUVar9 = UnityEngine_Networking_UnityWebRequest__SendWebRequest
                                       (pUVar8,(MethodInfo *)0x0);
                    (__this->fields).__2__current = (Il2CppObject *)pUVar9;
                    thunk_FUN_180331db0(&(__this->fields).__2__current,pUVar9);
                    (__this->fields).__1__state = 1;
                    return true;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    pUVar8 = (__this->fields)._request_5__2;
    (__this->fields).__1__state = -1;
    if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
      iVar6 = UnityEngine_Networking_UnityWebRequest__get_result(pUVar8,(MethodInfo *)0x0);
      if (iVar6 == 1) {
        pSVar7 = StringLiteral_2688;
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
          pSVar7 = StringLiteral_2688;
        }
      }
      else {
        pUVar8 = (__this->fields)._request_5__2;
        if (pUVar8 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_18077dbdb;
        pSVar7 = UnityEngine_Networking_UnityWebRequest__get_error(pUVar8,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
      __this_00 = (UnityEngine_GUISkin_o *)(__this->fields)._request_5__2;
      pSVar3 = (__this->fields).callback;
      if ((__this_00 != (UnityEngine_GUISkin_o *)0x0) &&
         (__this_04 = (System_Delegate_o *)
                      UnityEngine_GUISkin__get_font__ICF11(__this_00,(MethodInfo *)0x0),
         __this_04 != (System_Delegate_o *)0x0)) {
        pSVar7 = (System_String_o *)System_Delegate__get_Method__ICF6(__this_04,(MethodInfo *)0x0);
        pNVar10 = Newtonsoft_Json_Linq_JObject__Parse(pSVar7,(MethodInfo *)0x0);
        if (pSVar3 != (System_Action_JObject__o *)0x0) {
          (*(code *)(pSVar3->fields).super.super.invoke_impl)
                    ((pSVar3->fields).super.super.method_code,pNVar10,
                     (pSVar3->fields).super.super.method);
          return false;
        }
      }
    }
  }
LAB_18077dbdb:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== ExtensionAPI.<PostToAPIWithAuth>d__18 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x77DBF0 | VA 0x18077DBF0 | Ghidra 函数: Devolver.ExtensionsAPI.ExtensionAPI.<PostToAPIWithAuth>d__18$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPIWithAuth>d__18__System_Collections_IEnumerator_Reset
               (Devolver_ExtensionsAPI_ExtensionAPI__PostToAPIWithAuth_d__18_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPIWithAuth>d__18_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
