/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseReturnUI :: private void Awake() { } | RVA 0x4F9230 | VA 0x1804F9230 | Ghidra 函数: BaseReturnUI$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseReturnUI__Awake(BaseReturnUI_o *__this,MethodInfo *method)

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
  
  if (DAT_183442552 == '\0') {
    FUN_1802b54c0(&Method_BaseReturnUI_OnCloseClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442552 = '\x01';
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
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_BaseReturnUI_OnCloseClicked__,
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

/* ==================== BaseReturnUI :: public override void Activate() { } | RVA 0x4F90C0 | VA 0x1804F90C0 | Ghidra 函数: BaseReturnUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseReturnUI__Activate(BaseReturnUI_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  System_Int32_array *pSVar2;
  SlidingPanel_o *pSVar3;
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar4;
  System_String_o *pSVar5;
  UnityEngine_Vector2_o UVar6;
  MetaSaveData_o *pMVar7;
  uint uVar8;
  longlong lVar9;
  float fStackX_8;
  
  if (DAT_183442553 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3518);
    DAT_183442553 = '\x01';
  }
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  pTVar1 = (__this->fields).TxtResources;
  pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar7 != (MetaSaveData_o *)0x0) &&
     (pSVar5 = Cost__ToString((pMVar7->fields).NumIdleResources,StringLiteral_3518,(MethodInfo *)0x0
                             ), pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0)) {
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
              (pTVar1,pSVar5,(pTVar1->klass->vtable)._66_set_text.method);
    uVar8 = 0;
    pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar7 != (MetaSaveData_o *)0x0) {
      lVar9 = 0x20;
      while (pSVar2 = (pMVar7->fields).NumIdleResources, pSVar2 != (System_Int32_array *)0x0) {
        if (*(int *)&pSVar2->max_length <= (int)uVar8) {
          pSVar3 = (__this->fields).super.Panel;
          if ((pSVar3 != (SlidingPanel_o *)0x0) &&
             (__this_00 = (pSVar3->fields).Xfm, __this_00 != (UnityEngine_RectTransform_o *)0x0)) {
            UVar6 = UnityEngine_RectTransform__get_sizeDelta(__this_00,(MethodInfo *)0x0);
            fStackX_8 = UVar6.fields.x;
            UVar6.fields.y = 180.0;
            UVar6.fields.x = fStackX_8;
            UnityEngine_RectTransform__set_sizeDelta(__this_00,UVar6,(MethodInfo *)0x0);
            return;
          }
          break;
        }
        if ((pMVar7 == (MetaSaveData_o *)0x0) ||
           (pSVar2 = (pMVar7->fields).NumIdleResources, pSVar2 == (System_Int32_array *)0x0)) break;
        if (*(uint *)&pSVar2->max_length <= uVar8) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        *(undefined4 *)((longlong)pSVar2->m_Items + lVar9 + -0x20) = 0;
        uVar8 = uVar8 + 1;
        lVar9 = lVar9 + 4;
        pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar7 == (MetaSaveData_o *)0x0) break;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BaseReturnUI :: protected override void MyUpdate() { } | RVA 0x4F9340 | VA 0x1804F9340 | Ghidra 函数: BaseReturnUI$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseReturnUI__MyUpdate(BaseReturnUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  OverlayUI__MyUpdate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  bVar2 = OverlayUI__IsActiveOverlay((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if (bVar2) {
    bVar2 = UnityEngine_Input__GetKeyDown__ICF2(0x20,(MethodInfo *)0x0);
    if (bVar2) {
      if (DAT_183442554 == '\0') {
        FUN_1802b54c0(&BaseMgr_TypeInfo);
        DAT_183442554 = '\x01';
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
  }
  return;
}

/* ==================== BaseReturnUI :: private void OnCloseClicked() { } | RVA 0x4F9410 | VA 0x1804F9410 | Ghidra 函数: BaseReturnUI$$OnCloseClicked__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseReturnUI__OnCloseClicked__ICF2(BaseReturnUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442554 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_183442554 = '\x01';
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

/* ==================== BaseReturnUI :: public override void OnExitComplete() { } | RVA 0x4F9460 | VA 0x1804F9460 | Ghidra 函数: BaseReturnUI$$OnExitComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseReturnUI__OnExitComplete(BaseReturnUI_o *__this,MethodInfo *method)

{
  OverlayUI__OnExitComplete((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseReturnUI :: public override bool OnBPressed() { } | RVA 0x4F93C0 | VA 0x1804F93C0 | Ghidra 函数: BaseReturnUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseReturnUI__OnBPressed(BaseReturnUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *__this_00;
  code *pcVar1;
  undefined uVar2;
  
  if (DAT_183442554 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_183442554 = '\x01';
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

/* ==================== BaseReturnUI :: public void .ctor() { } | RVA 0x4F9470 | VA 0x1804F9470 | Ghidra 函数: BaseReturnUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseReturnUI___ctor(BaseReturnUI_o *__this,MethodInfo *method)

{
  if (DAT_183442555 == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_183442555 = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
