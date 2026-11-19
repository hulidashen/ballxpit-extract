/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== EncyclopediaUI :: private void Awake() { } | RVA 0x5147C0 | VA 0x1805147C0 | Ghidra 函数: EncyclopediaUI$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaUI__Awake(EncyclopediaUI_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  CoolButton_array *pCVar2;
  SlidingPanel_o *__this_00;
  CoolSelectableWrapper_o *pCVar3;
  code *pcVar4;
  int32_t iVar5;
  System_Action_o *pSVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  UnityEngine_RectTransform_o *__this_01;
  UnityEngine_Vector2_o UVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  DelegateUtl_NoArgsEvent_o *pDVar11;
  float fVar12;
  float fStackX_c;
  
  if (DAT_18344261a == '\0') {
    FUN_1802b54c0(&Method_EncyclopediaUI_OnBallsClicked__);
    FUN_1802b54c0(&Method_EncyclopediaUI_OnCloseClicked__);
    FUN_1802b54c0(&Method_EncyclopediaUI_OnEnemiesClicked__);
    FUN_1802b54c0(&Method_EncyclopediaUI_OnNextSetClicked__);
    FUN_1802b54c0(&Method_EncyclopediaUI_OnPassivesClicked__);
    FUN_1802b54c0(&Method_EncyclopediaUI_OnPrevSetClicked__);
    FUN_1802b54c0(&Method_EncyclopediaUI_OnResolutionChanged__);
    FUN_1802b54c0(&Method_EncyclopediaUI_OnStatsClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_18344261a = '\x01';
  }
  pCVar1 = (__this->fields).BtnClose;
  if (pCVar1 == (CoolButton_o *)0x0) goto LAB_180514f31;
  pDVar8 = (pCVar1->fields).OnClicked;
  pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_EncyclopediaUI_OnCloseClicked__,
             (MethodInfo *)0x0);
  pDVar7 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
  pDVar11 = (DelegateUtl_NoArgsEvent_o *)0x0;
  pDVar8 = pDVar11;
  if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar10 = pDVar11;
    if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar10 = pDVar7;
    }
    if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar7);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    (pCVar1->fields).OnClicked = pDVar10;
    if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar8 = pDVar7;
    }
    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar8);
  pCVar2 = (__this->fields).NavBtns;
  if (pCVar2 == (CoolButton_array *)0x0) goto LAB_180514f31;
  if (*(int *)&pCVar2->max_length == 0) {
LAB_180514fca:
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  pCVar1 = pCVar2->m_Items[0];
  if (pCVar1 == (CoolButton_o *)0x0) goto LAB_180514f31;
  pDVar8 = (pCVar1->fields).OnClicked;
  pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_EncyclopediaUI_OnStatsClicked__,
             (MethodInfo *)0x0);
  pDVar7 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
  pDVar8 = pDVar11;
  if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar10 = pDVar11;
    if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar10 = pDVar7;
    }
    if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar7);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    (pCVar1->fields).OnClicked = pDVar10;
    if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar8 = pDVar7;
    }
    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar8);
  pCVar2 = (__this->fields).NavBtns;
  if (pCVar2 == (CoolButton_array *)0x0) goto LAB_180514f31;
  if (*(uint *)&pCVar2->max_length < 2) goto LAB_180514fca;
  pCVar1 = pCVar2->m_Items[1];
  if (pCVar1 == (CoolButton_o *)0x0) goto LAB_180514f31;
  pDVar8 = (pCVar1->fields).OnClicked;
  pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_EncyclopediaUI_OnBallsClicked__,
             (MethodInfo *)0x0);
  pDVar7 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
  pDVar8 = pDVar11;
  if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar10 = pDVar11;
    if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar10 = pDVar7;
    }
    if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar7);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    (pCVar1->fields).OnClicked = pDVar10;
    if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar8 = pDVar7;
    }
    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar8);
  pCVar2 = (__this->fields).NavBtns;
  if (pCVar2 == (CoolButton_array *)0x0) goto LAB_180514f31;
  if (*(uint *)&pCVar2->max_length < 3) goto LAB_180514fca;
  pCVar1 = pCVar2->m_Items[2];
  if (pCVar1 == (CoolButton_o *)0x0) goto LAB_180514f31;
  pDVar8 = (pCVar1->fields).OnClicked;
  pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_EncyclopediaUI_OnPassivesClicked__,
             (MethodInfo *)0x0);
  pDVar7 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
  pDVar8 = pDVar11;
  if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar10 = pDVar11;
    if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar10 = pDVar7;
    }
    if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar7);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    (pCVar1->fields).OnClicked = pDVar10;
    if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar8 = pDVar7;
    }
    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar8);
  pCVar2 = (__this->fields).NavBtns;
  if (pCVar2 == (CoolButton_array *)0x0) goto LAB_180514f31;
  if (*(uint *)&pCVar2->max_length < 4) goto LAB_180514fca;
  pCVar1 = pCVar2->m_Items[3];
  if (pCVar1 == (CoolButton_o *)0x0) goto LAB_180514f31;
  pDVar8 = (pCVar1->fields).OnClicked;
  pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_EncyclopediaUI_OnEnemiesClicked__,
             (MethodInfo *)0x0);
  pDVar7 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
  pDVar8 = pDVar11;
  if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar10 = pDVar11;
    if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar10 = pDVar7;
    }
    if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar7);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    (pCVar1->fields).OnClicked = pDVar10;
    if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar8 = pDVar7;
    }
    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar8);
  pCVar1 = (__this->fields).BtnPrevSet;
  if (pCVar1 == (CoolButton_o *)0x0) goto LAB_180514f31;
  pDVar8 = (pCVar1->fields).OnClicked;
  pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_EncyclopediaUI_OnPrevSetClicked__,
             (MethodInfo *)0x0);
  pDVar7 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
  pDVar8 = pDVar11;
  if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar10 = pDVar11;
    if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar10 = pDVar7;
    }
    if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar7);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    (pCVar1->fields).OnClicked = pDVar10;
    if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar8 = pDVar7;
    }
    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar8);
  pCVar1 = (__this->fields).BtnNextSet;
  if (pCVar1 == (CoolButton_o *)0x0) goto LAB_180514f31;
  pDVar8 = (pCVar1->fields).OnClicked;
  pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_EncyclopediaUI_OnNextSetClicked__,
             (MethodInfo *)0x0);
  pDVar7 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
  pDVar8 = pDVar11;
  if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar10 = pDVar11;
    if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar10 = pDVar7;
    }
    if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar7);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    (pCVar1->fields).OnClicked = pDVar10;
    if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar8 = pDVar7;
    }
    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar8);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar8 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_EncyclopediaUI_OnResolutionChanged__,
             (MethodInfo *)0x0);
  pDVar8 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
  if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar7 = pDVar11;
    if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar8;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar7;
    if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar11 = pDVar8;
    }
    if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar8);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged,pDVar11);
  if (DAT_18344261c == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_18344261c = '\x01';
  }
  __this_00 = (__this->fields).super.Panel;
  if (__this_00 == (SlidingPanel_o *)0x0) goto LAB_180514f31;
  __this_01 = (UnityEngine_RectTransform_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this_00,
                         (MethodInfo_8B6A30 *)
                         Method_UnityEngine_Component_GetComponent<RectTransform>__);
  if (__this_01 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180514f31;
  UVar9 = UnityEngine_RectTransform__get_sizeDelta(__this_01,(MethodInfo *)0x0);
  fStackX_c = UVar9.fields.y;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio < 0.625) {
LAB_180514ee5:
    pCVar3 = (__this->fields).ItemSelectable;
    fVar12 = 606.0;
    if (pCVar3 == (CoolSelectableWrapper_o *)0x0) goto LAB_180514f31;
    (pCVar3->fields).GridSize.fields.m_X = 4;
  }
  else {
    iVar5 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
    if (iVar5 == 800) {
      iVar5 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
      if (iVar5 == 0x500) goto LAB_180514ee5;
    }
    pCVar3 = (__this->fields).ItemSelectable;
    fVar12 = 480.0;
    if (pCVar3 == (CoolSelectableWrapper_o *)0x0) {
LAB_180514f31:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    (pCVar3->fields).GridSize.fields.m_X = 3;
  }
  UVar9.fields.y = fStackX_c;
  UVar9.fields.x = fVar12;
  UnityEngine_RectTransform__set_sizeDelta(__this_01,UVar9,(MethodInfo *)0x0);
  return;
}

