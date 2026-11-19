/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Microsoft.Xbox.XGameSaveWrapper :: protected override void Finalize() { } | RVA 0x6FB940 | VA 0x1806FB940 | Ghidra 函数: Microsoft.Xbox.XGameSaveWrapper$$Finalize__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Microsoft_Xbox_XGameSaveWrapper__Finalize__ICF2
               (Microsoft_Xbox_XGameSaveWrapper_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Microsoft.Xbox.XGameSaveWrapper :: public void InitializeAsync(XGameSaveWrapper.XUserHandle userHandle, string scid, XGameSaveWrapper.InitializeCallback callback) { } | RVA 0x6FB910 | VA 0x1806FB910 | Ghidra 函数: Microsoft.Xbox.XGameSaveWrapper$$Delete__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Microsoft_Xbox_XGameSaveWrapper__Delete__ICF2
               (Microsoft_Xbox_XGameSaveWrapper_o *__this,System_String_o *containerName,
               System_String_o *blobName,Microsoft_Xbox_XGameSaveWrapper_DeleteCallback_o *callback,
               MethodInfo *method)

{
  code *pcVar1;
  
  if (callback != (Microsoft_Xbox_XGameSaveWrapper_DeleteCallback_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806fb92b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(callback->fields).super.super.invoke_impl)
              ((callback->fields).super.super.method_code,0,(callback->fields).super.super.method);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Microsoft.Xbox.XGameSaveWrapper :: public void GetQuotaAsync(XGameSaveWrapper.GetQuotaCallback callback) { } | RVA 0x6FB980 | VA 0x1806FB980 | Ghidra 函数: Microsoft.Xbox.XGameSaveWrapper$$GetQuotaAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Microsoft_Xbox_XGameSaveWrapper__GetQuotaAsync
               (Microsoft_Xbox_XGameSaveWrapper_o *__this,
               Microsoft_Xbox_XGameSaveWrapper_GetQuotaCallback_o *callback,MethodInfo *method)

{
  code *pcVar1;
  
  if (callback != (Microsoft_Xbox_XGameSaveWrapper_GetQuotaCallback_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806fb9a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(callback->fields).super.super.invoke_impl)
              ((callback->fields).super.super.method_code,0,0,(callback->fields).super.super.method)
    ;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Microsoft.Xbox.XGameSaveWrapper :: public void QueryContainers(string containerNamePrefix, XGameSaveWrapper.QueryContainersCallback callback) { } | RVA 0x6FBA90 | VA 0x1806FBA90 | Ghidra 函数: Microsoft.Xbox.XGameSaveWrapper$$QueryContainers ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Microsoft_Xbox_XGameSaveWrapper__QueryContainers
               (Microsoft_Xbox_XGameSaveWrapper_o *__this,System_String_o *containerNamePrefix,
               Microsoft_Xbox_XGameSaveWrapper_QueryContainersCallback_o *callback,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if (DAT_183443417 == '\0') {
    FUN_1802b54c0(&string___TypeInfo);
    DAT_183443417 = '\x01';
  }
  uVar2 = FUN_1802b4870(string___TypeInfo,0);
  if (callback != (Microsoft_Xbox_XGameSaveWrapper_QueryContainersCallback_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806fbade. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(callback->fields).super.super.invoke_impl)
              ((callback->fields).super.super.method_code,0,uVar2,
               (callback->fields).super.super.method);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Microsoft.Xbox.XGameSaveWrapper :: public void QueryContainerBlobs(string containerName, XGameSaveWrapper.QueryBlobsCallback callback) { } | RVA 0x6FBA10 | VA 0x1806FBA10 | Ghidra 函数: Microsoft.Xbox.XGameSaveWrapper$$QueryContainerBlobs ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Microsoft_Xbox_XGameSaveWrapper__QueryContainerBlobs
               (Microsoft_Xbox_XGameSaveWrapper_o *__this,System_String_o *containerName,
               Microsoft_Xbox_XGameSaveWrapper_QueryBlobsCallback_o *callback,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  
  if (DAT_183443418 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_uint>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_uint>_TypeInfo);
    DAT_183443418 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_uint>_TypeInfo);
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (__this_00,
             (MethodInfo_1000EB0 *)
             Method_System_Collections_Generic_Dictionary<string,_uint>__ctor__);
  if (callback != (Microsoft_Xbox_XGameSaveWrapper_QueryBlobsCallback_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806fba83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(callback->fields).super.super.invoke_impl)
              ((callback->fields).super.super.method_code,0,__this_00,
               (callback->fields).super.super.method);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Microsoft.Xbox.XGameSaveWrapper :: public void Load(string containerName, string blobName, XGameSaveWrapper.LoadCallback callback) { } | RVA 0x6FB9B0 | VA 0x1806FB9B0 | Ghidra 函数: Microsoft.Xbox.XGameSaveWrapper$$Load ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Microsoft_Xbox_XGameSaveWrapper__Load
               (Microsoft_Xbox_XGameSaveWrapper_o *__this,System_String_o *containerName,
               System_String_o *blobName,Microsoft_Xbox_XGameSaveWrapper_LoadCallback_o *callback,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if (DAT_183443419 == '\0') {
    FUN_1802b54c0(&byte___TypeInfo);
    DAT_183443419 = '\x01';
  }
  uVar2 = FUN_1802b4870(byte___TypeInfo,0);
  if (callback != (Microsoft_Xbox_XGameSaveWrapper_LoadCallback_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806fb9fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(callback->fields).super.super.invoke_impl)
              ((callback->fields).super.super.method_code,0,uVar2,
               (callback->fields).super.super.method);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Microsoft.Xbox.XGameSaveWrapper :: public void Save(string containerName, string blobName, byte[] blobData, XGameSaveWrapper.SaveCallback callback) { } | RVA 0x6FBAF0 | VA 0x1806FBAF0 | Ghidra 函数: Microsoft.Xbox.XGameSaveWrapper$$Save__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Microsoft_Xbox_XGameSaveWrapper__Save__ICF2
               (Microsoft_Xbox_XGameSaveWrapper_o *__this,System_String_o *containerName,
               System_String_o *blobName,System_Byte_array *blobData,
               Microsoft_Xbox_XGameSaveWrapper_SaveCallback_o *callback,MethodInfo *method)

{
  code *pcVar1;
  
  if (callback != (Microsoft_Xbox_XGameSaveWrapper_SaveCallback_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806fbb10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(callback->fields).super.super.invoke_impl)
              ((callback->fields).super.super.method_code,0,(callback->fields).super.super.method);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Microsoft.Xbox.XGameSaveWrapper :: public void Delete(string containerName, XGameSaveWrapper.DeleteCallback callback) { } | RVA 0x6FB8E0 | VA 0x1806FB8E0 | Ghidra 函数: Microsoft.Xbox.XGameSaveWrapper$$Delete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Microsoft_Xbox_XGameSaveWrapper__Delete
               (Microsoft_Xbox_XGameSaveWrapper_o *__this,System_String_o *containerName,
               Microsoft_Xbox_XGameSaveWrapper_DeleteCallback_o *callback,MethodInfo *method)

{
  code *pcVar1;
  
  if (callback != (Microsoft_Xbox_XGameSaveWrapper_DeleteCallback_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806fb8fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(callback->fields).super.super.invoke_impl)
              ((callback->fields).super.super.method_code,0,(callback->fields).super.super.method);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Microsoft.Xbox.XGameSaveWrapper :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== XGameSaveWrapper.InitializeCallback :: public void .ctor(object object, IntPtr method) { } | RVA 0x3B1DF0 | VA 0x1803B1DF0 | Ghidra 函数: System.Action<int>$$.ctor__ICF43 ==================== */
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

/* ==================== XGameSaveWrapper.InitializeCallback :: public virtual void Invoke(int hresult) { } | RVA 0x3A8430 | VA 0x1803A8430 | Ghidra 函数: System.Action<int>$$Invoke__ICF171 ==================== */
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

/* ==================== XGameSaveWrapper.InitializeCallback :: public virtual IAsyncResult BeginInvoke(int hresult, AsyncCallback callback, object object) { } | RVA 0x3B1D90 | VA 0x1803B1D90 | Ghidra 函数: DelegateUtl.IntEvent$$BeginInvoke__ICF29 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
DelegateUtl_IntEvent__BeginInvoke__ICF29
          (DelegateUtl_IntEvent_o *__this,int32_t val,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_10 [2];
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  uStack_10 = 0;
  aiStackX_10[0] = val;
  uStack_18 = il2cpp_value_box(_DAT_1834580c8,aiStackX_10);
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&uStack_18,callback,object);
  return pSVar1;
}

/* ==================== XGameSaveWrapper.InitializeCallback :: public virtual void EndInvoke(IAsyncResult result) { } | RVA 0x3A9020 | VA 0x1803A9020 | Ghidra 函数: System.Action$$EndInvoke__ICF235 ==================== */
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

/* ==================== XGameSaveWrapper.GetQuotaCallback :: public void .ctor(object object, IntPtr method) { } | RVA 0x6ED7E0 | VA 0x1806ED7E0 | Ghidra 函数: System.Action<int,-object>$$.ctor__ICF71 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action<int,_object>___ctor__ICF71(void)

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
    puVar4 = &UNK_180008d40;
    goto LAB_1806ed84a;
  }
  *(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
  puVar4 = *(undefined **)(in_RCX + 0x10);
LAB_1806ed84a:
  *(undefined **)(in_RCX + 0x18) = puVar4;
  *(undefined **)(in_RCX + 0x38) = &DAT_180008cd0;
  return;
}

/* ==================== XGameSaveWrapper.GetQuotaCallback :: public virtual void Invoke(int hresult, long remainingQuota) { } | RVA 0x3A8230 | VA 0x1803A8230 | Ghidra 函数: System.EventHandler$$Invoke__ICF222 ==================== */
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

/* ==================== XGameSaveWrapper.GetQuotaCallback :: public virtual IAsyncResult BeginInvoke(int hresult, long remainingQuota, AsyncCallback callback, object object) { } | RVA 0x6ED770 | VA 0x1806ED770 | Ghidra 函数: Microsoft.Xbox.XGameSaveWrapper.GetQuotaCallback$$BeginInvoke__ICF2 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
Microsoft_Xbox_XGameSaveWrapper_GetQuotaCallback__BeginInvoke__ICF2
          (Microsoft_Xbox_XGameSaveWrapper_GetQuotaCallback_o *__this,int32_t hresult,
          int64_t remainingQuota,System_AsyncCallback_o *callback,Il2CppObject *object,
          MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_10 [2];
  int64_t aiStackX_18 [2];
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  aiStackX_10[0] = hresult;
  aiStackX_18[0] = remainingQuota;
  uStack_28 = il2cpp_value_box(_DAT_1834580c8,aiStackX_10);
  uStack_20 = il2cpp_value_box(_DAT_1834580e8,aiStackX_18);
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&uStack_28,callback,object);
  return pSVar1;
}

/* ==================== XGameSaveWrapper.QueryContainersCallback :: public virtual IAsyncResult BeginInvoke(int hresult, string[] containerNames, AsyncCallback callback, object object) { } | RVA 0x6ED9A0 | VA 0x1806ED9A0 | Ghidra 函数: XGamingRuntime.XUserAddCompleted$$BeginInvoke__ICF55 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
XGamingRuntime_XUserAddCompleted__BeginInvoke__ICF55
          (XGamingRuntime_XUserAddCompleted_o *__this,int32_t hresult,
          XGamingRuntime_XUserHandle_o *userHandle,System_AsyncCallback_o *callback,
          Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_10 [2];
  undefined8 uStack_28;
  XGamingRuntime_XUserHandle_o *pXStack_20;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  aiStackX_10[0] = hresult;
  uStack_28 = il2cpp_value_box(_DAT_1834580c8,aiStackX_10);
  pXStack_20 = userHandle;
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&uStack_28,callback,object);
  return pSVar1;
}
