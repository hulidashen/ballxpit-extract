/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GameActionPromptLocParams :: private void Reset() { } | RVA 0x51DDD0 | VA 0x18051DDD0 | Ghidra 函数: GameActionPromptLocParams$$Reset ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameActionPromptLocParams__Reset(GameActionPromptLocParams_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  I2_Loc_Localize_o *pIVar4;
  I2_Loc_LocalizationParamsManager_o *pIVar5;
  uint uVar6;
  
  if (DAT_18344265c == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<LocalizationParamsManager>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Localize>__);
    DAT_18344265c = '\x01';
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

/* ==================== GameActionPromptLocParams :: private void Start() { } | RVA 0x51DE60 | VA 0x18051DE60 | Ghidra 函数: GameActionPromptLocParams$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameActionPromptLocParams__Start(GameActionPromptLocParams_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  System_Action_o *pSVar3;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  
  if (DAT_18344265d == '\0') {
    FUN_1802b54c0(&Method_GameActionPromptLocParams_OnBtnRemapped__);
    FUN_1802b54c0(&Method_GameActionPromptLocParams_OnInputChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_18344265d = '\x01';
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
              (pSVar3,(Il2CppObject *)__this,
               (intptr_t)Method_GameActionPromptLocParams_OnInputChanged__,(MethodInfo *)0x0);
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
                (pSVar3,(Il2CppObject *)__this,
                 (intptr_t)Method_GameActionPromptLocParams_OnBtnRemapped__,(MethodInfo *)0x0);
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
      GameActionPromptLocParams__OnInputChanged(__this,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GameActionPromptLocParams :: private void OnDestroy() { } | RVA 0x51D660 | VA 0x18051D660 | Ghidra 函数: GameActionPromptLocParams$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameActionPromptLocParams__OnDestroy(GameActionPromptLocParams_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *pSVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  
  if (DAT_18344265e == '\0') {
    FUN_1802b54c0(&Method_GameActionPromptLocParams_OnBtnRemapped__);
    FUN_1802b54c0(&Method_GameActionPromptLocParams_OnInputChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344265e = '\x01';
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
              (pSVar4,(Il2CppObject *)__this,
               (intptr_t)Method_GameActionPromptLocParams_OnInputChanged__,(MethodInfo *)0x0);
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
                (pSVar4,(Il2CppObject *)__this,
                 (intptr_t)Method_GameActionPromptLocParams_OnBtnRemapped__,(MethodInfo *)0x0);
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

/* ==================== GameActionPromptLocParams :: private void OnEnable() { } | RVA 0x51D8B0 | VA 0x18051D8B0 | Ghidra 函数: GameActionPromptLocParams$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameActionPromptLocParams__OnEnable(GameActionPromptLocParams_o *__this,MethodInfo *method)

{
  if ((__this->fields)._inited != false) {
    GameActionPromptLocParams__OnInputChanged(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== GameActionPromptLocParams :: private void OnInputChanged() { } | RVA 0x51D8C0 | VA 0x18051D8C0 | Ghidra 函数: GameActionPromptLocParams$$OnInputChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameActionPromptLocParams__OnInputChanged
               (GameActionPromptLocParams_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  I2_Loc_LocalizationParamsManager_o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  System_String_o *str0;
  System_String_o *pSVar4;
  System_String_o *str2;
  InputIconMgr_o *pIVar5;
  System_Enum_o SStack_58;
  int32_t iStack_48;
  System_Enum_o SStack_40;
  int32_t iStack_30;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_18344265f == '\0') {
    FUN_1802b54c0(&ControllerBtn_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&GameActionType_TypeInfo);
    FUN_1802b54c0(&InputIconMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14889);
    FUN_1802b54c0(&StringLiteral_3504);
    FUN_1802b54c0(&StringLiteral_4841);
    FUN_1802b54c0(&StringLiteral_17833);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_18344265f = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 == (InputMgr_o *)0x0) goto LAB_18051ddc4;
  if ((pIVar1->fields).LastControlType == 1) {
    if ((__this->fields).ShowController == false) {
LAB_18051d9d9:
      __this_00 = (__this->fields).Params;
      str0 = StringLiteral_2694;
    }
    else {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pIVar1 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar1 == (InputMgr_o *)0x0) {
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      iVar3 = InputMgr__GetControllerBtnForAction
                        (pIVar1,(__this->fields).TgtAction,0,(MethodInfo *)0x0);
      str0 = StringLiteral_2694;
      SStack_58.klass = (System_Enum_c *)GameActionType_TypeInfo;
      iStack_48 = (__this->fields).TgtAction;
      SStack_58.monitor = (void *)0xffffffffffffffff;
      pSVar4 = System_Enum__ToString(&SStack_58,(MethodInfo *)0x0);
      SStack_40.klass = (System_Enum_c *)ControllerBtn_TypeInfo;
      SStack_40.monitor = (void *)0xffffffffffffffff;
      iStack_30 = iVar3;
      str2 = System_Enum__ToString(&SStack_40,(MethodInfo *)0x0);
      pSVar4 = System_String__Concat(pSVar4,StringLiteral_14889,str2,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
      if (iVar3 < 0x18) {
        pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
        if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18051ddc4;
LAB_18051dcf4:
        str0 = InputIconMgr__GetBtnSpriteTag(pIVar5,iVar3,(MethodInfo *)0x0);
      }
      else {
        if ((__this->fields).FallbackControllerBtn < 0x18) {
          pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
          if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18051ddc4;
          iVar3 = (__this->fields).FallbackControllerBtn;
          goto LAB_18051dcf4;
        }
        SStack_28.klass = (System_Enum_c *)GameActionType_TypeInfo;
        iStack_18 = (__this->fields).TgtAction;
        SStack_28.monitor = (void *)0xffffffffffffffff;
        pSVar4 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
        pSVar4 = System_String__Concat
                           (StringLiteral_17833,pSVar4,StringLiteral_4841,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
      }
      if ((__this->fields).ShowSecondActionController != false) {
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(InputMgr_TypeInfo);
        }
        pIVar1 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar1 == (InputMgr_o *)0x0) goto LAB_18051ddc4;
        iVar3 = InputMgr__GetControllerBtnForAction
                          (pIVar1,(__this->fields).TgtAction2,0,(MethodInfo *)0x0);
        if (iVar3 < 0x18) {
          pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
          if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18051ddc4;
        }
        else {
          if (0x17 < (__this->fields).FallbackControllerBtn2) goto LAB_18051dda7;
          pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
          if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18051ddc4;
          iVar3 = (__this->fields).FallbackControllerBtn2;
        }
        pSVar4 = InputIconMgr__GetBtnSpriteTag(pIVar5,iVar3,(MethodInfo *)0x0);
        str0 = System_String__Concat(str0,StringLiteral_3504,pSVar4,(MethodInfo *)0x0);
      }
LAB_18051dda7:
      __this_00 = (__this->fields).Params;
    }
  }
  else {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 == (InputMgr_o *)0x0) goto LAB_18051ddc4;
    if ((pIVar1->fields).LastControlType != 0) {
      return;
    }
    if ((__this->fields).ShowKeyboard == false) goto LAB_18051d9d9;
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 == (InputMgr_o *)0x0) goto LAB_18051ddc4;
    iVar3 = InputMgr__GetKeyboardBtnForAction
                      (pIVar1,(__this->fields).TgtAction,(__this->fields).TgtPole,(MethodInfo *)0x0)
    ;
    if ((__this->fields).OverrideKeyboardActionWithBtn != false) {
      iVar3 = (__this->fields).FallbackKbBtn;
    }
    pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
    if (iVar3 < 0x35) {
      if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18051ddc4;
    }
    else {
      if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18051ddc4;
      iVar3 = (__this->fields).FallbackKbBtn;
    }
    str0 = InputIconMgr__GetBtnSpriteTag(pIVar5,iVar3,false,(MethodInfo *)0x0);
    if ((__this->fields).ShowSecondActionKeyboard != false) {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar1 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar1 == (InputMgr_o *)0x0) goto LAB_18051ddc4;
      iVar3 = InputMgr__GetKeyboardBtnForAction
                        (pIVar1,(__this->fields).TgtAction2,(__this->fields).TgtPole,
                         (MethodInfo *)0x0);
      if (iVar3 < 0x35) {
        pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
        if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18051ddc4;
      }
      else {
        if (0x34 < (__this->fields).FallbackKbBtn2) goto LAB_18051db54;
        pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
        if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18051ddc4;
        iVar3 = (__this->fields).FallbackKbBtn2;
      }
      pSVar4 = InputIconMgr__GetBtnSpriteTag(pIVar5,iVar3,false,(MethodInfo *)0x0);
      str0 = System_String__Concat(str0,StringLiteral_3504,pSVar4,(MethodInfo *)0x0);
    }
LAB_18051db54:
    __this_00 = (__this->fields).Params;
  }
  if (__this_00 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
    I2_Loc_LocalizationParamsManager__SetParameterValue
              (__this_00,(__this->fields).ParamName,str0,true,(MethodInfo *)0x0);
    return;
  }
LAB_18051ddc4:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GameActionPromptLocParams :: public void SetAction(GameActionType at) { } | RVA 0x51DE50 | VA 0x18051DE50 | Ghidra 函数: GameActionPromptLocParams$$SetAction ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameActionPromptLocParams__SetAction
               (GameActionPromptLocParams_o *__this,int32_t at,MethodInfo *method)

{
  (__this->fields).TgtAction = at;
  GameActionPromptLocParams__OnInputChanged(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GameActionPromptLocParams :: private void OnBtnRemapped() { } | RVA 0x51D650 | VA 0x18051D650 | Ghidra 函数: GameActionPromptLocParams$$OnBtnRemapped ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameActionPromptLocParams__OnBtnRemapped
               (GameActionPromptLocParams_o *__this,MethodInfo *method)

{
  GameActionPromptLocParams__OnInputChanged(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GameActionPromptLocParams :: public void .ctor() { } | RVA 0x51E060 | VA 0x18051E060 | Ghidra 函数: GameActionPromptLocParams$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameActionPromptLocParams___ctor(GameActionPromptLocParams_o *__this,MethodInfo *method)

{
  if (DAT_183442660 == '\0') {
    FUN_1802b54c0(&StringLiteral_1830);
    DAT_183442660 = '\x01';
  }
  (__this->fields).ParamName = StringLiteral_1830;
  thunk_FUN_180331db0(&(__this->fields).ParamName);
  (__this->fields).ShowController = true;
  (__this->fields).ShowKeyboard = true;
  (__this->fields).FallbackControllerBtn = 0x18;
  (__this->fields).FallbackControllerBtn2 = 0x18;
  (__this->fields).FallbackKbBtn = 0x35;
  (__this->fields).FallbackKbBtn2 = 0x35;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
