/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2DInput :: public void add_controllerEvents(Slicer2DInput.InputCompleted value) { } | RVA 0x5B33E0 | VA 0x1805B33E0 | Ghidra 函数: Slicer2DInput$$add_controllerEvents ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInput__add_controllerEvents
               (Slicer2DInput_o *__this,Slicer2DInput_InputCompleted_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DInput_InputCompleted_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DInput_InputCompleted_o *a;
  bool bVar5;
  
  if (DAT_183442995 == '\0') {
    FUN_1802b54c0(&Slicer2DInput_InputCompleted_TypeInfo);
    DAT_183442995 = '\x01';
  }
  a = (__this->fields).controllerEvents;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DInput_InputCompleted_c *)pSVar2->klass == Slicer2DInput_InputCompleted_TypeInfo)
      {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DInput_InputCompleted_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DInput_InputCompleted_o *)FUN_1802ba6a0(&(__this->fields).controllerEvents);
    bVar5 = pSVar3 == a;
    a = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DInput :: public void remove_controllerEvents(Slicer2DInput.InputCompleted value) { } | RVA 0x5B3480 | VA 0x1805B3480 | Ghidra 函数: Slicer2DInput$$remove_controllerEvents ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInput__remove_controllerEvents
               (Slicer2DInput_o *__this,Slicer2DInput_InputCompleted_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DInput_InputCompleted_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DInput_InputCompleted_o *source;
  bool bVar5;
  
  if (DAT_183442996 == '\0') {
    FUN_1802b54c0(&Slicer2DInput_InputCompleted_TypeInfo);
    DAT_183442996 = '\x01';
  }
  source = (__this->fields).controllerEvents;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DInput_InputCompleted_c *)pSVar2->klass == Slicer2DInput_InputCompleted_TypeInfo)
      {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DInput_InputCompleted_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DInput_InputCompleted_o *)FUN_1802ba6a0(&(__this->fields).controllerEvents);
    bVar5 = pSVar3 == source;
    source = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DInput :: public void EventsCompleted() { } | RVA 0x5B32D0 | VA 0x1805B32D0 | Ghidra 函数: Slicer2DInput$$EventsCompleted__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInput__EventsCompleted__ICF2(Slicer2DInput_o *__this,MethodInfo *method)

{
  Slicer2DInput_InputCompleted_o *pSVar1;
  
  if ((__this->fields).controllerEvents != (Slicer2DInput_InputCompleted_o *)0x0) {
    pSVar1 = (__this->fields).controllerEvents;
                    /* WARNING: Could not recover jumptable at 0x0001805b32e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(pSVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== Slicer2DInput :: public void .ctor() { } | RVA 0x5B32F0 | VA 0x1805B32F0 | Ghidra 函数: Slicer2DInput$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DInput___ctor(Slicer2DInput_o *__this,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_List_Slicer2DInputEvent__o *pSVar2;
  
  if (DAT_183442997 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2DInputEvent>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Slicer2DInputEvent>_TypeInfo);
    DAT_183442997 = '\x01';
  }
  (__this->fields).visualsEnabled = true;
  (__this->fields).slicingEnabled = true;
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  (__this->fields).position.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  (__this->fields).position.fields.y = fVar1;
  (__this->fields).rawInput = true;
  pSVar2 = (System_Collections_Generic_List_Slicer2DInputEvent__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Slicer2DInputEvent>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar2,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<Slicer2DInputEvent>__ctor__);
  (__this->fields).eventsPlaying = pSVar2;
  thunk_FUN_180331db0(&(__this->fields).eventsPlaying,pSVar2);
  pSVar2 = (System_Collections_Generic_List_Slicer2DInputEvent__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Slicer2DInputEvent>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar2,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<Slicer2DInputEvent>__ctor__);
  (__this->fields).eventsBank = pSVar2;
  thunk_FUN_180331db0(&(__this->fields).eventsBank);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2DInput.InputCompleted :: public void .ctor(object object, IntPtr method) { } | RVA 0x3B6B50 | VA 0x1803B6B50 | Ghidra 函数: System.Action$$.ctor__ICF34 ==================== */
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

/* ==================== Slicer2DInput.InputCompleted :: public virtual void Invoke() { } | RVA 0x380A30 | VA 0x180380A30 | Ghidra 函数: System.Action$$Invoke__ICF45 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action__Invoke__ICF45(System_Action_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x000180380a3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(__this->fields).super.super.invoke_impl)
            ((__this->fields).super.super.method_code,(__this->fields).super.super.method);
  return;
}

/* ==================== Slicer2DInput.InputCompleted :: public virtual IAsyncResult BeginInvoke(AsyncCallback callback, object object) { } | RVA 0x3A82F0 | VA 0x1803A82F0 | Ghidra 函数: System.Action$$BeginInvoke__ICF17 ==================== */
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

/* ==================== Slicer2DInput.InputCompleted :: public virtual void EndInvoke(IAsyncResult result) { } | RVA 0x3A9020 | VA 0x1803A9020 | Ghidra 函数: System.Action$$EndInvoke__ICF235 ==================== */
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
