/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseSettingsUI :: private void Awake() { } | RVA 0x4F94F0 | VA 0x1804F94F0 | Ghidra 函数: BaseSettingsUI$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseSettingsUI__Awake(BaseSettingsUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CoolButton_o *pCVar4;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_183442556 == '\0') {
    FUN_1802b54c0(&Method_BaseSettingsUI_OnCloseClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442556 = '\x01';
  }
  pCVar4 = (__this->fields).BtnClose;
  if (pCVar4 == (CoolButton_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pCVar4->fields).OnClicked;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_BaseSettingsUI_OnCloseClicked__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pCVar4->fields).OnClicked = pDVar7;
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)&(pCVar4->fields).OnClicked >> 0xc);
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

/* ==================== BaseSettingsUI :: public override void Activate() { } | RVA 0x4F94C0 | VA 0x1804F94C0 | Ghidra 函数: BaseSettingsUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseSettingsUI__Activate(BaseSettingsUI_o *__this,MethodInfo *method)

{
  SettingsScreen_o *__this_00;
  code *pcVar1;
  
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).Scrn;
  if (__this_00 != (SettingsScreen_o *)0x0) {
    SettingsScreen__Init(__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseSettingsUI :: public override void OnUnderlayClicked() { } | RVA 0x4F96D0 | VA 0x1804F96D0 | Ghidra 函数: BaseSettingsUI$$OnUnderlayClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseSettingsUI__OnUnderlayClicked(BaseSettingsUI_o *__this,MethodInfo *method)

{
  BaseSettingsUI__OnCloseClicked(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseSettingsUI :: public override bool OnBPressed() { } | RVA 0x4F9600 | VA 0x1804F9600 | Ghidra 函数: BaseSettingsUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseSettingsUI__OnBPressed(BaseSettingsUI_o *__this,MethodInfo *method)

{
  BaseSettingsUI__OnCloseClicked(__this,(MethodInfo *)0x0);
  return true;
}

/* ==================== BaseSettingsUI :: private void OnCloseClicked() { } | RVA 0x4F9620 | VA 0x1804F9620 | Ghidra 函数: BaseSettingsUI$$OnCloseClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseSettingsUI__OnCloseClicked(BaseSettingsUI_o *__this,MethodInfo *method)

{
  SettingsScreen_o *__this_00;
  MainMenuUI_o *pMVar1;
  CoolSelectableWrapper_o *pCVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  
  if (DAT_183442557 == '\0') {
    FUN_1802b54c0(&MainMenuUI_TypeInfo);
    DAT_183442557 = '\x01';
  }
  __this_00 = (__this->fields).Scrn;
  if (__this_00 != (SettingsScreen_o *)0x0) {
    bVar4 = SettingsScreen__OnCloseClicked(__this_00,(MethodInfo *)0x0);
    if (!bVar4) {
      (*(__this->klass->vtable)._25_Deactivate.methodPtr)
                (__this,(__this->klass->vtable)._25_Deactivate.method);
      iVar5 = SceneMgr__GetCurScene((MethodInfo *)0x0);
      if (iVar5 == 1) {
        pMVar1 = MainMenuUI_TypeInfo->static_fields->I;
        if ((pMVar1 != (MainMenuUI_o *)0x0) &&
           (pCVar2 = (pMVar1->fields).WrapperBtns, pCVar2 != (CoolSelectableWrapper_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001804f96b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pCVar2->klass->vtable)._15_Select.methodPtr)
                    (pCVar2,4,(pCVar2->klass->vtable)._15_Select.method);
          return;
        }
        goto LAB_1804f96c1;
      }
    }
    return;
  }
LAB_1804f96c1:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BaseSettingsUI :: public void .ctor() { } | RVA 0x4F96E0 | VA 0x1804F96E0 | Ghidra 函数: BaseSettingsUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseSettingsUI___ctor(BaseSettingsUI_o *__this,MethodInfo *method)

{
  if (DAT_183442558 == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_183442558 = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
