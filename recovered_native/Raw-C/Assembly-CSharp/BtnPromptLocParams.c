/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BtnPromptLocParams :: private void Reset() { } | RVA 0x504700 | VA 0x180504700 | Ghidra 函数: BtnPromptLocParams$$Reset ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BtnPromptLocParams__Reset(BtnPromptLocParams_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  I2_Loc_Localize_o *pIVar4;
  I2_Loc_LocalizationParamsManager_o *pIVar5;
  uint uVar6;
  
  if (DAT_183442597 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<LocalizationParamsManager>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Localize>__);
    DAT_183442597 = '\x01';
  }
  pIVar4 = (I2_Loc_Localize_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Localize>__);
  (__this->fields).Loc = pIVar4;
  thunk_FUN_180331db0(&(__this->fields).Loc,pIVar4);
  pIVar5 = (I2_Loc_LocalizationParamsManager_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<LocalizationParamsManager>__);
  (__this->fields).Params = pIVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(__this->fields).Params >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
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

/* ==================== BtnPromptLocParams :: private void Start() { } | RVA 0x504790 | VA 0x180504790 | Ghidra 函数: BtnPromptLocParams$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BtnPromptLocParams__Start(BtnPromptLocParams_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  
  if (DAT_183442598 == '\0') {
    FUN_1802b54c0(&Method_BtnPromptLocParams_OnInputChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442598 = '\x01';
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
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_BtnPromptLocParams_OnInputChanged__,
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
  BtnPromptLocParams__OnInputChanged(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BtnPromptLocParams :: private void OnDestroy() { } | RVA 0x5041F0 | VA 0x1805041F0 | Ghidra 函数: BtnPromptLocParams$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BtnPromptLocParams__OnDestroy(BtnPromptLocParams_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  
  if (DAT_183442599 == '\0') {
    FUN_1802b54c0(&Method_BtnPromptLocParams_OnInputChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442599 = '\x01';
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
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_BtnPromptLocParams_OnInputChanged__
               ,(MethodInfo *)0x0);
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

/* ==================== BtnPromptLocParams :: private void OnEnable() { } | RVA 0x504380 | VA 0x180504380 | Ghidra 函数: BtnPromptLocParams$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BtnPromptLocParams__OnEnable(BtnPromptLocParams_o *__this,MethodInfo *method)

{
  if ((__this->fields)._inited != false) {
    BtnPromptLocParams__OnInputChanged(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== BtnPromptLocParams :: private void OnInputChanged() { } | RVA 0x504390 | VA 0x180504390 | Ghidra 函数: BtnPromptLocParams$$OnInputChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BtnPromptLocParams__OnInputChanged(BtnPromptLocParams_o *__this,MethodInfo *method)

{
  int iVar1;
  InputMgr_o *pIVar2;
  InputIconMgr_o *pIVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  System_String_o *pSVar7;
  System_String_o *pSVar8;
  I2_Loc_LocalizationParamsManager_o *__this_00;
  
  if (DAT_18344259a == '\0') {
    FUN_1802b54c0(&InputIconMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3504);
    FUN_1802b54c0(&StringLiteral_3798);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_18344259a = '\x01';
  }
  if ((__this->fields).UseAction != false) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar2 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1805046f0;
    iVar1 = (pIVar2->fields).LastControlType;
    if (iVar1 == 0) {
      if ((__this->fields).PrioritizeKeyboardBtn == false) {
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pIVar2 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1805046f0;
        iVar6 = InputMgr__GetKeyboardBtnForAction
                          (pIVar2,(__this->fields).TgtAction,0,(MethodInfo *)0x0);
        (__this->fields).TgtKeyboardBtn = iVar6;
      }
      else {
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pIVar2 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1805046f0;
        iVar6 = InputMgr__GetKeyboardBtnForActionPrioritized
                          (pIVar2,(__this->fields).TgtAction,0,(__this->fields).TgtKeyboardBtn,
                           (MethodInfo *)0x0);
        (__this->fields).TgtKeyboardBtn = iVar6;
      }
    }
    else if (iVar1 == 1) {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pIVar2 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1805046f0;
      iVar6 = InputMgr__GetControllerBtnForAction
                        (pIVar2,(__this->fields).TgtAction,0,(MethodInfo *)0x0);
      (__this->fields).TgtControllerBtn = iVar6;
    }
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pIVar2 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1805046f0;
  iVar1 = (pIVar2->fields).LastControlType;
  if (iVar1 == 0) {
    if ((__this->fields).ShowKeyboard == false) {
      bVar5 = System_String__IsNullOrEmpty((__this->fields).KeyboardOverrideText,(MethodInfo *)0x0);
      __this_00 = (__this->fields).Params;
      if (__this_00 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1805046f0;
      pSVar8 = (__this->fields).ParamName;
      pSVar7 = StringLiteral_2694;
      if (!bVar5) {
        pSVar7 = (__this->fields).KeyboardOverrideText;
      }
      goto LAB_180504553;
    }
    pIVar3 = InputIconMgr_TypeInfo->static_fields->I;
    if (pIVar3 == (InputIconMgr_o *)0x0) goto LAB_1805046f0;
    pSVar7 = InputIconMgr__GetBtnSpriteTag
                       (pIVar3,(__this->fields).TgtKeyboardBtn,
                        (__this->fields).DisableKeyboardResize,(MethodInfo *)0x0);
    if ((__this->fields).ShowSecondKeyboard != false) {
      pIVar3 = InputIconMgr_TypeInfo->static_fields->I;
      if (pIVar3 == (InputIconMgr_o *)0x0) goto LAB_1805046f0;
      pSVar8 = InputIconMgr__GetBtnSpriteTag
                         (pIVar3,(__this->fields).TgtKeyboardBtn2,
                          (__this->fields).DisableKeyboardResize,(MethodInfo *)0x0);
      pSVar7 = System_String__Concat(pSVar7,StringLiteral_3798,pSVar8,(MethodInfo *)0x0);
    }
    __this_00 = (__this->fields).Params;
  }
  else {
    if (iVar1 == 1) {
      if ((__this->fields).ShowController != false) {
        pIVar3 = InputIconMgr_TypeInfo->static_fields->I;
        if ((__this->fields).IsDirectionalFaceBtn == false) {
          if (pIVar3 == (InputIconMgr_o *)0x0) goto LAB_1805046f0;
          pSVar7 = InputIconMgr__GetBtnSpriteTag
                             (pIVar3,(__this->fields).TgtControllerBtn,(MethodInfo *)0x0);
        }
        else {
          if (pIVar3 == (InputIconMgr_o *)0x0) goto LAB_1805046f0;
          pSVar7 = InputIconMgr__GetFaceBtnSpriteTag
                             (pIVar3,(__this->fields).TgtFaceBtnDir,(MethodInfo *)0x0);
        }
        if ((__this->fields).ShowSecondControllerBtn != false) {
          pSVar8 = StringLiteral_3504;
          if ((__this->fields).IsSecondControllerBtnModifier != false) {
            pSVar8 = StringLiteral_3798;
          }
          pSVar7 = System_String__Concat(pSVar7,pSVar8,(MethodInfo *)0x0);
          pIVar3 = InputIconMgr_TypeInfo->static_fields->I;
          if (pIVar3 == (InputIconMgr_o *)0x0) goto LAB_1805046f0;
          pSVar8 = InputIconMgr__GetBtnSpriteTag
                             (pIVar3,(__this->fields).TgtControllerBtn2,(MethodInfo *)0x0);
          pSVar7 = System_String__Concat(pSVar7,pSVar8,(MethodInfo *)0x0);
        }
        __this_00 = (__this->fields).Params;
        goto joined_r0x0001805046de;
      }
    }
    else if (iVar1 != 2) {
      return;
    }
    __this_00 = (__this->fields).Params;
    pSVar7 = StringLiteral_2694;
  }
joined_r0x0001805046de:
  if (__this_00 == (I2_Loc_LocalizationParamsManager_o *)0x0) {
LAB_1805046f0:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  pSVar8 = (__this->fields).ParamName;
LAB_180504553:
  I2_Loc_LocalizationParamsManager__SetParameterValue
            (__this_00,pSVar8,pSVar7,true,(MethodInfo *)0x0);
  return;
}

/* ==================== BtnPromptLocParams :: public void SetBtns(KeyboardBtn kbBtn, ControllerBtn controllerBtn) { } | RVA 0x504780 | VA 0x180504780 | Ghidra 函数: BtnPromptLocParams$$SetBtns ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BtnPromptLocParams__SetBtns
               (BtnPromptLocParams_o *__this,int32_t kbBtn,int32_t controllerBtn,MethodInfo *method)

{
  (__this->fields).TgtKeyboardBtn = kbBtn;
  (__this->fields).TgtControllerBtn = controllerBtn;
  BtnPromptLocParams__OnInputChanged(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BtnPromptLocParams :: public void .ctor() { } | RVA 0x5048D0 | VA 0x1805048D0 | Ghidra 函数: BtnPromptLocParams$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BtnPromptLocParams___ctor(BtnPromptLocParams_o *__this,MethodInfo *method)

{
  if (DAT_18344259b == '\0') {
    FUN_1802b54c0(&StringLiteral_1830);
    DAT_18344259b = '\x01';
  }
  (__this->fields).ParamName = StringLiteral_1830;
  thunk_FUN_180331db0(&(__this->fields).ParamName);
  (__this->fields).ShowController = true;
  (__this->fields).ShowKeyboard = true;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
