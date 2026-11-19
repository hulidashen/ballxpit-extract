/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BtnPrompt :: private void Start() { } | RVA 0x501860 | VA 0x180501860 | Ghidra 函数: BtnPrompt$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BtnPrompt__Start(BtnPrompt_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar2;
  System_Action_o *__this_01;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  
  if (DAT_183442590 == '\0') {
    FUN_1802b54c0(&Method_BtnPrompt_OnInputChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442590 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    pDVar3 = (pIVar1->fields).OnInputTypeChanged;
    __this_01 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (__this_01,(Il2CppObject *)__this,(intptr_t)Method_BtnPrompt_OnInputChanged__,
               (MethodInfo *)0x0);
    pDVar3 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar3,(System_Delegate_o *)__this_01,(MethodInfo *)0x0
                       );
    if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pIVar1->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar4 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar4 = pDVar3;
      }
      if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar3,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pIVar1->fields).OnInputTypeChanged = pDVar4;
      pDVar4 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar4 = pDVar3;
      }
      if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar3,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pIVar1->fields).OnInputTypeChanged);
    if (DAT_183442592 == '\0') {
      FUN_1802b54c0(&InputMgr_TypeInfo);
      DAT_183442592 = '\x01';
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 != (InputMgr_o *)0x0) {
      __this_00 = (__this->fields).Wrapper;
      if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
        if ((pIVar1->fields).LastControlType != 2) {
          UnityEngine_GameObject__SetActive(__this_00,true,(MethodInfo *)0x0);
          return;
        }
        UnityEngine_GameObject__SetActive(__this_00,false,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BtnPrompt :: private void OnDestroy() { } | RVA 0x501640 | VA 0x180501640 | Ghidra 函数: BtnPrompt$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BtnPrompt__OnDestroy(BtnPrompt_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  
  if (DAT_183442591 == '\0') {
    FUN_1802b54c0(&Method_BtnPrompt_OnInputChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442591 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 == (InputMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    pDVar4 = (pIVar1->fields).OnInputTypeChanged;
    __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_BtnPrompt_OnInputChanged__,
               (MethodInfo *)0x0);
    pDVar4 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar4,(System_Delegate_o *)__this_00,(MethodInfo *)0x0
                       );
    if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pIVar1->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar5 = pDVar4;
      }
      if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pIVar1->fields).OnInputTypeChanged = pDVar5;
      pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    thunk_FUN_180331db0(&(pIVar1->fields).OnInputTypeChanged);
  }
  return;
}

/* ==================== BtnPrompt :: private void OnInputChanged() { } | RVA 0x5017D0 | VA 0x1805017D0 | Ghidra 函数: BtnPrompt$$OnInputChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BtnPrompt__OnInputChanged(BtnPrompt_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar2;
  
  if (DAT_183442592 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442592 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    __this_00 = (__this->fields).Wrapper;
    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      if ((pIVar1->fields).LastControlType != 2) {
        UnityEngine_GameObject__SetActive(__this_00,true,(MethodInfo *)0x0);
        return;
      }
      UnityEngine_GameObject__SetActive(__this_00,false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BtnPrompt :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
