/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== UnityMainThreadDispatcher :: public void Update() { } | RVA 0x77E970 | VA 0x18077E970 | Ghidra 函数: UnityMainThreadDispatcher$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityMainThreadDispatcher__Update(UnityMainThreadDispatcher_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Queue_Action__o *pSVar1;
  System_Collections_Generic_Queue_T__o *__this_00;
  code *pcVar2;
  Il2CppObject *pIVar3;
  bool abStackX_18 [8];
  System_Collections_Generic_Queue_Action__o *pSStackX_20;
  
  if (DAT_1834438c1 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Action>_Dequeue__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Action>_get_Count__);
    FUN_1802b54c0(&UnityMainThreadDispatcher_TypeInfo);
    DAT_1834438c1 = '\x01';
  }
  if (*(int *)&(UnityMainThreadDispatcher_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(UnityMainThreadDispatcher_TypeInfo);
  }
  pSStackX_20 = UnityMainThreadDispatcher_TypeInfo->static_fields->_executionQueue;
  abStackX_18[0] = false;
  System_Threading_Monitor__Enter((Il2CppObject *)pSStackX_20,abStackX_18,(MethodInfo *)0x0);
  while( true ) {
    if (*(int *)&(UnityMainThreadDispatcher_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = UnityMainThreadDispatcher_TypeInfo->static_fields->_executionQueue;
    if (pSVar1 == (System_Collections_Generic_Queue_Action__o *)0x0) goto LAB_18077eae7;
    if ((pSVar1->fields)._size < 1) {
      if (abStackX_18[0] != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)pSStackX_20,(MethodInfo *)0x0);
      }
      return;
    }
    if (*(int *)&(UnityMainThreadDispatcher_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_00 = (System_Collections_Generic_Queue_T__o *)
                UnityMainThreadDispatcher_TypeInfo->static_fields->_executionQueue;
    if (__this_00 == (System_Collections_Generic_Queue_T__o *)0x0) goto LAB_18077eae2;
    pIVar3 = System_Collections_Generic_Queue<object>__Dequeue
                       (__this_00,
                        (MethodInfo_B37420 *)
                        Method_System_Collections_Generic_Queue<Action>_Dequeue__);
    if (pIVar3 == (Il2CppObject *)0x0) break;
    (*(code *)pIVar3[1].monitor)(pIVar3[4].klass,pIVar3[2].monitor);
  }
  FUN_1802b5710();
LAB_18077eae2:
  FUN_1802b5710();
LAB_18077eae7:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UnityMainThreadDispatcher :: public void Enqueue(IEnumerator action) { } | RVA 0x77E730 | VA 0x18077E730 | Ghidra 函数: UnityMainThreadDispatcher$$Enqueue ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityMainThreadDispatcher__Enqueue
               (UnityMainThreadDispatcher_o *__this,System_Collections_IEnumerator_o *action,
               MethodInfo *method)

{
  System_Collections_Generic_Queue_T__o *__this_00;
  code *pcVar1;
  Il2CppObject *msg;
  System_Action_o *__this_01;
  bool abStackX_20 [8];
  System_Collections_Generic_Queue_Action__o *apSStack_38 [2];
  undefined8 uStack_28;
  bool *pbStack_20;
  System_Collections_Generic_Queue_Action__o **ppSStack_18;
  
  if (DAT_1834438c2 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Action>_Enqueue__);
    FUN_1802b54c0(&Method_UnityMainThreadDispatcher_<>c__DisplayClass3_0_<Enqueue>b__0__);
    FUN_1802b54c0(&UnityMainThreadDispatcher_<>c__DisplayClass3_0_TypeInfo);
    FUN_1802b54c0(&UnityMainThreadDispatcher_TypeInfo);
    DAT_1834438c2 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UnityMainThreadDispatcher_<>c__DisplayClass3_0_TypeInfo)
  ;
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg == (Il2CppObject *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  msg[1].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 1,__this);
  msg[1].monitor = action;
  thunk_FUN_180331db0(&msg[1].monitor,action);
  if (*(int *)&(UnityMainThreadDispatcher_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(UnityMainThreadDispatcher_TypeInfo);
  }
  apSStack_38[0] = UnityMainThreadDispatcher_TypeInfo->static_fields->_executionQueue;
  abStackX_20[0] = false;
  uStack_28 = 0;
  pbStack_20 = abStackX_20;
  ppSStack_18 = apSStack_38;
  System_Threading_Monitor__Enter((Il2CppObject *)apSStack_38[0],abStackX_20,(MethodInfo *)0x0);
  if (*(int *)&(UnityMainThreadDispatcher_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(UnityMainThreadDispatcher_TypeInfo);
  }
  __this_00 = (System_Collections_Generic_Queue_T__o *)
              UnityMainThreadDispatcher_TypeInfo->static_fields->_executionQueue;
  __this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  System_Action___ctor__ICF34
            (__this_01,msg,
             (intptr_t)Method_UnityMainThreadDispatcher_<>c__DisplayClass3_0_<Enqueue>b__0__,
             (MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_Queue_T__o *)0x0) {
    System_Collections_Generic_Queue<object>__Enqueue
              (__this_00,(Il2CppObject *)__this_01,
               (MethodInfo_B377A0 *)Method_System_Collections_Generic_Queue<Action>_Enqueue__);
    if (abStackX_20[0] != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)apSStack_38[0],(MethodInfo *)0x0);
    }
    return;
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UnityMainThreadDispatcher :: public void Enqueue(Action action) { } | RVA 0x77E6B0 | VA 0x18077E6B0 | Ghidra 函数: UnityMainThreadDispatcher$$Enqueue ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityMainThreadDispatcher__Enqueue
               (UnityMainThreadDispatcher_o *__this,System_Action_o *action,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834438c4 == '\0') {
    FUN_1802b54c0(&UnityMainThreadDispatcher_<ActionWrapper>d__6_TypeInfo);
    DAT_1834438c4 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UnityMainThreadDispatcher_<ActionWrapper>d__6_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)action;
  thunk_FUN_180331db0(msg + 2,action);
  UnityMainThreadDispatcher__Enqueue
            (__this,(System_Collections_IEnumerator_o *)msg,(MethodInfo *)0x0);
  return;
}

/* ==================== UnityMainThreadDispatcher :: public Task EnqueueAsync(Action action) { } | RVA 0x77E530 | VA 0x18077E530 | Ghidra 函数: UnityMainThreadDispatcher$$EnqueueAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_o *
UnityMainThreadDispatcher__EnqueueAsync
          (UnityMainThreadDispatcher_o *__this,System_Action_o *action,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *msg;
  System_Threading_Tasks_TaskCompletionSource_bool__o *__this_00;
  Il2CppClass *__this_01;
  Il2CppObject *msg_00;
  System_Threading_Tasks_Task_o *pSVar2;
  
  if (DAT_1834438c3 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<bool>__ctor__);
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<bool>_get_Task__);
    FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<bool>_TypeInfo);
    FUN_1802b54c0(&
                  Method_UnityMainThreadDispatcher_<>c__DisplayClass5_0_<EnqueueAsync>g__WrappedAction_0__
                 );
    FUN_1802b54c0(&UnityMainThreadDispatcher_<>c__DisplayClass5_0_TypeInfo);
    DAT_1834438c3 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UnityMainThreadDispatcher_<>c__DisplayClass5_0_TypeInfo)
  ;
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = (Il2CppClass *)action;
    thunk_FUN_180331db0(msg + 1,action);
    __this_00 = (System_Threading_Tasks_TaskCompletionSource_bool__o *)
                thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<bool>_TypeInfo);
    System_Threading_Tasks_TaskCompletionSource<bool>___ctor
              (__this_00,
               (MethodInfo_C180F0 *)Method_System_Threading_Tasks_TaskCompletionSource<bool>__ctor__
              );
    msg[1].monitor = __this_00;
    thunk_FUN_180331db0(&msg[1].monitor,__this_00);
    __this_01 = (Il2CppClass *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              ((System_Action_o *)__this_01,msg,
               (intptr_t)
               Method_UnityMainThreadDispatcher_<>c__DisplayClass5_0_<EnqueueAsync>g__WrappedAction_0__
               ,(MethodInfo *)0x0);
    if (DAT_1834438c4 == '\0') {
      FUN_1802b54c0(&UnityMainThreadDispatcher_<ActionWrapper>d__6_TypeInfo);
      DAT_1834438c4 = '\x01';
    }
    msg_00 = (Il2CppObject *)
             thunk_FUN_1802f0450(UnityMainThreadDispatcher_<ActionWrapper>d__6_TypeInfo);
    Mathk__Log__ICF1633(msg_00,(MethodInfo *)0x0);
    *(undefined4 *)&msg_00[1].klass = 0;
    msg_00[2].klass = __this_01;
    thunk_FUN_180331db0(msg_00 + 2,__this_01);
    UnityMainThreadDispatcher__Enqueue
              (__this,(System_Collections_IEnumerator_o *)msg_00,(MethodInfo *)0x0);
    if (msg[1].monitor != (void *)0x0) {
      return *(System_Threading_Tasks_Task_o **)((longlong)msg[1].monitor + 0x10);
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Threading_Tasks_Task_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== UnityMainThreadDispatcher :: private IEnumerator ActionWrapper(Action a) { } | RVA 0x77E450 | VA 0x18077E450 | Ghidra 函数: UnityMainThreadDispatcher$$ActionWrapper ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
UnityMainThreadDispatcher__ActionWrapper
          (UnityMainThreadDispatcher_o *__this,System_Action_o *a,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834438c4 == '\0') {
    FUN_1802b54c0(&UnityMainThreadDispatcher_<ActionWrapper>d__6_TypeInfo);
    DAT_1834438c4 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UnityMainThreadDispatcher_<ActionWrapper>d__6_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)a;
  thunk_FUN_180331db0(msg + 2,a);
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== UnityMainThreadDispatcher :: public static bool Exists() { } | RVA 0x77E8F0 | VA 0x18077E8F0 | Ghidra 函数: UnityMainThreadDispatcher$$Exists ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnityMainThreadDispatcher__Exists(MethodInfo *method)

{
  UnityMainThreadDispatcher_o *x;
  bool bVar1;
  
  if (DAT_1834438c5 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityMainThreadDispatcher_TypeInfo);
    DAT_1834438c5 = '\x01';
  }
  if (*(int *)&(UnityMainThreadDispatcher_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(UnityMainThreadDispatcher_TypeInfo);
  }
  x = UnityMainThreadDispatcher_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== UnityMainThreadDispatcher :: private void Awake() { } | RVA 0x77E4C0 | VA 0x18077E4C0 | Ghidra 函数: UnityMainThreadDispatcher$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityMainThreadDispatcher__Awake(UnityMainThreadDispatcher_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_1834438c6 == '\0') {
    FUN_1802b54c0(&UnityMainThreadDispatcher_TypeInfo);
    DAT_1834438c6 = '\x01';
  }
  if (*(int *)&(UnityMainThreadDispatcher_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(UnityMainThreadDispatcher_TypeInfo);
  }
  UnityMainThreadDispatcher_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)UnityMainThreadDispatcher_TypeInfo->static_fields >> 0xc);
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

/* ==================== UnityMainThreadDispatcher :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== UnityMainThreadDispatcher :: private static void .cctor() { } | RVA 0x77EB00 | VA 0x18077EB00 | Ghidra 函数: UnityMainThreadDispatcher$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityMainThreadDispatcher___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_Queue_Action__o *__this;
  uint uVar4;
  
  if (DAT_1834438c7 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Queue<Action>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Queue<Action>_TypeInfo);
    FUN_1802b54c0(&UnityMainThreadDispatcher_TypeInfo);
    DAT_1834438c7 = '\x01';
  }
  __this = (System_Collections_Generic_Queue_Action__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_Queue<Action>_TypeInfo);
  System_Collections_Generic_Queue<int>___ctor__ICF2
            ((System_Collections_Generic_Queue_int__o *)__this,
             (MethodInfo_B38DB0 *)Method_System_Collections_Generic_Queue<Action>__ctor__);
  UnityMainThreadDispatcher_TypeInfo->static_fields->_executionQueue = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&UnityMainThreadDispatcher_TypeInfo->static_fields->_executionQueue >>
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

/* ==================== UnityMainThreadDispatcher.<>c__DisplayClass3_0 :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== UnityMainThreadDispatcher.<>c__DisplayClass3_0 :: internal void <Enqueue>b__0() { } | RVA 0x77DF10 | VA 0x18077DF10 | Ghidra 函数: UnityMainThreadDispatcher.<>c__DisplayClass3_0$$<Enqueue>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityMainThreadDispatcher_<>c__DisplayClass3_0__<Enqueue>b__0
               (UnityMainThreadDispatcher___c__DisplayClass3_0_o *__this,MethodInfo *method)

{
  UnityMainThreadDispatcher_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 != (UnityMainThreadDispatcher_o *)0x0) {
    UnityEngine_MonoBehaviour__StartCoroutine__ICF2
              ((UnityEngine_MonoBehaviour_o *)__this_00,(__this->fields).action,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UnityMainThreadDispatcher.<>c__DisplayClass5_0 :: internal void <EnqueueAsync>g__WrappedAction|0() { } | RVA 0x77E000 | VA 0x18077E000 | Ghidra 函数: UnityMainThreadDispatcher.<>c__DisplayClass5_0$$<EnqueueAsync>g__WrappedAction|0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityMainThreadDispatcher_<>c__DisplayClass5_0__<EnqueueAsync>g__WrappedAction_0
               (UnityMainThreadDispatcher___c__DisplayClass5_0_o *__this,MethodInfo *method)

{
  System_Action_o *pSVar1;
  System_Threading_Tasks_TaskCompletionSource_bool__o *__this_00;
  code *pcVar2;
  
  if (DAT_1834438c8 == '\0') {
    FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<bool>_TrySetResult__);
    DAT_1834438c8 = '\x01';
  }
  pSVar1 = (__this->fields).action;
  if (pSVar1 != (System_Action_o *)0x0) {
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
    __this_00 = (__this->fields).tcs;
    if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_bool__o *)0x0) {
      System_Threading_Tasks_TaskCompletionSource<bool>__TrySetResult
                (__this_00,true,
                 (MethodInfo_C179D0 *)
                 Method_System_Threading_Tasks_TaskCompletionSource<bool>_TrySetResult__);
      return;
    }
    FUN_1802b5710();
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UnityMainThreadDispatcher.<ActionWrapper>d__6 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== UnityMainThreadDispatcher.<ActionWrapper>d__6 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== UnityMainThreadDispatcher.<ActionWrapper>d__6 :: private bool MoveNext() { } | RVA 0x77B390 | VA 0x18077B390 | Ghidra 函数: UnityMainThreadDispatcher.<ActionWrapper>d__6$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnityMainThreadDispatcher_<ActionWrapper>d__6__MoveNext
               (UnityMainThreadDispatcher__ActionWrapper_d__6_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Action_o *pSVar2;
  code *pcVar3;
  undefined uVar4;
  
  iVar1 = (__this->fields).__1__state;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
    }
    return false;
  }
  (__this->fields).__1__state = -1;
  pSVar2 = (__this->fields).a;
  if (pSVar2 != (System_Action_o *)0x0) {
    (*(code *)(pSVar2->fields).super.super.invoke_impl)
              ((pSVar2->fields).super.super.method_code,(pSVar2->fields).super.super.method);
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    thunk_FUN_180331db0(&(__this->fields).__2__current,0);
    (__this->fields).__1__state = 1;
    return true;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== UnityMainThreadDispatcher.<ActionWrapper>d__6 :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== UnityMainThreadDispatcher.<ActionWrapper>d__6 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x77B400 | VA 0x18077B400 | Ghidra 函数: UnityMainThreadDispatcher.<ActionWrapper>d__6$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityMainThreadDispatcher_<ActionWrapper>d__6__System_Collections_IEnumerator_Reset
               (UnityMainThreadDispatcher__ActionWrapper_d__6_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UnityMainThreadDispatcher_<ActionWrapper>d__6_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
