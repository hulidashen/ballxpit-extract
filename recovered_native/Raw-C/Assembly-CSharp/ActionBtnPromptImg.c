/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ActionBtnPromptImg :: private void Reset() { } | RVA 0x4DDB50 | VA 0x1804DDB50 | Ghidra 函数: ActionBtnPromptImg$$Reset ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActionBtnPromptImg__Reset(ActionBtnPromptImg_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_UI_Image_o *pUVar4;
  uint uVar5;
  
  if (DAT_1834424e9 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Image>__);
    DAT_1834424e9 = '\x01';
  }
  pUVar4 = (UnityEngine_UI_Image_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Image>__);
  (__this->fields).TgtImg = pUVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&(__this->fields).TgtImg >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== ActionBtnPromptImg :: private void Start() { } | RVA 0x4DDBA0 | VA 0x1804DDBA0 | Ghidra 函数: ActionBtnPromptImg$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActionBtnPromptImg__Start(ActionBtnPromptImg_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  System_Action_o *pSVar3;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  
  if (DAT_1834424ea == '\0') {
    FUN_1802b54c0(&Method_ActionBtnPromptImg_OnInputChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_1834424ea = '\x01';
  }
  (__this->fields)._inited = true;
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    pDVar5 = (pIVar1->fields).OnInputTypeChanged;
    pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar3,(Il2CppObject *)__this,(intptr_t)Method_ActionBtnPromptImg_OnInputChanged__,
               (MethodInfo *)0x0);
    pDVar4 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,(MethodInfo *)0x0);
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar5 = pDVar7;
    if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pIVar1->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
      (pIVar1->fields).OnInputTypeChanged = pDVar6;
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
    thunk_FUN_180331db0(&(pIVar1->fields).OnInputTypeChanged,pDVar5);
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 != (InputMgr_o *)0x0) {
      pDVar5 = (pIVar1->fields).OnBtnRemapped;
      pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar3,(Il2CppObject *)__this,(intptr_t)Method_ActionBtnPromptImg_OnInputChanged__,
                 (MethodInfo *)0x0);
      pDVar5 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,(MethodInfo *)0x0)
      ;
      if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pIVar1->fields).OnBtnRemapped = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar4 = pDVar7;
        if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar4 = pDVar5;
        }
        if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar5);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        (pIVar1->fields).OnBtnRemapped = pDVar4;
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
      thunk_FUN_180331db0(&(pIVar1->fields).OnBtnRemapped);
      ActionBtnPromptImg__OnInputChanged(__this,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== ActionBtnPromptImg :: private void OnDestroy() { } | RVA 0x4DD760 | VA 0x1804DD760 | Ghidra 函数: ActionBtnPromptImg$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActionBtnPromptImg__OnDestroy(ActionBtnPromptImg_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *pSVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  
  if (DAT_1834424eb == '\0') {
    FUN_1802b54c0(&Method_ActionBtnPromptImg_OnInputChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834424eb = '\x01';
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
  if (!bVar3) {
    return;
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    pDVar6 = (pIVar1->fields).OnInputTypeChanged;
    pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_ActionBtnPromptImg_OnInputChanged__,
               (MethodInfo *)0x0);
    pDVar5 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0);
    pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar6 = pDVar8;
    if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pIVar1->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar7 = pDVar8;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar5;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pIVar1->fields).OnInputTypeChanged = pDVar7;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar6 = pDVar5;
      }
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pIVar1->fields).OnInputTypeChanged,pDVar6);
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 != (InputMgr_o *)0x0) {
      pDVar6 = (pIVar1->fields).OnBtnRemapped;
      pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_ActionBtnPromptImg_OnInputChanged__,
                 (MethodInfo *)0x0);
      pDVar6 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Remove
                         ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0)
      ;
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pIVar1->fields).OnBtnRemapped = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar5 = pDVar8;
        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar5 = pDVar6;
        }
        if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar6);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        (pIVar1->fields).OnBtnRemapped = pDVar5;
        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar8 = pDVar6;
        }
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar6);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pIVar1->fields).OnBtnRemapped,pDVar8);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== ActionBtnPromptImg :: private void OnEnable() { } | RVA 0x4DD9B0 | VA 0x1804DD9B0 | Ghidra 函数: ActionBtnPromptImg$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActionBtnPromptImg__OnEnable(ActionBtnPromptImg_o *__this,MethodInfo *method)

{
  if ((__this->fields)._inited != false) {
    ActionBtnPromptImg__OnInputChanged(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== ActionBtnPromptImg :: private void OnInputChanged() { } | RVA 0x4DD9C0 | VA 0x1804DD9C0 | Ghidra 函数: ActionBtnPromptImg$$OnInputChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActionBtnPromptImg__OnInputChanged(ActionBtnPromptImg_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  UnityEngine_UI_Image_o *__this_00;
  InputIconMgr_o *__this_01;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Sprite_o *value;
  
  if (DAT_1834424ec == '\0') {
    FUN_1802b54c0(&InputIconMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834424ec = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 == (InputMgr_o *)0x0) goto LAB_1804ddb3e;
  if ((pIVar1->fields).LastControlType == 1) {
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804ddb3e;
    bVar3 = (__this->fields).ShowController;
LAB_1804ddad0:
    UnityEngine_GameObject__SetActive(pUVar4,bVar3,(MethodInfo *)0x0);
  }
  else {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 == (InputMgr_o *)0x0) goto LAB_1804ddb3e;
    if ((pIVar1->fields).LastControlType == 0) {
      pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804ddb3e;
      bVar3 = (__this->fields).ShowKeyboard;
      goto LAB_1804ddad0;
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 == (InputMgr_o *)0x0) goto LAB_1804ddb3e;
    if ((pIVar1->fields).LastControlType == 2) {
      pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804ddb3e;
      bVar3 = (__this->fields).ShowTouch;
      goto LAB_1804ddad0;
    }
  }
  pUVar4 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar4,(MethodInfo *)0x0);
    if (!bVar3) {
      return;
    }
    __this_00 = (__this->fields).TgtImg;
    __this_01 = InputIconMgr_TypeInfo->static_fields->I;
    if ((__this_01 != (InputIconMgr_o *)0x0) &&
       (value = InputIconMgr__GetBtnSprite(__this_01,(__this->fields).TgtAction,0,(MethodInfo *)0x0)
       , __this_00 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_sprite(__this_00,value,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1804ddb3e:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== ActionBtnPromptImg :: public void .ctor() { } | RVA 0x4DDDA0 | VA 0x1804DDDA0 | Ghidra 函数: ActionBtnPromptImg$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ActionBtnPromptImg___ctor(ActionBtnPromptImg_o *__this,MethodInfo *method)

{
  (__this->fields).ShowController = true;
  (__this->fields).ShowKeyboard = true;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
