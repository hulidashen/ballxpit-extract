/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AnimEventEmitter :: public void DragStart(int id) { } | RVA 0x5889B0 | VA 0x1805889B0 | Ghidra 函数: AnimEventEmitter$$DragStart ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimEventEmitter__DragStart(AnimEventEmitter_o *__this,int32_t id,MethodInfo *method)

{
  AnimEventEmitter_AnimEvent_o *pAVar1;
  AnimEventEmitter_IntAnimEvent_o *pAVar2;
  
  if ((__this->fields).OnEventEmitted != (AnimEventEmitter_AnimEvent_o *)0x0) {
    pAVar1 = (__this->fields).OnEventEmitted;
    (*(code *)(pAVar1->fields).super.super.invoke_impl)
              ((pAVar1->fields).super.super.method_code,0,(pAVar1->fields).super.super.method);
  }
  if ((__this->fields).OnIntEventEmitted != (AnimEventEmitter_IntAnimEvent_o *)0x0) {
    pAVar2 = (__this->fields).OnIntEventEmitted;
    (*(code *)(pAVar2->fields).super.super.invoke_impl)
              ((pAVar2->fields).super.super.method_code,0,id,(pAVar2->fields).super.super.method);
  }
  return;
}

/* ==================== AnimEventEmitter :: public void DragEnd(int id) { } | RVA 0x588950 | VA 0x180588950 | Ghidra 函数: AnimEventEmitter$$DragEnd ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimEventEmitter__DragEnd(AnimEventEmitter_o *__this,int32_t id,MethodInfo *method)

{
  AnimEventEmitter_AnimEvent_o *pAVar1;
  AnimEventEmitter_IntAnimEvent_o *pAVar2;
  
  if ((__this->fields).OnEventEmitted != (AnimEventEmitter_AnimEvent_o *)0x0) {
    pAVar1 = (__this->fields).OnEventEmitted;
    (*(code *)(pAVar1->fields).super.super.invoke_impl)
              ((pAVar1->fields).super.super.method_code,1,(pAVar1->fields).super.super.method);
  }
  if ((__this->fields).OnIntEventEmitted != (AnimEventEmitter_IntAnimEvent_o *)0x0) {
    pAVar2 = (__this->fields).OnIntEventEmitted;
    (*(code *)(pAVar2->fields).super.super.invoke_impl)
              ((pAVar2->fields).super.super.method_code,1,id,(pAVar2->fields).super.super.method);
  }
  return;
}

/* ==================== AnimEventEmitter :: public void PunchChargeStart(int id) { } | RVA 0x588A30 | VA 0x180588A30 | Ghidra 函数: AnimEventEmitter$$PunchChargeStart ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimEventEmitter__PunchChargeStart(AnimEventEmitter_o *__this,int32_t id,MethodInfo *method)

{
  AnimEventEmitter_AnimEvent_o *pAVar1;
  AnimEventEmitter_IntAnimEvent_o *pAVar2;
  
  if ((__this->fields).OnEventEmitted != (AnimEventEmitter_AnimEvent_o *)0x0) {
    pAVar1 = (__this->fields).OnEventEmitted;
    (*(code *)(pAVar1->fields).super.super.invoke_impl)
              ((pAVar1->fields).super.super.method_code,2,(pAVar1->fields).super.super.method);
  }
  if ((__this->fields).OnIntEventEmitted != (AnimEventEmitter_IntAnimEvent_o *)0x0) {
    pAVar2 = (__this->fields).OnIntEventEmitted;
    (*(code *)(pAVar2->fields).super.super.invoke_impl)
              ((pAVar2->fields).super.super.method_code,2,id,(pAVar2->fields).super.super.method);
  }
  return;
}

/* ==================== AnimEventEmitter :: public void Flap() { } | RVA 0x588A10 | VA 0x180588A10 | Ghidra 函数: AnimEventEmitter$$Flap ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AnimEventEmitter__Flap(AnimEventEmitter_o *__this,MethodInfo *method)

{
  AnimEventEmitter_AnimEvent_o *pAVar1;
  
  pAVar1 = (__this->fields).OnEventEmitted;
  if (pAVar1 != (AnimEventEmitter_AnimEvent_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180588a2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pAVar1->fields).super.super.invoke_impl)
              ((pAVar1->fields).super.super.method_code,3,(pAVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== AnimEventEmitter :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== AnimEventEmitter.AnimEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x3B1DF0 | VA 0x1803B1DF0 | Ghidra 函数: System.Action<int>$$.ctor__ICF43 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action<int>___ctor__ICF43(void)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  longlong in_RCX;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  thunk_FUN_180331db0(in_RCX + 0x20);
  cVar1 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar3 = FUN_1802b4820();
  if (cVar3 == '\0') {
    if (in_RDX == 0) {
      uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\x01') {
    puVar4 = &UNK_180003270;
    goto LAB_1803b1e5a;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  puVar4 = *(undefined **)(in_RCX + 0x10);
LAB_1803b1e5a:
  *(undefined **)(in_RCX + 0x18) = puVar4;
  *(undefined **)(in_RCX + 0x38) = &DAT_180003370;
  return;
}

/* ==================== AnimEventEmitter.AnimEvent :: public virtual void Invoke(AnimEventId evId) { } | RVA 0x3A8430 | VA 0x1803A8430 | Ghidra 函数: System.Action<int>$$Invoke__ICF171 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action<int>__Invoke__ICF171
               (System_Action_int__o *__this,int32_t obj,MethodInfo_3A8430 *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001803a843c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(__this->fields).super.super.invoke_impl)
            ((__this->fields).super.super.method_code,obj,(__this->fields).super.super.method);
  return;
}

/* ==================== AnimEventEmitter.AnimEvent :: public virtual IAsyncResult BeginInvoke(AnimEventId evId, AsyncCallback callback, object object) { } | RVA 0x588A90 | VA 0x180588A90 | Ghidra 函数: AnimEventEmitter.AnimEvent$$BeginInvoke ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
AnimEventEmitter_AnimEvent__BeginInvoke
          (AnimEventEmitter_AnimEvent_o *__this,int32_t evId,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_10 [2];
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  aiStackX_10[0] = evId;
  if (DAT_1834428d6 == '\0') {
    FUN_1802b54c0(&AnimEventId_TypeInfo);
    DAT_1834428d6 = '\x01';
  }
  uStack_10 = 0;
  uStack_18 = il2cpp_value_box(AnimEventId_TypeInfo,aiStackX_10);
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&uStack_18,callback,object);
  return pSVar1;
}

/* ==================== AnimEventEmitter.AnimEvent :: public virtual void EndInvoke(IAsyncResult result) { } | RVA 0x3A9020 | VA 0x1803A9020 | Ghidra 函数: System.Action$$EndInvoke__ICF235 ==================== */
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

