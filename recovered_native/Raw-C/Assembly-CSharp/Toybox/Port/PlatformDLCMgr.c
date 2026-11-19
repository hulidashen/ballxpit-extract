/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Toybox.Port.PlatformDLCMgr :: public static void SetPlatformDLC(IPlatformDLC dlc) { } | RVA 0x6532B0 | VA 0x1806532B0 | Ghidra 函数: Toybox.Port.PlatformDLCMgr$$SetPlatformDLC ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformDLCMgr__SetPlatformDLC(Toybox_Port_IPlatformDLC_o *dlc,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183443022 == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformDLCMgr_TypeInfo);
    DAT_183443022 = '\x01';
  }
  Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->s_platformDLC = dlc;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields >> 0xc);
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

/* ==================== Toybox.Port.PlatformDLCMgr :: public static bool OwnsDLC(DLCId id) { } | RVA 0x653210 | VA 0x180653210 | Ghidra 函数: Toybox.Port.PlatformDLCMgr$$OwnsDLC ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Toybox_Port_PlatformDLCMgr__OwnsDLC(int32_t id,MethodInfo *method)

{
  Toybox_Port_IPlatformDLC_o *pTVar1;
  undefined uVar2;
  
  if (DAT_183443023 == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformDLCMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183443023 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sCheatShowPaidDLC == false) {
    pTVar1 = Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->s_platformDLC;
    if (pTVar1 != (Toybox_Port_IPlatformDLC_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018065329d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(pTVar1->klass->vtable)._4_OwnsDLC.methodPtr)
                        (pTVar1,(ulonglong)(uint)id,(pTVar1->klass->vtable)._4_OwnsDLC.method);
      return (bool)uVar2;
    }
    return false;
  }
  return true;
}

/* ==================== Toybox.Port.PlatformDLCMgr :: public static bool OwnsDLCNoDebug(DLCId id) { } | RVA 0x6531B0 | VA 0x1806531B0 | Ghidra 函数: Toybox.Port.PlatformDLCMgr$$OwnsDLCNoDebug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Toybox_Port_PlatformDLCMgr__OwnsDLCNoDebug(int32_t id,MethodInfo *method)

{
  Toybox_Port_IPlatformDLC_o *pTVar1;
  undefined uVar2;
  
  if (DAT_183443024 == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformDLCMgr_TypeInfo);
    DAT_183443024 = '\x01';
  }
  pTVar1 = Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->s_platformDLC;
  if (pTVar1 != (Toybox_Port_IPlatformDLC_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180653202. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(pTVar1->klass->vtable)._4_OwnsDLC.methodPtr)
                      (pTVar1,(ulonglong)(uint)id,(pTVar1->klass->vtable)._4_OwnsDLC.method);
    return (bool)uVar2;
  }
  return false;
}

/* ==================== Toybox.Port.PlatformDLCMgr :: public static void OpenDLCStorePage(DLCId id) { } | RVA 0x653150 | VA 0x180653150 | Ghidra 函数: Toybox.Port.PlatformDLCMgr$$OpenDLCStorePage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformDLCMgr__OpenDLCStorePage(int32_t id,MethodInfo *method)

{
  Toybox_Port_IPlatformDLC_o *pTVar1;
  
  if (DAT_183443025 == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformDLCMgr_TypeInfo);
    DAT_183443025 = '\x01';
  }
  pTVar1 = Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->s_platformDLC;
  if (pTVar1 != (Toybox_Port_IPlatformDLC_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806531a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)pTVar1->klass[1]._1.image)(pTVar1,id,pTVar1->klass[1]._1.gc_desc);
    return;
  }
  return;
}

/* ==================== PlatformDLCMgr.DLCEvent :: public void .ctor(object object, IntPtr method) { } | RVA 0x3B1DF0 | VA 0x1803B1DF0 | Ghidra 函数: System.Action<int>$$.ctor__ICF43 ==================== */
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

/* ==================== PlatformDLCMgr.DLCEvent :: public virtual void Invoke(DLCId dlc) { } | RVA 0x3A8430 | VA 0x1803A8430 | Ghidra 函数: System.Action<int>$$Invoke__ICF171 ==================== */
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

/* ==================== PlatformDLCMgr.DLCEvent :: public virtual IAsyncResult BeginInvoke(DLCId dlc, AsyncCallback callback, object object) { } | RVA 0x6517B0 | VA 0x1806517B0 | Ghidra 函数: Toybox.Port.PlatformDLCMgr.DLCEvent$$BeginInvoke ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
Toybox_Port_PlatformDLCMgr_DLCEvent__BeginInvoke
          (Toybox_Port_PlatformDLCMgr_DLCEvent_o *__this,int32_t dlc,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_10 [2];
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  aiStackX_10[0] = dlc;
  if (DAT_183443026 == '\0') {
    FUN_1802b54c0(&DLCId_TypeInfo);
    DAT_183443026 = '\x01';
  }
  uStack_10 = 0;
  uStack_18 = il2cpp_value_box(DLCId_TypeInfo,aiStackX_10);
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&uStack_18,callback,object);
  return pSVar1;
}

/* ==================== PlatformDLCMgr.DLCEvent :: public virtual void EndInvoke(IAsyncResult result) { } | RVA 0x3A9020 | VA 0x1803A9020 | Ghidra 函数: System.Action$$EndInvoke__ICF235 ==================== */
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
