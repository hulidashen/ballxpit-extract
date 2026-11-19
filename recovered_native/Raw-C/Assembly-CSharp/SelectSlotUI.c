/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SelectSlotUI :: private void Awake() { } | RVA 0x48EBC0 | VA 0x18048EBC0 | Ghidra 函数: SelectSlotUI$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectSlotUI__Awake(SelectSlotUI_o *__this,MethodInfo *method)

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
  
  if (DAT_18344222b == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_SelectSlotUI_OnCloseClicked__);
    DAT_18344222b = '\x01';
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
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_SelectSlotUI_OnCloseClicked__,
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

/* ==================== SelectSlotUI :: public override void Activate() { } | RVA 0x48EBA0 | VA 0x18048EBA0 | Ghidra 函数: SelectSlotUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectSlotUI__Activate(SelectSlotUI_o *__this,MethodInfo *method)

{
  SelectSlotUI__RefreshList(__this,(MethodInfo *)0x0);
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== SelectSlotUI :: public void RefreshList() { } | RVA 0x48EDA0 | VA 0x18048EDA0 | Ghidra 函数: SelectSlotUI$$RefreshList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectSlotUI__RefreshList(SelectSlotUI_o *__this,MethodInfo *method)

{
  SerializedObjectPool_T__o *pSVar1;
  SaveMgr_o *pSVar2;
  void *pvVar3;
  Il2CppClass *pIVar4;
  code *pcVar5;
  bool bVar6;
  int32_t iVar7;
  SelectSlotItem_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  SerializedObjectPool_SelectSlotItem__o *pSVar8;
  Il2CppObject *pIVar9;
  Il2CppObject *pIVar10;
  CoolSelectable_o *pCVar11;
  int iVar12;
  
  if (DAT_18344222c == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<SelectSlotItem>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<SelectSlotItem>_Get__);
    FUN_1802b54c0(&Method_SerializedObjectPool<SelectSlotItem>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<SelectSlotItem>_get_Item__);
    DAT_18344222c = '\x01';
  }
  pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).ItemPool;
  if (pSVar1 == (SerializedObjectPool_T__o *)0x0) goto LAB_18048f095;
  SerializedObjectPool<object>__DisableAll
            (pSVar1,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<SelectSlotItem>_DisableAll__);
  pSVar2 = SaveMgr_TypeInfo->static_fields->I;
  if (pSVar2 == (SaveMgr_o *)0x0) goto LAB_18048f095;
  iVar7 = SaveMgr__GetMaxSlot(pSVar2,(MethodInfo *)0x0);
  iVar12 = iVar7 + 1;
  iVar7 = 1;
  if (iVar12 < 10) {
    if (0 < iVar12) goto LAB_18048ee60;
  }
  else {
    iVar12 = 9;
LAB_18048ee60:
    do {
      pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).ItemPool;
      if ((pSVar1 == (SerializedObjectPool_T__o *)0x0) ||
         (__this_00 = (SelectSlotItem_o *)
                      SerializedObjectPool<object>__Get
                                (pSVar1,(UnityEngine_Transform_o *)(__this->fields).WrapperList,
                                 (MethodInfo_BEB120 *)
                                 Method_SerializedObjectPool<SelectSlotItem>_Get__),
         __this_00 == (SelectSlotItem_o *)0x0)) goto LAB_18048f095;
      SelectSlotItem__FillData(__this_00,iVar7,(MethodInfo *)0x0);
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_18048f095;
      UnityEngine_Transform__SetAsLastSibling(__this_01,(MethodInfo *)0x0);
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar12);
  }
  pSVar8 = (__this->fields).ItemPool;
  if (pSVar8 != (SerializedObjectPool_SelectSlotItem__o *)0x0) {
    iVar7 = FastPool<object>__get_Count__ICF9
                      ((FastPool_T__o *)pSVar8,
                       (MethodInfo_AEC120 *)Method_SerializedObjectPool<SelectSlotItem>_get_Count__)
    ;
    if (iVar7 < 2) {
LAB_18048efe8:
      pSVar2 = SaveMgr_TypeInfo->static_fields->I;
      if (pSVar2 != (SaveMgr_o *)0x0) {
        bVar6 = SaveMgr__HasMetaInSlot(pSVar2,1,(MethodInfo *)0x0);
        pSVar8 = (__this->fields).ItemPool;
        if (pSVar8 != (SerializedObjectPool_SelectSlotItem__o *)0x0) {
          if (bVar6) {
            pIVar9 = FastPool<object>__get_Item__ICF3
                               ((FastPool_T__o *)pSVar8,0,
                                (MethodInfo_AEC140 *)
                                Method_SerializedObjectPool<SelectSlotItem>_get_Item__);
            if (pIVar9 == (Il2CppObject *)0x0) goto LAB_18048f095;
            pCVar11 = (CoolSelectable_o *)pIVar9[7].monitor;
          }
          else {
            pIVar9 = FastPool<object>__get_Item__ICF3
                               ((FastPool_T__o *)pSVar8,0,
                                (MethodInfo_AEC140 *)
                                Method_SerializedObjectPool<SelectSlotItem>_get_Item__);
            if (pIVar9 == (Il2CppObject *)0x0) goto LAB_18048f095;
            pCVar11 = (CoolSelectable_o *)pIVar9[3].monitor;
          }
          (__this->fields).super.DefaultFocus = pCVar11;
          thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
          pCVar11 = (__this->fields).super.DefaultFocus;
          if (pCVar11 != (CoolSelectable_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018048f092. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pCVar11->klass->vtable)._15_Select.methodPtr)
                      (pCVar11,4,(pCVar11->klass->vtable)._15_Select.method);
            return;
          }
        }
      }
    }
    else {
      pSVar8 = (__this->fields).ItemPool;
      iVar12 = 1;
      if (pSVar8 != (SerializedObjectPool_SelectSlotItem__o *)0x0) {
        while( true ) {
          iVar7 = FastPool<object>__get_Count__ICF9
                            ((FastPool_T__o *)pSVar8,
                             (MethodInfo_AEC120 *)
                             Method_SerializedObjectPool<SelectSlotItem>_get_Count__);
          if (iVar7 <= iVar12) goto LAB_18048efe8;
          pSVar8 = (__this->fields).ItemPool;
          if (pSVar8 == (SerializedObjectPool_SelectSlotItem__o *)0x0) break;
          pIVar9 = FastPool<object>__get_Item__ICF3
                             ((FastPool_T__o *)pSVar8,iVar12,
                              (MethodInfo_AEC140 *)
                              Method_SerializedObjectPool<SelectSlotItem>_get_Item__);
          pSVar8 = (__this->fields).ItemPool;
          if ((((pSVar8 == (SerializedObjectPool_SelectSlotItem__o *)0x0) ||
               (pIVar10 = FastPool<object>__get_Item__ICF3
                                    ((FastPool_T__o *)pSVar8,iVar12 + -1,
                                     (MethodInfo_AEC140 *)
                                     Method_SerializedObjectPool<SelectSlotItem>_get_Item__),
               pIVar9 == (Il2CppObject *)0x0)) ||
              (pvVar3 = pIVar9[3].monitor, pvVar3 == (void *)0x0)) ||
             (pIVar10 == (Il2CppObject *)0x0)) break;
          *(void **)((longlong)pvVar3 + 0x78) = pIVar10[7].monitor;
          thunk_FUN_180331db0((longlong)pvVar3 + 0x78);
          pvVar3 = pIVar10[7].monitor;
          if (pvVar3 == (void *)0x0) break;
          *(void **)((longlong)pvVar3 + 0x80) = pIVar9[3].monitor;
          thunk_FUN_180331db0((longlong)pvVar3 + 0x80);
          pIVar4 = pIVar10[8].klass;
          if (pIVar4 == (Il2CppClass *)0x0) break;
          (pIVar4->_1).fields = pIVar9[3].monitor;
          thunk_FUN_180331db0(&(pIVar4->_1).fields);
          pSVar8 = (__this->fields).ItemPool;
          iVar12 = iVar12 + 1;
          if (pSVar8 == (SerializedObjectPool_SelectSlotItem__o *)0x0) break;
        }
      }
    }
  }
LAB_18048f095:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== SelectSlotUI :: public override void OnUnderlayClicked() { } | RVA 0x48ED90 | VA 0x18048ED90 | Ghidra 函数: SelectSlotUI$$OnUnderlayClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectSlotUI__OnUnderlayClicked(SelectSlotUI_o *__this,MethodInfo *method)

{
  SelectSlotUI__OnCloseClicked(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== SelectSlotUI :: public override bool OnBPressed() { } | RVA 0x48ECD0 | VA 0x18048ECD0 | Ghidra 函数: SelectSlotUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SelectSlotUI__OnBPressed(SelectSlotUI_o *__this,MethodInfo *method)

{
  SelectSlotUI__OnCloseClicked(__this,(MethodInfo *)0x0);
  return true;
}

/* ==================== SelectSlotUI :: private void OnCloseClicked() { } | RVA 0x48ECF0 | VA 0x18048ECF0 | Ghidra 函数: SelectSlotUI$$OnCloseClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectSlotUI__OnCloseClicked(SelectSlotUI_o *__this,MethodInfo *method)

{
  MainMenuUI_o *pMVar1;
  MainMenuBtn_array *pMVar2;
  CoolButton_o *pCVar3;
  code *pcVar4;
  
  if (DAT_18344222d == '\0') {
    FUN_1802b54c0(&MainMenuUI_TypeInfo);
    DAT_18344222d = '\x01';
  }
  (*(__this->klass->vtable)._25_Deactivate.methodPtr)
            (__this,(__this->klass->vtable)._25_Deactivate.method);
  pMVar1 = MainMenuUI_TypeInfo->static_fields->I;
  if ((pMVar1 != (MainMenuUI_o *)0x0) &&
     (pMVar2 = (pMVar1->fields).Btns, pMVar2 != (MainMenuBtn_array *)0x0)) {
    if (*(uint *)&pMVar2->max_length < 2) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if ((pMVar2->m_Items[1] != (MainMenuBtn_o *)0x0) &&
       (pCVar3 = (pMVar2->m_Items[1]->fields).Btn, pCVar3 != (CoolButton_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00018048ed7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pCVar3->klass->vtable)._15_Select.methodPtr)
                (pCVar3,4,(pCVar3->klass->vtable)._15_Select.method);
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== SelectSlotUI :: public void ScrollToItem(SelectSlotItem item) { } | RVA 0x48F0A0 | VA 0x18048F0A0 | Ghidra 函数: SelectSlotUI$$ScrollToItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectSlotUI__ScrollToItem(SelectSlotUI_o *__this,SelectSlotItem_o *item,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *scrl;
  UnityEngine_RectTransform_o *selXfm;
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  UnityEngine_Vector2_o tgtPos;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_18344222e == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_18344222e = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curScrl.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  scrl = (__this->fields).Scrl;
  if (item != (SelectSlotItem_o *)0x0) {
    selXfm = (item->fields).Xfm;
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    tgtPos = UIUtl__GetScrollToRectPos(scrl,selXfm,0.0,0.0,(MethodInfo *)0x0);
    coroutine = UIUtl___ScrollToPos((__this->fields).Scrl,tgtPos,0.2,(MethodInfo *)0x0);
    MVar2 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this->fields)._curScrl.fields._id = (int32_t)MVar2.fields._id;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== SelectSlotUI :: public void .ctor() { } | RVA 0x48F190 | VA 0x18048F190 | Ghidra 函数: SelectSlotUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectSlotUI___ctor(SelectSlotUI_o *__this,MethodInfo *method)

{
  if (DAT_18344222f == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_18344222f = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
