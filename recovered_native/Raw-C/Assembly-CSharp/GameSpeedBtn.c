/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GameSpeedBtn :: private void Awake() { } | RVA 0x526F40 | VA 0x180526F40 | Ghidra 函数: GameSpeedBtn$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSpeedBtn__Awake(GameSpeedBtn_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  MultiVizCoolButton_o *pMVar4;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_183442694 == '\0') {
    FUN_1802b54c0(&Method_GameSpeedBtn_OnClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442694 = '\x01';
  }
  pMVar4 = (__this->fields).Btn;
  if (pMVar4 == (MultiVizCoolButton_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pMVar4->fields).super.OnClicked;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_GameSpeedBtn_OnClicked__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pMVar4->fields).super.OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    (pMVar4->fields).super.OnClicked = pDVar7;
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
    uVar8 = (uint)((ulonglong)&(pMVar4->fields).super.OnClicked >> 0xc);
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

/* ==================== GameSpeedBtn :: private void Start() { } | RVA 0x527420 | VA 0x180527420 | Ghidra 函数: GameSpeedBtn$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSpeedBtn__Start(GameSpeedBtn_o *__this,MethodInfo *method)

{
  int32_t spd;
  MultiVizCoolButton_o *__this_00;
  code *pcVar1;
  System_Action_o *pSVar2;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  UnityEngine_GameObject_o *__this_01;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  float fVar6;
  
  if (DAT_183442695 == '\0') {
    FUN_1802b54c0(&Method_GameSpeedBtn_OnGameSpeedChanged__);
    FUN_1802b54c0(&Method_GameSpeedBtn_OnSlowSpeedChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442695 = '\x01';
  }
  if (DAT_183442698 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442698 = '\x01';
  }
  spd = (__this->fields).TgtSpeed;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar6 = PlayerPrefsMgr__GetGameSpeed(spd,(MethodInfo *)0x0);
  __this_00 = (__this->fields).Btn;
  if (__this_00 == (MultiVizCoolButton_o *)0x0) {
LAB_18052772f:
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  CoolButton__SetInteractable
            ((CoolButton_o *)__this_00,fVar6 != PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed,
             false,(MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged;
  pSVar2 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar2,(Il2CppObject *)__this,(intptr_t)Method_GameSpeedBtn_OnGameSpeedChanged__,
             (MethodInfo *)0x0);
  pDVar3 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar2,(MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
  if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged = pDVar4;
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
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged);
  if ((__this->fields).TgtSpeed < 2) {
    if (DAT_183442699 == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      DAT_183442699 = '\x01';
    }
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_18052772f;
    UnityEngine_GameObject__SetActive
              (__this_01,PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions,
               (MethodInfo *)0x0);
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    pDVar3 = PlayerPrefsMgr_TypeInfo->static_fields->OnSlowSpeedChanged;
    pSVar2 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar2,(Il2CppObject *)__this,(intptr_t)Method_GameSpeedBtn_OnSlowSpeedChanged__,
               (MethodInfo *)0x0);
    pDVar3 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar3,(System_Delegate_o *)pSVar2,(MethodInfo *)0x0);
    if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      PlayerPrefsMgr_TypeInfo->static_fields->OnSlowSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
      PlayerPrefsMgr_TypeInfo->static_fields->OnSlowSpeedChanged = pDVar4;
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
    thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnSlowSpeedChanged,pDVar5);
  }
  return;
}

/* ==================== GameSpeedBtn :: private void OnDestroy() { } | RVA 0x5270A0 | VA 0x1805270A0 | Ghidra 函数: GameSpeedBtn$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSpeedBtn__OnDestroy(GameSpeedBtn_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Action_o *pSVar2;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  
  if (DAT_183442696 == '\0') {
    FUN_1802b54c0(&Method_GameSpeedBtn_OnGameSpeedChanged__);
    FUN_1802b54c0(&Method_GameSpeedBtn_OnSlowSpeedChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442696 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged;
  pSVar2 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar2,(Il2CppObject *)__this,(intptr_t)Method_GameSpeedBtn_OnGameSpeedChanged__,
             (MethodInfo *)0x0);
  pDVar3 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar2,(MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
  if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged = pDVar4;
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
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged);
  if ((__this->fields).TgtSpeed < 2) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    pDVar3 = PlayerPrefsMgr_TypeInfo->static_fields->OnSlowSpeedChanged;
    pSVar2 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar2,(Il2CppObject *)__this,(intptr_t)Method_GameSpeedBtn_OnSlowSpeedChanged__,
               (MethodInfo *)0x0);
    pDVar3 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar3,(System_Delegate_o *)pSVar2,(MethodInfo *)0x0);
    if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      PlayerPrefsMgr_TypeInfo->static_fields->OnSlowSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
      PlayerPrefsMgr_TypeInfo->static_fields->OnSlowSpeedChanged = pDVar4;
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
    thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnSlowSpeedChanged,pDVar5);
  }
  return;
}

/* ==================== GameSpeedBtn :: private void OnClicked() { } | RVA 0x527050 | VA 0x180527050 | Ghidra 函数: GameSpeedBtn$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSpeedBtn__OnClicked(GameSpeedBtn_o *__this,MethodInfo *method)

{
  int32_t spd;
  
  if (DAT_183442697 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442697 = '\x01';
  }
  spd = (__this->fields).TgtSpeed;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  PlayerPrefsMgr__SetGameSpeed(spd,(MethodInfo *)0x0);
  return;
}

/* ==================== GameSpeedBtn :: private void OnGameSpeedChanged() { } | RVA 0x527300 | VA 0x180527300 | Ghidra 函数: GameSpeedBtn$$OnGameSpeedChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSpeedBtn__OnGameSpeedChanged(GameSpeedBtn_o *__this,MethodInfo *method)

{
  int32_t spd;
  MultiVizCoolButton_o *__this_00;
  code *pcVar1;
  float fVar2;
  
  if (DAT_183442698 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442698 = '\x01';
  }
  spd = (__this->fields).TgtSpeed;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar2 = PlayerPrefsMgr__GetGameSpeed(spd,(MethodInfo *)0x0);
  __this_00 = (__this->fields).Btn;
  if (__this_00 == (MultiVizCoolButton_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (fVar2 != PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed) {
    CoolButton__SetInteractable((CoolButton_o *)__this_00,true,false,(MethodInfo *)0x0);
    return;
  }
  CoolButton__SetInteractable((CoolButton_o *)__this_00,false,false,(MethodInfo *)0x0);
  return;
}

/* ==================== GameSpeedBtn :: private void OnSlowSpeedChanged() { } | RVA 0x5273A0 | VA 0x1805273A0 | Ghidra 函数: GameSpeedBtn$$OnSlowSpeedChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameSpeedBtn__OnSlowSpeedChanged(GameSpeedBtn_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *__this_00;
  
  if (DAT_183442699 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442699 = '\x01';
  }
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive
              (__this_00,PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions,
               (MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GameSpeedBtn :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
