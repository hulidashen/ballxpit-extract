/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== InputDependentGroup :: private void Start() { } | RVA 0x5369A0 | VA 0x1805369A0 | Ghidra 函数: InputDependentGroup$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputDependentGroup__Start(InputDependentGroup_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  
  if (DAT_18344270a == '\0') {
    FUN_1802b54c0(&Method_InputDependentGroup_OnInputTypeChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_18344270a = '\x01';
  }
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
  pDVar3 = (pIVar1->fields).OnInputTypeChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,
             (intptr_t)Method_InputDependentGroup_OnInputTypeChanged__,(MethodInfo *)0x0);
  pDVar3 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar3,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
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
  InputDependentGroup__OnInputTypeChanged(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== InputDependentGroup :: private void OnDestroy() { } | RVA 0x536670 | VA 0x180536670 | Ghidra 函数: InputDependentGroup$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputDependentGroup__OnDestroy(InputDependentGroup_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  
  if (DAT_18344270b == '\0') {
    FUN_1802b54c0(&Method_InputDependentGroup_OnInputTypeChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344270b = '\x01';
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
              (__this_00,(Il2CppObject *)__this,
               (intptr_t)Method_InputDependentGroup_OnInputTypeChanged__,(MethodInfo *)0x0);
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

/* ==================== InputDependentGroup :: private void OnInputTypeChanged() { } | RVA 0x536800 | VA 0x180536800 | Ghidra 函数: InputDependentGroup$$OnInputTypeChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputDependentGroup__OnInputTypeChanged(InputDependentGroup_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_GameObject_o *__this_00;
  InputMgr_o *pIVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_array *pUVar5;
  uint uVar6;
  longlong lVar7;
  
  if (DAT_18344270c == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344270c = '\x01';
  }
  pUVar5 = (__this->fields).Wrappers;
  uVar6 = 0;
  if (pUVar5 != (UnityEngine_GameObject_array *)0x0) {
    lVar7 = 0x20;
    do {
      if (*(int *)&pUVar5->max_length <= (int)uVar6) {
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(InputMgr_TypeInfo);
        }
        pIVar2 = InputMgr_TypeInfo->static_fields->I;
        if ((pIVar2 == (InputMgr_o *)0x0) ||
           (pUVar5 = (__this->fields).Wrappers, pUVar5 == (UnityEngine_GameObject_array *)0x0))
        break;
        uVar6 = (pIVar2->fields).LastControlType;
        if ((int)uVar6 < (int)*(uint *)&pUVar5->max_length) {
          if (*(uint *)&pUVar5->max_length <= uVar6) goto LAB_180536989;
          pUVar1 = (UnityEngine_Object_o *)pUVar5->m_Items[(int)uVar6];
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = UnityEngine_Object__op_Inequality
                            (pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
          if (bVar4) {
            pUVar5 = (__this->fields).Wrappers;
            if (pUVar5 == (UnityEngine_GameObject_array *)0x0) break;
            if (*(uint *)&pUVar5->max_length <= uVar6) goto LAB_180536989;
            if (pUVar5->m_Items[(int)uVar6] == (UnityEngine_GameObject_o *)0x0) break;
            UnityEngine_GameObject__SetActive(pUVar5->m_Items[(int)uVar6],true,(MethodInfo *)0x0);
          }
        }
        return;
      }
      pUVar5 = (__this->fields).Wrappers;
      if (pUVar5 == (UnityEngine_GameObject_array *)0x0) break;
      if (*(uint *)&pUVar5->max_length <= uVar6) {
LAB_180536989:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      pUVar1 = *(UnityEngine_Object_o **)((longlong)pUVar5->m_Items + lVar7 + -0x20);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality
                        (pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar4) {
        pUVar5 = (__this->fields).Wrappers;
        if (pUVar5 == (UnityEngine_GameObject_array *)0x0) break;
        if (*(uint *)&pUVar5->max_length <= uVar6) goto LAB_180536989;
        __this_00 = *(UnityEngine_GameObject_o **)((longlong)pUVar5->m_Items + lVar7 + -0x20);
        if (__this_00 == (UnityEngine_GameObject_o *)0x0) break;
        UnityEngine_GameObject__SetActive(__this_00,false,(MethodInfo *)0x0);
      }
      pUVar5 = (__this->fields).Wrappers;
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 8;
    } while (pUVar5 != (UnityEngine_GameObject_array *)0x0);
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== InputDependentGroup :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
