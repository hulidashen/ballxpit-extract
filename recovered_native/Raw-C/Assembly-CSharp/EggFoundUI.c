/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== EggFoundUI :: protected override void Start() { } | RVA 0x512F80 | VA 0x180512F80 | Ghidra 函数: EggFoundUI$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EggFoundUI__Start(EggFoundUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CoolButton_o *pCVar4;
  GameMgr_o *object;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_18344260a == '\0') {
    FUN_1802b54c0(&Method_GameMgr_CloseSpecialMenu__);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_18344260a = '\x01';
  }
  CoolSelectable__Start((CoolSelectable_o *)__this,(MethodInfo *)0x0);
  pCVar4 = (__this->fields).BtnClose;
  if (pCVar4 == (CoolButton_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pCVar4->fields).OnClicked;
  object = GameMgr_TypeInfo->static_fields->I;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)object,(intptr_t)Method_GameMgr_CloseSpecialMenu__,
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

/* ==================== EggFoundUI :: public override void Activate() { } | RVA 0x512E30 | VA 0x180512E30 | Ghidra 函数: EggFoundUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EggFoundUI__Activate(EggFoundUI_o *__this,MethodInfo *method)

{
  BuildingMgr_o *__this_00;
  I2_Loc_Localize_o *__this_01;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_18344260b == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12130);
    FUN_1802b54c0(&StringLiteral_12123);
    DAT_18344260b = '\x01';
  }
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  __this_00 = BuildingMgr_TypeInfo->static_fields->I;
  if (__this_00 != (BuildingMgr_o *)0x0) {
    bVar2 = BuildingMgr__IsBuildingBuilt(__this_00,0x36,(MethodInfo *)0x0);
    __this_01 = (__this->fields).LocDesc;
    if (__this_01 != (I2_Loc_Localize_o *)0x0) {
      if (!bVar2) {
        I2_Loc_Localize__SetTerm__ICF2(__this_01,StringLiteral_12130,(MethodInfo *)0x0);
        return;
      }
      I2_Loc_Localize__SetTerm__ICF2(__this_01,StringLiteral_12123,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== EggFoundUI :: protected override void OnEntryComplete() { } | RVA 0x512EE0 | VA 0x180512EE0 | Ghidra 函数: EggFoundUI$$OnEntryComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EggFoundUI__OnEntryComplete(EggFoundUI_o *__this,MethodInfo *method)

{
  GameMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_18344260c == '\0') {
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    DAT_18344260c = '\x01';
  }
  OverlayUI__OnEntryComplete((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
  }
  if (GameCheatMgr_TypeInfo->static_fields->Autoplay != false) {
    __this_00 = GameMgr_TypeInfo->static_fields->I;
    if (__this_00 != (GameMgr_o *)0x0) {
      GameMgr__CloseSpecialMenu(__this_00,(MethodInfo *)0x0);
      return;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

/* ==================== EggFoundUI :: public void .ctor() { } | RVA 0x5130C0 | VA 0x1805130C0 | Ghidra 函数: EggFoundUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EggFoundUI___ctor(EggFoundUI_o *__this,MethodInfo *method)

{
  if (DAT_18344260d == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_18344260d = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