/* ==================== AnimEventEmitter.IntAnimEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x3B1CE0 | VA 0x1803B1CE0 | Ghidra 函数: System.Action<int,-int>$$.ctor__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action<int,_int>___ctor__ICF6(void)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  longlong in_RCX;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  thunk_FUN_180331db0(in_RCX + 0x20);
  cVar1 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar3 = FUN_1802b4820();
  if (cVar3 == '\0') {
    if (in_RDX == 0) {
      uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\x02') {
    puVar4 = &DAT_180002b00;
    goto LAB_1803b1d4a;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  puVar4 = *(undefined **)(in_RCX + 0x10);
LAB_1803b1d4a:
  *(undefined **)(in_RCX + 0x18) = puVar4;
  *(undefined **)(in_RCX + 0x38) = &DAT_180003300;
  return;
}

/* ==================== AnimEventEmitter.IntAnimEvent :: public virtual void Invoke(AnimEventId evId, int id) { } | RVA 0x3A8230 | VA 0x1803A8230 | Ghidra 函数: System.EventHandler$$Invoke__ICF222 ==================== */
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

/* ==================== AnimEventEmitter.IntAnimEvent :: public virtual IAsyncResult BeginInvoke(AnimEventId evId, int id, AsyncCallback callback, object object) { } | RVA 0x59BB30 | VA 0x18059BB30 | Ghidra 函数: AnimEventEmitter.IntAnimEvent$$BeginInvoke ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
AnimEventEmitter_IntAnimEvent__BeginInvoke
          (AnimEventEmitter_IntAnimEvent_o *__this,int32_t evId,int32_t id,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_10 [2];
  int32_t aiStackX_18 [4];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  aiStackX_10[0] = evId;
  aiStackX_18[0] = id;
  if (DAT_1834428d7 == '\0') {
    FUN_1802b54c0(&AnimEventId_TypeInfo);
    DAT_1834428d7 = '\x01';
  }
  uStack_18 = 0;
  uStack_28 = il2cpp_value_box(AnimEventId_TypeInfo,aiStackX_10);
  uStack_20 = il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&uStack_28,callback,object);
  return pSVar1;
}
