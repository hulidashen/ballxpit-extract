/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GameTutUI :: private void Awake() { } | RVA 0x725150 | VA 0x180725150 | Ghidra 函数: GameTutUI$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutUI__Awake(GameTutUI_o *__this,MethodInfo *method)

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
  
  if (DAT_18344354f == '\0') {
    FUN_1802b54c0(&Method_GameTutUI_OnCloseClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_18344354f = '\x01';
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
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_GameTutUI_OnCloseClicked__,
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

/* ==================== GameTutUI :: private void InitInternal() { } | RVA 0x725490 | VA 0x180725490 | Ghidra 函数: GameTutUI$$InitInternal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutUI__InitInternal(GameTutUI_o *__this,MethodInfo *method)

{
  SlidingPanel_o *pSVar1;
  UnityEngine_RectTransform_o *pUVar2;
  CoolButton_o *__this_00;
  code *pcVar3;
  UnityEngine_Vector2_o value;
  UnityEngine_GameObject_o *__this_01;
  
  (__this->fields).IsBtnPressed = false;
  pSVar1 = (__this->fields).super.Panel;
  if (pSVar1 != (SlidingPanel_o *)0x0) {
    SlidingPanel__ChangeAnchors
              (pSVar1,(UnityEngine_Vector2_o)0x3f0000003f000000,
               (UnityEngine_Vector2_o)0x3f0000003f000000,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).super.Panel;
    if ((pSVar1 != (SlidingPanel_o *)0x0) &&
       (pUVar2 = (pSVar1->fields).Xfm, pUVar2 != (UnityEngine_RectTransform_o *)0x0)) {
      UnityEngine_RectTransform__set_pivot
                (pUVar2,(UnityEngine_Vector2_o)0x3f0000003f000000,(MethodInfo *)0x0);
      pSVar1 = (__this->fields).super.Panel;
      if (pSVar1 != (SlidingPanel_o *)0x0) {
        pUVar2 = (pSVar1->fields).Xfm;
        if (DAT_183441d87 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441d87 = '\x01';
        }
        if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
          value.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
          value.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
          UnityEngine_RectTransform__set_anchoredPosition(pUVar2,value,(MethodInfo *)0x0);
          __this_00 = (__this->fields).BtnClose;
          if (__this_00 != (CoolButton_o *)0x0) {
            __this_01 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GameTutUI :: public void Activate(GameTutType t) { } | RVA 0x724FA0 | VA 0x180724FA0 | Ghidra 函数: GameTutUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutUI__Activate(GameTutUI_o *__this,int32_t t,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  System_String_array *pSVar2;
  InGameUI_o *__this_00;
  TimeMgr_o *__this_01;
  code *pcVar3;
  int32_t iVar4;
  
  if (DAT_183443550 == '\0') {
    FUN_1802b54c0(&GameTutUI_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183443550 = '\x01';
  }
  GameTutUI__InitInternal(__this,(MethodInfo *)0x0);
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    iVar4 = 1;
    if ((pIVar1->fields).LastControlType == 2) {
      iVar4 = 3;
    }
    (__this->fields).super.ExitDir = iVar4;
    if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameTutUI_TypeInfo);
    }
    pSVar2 = GameTutUI_TypeInfo->static_fields->kTutStrKeyboard;
    if (pSVar2 != (System_String_array *)0x0) {
      if (*(uint *)&pSVar2->max_length <= (uint)t) {
LAB_180725141:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (__this->fields)._curKbTerm = pSVar2->m_Items[t];
      thunk_FUN_180331db0(&(__this->fields)._curKbTerm);
      pSVar2 = GameTutUI_TypeInfo->static_fields->kTutStrController;
      if (pSVar2 != (System_String_array *)0x0) {
        if (*(uint *)&pSVar2->max_length <= (uint)t) goto LAB_180725141;
        (__this->fields)._curControllerTerm = pSVar2->m_Items[t];
        thunk_FUN_180331db0(&(__this->fields)._curControllerTerm);
        GameTutUI__RefreshText(__this,(MethodInfo *)0x0);
        (*(__this->klass->vtable)._24_Activate.methodPtr)(__this);
        __this_00 = InGameUI_TypeInfo->static_fields->I;
        if (__this_00 != (InGameUI_o *)0x0) {
          InGameUI__OnGameStateChanged(__this_00,(MethodInfo *)0x0);
          __this_01 = TimeMgr_TypeInfo->static_fields->I;
          if (__this_01 != (TimeMgr_o *)0x0) {
            TimeMgr__SetGameSpeed(__this_01,0.0,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GameTutUI :: public void ActivateOnSide(GameTutType t) { } | RVA 0x724C70 | VA 0x180724C70 | Ghidra 函数: GameTutUI$$ActivateOnSide ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutUI__ActivateOnSide(GameTutUI_o *__this,int32_t t,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  System_String_array *pSVar2;
  CoolButton_o *__this_00;
  SlidingPanel_o *pSVar3;
  TextSizeRectFitter_o *pTVar4;
  TMPro_TextMeshProUGUI_o *__this_01;
  code *pcVar5;
  UnityEngine_Vector2_o value;
  int32_t iVar6;
  MEC_CoroutineHandle_o MVar7;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_RectTransform_o *pUVar8;
  Il2CppObject *msg;
  
  if (DAT_183443551 == '\0') {
    FUN_1802b54c0(&GameTutUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183443551 = '\x01';
  }
  GameTutUI__InitInternal(__this,(MethodInfo *)0x0);
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    iVar6 = 1;
    if ((pIVar1->fields).LastControlType == 2) {
      iVar6 = 3;
    }
    (__this->fields).super.ExitDir = iVar6;
    if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameTutUI_TypeInfo);
    }
    pSVar2 = GameTutUI_TypeInfo->static_fields->kTutStrKeyboard;
    if (pSVar2 != (System_String_array *)0x0) {
      if (*(uint *)&pSVar2->max_length <= (uint)t) {
LAB_180724f9a:
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (__this->fields)._curKbTerm = pSVar2->m_Items[t];
      thunk_FUN_180331db0(&(__this->fields)._curKbTerm);
      pSVar2 = GameTutUI_TypeInfo->static_fields->kTutStrController;
      if (pSVar2 != (System_String_array *)0x0) {
        if (*(uint *)&pSVar2->max_length <= (uint)t) goto LAB_180724f9a;
        (__this->fields)._curControllerTerm = pSVar2->m_Items[t];
        thunk_FUN_180331db0(&(__this->fields)._curControllerTerm);
        GameTutUI__RefreshText(__this,(MethodInfo *)0x0);
        (*(__this->klass->vtable)._24_Activate.methodPtr)(__this);
        __this_00 = (__this->fields).BtnClose;
        if (__this_00 != (CoolButton_o *)0x0) {
          __this_02 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(__this_02,false,(MethodInfo *)0x0);
            pSVar3 = (__this->fields).super.Panel;
            (__this->fields).IsBtnPressed = true;
            if (pSVar3 != (SlidingPanel_o *)0x0) {
              SlidingPanel__ChangeAnchors
                        (pSVar3,(UnityEngine_Vector2_o)0x3f0000003f800000,
                         (UnityEngine_Vector2_o)0x3f0000003f800000,(MethodInfo *)0x0);
              pSVar3 = (__this->fields).super.Panel;
              if ((pSVar3 != (SlidingPanel_o *)0x0) &&
                 (pUVar8 = (pSVar3->fields).Xfm, pUVar8 != (UnityEngine_RectTransform_o *)0x0)) {
                UnityEngine_RectTransform__set_pivot
                          (pUVar8,(UnityEngine_Vector2_o)0x3f0000003f800000,(MethodInfo *)0x0);
                pSVar3 = (__this->fields).super.Panel;
                if ((pSVar3 != (SlidingPanel_o *)0x0) &&
                   (pUVar8 = (pSVar3->fields).Xfm, pUVar8 != (UnityEngine_RectTransform_o *)0x0)) {
                  UnityEngine_RectTransform__set_anchoredPosition
                            (pUVar8,(UnityEngine_Vector2_o)0x43960000,(MethodInfo *)0x0);
                  pTVar4 = (__this->fields).TxtFitter;
                  if ((pTVar4 != (TextSizeRectFitter_o *)0x0) &&
                     (__this_01 = (pTVar4->fields).TgtText,
                     __this_01 != (TMPro_TextMeshProUGUI_o *)0x0)) {
                    pUVar8 = TMPro_TMP_Text__get_rectTransform
                                       ((TMPro_TMP_Text_o *)__this_01,(MethodInfo *)0x0);
                    if (DAT_183441d87 == '\0') {
                      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
                      DAT_183441d87 = '\x01';
                    }
                    if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
                      value.fields.y =
                           (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
                      value.fields.x =
                           (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
                      UnityEngine_RectTransform__set_anchoredPosition
                                (pUVar8,value,(MethodInfo *)0x0);
                      if (DAT_183443558 == '\0') {
                        FUN_1802b54c0(&GameTutUI_<_MoveToSide>d__23_TypeInfo);
                        DAT_183443558 = '\x01';
                      }
                      msg = (Il2CppObject *)
                            thunk_FUN_1802f0450(GameTutUI_<_MoveToSide>d__23_TypeInfo);
                      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
                      *(undefined4 *)&msg[1].klass = 0;
                      msg[1].monitor = __this;
                      thunk_FUN_180331db0(&msg[1].monitor);
                      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      MVar7 = MEC_Timing__RunCoroutine
                                        ((System_Collections_Generic_IEnumerator_float__o *)msg,
                                         (MethodInfo *)0x0);
                      (__this->fields).super._curAnim.fields._id = (int32_t)MVar7.fields._id;
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== GameTutUI :: public void ActivateBase(string kbTxt, string controllerTxt) { } | RVA 0x724B80 | VA 0x180724B80 | Ghidra 函数: GameTutUI$$ActivateBase ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutUI__ActivateBase
               (GameTutUI_o *__this,System_String_o *kbTxt,System_String_o *controllerTxt,
               MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_183443552 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183443552 = '\x01';
  }
  GameTutUI__InitInternal(__this,(MethodInfo *)0x0);
  (__this->fields)._curKbTerm = kbTxt;
  thunk_FUN_180331db0(&(__this->fields)._curKbTerm,kbTxt);
  (__this->fields)._curControllerTerm = controllerTxt;
  thunk_FUN_180331db0(&(__this->fields)._curControllerTerm,controllerTxt);
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    iVar3 = 1;
    if ((pIVar1->fields).LastControlType == 2) {
      iVar3 = 3;
    }
    (__this->fields).super.ExitDir = iVar3;
    GameTutUI__RefreshText(__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000180724c5c. Too many branches */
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

/* ==================== GameTutUI :: public override void Deactivate() { } | RVA 0x725260 | VA 0x180725260 | Ghidra 函数: GameTutUI$$Deactivate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutUI__Deactivate(GameTutUI_o *__this,MethodInfo *method)

{
  if (DAT_183443553 == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    DAT_183443553 = '\x01';
  }
  OverlayUI__Deactivate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(CoolButtonEventMgr_TypeInfo);
  }
  if (DAT_183442323 == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    DAT_183442323 = '\x01';
  }
  if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(CoolButtonEventMgr_TypeInfo);
  }
  CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = true;
  return;
}

/* ==================== GameTutUI :: public string GetLocTerm(GameTutType t) { } | RVA 0x725300 | VA 0x180725300 | Ghidra 函数: GameTutUI$$GetLocTerm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * GameTutUI__GetLocTerm(GameTutUI_o *__this,int32_t t,MethodInfo *method)

{
  uint uVar1;
  InputMgr_o *pIVar2;
  GameTutMgr_o *pGVar3;
  code *pcVar4;
  System_String_o *pSVar5;
  undefined4 in_register_00000014;
  System_String_array *pSVar6;
  
  if (DAT_183443554 == '\0') {
    FUN_1802b54c0(&GameTutMgr_TypeInfo,CONCAT44(in_register_00000014,t));
    FUN_1802b54c0(&GameTutUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183443554 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pIVar2 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar2 != (InputMgr_o *)0x0) {
    if ((pIVar2->fields).LastControlType == 1) {
      if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameTutUI_TypeInfo);
      }
      pSVar6 = GameTutUI_TypeInfo->static_fields->kTutStrController;
      pGVar3 = GameTutMgr_TypeInfo->static_fields->I;
      if ((pGVar3 != (GameTutMgr_o *)0x0) && (pSVar6 != (System_String_array *)0x0)) {
        uVar1 = (pGVar3->fields).CurTut;
        if (*(uint *)&pSVar6->max_length <= uVar1) {
LAB_18072547e:
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          pSVar5 = (System_String_o *)(*pcVar4)();
          return pSVar5;
        }
LAB_1807253f9:
        return pSVar6->m_Items[(int)uVar1];
      }
    }
    else {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pIVar2 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar2 != (InputMgr_o *)0x0) {
        if ((pIVar2->fields).LastControlType == 2) {
          if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GameTutUI_TypeInfo);
          }
          pSVar6 = GameTutUI_TypeInfo->static_fields->kTutStrMobile;
        }
        else {
          if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GameTutUI_TypeInfo);
          }
          pSVar6 = GameTutUI_TypeInfo->static_fields->kTutStrKeyboard;
        }
        pGVar3 = GameTutMgr_TypeInfo->static_fields->I;
        if ((pGVar3 != (GameTutMgr_o *)0x0) && (pSVar6 != (System_String_array *)0x0)) {
          uVar1 = (pGVar3->fields).CurTut;
          if (*(uint *)&pSVar6->max_length <= uVar1) goto LAB_18072547e;
          goto LAB_1807253f9;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar5 = (System_String_o *)(*pcVar4)();
  return pSVar5;
}

/* ==================== GameTutUI :: public void RefreshText() { } | RVA 0x725810 | VA 0x180725810 | Ghidra 函数: GameTutUI$$RefreshText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutUI__RefreshText(GameTutUI_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  InputMgr_o *pIVar3;
  I2_Loc_Localize_o *pIVar4;
  BaseTutMgr_o *pBVar5;
  GameTutMgr_o *pGVar6;
  TextSizeRectFitter_o *__this_00;
  CoolButton_o *pCVar7;
  UnityEngine_UI_Graphic_o *__this_01;
  code *pcVar8;
  System_String_o *ParamName;
  int32_t iVar9;
  MEC_CoroutineHandle_o MVar10;
  System_String_o *pSVar11;
  System_String_array *pSVar12;
  Il2CppObject *pIVar13;
  UnityEngine_RectTransform_o *__this_02;
  System_String_o **ppSVar14;
  InputIconMgr_o *pIVar15;
  int32_t controller;
  I2_Loc_LocalizationParamsManager_o *pIVar16;
  
  if (DAT_183443555 == '\0') {
    FUN_1802b54c0(&BaseTutMgr_TypeInfo);
    FUN_1802b54c0(&GameTutMgr_TypeInfo);
    FUN_1802b54c0(&InputIconMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_1836);
    FUN_1802b54c0(&StringLiteral_3504);
    FUN_1802b54c0(&StringLiteral_18099);
    FUN_1802b54c0(&StringLiteral_1830);
    FUN_1802b54c0(&StringLiteral_17087);
    FUN_1802b54c0(&StringLiteral_1842);
    FUN_1802b54c0(&StringLiteral_8202);
    DAT_183443555 = '\x01';
  }
  MVar10.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curStickAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar10,(MethodInfo *)0x0);
  iVar9 = SceneMgr__GetCurScene((MethodInfo *)0x0);
  if (iVar9 != 3) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar3 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1807263b5;
    pIVar4 = (__this->fields).Loc;
    if (pIVar4 == (I2_Loc_Localize_o *)0x0) goto LAB_1807263b5;
    if ((pIVar3->fields).LastControlType == 1) {
      pSVar11 = (__this->fields)._curControllerTerm;
    }
    else {
      pSVar11 = (__this->fields)._curKbTerm;
    }
    I2_Loc_Localize__SetTerm__ICF2(pIVar4,pSVar11,(MethodInfo *)0x0);
    pBVar5 = BaseTutMgr_TypeInfo->static_fields->I;
    if (pBVar5 == (BaseTutMgr_o *)0x0) goto LAB_1807263b5;
    if (1 < (pBVar5->fields).CurTut - 10U) goto LAB_1807262e2;
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar3 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1807263b5;
    pIVar16 = (__this->fields).ParamsLoc;
    pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
    if ((pIVar3->fields).LastControlType == 1) {
      if ((pIVar15 == (InputIconMgr_o *)0x0) ||
         (pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,0,(MethodInfo *)0x0),
         pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_1807263b5;
      I2_Loc_LocalizationParamsManager__SetParameterValue
                (pIVar16,StringLiteral_1830,pSVar11,true,(MethodInfo *)0x0);
      pIVar16 = (__this->fields).ParamsLoc;
      pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
      if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
      pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,2,(MethodInfo *)0x0);
      ParamName = StringLiteral_1842;
    }
    else {
      if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
      pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,0x25,false,(MethodInfo *)0x0);
      ParamName = StringLiteral_1842;
    }
    goto joined_r0x000180725a02;
  }
  pIVar4 = (__this->fields).Loc;
  if (GameTutMgr_TypeInfo->static_fields->I == (GameTutMgr_o *)0x0) goto LAB_1807263b5;
  if (DAT_183443554 == '\0') {
    FUN_1802b54c0(&GameTutMgr_TypeInfo);
    FUN_1802b54c0(&GameTutUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183443554 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pIVar3 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1807263b5;
  if ((pIVar3->fields).LastControlType == 1) {
    if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameTutUI_TypeInfo);
    }
    pSVar12 = GameTutUI_TypeInfo->static_fields->kTutStrController;
  }
  else {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar3 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1807263b5;
    if ((pIVar3->fields).LastControlType == 2) {
      if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameTutUI_TypeInfo);
      }
      pSVar12 = GameTutUI_TypeInfo->static_fields->kTutStrMobile;
    }
    else {
      if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameTutUI_TypeInfo);
      }
      pSVar12 = GameTutUI_TypeInfo->static_fields->kTutStrKeyboard;
    }
  }
  pGVar6 = GameTutMgr_TypeInfo->static_fields->I;
  if ((pGVar6 == (GameTutMgr_o *)0x0) || (pSVar12 == (System_String_array *)0x0))
  goto LAB_1807263b5;
  uVar1 = (pGVar6->fields).CurTut;
  if (*(uint *)&pSVar12->max_length <= uVar1) goto LAB_1807263bb;
  if (pIVar4 == (I2_Loc_Localize_o *)0x0) goto LAB_1807263b5;
  I2_Loc_Localize__SetTerm__ICF2(pIVar4,pSVar12->m_Items[(int)uVar1],(MethodInfo *)0x0);
  pGVar6 = GameTutMgr_TypeInfo->static_fields->I;
  if (pGVar6 == (GameTutMgr_o *)0x0) goto LAB_1807263b5;
  iVar2 = (pGVar6->fields).CurTut;
  if (iVar2 == 0) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar3 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1807263b5;
    if ((pIVar3->fields).LastControlType != 0) {
      if (DAT_183443559 == '\0') {
        FUN_1802b54c0(&GameTutUI_<_UpdateLeftStick>d__26_TypeInfo);
        DAT_183443559 = '\x01';
      }
      pIVar13 = (Il2CppObject *)thunk_FUN_1802f0450(GameTutUI_<_UpdateLeftStick>d__26_TypeInfo);
      Mathk__Log__ICF1633(pIVar13,(MethodInfo *)0x0);
      *(undefined4 *)&pIVar13[1].klass = 0;
      pIVar13[1].monitor = __this;
      thunk_FUN_180331db0(&pIVar13[1].monitor);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar10 = MEC_Timing__RunCoroutine
                         ((System_Collections_Generic_IEnumerator_float__o *)pIVar13,
                          (MethodInfo *)0x0);
      (__this->fields)._curStickAnim.fields._id = (int32_t)MVar10.fields._id;
      goto LAB_1807262e2;
    }
    pIVar16 = (__this->fields).ParamsLoc;
    pSVar12 = (System_String_array *)FUN_1802b4870(string___TypeInfo,7);
    pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
    if ((pIVar15 == (InputIconMgr_o *)0x0) ||
       (pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,8,0x16,(MethodInfo *)0x0),
       pSVar12 == (System_String_array *)0x0)) goto LAB_1807263b5;
    if (*(int *)&pSVar12->max_length == 0) {
LAB_1807263bb:
      FUN_1802b5700();
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    pSVar12->m_Items[0] = pSVar11;
    thunk_FUN_180331db0(pSVar12->m_Items,pSVar11);
    if (*(uint *)&pSVar12->max_length < 2) goto LAB_1807263bb;
    pSVar12->m_Items[1] = StringLiteral_3504;
    thunk_FUN_180331db0(pSVar12->m_Items + 1);
    pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
    if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
    pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,0xb,0,(MethodInfo *)0x0);
    if (*(uint *)&pSVar12->max_length < 3) goto LAB_1807263bb;
    pSVar12->m_Items[2] = pSVar11;
    thunk_FUN_180331db0(pSVar12->m_Items + 2,pSVar11);
    if (*(uint *)&pSVar12->max_length < 4) goto LAB_1807263bb;
    pSVar12->m_Items[3] = StringLiteral_3504;
    thunk_FUN_180331db0(pSVar12->m_Items + 3);
    pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
    if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
    pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,10,0x12,(MethodInfo *)0x0);
    if (*(uint *)&pSVar12->max_length < 5) goto LAB_1807263bb;
    pSVar12->m_Items[4] = pSVar11;
    thunk_FUN_180331db0(pSVar12->m_Items + 4,pSVar11);
    if (*(uint *)&pSVar12->max_length < 6) goto LAB_1807263bb;
    pSVar12->m_Items[5] = StringLiteral_3504;
    thunk_FUN_180331db0(pSVar12->m_Items + 5);
    pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
    if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
    pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,9,3,(MethodInfo *)0x0);
    if (*(uint *)&pSVar12->max_length < 7) goto LAB_1807263bb;
    pSVar12->m_Items[6] = pSVar11;
    ppSVar14 = pSVar12->m_Items + 6;
LAB_180725e48:
    thunk_FUN_180331db0(ppSVar14);
    pSVar11 = System_String__Concat(pSVar12,(MethodInfo *)0x0);
    ParamName = StringLiteral_1830;
joined_r0x000180725a02:
    if (pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1807263b5;
    I2_Loc_LocalizationParamsManager__SetParameterValue
              (pIVar16,ParamName,pSVar11,true,(MethodInfo *)0x0);
  }
  else {
    if (iVar2 == 1) {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar3 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1807263b5;
      if ((pIVar3->fields).LastControlType == 0) {
        pIVar16 = (__this->fields).ParamsLoc;
        if (pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1807263b5;
        I2_Loc_LocalizationParamsManager__SetParameterValue
                  (pIVar16,StringLiteral_18099,StringLiteral_17087,true,(MethodInfo *)0x0);
      }
      else {
        if (DAT_18344355a == '\0') {
          FUN_1802b54c0(&GameTutUI_<_UpdateRightStick>d__28_TypeInfo);
          DAT_18344355a = '\x01';
        }
        pIVar13 = (Il2CppObject *)thunk_FUN_1802f0450(GameTutUI_<_UpdateRightStick>d__28_TypeInfo);
        Mathk__Log__ICF1633(pIVar13,(MethodInfo *)0x0);
        *(undefined4 *)&pIVar13[1].klass = 0;
        pIVar13[1].monitor = __this;
        thunk_FUN_180331db0(&pIVar13[1].monitor);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar10 = MEC_Timing__RunCoroutine
                           ((System_Collections_Generic_IEnumerator_float__o *)pIVar13,
                            (MethodInfo *)0x0);
        (__this->fields)._curStickAnim.fields._id = (int32_t)MVar10.fields._id;
      }
      pIVar16 = (__this->fields).ParamsLoc;
      pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
      if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
      pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,4,0x30,(MethodInfo *)0x0);
      ParamName = StringLiteral_8202;
      goto joined_r0x000180725a02;
    }
    if (iVar2 == 7) {
LAB_180725fb8:
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar3 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1807263b5;
      pIVar16 = (__this->fields).ParamsLoc;
      pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
      if ((pIVar3->fields).LastControlType != 0) {
        if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
        iVar9 = 6;
        goto LAB_18072622f;
      }
      if ((pIVar15 == (InputIconMgr_o *)0x0) ||
         (pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,5,0x32,(MethodInfo *)0x0),
         pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_1807263b5;
      I2_Loc_LocalizationParamsManager__SetParameterValue
                (pIVar16,StringLiteral_1830,pSVar11,true,(MethodInfo *)0x0);
      pIVar16 = (__this->fields).ParamsLoc;
      pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
      if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
      controller = 5;
      iVar9 = 5;
LAB_1807262b7:
      pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,controller,iVar9,(MethodInfo *)0x0);
      ParamName = StringLiteral_1836;
      goto joined_r0x000180725a02;
    }
    if (iVar2 == 8) {
      pIVar16 = (__this->fields).ParamsLoc;
      pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
      if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
      iVar9 = 9;
LAB_18072622f:
      pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,iVar9,0,(MethodInfo *)0x0);
      ParamName = StringLiteral_1830;
      goto joined_r0x000180725a02;
    }
    if (iVar2 != 9) {
      if (iVar2 == 10) {
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(InputMgr_TypeInfo);
        }
        pIVar3 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1807263b5;
        pIVar16 = (__this->fields).ParamsLoc;
        if ((pIVar3->fields).LastControlType == 0) {
          pSVar12 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
          pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
          if ((pIVar15 == (InputIconMgr_o *)0x0) ||
             (pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,1,0x1b,(MethodInfo *)0x0),
             pSVar12 == (System_String_array *)0x0)) goto LAB_1807263b5;
          if (*(int *)&pSVar12->max_length == 0) goto LAB_1807263bb;
          pSVar12->m_Items[0] = pSVar11;
          thunk_FUN_180331db0(pSVar12->m_Items,pSVar11);
          if (*(uint *)&pSVar12->max_length < 2) goto LAB_1807263bb;
          pSVar12->m_Items[1] = StringLiteral_3504;
          thunk_FUN_180331db0(pSVar12->m_Items + 1);
          pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
          if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
          pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,3,0x1c,(MethodInfo *)0x0);
          if (*(uint *)&pSVar12->max_length < 3) goto LAB_1807263bb;
          pSVar12->m_Items[2] = pSVar11;
          thunk_FUN_180331db0(pSVar12->m_Items + 2,pSVar11);
          if (*(uint *)&pSVar12->max_length < 4) goto LAB_1807263bb;
          pSVar12->m_Items[3] = StringLiteral_3504;
          thunk_FUN_180331db0(pSVar12->m_Items + 3);
          pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
          if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
          pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,10,0x1d,(MethodInfo *)0x0);
          if (*(uint *)&pSVar12->max_length < 5) goto LAB_1807263bb;
          pSVar12->m_Items[4] = pSVar11;
          ppSVar14 = pSVar12->m_Items + 4;
          goto LAB_180725e48;
        }
        pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
        if ((pIVar15 == (InputIconMgr_o *)0x0) ||
           (pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,1,0x1b,(MethodInfo *)0x0),
           pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_1807263b5;
        I2_Loc_LocalizationParamsManager__SetParameterValue
                  (pIVar16,StringLiteral_1830,pSVar11,true,(MethodInfo *)0x0);
        pIVar16 = (__this->fields).ParamsLoc;
        pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
        if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
        controller = 3;
        iVar9 = 0x1c;
        goto LAB_1807262b7;
      }
      if (iVar2 == 0xb) goto LAB_180725fb8;
    }
  }
LAB_1807262e2:
  __this_00 = (__this->fields).TxtFitter;
  if (__this_00 != (TextSizeRectFitter_o *)0x0) {
    TextSizeRectFitter__Resize(__this_00,(MethodInfo *)0x0);
    if (DAT_183443556 == '\0') {
      FUN_1802b54c0(&GameTutUI_<_WaitAndResize>d__21_TypeInfo);
      DAT_183443556 = '\x01';
    }
    pIVar13 = (Il2CppObject *)thunk_FUN_1802f0450(GameTutUI_<_WaitAndResize>d__21_TypeInfo);
    Mathk__Log__ICF1633(pIVar13,(MethodInfo *)0x0);
    *(undefined4 *)&pIVar13[1].klass = 0;
    pIVar13[1].monitor = __this;
    thunk_FUN_180331db0(&pIVar13[1].monitor);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine
              ((System_Collections_Generic_IEnumerator_float__o *)pIVar13,(MethodInfo *)0x0);
    pCVar7 = (__this->fields).BtnClose;
    if (((pCVar7 != (CoolButton_o *)0x0) &&
        (__this_01 = (pCVar7->fields).ImgBackground, __this_01 != (UnityEngine_UI_Graphic_o *)0x0))
       && (__this_02 = UnityEngine_UI_Graphic__get_rectTransform(__this_01,(MethodInfo *)0x0),
          __this_02 != (UnityEngine_RectTransform_o *)0x0)) {
      UnityEngine_RectTransform__set_anchoredPosition
                (__this_02,(UnityEngine_Vector2_o)0x41a0000000000000,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1807263b5:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== GameTutUI :: private IEnumerator<float> _WaitAndResize() { } | RVA 0x726550 | VA 0x180726550 | Ghidra 函数: GameTutUI$$_WaitAndResize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GameTutUI___WaitAndResize(GameTutUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183443556 == '\0') {
    FUN_1802b54c0(&GameTutUI_<_WaitAndResize>d__21_TypeInfo);
    DAT_183443556 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTutUI_<_WaitAndResize>d__21_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GameTutUI :: public void OnCloseClicked() { } | RVA 0x7255B0 | VA 0x1807255B0 | Ghidra 函数: GameTutUI$$OnCloseClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutUI__OnCloseClicked(GameTutUI_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  GameTutMgr_o *pGVar2;
  GameMgr_o *pGVar3;
  TimeMgr_o *__this_00;
  InGameUI_o *__this_01;
  code *pcVar4;
  int32_t iVar5;
  MEC_CoroutineHandle_o MVar6;
  UnityEngine_GameObject_o *pUVar7;
  Il2CppObject *msg;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183443557 == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GameTutMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0();
    DAT_183443557 = '\x01';
  }
  (__this->fields).IsBtnPressed = true;
  iVar5 = SceneMgr__GetCurScene((MethodInfo *)0x0);
  if (iVar5 == 3) {
    pGVar2 = GameTutMgr_TypeInfo->static_fields->I;
    if (pGVar2 != (GameTutMgr_o *)0x0) {
      if ((pGVar2->fields).CurTut == 8) {
        pGVar3 = GameMgr_TypeInfo->static_fields->I;
        if (pGVar3 == (GameMgr_o *)0x0) goto LAB_180725809;
        if (((pGVar3->fields).CurState == 0) || ((pGVar3->fields).CurState == 0xb)) {
          __this_00 = TimeMgr_TypeInfo->static_fields->I;
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          if (__this_00 == (TimeMgr_o *)0x0) goto LAB_180725809;
          TimeMgr__SetGameSpeed
                    (__this_00,PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed,(MethodInfo *)0x0)
          ;
        }
        (*(__this->klass->vtable)._25_Deactivate.methodPtr)(__this);
      }
      else {
        pCVar1 = (__this->fields).BtnClose;
        if (pCVar1 == (CoolButton_o *)0x0) goto LAB_180725809;
        pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pCVar1,(MethodInfo *)0x0);
        if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto LAB_180725809;
        UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
        coroutine = GameTutUI___MoveToSide(__this,(MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar6 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        (__this->fields).super._curAnim.fields._id = (int32_t)MVar6.fields._id;
      }
      __this_01 = InGameUI_TypeInfo->static_fields->I;
      if (__this_01 != (InGameUI_o *)0x0) {
        InGameUI__OnGameStateChanged(__this_01,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
    pCVar1 = (__this->fields).BtnClose;
    if (pCVar1 != (CoolButton_o *)0x0) {
      pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pCVar1,(MethodInfo *)0x0);
      if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
        if (DAT_183443558 == '\0') {
          FUN_1802b54c0(&GameTutUI_<_MoveToSide>d__23_TypeInfo);
          DAT_183443558 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTutUI_<_MoveToSide>d__23_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this;
        thunk_FUN_180331db0(&msg[1].monitor);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar6 = MEC_Timing__RunCoroutine
                          ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
        ;
        (__this->fields).super._curAnim.fields._id = (int32_t)MVar6.fields._id;
        return;
      }
    }
  }
LAB_180725809:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== GameTutUI :: private IEnumerator<float> _MoveToSide() { } | RVA 0x726400 | VA 0x180726400 | Ghidra 函数: GameTutUI$$_MoveToSide ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GameTutUI___MoveToSide(GameTutUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183443558 == '\0') {
    FUN_1802b54c0(&GameTutUI_<_MoveToSide>d__23_TypeInfo);
    DAT_183443558 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTutUI_<_MoveToSide>d__23_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GameTutUI :: public bool ShouldBlockInput() { } | RVA 0x7263D0 | VA 0x1807263D0 | Ghidra 函数: GameTutUI$$ShouldBlockInput ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameTutUI__ShouldBlockInput(GameTutUI_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  if (!bVar1) {
    return bVar1;
  }
  return (__this->fields).IsBtnPressed == false;
}

/* ==================== GameTutUI :: private IEnumerator<float> _UpdateLeftStick() { } | RVA 0x726470 | VA 0x180726470 | Ghidra 函数: GameTutUI$$_UpdateLeftStick ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GameTutUI___UpdateLeftStick(GameTutUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183443559 == '\0') {
    FUN_1802b54c0(&GameTutUI_<_UpdateLeftStick>d__26_TypeInfo);
    DAT_183443559 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTutUI_<_UpdateLeftStick>d__26_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GameTutUI :: private IEnumerator<float> _UpdateRightStick() { } | RVA 0x7264E0 | VA 0x1807264E0 | Ghidra 函数: GameTutUI$$_UpdateRightStick ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GameTutUI___UpdateRightStick(GameTutUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344355a == '\0') {
    FUN_1802b54c0(&GameTutUI_<_UpdateRightStick>d__28_TypeInfo);
    DAT_18344355a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTutUI_<_UpdateRightStick>d__28_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GameTutUI :: public void .ctor() { } | RVA 0x7271F0 | VA 0x1807271F0 | Ghidra 函数: GameTutUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutUI___ctor(GameTutUI_o *__this,MethodInfo *method)

{
  if (DAT_18344355b == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_18344355b = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GameTutUI :: private static void .cctor() { } | RVA 0x7265C0 | VA 0x1807265C0 | Ghidra 函数: GameTutUI$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutUI___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_String_array *pSVar5;
  uint uVar6;
  
  if (DAT_18344355c == '\0') {
    FUN_1802b54c0(&GameTutUI_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_17814);
    FUN_1802b54c0(&StringLiteral_12147);
    FUN_1802b54c0(&StringLiteral_17828);
    FUN_1802b54c0(&StringLiteral_17842);
    FUN_1802b54c0(&StringLiteral_12231);
    FUN_1802b54c0(&StringLiteral_12140);
    FUN_1802b54c0(&StringLiteral_6733);
    FUN_1802b54c0(&StringLiteral_12441);
    FUN_1802b54c0(&StringLiteral_12133);
    FUN_1802b54c0(&StringLiteral_6726);
    FUN_1802b54c0(&StringLiteral_12196);
    FUN_1802b54c0(&StringLiteral_12455);
    FUN_1802b54c0(&StringLiteral_17849);
    FUN_1802b54c0(&StringLiteral_12252);
    FUN_1802b54c0(&StringLiteral_12357);
    FUN_1802b54c0(&StringLiteral_12476);
    FUN_1802b54c0(&StringLiteral_12497);
    FUN_1802b54c0(&StringLiteral_12490);
    FUN_1802b54c0(&StringLiteral_12203);
    FUN_1802b54c0(&StringLiteral_17821);
    FUN_1802b54c0(&StringLiteral_12336);
    FUN_1802b54c0(&StringLiteral_6747);
    FUN_1802b54c0(&StringLiteral_12343);
    FUN_1802b54c0(&StringLiteral_6740);
    FUN_1802b54c0(&StringLiteral_12259);
    FUN_1802b54c0(&StringLiteral_12364);
    FUN_1802b54c0(&StringLiteral_12483);
    FUN_1802b54c0(&StringLiteral_17807);
    FUN_1802b54c0(&StringLiteral_12462);
    FUN_1802b54c0(&StringLiteral_12224);
    FUN_1802b54c0(&StringLiteral_17856);
    FUN_1802b54c0(&StringLiteral_17835);
    FUN_1802b54c0(&StringLiteral_12448);
    FUN_1802b54c0(&StringLiteral_12469);
    FUN_1802b54c0(&StringLiteral_6719);
    DAT_18344355c = '\x01';
  }
  pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0xd);
  if (pSVar5 == (System_String_array *)0x0) {
LAB_1807271d8:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (*(int *)&pSVar5->max_length != 0) {
    pSVar5->m_Items[0] = StringLiteral_12357;
    thunk_FUN_180331db0(pSVar5->m_Items);
    if (1 < *(uint *)&pSVar5->max_length) {
      pSVar5->m_Items[1] = StringLiteral_12441;
      thunk_FUN_180331db0(pSVar5->m_Items + 1);
      if (2 < *(uint *)&pSVar5->max_length) {
        pSVar5->m_Items[2] = StringLiteral_12455;
        thunk_FUN_180331db0(pSVar5->m_Items + 2);
        if (3 < *(uint *)&pSVar5->max_length) {
          pSVar5->m_Items[3] = StringLiteral_12203;
          thunk_FUN_180331db0(pSVar5->m_Items + 3);
          if (4 < *(uint *)&pSVar5->max_length) {
            pSVar5->m_Items[4] = StringLiteral_12224;
            thunk_FUN_180331db0(pSVar5->m_Items + 4);
            if (5 < *(uint *)&pSVar5->max_length) {
              pSVar5->m_Items[5] = StringLiteral_12259;
              thunk_FUN_180331db0(pSVar5->m_Items + 5);
              if (6 < *(uint *)&pSVar5->max_length) {
                pSVar5->m_Items[6] = StringLiteral_12231;
                thunk_FUN_180331db0(pSVar5->m_Items + 6);
                if (7 < *(uint *)&pSVar5->max_length) {
                  pSVar5->m_Items[7] = StringLiteral_12133;
                  thunk_FUN_180331db0(pSVar5->m_Items + 7);
                  if (8 < *(uint *)&pSVar5->max_length) {
                    pSVar5->m_Items[8] = StringLiteral_12336;
                    thunk_FUN_180331db0(pSVar5->m_Items + 8);
                    if (9 < *(uint *)&pSVar5->max_length) {
                      pSVar5->m_Items[9] = StringLiteral_12252;
                      thunk_FUN_180331db0(pSVar5->m_Items + 9);
                      if (10 < *(uint *)&pSVar5->max_length) {
                        pSVar5->m_Items[10] = StringLiteral_12462;
                        thunk_FUN_180331db0(pSVar5->m_Items + 10);
                        if (0xb < *(uint *)&pSVar5->max_length) {
                          pSVar5->m_Items[0xb] = StringLiteral_12483;
                          thunk_FUN_180331db0(pSVar5->m_Items + 0xb);
                          if (0xc < *(uint *)&pSVar5->max_length) {
                            pSVar5->m_Items[0xc] = StringLiteral_12196;
                            thunk_FUN_180331db0(pSVar5->m_Items + 0xc);
                            GameTutUI_TypeInfo->static_fields->kTutStrController = pSVar5;
                            thunk_FUN_180331db0(&GameTutUI_TypeInfo->static_fields->
                                                 kTutStrController,pSVar5);
                            pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0xd);
                            if (pSVar5 == (System_String_array *)0x0) goto LAB_1807271d8;
                            if (*(int *)&pSVar5->max_length != 0) {
                              pSVar5->m_Items[0] = StringLiteral_12357;
                              thunk_FUN_180331db0(pSVar5->m_Items);
                              if (1 < *(uint *)&pSVar5->max_length) {
                                pSVar5->m_Items[1] = StringLiteral_12441;
                                thunk_FUN_180331db0(pSVar5->m_Items + 1);
                                if (2 < *(uint *)&pSVar5->max_length) {
                                  pSVar5->m_Items[2] = StringLiteral_12455;
                                  thunk_FUN_180331db0(pSVar5->m_Items + 2);
                                  if (3 < *(uint *)&pSVar5->max_length) {
                                    pSVar5->m_Items[3] = StringLiteral_12203;
                                    thunk_FUN_180331db0(pSVar5->m_Items + 3);
                                    if (4 < *(uint *)&pSVar5->max_length) {
                                      pSVar5->m_Items[4] = StringLiteral_12224;
                                      thunk_FUN_180331db0(pSVar5->m_Items + 4);
                                      if (5 < *(uint *)&pSVar5->max_length) {
                                        pSVar5->m_Items[5] = StringLiteral_12259;
                                        thunk_FUN_180331db0(pSVar5->m_Items + 5);
                                        if (6 < *(uint *)&pSVar5->max_length) {
                                          pSVar5->m_Items[6] = StringLiteral_12231;
                                          thunk_FUN_180331db0(pSVar5->m_Items + 6);
                                          if (7 < *(uint *)&pSVar5->max_length) {
                                            pSVar5->m_Items[7] = StringLiteral_12140;
                                            thunk_FUN_180331db0(pSVar5->m_Items + 7);
                                            if (8 < *(uint *)&pSVar5->max_length) {
                                              pSVar5->m_Items[8] = StringLiteral_12336;
                                              thunk_FUN_180331db0(pSVar5->m_Items + 8);
                                              if (9 < *(uint *)&pSVar5->max_length) {
                                                pSVar5->m_Items[9] = StringLiteral_12252;
                                                thunk_FUN_180331db0(pSVar5->m_Items + 9);
                                                if (10 < *(uint *)&pSVar5->max_length) {
                                                  pSVar5->m_Items[10] = StringLiteral_12469;
                                                  thunk_FUN_180331db0(pSVar5->m_Items + 10);
                                                  if (0xb < *(uint *)&pSVar5->max_length) {
                                                    pSVar5->m_Items[0xb] = StringLiteral_12490;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0xb);
                                                    if (0xc < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0xc] = StringLiteral_12196;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0xc);
                                                      GameTutUI_TypeInfo->static_fields->
                                                      kTutStrKeyboard = pSVar5;
                                                      thunk_FUN_180331db0(&GameTutUI_TypeInfo->
                                                                           static_fields->
                                                                           kTutStrKeyboard,pSVar5);
                                                      pSVar5 = (System_String_array *)
                                                               FUN_1802b4870(string___TypeInfo,0xd);
                                                      if (pSVar5 == (System_String_array *)0x0)
                                                      goto LAB_1807271d8;
                                                      if (*(int *)&pSVar5->max_length != 0) {
                                                        pSVar5->m_Items[0] = StringLiteral_12364;
                                                        thunk_FUN_180331db0(pSVar5->m_Items);
                                                        if (1 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[1] = StringLiteral_12448;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 1);
                                                          if (2 < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[2] = StringLiteral_12455
                                                            ;
                                                            thunk_FUN_180331db0(pSVar5->m_Items + 2)
                                                            ;
                                                            if (3 < *(uint *)&pSVar5->max_length) {
                                                              pSVar5->m_Items[3] =
                                                                   StringLiteral_12203;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  3);
                                                              if (4 < *(uint *)&pSVar5->max_length)
                                                              {
                                                                pSVar5->m_Items[4] =
                                                                     StringLiteral_12224;
                                                                thunk_FUN_180331db0(pSVar5->m_Items
                                                                                    + 4);
                                                                if (5 < *(uint *)&pSVar5->max_length
                                                                   ) {
                                                                  pSVar5->m_Items[5] =
                                                                       StringLiteral_12259;
                                                                  thunk_FUN_180331db0(pSVar5->
                                                  m_Items + 5);
                                                  if (6 < *(uint *)&pSVar5->max_length) {
                                                    pSVar5->m_Items[6] = StringLiteral_12231;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 6);
                                                    if (7 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[7] = StringLiteral_12147;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 7);
                                                      if (8 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[8] = StringLiteral_12343;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 8);
                                                        if (9 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[9] = StringLiteral_12252;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 9);
                                                          if (10 < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[10] =
                                                                 StringLiteral_12476;
                                                            thunk_FUN_180331db0(pSVar5->m_Items + 10
                                                                               );
                                                            if (0xb < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0xb] =
                                                                   StringLiteral_12497;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0xb);
                                                              if (0xc < *(uint *)&pSVar5->max_length
                                                                 ) {
                                                                pSVar5->m_Items[0xc] =
                                                                     StringLiteral_12196;
                                                                thunk_FUN_180331db0(pSVar5->m_Items
                                                                                    + 0xc);
                                                                GameTutUI_TypeInfo->static_fields->
                                                                kTutStrMobile = pSVar5;
                                                                thunk_FUN_180331db0(&
                                                  GameTutUI_TypeInfo->static_fields->kTutStrMobile,
                                                  pSVar5);
                                                  pSVar5 = (System_String_array *)
                                                           FUN_1802b4870(string___TypeInfo,0x16);
                                                  if (pSVar5 == (System_String_array *)0x0)
                                                  goto LAB_1807271d8;
                                                  if (*(int *)&pSVar5->max_length != 0) {
                                                    pSVar5->m_Items[0] = StringLiteral_17807;
                                                    thunk_FUN_180331db0(pSVar5->m_Items);
                                                    if (1 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[1] = StringLiteral_17807;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 1);
                                                      if (2 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[2] = StringLiteral_17807;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 2);
                                                        if (3 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[3] = StringLiteral_17807;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 3);
                                                          if (4 < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[4] = StringLiteral_17814
                                                            ;
                                                            thunk_FUN_180331db0(pSVar5->m_Items + 4)
                                                            ;
                                                            if (5 < *(uint *)&pSVar5->max_length) {
                                                              pSVar5->m_Items[5] =
                                                                   StringLiteral_17828;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  5);
                                                              if (6 < *(uint *)&pSVar5->max_length)
                                                              {
                                                                pSVar5->m_Items[6] =
                                                                     StringLiteral_17849;
                                                                thunk_FUN_180331db0(pSVar5->m_Items
                                                                                    + 6);
                                                                if (7 < *(uint *)&pSVar5->max_length
                                                                   ) {
                                                                  pSVar5->m_Items[7] =
                                                                       StringLiteral_17842;
                                                                  thunk_FUN_180331db0(pSVar5->
                                                  m_Items + 7);
                                                  if (8 < *(uint *)&pSVar5->max_length) {
                                                    pSVar5->m_Items[8] = StringLiteral_17856;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 8);
                                                    if (9 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[9] = StringLiteral_17835;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 9);
                                                      if (10 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[10] = StringLiteral_17821;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 10);
                                                        if (0xb < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0xb] = StringLiteral_17807
                                                          ;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0xb)
                                                          ;
                                                          if (0xc < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0xc] =
                                                                 StringLiteral_17807;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0xc);
                                                            if (0xd < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0xd] =
                                                                   StringLiteral_17807;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0xd);
                                                              if (0xe < *(uint *)&pSVar5->max_length
                                                                 ) {
                                                                pSVar5->m_Items[0xe] =
                                                                     StringLiteral_17807;
                                                                thunk_FUN_180331db0(pSVar5->m_Items
                                                                                    + 0xe);
                                                                if (0xf < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0xf] = StringLiteral_17821;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0xf);
                                                    if (0x10 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x10] = StringLiteral_17835;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x10);
                                                      if (0x11 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x11] = StringLiteral_17856;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x11);
                                                        if (0x12 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x12] =
                                                               StringLiteral_17842;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x12
                                                                             );
                                                          if (0x13 < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x13] =
                                                                 StringLiteral_17849;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x13);
                                                            if (0x14 < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x14] =
                                                                   StringLiteral_17828;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x14);
                                                              if (0x15 < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x15] = StringLiteral_17814;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x15);
                                                    GameTutUI_TypeInfo->static_fields->kLeftStickSeq
                                                         = pSVar5;
                                                    thunk_FUN_180331db0(&GameTutUI_TypeInfo->
                                                                         static_fields->
                                                                         kLeftStickSeq,pSVar5);
                                                    pSVar5 = (System_String_array *)
                                                             FUN_1802b4870(string___TypeInfo,0xc);
                                                    if (pSVar5 == (System_String_array *)0x0)
                                                    goto LAB_1807271d8;
                                                    if (*(int *)&pSVar5->max_length != 0) {
                                                      pSVar5->m_Items[0] = StringLiteral_6719;
                                                      thunk_FUN_180331db0(pSVar5->m_Items);
                                                      if (1 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[1] = StringLiteral_6719;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 1);
                                                        if (2 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[2] = StringLiteral_6719;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 2);
                                                          if (3 < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[3] = StringLiteral_6740;
                                                            thunk_FUN_180331db0(pSVar5->m_Items + 3)
                                                            ;
                                                            if (4 < *(uint *)&pSVar5->max_length) {
                                                              pSVar5->m_Items[4] =
                                                                   StringLiteral_6733;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  4);
                                                              if (5 < *(uint *)&pSVar5->max_length)
                                                              {
                                                                pSVar5->m_Items[5] =
                                                                     StringLiteral_6747;
                                                                thunk_FUN_180331db0(pSVar5->m_Items
                                                                                    + 5);
                                                                if (6 < *(uint *)&pSVar5->max_length
                                                                   ) {
                                                                  pSVar5->m_Items[6] =
                                                                       StringLiteral_6726;
                                                                  thunk_FUN_180331db0(pSVar5->
                                                  m_Items + 6);
                                                  if (7 < *(uint *)&pSVar5->max_length) {
                                                    pSVar5->m_Items[7] = StringLiteral_6726;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 7);
                                                    if (8 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[8] = StringLiteral_6726;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 8);
                                                      if (9 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[9] = StringLiteral_6747;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 9);
                                                        if (10 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[10] = StringLiteral_6733;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 10);
                                                          if (0xb < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0xb] =
                                                                 StringLiteral_6740;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0xb);
                                                            GameTutUI_TypeInfo->static_fields->
                                                            kRightStickSeq = pSVar5;
                                                            if (_DAT_183459b48 != 0) {
                                                              uVar6 = (uint)((ulonglong)
                                                                             &GameTutUI_TypeInfo->
                                                                              static_fields->
                                                                              kRightStickSeq >> 0xc)
                                                              ;
                                                              puVar1 = (ulonglong *)
                                                                       ((ulonglong)
                                                                        ((uVar6 & 0x1fffff) >> 6) *
                                                                        8 + 0x1834a2320);
                                                              do {
                                                                uVar3 = *puVar1;
                                                                LOCK();
                                                                uVar2 = *puVar1;
                                                                if (uVar3 == uVar2) {
                                                                  *puVar1 = uVar3 | 1L << (uVar6 & 
                                                  0x3f);
                                                  }
                                                  UNLOCK();
                                                  } while (uVar3 != uVar2);
                                                  }
                                                  return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5700();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== GameTutUI.<_MoveToSide>d__23 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GameTutUI.<_MoveToSide>d__23 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GameTutUI.<_MoveToSide>d__23 :: private bool MoveNext() { } | RVA 0x739170 | VA 0x180739170 | Ghidra 函数: GameTutUI.<_MoveToSide>d__23$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameTutUI_<_MoveToSide>d__23__MoveNext
               (GameTutUI___MoveToSide_d__23_o *__this,MethodInfo *method)

{
  int iVar1;
  GameTutUI_o *pGVar2;
  SlidingPanel_o *pSVar3;
  TextSizeRectFitter_o *pTVar4;
  TMPro_TextMeshProUGUI_o *pTVar5;
  InputMgr_o *pIVar6;
  GameMgr_o *pGVar7;
  TimeMgr_o *__this_00;
  code *pcVar8;
  UnityEngine_Vector2_o anchorMin;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o anchorMax;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  UnityEngine_Vector2_o value_02;
  UnityEngine_Vector2_o value_03;
  UnityEngine_Vector2_o value_04;
  UnityEngine_Vector2_o value_05;
  UnityEngine_Vector2_o value_06;
  UnityEngine_Vector2_o anchorMin_00;
  undefined uVar9;
  int32_t iVar10;
  UnityEngine_Vector2_o UVar11;
  UnityEngine_RectTransform_o *pUVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_18344355d == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0();
    DAT_18344355d = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pGVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pGVar2 == (GameTutUI_o *)0x0) goto LAB_1807398ec;
    (pGVar2->fields).super._isAnimating = true;
    fVar13 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar13;
    pSVar3 = (pGVar2->fields).super.Panel;
    if ((pSVar3 == (SlidingPanel_o *)0x0) ||
       (pUVar12 = (pSVar3->fields).Xfm, pUVar12 == (UnityEngine_RectTransform_o *)0x0))
    goto LAB_1807398ec;
    UVar11 = UnityEngine_RectTransform__get_anchorMin(pUVar12,(MethodInfo *)0x0);
    fStackX_8 = UVar11.fields.x;
    fStackX_c = UVar11.fields.y;
    (__this->fields)._startAnchors_5__3.fields.x = fStackX_8;
    (__this->fields)._startAnchors_5__3.fields.y = fStackX_c;
    pSVar3 = (pGVar2->fields).super.Panel;
    if ((pSVar3 == (SlidingPanel_o *)0x0) ||
       (pUVar12 = (pSVar3->fields).Xfm, pUVar12 == (UnityEngine_RectTransform_o *)0x0))
    goto LAB_1807398ec;
    UVar11 = UnityEngine_RectTransform__get_pivot(pUVar12,(MethodInfo *)0x0);
    fStackX_8 = UVar11.fields.x;
    fStackX_c = UVar11.fields.y;
    (__this->fields)._startPivot_5__4.fields.x = fStackX_8;
    (__this->fields)._startPivot_5__4.fields.y = fStackX_c;
    pSVar3 = (pGVar2->fields).super.Panel;
    if ((pSVar3 == (SlidingPanel_o *)0x0) ||
       (pUVar12 = (pSVar3->fields).Xfm, pUVar12 == (UnityEngine_RectTransform_o *)0x0))
    goto LAB_1807398ec;
    UVar11 = UnityEngine_RectTransform__get_anchoredPosition(pUVar12,(MethodInfo *)0x0);
    fStackX_8 = UVar11.fields.x;
    fStackX_c = UVar11.fields.y;
    (__this->fields)._startAnchoredPos_5__5.fields.x = fStackX_8;
    (__this->fields)._startAnchoredPos_5__5.fields.y = fStackX_c;
    pTVar4 = (pGVar2->fields).TxtFitter;
    if ((pTVar4 == (TextSizeRectFitter_o *)0x0) ||
       ((pTVar5 = (pTVar4->fields).TgtText, pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0 ||
        (pUVar12 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar5,(MethodInfo *)0x0),
        pUVar12 == (UnityEngine_RectTransform_o *)0x0)))) goto LAB_1807398ec;
    UVar11 = UnityEngine_RectTransform__get_anchoredPosition(pUVar12,(MethodInfo *)0x0);
    fStackX_8 = UVar11.fields.x;
    fStackX_c = UVar11.fields.y;
    (__this->fields)._startTxtAnchoredPos_5__6.fields.x = fStackX_8;
    (__this->fields)._startTxtAnchoredPos_5__6.fields.y = fStackX_c;
    pSVar3 = (pGVar2->fields).super.Panel;
    if ((pSVar3 == (SlidingPanel_o *)0x0) ||
       (pUVar12 = (pSVar3->fields).Xfm, pUVar12 == (UnityEngine_RectTransform_o *)0x0))
    goto LAB_1807398ec;
    UVar11 = UnityEngine_RectTransform__get_sizeDelta(pUVar12,(MethodInfo *)0x0);
    fStackX_8 = UVar11.fields.x;
    fStackX_c = UVar11.fields.y;
    (__this->fields)._startXfmSize_5__7.fields.x = fStackX_8;
    (__this->fields)._startXfmSize_5__7.fields.y = fStackX_c;
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar6 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar6 == (InputMgr_o *)0x0) goto LAB_1807398ec;
    if ((pIVar6->fields).LastControlType == 2) {
      (__this->fields)._tgtAnchors_5__8.fields = (UnityEngine_Vector2_Fields)0x0;
      (__this->fields)._tgtPivot_5__9.fields = (UnityEngine_Vector2_Fields)0x0;
      (__this->fields)._tgtAnchoredPos_5__10.fields.x = 20.0;
      (__this->fields)._tgtAnchoredPos_5__10.fields.y = 40.0;
      if (DAT_183441d87 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_183441d87 = '\x01';
      }
    }
    else {
      (__this->fields)._tgtAnchors_5__8.fields.x = 1.0;
      (__this->fields)._tgtAnchors_5__8.fields.y = 0.5;
      (__this->fields)._tgtPivot_5__9.fields.x = 1.0;
      (__this->fields)._tgtPivot_5__9.fields.y = 0.5;
      (__this->fields)._tgtAnchoredPos_5__10.fields.x = -20.0;
      (__this->fields)._tgtAnchoredPos_5__10.fields.y = 0.0;
      if (DAT_183441d87 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_183441d87 = '\x01';
        fVar13 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
        (__this->fields)._tgtTxtAnchoredPos_5__11.fields.x =
             (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
        (__this->fields)._tgtTxtAnchoredPos_5__11.fields.y = fVar13;
        fVar13 = (__this->fields)._startXfmSize_5__7.fields.y;
        (__this->fields)._tgtXfmSize_5__12.fields.x = (__this->fields)._startXfmSize_5__7.fields.x;
        (__this->fields)._tgtXfmSize_5__12.fields.y = fVar13 - 50.0;
        goto LAB_18073948d;
      }
    }
    fVar13 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    (__this->fields)._tgtTxtAnchoredPos_5__11.fields.x =
         (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
    (__this->fields)._tgtTxtAnchoredPos_5__11.fields.y = fVar13;
    fVar13 = (__this->fields)._startXfmSize_5__7.fields.y;
    (__this->fields)._tgtXfmSize_5__12.fields.x = (__this->fields)._startXfmSize_5__7.fields.x;
    (__this->fields)._tgtXfmSize_5__12.fields.y = fVar13 - 50.0;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
LAB_18073948d:
  fVar13 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar13 - (__this->fields)._startTime_5__2 < 0.2) {
    fVar14 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar13 = (__this->fields)._startAnchors_5__3.fields.x;
    fVar16 = (__this->fields)._startAnchors_5__3.fields.y;
    fVar14 = (fVar14 - (__this->fields)._startTime_5__2) / 0.2;
    if (fVar14 < 0.0) {
      fVar15 = 0.0;
    }
    else {
      fVar15 = fVar14;
      if (1.0 < fVar14) {
        fVar15 = 1.0;
      }
    }
    fVar13 = ((__this->fields)._tgtAnchors_5__8.fields.x - fVar13) * fVar15 + fVar13;
    fVar16 = ((__this->fields)._tgtAnchors_5__8.fields.y - fVar16) * fVar15 + fVar16;
    if ((pGVar2 != (GameTutUI_o *)0x0) &&
       (pSVar3 = (pGVar2->fields).super.Panel, pSVar3 != (SlidingPanel_o *)0x0)) {
      UVar11.fields.y = fVar16;
      UVar11.fields.x = fVar13;
      anchorMin.fields.y = fVar16;
      anchorMin.fields.x = fVar13;
      SlidingPanel__ChangeAnchors(pSVar3,anchorMin,UVar11,(MethodInfo *)0x0);
      pSVar3 = (pGVar2->fields).super.Panel;
      if (pSVar3 != (SlidingPanel_o *)0x0) {
        pUVar12 = (pSVar3->fields).Xfm;
        fVar13 = (__this->fields)._startPivot_5__4.fields.x;
        fVar16 = (__this->fields)._startPivot_5__4.fields.y;
        if (fVar14 < 0.0) {
          fVar15 = 0.0;
        }
        else {
          fVar15 = fVar14;
          if (1.0 < fVar14) {
            fVar15 = 1.0;
          }
        }
        if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
          value_04.fields.y = ((__this->fields)._tgtPivot_5__9.fields.y - fVar16) * fVar15 + fVar16;
          value_04.fields.x = ((__this->fields)._tgtPivot_5__9.fields.x - fVar13) * fVar15 + fVar13;
          UnityEngine_RectTransform__set_pivot(pUVar12,value_04,(MethodInfo *)0x0);
          pSVar3 = (pGVar2->fields).super.Panel;
          if (pSVar3 != (SlidingPanel_o *)0x0) {
            pUVar12 = (pSVar3->fields).Xfm;
            fVar13 = (__this->fields)._startAnchoredPos_5__5.fields.x;
            fVar16 = (__this->fields)._startAnchoredPos_5__5.fields.y;
            if (fVar14 < 0.0) {
              fVar15 = 0.0;
            }
            else {
              fVar15 = fVar14;
              if (1.0 < fVar14) {
                fVar15 = 1.0;
              }
            }
            if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
              value_05.fields.y =
                   ((__this->fields)._tgtAnchoredPos_5__10.fields.y - fVar16) * fVar15 + fVar16;
              value_05.fields.x =
                   ((__this->fields)._tgtAnchoredPos_5__10.fields.x - fVar13) * fVar15 + fVar13;
              UnityEngine_RectTransform__set_anchoredPosition(pUVar12,value_05,(MethodInfo *)0x0);
              pTVar4 = (pGVar2->fields).TxtFitter;
              if ((pTVar4 != (TextSizeRectFitter_o *)0x0) &&
                 (pTVar5 = (pTVar4->fields).TgtText, pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0)) {
                pUVar12 = TMPro_TMP_Text__get_rectTransform
                                    ((TMPro_TMP_Text_o *)pTVar5,(MethodInfo *)0x0);
                fVar13 = (__this->fields)._startTxtAnchoredPos_5__6.fields.x;
                fVar16 = (__this->fields)._startTxtAnchoredPos_5__6.fields.y;
                if (fVar14 < 0.0) {
                  fVar15 = 0.0;
                }
                else {
                  fVar15 = fVar14;
                  if (1.0 < fVar14) {
                    fVar15 = 1.0;
                  }
                }
                if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
                  value_06.fields.y =
                       ((__this->fields)._tgtTxtAnchoredPos_5__11.fields.y - fVar16) * fVar15 +
                       fVar16;
                  value_06.fields.x =
                       ((__this->fields)._tgtTxtAnchoredPos_5__11.fields.x - fVar13) * fVar15 +
                       fVar13;
                  UnityEngine_RectTransform__set_anchoredPosition
                            (pUVar12,value_06,(MethodInfo *)0x0);
                  pSVar3 = (pGVar2->fields).super.Panel;
                  if (pSVar3 != (SlidingPanel_o *)0x0) {
                    pUVar12 = (pSVar3->fields).Xfm;
                    fVar13 = (__this->fields)._startXfmSize_5__7.fields.x;
                    fVar16 = (__this->fields)._startXfmSize_5__7.fields.y;
                    if (fVar14 < 0.0) {
                      fVar14 = 0.0;
                    }
                    else if (1.0 < fVar14) {
                      fVar14 = 1.0;
                    }
                    if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
                      value.fields.y =
                           ((__this->fields)._tgtXfmSize_5__12.fields.y - fVar16) * fVar14 + fVar16;
                      value.fields.x =
                           ((__this->fields)._tgtXfmSize_5__12.fields.x - fVar13) * fVar14 + fVar13;
                      UnityEngine_RectTransform__set_sizeDelta(pUVar12,value,(MethodInfo *)0x0);
                      (__this->fields).__1__state = 1;
                      (__this->fields).__2__current = 0.0;
                      return true;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if (pGVar2 != (GameTutUI_o *)0x0) {
    pSVar3 = (pGVar2->fields).super.Panel;
    fVar13 = (__this->fields)._tgtAnchors_5__8.fields.y;
    if (pSVar3 != (SlidingPanel_o *)0x0) {
      anchorMax.fields.y = fVar13;
      anchorMax.fields.x = (__this->fields)._tgtAnchors_5__8.fields.x;
      anchorMin_00.fields.y = fVar13;
      anchorMin_00.fields.x = (__this->fields)._tgtAnchors_5__8.fields.x;
      SlidingPanel__ChangeAnchors(pSVar3,anchorMin_00,anchorMax,(MethodInfo *)0x0);
      pSVar3 = (pGVar2->fields).super.Panel;
      if (pSVar3 != (SlidingPanel_o *)0x0) {
        pUVar12 = (pSVar3->fields).Xfm;
        if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
          value_00.fields.y = (__this->fields)._tgtPivot_5__9.fields.y;
          value_00.fields.x = (__this->fields)._tgtPivot_5__9.fields.x;
          UnityEngine_RectTransform__set_pivot(pUVar12,value_00,(MethodInfo *)0x0);
          pSVar3 = (pGVar2->fields).super.Panel;
          if (pSVar3 != (SlidingPanel_o *)0x0) {
            pUVar12 = (pSVar3->fields).Xfm;
            if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
              value_01.fields.y = (__this->fields)._tgtAnchoredPos_5__10.fields.y;
              value_01.fields.x = (__this->fields)._tgtAnchoredPos_5__10.fields.x;
              UnityEngine_RectTransform__set_anchoredPosition(pUVar12,value_01,(MethodInfo *)0x0);
              pTVar4 = (pGVar2->fields).TxtFitter;
              if ((pTVar4 != (TextSizeRectFitter_o *)0x0) &&
                 (pTVar5 = (pTVar4->fields).TgtText, pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0)) {
                pUVar12 = TMPro_TMP_Text__get_rectTransform
                                    ((TMPro_TMP_Text_o *)pTVar5,(MethodInfo *)0x0);
                if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
                  value_02.fields.y = (__this->fields)._tgtTxtAnchoredPos_5__11.fields.y;
                  value_02.fields.x = (__this->fields)._tgtTxtAnchoredPos_5__11.fields.x;
                  UnityEngine_RectTransform__set_anchoredPosition
                            (pUVar12,value_02,(MethodInfo *)0x0);
                  pSVar3 = (pGVar2->fields).super.Panel;
                  if (pSVar3 != (SlidingPanel_o *)0x0) {
                    pUVar12 = (pSVar3->fields).Xfm;
                    if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
                      value_03.fields.y = (__this->fields)._tgtXfmSize_5__12.fields.y;
                      value_03.fields.x = (__this->fields)._tgtXfmSize_5__12.fields.x;
                      UnityEngine_RectTransform__set_sizeDelta(pUVar12,value_03,(MethodInfo *)0x0);
                      (pGVar2->fields).super._isAnimating = false;
                      iVar10 = SceneMgr__GetCurScene((MethodInfo *)0x0);
                      if (iVar10 == 3) {
                        pGVar7 = GameMgr_TypeInfo->static_fields->I;
                        if (pGVar7 == (GameMgr_o *)0x0) goto LAB_1807398ec;
                        if ((pGVar7->fields).CurState == 0) {
                          __this_00 = TimeMgr_TypeInfo->static_fields->I;
                          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
                          }
                          if (__this_00 == (TimeMgr_o *)0x0) goto LAB_1807398ec;
                          TimeMgr__SetGameSpeed
                                    (__this_00,PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed,
                                     (MethodInfo *)0x0);
                        }
                      }
                      return false;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1807398ec:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
}

/* ==================== GameTutUI.<_MoveToSide>d__23 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GameTutUI.<_MoveToSide>d__23 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x739900 | VA 0x180739900 | Ghidra 函数: GameTutUI.<_MoveToSide>d__23$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutUI_<_MoveToSide>d__23__System_Collections_IEnumerator_Reset
               (GameTutUI___MoveToSide_d__23_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GameTutUI_<_MoveToSide>d__23_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GameTutUI.<_MoveToSide>d__23 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501
          (UIUtl__ShakeUI_d__4_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  float afStackX_8 [8];
  
  afStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
  return pIVar1;
}

/* ==================== GameTutUI.<_UpdateLeftStick>d__26 :: private bool MoveNext() { } | RVA 0x739940 | VA 0x180739940 | Ghidra 函数: GameTutUI.<_UpdateLeftStick>d__26$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameTutUI_<_UpdateLeftStick>d__26__MoveNext
               (GameTutUI___UpdateLeftStick_d__26_o *__this,MethodInfo *method)

{
  int iVar1;
  GameTutUI_o *pGVar2;
  System_String_array *pSVar3;
  I2_Loc_LocalizationParamsManager_o *__this_00;
  code *pcVar4;
  undefined uVar5;
  System_String_o *ParamValue;
  uint uVar6;
  float fVar7;
  
  if (DAT_18344355e == '\0') {
    FUN_1802b54c0(&GameTutUI_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_1830);
    FUN_1802b54c0(&StringLiteral_17094);
    FUN_1802b54c0();
    DAT_18344355e = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pGVar2 = (__this->fields).__4__this;
  if ((iVar1 != 0) && (iVar1 != 1)) {
    return false;
  }
  (__this->fields).__1__state = -1;
  fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar3 = GameTutUI_TypeInfo->static_fields->kLeftStickSeq;
  if ((pSVar3 != (System_String_array *)0x0) && (pGVar2 != (GameTutUI_o *)0x0)) {
    __this_00 = (pGVar2->fields).ParamsLoc;
    uVar6 = (int)(fVar7 * 15.0) % *(int *)&pSVar3->max_length;
    if (*(uint *)&pSVar3->max_length <= uVar6) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      uVar5 = (*pcVar4)();
      return (bool)uVar5;
    }
    ParamValue = System_String__Concat
                           (StringLiteral_17094,pSVar3->m_Items[(int)uVar6],StringLiteral_17269,
                            (MethodInfo *)0x0);
    if (__this_00 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
      I2_Loc_LocalizationParamsManager__SetParameterValue
                (__this_00,StringLiteral_1830,ParamValue,true,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar7 = MEC_Timing__WaitForSeconds(0.06666667,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar7;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== GameTutUI.<_UpdateLeftStick>d__26 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x739AC0 | VA 0x180739AC0 | Ghidra 函数: GameTutUI.<_UpdateLeftStick>d__26$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutUI_<_UpdateLeftStick>d__26__System_Collections_IEnumerator_Reset
               (GameTutUI___UpdateLeftStick_d__26_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GameTutUI_<_UpdateLeftStick>d__26_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GameTutUI.<_UpdateRightStick>d__28 :: private bool MoveNext() { } | RVA 0x739B00 | VA 0x180739B00 | Ghidra 函数: GameTutUI.<_UpdateRightStick>d__28$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameTutUI_<_UpdateRightStick>d__28__MoveNext
               (GameTutUI___UpdateRightStick_d__28_o *__this,MethodInfo *method)

{
  int iVar1;
  GameTutUI_o *pGVar2;
  System_String_array *pSVar3;
  I2_Loc_LocalizationParamsManager_o *__this_00;
  code *pcVar4;
  undefined uVar5;
  System_String_o *ParamValue;
  uint uVar6;
  float fVar7;
  
  if (DAT_18344355f == '\0') {
    FUN_1802b54c0(&GameTutUI_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_18099);
    FUN_1802b54c0(&StringLiteral_17094);
    FUN_1802b54c0();
    DAT_18344355f = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pGVar2 = (__this->fields).__4__this;
  if ((iVar1 != 0) && (iVar1 != 1)) {
    return false;
  }
  (__this->fields).__1__state = -1;
  fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar3 = GameTutUI_TypeInfo->static_fields->kRightStickSeq;
  if ((pSVar3 != (System_String_array *)0x0) && (pGVar2 != (GameTutUI_o *)0x0)) {
    __this_00 = (pGVar2->fields).ParamsLoc;
    uVar6 = (int)(fVar7 * 15.0) % *(int *)&pSVar3->max_length;
    if (*(uint *)&pSVar3->max_length <= uVar6) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      uVar5 = (*pcVar4)();
      return (bool)uVar5;
    }
    ParamValue = System_String__Concat
                           (StringLiteral_17094,pSVar3->m_Items[(int)uVar6],StringLiteral_17269,
                            (MethodInfo *)0x0);
    if (__this_00 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
      I2_Loc_LocalizationParamsManager__SetParameterValue
                (__this_00,StringLiteral_18099,ParamValue,true,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar7 = MEC_Timing__WaitForSeconds(0.06666667,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar7;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== GameTutUI.<_UpdateRightStick>d__28 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x739C80 | VA 0x180739C80 | Ghidra 函数: GameTutUI.<_UpdateRightStick>d__28$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutUI_<_UpdateRightStick>d__28__System_Collections_IEnumerator_Reset
               (GameTutUI___UpdateRightStick_d__28_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GameTutUI_<_UpdateRightStick>d__28_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GameTutUI.<_WaitAndResize>d__21 :: private bool MoveNext() { } | RVA 0x739CC0 | VA 0x180739CC0 | Ghidra 函数: GameTutUI.<_WaitAndResize>d__21$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameTutUI_<_WaitAndResize>d__21__MoveNext
               (GameTutUI___WaitAndResize_d__21_o *__this,MethodInfo *method)

{
  int iVar1;
  GameTutUI_o *pGVar2;
  TextSizeRectFitter_o *__this_00;
  CoolButton_o *pCVar3;
  UnityEngine_UI_Graphic_o *__this_01;
  code *pcVar4;
  undefined uVar5;
  UnityEngine_RectTransform_o *__this_02;
  
  iVar1 = (__this->fields).__1__state;
  pGVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (iVar1 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((pGVar2 != (GameTutUI_o *)0x0) &&
     (__this_00 = (pGVar2->fields).TxtFitter, __this_00 != (TextSizeRectFitter_o *)0x0)) {
    TextSizeRectFitter__Resize(__this_00,(MethodInfo *)0x0);
    pCVar3 = (pGVar2->fields).BtnClose;
    if ((pCVar3 != (CoolButton_o *)0x0) &&
       ((__this_01 = (pCVar3->fields).ImgBackground, __this_01 != (UnityEngine_UI_Graphic_o *)0x0 &&
        (__this_02 = UnityEngine_UI_Graphic__get_rectTransform(__this_01,(MethodInfo *)0x0),
        __this_02 != (UnityEngine_RectTransform_o *)0x0)))) {
      UnityEngine_RectTransform__set_anchoredPosition
                (__this_02,(UnityEngine_Vector2_o)0x41a0000000000000,(MethodInfo *)0x0);
      return false;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== GameTutUI.<_WaitAndResize>d__21 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x739D60 | VA 0x180739D60 | Ghidra 函数: GameTutUI.<_WaitAndResize>d__21$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutUI_<_WaitAndResize>d__21__System_Collections_IEnumerator_Reset
               (GameTutUI___WaitAndResize_d__21_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GameTutUI_<_WaitAndResize>d__21_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