/* ==================== EncyclopediaUI :: private void OnDestroy() { } | RVA 0x516020 | VA 0x180516020 | Ghidra 函数: EncyclopediaUI$$OnDestroy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaUI__OnDestroy(EncyclopediaUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_18344261b == '\0') {
    FUN_1802b54c0(&Method_EncyclopediaUI_OnResolutionChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_18344261b = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_EncyclopediaUI_OnResolutionChanged__,
             (MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== EncyclopediaUI :: private void OnResolutionChanged() { } | RVA 0x516230 | VA 0x180516230 | Ghidra 函数: EncyclopediaUI$$OnResolutionChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaUI__OnResolutionChanged(EncyclopediaUI_o *__this,MethodInfo *method)

{
  SlidingPanel_o *__this_00;
  CoolSelectableWrapper_o *pCVar1;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_RectTransform_o *__this_01;
  UnityEngine_Vector2_o UVar4;
  float fVar5;
  float fStackX_c;
  
  if (DAT_18344261c == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_18344261c = '\x01';
  }
  __this_00 = (__this->fields).super.Panel;
  if (__this_00 == (SlidingPanel_o *)0x0) goto LAB_180516358;
  __this_01 = (UnityEngine_RectTransform_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this_00,
                         (MethodInfo_8B6A30 *)
                         Method_UnityEngine_Component_GetComponent<RectTransform>__);
  if (__this_01 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180516358;
  UVar4 = UnityEngine_RectTransform__get_sizeDelta(__this_01,(MethodInfo *)0x0);
  fStackX_c = UVar4.fields.y;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio < 0.625) {
LAB_180516318:
    pCVar1 = (__this->fields).ItemSelectable;
    fVar5 = 606.0;
    if (pCVar1 == (CoolSelectableWrapper_o *)0x0) goto LAB_180516358;
    (pCVar1->fields).GridSize.fields.m_X = 4;
  }
  else {
    iVar3 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
    if (iVar3 == 800) {
      iVar3 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
      if (iVar3 == 0x500) goto LAB_180516318;
    }
    pCVar1 = (__this->fields).ItemSelectable;
    fVar5 = 480.0;
    if (pCVar1 == (CoolSelectableWrapper_o *)0x0) {
LAB_180516358:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (pCVar1->fields).GridSize.fields.m_X = 3;
  }
  UVar4.fields.y = fStackX_c;
  UVar4.fields.x = fVar5;
  UnityEngine_RectTransform__set_sizeDelta(__this_01,UVar4,(MethodInfo *)0x0);
  return;
}

/* ==================== EncyclopediaUI :: public override void Activate() { } | RVA 0x514740 | VA 0x180514740 | Ghidra 函数: EncyclopediaUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaUI__Activate(EncyclopediaUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_EventSystems_EventSystem_o *__this_00;
  
  if (DAT_18344261d == '\0') {
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    DAT_18344261d = '\x01';
  }
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  EncyclopediaUI__SetPage(__this,0,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
    UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
              (__this_00,(UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== EncyclopediaUI :: public void SetPage(EncycloPage pg) { } | RVA 0x516980 | VA 0x180516980 | Ghidra 函数: EncyclopediaUI$$SetPage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaUI__SetPage(EncyclopediaUI_o *__this,int32_t pg,MethodInfo *method)

{
  AudioMgr_o *__this_00;
  CoolButton_o *__this_01;
  longlong lVar1;
  UnityEngine_UI_Graphic_o *__this_02;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  SerializedObjectPool_T__o *pSVar3;
  CoolSelectable_o *pCVar4;
  code *pcVar5;
  int iVar6;
  CoolButton_array *pCVar7;
  UnityEngine_RectTransform_o *pUVar8;
  UnityEngine_Vector2_o UVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_Transform_o *parent;
  EncyclopediaStatItem_o *__this_03;
  I2_Loc_Localize_o *pIVar11;
  System_String_o *primary;
  longlong lVar12;
  UnityEngine_UI_VerticalLayoutGroup_o *__this_04;
  int st;
  uint uVar13;
  int iVar14;
  float fVar15;
  float fStackX_c;
  
  if (DAT_18344261e == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&Method_SerializedObjectPool<EncyclopediaItem>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<EncyclopediaStatItem>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<EncyclopediaStatItem>_Get__);
    FUN_1802b54c0(&StringLiteral_3584);
    FUN_1802b54c0(&StringLiteral_3227);
    FUN_1802b54c0(&StringLiteral_12440);
    FUN_1802b54c0(&StringLiteral_3281);
    FUN_1802b54c0();
    DAT_18344261e = '\x01';
  }
  if ((__this->fields).CurPage != pg) {
    (__this->fields).CurPage = pg;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_00 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_00 == (AudioMgr_o *)0x0) goto LAB_180516f4d;
    AudioMgr__PlayEvent(__this_00,StringLiteral_10592,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
  }
  pCVar7 = (__this->fields).NavBtns;
  uVar13 = 0;
  if (pCVar7 != (CoolButton_array *)0x0) {
    lVar12 = 0x20;
    while ((int)uVar13 < *(int *)&pCVar7->max_length) {
      pCVar7 = (__this->fields).NavBtns;
      if (pCVar7 == (CoolButton_array *)0x0) goto LAB_180516f4d;
      if (*(uint *)&pCVar7->max_length <= uVar13) {
LAB_180516f53:
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      __this_01 = *(CoolButton_o **)((longlong)pCVar7->m_Items + lVar12 + -0x20);
      if (__this_01 == (CoolButton_o *)0x0) goto LAB_180516f4d;
      CoolButton__SetInteractable(__this_01,pg != uVar13,false,(MethodInfo *)0x0);
      pCVar7 = (__this->fields).NavBtns;
      if (pCVar7 == (CoolButton_array *)0x0) goto LAB_180516f4d;
      if (*(uint *)&pCVar7->max_length <= uVar13) goto LAB_180516f53;
      lVar1 = *(longlong *)((longlong)pCVar7->m_Items + lVar12 + -0x20);
      if (((lVar1 == 0) ||
          (__this_02 = *(UnityEngine_UI_Graphic_o **)(lVar1 + 0x100),
          __this_02 == (UnityEngine_UI_Graphic_o *)0x0)) ||
         (pUVar8 = UnityEngine_UI_Graphic__get_rectTransform(__this_02,(MethodInfo *)0x0),
         pUVar8 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180516f4d;
      UVar9 = UnityEngine_RectTransform__get_anchoredPosition(pUVar8,(MethodInfo *)0x0);
      fStackX_c = UVar9.fields.y;
      if (pg == uVar13) {
        fVar15 = 9.0;
      }
      else {
        fVar15 = (float)(uVar13 + 0xb);
      }
      UVar9.fields.y = fStackX_c;
      UVar9.fields.x = fVar15;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar8,UVar9,(MethodInfo *)0x0);
      pCVar7 = (__this->fields).NavBtns;
      uVar13 = uVar13 + 1;
      lVar12 = lVar12 + 8;
      if (pCVar7 == (CoolButton_array *)0x0) goto LAB_180516f4d;
    }
    pUVar10 = (__this->fields).WrapperStatistics;
    if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar10,pg == 0,(MethodInfo *)0x0);
      pUVar10 = (__this->fields).WrapperItems;
      if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar10,pg != 0,(MethodInfo *)0x0);
        pUVar10 = (__this->fields).WrapperItemDetailsLocked;
        if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
          pUVar10 = (__this->fields).WrapperItemDetailsUnlocked;
          if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
            pUVar10 = (__this->fields).WrapperEnemyDetailsUnlocked;
            if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
              pUVar8 = (__this->fields).WrapperSetDisplay;
              if ((pUVar8 != (UnityEngine_RectTransform_o *)0x0) &&
                 (pUVar10 = UnityEngine_Component__get_gameObject
                                      ((UnityEngine_Component_o *)pUVar8,(MethodInfo *)0x0),
                 pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
                UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
                pUVar10 = (__this->fields).WrapperDLCContentLocked;
                if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
                  pUVar10 = (__this->fields).WrapperItemCharLimit;
                  if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
                    if ((((__this->fields).CurPage == 1) || ((__this->fields).CurPage == 2)) ||
                       ((__this->fields).CurPage == 3)) {
                      pUVar2 = (__this->fields).ScrlItems;
                      if (pUVar2 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_180516f4d;
                      pUVar8 = (UnityEngine_RectTransform_o *)
                               UnityEngine_Component__GetComponent<object>
                                         ((UnityEngine_Component_o *)pUVar2,
                                          (MethodInfo_8B6A30 *)
                                          Method_UnityEngine_Component_GetComponent<RectTransform>__
                                         );
                      uVar13 = 0xc1f00000;
                    }
                    else {
                      pUVar2 = (__this->fields).ScrlItems;
                      if (pUVar2 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_180516f4d;
                      pUVar8 = (UnityEngine_RectTransform_o *)
                               UnityEngine_Component__GetComponent<object>
                                         ((UnityEngine_Component_o *)pUVar2,
                                          (MethodInfo_8B6A30 *)
                                          Method_UnityEngine_Component_GetComponent<RectTransform>__
                                         );
                      uVar13 = 0;
                    }
                    if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
                      UnityEngine_RectTransform__set_offsetMax
                                (pUVar8,(UnityEngine_Vector2_o)((ulonglong)uVar13 << 0x20),
                                 (MethodInfo *)0x0);
                      pSVar3 = (SerializedObjectPool_T__o *)(__this->fields).EncycloItemPool;
                      if (pSVar3 != (SerializedObjectPool_T__o *)0x0) {
                        SerializedObjectPool<object>__DisableAll
                                  (pSVar3,(MethodInfo_BEAB70 *)
                                          Method_SerializedObjectPool<EncyclopediaItem>_DisableAll__
                                  );
                        pSVar3 = (SerializedObjectPool_T__o *)(__this->fields).EncycloStatItemPool;
                        if (pSVar3 != (SerializedObjectPool_T__o *)0x0) {
                          SerializedObjectPool<object>__DisableAll
                                    (pSVar3,(MethodInfo_BEAB70 *)
                                            Method_SerializedObjectPool<EncyclopediaStatItem>_DisableAll__
                                    );
                          if (pg == 0) {
                            __this_04 = (__this->fields).StatColumnLeft;
                            iVar14 = 0;
                            st = 0;
                            goto LAB_180516e70;
                          }
                          if ((pg == 1) || (pg == 2)) {
                            pUVar8 = (__this->fields).WrapperSetDisplay;
                            if ((pUVar8 != (UnityEngine_RectTransform_o *)0x0) &&
                               (pUVar10 = UnityEngine_Component__get_gameObject
                                                    ((UnityEngine_Component_o *)pUVar8,
                                                     (MethodInfo *)0x0),
                               pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
                              UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
                              EncyclopediaUI__SetCurSet
                                        (__this,(__this->fields).CurSet,(MethodInfo *)0x0);
                              (__this->fields).super.DefaultFocus =
                                   (CoolSelectable_o *)(__this->fields).ItemSelectable;
                              thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
                              pIVar11 = (__this->fields).LocHeader;
                              if (pIVar11 != (I2_Loc_Localize_o *)0x0) {
                                primary = StringLiteral_3281;
                                if ((__this->fields).CurPage != 2) {
                                  primary = StringLiteral_3227;
                                }
                                goto LAB_180516f09;
                              }
                            }
                          }
                          else {
                            if (pg != 3) goto LAB_180516f0e;
                            pUVar8 = (__this->fields).WrapperSetDisplay;
                            if ((pUVar8 != (UnityEngine_RectTransform_o *)0x0) &&
                               (pUVar10 = UnityEngine_Component__get_gameObject
                                                    ((UnityEngine_Component_o *)pUVar8,
                                                     (MethodInfo *)0x0),
                               pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
                              UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
                              EncyclopediaUI__SetCurSet
                                        (__this,(__this->fields).CurSet,(MethodInfo *)0x0);
                              pIVar11 = (__this->fields).LocHeader;
                              if (pIVar11 != (I2_Loc_Localize_o *)0x0) {
                                I2_Loc_Localize__SetTerm__ICF2
                                          (pIVar11,StringLiteral_3584,(MethodInfo *)0x0);
                                (__this->fields).super.DefaultFocus =
                                     (CoolSelectable_o *)(__this->fields).ItemSelectable;
                                thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
                                goto LAB_180516f0e;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_180516f4d;
  while( true ) {
    EncyclopediaStatItem__Init(__this_03,st,(MethodInfo *)0x0);
    iVar6 = iVar14 + 1;
    if (6 < iVar6) {
      __this_04 = (__this->fields).StatColumnRight;
    }
    st = st + 1;
    iVar14 = 0;
    if (iVar6 < 7) {
      iVar14 = iVar6;
    }
    if (10 < st) break;
LAB_180516e70:
    pSVar3 = (SerializedObjectPool_T__o *)(__this->fields).EncycloStatItemPool;
    if (((__this_04 == (UnityEngine_UI_VerticalLayoutGroup_o *)0x0) ||
        (parent = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_04,(MethodInfo *)0x0),
        pSVar3 == (SerializedObjectPool_T__o *)0x0)) ||
       (__this_03 = (EncyclopediaStatItem_o *)
                    SerializedObjectPool<object>__Get
                              (pSVar3,parent,
                               (MethodInfo_BEB120 *)
                               Method_SerializedObjectPool<EncyclopediaStatItem>_Get__),
       __this_03 == (EncyclopediaStatItem_o *)0x0)) goto LAB_180516f4d;
  }
  (__this->fields).super.DefaultFocus = (CoolSelectable_o *)(__this->fields).StatSelectable;
  thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
  pIVar11 = (__this->fields).LocHeader;
  primary = StringLiteral_12440;
  if (pIVar11 != (I2_Loc_Localize_o *)0x0) {
LAB_180516f09:
    I2_Loc_Localize__SetTerm__ICF2(pIVar11,primary,(MethodInfo *)0x0);
LAB_180516f0e:
    pCVar4 = (__this->fields).super.DefaultFocus;
    if (pCVar4 != (CoolSelectable_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180516f4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pCVar4->klass->vtable)._15_Select.methodPtr)
                (pCVar4,4,(pCVar4->klass->vtable)._15_Select.method);
      return;
    }
  }
LAB_180516f4d:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== EncyclopediaUI :: public void SetCurSet(EncycloSet set) { } | RVA 0x516370 | VA 0x180516370 | Ghidra 函数: EncyclopediaUI$$SetCurSet ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaUI__SetCurSet(EncyclopediaUI_o *__this,int32_t set,MethodInfo *method)

{
  int iVar1;
  I2_Loc_Localize_o *__this_00;
  System_String_array *pSVar2;
  SerializedObjectPool_T__o *pSVar3;
  LevelInfo_array *pLVar4;
  LevelInfo_o *lInf;
  GridPieceInfo_array *pGVar5;
  UnityEngine_UI_GridLayoutGroup_o *pUVar6;
  GridPieceInfo_o *eInf;
  System_Collections_Generic_List_PassiveInfo__o *pSVar7;
  System_Collections_Generic_List_HeroInfo__o *pSVar8;
  UnityEngine_GameObject_o *pUVar9;
  CoolSelectableWrapper_o *pCVar10;
  code *pcVar11;
  bool bVar12;
  char cVar13;
  int32_t iVar14;
  UnityEngine_Transform_o *pUVar15;
  EncyclopediaItem_o *pEVar16;
  UpgradeInfo_o *pUVar17;
  InfoDB_o *pIVar18;
  LevelType_array *pLVar19;
  uint uVar20;
  int32_t *piVar21;
  uint uVar22;
  int32_t iVar23;
  longlong lVar24;
  
  if (DAT_18344261f == '\0') {
    FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInfo>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInfo>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<EncyclopediaItem>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<EncyclopediaStatItem>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<EncyclopediaItem>_Get__);
    FUN_1802b54c0(&Method_SerializedObjectPool<EncyclopediaItem>_SetPoolAsLastSibling__);
    DAT_18344261f = '\x01';
  }
  __this_00 = (__this->fields).LocCurSet;
  (__this->fields).CurSet = set;
  if (*(int *)&(EncyclopediaUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(EncyclopediaUI_TypeInfo);
  }
  pSVar2 = EncyclopediaUI_TypeInfo->static_fields->SetLabels;
  if (pSVar2 != (System_String_array *)0x0) {
    if (*(uint *)&pSVar2->max_length <= (uint)set) {
LAB_18051696d:
      FUN_1802b5700();
      pcVar11 = (code *)swi(3);
      (*pcVar11)();
      return;
    }
    if (__this_00 != (I2_Loc_Localize_o *)0x0) {
      I2_Loc_Localize__SetTerm__ICF2(__this_00,pSVar2->m_Items[set],(MethodInfo *)0x0);
      pSVar3 = (SerializedObjectPool_T__o *)(__this->fields).EncycloItemPool;
      if (pSVar3 != (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableAll
                  (pSVar3,(MethodInfo_BEAB70 *)
                          Method_SerializedObjectPool<EncyclopediaItem>_DisableAll__);
        pSVar3 = (SerializedObjectPool_T__o *)(__this->fields).EncycloStatItemPool;
        if (pSVar3 != (SerializedObjectPool_T__o *)0x0) {
          SerializedObjectPool<object>__DisableAll
                    (pSVar3,(MethodInfo_BEAB70 *)
                            Method_SerializedObjectPool<EncyclopediaStatItem>_DisableAll__);
          if ((__this->fields).CurSet == 2) {
            bVar12 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0,(MethodInfo *)0x0);
            bVar12 = !bVar12;
          }
          else {
            bVar12 = false;
          }
          iVar1 = (__this->fields).CurPage;
          if (iVar1 == 1) {
            iVar23 = 0;
            pIVar18 = InfoDB_TypeInfo->static_fields->I;
            if (pIVar18 != (InfoDB_o *)0x0) {
              while (pSVar8 = (pIVar18->fields).HeroOrder,
                    pSVar8 != (System_Collections_Generic_List_HeroInfo__o *)0x0) {
                if ((pSVar8->fields)._size <= iVar23) goto LAB_1805168d4;
                pIVar18 = InfoDB_TypeInfo->static_fields->I;
                if (((pIVar18 == (InfoDB_o *)0x0) ||
                    (pSVar8 = (pIVar18->fields).HeroOrder,
                    pSVar8 == (System_Collections_Generic_List_HeroInfo__o *)0x0)) ||
                   (pUVar17 = (UpgradeInfo_o *)
                              System_Collections_Generic_List<long>__get_Item__ICF2
                                        ((System_Collections_Generic_List_long__o *)pSVar8,iVar23,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<HeroInfo>_get_Item__
                                        ), pUVar17 == (UpgradeInfo_o *)0x0)) break;
                cVar13 = (*(pUVar17->klass->vtable)._19_IncludeInGame.methodPtr)(pUVar17);
                if ((cVar13 != '\0') &&
                   (iVar14 = UpgradeInfo__GetEncycloSet(pUVar17,(MethodInfo *)0x0),
                   iVar14 == (__this->fields).CurSet)) {
                  pUVar6 = (__this->fields).ItemLayoutGrp;
                  pSVar3 = (SerializedObjectPool_T__o *)(__this->fields).EncycloItemPool;
                  if ((pUVar6 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) ||
                     ((pUVar15 = UnityEngine_Component__get_transform
                                           ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0),
                      pSVar3 == (SerializedObjectPool_T__o *)0x0 ||
                      (pEVar16 = (EncyclopediaItem_o *)
                                 SerializedObjectPool<object>__Get
                                           (pSVar3,pUVar15,
                                            (MethodInfo_BEB120 *)
                                            Method_SerializedObjectPool<EncyclopediaItem>_Get__),
                      pEVar16 == (EncyclopediaItem_o *)0x0)))) break;
                  EncyclopediaItem__Init(pEVar16,pUVar17,(MethodInfo *)0x0);
                }
                iVar23 = iVar23 + 1;
                pIVar18 = InfoDB_TypeInfo->static_fields->I;
                if (pIVar18 == (InfoDB_o *)0x0) break;
              }
            }
          }
          else if (iVar1 == 2) {
            iVar23 = 0;
            pIVar18 = InfoDB_TypeInfo->static_fields->I;
            if (pIVar18 != (InfoDB_o *)0x0) {
              while (pSVar7 = (pIVar18->fields).PassiveOrder,
                    pSVar7 != (System_Collections_Generic_List_PassiveInfo__o *)0x0) {
                if ((pSVar7->fields)._size <= iVar23) goto LAB_1805168d4;
                pIVar18 = InfoDB_TypeInfo->static_fields->I;
                if (((pIVar18 == (InfoDB_o *)0x0) ||
                    (pSVar7 = (pIVar18->fields).PassiveOrder,
                    pSVar7 == (System_Collections_Generic_List_PassiveInfo__o *)0x0)) ||
                   (pUVar17 = (UpgradeInfo_o *)
                              System_Collections_Generic_List<long>__get_Item__ICF2
                                        ((System_Collections_Generic_List_long__o *)pSVar7,iVar23,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<PassiveInfo>_get_Item__
                                        ), pUVar17 == (UpgradeInfo_o *)0x0)) break;
                cVar13 = (*(pUVar17->klass->vtable)._19_IncludeInGame.methodPtr)(pUVar17);
                if ((cVar13 != '\0') &&
                   (iVar14 = UpgradeInfo__GetEncycloSet(pUVar17,(MethodInfo *)0x0),
                   iVar14 == (__this->fields).CurSet)) {
                  pUVar6 = (__this->fields).ItemLayoutGrp;
                  pSVar3 = (SerializedObjectPool_T__o *)(__this->fields).EncycloItemPool;
                  if ((pUVar6 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) ||
                     ((pUVar15 = UnityEngine_Component__get_transform
                                           ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0),
                      pSVar3 == (SerializedObjectPool_T__o *)0x0 ||
                      (pEVar16 = (EncyclopediaItem_o *)
                                 SerializedObjectPool<object>__Get
                                           (pSVar3,pUVar15,
                                            (MethodInfo_BEB120 *)
                                            Method_SerializedObjectPool<EncyclopediaItem>_Get__),
                      pEVar16 == (EncyclopediaItem_o *)0x0)))) break;
                  EncyclopediaItem__Init(pEVar16,pUVar17,(MethodInfo *)0x0);
                }
                iVar23 = iVar23 + 1;
                pIVar18 = InfoDB_TypeInfo->static_fields->I;
                if (pIVar18 == (InfoDB_o *)0x0) break;
              }
            }
          }
          else {
            if ((iVar1 == 3) && (bVar12 == false)) {
              if ((__this->fields).CurSet == 0) {
                if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                }
                pLVar19 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
              }
              else {
                if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                }
                pLVar19 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
              }
              uVar22 = 0;
              if (pLVar19 == (LevelType_array *)0x0) goto LAB_180516973;
              piVar21 = pLVar19->m_Items;
              for (; (int)uVar22 < *(int *)&pLVar19->max_length; uVar22 = uVar22 + 1) {
                pIVar18 = InfoDB_TypeInfo->static_fields->I;
                if (pIVar18 == (InfoDB_o *)0x0) goto LAB_180516973;
                if (*(uint *)&pLVar19->max_length <= uVar22) goto LAB_18051696d;
                pLVar4 = (pIVar18->fields).Levels;
                if (pLVar4 == (LevelInfo_array *)0x0) goto LAB_180516973;
                if (*(uint *)&pLVar4->max_length <= (uint)*piVar21) goto LAB_18051696d;
                lInf = pLVar4->m_Items[*piVar21];
                lVar24 = 0x20;
                uVar20 = 0;
                if (lInf == (LevelInfo_o *)0x0) goto LAB_180516973;
                while( true ) {
                  pGVar5 = (lInf->fields).EnemyList;
                  if (pGVar5 == (GridPieceInfo_array *)0x0) goto LAB_180516973;
                  if ((int)*(uint *)&pGVar5->max_length <= (int)uVar20) break;
                  if (*(uint *)&pGVar5->max_length <= uVar20) goto LAB_18051696d;
                  pUVar6 = (__this->fields).ItemLayoutGrp;
                  eInf = *(GridPieceInfo_o **)((longlong)pGVar5->m_Items + lVar24 + -0x20);
                  pSVar3 = (SerializedObjectPool_T__o *)(__this->fields).EncycloItemPool;
                  if (((pUVar6 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) ||
                      (pUVar15 = UnityEngine_Component__get_transform
                                           ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0),
                      pSVar3 == (SerializedObjectPool_T__o *)0x0)) ||
                     (pEVar16 = (EncyclopediaItem_o *)
                                SerializedObjectPool<object>__Get
                                          (pSVar3,pUVar15,
                                           (MethodInfo_BEB120 *)
                                           Method_SerializedObjectPool<EncyclopediaItem>_Get__),
                     pEVar16 == (EncyclopediaItem_o *)0x0)) goto LAB_180516973;
                  EncyclopediaItem__Init(pEVar16,lInf,eInf,(MethodInfo *)0x0);
                  uVar20 = uVar20 + 1;
                  lVar24 = lVar24 + 8;
                }
                piVar21 = piVar21 + 1;
              }
LAB_1805168d4:
              pSVar3 = (SerializedObjectPool_T__o *)(__this->fields).EncycloItemPool;
              if (pSVar3 == (SerializedObjectPool_T__o *)0x0) goto LAB_180516973;
              SerializedObjectPool<object>__SetPoolAsLastSibling
                        (pSVar3,(MethodInfo_BEB4C0 *)
                                Method_SerializedObjectPool<EncyclopediaItem>_SetPoolAsLastSibling__
                        );
            }
            pUVar9 = (__this->fields).WrapperDLCContentLocked;
            if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar9,bVar12,(MethodInfo *)0x0);
              if (bVar12 != false) {
                pUVar9 = (__this->fields).WrapperEnemyDetailsUnlocked;
                if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_180516973;
                UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
              }
              pCVar10 = (__this->fields).ItemSelectable;
              if (pCVar10 != (CoolSelectableWrapper_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018051696a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(pCVar10->klass->vtable)._15_Select.methodPtr)
                          (pCVar10,4,(pCVar10->klass->vtable)._15_Select.method);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_180516973:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}

/* ==================== EncyclopediaUI :: private void OnNextSetClicked() { } | RVA 0x516180 | VA 0x180516180 | Ghidra 函数: EncyclopediaUI$$OnNextSetClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaUI__OnNextSetClicked(EncyclopediaUI_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t set;
  
  iVar1 = (__this->fields).CurSet;
  if ((__this->fields).CurPage != 3) {
    iVar1 = iVar1 + 1;
    EncyclopediaUI__SetCurSet
              (__this,iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) +
                              (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU)
                                   >> 0x1f)) * -3,(MethodInfo *)0x0);
    return;
  }
  set = 2;
  if (iVar1 != 0) {
    set = 0;
  }
  EncyclopediaUI__SetCurSet(__this,set,(MethodInfo *)0x0);
  return;
}

/* ==================== EncyclopediaUI :: private void OnPrevSetClicked() { } | RVA 0x5161E0 | VA 0x1805161E0 | Ghidra 函数: EncyclopediaUI$$OnPrevSetClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaUI__OnPrevSetClicked(EncyclopediaUI_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t set;
  
  iVar1 = (__this->fields).CurSet;
  if ((__this->fields).CurPage != 3) {
    iVar1 = iVar1 + 2;
    EncyclopediaUI__SetCurSet
              (__this,iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) +
                              (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU)
                                   >> 0x1f)) * -3,(MethodInfo *)0x0);
    return;
  }
  set = 2;
  if (iVar1 != 0) {
    set = 0;
  }
  EncyclopediaUI__SetCurSet(__this,set,(MethodInfo *)0x0);
  return;
}

/* ==================== EncyclopediaUI :: protected override void MyUpdate() { } | RVA 0x515D10 | VA 0x180515D10 | Ghidra 函数: EncyclopediaUI$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaUI__MyUpdate(EncyclopediaUI_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Vector2_o UVar5;
  int iVar6;
  int32_t iVar7;
  float fVar8;
  float fVar9;
  float fStackX_1c;
  
  if (DAT_183442620 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442620 = '\x01';
  }
  OverlayUI__MyUpdate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  bVar4 = OverlayUI__IsActiveOverlay((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if (!bVar4) {
    return;
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180516003;
  bVar4 = InputMgr__IsBtnDown(pIVar1,3,(MethodInfo *)0x0);
  if (bVar4) {
    if ((__this->fields).CurPage < 3) {
      iVar7 = (__this->fields).CurPage + 1;
    }
    else {
      iVar7 = 0;
    }
    EncyclopediaUI__SetPage(__this,iVar7,(MethodInfo *)0x0);
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180516003;
  bVar4 = InputMgr__IsBtnDown(pIVar1,1,(MethodInfo *)0x0);
  if (bVar4) {
    if ((__this->fields).CurPage < 1) {
      iVar7 = 3;
    }
    else {
      iVar7 = (__this->fields).CurPage + -1;
    }
    EncyclopediaUI__SetPage(__this,iVar7,(MethodInfo *)0x0);
  }
  if ((__this->fields).CurPage != 0) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180516003;
    bVar4 = InputMgr__IsBtnDown(pIVar1,4,(MethodInfo *)0x0);
    if (bVar4) {
      iVar6 = (__this->fields).CurSet;
      if ((__this->fields).CurPage == 3) {
        if (iVar6 == 0) {
          iVar6 = 2;
        }
        else {
          iVar6 = 0;
        }
      }
      else {
        iVar6 = iVar6 + 1;
        iVar6 = iVar6 + (iVar6 / 3 + (iVar6 >> 0x1f) +
                        (int)(((longlong)iVar6 / 3 + ((longlong)iVar6 >> 0x3f) & 0xffffffffU) >>
                             0x1f)) * -3;
      }
      EncyclopediaUI__SetCurSet(__this,iVar6,(MethodInfo *)0x0);
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180516003;
    bVar4 = InputMgr__IsBtnDown(pIVar1,2,(MethodInfo *)0x0);
    if (!bVar4) goto LAB_180515f4b;
    bVar4 = (__this->fields).CurPage == 3;
    if (bVar4) {
      iVar6 = (__this->fields).CurSet;
      if (!bVar4) {
        iVar6 = iVar6 + 1;
        goto LAB_180515f0f;
      }
      if (iVar6 == 0) {
        iVar6 = 2;
      }
      else {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = (__this->fields).CurSet + 2;
LAB_180515f0f:
      iVar6 = iVar6 + (iVar6 / 3 + (iVar6 >> 0x1f) +
                      (int)(((longlong)iVar6 / 3 + ((longlong)iVar6 >> 0x3f) & 0xffffffffU) >> 0x1f)
                      ) * -3;
    }
    EncyclopediaUI__SetCurSet(__this,iVar6,(MethodInfo *)0x0);
  }
LAB_180515f4b:
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 == (InputMgr_o *)0x0) {
LAB_180516003:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  fVar8 = InputMgr__GetAxis(pIVar1,0x17,(MethodInfo *)0x0);
  if (fVar8 != 0.0) {
    pUVar2 = (__this->fields).ScrlDetails;
    if ((pUVar2 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
       (__this_00 = (pUVar2->fields).m_Content, __this_00 == (UnityEngine_RectTransform_o *)0x0))
    goto LAB_180516003;
    UVar5 = UnityEngine_RectTransform__get_anchoredPosition(__this_00,(MethodInfo *)0x0);
    fVar9 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    fStackX_1c = UVar5.fields.y;
    UnityEngine_RectTransform__set_anchoredPosition
              (__this_00,
               (UnityEngine_Vector2_o)
               ((ulonglong)(uint)(fStackX_1c - fVar9 * fVar8 * 120.0) << 0x20),(MethodInfo *)0x0);
  }
  return;
}

/* ==================== EncyclopediaUI :: public void HoverItem(EncyclopediaItem item) { } | RVA 0x514FF0 | VA 0x180514FF0 | Ghidra 函数: EncyclopediaUI$$HoverItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaUI__HoverItem(EncyclopediaUI_o *__this,EncyclopediaItem_o *item,MethodInfo *method)

{
  byte bVar1;
  int32_t p;
  EncyclopediaItem_o *pEVar2;
  UpgradeInfo_o *pUVar3;
  LevelInfo_o *pLVar4;
  PixelFontAutosizer_o *__this_00;
  GridPieceInfo_o *pGVar5;
  SerializedObjectPool_T__o *pSVar6;
  LevelData_array *pLVar7;
  System_Collections_Generic_List_LevelData____o *pSVar8;
  LevelData_o *__this_01;
  I2_Loc_Localize_o *pIVar9;
  EquipmentInfoPanel_o *pEVar10;
  PassiveMetaStats_array *pPVar11;
  PassiveMetaStats_o *pPVar12;
  PassiveInfo_o *__this_02;
  CharInfo_array *pCVar13;
  longlong lVar14;
  UnityEngine_Component_o *pUVar15;
  UnityEngine_UI_Image_o *__this_03;
  HeroMetaStats_array *pHVar16;
  HeroMetaStats_o *pHVar17;
  UnityEngine_UI_ScrollRect_o *__this_04;
  code *pcVar18;
  bool bVar19;
  int32_t iVar20;
  uint uVar21;
  System_String_o *pSVar22;
  PieceMetaData_o *pPVar23;
  int64_t iVar24;
  EncyclopediaStatItem_o *pEVar25;
  UnityEngine_GameObject_o *pUVar26;
  UnityEngine_UI_Image_array *pUVar27;
  Il2CppObject *msg;
  MetaSaveData_o *pMVar28;
  InfoDB_o *pIVar29;
  int iVar30;
  longlong lVar31;
  longlong lVar32;
  uint uVar33;
  float __this_05;
  longlong lStackX_8;
  
  if (DAT_183442621 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PassiveInfo_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<EncyclopediaStatItem>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<EncyclopediaStatItem>_Get__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15871);
    FUN_1802b54c0(&StringLiteral_1705);
    FUN_1802b54c0(&StringLiteral_4657);
    FUN_1802b54c0(&StringLiteral_12988);
    FUN_1802b54c0(&StringLiteral_12255);
    FUN_1802b54c0(&StringLiteral_2361);
    FUN_1802b54c0(&StringLiteral_10155);
    FUN_1802b54c0(&StringLiteral_7281);
    DAT_183442621 = '\x01';
  }
  pEVar2 = (__this->fields)._selectedItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar19 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pEVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar19) {
    pEVar2 = (__this->fields)._selectedItem;
    if (pEVar2 == (EncyclopediaItem_o *)0x0) goto LAB_180515cf0;
    EncyclopediaItem__SetSelected(pEVar2,false,(MethodInfo *)0x0);
  }
  (__this->fields)._selectedItem = item;
  thunk_FUN_180331db0(&(__this->fields)._selectedItem,item);
  pEVar2 = (__this->fields)._selectedItem;
  if (((pEVar2 != (EncyclopediaItem_o *)0x0) &&
      (EncyclopediaItem__SetSelected(pEVar2,true,(MethodInfo *)0x0),
      item != (EncyclopediaItem_o *)0x0)) &&
     (pUVar26 = (__this->fields).WrapperItemDetailsLocked,
     pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar26,(item->fields).IsLocked,(MethodInfo *)0x0);
    pUVar26 = (__this->fields).WrapperItemDetailsUnlocked;
    if ((item->fields).IsLocked == false) {
      pUVar3 = (item->fields).TgtInf;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar19 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
    }
    else {
      bVar19 = false;
    }
    if (pUVar26 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar26,bVar19,(MethodInfo *)0x0);
      pUVar26 = (__this->fields).WrapperEnemyDetailsUnlocked;
      if ((item->fields).IsLocked == false) {
        pUVar3 = (item->fields).TgtInf;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar19 = UnityEngine_Object__op_Equality
                           ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,
                            (MethodInfo *)0x0);
      }
      else {
        bVar19 = false;
      }
      if (pUVar26 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar26,bVar19,(MethodInfo *)0x0);
        pUVar26 = (__this->fields).WrapperItemCharLimit;
        if (pUVar26 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar26,false,(MethodInfo *)0x0);
          if ((item->fields).IsLocked == false) {
            pUVar3 = (item->fields).TgtInf;
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar19 = UnityEngine_Object__op_Inequality
                               ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,
                                (MethodInfo *)0x0);
            if (!bVar19) {
              pLVar4 = (item->fields).LvlInf;
              __this_00 = (__this->fields).EnemyNameAutosizer;
              pGVar5 = (item->fields).PieceInf;
              if ((pLVar4 != (LevelInfo_o *)0x0) && (pGVar5 != (GridPieceInfo_o *)0x0)) {
                iVar20 = GridPieceInfo__GetAltMeshIdx
                                   (pGVar5,(pLVar4->fields).Type,(MethodInfo *)0x0);
                pSVar22 = GridPieceInfo__GetNameSlug(pGVar5,iVar20,(MethodInfo *)0x0);
                if (__this_00 != (PixelFontAutosizer_o *)0x0) {
                  PixelFontAutosizer__SetLoc(__this_00,pSVar22,(MethodInfo *)0x0);
                  pSVar6 = (SerializedObjectPool_T__o *)(__this->fields).EncycloStatItemPool;
                  if (pSVar6 != (SerializedObjectPool_T__o *)0x0) {
                    SerializedObjectPool<object>__DisableAll
                              (pSVar6,(MethodInfo_BEAB70 *)
                                      Method_SerializedObjectPool<EncyclopediaStatItem>_DisableAll__
                              );
                    pMVar28 = MetaSaveData_TypeInfo->static_fields->I;
                    if (((pMVar28 != (MetaSaveData_o *)0x0) &&
                        (pLVar4 = (item->fields).LvlInf, pLVar4 != (LevelInfo_o *)0x0)) &&
                       (pLVar7 = (pMVar28->fields).LvlData, pLVar7 != (LevelData_array *)0x0)) {
                      uVar33 = (pLVar4->fields).Type;
                      if (*(uint *)&pLVar7->max_length <= uVar33) goto LAB_180515cff;
                      pGVar5 = (item->fields).PieceInf;
                      if (((pGVar5 != (GridPieceInfo_o *)0x0) &&
                          (pLVar7->m_Items[(int)uVar33] != (LevelData_o *)0x0)) &&
                         (pPVar23 = LevelData__GetPieceMeta
                                              (pLVar7->m_Items[(int)uVar33],(pGVar5->fields).Type,
                                               (MethodInfo *)0x0), pPVar23 != (PieceMetaData_o *)0x0
                         )) {
                        iVar30 = 0;
                        iVar20 = (pPVar23->fields).NumDefeated;
                        pMVar28 = MetaSaveData_TypeInfo->static_fields->I;
                        if (pMVar28 != (MetaSaveData_o *)0x0) {
                          while (pSVar8 = (pMVar28->fields).NGPlusLvlData,
                                pSVar8 != (System_Collections_Generic_List_LevelData____o *)0x0) {
                            if ((pSVar8->fields)._size <= iVar30) {
                              pGVar5 = (item->fields).PieceInf;
                              if (pGVar5 == (GridPieceInfo_o *)0x0) break;
                              p = (pGVar5->fields).Type;
                              if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init();
                              }
                              bVar19 = StatUtl__IsEndBoss(p,(MethodInfo *)0x0);
                              if (!bVar19) {
                                pGVar5 = (item->fields).PieceInf;
                                if (pGVar5 == (GridPieceInfo_o *)0x0) break;
                                if ((pGVar5->fields).Type != 0x5f) {
                                  pSVar6 = (SerializedObjectPool_T__o *)
                                           (__this->fields).EncycloStatItemPool;
                                  if ((pSVar6 == (SerializedObjectPool_T__o *)0x0) ||
                                     (pEVar25 = (EncyclopediaStatItem_o *)
                                                SerializedObjectPool<object>__Get
                                                          (pSVar6,(UnityEngine_Transform_o *)
                                                                  (__this->fields).
                                                                  EnemyDetailsContent,
                                                           (MethodInfo_BEB120 *)
                                                                                                                      
                                                  Method_SerializedObjectPool<EncyclopediaStatItem>_Get__
                                                  ),
                                     (item->fields).PieceInf == (GridPieceInfo_o *)0x0)) break;
                                  pSVar22 = System_Single__ToString(__this_05,(MethodInfo *)0x0);
                                  pSVar22 = System_String__Concat
                                                      (pSVar22,StringLiteral_15871,(MethodInfo *)0x0
                                                      );
                                  if (pEVar25 == (EncyclopediaStatItem_o *)0x0) break;
                                  EncyclopediaStatItem__Init
                                            (pEVar25,StringLiteral_4657,pSVar22,(MethodInfo *)0x0);
                                }
                              }
                              pGVar5 = (item->fields).PieceInf;
                              if (pGVar5 == (GridPieceInfo_o *)0x0) break;
                              if ((pGVar5->fields).Type != 0x5f) {
                                pSVar6 = (SerializedObjectPool_T__o *)
                                         (__this->fields).EncycloStatItemPool;
                                if ((pSVar6 == (SerializedObjectPool_T__o *)0x0) ||
                                   (pEVar25 = (EncyclopediaStatItem_o *)
                                              SerializedObjectPool<object>__Get
                                                        (pSVar6,(UnityEngine_Transform_o *)
                                                                (__this->fields).EnemyDetailsContent
                                                         ,(MethodInfo_BEB120 *)
                                                                                                                    
                                                  Method_SerializedObjectPool<EncyclopediaStatItem>_Get__
                                                  ), pEVar25 == (EncyclopediaStatItem_o *)0x0))
                                break;
                                EncyclopediaStatItem__Init
                                          (pEVar25,StringLiteral_12255,iVar20,(MethodInfo *)0x0);
                              }
                              pGVar5 = (item->fields).PieceInf;
                              if (pGVar5 != (GridPieceInfo_o *)0x0) {
                                bVar19 = System_String__IsNullOrWhiteSpace
                                                   ((pGVar5->fields).GameplayDesc,(MethodInfo *)0x0)
                                ;
                                pIVar9 = (__this->fields).LocEnemyGameplayDesc;
                                if (pIVar9 != (I2_Loc_Localize_o *)0x0) {
                                  if (bVar19) {
                                    pUVar26 = UnityEngine_Component__get_gameObject
                                                        ((UnityEngine_Component_o *)pIVar9,
                                                         (MethodInfo *)0x0);
                                    if (pUVar26 != (UnityEngine_GameObject_o *)0x0) {
                                      UnityEngine_GameObject__SetActive
                                                (pUVar26,false,(MethodInfo *)0x0);
                                      goto LAB_180515cb4;
                                    }
                                  }
                                  else {
                                    pUVar26 = UnityEngine_Component__get_gameObject
                                                        ((UnityEngine_Component_o *)pIVar9,
                                                         (MethodInfo *)0x0);
                                    if (pUVar26 != (UnityEngine_GameObject_o *)0x0) {
                                      UnityEngine_GameObject__SetActive
                                                (pUVar26,true,(MethodInfo *)0x0);
                                      pGVar5 = (item->fields).PieceInf;
                                      pIVar9 = (__this->fields).LocEnemyGameplayDesc;
                                      if ((pGVar5 != (GridPieceInfo_o *)0x0) &&
                                         (pSVar22 = GridPieceInfo__GetGameplayDescSlug
                                                              (pGVar5,(MethodInfo *)0x0),
                                         pIVar9 != (I2_Loc_Localize_o *)0x0)) {
                                        I2_Loc_Localize__SetTerm__ICF2
                                                  (pIVar9,pSVar22,(MethodInfo *)0x0);
                                        goto LAB_180515cb4;
                                      }
                                    }
                                  }
                                }
                              }
                              break;
                            }
                            pMVar28 = MetaSaveData_TypeInfo->static_fields->I;
                            if ((pMVar28 == (MetaSaveData_o *)0x0) ||
                               (pSVar8 = (pMVar28->fields).NGPlusLvlData,
                               pSVar8 == (System_Collections_Generic_List_LevelData____o *)0x0))
                            break;
                            iVar24 = System_Collections_Generic_List<long>__get_Item__ICF2
                                               ((System_Collections_Generic_List_long__o *)pSVar8,
                                                iVar30,(MethodInfo_1370710 *)
                                                                                                              
                                                  Method_System_Collections_Generic_List<LevelData[]>_get_Item__
                                               );
                            pLVar4 = (item->fields).LvlInf;
                            if ((pLVar4 == (LevelInfo_o *)0x0) || (iVar24 == 0)) break;
                            uVar33 = (pLVar4->fields).Type;
                            if (*(uint *)(iVar24 + 0x18) <= uVar33) goto LAB_180515cff;
                            pGVar5 = (item->fields).PieceInf;
                            if (((pGVar5 == (GridPieceInfo_o *)0x0) ||
                                (__this_01 = *(LevelData_o **)
                                              (iVar24 + 0x20 + (longlong)(int)uVar33 * 8),
                                __this_01 == (LevelData_o *)0x0)) ||
                               (pPVar23 = LevelData__GetPieceMeta
                                                    (__this_01,(pGVar5->fields).Type,
                                                     (MethodInfo *)0x0),
                               pPVar23 == (PieceMetaData_o *)0x0)) break;
                            iVar20 = iVar20 + (pPVar23->fields).NumDefeated;
                            iVar30 = iVar30 + 1;
                            pMVar28 = MetaSaveData_TypeInfo->static_fields->I;
                            if (pMVar28 == (MetaSaveData_o *)0x0) break;
                          }
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_180515cf0;
            }
            pEVar10 = (__this->fields).ItemInfPanel;
            if (pEVar10 == (EquipmentInfoPanel_o *)0x0) goto LAB_180515cf0;
            EquipmentInfoPanel__InitEncyclopedia(pEVar10,(item->fields).TgtInf,(MethodInfo *)0x0);
            pSVar6 = (SerializedObjectPool_T__o *)(__this->fields).EncycloStatItemPool;
            if (pSVar6 == (SerializedObjectPool_T__o *)0x0) goto LAB_180515cf0;
            SerializedObjectPool<object>__DisableAll
                      (pSVar6,(MethodInfo_BEAB70 *)
                              Method_SerializedObjectPool<EncyclopediaStatItem>_DisableAll__);
            pUVar3 = (item->fields).TgtInf;
            if (pUVar3 == (UpgradeInfo_o *)0x0) goto LAB_180515cf0;
            iVar30 = (*(pUVar3->klass->vtable)._9_GetUpgradeType.methodPtr)
                               (pUVar3,(pUVar3->klass->vtable)._9_GetUpgradeType.method);
            uVar33 = 0;
            pMVar28 = MetaSaveData_TypeInfo->static_fields->I;
            if (iVar30 == 0) {
              if (pMVar28 == (MetaSaveData_o *)0x0) goto LAB_180515cf0;
              pUVar3 = (item->fields).TgtInf;
              pHVar16 = (pMVar28->fields).HeroStats;
              if ((pUVar3 == (UpgradeInfo_o *)0x0) ||
                 (uVar33 = (*(pUVar3->klass->vtable)._10_GetIdx.methodPtr)
                                     (pUVar3,(pUVar3->klass->vtable)._10_GetIdx.method),
                 pHVar16 == (HeroMetaStats_array *)0x0)) goto LAB_180515cf0;
              if (*(uint *)&pHVar16->max_length <= uVar33) goto LAB_180515cff;
              pEVar10 = (__this->fields).ItemInfPanel;
              pHVar17 = pHVar16->m_Items[(int)uVar33];
              if (((pEVar10 == (EquipmentInfoPanel_o *)0x0) ||
                  (pSVar6 = (SerializedObjectPool_T__o *)(__this->fields).EncycloStatItemPool,
                  pSVar6 == (SerializedObjectPool_T__o *)0x0)) ||
                 ((pEVar25 = (EncyclopediaStatItem_o *)
                             SerializedObjectPool<object>__Get
                                       (pSVar6,(UnityEngine_Transform_o *)(pEVar10->fields).Wrapper,
                                        (MethodInfo_BEB120 *)
                                        Method_SerializedObjectPool<EncyclopediaStatItem>_Get__),
                  pHVar17 == (HeroMetaStats_o *)0x0 || (pEVar25 == (EncyclopediaStatItem_o *)0x0))))
              goto LAB_180515cf0;
              EncyclopediaStatItem__Init
                        (pEVar25,StringLiteral_1705,(pHVar17->fields).NumObtained,(MethodInfo *)0x0)
              ;
              pEVar10 = (__this->fields).ItemInfPanel;
              if (((pEVar10 == (EquipmentInfoPanel_o *)0x0) ||
                  (pSVar6 = (SerializedObjectPool_T__o *)(__this->fields).EncycloStatItemPool,
                  pSVar6 == (SerializedObjectPool_T__o *)0x0)) ||
                 (pEVar25 = (EncyclopediaStatItem_o *)
                            SerializedObjectPool<object>__Get
                                      (pSVar6,(UnityEngine_Transform_o *)(pEVar10->fields).Wrapper,
                                       (MethodInfo_BEB120 *)
                                       Method_SerializedObjectPool<EncyclopediaStatItem>_Get__),
                 pEVar25 == (EncyclopediaStatItem_o *)0x0)) goto LAB_180515cf0;
              EncyclopediaStatItem__Init
                        (pEVar25,StringLiteral_7281,(pHVar17->fields).NumUpgraded,(MethodInfo *)0x0)
              ;
              pEVar10 = (__this->fields).ItemInfPanel;
              if (((pEVar10 == (EquipmentInfoPanel_o *)0x0) ||
                  (pSVar6 = (SerializedObjectPool_T__o *)(__this->fields).EncycloStatItemPool,
                  pSVar6 == (SerializedObjectPool_T__o *)0x0)) ||
                 (pEVar25 = (EncyclopediaStatItem_o *)
                            SerializedObjectPool<object>__Get
                                      (pSVar6,(UnityEngine_Transform_o *)(pEVar10->fields).Wrapper,
                                       (MethodInfo_BEB120 *)
                                       Method_SerializedObjectPool<EncyclopediaStatItem>_Get__),
                 pEVar25 == (EncyclopediaStatItem_o *)0x0)) goto LAB_180515cf0;
              EncyclopediaStatItem__Init
                        (pEVar25,StringLiteral_2361,(pHVar17->fields).TotalLaunches,
                         (MethodInfo *)0x0);
              pEVar10 = (__this->fields).ItemInfPanel;
              if ((pEVar10 == (EquipmentInfoPanel_o *)0x0) ||
                 (pSVar6 = (SerializedObjectPool_T__o *)(__this->fields).EncycloStatItemPool,
                 pSVar6 == (SerializedObjectPool_T__o *)0x0)) goto LAB_180515cf0;
              pEVar25 = (EncyclopediaStatItem_o *)
                        SerializedObjectPool<object>__Get
                                  (pSVar6,(UnityEngine_Transform_o *)(pEVar10->fields).Wrapper,
                                   (MethodInfo_BEB120 *)
                                   Method_SerializedObjectPool<EncyclopediaStatItem>_Get__);
              iVar24 = (pHVar17->fields).TotalDamage;
              if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pSVar22 = Mathk__GetTruncatedString(iVar24,1,(MethodInfo *)0x0);
              if (pEVar25 == (EncyclopediaStatItem_o *)0x0) goto LAB_180515cf0;
              EncyclopediaStatItem__Init(pEVar25,StringLiteral_12988,pSVar22,(MethodInfo *)0x0);
              pEVar10 = (__this->fields).ItemInfPanel;
              if (((pEVar10 == (EquipmentInfoPanel_o *)0x0) ||
                  (pSVar6 = (SerializedObjectPool_T__o *)(__this->fields).EncycloStatItemPool,
                  pSVar6 == (SerializedObjectPool_T__o *)0x0)) ||
                 (pEVar25 = (EncyclopediaStatItem_o *)
                            SerializedObjectPool<object>__Get
                                      (pSVar6,(UnityEngine_Transform_o *)(pEVar10->fields).Wrapper,
                                       (MethodInfo_BEB120 *)
                                       Method_SerializedObjectPool<EncyclopediaStatItem>_Get__),
                 pEVar25 == (EncyclopediaStatItem_o *)0x0)) goto LAB_180515cf0;
              EncyclopediaStatItem__Init
                        (pEVar25,StringLiteral_10155,(pHVar17->fields).NumCompletedRuns,
                         (MethodInfo *)0x0);
            }
            else {
              if (pMVar28 == (MetaSaveData_o *)0x0) goto LAB_180515cf0;
              pUVar3 = (item->fields).TgtInf;
              pPVar11 = (pMVar28->fields).PassiveStats;
              if ((pUVar3 == (UpgradeInfo_o *)0x0) ||
                 (uVar21 = (*(pUVar3->klass->vtable)._10_GetIdx.methodPtr)
                                     (pUVar3,(pUVar3->klass->vtable)._10_GetIdx.method),
                 pPVar11 == (PassiveMetaStats_array *)0x0)) goto LAB_180515cf0;
              if (*(uint *)&pPVar11->max_length <= uVar21) {
LAB_180515cff:
                FUN_1802b5700();
                pcVar18 = (code *)swi(3);
                (*pcVar18)();
                return;
              }
              pEVar10 = (__this->fields).ItemInfPanel;
              pPVar12 = pPVar11->m_Items[(int)uVar21];
              if (((pEVar10 == (EquipmentInfoPanel_o *)0x0) ||
                  (pSVar6 = (SerializedObjectPool_T__o *)(__this->fields).EncycloStatItemPool,
                  pSVar6 == (SerializedObjectPool_T__o *)0x0)) ||
                 ((pEVar25 = (EncyclopediaStatItem_o *)
                             SerializedObjectPool<object>__Get
                                       (pSVar6,(UnityEngine_Transform_o *)(pEVar10->fields).Wrapper,
                                        (MethodInfo_BEB120 *)
                                        Method_SerializedObjectPool<EncyclopediaStatItem>_Get__),
                  pPVar12 == (PassiveMetaStats_o *)0x0 || (pEVar25 == (EncyclopediaStatItem_o *)0x0)
                  ))) goto LAB_180515cf0;
              EncyclopediaStatItem__Init
                        (pEVar25,StringLiteral_1705,(pPVar12->fields).NumObtained,(MethodInfo *)0x0)
              ;
              pEVar10 = (__this->fields).ItemInfPanel;
              if (((pEVar10 == (EquipmentInfoPanel_o *)0x0) ||
                  (pSVar6 = (SerializedObjectPool_T__o *)(__this->fields).EncycloStatItemPool,
                  pSVar6 == (SerializedObjectPool_T__o *)0x0)) ||
                 (pEVar25 = (EncyclopediaStatItem_o *)
                            SerializedObjectPool<object>__Get
                                      (pSVar6,(UnityEngine_Transform_o *)(pEVar10->fields).Wrapper,
                                       (MethodInfo_BEB120 *)
                                       Method_SerializedObjectPool<EncyclopediaStatItem>_Get__),
                 pEVar25 == (EncyclopediaStatItem_o *)0x0)) goto LAB_180515cf0;
              EncyclopediaStatItem__Init
                        (pEVar25,StringLiteral_7281,(pPVar12->fields).NumUpgraded,(MethodInfo *)0x0)
              ;
              pEVar10 = (__this->fields).ItemInfPanel;
              if (((pEVar10 == (EquipmentInfoPanel_o *)0x0) ||
                  (pSVar6 = (SerializedObjectPool_T__o *)(__this->fields).EncycloStatItemPool,
                  pSVar6 == (SerializedObjectPool_T__o *)0x0)) ||
                 (pEVar25 = (EncyclopediaStatItem_o *)
                            SerializedObjectPool<object>__Get
                                      (pSVar6,(UnityEngine_Transform_o *)(pEVar10->fields).Wrapper,
                                       (MethodInfo_BEB120 *)
                                       Method_SerializedObjectPool<EncyclopediaStatItem>_Get__),
                 pEVar25 == (EncyclopediaStatItem_o *)0x0)) goto LAB_180515cf0;
              EncyclopediaStatItem__Init
                        (pEVar25,StringLiteral_10155,(pPVar12->fields).NumCompletedRuns,
                         (MethodInfo *)0x0);
              __this_02 = (PassiveInfo_o *)(item->fields).TgtInf;
              if (__this_02 == (PassiveInfo_o *)0x0) goto LAB_180515cf0;
              bVar1 = (PassiveInfo_TypeInfo->_2).naturalAligment;
              if (((__this_02->klass->_2).naturalAligment < bVar1) ||
                 ((__this_02->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                  (Il2CppClass *)PassiveInfo_TypeInfo)) {
                FUN_1802b4830(__this_02);
                pcVar18 = (code *)swi(3);
                (*pcVar18)();
                return;
              }
              bVar19 = PassiveInfo__IsCharSpecific(__this_02,(MethodInfo *)0x0);
              if (bVar19) {
                pUVar26 = (__this->fields).WrapperItemCharLimit;
                if (pUVar26 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar26,true,(MethodInfo *)0x0);
                  pIVar29 = InfoDB_TypeInfo->static_fields->I;
                  if (pIVar29 != (InfoDB_o *)0x0) {
                    lVar32 = 0x20;
                    lStackX_8 = 0;
                    lVar31 = 0x20;
                    uVar21 = uVar33;
                    do {
                      pCVar13 = (pIVar29->fields).Chars;
                      if (pCVar13 == (CharInfo_array *)0x0) break;
                      if (*(int *)&pCVar13->max_length <= (int)uVar33) {
LAB_1805159ad:
                        pUVar27 = (__this->fields).ImgCharLimit;
                        if (pUVar27 != (UnityEngine_UI_Image_array *)0x0) {
                          lVar31 = lStackX_8 * 8 + 0x20;
                          goto LAB_1805159c5;
                        }
                        break;
                      }
                      pUVar27 = (__this->fields).ImgCharLimit;
                      if (pUVar27 == (UnityEngine_UI_Image_array *)0x0) break;
                      if (*(int *)&pUVar27->max_length <= (int)uVar21) goto LAB_1805159ad;
                      pIVar29 = InfoDB_TypeInfo->static_fields->I;
                      if ((pIVar29 == (InfoDB_o *)0x0) ||
                         (pCVar13 = (pIVar29->fields).Chars, pCVar13 == (CharInfo_array *)0x0))
                      break;
                      if (*(uint *)&pCVar13->max_length <= uVar33) goto LAB_180515cff;
                      lVar14 = *(longlong *)((longlong)pCVar13->m_Items + lVar31 + -0x20);
                      if (lVar14 == 0) break;
                      bVar19 = PassiveInfo__CanBeUsed
                                         (__this_02,*(int32_t *)(lVar14 + 0x58),(MethodInfo *)0x0);
                      if (bVar19) {
                        pUVar27 = (__this->fields).ImgCharLimit;
                        if (pUVar27 == (UnityEngine_UI_Image_array *)0x0) break;
                        if (*(uint *)&pUVar27->max_length <= uVar21) goto LAB_180515cff;
                        pUVar15 = *(UnityEngine_Component_o **)
                                   ((longlong)pUVar27->m_Items + lVar32 + -0x20);
                        if ((pUVar15 == (UnityEngine_Component_o *)0x0) ||
                           (pUVar26 = UnityEngine_Component__get_gameObject
                                                (pUVar15,(MethodInfo *)0x0),
                           pUVar26 == (UnityEngine_GameObject_o *)0x0)) break;
                        UnityEngine_GameObject__SetActive(pUVar26,true,(MethodInfo *)0x0);
                        pUVar27 = (__this->fields).ImgCharLimit;
                        if (pUVar27 == (UnityEngine_UI_Image_array *)0x0) break;
                        if (*(uint *)&pUVar27->max_length <= uVar21) goto LAB_180515cff;
                        __this_03 = *(UnityEngine_UI_Image_o **)
                                     ((longlong)pUVar27->m_Items + lVar32 + -0x20);
                        if (__this_03 == (UnityEngine_UI_Image_o *)0x0) break;
                        UnityEngine_UI_Image__set_sprite
                                  (__this_03,*(UnityEngine_Sprite_o **)(lVar14 + 0x78),
                                   (MethodInfo *)0x0);
                        uVar21 = uVar21 + 1;
                        lStackX_8 = lStackX_8 + 1;
                        lVar32 = lVar32 + 8;
                      }
                      uVar33 = uVar33 + 1;
                      lVar31 = lVar31 + 8;
                      pIVar29 = InfoDB_TypeInfo->static_fields->I;
                    } while (pIVar29 != (InfoDB_o *)0x0);
                  }
                }
                goto LAB_180515cf0;
              }
            }
LAB_180515c30:
            pEVar10 = (__this->fields).ItemInfPanel;
            if (pEVar10 == (EquipmentInfoPanel_o *)0x0) goto LAB_180515cf0;
            EquipmentInfoPanel__InitTgtEvoPanels(pEVar10,(item->fields).TgtInf,(MethodInfo *)0x0);
            if (DAT_183442622 == '\0') {
              FUN_1802b54c0(&EncyclopediaUI_<_RefreshItemDetailsLayout>d__48_TypeInfo);
              DAT_183442622 = '\x01';
            }
            msg = (Il2CppObject *)
                  thunk_FUN_1802f0450(EncyclopediaUI_<_RefreshItemDetailsLayout>d__48_TypeInfo);
            Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
            *(undefined4 *)&msg[1].klass = 0;
            msg[1].monitor = __this;
            thunk_FUN_180331db0(&msg[1].monitor);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
          }
LAB_180515cb4:
          __this_04 = (__this->fields).ScrlDetails;
          if (__this_04 != (UnityEngine_UI_ScrollRect_o *)0x0) {
            UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2
                      (__this_04,1.0,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_180515cf0:
  FUN_1802b5710();
  pcVar18 = (code *)swi(3);
  (*pcVar18)();
  return;
LAB_1805159c5:
  if (*(int *)&pUVar27->max_length <= (int)uVar21) goto LAB_180515c30;
  pUVar27 = (__this->fields).ImgCharLimit;
  if (pUVar27 == (UnityEngine_UI_Image_array *)0x0) goto LAB_180515cf0;
  if (*(uint *)&pUVar27->max_length <= uVar21) goto LAB_180515cff;
  pUVar15 = *(UnityEngine_Component_o **)((longlong)pUVar27->m_Items + lVar31 + -0x20);
  if ((pUVar15 == (UnityEngine_Component_o *)0x0) ||
     (pUVar26 = UnityEngine_Component__get_gameObject(pUVar15,(MethodInfo *)0x0),
     pUVar26 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180515cf0;
  UnityEngine_GameObject__SetActive(pUVar26,false,(MethodInfo *)0x0);
  pUVar27 = (__this->fields).ImgCharLimit;
  uVar21 = uVar21 + 1;
  lVar31 = lVar31 + 8;
  if (pUVar27 == (UnityEngine_UI_Image_array *)0x0) goto LAB_180515cf0;
  goto LAB_1805159c5;
}

/* ==================== EncyclopediaUI :: private IEnumerator<float> _RefreshItemDetailsLayout() { } | RVA 0x516F60 | VA 0x180516F60 | Ghidra 函数: EncyclopediaUI$$_RefreshItemDetailsLayout ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
EncyclopediaUI___RefreshItemDetailsLayout(EncyclopediaUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442622 == '\0') {
    FUN_1802b54c0(&EncyclopediaUI_<_RefreshItemDetailsLayout>d__48_TypeInfo);
    DAT_183442622 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(EncyclopediaUI_<_RefreshItemDetailsLayout>d__48_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== EncyclopediaUI :: public override void OnUnderlayClicked() { } | RVA 0x3A8C40 | VA 0x1803A8C40 | Ghidra 函数: CharStatsUI$$OnCloseClicked__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharStatsUI__OnCloseClicked__ICF9(CharStatsUI_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001803a8c51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._25_Deactivate.methodPtr)
            (__this,(__this->klass->vtable)._25_Deactivate.method);
  return;
}

/* ==================== EncyclopediaUI :: public override bool OnBPressed() { } | RVA 0x3A8C20 | VA 0x1803A8C20 | Ghidra 函数: BasePauseUI$$OnBPressed__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BasePauseUI__OnBPressed__ICF3(BasePauseUI_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._25_Deactivate.methodPtr)
            (__this,(__this->klass->vtable)._25_Deactivate.method);
  return true;
}

/* ==================== EncyclopediaUI :: private void OnStatsClicked() { } | RVA 0x516360 | VA 0x180516360 | Ghidra 函数: EncyclopediaUI$$OnStatsClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaUI__OnStatsClicked(EncyclopediaUI_o *__this,MethodInfo *method)

{
  EncyclopediaUI__SetPage(__this,0,(MethodInfo *)0x0);
  return;
}

/* ==================== EncyclopediaUI :: private void OnBallsClicked() { } | RVA 0x516010 | VA 0x180516010 | Ghidra 函数: EncyclopediaUI$$OnBallsClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaUI__OnBallsClicked(EncyclopediaUI_o *__this,MethodInfo *method)

{
  EncyclopediaUI__SetPage(__this,1,(MethodInfo *)0x0);
  return;
}

/* ==================== EncyclopediaUI :: private void OnPassivesClicked() { } | RVA 0x5161D0 | VA 0x1805161D0 | Ghidra 函数: EncyclopediaUI$$OnPassivesClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaUI__OnPassivesClicked(EncyclopediaUI_o *__this,MethodInfo *method)

{
  EncyclopediaUI__SetPage(__this,2,(MethodInfo *)0x0);
  return;
}

/* ==================== EncyclopediaUI :: private void OnEnemiesClicked() { } | RVA 0x516170 | VA 0x180516170 | Ghidra 函数: EncyclopediaUI$$OnEnemiesClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaUI__OnEnemiesClicked(EncyclopediaUI_o *__this,MethodInfo *method)

{
  EncyclopediaUI__SetPage(__this,3,(MethodInfo *)0x0);
  return;
}

/* ==================== EncyclopediaUI :: public void .ctor() { } | RVA 0x5172F0 | VA 0x1805172F0 | Ghidra 函数: EncyclopediaUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaUI___ctor(EncyclopediaUI_o *__this,MethodInfo *method)

{
  if (DAT_183442623 == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_183442623 = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== EncyclopediaUI :: private static void .cctor() { } | RVA 0x516FD0 | VA 0x180516FD0 | Ghidra 函数: EncyclopediaUI$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaUI___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_String_array *pSVar5;
  uint uVar6;
  
  if (DAT_183442624 == '\0') {
    FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_2643);
    FUN_1802b54c0(&StringLiteral_15437);
    FUN_1802b54c0(&StringLiteral_2649);
    FUN_1802b54c0(&StringLiteral_4254);
    FUN_1802b54c0(&StringLiteral_2625);
    FUN_1802b54c0(&StringLiteral_2661);
    FUN_1802b54c0(&StringLiteral_3722);
    FUN_1802b54c0(&StringLiteral_3241);
    FUN_1802b54c0(&StringLiteral_2667);
    FUN_1802b54c0(&StringLiteral_2673);
    FUN_1802b54c0(&StringLiteral_2655);
    FUN_1802b54c0(&StringLiteral_2679);
    FUN_1802b54c0(&StringLiteral_2637);
    FUN_1802b54c0(&StringLiteral_2631);
    DAT_183442624 = '\x01';
  }
  pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0xb);
  if (pSVar5 == (System_String_array *)0x0) {
LAB_1805172d5:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (*(int *)&pSVar5->max_length != 0) {
    pSVar5->m_Items[0] = StringLiteral_3722;
    thunk_FUN_180331db0(pSVar5->m_Items);
    if (1 < *(uint *)&pSVar5->max_length) {
      pSVar5->m_Items[1] = StringLiteral_2637;
      thunk_FUN_180331db0(pSVar5->m_Items + 1);
      if (2 < *(uint *)&pSVar5->max_length) {
        pSVar5->m_Items[2] = StringLiteral_2649;
        thunk_FUN_180331db0(pSVar5->m_Items + 2);
        if (3 < *(uint *)&pSVar5->max_length) {
          pSVar5->m_Items[3] = StringLiteral_2643;
          thunk_FUN_180331db0(pSVar5->m_Items + 3);
          if (4 < *(uint *)&pSVar5->max_length) {
            pSVar5->m_Items[4] = StringLiteral_2673;
            thunk_FUN_180331db0(pSVar5->m_Items + 4);
            if (5 < *(uint *)&pSVar5->max_length) {
              pSVar5->m_Items[5] = StringLiteral_2679;
              thunk_FUN_180331db0(pSVar5->m_Items + 5);
              if (6 < *(uint *)&pSVar5->max_length) {
                pSVar5->m_Items[6] = StringLiteral_2667;
                thunk_FUN_180331db0(pSVar5->m_Items + 6);
                if (7 < *(uint *)&pSVar5->max_length) {
                  pSVar5->m_Items[7] = StringLiteral_2625;
                  thunk_FUN_180331db0(pSVar5->m_Items + 7);
                  if (8 < *(uint *)&pSVar5->max_length) {
                    pSVar5->m_Items[8] = StringLiteral_2631;
                    thunk_FUN_180331db0(pSVar5->m_Items + 8);
                    if (9 < *(uint *)&pSVar5->max_length) {
                      pSVar5->m_Items[9] = StringLiteral_2655;
                      thunk_FUN_180331db0(pSVar5->m_Items + 9);
                      if (10 < *(uint *)&pSVar5->max_length) {
                        pSVar5->m_Items[10] = StringLiteral_2661;
                        thunk_FUN_180331db0(pSVar5->m_Items + 10);
                        EncyclopediaUI_TypeInfo->static_fields->StatLabels = pSVar5;
                        thunk_FUN_180331db0(&EncyclopediaUI_TypeInfo->static_fields->StatLabels,
                                            pSVar5);
                        pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,3);
                        if (pSVar5 == (System_String_array *)0x0) goto LAB_1805172d5;
                        if (*(int *)&pSVar5->max_length != 0) {
                          pSVar5->m_Items[0] = StringLiteral_3241;
                          thunk_FUN_180331db0(pSVar5->m_Items);
                          if (1 < *(uint *)&pSVar5->max_length) {
                            pSVar5->m_Items[1] = StringLiteral_4254;
                            thunk_FUN_180331db0(pSVar5->m_Items + 1);
                            if (2 < *(uint *)&pSVar5->max_length) {
                              pSVar5->m_Items[2] = StringLiteral_15437;
                              thunk_FUN_180331db0(pSVar5->m_Items + 2);
                              EncyclopediaUI_TypeInfo->static_fields->SetLabels = pSVar5;
                              if (_DAT_183459b48 != 0) {
                                uVar6 = (uint)((ulonglong)
                                               &EncyclopediaUI_TypeInfo->static_fields->SetLabels >>
                                              0xc);
                                puVar1 = (ulonglong *)
                                         ((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
                                do {
                                  uVar3 = *puVar1;
                                  LOCK();
                                  uVar2 = *puVar1;
                                  if (uVar3 == uVar2) {
                                    *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
                                  }
                                  UNLOCK();
                                } while (uVar3 != uVar2);
                              }
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5700();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== EncyclopediaUI.<_RefreshItemDetailsLayout>d__48 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== EncyclopediaUI.<_RefreshItemDetailsLayout>d__48 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== EncyclopediaUI.<_RefreshItemDetailsLayout>d__48 :: private bool MoveNext() { } | RVA 0x519BA0 | VA 0x180519BA0 | Ghidra 函数: EncyclopediaUI.<_RefreshItemDetailsLayout>d__48$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EncyclopediaUI_<_RefreshItemDetailsLayout>d__48__MoveNext
               (EncyclopediaUI___RefreshItemDetailsLayout_d__48_o *__this,MethodInfo *method)

{
  int iVar1;
  EncyclopediaUI_o *pEVar2;
  UnityEngine_UI_VerticalLayoutGroup_o *__this_00;
  code *pcVar3;
  undefined uVar4;
  UnityEngine_RectTransform_o *layoutRoot;
  
  if (DAT_183442625 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&UnityEngine_UI_LayoutRebuilder_TypeInfo);
    DAT_183442625 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (iVar1 == 1) {
    pEVar2 = (__this->fields).__4__this;
    (__this->fields).__1__state = -1;
    if ((pEVar2 == (EncyclopediaUI_o *)0x0) ||
       (__this_00 = (pEVar2->fields).ItemDetailsLayoutGroup,
       __this_00 == (UnityEngine_UI_VerticalLayoutGroup_o *)0x0)) {
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      uVar4 = (*pcVar3)();
      return (bool)uVar4;
    }
    layoutRoot = (UnityEngine_RectTransform_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)__this_00,
                            (MethodInfo_8B6A30 *)
                            Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (*(int *)&(UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(layoutRoot,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== EncyclopediaUI.<_RefreshItemDetailsLayout>d__48 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== EncyclopediaUI.<_RefreshItemDetailsLayout>d__48 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x519C50 | VA 0x180519C50 | Ghidra 函数: EncyclopediaUI.<_RefreshItemDetailsLayout>d__48$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EncyclopediaUI_<_RefreshItemDetailsLayout>d__48__System_Collections_IEnumerator_Reset
               (EncyclopediaUI___RefreshItemDetailsLayout_d__48_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_EncyclopediaUI_<_RefreshItemDetailsLayout>d__48_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== EncyclopediaUI.<_RefreshItemDetailsLayout>d__48 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501
          (UIUtl__ShakeUI_d__4_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  float afStackX_8 [8];
  
  afStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
  return pIVar1;
}
