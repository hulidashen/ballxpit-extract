/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CoolButtonGroup :: private void Awake() { } | RVA 0x3A9770 | VA 0x1803A9770 | Ghidra 函数: CoolButtonGroup$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButtonGroup__Awake(CoolButtonGroup_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_EventHandler_o *__this_00;
  DelegateUtl_CoolButtonChangedEvent_o *pDVar5;
  DelegateUtl_CoolButtonChangedEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_183441d57 == '\0') {
    FUN_1802b54c0(&DelegateUtl_CoolButtonChangedEvent_TypeInfo);
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    FUN_1802b54c0(&Method_CoolButtonGroup_OnSelectedBtnChanged__);
    DAT_183441d57 = '\x01';
  }
  if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(CoolButtonEventMgr_TypeInfo);
  }
  pDVar5 = CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged;
  __this_00 = (System_EventHandler_o *)
              thunk_FUN_1802f0450(DelegateUtl_CoolButtonChangedEvent_TypeInfo);
  System_EventHandler___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)Method_CoolButtonGroup_OnSelectedBtnChanged__,(MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_CoolButtonChangedEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_CoolButtonChangedEvent_o *)0x0) {
    CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged =
         (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
  }
  else {
    pDVar6 = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_CoolButtonChangedEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged = pDVar6;
    pDVar6 = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_CoolButtonChangedEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged >> 0xc
                  );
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

/* ==================== CoolButtonGroup :: private void OnDestroy() { } | RVA 0x3A98B0 | VA 0x1803A98B0 | Ghidra 函数: CoolButtonGroup$$OnDestroy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButtonGroup__OnDestroy(CoolButtonGroup_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_EventHandler_o *__this_00;
  DelegateUtl_CoolButtonChangedEvent_o *pDVar5;
  DelegateUtl_CoolButtonChangedEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_183441d58 == '\0') {
    FUN_1802b54c0(&DelegateUtl_CoolButtonChangedEvent_TypeInfo);
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    FUN_1802b54c0(&Method_CoolButtonGroup_OnSelectedBtnChanged__);
    DAT_183441d58 = '\x01';
  }
  if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(CoolButtonEventMgr_TypeInfo);
  }
  pDVar5 = CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged;
  __this_00 = (System_EventHandler_o *)
              thunk_FUN_1802f0450(DelegateUtl_CoolButtonChangedEvent_TypeInfo);
  System_EventHandler___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)Method_CoolButtonGroup_OnSelectedBtnChanged__,(MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_CoolButtonChangedEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_CoolButtonChangedEvent_o *)0x0) {
    CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged =
         (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
  }
  else {
    pDVar6 = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_CoolButtonChangedEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged = pDVar6;
    pDVar6 = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_CoolButtonChangedEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged >> 0xc
                  );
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

/* ==================== CoolButtonGroup :: private void OnSelectedBtnChanged(CoolButton prevBtn, CoolButton newBtn) { } | RVA 0x3A99F0 | VA 0x1803A99F0 | Ghidra 函数: CoolButtonGroup$$OnSelectedBtnChanged ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButtonGroup__OnSelectedBtnChanged
               (CoolButtonGroup_o *__this,CoolButton_o *prevBtn,CoolButton_o *newBtn,
               MethodInfo *method)

{
  DelegateUtl_CoolButtonChangedEvent_o *pDVar1;
  bool bVar2;
  bool bVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  code *pcVar6;
  DelegateUtl_CoolButtonEvent_o *pDVar7;
  intptr_t iVar8;
  
  if (DAT_183441d59 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d59 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)prevBtn,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if (prevBtn == (CoolButton_o *)0x0) goto LAB_1803a9bb1;
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)prevBtn,(MethodInfo *)0x0);
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a9bb1;
    bVar2 = UnityEngine_Transform__IsChildOf(pUVar4,pUVar5,(MethodInfo *)0x0);
  }
  else {
    bVar2 = false;
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)newBtn,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
LAB_1803a9af2:
    if ((bVar3 & (bVar2 ^ 1U)) == 0) {
      if ((bVar2 == false) || (bVar3 != false)) {
        if ((bVar3 & bVar2) == 0) {
          return;
        }
        (__this->fields).CurSelection = newBtn;
        thunk_FUN_180331db0(&(__this->fields).CurSelection,newBtn);
        if ((__this->fields).OnGroupNav == (DelegateUtl_CoolButtonChangedEvent_o *)0x0) {
          return;
        }
        pDVar1 = (__this->fields).OnGroupNav;
        (*(code *)(pDVar1->fields).super.super.invoke_impl)
                  ((pDVar1->fields).super.super.method_code,prevBtn,newBtn,
                   (pDVar1->fields).super.super.method);
        return;
      }
      (__this->fields).CurSelection = (CoolButton_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields).CurSelection,0);
      if ((__this->fields).OnGroupExited == (DelegateUtl_CoolButtonEvent_o *)0x0) {
        return;
      }
      pDVar7 = (__this->fields).OnGroupExited;
      pcVar6 = (code *)(pDVar7->fields).super.super.invoke_impl;
      iVar8 = (pDVar7->fields).super.super.method;
    }
    else {
      (__this->fields).CurSelection = newBtn;
      thunk_FUN_180331db0(&(__this->fields).CurSelection,newBtn);
      if ((__this->fields).OnGroupEntered == (DelegateUtl_CoolButtonEvent_o *)0x0) {
        return;
      }
      pDVar7 = (__this->fields).OnGroupEntered;
      pcVar6 = (code *)(pDVar7->fields).super.super.invoke_impl;
      iVar8 = (pDVar7->fields).super.super.method;
      prevBtn = newBtn;
    }
    (*pcVar6)((pDVar7->fields).super.super.method_code,prevBtn,iVar8);
    return;
  }
  if (newBtn != (CoolButton_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)newBtn,(MethodInfo *)0x0);
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      bVar3 = UnityEngine_Transform__IsChildOf(pUVar4,pUVar5,(MethodInfo *)0x0);
      goto LAB_1803a9af2;
    }
  }
LAB_1803a9bb1:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== CoolButtonGroup :: public void RefreshSelection() { } | RVA 0x3A9BC0 | VA 0x1803A9BC0 | Ghidra 函数: CoolButtonGroup$$RefreshSelection ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButtonGroup__RefreshSelection(CoolButtonGroup_o *__this,MethodInfo *method)

{
  CoolButton_o *x;
  DelegateUtl_CoolButtonEvent_o *pDVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183441d5a == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d5a = '\x01';
  }
  x = (__this->fields).CurSelection;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pDVar1 = (__this->fields).OnGroupEntered;
    if (pDVar1 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(__this->fields).CurSelection,
               (pDVar1->fields).super.super.method);
  }
  return;
}

/* ==================== CoolButtonGroup :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
