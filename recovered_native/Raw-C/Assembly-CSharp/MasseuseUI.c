/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== MasseuseUI :: private void Awake() { } | RVA 0x563D90 | VA 0x180563D90 | Ghidra 函数: MasseuseUI$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MasseuseUI__Awake(MasseuseUI_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  UnityEngine_UI_GridLayoutGroup_o *__this_00;
  code *pcVar2;
  UnityEngine_Vector2_o value;
  System_Action_o *pSVar3;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  
  if (DAT_183442819 == '\0') {
    FUN_1802b54c0(&Method_MasseuseUI_OnCloseClicked__);
    FUN_1802b54c0(&Method_MasseuseUI_OnResolutionChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442819 = '\x01';
  }
  pCVar1 = (__this->fields).BtnClose;
  if (pCVar1 != (CoolButton_o *)0x0) {
    pDVar5 = (pCVar1->fields).OnClicked;
    pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar3,(Il2CppObject *)__this,(intptr_t)Method_MasseuseUI_OnCloseClicked__,
               (MethodInfo *)0x0);
    pDVar4 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,(MethodInfo *)0x0);
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar5 = pDVar7;
    if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar6 = pDVar7;
      if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar6 = pDVar4;
      }
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar4);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pCVar1->fields).OnClicked = pDVar6;
      if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar5 = pDVar4;
      }
      if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar5);
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
    pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar3,(Il2CppObject *)__this,(intptr_t)Method_MasseuseUI_OnResolutionChanged__,
               (MethodInfo *)0x0);
    pDVar5 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,(MethodInfo *)0x0);
    if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0
      ;
    }
    else {
      pDVar4 = pDVar7;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar4 = pDVar5;
      }
      if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar4;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar5;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged,pDVar7);
    if (DAT_18344281c == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      DAT_18344281c = '\x01';
    }
    __this_00 = (__this->fields).WorkerGrid;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (__this_00 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
      value.fields.y =
           PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 108.0 + 40.0 + 2.0;
      value.fields.x = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 100.0 + 8.0;
      UnityEngine_UI_GridLayoutGroup__set_cellSize(__this_00,value,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== MasseuseUI :: public override void Activate() { } | RVA 0x563D70 | VA 0x180563D70 | Ghidra 函数: MasseuseUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MasseuseUI__Activate(MasseuseUI_o *__this,MethodInfo *method)

{
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  MasseuseUI__RefreshList(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== MasseuseUI :: public void RefreshList() { } | RVA 0x5641A0 | VA 0x1805641A0 | Ghidra 函数: MasseuseUI$$RefreshList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MasseuseUI__RefreshList(MasseuseUI_o *__this,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  I2_Loc_Localize_o *__this_01;
  code *pcVar1;
  
  if (DAT_18344281a == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<MasseuseItem>_DisableAll__);
    FUN_1802b54c0(&StringLiteral_2041);
    FUN_1802b54c0(&StringLiteral_186);
    DAT_18344281a = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).ItemPool;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    SerializedObjectPool<object>__DisableAll
              (__this_00,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<MasseuseItem>_DisableAll__
              );
    __this_01 = (__this->fields).LocInstructions;
    if (__this_01 != (I2_Loc_Localize_o *)0x0) {
      I2_Loc_Localize__SetTerm__ICF2(__this_01,StringLiteral_2041,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MasseuseUI :: private void OnCloseClicked() { } | RVA 0x5640A0 | VA 0x1805640A0 | Ghidra 函数: MasseuseUI$$OnCloseClicked__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MasseuseUI__OnCloseClicked__ICF2(MasseuseUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_18344281b == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_18344281b = '\x01';
  }
  __this_00 = BaseMgr_TypeInfo->static_fields->I;
  if (__this_00 != (BaseMgr_o *)0x0) {
    BaseMgr__SetState(__this_00,0,false,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MasseuseUI :: public override bool OnBPressed() { } | RVA 0x564050 | VA 0x180564050 | Ghidra 函数: MasseuseUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MasseuseUI__OnBPressed(MasseuseUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *__this_00;
  code *pcVar1;
  undefined uVar2;
  
  if (DAT_18344281b == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_18344281b = '\x01';
  }
  __this_00 = BaseMgr_TypeInfo->static_fields->I;
  if (__this_00 != (BaseMgr_o *)0x0) {
    BaseMgr__SetState(__this_00,0,false,(MethodInfo *)0x0);
    return true;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== MasseuseUI :: private void OnResolutionChanged() { } | RVA 0x5640F0 | VA 0x1805640F0 | Ghidra 函数: MasseuseUI$$OnResolutionChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MasseuseUI__OnResolutionChanged(MasseuseUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_GridLayoutGroup_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector2_o value;
  
  if (DAT_18344281c == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_18344281c = '\x01';
  }
  __this_00 = (__this->fields).WorkerGrid;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (__this_00 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
    value.fields.y =
         PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 108.0 + 40.0 + 2.0;
    value.fields.x = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 100.0 + 8.0;
    UnityEngine_UI_GridLayoutGroup__set_cellSize(__this_00,value,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MasseuseUI :: public void .ctor() { } | RVA 0x564220 | VA 0x180564220 | Ghidra 函数: MasseuseUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MasseuseUI___ctor(MasseuseUI_o *__this,MethodInfo *method)

{
  if (DAT_18344281d == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_18344281d = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
