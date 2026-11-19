/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== MainMenuCamMgr :: protected override void Awake() { } | RVA 0x462D90 | VA 0x180462D90 | Ghidra 函数: MainMenuCamMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuCamMgr__Awake(MainMenuCamMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Action_o *pSVar2;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  
  if (DAT_1834421b2 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834421b2 = '\x01';
  }
  CamMgr_TypeInfo->static_fields->I = (CamMgr_o *)__this;
  thunk_FUN_180331db0(CamMgr_TypeInfo->static_fields,__this);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged;
  pSVar2 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  if (__this == (MainMenuCamMgr_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  System_Action___ctor__ICF34
            (pSVar2,(Il2CppObject *)__this,
             (intptr_t)(__this->klass->vtable)._6_RefreshPostProc.method,(MethodInfo *)0x0);
  pDVar3 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar2,(MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
  if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar4 = pDVar5;
    if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar4 = pDVar3;
    }
    if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar3,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged = pDVar4;
    pDVar4 = pDVar5;
    if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar4 = pDVar3;
    }
    if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar3,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnPostProcChanged);
  pDVar3 = PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged;
  pSVar2 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar2,(Il2CppObject *)__this,
             (intptr_t)(__this->klass->vtable)._6_RefreshPostProc.method,(MethodInfo *)0x0);
  pDVar3 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar3,(System_Delegate_o *)pSVar2,(MethodInfo *)0x0);
  if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged =
         (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar4 = pDVar5;
    if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar4 = pDVar3;
    }
    if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar3,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged = pDVar4;
    if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar5 = pDVar3;
    }
    if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar3);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnReduceFlashingChanged,pDVar5);
                    /* WARNING: Could not recover jumptable at 0x000180462fd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._6_RefreshPostProc.methodPtr)
            (__this,(__this->klass->vtable)._6_RefreshPostProc.method);
  return;
}

/* ==================== MainMenuCamMgr :: protected override void Start() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== MainMenuCamMgr :: public void .ctor() { } | RVA 0x3844C0 | VA 0x1803844C0 | Ghidra 函数: MatMgr$$.ctor__ICF29 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr___ctor__ICF29(MatMgr_o *__this,MethodInfo *method)

{
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}
