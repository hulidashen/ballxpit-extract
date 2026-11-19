/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CharStatsUI :: private void Awake() { } | RVA 0x3A8AC0 | VA 0x1803A8AC0 | Ghidra 函数: CharStatsUI$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharStatsUI__Awake(CharStatsUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  uint8_t uVar3;
  ulonglong uVar4;
  CoolButton_o *pCVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  char cVar8;
  System_Delegate_o *b;
  undefined *puVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  DelegateUtl_NoArgsEvent_o *pDVar11;
  uint uVar12;
  
  if (DAT_183441d42 == '\0') {
    FUN_1802b54c0(&Method_CharStatsUI_OnCloseClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183441d42 = '\x01';
  }
  pCVar5 = (__this->fields).BtnClose;
  if (pCVar5 == (CoolButton_o *)0x0) {
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  pDVar10 = (pCVar5->fields).OnClicked;
  b = (System_Delegate_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  pMVar7 = Method_CharStatsUI_OnCloseClicked__;
  (b->fields).method_ptr = (intptr_t)Method_CharStatsUI_OnCloseClicked__->virtualMethodPointer;
  (b->fields).method = (intptr_t)pMVar7;
  (b->fields).m_target = (Il2CppObject *)__this;
  thunk_FUN_180331db0(&(b->fields).m_target,__this);
  uVar3 = pMVar7->parameters_count;
  (b->fields).method_code = (intptr_t)b;
  cVar8 = FUN_1802b4820(pMVar7);
  if ((cVar8 == '\0') || (uVar3 != 0)) {
    (b->fields).method_code = (intptr_t)(b->fields).m_target;
    puVar9 = (undefined *)(b->fields).method_ptr;
  }
  else {
    puVar9 = &UNK_180002b80;
  }
  (b->fields).invoke_impl = (intptr_t)puVar9;
  (b->fields).extra_arg = (intptr_t)&DAT_1800035c0;
  pDVar10 = (DelegateUtl_NoArgsEvent_o *)
            System_Delegate__Combine((System_Delegate_o *)pDVar10,b,(MethodInfo *)0x0);
  if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pCVar5->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar11 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar11 = pDVar10;
    }
    if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    (pCVar5->fields).OnClicked = pDVar11;
    pDVar11 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar11 = pDVar10;
    }
    if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar12 = (uint)((ulonglong)&(pCVar5->fields).OnClicked >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar12 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar4 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar4 == uVar2) {
        *puVar1 = uVar4 | 1L << (uVar12 & 0x3f);
      }
      UNLOCK();
    } while (uVar4 != uVar2);
  }
  return;
}

/* ==================== CharStatsUI :: public void Activate(CharMetaInst ci) { } | RVA 0x3A8A80 | VA 0x1803A8A80 | Ghidra 函数: CharStatsUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharStatsUI__Activate(CharStatsUI_o *__this,CharMetaInst_o *ci,MethodInfo *method)

{
  CharInfoPanel_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).InfoPanel;
  if (__this_00 != (CharInfoPanel_o *)0x0) {
    CharInfoPanel__SetChar(__this_00,ci,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001803a8ab6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._24_Activate.methodPtr)
              (__this,(__this->klass->vtable)._24_Activate.method);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== CharStatsUI :: private void OnCloseClicked() { } | RVA 0x3A8C40 | VA 0x1803A8C40 | Ghidra 函数: CharStatsUI$$OnCloseClicked__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharStatsUI__OnCloseClicked__ICF9(CharStatsUI_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001803a8c51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._25_Deactivate.methodPtr)
            (__this,(__this->klass->vtable)._25_Deactivate.method);
  return;
}

/* ==================== CharStatsUI :: public override bool OnBPressed() { } | RVA 0x3A8C20 | VA 0x1803A8C20 | Ghidra 函数: BasePauseUI$$OnBPressed__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BasePauseUI__OnBPressed__ICF3(BasePauseUI_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._25_Deactivate.methodPtr)
            (__this,(__this->klass->vtable)._25_Deactivate.method);
  return true;
}

/* ==================== CharStatsUI :: public void .ctor() { } | RVA 0x3A8C60 | VA 0x1803A8C60 | Ghidra 函数: CharStatsUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharStatsUI___ctor(CharStatsUI_o *__this,MethodInfo *method)

{
  if (DAT_183441d43 == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_183441d43 = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
