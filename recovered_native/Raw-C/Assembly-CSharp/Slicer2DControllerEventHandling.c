/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2DControllerEventHandling :: public void add_sliceResultEvent(Slicer2DControllerEventHandling.ResultEvent value) { } | RVA 0x5B0DB0 | VA 0x1805B0DB0 | Ghidra 函数: Slicer2DControllerEventHandling$$add_sliceResultEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DControllerEventHandling__add_sliceResultEvent
               (Slicer2DControllerEventHandling_o *__this,
               Slicer2DControllerEventHandling_ResultEvent_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DControllerEventHandling_ResultEvent_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DControllerEventHandling_ResultEvent_o *a;
  bool bVar5;
  
  if (DAT_18344297f == '\0') {
    FUN_1802b54c0(&Slicer2DControllerEventHandling_ResultEvent_TypeInfo);
    DAT_18344297f = '\x01';
  }
  a = (__this->fields).sliceResultEvent;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DControllerEventHandling_ResultEvent_c *)pSVar2->klass ==
          Slicer2DControllerEventHandling_ResultEvent_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DControllerEventHandling_ResultEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DControllerEventHandling_ResultEvent_o *)FUN_1802ba6a0(&__this->fields);
    bVar5 = pSVar3 == a;
    a = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DControllerEventHandling :: public void remove_sliceResultEvent(Slicer2DControllerEventHandling.ResultEvent value) { } | RVA 0x5B0E50 | VA 0x1805B0E50 | Ghidra 函数: Slicer2DControllerEventHandling$$remove_sliceResultEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DControllerEventHandling__remove_sliceResultEvent
               (Slicer2DControllerEventHandling_o *__this,
               Slicer2DControllerEventHandling_ResultEvent_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Slicer2DControllerEventHandling_ResultEvent_o *pSVar3;
  System_Delegate_o *pSVar4;
  Slicer2DControllerEventHandling_ResultEvent_o *source;
  bool bVar5;
  
  if (DAT_183442980 == '\0') {
    FUN_1802b54c0(&Slicer2DControllerEventHandling_ResultEvent_TypeInfo);
    DAT_183442980 = '\x01';
  }
  source = (__this->fields).sliceResultEvent;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Slicer2DControllerEventHandling_ResultEvent_c *)pSVar2->klass ==
          Slicer2DControllerEventHandling_ResultEvent_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Slicer2DControllerEventHandling_ResultEvent_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pSVar3 = (Slicer2DControllerEventHandling_ResultEvent_o *)FUN_1802ba6a0(&__this->fields);
    bVar5 = pSVar3 == source;
    source = pSVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Slicer2DControllerEventHandling :: public void Perform(Slice2D result) { } | RVA 0x5B0D90 | VA 0x1805B0D90 | Ghidra 函数: Slicer2DControllerEventHandling$$Perform ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DControllerEventHandling__Perform
               (Slicer2DControllerEventHandling_o *__this,Slice2D_o *result,MethodInfo *method)

{
  Slicer2DControllerEventHandling_ResultEvent_o *pSVar1;
  
  if ((__this->fields).sliceResultEvent != (Slicer2DControllerEventHandling_ResultEvent_o *)0x0) {
    pSVar1 = (__this->fields).sliceResultEvent;
                    /* WARNING: Could not recover jumptable at 0x0001805b0da7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,result,(pSVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== Slicer2DControllerEventHandling :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2DControllerEventHandling.ResultEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x5ACA60 | VA 0x1805ACA60 | Ghidra 函数: FastPool.ObjPoolEvent<object>$$.ctor__ICF22 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FastPool_ObjPoolEvent<object>___ctor__ICF22(void)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  longlong in_RCX;
  undefined *puVar5;
  longlong in_RDX;
  longlong in_R8;
  
  *(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
  *(longlong *)(in_RCX + 0x28) = in_R8;
  *(longlong *)(in_RCX + 0x20) = in_RDX;
  thunk_FUN_180331db0(in_RCX + 0x20);
  cVar3 = *(char *)(in_R8 + 0x52);
  *(longlong *)(in_RCX + 0x40) = in_RCX;
  cVar2 = FUN_1802b4820();
  if (cVar2 == '\0') {
    if (cVar3 == '\0') {
      if (*(char *)(in_RCX + 0x70) == '\0') {
        puVar5 = &DAT_180002d00;
      }
      else {
        cVar3 = thunk_FUN_1802c0b60();
        if (cVar3 == '\0') {
          cVar3 = FUN_1802b5680();
          puVar5 = &DAT_180002de0;
          if (cVar3 != '\0') {
            puVar5 = &DAT_180004e30;
          }
        }
        else {
          cVar3 = FUN_1802b5680();
          puVar5 = &DAT_180004e10;
          if (cVar3 == '\0') {
            puVar5 = &DAT_180002cb0;
          }
        }
      }
      *(undefined **)(in_RCX + 0x18) = puVar5;
    }
    else {
      if (in_RDX == 0) {
        uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
        FUN_1802b56d0(uVar4,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      *(undefined8 *)(in_RCX + 0x18) = *(undefined8 *)(in_RCX + 0x10);
      *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
    }
  }
  else if (cVar3 == '\x01') {
    *(undefined **)(in_RCX + 0x18) = &DAT_180002dd0;
  }
  else {
    *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
    *(undefined8 *)(in_RCX + 0x18) = *(undefined8 *)(in_RCX + 0x10);
  }
  *(undefined **)(in_RCX + 0x38) = &DAT_180003190;
  return;
}

/* ==================== Slicer2DControllerEventHandling.ResultEvent :: public virtual void Invoke(Slice2D slice) { } | RVA 0x3A8430 | VA 0x1803A8430 | Ghidra 函数: System.Action<int>$$Invoke__ICF171 ==================== */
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

/* ==================== Slicer2DControllerEventHandling.ResultEvent :: public virtual IAsyncResult BeginInvoke(Slice2D slice, AsyncCallback callback, object object) { } | RVA 0x3A8400 | VA 0x1803A8400 | Ghidra 函数: System.AsyncCallback$$BeginInvoke__ICF32 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
System_AsyncCallback__BeginInvoke__ICF32
          (System_AsyncCallback_o *__this,System_IAsyncResult_o *ar,System_AsyncCallback_o *callback
          ,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  System_IAsyncResult_o *pSStack_18;
  undefined8 uStack_10;
  
  uStack_10 = 0;
  pSStack_18 = ar;
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&pSStack_18);
  return pSVar1;
}

/* ==================== Slicer2DControllerEventHandling.ResultEvent :: public virtual void EndInvoke(IAsyncResult result) { } | RVA 0x3A9020 | VA 0x1803A9020 | Ghidra 函数: System.Action$$EndInvoke__ICF235 ==================== */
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
