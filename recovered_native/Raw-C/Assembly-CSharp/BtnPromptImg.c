/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BtnPromptImg :: private void Reset() { } | RVA 0x5014A0 | VA 0x1805014A0 | Ghidra 函数: BtnPromptImg$$Reset ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BtnPromptImg__Reset(BtnPromptImg_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_UI_Image_o *pUVar4;
  uint uVar5;
  
  if (DAT_183442593 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Image>__);
    DAT_183442593 = '\x01';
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

/* ==================== BtnPromptImg :: private void Start() { } | RVA 0x5014F0 | VA 0x1805014F0 | Ghidra 函数: BtnPromptImg$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BtnPromptImg__Start(BtnPromptImg_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  
  if (DAT_183442594 == '\0') {
    FUN_1802b54c0(&Method_BtnPromptImg_OnInputChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442594 = '\x01';
  }
  (__this->fields)._inited = true;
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
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_BtnPromptImg_OnInputChanged__,
             (MethodInfo *)0x0);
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
  BtnPromptImg__OnInputChanged(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BtnPromptImg :: private void OnDestroy() { } | RVA 0x501180 | VA 0x180501180 | Ghidra 函数: BtnPromptImg$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BtnPromptImg__OnDestroy(BtnPromptImg_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  
  if (DAT_183442595 == '\0') {
    FUN_1802b54c0(&Method_BtnPromptImg_OnInputChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442595 = '\x01';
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
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_BtnPromptImg_OnInputChanged__,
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

/* ==================== BtnPromptImg :: private void OnEnable() { } | RVA 0x501310 | VA 0x180501310 | Ghidra 函数: BtnPromptImg$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BtnPromptImg__OnEnable(BtnPromptImg_o *__this,MethodInfo *method)

{
  if ((__this->fields)._inited != false) {
    BtnPromptImg__OnInputChanged(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== BtnPromptImg :: private void OnInputChanged() { } | RVA 0x501320 | VA 0x180501320 | Ghidra 函数: BtnPromptImg$$OnInputChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BtnPromptImg__OnInputChanged(BtnPromptImg_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  UnityEngine_UI_Image_o *__this_00;
  InputIconMgr_o *__this_01;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Sprite_o *value;
  bool value_00;
  
  if (DAT_183442596 == '\0') {
    FUN_1802b54c0(&InputIconMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442596 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180501499;
  if ((pIVar1->fields).LastControlType == 1) {
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto LAB_180501499;
    value_00 = (__this->fields).ShowController;
LAB_180501430:
    UnityEngine_GameObject__SetActive(__this_02,value_00,(MethodInfo *)0x0);
  }
  else {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180501499;
    if ((pIVar1->fields).LastControlType == 0) {
      __this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto LAB_180501499;
      value_00 = (__this->fields).ShowKeyboard;
      goto LAB_180501430;
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180501499;
    if ((pIVar1->fields).LastControlType == 2) {
      __this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto LAB_180501499;
      value_00 = (__this->fields).ShowTouch;
      goto LAB_180501430;
    }
  }
  __this_00 = (__this->fields).TgtImg;
  __this_01 = InputIconMgr_TypeInfo->static_fields->I;
  if ((__this->fields).IsDirectionalFaceBtn == false) {
    if (__this_01 == (InputIconMgr_o *)0x0) goto LAB_180501499;
    value = InputIconMgr__GetBtnSprite
                      (__this_01,(__this->fields).TgtControllerBtn,(__this->fields).TgtKeyboardBtn,
                       (MethodInfo *)0x0);
  }
  else {
    if (__this_01 == (InputIconMgr_o *)0x0) goto LAB_180501499;
    value = InputIconMgr__GetFaceBtnSprite
                      (__this_01,(__this->fields).TgtFaceBtnDir,(MethodInfo *)0x0);
  }
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(__this_00,value,(MethodInfo *)0x0);
    return;
  }
LAB_180501499:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BtnPromptImg :: public void .ctor() { } | RVA 0x501630 | VA 0x180501630 | Ghidra 函数: BtnPromptImg$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BtnPromptImg___ctor(BtnPromptImg_o *__this,MethodInfo *method)

{
  (__this->fields).ShowController = true;
  (__this->fields).ShowKeyboard = true;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
