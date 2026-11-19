/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetNameUI :: private void Awake() { } | RVA 0x572750 | VA 0x180572750 | Ghidra 函数: PetNameUI$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetNameUI__Awake(PetNameUI_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  TMPro_TMP_InputField_o *pTVar2;
  UnityEngine_Events_UnityEvent_T0__o *pUVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  System_IOAsyncCallback_o *pSVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  
  if (DAT_18344283d == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_PetNameUI_OnConfirmClicked__);
    FUN_1802b54c0(&Method_PetNameUI_OnInputChanged__);
    FUN_1802b54c0(&Method_PetNameUI_OnSubmitted__);
    FUN_1802b54c0(&UnityEngine_Events_UnityAction<string>_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Events_UnityEvent<string>_AddListener__);
    DAT_18344283d = '\x01';
  }
  pCVar1 = (__this->fields).BtnConfirm;
  if (pCVar1 != (CoolButton_o *)0x0) {
    pDVar5 = (pCVar1->fields).OnClicked;
    __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_PetNameUI_OnConfirmClicked__,
               (MethodInfo *)0x0);
    pDVar5 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,(MethodInfo *)0x0
                       );
    if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar5;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      (pCVar1->fields).OnClicked = pDVar7;
      pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar5;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar1->fields).OnClicked);
    pTVar2 = (__this->fields).InputName;
    if (pTVar2 != (TMPro_TMP_InputField_o *)0x0) {
      pUVar3 = (UnityEngine_Events_UnityEvent_T0__o *)(pTVar2->fields).m_OnValueChanged;
      pSVar6 = (System_IOAsyncCallback_o *)
               thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<string>_TypeInfo);
      System_IOAsyncCallback___ctor__ICF7
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_PetNameUI_OnInputChanged__,
                 (MethodInfo *)0x0);
      if (pUVar3 != (UnityEngine_Events_UnityEvent_T0__o *)0x0) {
        UnityEngine_Events_UnityEvent<object>__AddListener
                  (pUVar3,(UnityEngine_Events_UnityAction_T0__o *)pSVar6,
                   (MethodInfo_D036B0 *)Method_UnityEngine_Events_UnityEvent<string>_AddListener__);
        pTVar2 = (__this->fields).InputName;
        if (pTVar2 != (TMPro_TMP_InputField_o *)0x0) {
          pUVar3 = (UnityEngine_Events_UnityEvent_T0__o *)(pTVar2->fields).m_OnSubmit;
          pSVar6 = (System_IOAsyncCallback_o *)
                   thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<string>_TypeInfo);
          System_IOAsyncCallback___ctor__ICF7
                    (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_PetNameUI_OnSubmitted__,
                     (MethodInfo *)0x0);
          if (pUVar3 != (UnityEngine_Events_UnityEvent_T0__o *)0x0) {
            UnityEngine_Events_UnityEvent<object>__AddListener
                      (pUVar3,(UnityEngine_Events_UnityAction_T0__o *)pSVar6,
                       (MethodInfo_D036B0 *)
                       Method_UnityEngine_Events_UnityEvent<string>_AddListener__);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== PetNameUI :: public void Activate(PetInst tgt) { } | RVA 0x5726E0 | VA 0x1805726E0 | Ghidra 函数: PetNameUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetNameUI__Activate(PetNameUI_o *__this,PetInst_o *tgt,MethodInfo *method)

{
  PetDisplayItem_o *pPVar1;
  code *pcVar2;
  
  (__this->fields)._tgtPet = tgt;
  thunk_FUN_180331db0(&(__this->fields)._tgtPet);
  pPVar1 = (__this->fields).DispItem;
  if (pPVar1 != (PetDisplayItem_o *)0x0) {
    (pPVar1->fields)._tgtPet = tgt;
    thunk_FUN_180331db0(&(pPVar1->fields)._tgtPet,tgt);
                    /* WARNING: Could not recover jumptable at 0x00018057273d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._24_Activate.methodPtr)
              (__this,(__this->klass->vtable)._24_Activate.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PetNameUI :: private void OnInputChanged(string n) { } | RVA 0x572A10 | VA 0x180572A10 | Ghidra 函数: PetNameUI$$OnInputChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetNameUI__OnInputChanged(PetNameUI_o *__this,System_String_o *n,MethodInfo *method)

{
  CoolButton_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  __this_00 = (__this->fields).BtnConfirm;
  bVar2 = System_String__IsNullOrWhiteSpace(n,(MethodInfo *)0x0);
  if (__this_00 != (CoolButton_o *)0x0) {
    CoolButton__SetInteractable(__this_00,!bVar2,false,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PetNameUI :: private void OnSubmitted(string n) { } | RVA 0x572A50 | VA 0x180572A50 | Ghidra 函数: PetNameUI$$OnSubmitted ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetNameUI__OnSubmitted(PetNameUI_o *__this,System_String_o *n,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  TMPro_TMP_InputField_o *pTVar2;
  PetInst_o *pPVar3;
  HatcheryUI_o *pHVar4;
  PetDisplayItem_o *pPVar5;
  SaveMgr_o *__this_00;
  code *pcVar6;
  char cVar7;
  
  pCVar1 = (__this->fields).BtnConfirm;
  if (pCVar1 != (CoolButton_o *)0x0) {
    cVar7 = (*(pCVar1->klass->vtable)._19_IsInteractable.methodPtr)
                      (pCVar1,(pCVar1->klass->vtable)._19_IsInteractable.method);
    if (cVar7 == '\0') {
      return;
    }
    if (DAT_18344283e == '\0') {
      FUN_1802b54c0(&HatcheryUI_TypeInfo);
      FUN_1802b54c0(&SaveMgr_TypeInfo);
      DAT_18344283e = '\x01';
    }
    pTVar2 = (__this->fields).InputName;
    if (pTVar2 != (TMPro_TMP_InputField_o *)0x0) {
      pPVar3 = (__this->fields)._tgtPet;
      if (pPVar3 != (PetInst_o *)0x0) {
        (pPVar3->fields).Name = (pTVar2->fields).m_Text;
        thunk_FUN_180331db0(&(pPVar3->fields).Name);
        pHVar4 = HatcheryUI_TypeInfo->static_fields->I;
        if ((pHVar4 != (HatcheryUI_o *)0x0) &&
           (pPVar5 = (pHVar4->fields).HatchedDisplay, pPVar5 != (PetDisplayItem_o *)0x0)) {
          (pPVar5->fields)._tgtPet = (__this->fields)._tgtPet;
          thunk_FUN_180331db0(&(pPVar5->fields)._tgtPet);
          __this_00 = SaveMgr_TypeInfo->static_fields->I;
          if (__this_00 != (SaveMgr_o *)0x0) {
            SaveMgr__MarkMetaDirty(__this_00,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000180572b4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(__this->klass->vtable)._25_Deactivate.methodPtr)
                      (__this,(__this->klass->vtable)._25_Deactivate.method);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== PetNameUI :: private void OnConfirmClicked() { } | RVA 0x572930 | VA 0x180572930 | Ghidra 函数: PetNameUI$$OnConfirmClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetNameUI__OnConfirmClicked(PetNameUI_o *__this,MethodInfo *method)

{
  TMPro_TMP_InputField_o *pTVar1;
  PetInst_o *pPVar2;
  HatcheryUI_o *pHVar3;
  PetDisplayItem_o *pPVar4;
  SaveMgr_o *__this_00;
  code *pcVar5;
  
  if (DAT_18344283e == '\0') {
    FUN_1802b54c0(&HatcheryUI_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_18344283e = '\x01';
  }
  pTVar1 = (__this->fields).InputName;
  if (pTVar1 != (TMPro_TMP_InputField_o *)0x0) {
    pPVar2 = (__this->fields)._tgtPet;
    if (pPVar2 != (PetInst_o *)0x0) {
      (pPVar2->fields).Name = (pTVar1->fields).m_Text;
      thunk_FUN_180331db0(&(pPVar2->fields).Name);
      pHVar3 = HatcheryUI_TypeInfo->static_fields->I;
      if ((pHVar3 != (HatcheryUI_o *)0x0) &&
         (pPVar4 = (pHVar3->fields).HatchedDisplay, pPVar4 != (PetDisplayItem_o *)0x0)) {
        (pPVar4->fields)._tgtPet = (__this->fields)._tgtPet;
        thunk_FUN_180331db0(&(pPVar4->fields)._tgtPet);
        __this_00 = SaveMgr_TypeInfo->static_fields->I;
        if (__this_00 != (SaveMgr_o *)0x0) {
          SaveMgr__MarkMetaDirty(__this_00,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001805729fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(__this->klass->vtable)._25_Deactivate.methodPtr)
                    (__this,(__this->klass->vtable)._25_Deactivate.method);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== PetNameUI :: public void .ctor() { } | RVA 0x572B60 | VA 0x180572B60 | Ghidra 函数: PetNameUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetNameUI___ctor(PetNameUI_o *__this,MethodInfo *method)

{
  if (DAT_18344283f == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_18344283f = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
