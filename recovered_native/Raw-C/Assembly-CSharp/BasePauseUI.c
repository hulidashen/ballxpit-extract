/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BasePauseUI :: private void Awake() { } | RVA 0x4F6BD0 | VA 0x1804F6BD0 | Ghidra 函数: BasePauseUI$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePauseUI__Awake(BasePauseUI_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  I2_Loc_LocalizationParamsManager_o *__this_00;
  code *pcVar2;
  System_Action_o *pSVar3;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  UnityEngine_GameObject_o *pUVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  
  if (DAT_183442538 == '\0') {
    FUN_1802b54c0(&Method_BasePauseUI_OnDiscordClicked__);
    FUN_1802b54c0(&Method_BasePauseUI_OnEncyclopediaClicked__);
    FUN_1802b54c0(&Method_BasePauseUI_OnMainMenuClicked__);
    FUN_1802b54c0(&Method_BasePauseUI_OnQuitClicked__);
    FUN_1802b54c0(&Method_BasePauseUI_OnResumeClicked__);
    FUN_1802b54c0(&Method_BasePauseUI_OnSettingsClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442538 = '\x01';
  }
  pCVar1 = (__this->fields).BtnResume;
  if (pCVar1 != (CoolButton_o *)0x0) {
    pDVar5 = (pCVar1->fields).OnClicked;
    pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar3,(Il2CppObject *)__this,(intptr_t)Method_BasePauseUI_OnResumeClicked__,
               (MethodInfo *)0x0);
    pDVar4 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,(MethodInfo *)0x0);
    pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar5 = pDVar8;
    if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar7 = pDVar8;
      if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar4;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar4);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pCVar1->fields).OnClicked = pDVar7;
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
    thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar5);
    pCVar1 = (__this->fields).BtnEncyclopedia;
    if (pCVar1 != (CoolButton_o *)0x0) {
      pDVar5 = (pCVar1->fields).OnClicked;
      pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar3,(Il2CppObject *)__this,(intptr_t)Method_BasePauseUI_OnEncyclopediaClicked__,
                 (MethodInfo *)0x0);
      pDVar4 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,(MethodInfo *)0x0)
      ;
      pDVar5 = pDVar8;
      if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar7 = pDVar8;
        if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar7 = pDVar4;
        }
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar4);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        (pCVar1->fields).OnClicked = pDVar7;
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
      thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar5);
      pCVar1 = (__this->fields).BtnSettings;
      if (pCVar1 != (CoolButton_o *)0x0) {
        pDVar5 = (pCVar1->fields).OnClicked;
        pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar3,(Il2CppObject *)__this,(intptr_t)Method_BasePauseUI_OnSettingsClicked__,
                   (MethodInfo *)0x0);
        pDVar4 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,
                            (MethodInfo *)0x0);
        pDVar5 = pDVar8;
        if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar7 = pDVar8;
          if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar7 = pDVar4;
          }
          if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar4);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          (pCVar1->fields).OnClicked = pDVar7;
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
        thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar5);
        pCVar1 = (__this->fields).BtnMainMenu;
        if (pCVar1 != (CoolButton_o *)0x0) {
          pDVar5 = (pCVar1->fields).OnClicked;
          pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar3,(Il2CppObject *)__this,(intptr_t)Method_BasePauseUI_OnMainMenuClicked__,
                     (MethodInfo *)0x0);
          pDVar4 = (DelegateUtl_NoArgsEvent_o *)
                   System_Delegate__Combine
                             ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,
                              (MethodInfo *)0x0);
          pDVar5 = pDVar8;
          if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
          }
          else {
            pDVar7 = pDVar8;
            if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar7 = pDVar4;
            }
            if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar4);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            (pCVar1->fields).OnClicked = pDVar7;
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
          thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar5);
          pCVar1 = (__this->fields).BtnDiscord;
          if (pCVar1 != (CoolButton_o *)0x0) {
            pDVar5 = (pCVar1->fields).OnClicked;
            pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
            System_Action___ctor__ICF34
                      (pSVar3,(Il2CppObject *)__this,(intptr_t)Method_BasePauseUI_OnDiscordClicked__
                       ,(MethodInfo *)0x0);
            pDVar5 = (DelegateUtl_NoArgsEvent_o *)
                     System_Delegate__Combine
                               ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,
                                (MethodInfo *)0x0);
            if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
            }
            else {
              pDVar4 = pDVar8;
              if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                pDVar4 = pDVar5;
              }
              if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar5);
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
              (pCVar1->fields).OnClicked = pDVar4;
              pDVar4 = pDVar8;
              if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                pDVar4 = pDVar5;
              }
              if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
            }
            thunk_FUN_180331db0(&(pCVar1->fields).OnClicked);
            pCVar1 = (__this->fields).BtnAch;
            if (pCVar1 != (CoolButton_o *)0x0) {
              pUVar6 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pCVar1,(MethodInfo *)0x0);
              if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
                pCVar1 = (__this->fields).BtnQuit;
                if (pCVar1 != (CoolButton_o *)0x0) {
                  pDVar5 = (pCVar1->fields).OnClicked;
                  pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                  System_Action___ctor__ICF34
                            (pSVar3,(Il2CppObject *)__this,
                             (intptr_t)Method_BasePauseUI_OnQuitClicked__,(MethodInfo *)0x0);
                  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
                           System_Delegate__Combine
                                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,
                                      (MethodInfo *)0x0);
                  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                  }
                  else {
                    pDVar4 = pDVar8;
                    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                      pDVar4 = pDVar5;
                    }
                    if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      FUN_1802b4830(pDVar5);
                      pcVar2 = (code *)swi(3);
                      (*pcVar2)();
                      return;
                    }
                    (pCVar1->fields).OnClicked = pDVar4;
                    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                      pDVar8 = pDVar5;
                    }
                    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      FUN_1802b4830(pDVar5);
                      pcVar2 = (code *)swi(3);
                      (*pcVar2)();
                      return;
                    }
                  }
                  thunk_FUN_180331db0(&(pCVar1->fields).OnClicked);
                  __this_00 = (__this->fields).ParamsEventDemoTime;
                  if (__this_00 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
                    pUVar6 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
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
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BasePauseUI :: public override void Activate() { } | RVA 0x4F6B30 | VA 0x1804F6B30 | Ghidra 函数: BasePauseUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePauseUI__Activate(BasePauseUI_o *__this,MethodInfo *method)

{
  BaseHoverPopup_o *__this_00;
  BaseMgr_o *pBVar1;
  DelegateUtl_NoArgsEvent_o *pDVar2;
  code *pcVar3;
  
  if (DAT_183442539 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_183442539 = '\x01';
  }
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  __this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (BaseHoverPopup_o *)0x0) {
    BaseHoverPopup__ClearHover(__this_00,(MethodInfo *)0x0);
    pBVar1 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar1 != (BaseMgr_o *)0x0) {
      pDVar2 = (pBVar1->fields).OnStateChanged;
      if (pDVar2 != (DelegateUtl_NoArgsEvent_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001804f6bbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(pDVar2->fields).super.super.invoke_impl)
                  ((pDVar2->fields).super.super.method_code,(pDVar2->fields).super.super.method);
        return;
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BasePauseUI :: protected override void MyUpdate() { } | RVA 0x4F71C0 | VA 0x1804F71C0 | Ghidra 函数: BasePauseUI$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePauseUI__MyUpdate(BasePauseUI_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_18344253a == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_18344253a = '\x01';
  }
  bVar3 = OverlayUI__IsActiveOverlay((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if (!bVar3) {
    return;
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 == (InputMgr_o *)0x0) {
LAB_1804f72bb:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  bVar3 = InputMgr__IsBtnDown(pIVar1,7,(MethodInfo *)0x0);
  if ((!bVar3) && (bVar3 = UnityEngine_Input__GetKeyDown__ICF2(0x1b,(MethodInfo *)0x0), !bVar3)) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 == (InputMgr_o *)0x0) goto LAB_1804f72bb;
    bVar3 = InputMgr__IsBtnDown(pIVar1,2,(MethodInfo *)0x0);
    if ((!bVar3) && (bVar3 = UnityEngine_Input__GetKeyDown__ICF2(8,(MethodInfo *)0x0), !bVar3)) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001804f72b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._37_OnBPressed.methodPtr)
            (__this,(__this->klass->vtable)._37_OnBPressed.method);
  return;
}

/* ==================== BasePauseUI :: public override void Deactivate() { } | RVA 0x4F7100 | VA 0x1804F7100 | Ghidra 函数: BasePauseUI$$Deactivate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePauseUI__Deactivate(BasePauseUI_o *__this,MethodInfo *method)

{
  BaseUI_o *pBVar1;
  BaseMgr_o *__this_00;
  BaseSidebarBtn_o *pBVar2;
  CoolButton_o *pCVar3;
  code *pcVar4;
  
  if (DAT_18344253b == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    DAT_18344253b = '\x01';
  }
  OverlayUI__Deactivate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  pBVar1 = BaseUI_TypeInfo->static_fields->I;
  if (pBVar1 != (BaseUI_o *)0x0) {
    if ((pBVar1->fields)._isSidebarSelected == false) {
      __this_00 = BaseMgr_TypeInfo->static_fields->I;
      if (__this_00 != (BaseMgr_o *)0x0) {
        BaseMgr__RefreshControllerCursor(__this_00,(MethodInfo *)0x0);
        return;
      }
    }
    else if (((pBVar1 != (BaseUI_o *)0x0) &&
             (pBVar2 = (pBVar1->fields).BtnOptions, pBVar2 != (BaseSidebarBtn_o *)0x0)) &&
            (pCVar3 = (pBVar2->fields).Btn, pCVar3 != (CoolButton_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001804f71b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pCVar3->klass->vtable)._15_Select.methodPtr)
                (pCVar3,4,(pCVar3->klass->vtable)._15_Select.method);
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BasePauseUI :: private void OnResumeClicked() { } | RVA 0x3A8C40 | VA 0x1803A8C40 | Ghidra 函数: CharStatsUI$$OnCloseClicked__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CharStatsUI__OnCloseClicked__ICF9(CharStatsUI_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001803a8c51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._25_Deactivate.methodPtr)
            (__this,(__this->klass->vtable)._25_Deactivate.method);
  return;
}

/* ==================== BasePauseUI :: private void OnSettingsClicked() { } | RVA 0x4F77F0 | VA 0x1804F77F0 | Ghidra 函数: BasePauseUI$$OnSettingsClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePauseUI__OnSettingsClicked(BasePauseUI_o *__this,MethodInfo *method)

{
  BaseSettingsUI_o *pBVar1;
  code *pcVar2;
  
  if (DAT_18344253c == '\0') {
    FUN_1802b54c0(&BaseSettingsUI_TypeInfo);
    DAT_18344253c = '\x01';
  }
  pBVar1 = BaseSettingsUI_TypeInfo->static_fields->I;
  if (pBVar1 != (BaseSettingsUI_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001804f783b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pBVar1->klass->vtable)._24_Activate.methodPtr)
              (pBVar1,(pBVar1->klass->vtable)._24_Activate.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BasePauseUI :: private void OnEncyclopediaClicked() { } | RVA 0x4F7490 | VA 0x1804F7490 | Ghidra 函数: BasePauseUI$$OnEncyclopediaClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePauseUI__OnEncyclopediaClicked(BasePauseUI_o *__this,MethodInfo *method)

{
  EncyclopediaUI_o *pEVar1;
  code *pcVar2;
  
  if (DAT_18344253d == '\0') {
    FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
    DAT_18344253d = '\x01';
  }
  if (*(int *)&(EncyclopediaUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(EncyclopediaUI_TypeInfo);
  }
  pEVar1 = EncyclopediaUI_TypeInfo->static_fields->I;
  if (pEVar1 != (EncyclopediaUI_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001804f74f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pEVar1->klass->vtable)._24_Activate.methodPtr)
              (pEVar1,(pEVar1->klass->vtable)._24_Activate.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BasePauseUI :: private void OnClearClicked() { } | RVA 0x4F72D0 | VA 0x1804F72D0 | Ghidra 函数: BasePauseUI$$OnClearClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePauseUI__OnClearClicked(BasePauseUI_o *__this,MethodInfo *method)

{
  DialogUI_o *__this_00;
  code *pcVar1;
  System_Action_o *__this_01;
  
  if (DAT_18344253e == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_BasePauseUI_OnClearConfirmed__);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4147);
    DAT_18344253e = '\x01';
  }
  __this_00 = DialogUI_TypeInfo->static_fields->I;
  __this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  System_Action___ctor__ICF34
            (__this_01,(Il2CppObject *)__this,(intptr_t)Method_BasePauseUI_OnClearConfirmed__,
             (MethodInfo *)0x0);
  if (__this_00 != (DialogUI_o *)0x0) {
    DialogUI__ShowYesNo(__this_00,StringLiteral_4147,__this_01,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BasePauseUI :: private void OnClearConfirmed() { } | RVA 0x4F7390 | VA 0x1804F7390 | Ghidra 函数: BasePauseUI$$OnClearConfirmed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePauseUI__OnClearConfirmed(BasePauseUI_o *__this,MethodInfo *method)

{
  SaveMgr_o *pSVar1;
  SceneMgr_o *__this_00;
  code *pcVar2;
  
  if (DAT_18344253f == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_18344253f = '\x01';
  }
  pSVar1 = SaveMgr_TypeInfo->static_fields->I;
  if (pSVar1 != (SaveMgr_o *)0x0) {
    SaveMgr__ClearSave(pSVar1,(MethodInfo *)0x0);
    pSVar1 = SaveMgr_TypeInfo->static_fields->I;
    if (pSVar1 != (SaveMgr_o *)0x0) {
      SaveMgr__LoadMeta(pSVar1,(MethodInfo *)0x0);
      __this_00 = SceneMgr_TypeInfo->static_fields->I;
      if (__this_00 != (SceneMgr_o *)0x0) {
        SceneMgr__LoadScene(__this_00,2,0.5,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BasePauseUI :: private void OnMainMenuClicked() { } | RVA 0x4F7500 | VA 0x1804F7500 | Ghidra 函数: BasePauseUI$$OnMainMenuClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePauseUI__OnMainMenuClicked(BasePauseUI_o *__this,MethodInfo *method)

{
  DialogUI_o *__this_00;
  code *pcVar1;
  System_Action_o *__this_01;
  
  if (DAT_183442540 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_BasePauseUI_OnMainMenuConfirmed__);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4196);
    DAT_183442540 = '\x01';
  }
  __this_00 = DialogUI_TypeInfo->static_fields->I;
  __this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  System_Action___ctor__ICF34
            (__this_01,(Il2CppObject *)__this,(intptr_t)Method_BasePauseUI_OnMainMenuConfirmed__,
             (MethodInfo *)0x0);
  if (__this_00 != (DialogUI_o *)0x0) {
    DialogUI__ShowYesNo(__this_00,StringLiteral_4196,__this_01,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BasePauseUI :: private void OnMainMenuConfirmed() { } | RVA 0x4F75C0 | VA 0x1804F75C0 | Ghidra 函数: BasePauseUI$$OnMainMenuConfirmed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePauseUI__OnMainMenuConfirmed(BasePauseUI_o *__this,MethodInfo *method)

{
  SceneMgr_o *pSVar1;
  SaveMgr_o *__this_00;
  AudioMgr_o *__this_01;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183442541 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_183442541 = '\x01';
  }
  pSVar1 = SceneMgr_TypeInfo->static_fields->I;
  if (pSVar1 != (SceneMgr_o *)0x0) {
    bVar3 = SceneMgr__IsLoading(pSVar1,(MethodInfo *)0x0);
    if (bVar3) {
      return;
    }
    __this_00 = SaveMgr_TypeInfo->static_fields->I;
    if (__this_00 != (SaveMgr_o *)0x0) {
      SaveMgr__SaveMeta(__this_00,(MethodInfo *)0x0);
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      __this_01 = AudioMgr_TypeInfo->static_fields->I;
      if (__this_01 != (AudioMgr_o *)0x0) {
        AudioMgr__FadeOutMusic(__this_01,2.0,(MethodInfo *)0x0);
        pSVar1 = SceneMgr_TypeInfo->static_fields->I;
        if (pSVar1 != (SceneMgr_o *)0x0) {
          SceneMgr__LoadScene(pSVar1,1,0.5,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BasePauseUI :: private void OnQuitClicked() { } | RVA 0x4F76C0 | VA 0x1804F76C0 | Ghidra 函数: BasePauseUI$$OnQuitClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePauseUI__OnQuitClicked(BasePauseUI_o *__this,MethodInfo *method)

{
  DialogUI_o *__this_00;
  code *pcVar1;
  System_Action_o *__this_01;
  
  if (DAT_183442542 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_BasePauseUI_OnQuitConfirmed__);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4210);
    DAT_183442542 = '\x01';
  }
  __this_00 = DialogUI_TypeInfo->static_fields->I;
  __this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  System_Action___ctor__ICF34
            (__this_01,(Il2CppObject *)__this,(intptr_t)Method_BasePauseUI_OnQuitConfirmed__,
             (MethodInfo *)0x0);
  if (__this_00 != (DialogUI_o *)0x0) {
    DialogUI__ShowYesNo(__this_00,StringLiteral_4210,__this_01,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BasePauseUI :: private void OnQuitConfirmed() { } | RVA 0x4F7780 | VA 0x1804F7780 | Ghidra 函数: BasePauseUI$$OnQuitConfirmed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePauseUI__OnQuitConfirmed(BasePauseUI_o *__this,MethodInfo *method)

{
  SaveMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442543 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_183442543 = '\x01';
  }
  __this_00 = SaveMgr_TypeInfo->static_fields->I;
  if (__this_00 != (SaveMgr_o *)0x0) {
    SaveMgr__SaveMeta(__this_00,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Application__Quit((MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BasePauseUI :: public override bool OnBPressed() { } | RVA 0x3A8C20 | VA 0x1803A8C20 | Ghidra 函数: BasePauseUI$$OnBPressed__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BasePauseUI__OnBPressed__ICF3(BasePauseUI_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._25_Deactivate.methodPtr)
            (__this,(__this->klass->vtable)._25_Deactivate.method);
  return true;
}

/* ==================== BasePauseUI :: private void OnDiscordClicked() { } | RVA 0x4F7430 | VA 0x1804F7430 | Ghidra 函数: BasePauseUI$$OnDiscordClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePauseUI__OnDiscordClicked(BasePauseUI_o *__this,MethodInfo *method)

{
  if (DAT_183442544 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14314);
    DAT_183442544 = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Application__OpenURL(StringLiteral_14314,(MethodInfo *)0x0);
  return;
}

/* ==================== BasePauseUI :: public void .ctor() { } | RVA 0x4F7850 | VA 0x1804F7850 | Ghidra 函数: BasePauseUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePauseUI___ctor(BasePauseUI_o *__this,MethodInfo *method)

{
  if (DAT_183442545 == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_183442545 = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
