/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== MainMenuUI :: private void Awake() { } | RVA 0x463010 | VA 0x180463010 | Ghidra 函数: MainMenuUI$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__Awake(MainMenuUI_o *__this,MethodInfo *method)

{
  longlong lVar1;
  UnityEngine_Component_o *__this_00;
  CoolButton_o *pCVar2;
  code *pcVar3;
  MainMenuBtn_array *pMVar4;
  UnityEngine_GameObject_o *pUVar5;
  System_Action_o *pSVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  longlong lVar11;
  uint uVar12;
  
  if (DAT_1834421b3 == '\0') {
    FUN_1802b54c0(&Method_MainMenuUI_OnFreeTrialBuyClicked__);
    FUN_1802b54c0(&Method_MainMenuUI_OnFreeTrialContinueClicked__);
    FUN_1802b54c0(&Method_MainMenuUI_OnPrecompileSkipClicked__);
    FUN_1802b54c0(&MainMenuUI_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_1834421b3 = '\x01';
  }
  pMVar4 = (__this->fields).Btns;
  pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
  if (pMVar4 != (MainMenuBtn_array *)0x0) {
    lVar11 = 0x20;
    pDVar8 = pDVar10;
    do {
      uVar12 = (uint)pDVar8;
      if (*(int *)&pMVar4->max_length <= (int)uVar12) {
        pUVar5 = (__this->fields).WrapperCloudState;
        if (pUVar5 == (UnityEngine_GameObject_o *)0x0) break;
        UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
        __this_00 = (UnityEngine_Component_o *)(__this->fields).PrecompileCube;
        if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
           (pUVar5 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
           pUVar5 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
        MainMenuUI_TypeInfo->static_fields->I = __this;
        thunk_FUN_180331db0(MainMenuUI_TypeInfo->static_fields);
        pMVar4 = (__this->fields).Btns;
        if (pMVar4 == (MainMenuBtn_array *)0x0) break;
        if (5 < *(uint *)&pMVar4->max_length) {
          if ((pMVar4->m_Items[5] == (MainMenuBtn_o *)0x0) ||
             (pUVar5 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pMVar4->m_Items[5],(MethodInfo *)0x0),
             pUVar5 == (UnityEngine_GameObject_o *)0x0)) break;
          UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
          pMVar4 = (__this->fields).Btns;
          if (pMVar4 == (MainMenuBtn_array *)0x0) break;
          if (6 < *(uint *)&pMVar4->max_length) {
            if ((pMVar4->m_Items[6] == (MainMenuBtn_o *)0x0) ||
               (pUVar5 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pMVar4->m_Items[6],(MethodInfo *)0x0)
               , pUVar5 == (UnityEngine_GameObject_o *)0x0)) break;
            UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
            pMVar4 = (__this->fields).Btns;
            if (pMVar4 == (MainMenuBtn_array *)0x0) break;
            if (7 < *(uint *)&pMVar4->max_length) {
              if ((pMVar4->m_Items[7] != (MainMenuBtn_o *)0x0) &&
                 (pUVar5 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)pMVar4->m_Items[7],
                                      (MethodInfo *)0x0), pUVar5 != (UnityEngine_GameObject_o *)0x0)
                 ) {
                UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
                pCVar2 = (__this->fields).BtnPrecompileSkip;
                if (pCVar2 != (CoolButton_o *)0x0) {
                  pDVar8 = (pCVar2->fields).OnClicked;
                  pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                  System_Action___ctor__ICF34
                            (pSVar6,(Il2CppObject *)__this,
                             (intptr_t)Method_MainMenuUI_OnPrecompileSkipClicked__,(MethodInfo *)0x0
                            );
                  pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                           System_Delegate__Combine
                                     ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                                      (MethodInfo *)0x0);
                  pDVar8 = pDVar10;
                  if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    (pCVar2->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                  }
                  else {
                    pDVar9 = pDVar10;
                    if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                      pDVar9 = pDVar7;
                    }
                    if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      FUN_1802b4830(pDVar7);
                      pcVar3 = (code *)swi(3);
                      (*pcVar3)();
                      return;
                    }
                    (pCVar2->fields).OnClicked = pDVar9;
                    if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                      pDVar8 = pDVar7;
                    }
                    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
                      pcVar3 = (code *)swi(3);
                      (*pcVar3)();
                      return;
                    }
                  }
                  thunk_FUN_180331db0(&(pCVar2->fields).OnClicked,pDVar8);
                  pCVar2 = (__this->fields).BtnFreeTrialContinue;
                  if (pCVar2 != (CoolButton_o *)0x0) {
                    pDVar8 = (pCVar2->fields).OnClicked;
                    pSVar6 = (System_Action_o *)
                             thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                    System_Action___ctor__ICF34
                              (pSVar6,(Il2CppObject *)__this,
                               (intptr_t)Method_MainMenuUI_OnFreeTrialContinueClicked__,
                               (MethodInfo *)0x0);
                    pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                             System_Delegate__Combine
                                       ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                                        (MethodInfo *)0x0);
                    pDVar8 = pDVar10;
                    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      (pCVar2->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                    }
                    else {
                      pDVar9 = pDVar10;
                      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                        pDVar9 = pDVar7;
                      }
                      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        FUN_1802b4830(pDVar7);
                        pcVar3 = (code *)swi(3);
                        (*pcVar3)();
                        return;
                      }
                      (pCVar2->fields).OnClicked = pDVar9;
                      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                        pDVar8 = pDVar7;
                      }
                      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
                        pcVar3 = (code *)swi(3);
                        (*pcVar3)();
                        return;
                      }
                    }
                    thunk_FUN_180331db0(&(pCVar2->fields).OnClicked,pDVar8);
                    pCVar2 = (__this->fields).BtnFreeTrialBuy;
                    if (pCVar2 != (CoolButton_o *)0x0) {
                      pDVar8 = (pCVar2->fields).OnClicked;
                      pSVar6 = (System_Action_o *)
                               thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                      System_Action___ctor__ICF34
                                (pSVar6,(Il2CppObject *)__this,
                                 (intptr_t)Method_MainMenuUI_OnFreeTrialBuyClicked__,
                                 (MethodInfo *)0x0);
                      pDVar8 = (DelegateUtl_NoArgsEvent_o *)
                               System_Delegate__Combine
                                         ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                                          (MethodInfo *)0x0);
                      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        (pCVar2->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                      }
                      else {
                        pDVar7 = pDVar10;
                        if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                          pDVar7 = pDVar8;
                        }
                        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          FUN_1802b4830(pDVar8);
                          pcVar3 = (code *)swi(3);
                          (*pcVar3)();
                          return;
                        }
                        (pCVar2->fields).OnClicked = pDVar7;
                        if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                          pDVar10 = pDVar8;
                        }
                        if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          FUN_1802b4830(pDVar8);
                          pcVar3 = (code *)swi(3);
                          (*pcVar3)();
                          return;
                        }
                      }
                      thunk_FUN_180331db0(&(pCVar2->fields).OnClicked);
                      pCVar2 = (__this->fields).BtnMobileSkip;
                      if ((pCVar2 != (CoolButton_o *)0x0) &&
                         (pUVar5 = UnityEngine_Component__get_gameObject
                                             ((UnityEngine_Component_o *)pCVar2,(MethodInfo *)0x0),
                         pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
                        UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
                        return;
                      }
                    }
                  }
                }
              }
              break;
            }
          }
        }
LAB_180463419:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      if (pMVar4 == (MainMenuBtn_array *)0x0) break;
      if (*(uint *)&pMVar4->max_length <= uVar12) goto LAB_180463419;
      lVar1 = *(longlong *)((longlong)pMVar4->m_Items + lVar11 + -0x20);
      if (lVar1 == 0) break;
      *(uint *)(lVar1 + 0x20) = uVar12;
      lVar11 = lVar11 + 8;
      pMVar4 = (__this->fields).Btns;
      pDVar8 = (DelegateUtl_NoArgsEvent_o *)(ulonglong)(uVar12 + 1);
    } while (pMVar4 != (MainMenuBtn_array *)0x0);
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== MainMenuUI :: public void EnableLanguageChoice(bool isOn) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== MainMenuUI :: public void SetBtnsEnabled(bool enabled) { } | RVA 0x464560 | VA 0x180464560 | Ghidra 函数: MainMenuUI$$SetBtnsEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__SetBtnsEnabled(MainMenuUI_o *__this,bool enabled,MethodInfo *method)

{
  longlong lVar1;
  UnityEngine_Behaviour_o *__this_00;
  longlong *plVar2;
  code *pcVar3;
  MainMenuBtn_array *pMVar4;
  uint uVar5;
  longlong lVar6;
  
  pMVar4 = (__this->fields).Btns;
  uVar5 = 0;
  if (pMVar4 != (MainMenuBtn_array *)0x0) {
    lVar6 = 0x20;
    while( true ) {
      if (*(int *)&pMVar4->max_length <= (int)uVar5) {
        return;
      }
      if (pMVar4 == (MainMenuBtn_array *)0x0) break;
      if (*(uint *)&pMVar4->max_length <= uVar5) {
LAB_180464695:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      lVar1 = *(longlong *)((longlong)pMVar4->m_Items + lVar6 + -0x20);
      if ((lVar1 == 0) ||
         (__this_00 = *(UnityEngine_Behaviour_o **)(lVar1 + 0x28),
         __this_00 == (UnityEngine_Behaviour_o *)0x0)) break;
      UnityEngine_Behaviour__set_enabled(__this_00,enabled,(MethodInfo *)0x0);
      pMVar4 = (__this->fields).Btns;
      if (pMVar4 == (MainMenuBtn_array *)0x0) break;
      if (*(uint *)&pMVar4->max_length <= uVar5) goto LAB_180464695;
      lVar1 = *(longlong *)((longlong)pMVar4->m_Items + lVar6 + -0x20);
      if (((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 0x28), lVar1 == 0)) ||
         (plVar2 = *(longlong **)(lVar1 + 0x100), plVar2 == (longlong *)0x0)) break;
      (**(code **)(*plVar2 + 0x2c8))(plVar2,enabled,*(undefined8 *)(*plVar2 + 0x2d0));
      pMVar4 = (__this->fields).Btns;
      if (pMVar4 == (MainMenuBtn_array *)0x0) break;
      if (*(uint *)&pMVar4->max_length <= uVar5) goto LAB_180464695;
      lVar1 = *(longlong *)((longlong)pMVar4->m_Items + lVar6 + -0x20);
      if ((lVar1 == 0) || (plVar2 = *(longlong **)(lVar1 + 0x38), plVar2 == (longlong *)0x0)) break;
      (**(code **)(*plVar2 + 0x2c8))(plVar2,enabled,*(undefined8 *)(*plVar2 + 0x2d0));
      pMVar4 = (__this->fields).Btns;
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      if (pMVar4 == (MainMenuBtn_array *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== MainMenuUI :: public void SetBtnViz(CoolButtonViz viz) { } | RVA 0x4644C0 | VA 0x1804644C0 | Ghidra 函数: MainMenuUI$$SetBtnViz ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__SetBtnViz(MainMenuUI_o *__this,CoolButtonViz_o *viz,MethodInfo *method)

{
  longlong lVar1;
  CoolButton_o *__this_00;
  code *pcVar2;
  MainMenuBtn_array *pMVar3;
  uint uVar4;
  longlong lVar5;
  
  pMVar3 = (__this->fields).Btns;
  uVar4 = 0;
  if (pMVar3 != (MainMenuBtn_array *)0x0) {
    lVar5 = 0x20;
    while( true ) {
      if (*(int *)&pMVar3->max_length <= (int)uVar4) {
        return;
      }
      if (pMVar3 == (MainMenuBtn_array *)0x0) break;
      if (*(uint *)&pMVar3->max_length <= uVar4) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      lVar1 = *(longlong *)((longlong)pMVar3->m_Items + lVar5 + -0x20);
      if ((lVar1 == 0) ||
         (__this_00 = *(CoolButton_o **)(lVar1 + 0x28), __this_00 == (CoolButton_o *)0x0)) break;
      CoolButton__SetViz(__this_00,viz,(MethodInfo *)0x0);
      pMVar3 = (__this->fields).Btns;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
      if (pMVar3 == (MainMenuBtn_array *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== MainMenuUI :: public void SetBtnAlign(TextAlignmentOptions align) { } | RVA 0x464390 | VA 0x180464390 | Ghidra 函数: MainMenuUI$$SetBtnAlign ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__SetBtnAlign(MainMenuUI_o *__this,int32_t align,MethodInfo *method)

{
  longlong lVar1;
  TMPro_TMP_Text_o *__this_00;
  code *pcVar2;
  MainMenuBtn_array *pMVar3;
  uint uVar4;
  longlong lVar5;
  
  pMVar3 = (__this->fields).Btns;
  uVar4 = 0;
  if (pMVar3 != (MainMenuBtn_array *)0x0) {
    lVar5 = 0x20;
    while( true ) {
      if (*(int *)&pMVar3->max_length <= (int)uVar4) {
        return;
      }
      if (pMVar3 == (MainMenuBtn_array *)0x0) break;
      if (*(uint *)&pMVar3->max_length <= uVar4) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      lVar1 = *(longlong *)((longlong)pMVar3->m_Items + lVar5 + -0x20);
      if ((lVar1 == 0) ||
         (__this_00 = *(TMPro_TMP_Text_o **)(lVar1 + 0x38), __this_00 == (TMPro_TMP_Text_o *)0x0))
      break;
      TMPro_TMP_Text__set_alignment(__this_00,align,(MethodInfo *)0x0);
      pMVar3 = (__this->fields).Btns;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
      if (pMVar3 == (MainMenuBtn_array *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== MainMenuUI :: public void SetBtnMat(Material m) { } | RVA 0x464430 | VA 0x180464430 | Ghidra 函数: MainMenuUI$$SetBtnMat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__SetBtnMat(MainMenuUI_o *__this,UnityEngine_Material_o *m,MethodInfo *method)

{
  MainMenuBtn_o *__this_00;
  code *pcVar1;
  MainMenuBtn_array *pMVar2;
  uint uVar3;
  longlong lVar4;
  
  pMVar2 = (__this->fields).Btns;
  uVar3 = 0;
  if (pMVar2 != (MainMenuBtn_array *)0x0) {
    lVar4 = 0x20;
    do {
      if (*(int *)&pMVar2->max_length <= (int)uVar3) {
        return;
      }
      if (pMVar2 == (MainMenuBtn_array *)0x0) break;
      if (*(uint *)&pMVar2->max_length <= uVar3) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      __this_00 = *(MainMenuBtn_o **)((longlong)pMVar2->m_Items + lVar4 + -0x20);
      if (__this_00 == (MainMenuBtn_o *)0x0) break;
      MainMenuBtn__SetMat(__this_00,m,(MethodInfo *)0x0);
      pMVar2 = (__this->fields).Btns;
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (pMVar2 != (MainMenuBtn_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MainMenuUI :: public void SetSecondaryBtnAlpha(float alpha) { } | RVA 0x4646A0 | VA 0x1804646A0 | Ghidra 函数: MainMenuUI$$SetSecondaryBtnAlpha ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__SetSecondaryBtnAlpha(MainMenuUI_o *__this,float alpha,MethodInfo *method)

{
  XboxGamertagDisplay_o *pXVar1;
  TMPro_TextMeshProUGUI_o *__this_00;
  DiscordIconDisplay_o *pDVar2;
  UnityEngine_CanvasGroup_o *__this_01;
  code *pcVar3;
  
  pXVar1 = (__this->fields).GamertagDisplay;
  if ((pXVar1 != (XboxGamertagDisplay_o *)0x0) &&
     (__this_00 = (pXVar1->fields).TextMeshProUGUI, __this_00 != (TMPro_TextMeshProUGUI_o *)0x0)) {
    TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)__this_00,alpha,(MethodInfo *)0x0);
    pDVar2 = (__this->fields).DiscordDisp;
    if ((pDVar2 != (DiscordIconDisplay_o *)0x0) &&
       (__this_01 = (pDVar2->fields).CvsGrp, __this_01 != (UnityEngine_CanvasGroup_o *)0x0)) {
      UnityEngine_CanvasGroup__set_alpha(__this_01,alpha * 0.6,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== MainMenuUI :: private void Start() { } | RVA 0x464830 | VA 0x180464830 | Ghidra 函数: MainMenuUI$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__Start(MainMenuUI_o *__this,MethodInfo *method)

{
  SaveMgr_o *pSVar1;
  MainMenuBtn_array *pMVar2;
  I2_Loc_Localize_o *pIVar3;
  MainMenuBtn_o *__this_00;
  InputMgr_o *pIVar4;
  SceneMgr_o *pSVar5;
  AudioMgr_o *__this_01;
  UnityEngine_Canvas_o *__this_02;
  CoolSelectableWrapper_o *pCVar6;
  FontMgr_o *__this_03;
  code *pcVar7;
  System_String_o *primary;
  bool bVar8;
  MEC_CoroutineHandle_o MVar9;
  UnityEngine_GameObject_o *pUVar10;
  System_Action_o *pSVar11;
  DelegateUtl_NoArgsEvent_o *pDVar12;
  Il2CppObject *msg;
  DelegateUtl_NoArgsEvent_o *pDVar13;
  TMPro_TextMeshProUGUI_o *__this_04;
  float value;
  
  if (DAT_1834421b4 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&FontMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_MainMenuUI_MyUpdate__);
    FUN_1802b54c0(&Method_MainMenuUI_OnInputChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10284);
    DAT_1834421b4 = '\x01';
  }
  if (DAT_1834421b6 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9202);
    FUN_1802b54c0(&StringLiteral_18156);
    DAT_1834421b6 = '\x01';
  }
  pSVar1 = SaveMgr_TypeInfo->static_fields->I;
  if (pSVar1 != (SaveMgr_o *)0x0) {
    bVar8 = SaveMgr__HasAnyData(pSVar1,(MethodInfo *)0x0);
    (__this->fields)._hasAnySaveData = bVar8;
    pMVar2 = (__this->fields).Btns;
    if (pMVar2 == (MainMenuBtn_array *)0x0) goto LAB_180464e26;
    if (*(int *)&pMVar2->max_length == 0) goto LAB_180464e41;
    if (pMVar2->m_Items[0] == (MainMenuBtn_o *)0x0) goto LAB_180464e26;
    pUVar10 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pMVar2->m_Items[0],(MethodInfo *)0x0);
    pSVar1 = SaveMgr_TypeInfo->static_fields->I;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if ((pSVar1 == (SaveMgr_o *)0x0) ||
       (bVar8 = SaveMgr__HasMetaInSlot
                          (pSVar1,PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot,
                           (MethodInfo *)0x0), pUVar10 == (UnityEngine_GameObject_o *)0x0))
    goto LAB_180464e26;
    UnityEngine_GameObject__SetActive(pUVar10,bVar8,(MethodInfo *)0x0);
    pMVar2 = (__this->fields).Btns;
    if ((__this->fields)._hasAnySaveData == false) {
      if (pMVar2 == (MainMenuBtn_array *)0x0) goto LAB_180464e26;
      if (*(uint *)&pMVar2->max_length < 2) goto LAB_180464e41;
      if (pMVar2->m_Items[1] == (MainMenuBtn_o *)0x0) goto LAB_180464e26;
      pIVar3 = (pMVar2->m_Items[1]->fields).Loc;
      primary = StringLiteral_18156;
    }
    else {
      if (pMVar2 == (MainMenuBtn_array *)0x0) goto LAB_180464e26;
      if (*(uint *)&pMVar2->max_length < 2) goto LAB_180464e41;
      if (pMVar2->m_Items[1] == (MainMenuBtn_o *)0x0) goto LAB_180464e26;
      pIVar3 = (pMVar2->m_Items[1]->fields).Loc;
      primary = StringLiteral_9202;
    }
    if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_180464e26;
    I2_Loc_Localize__SetTerm__ICF2(pIVar3,primary,(MethodInfo *)0x0);
    if (DAT_1834421b5 == '\0') {
      FUN_1802b54c0();
      DAT_1834421b5 = '\x01';
    }
    pMVar2 = (__this->fields).Btns;
    if (pMVar2 == (MainMenuBtn_array *)0x0) goto LAB_180464e26;
    if (*(uint *)&pMVar2->max_length < 9) {
LAB_180464e41:
      FUN_1802b5700();
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
    __this_00 = pMVar2->m_Items[8];
    if (((__this->fields)._hasAnySaveData == false) ||
       (bVar8 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0,(MethodInfo *)0x0), bVar8)) {
      if ((__this_00 == (MainMenuBtn_o *)0x0) ||
         (pUVar10 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180464e26;
      UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
    }
    else {
      if ((__this_00 == (MainMenuBtn_o *)0x0) ||
         (pUVar10 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180464e26;
      UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
      pIVar3 = (__this_00->fields).Loc;
      if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_180464e26;
      I2_Loc_Localize__SetTerm__ICF2(pIVar3,StringLiteral_8348,(MethodInfo *)0x0);
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar4 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar4 == (InputMgr_o *)0x0) goto LAB_180464e26;
    pDVar12 = (pIVar4->fields).OnInputTypeChanged;
    pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar11,(Il2CppObject *)__this,(intptr_t)Method_MainMenuUI_OnInputChanged__,
               (MethodInfo *)0x0);
    pDVar12 = (DelegateUtl_NoArgsEvent_o *)
              System_Delegate__Combine
                        ((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar11,(MethodInfo *)0x0
                        );
    if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pIVar4->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar13 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar13 = pDVar12;
      }
      if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar12);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      (pIVar4->fields).OnInputTypeChanged = pDVar13;
      pDVar13 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar13 = pDVar12;
      }
      if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pIVar4->fields).OnInputTypeChanged);
    pSVar5 = SceneMgr_TypeInfo->static_fields->I;
    if (pSVar5 == (SceneMgr_o *)0x0) goto LAB_180464e26;
    if ((pSVar5->fields).PrevScene == 99) {
      if (DAT_1834421b9 == '\0') {
        FUN_1802b54c0(&MainMenuUI_<_RunSplashScreen>d__59_TypeInfo);
        DAT_1834421b9 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUI_<_RunSplashScreen>d__59_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar9 = MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this->fields)._splashScreenRoutine.fields._id = (int32_t)MVar9.fields._id;
    }
    else {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      __this_01 = AudioMgr_TypeInfo->static_fields->I;
      if (__this_01 == (AudioMgr_o *)0x0) goto LAB_180464e26;
      AudioMgr__PlayMusic(__this_01,StringLiteral_10284,(MethodInfo *)0x0);
      __this_02 = (__this->fields).CvsSplashScreen;
      if ((__this_02 == (UnityEngine_Canvas_o *)0x0) ||
         (pUVar10 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0),
         pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180464e26;
      UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
      if (DAT_1834421bd == '\0') {
        FUN_1802b54c0(&InputMgr_TypeInfo);
        DAT_1834421bd = '\x01';
      }
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar4 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar4 == (InputMgr_o *)0x0) goto LAB_180464e26;
      if (((pIVar4->fields).LastControlType == 1) &&
         ((__this->fields).IsRunningSplashScreen == false)) {
        pCVar6 = (__this->fields).WrapperBtns;
        if (pCVar6 == (CoolSelectableWrapper_o *)0x0) goto LAB_180464e26;
        (*(pCVar6->klass->vtable)._15_Select.methodPtr)();
      }
      if ((__this->fields)._hasAnySaveData == false) {
        MainMenuUI__RunBallbylonChars(__this,(MethodInfo *)0x0);
      }
    }
    __this_03 = FontMgr_TypeInfo->static_fields->I;
    if (__this_03 == (FontMgr_o *)0x0) goto LAB_180464e26;
    bVar8 = FontMgr__DoesSupportFontSwitching(__this_03,(MethodInfo *)0x0);
    if (bVar8) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (PlayerPrefsMgr_TypeInfo->static_fields->sFontType == 0) {
        __this_04 = (__this->fields).TxtMyLogo;
        if (__this_04 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180464e26;
        value = -40.0;
        goto LAB_180464dd5;
      }
    }
    __this_04 = (__this->fields).TxtMyLogo;
    if (__this_04 != (TMPro_TextMeshProUGUI_o *)0x0) {
      value = -10.0;
LAB_180464dd5:
      TMPro_TMP_Text__set_lineSpacing((TMPro_TMP_Text_o *)__this_04,value,(MethodInfo *)0x0);
      pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar11,(Il2CppObject *)__this,(intptr_t)Method_MainMenuUI_MyUpdate__,
                 (MethodInfo *)0x0);
      MECUtl__RunEmulateUpdate(pSVar11,(UnityEngine_MonoBehaviour_o *)__this,0,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180464e26:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== MainMenuUI :: private void ToggleBallbylonRiseButton() { } | RVA 0x464E50 | VA 0x180464E50 | Ghidra 函数: MainMenuUI$$ToggleBallbylonRiseButton ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__ToggleBallbylonRiseButton(MainMenuUI_o *__this,MethodInfo *method)

{
  MainMenuBtn_array *pMVar1;
  MainMenuBtn_o *__this_00;
  I2_Loc_Localize_o *__this_01;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  
  if (DAT_1834421b5 == '\0') {
    FUN_1802b54c0();
    DAT_1834421b5 = '\x01';
  }
  pMVar1 = (__this->fields).Btns;
  if (pMVar1 != (MainMenuBtn_array *)0x0) {
    if (*(uint *)&pMVar1->max_length < 9) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    __this_00 = pMVar1->m_Items[8];
    if ((__this->fields)._hasAnySaveData != false) {
      bVar3 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0,(MethodInfo *)0x0);
      if (!bVar3) {
        if (__this_00 != (MainMenuBtn_o *)0x0) {
          pUVar4 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar4,true,(MethodInfo *)0x0);
            __this_01 = (__this_00->fields).Loc;
            if (__this_01 != (I2_Loc_Localize_o *)0x0) {
              I2_Loc_Localize__SetTerm__ICF2(__this_01,StringLiteral_8348,(MethodInfo *)0x0);
              return;
            }
          }
        }
        goto LAB_180464f18;
      }
    }
    if (__this_00 != (MainMenuBtn_o *)0x0) {
      pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180464f18:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== MainMenuUI :: public void RefreshSaveDataState() { } | RVA 0x463A10 | VA 0x180463A10 | Ghidra 函数: MainMenuUI$$RefreshSaveDataState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__RefreshSaveDataState(MainMenuUI_o *__this,MethodInfo *method)

{
  SaveMgr_o *pSVar1;
  MainMenuBtn_array *pMVar2;
  I2_Loc_Localize_o *__this_00;
  code *pcVar3;
  System_String_o *primary;
  bool bVar4;
  UnityEngine_GameObject_o *__this_01;
  
  if (DAT_1834421b6 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9202);
    FUN_1802b54c0(&StringLiteral_18156);
    DAT_1834421b6 = '\x01';
  }
  pSVar1 = SaveMgr_TypeInfo->static_fields->I;
  if (pSVar1 != (SaveMgr_o *)0x0) {
    bVar4 = SaveMgr__HasAnyData(pSVar1,(MethodInfo *)0x0);
    (__this->fields)._hasAnySaveData = bVar4;
    pMVar2 = (__this->fields).Btns;
    if (pMVar2 != (MainMenuBtn_array *)0x0) {
      if (*(int *)&pMVar2->max_length == 0) goto LAB_180463b8f;
      if (pMVar2->m_Items[0] != (MainMenuBtn_o *)0x0) {
        __this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pMVar2->m_Items[0],(MethodInfo *)0x0);
        pSVar1 = SaveMgr_TypeInfo->static_fields->I;
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        if ((pSVar1 != (SaveMgr_o *)0x0) &&
           (bVar4 = SaveMgr__HasMetaInSlot
                              (pSVar1,PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot,
                               (MethodInfo *)0x0), __this_01 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(__this_01,bVar4,(MethodInfo *)0x0);
          pMVar2 = (__this->fields).Btns;
          if ((__this->fields)._hasAnySaveData == false) {
            if (pMVar2 == (MainMenuBtn_array *)0x0) goto LAB_180463b89;
            if (*(uint *)&pMVar2->max_length < 2) {
LAB_180463b8f:
              FUN_1802b5700();
              pcVar3 = (code *)swi(3);
              (*pcVar3)();
              return;
            }
            if (pMVar2->m_Items[1] == (MainMenuBtn_o *)0x0) goto LAB_180463b89;
            __this_00 = (pMVar2->m_Items[1]->fields).Loc;
            primary = StringLiteral_18156;
          }
          else {
            if (pMVar2 == (MainMenuBtn_array *)0x0) goto LAB_180463b89;
            if (*(uint *)&pMVar2->max_length < 2) goto LAB_180463b8f;
            if (pMVar2->m_Items[1] == (MainMenuBtn_o *)0x0) goto LAB_180463b89;
            __this_00 = (pMVar2->m_Items[1]->fields).Loc;
            primary = StringLiteral_9202;
          }
          if (__this_00 != (I2_Loc_Localize_o *)0x0) {
            I2_Loc_Localize__SetTerm__ICF2(__this_00,primary,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_180463b89:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== MainMenuUI :: public void MarkSavesAllDeleted() { } | RVA 0x463550 | VA 0x180463550 | Ghidra 函数: MainMenuUI$$MarkSavesAllDeleted ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__MarkSavesAllDeleted(MainMenuUI_o *__this,MethodInfo *method)

{
  MainMenuBtn_array *pMVar1;
  I2_Loc_Localize_o *__this_00;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_01;
  
  if (DAT_1834421b7 == '\0') {
    FUN_1802b54c0(&StringLiteral_18156);
    DAT_1834421b7 = '\x01';
  }
  pMVar1 = (__this->fields).Btns;
  (__this->fields)._hasAnySaveData = false;
  if (pMVar1 != (MainMenuBtn_array *)0x0) {
    if (*(uint *)&pMVar1->max_length < 2) {
LAB_1804635e8:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if ((pMVar1->m_Items[1] != (MainMenuBtn_o *)0x0) &&
       (__this_00 = (pMVar1->m_Items[1]->fields).Loc, __this_00 != (I2_Loc_Localize_o *)0x0)) {
      I2_Loc_Localize__SetTerm__ICF2(__this_00,StringLiteral_18156,(MethodInfo *)0x0);
      pMVar1 = (__this->fields).Btns;
      if (pMVar1 != (MainMenuBtn_array *)0x0) {
        if (*(int *)&pMVar1->max_length == 0) goto LAB_1804635e8;
        if (pMVar1->m_Items[0] != (MainMenuBtn_o *)0x0) {
          __this_01 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pMVar1->m_Items[0],(MethodInfo *)0x0);
          if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
            return;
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

/* ==================== MainMenuUI :: private void UpdatePrecompileProgress(ref int idx, int total) { } | RVA 0x464F30 | VA 0x180464F30 | Ghidra 函数: MainMenuUI$$UpdatePrecompileProgress ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__UpdatePrecompileProgress
               (MainMenuUI_o *__this,int32_t *idx,int32_t total,MethodInfo *method)

{
  UnityEngine_UI_Slider_o *pUVar1;
  code *pcVar2;
  
  *idx = *idx + 1;
  pUVar1 = (__this->fields).SliderShaderProgress;
  if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180464f6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pUVar1->klass->vtable)._47_set_value.methodPtr)
              (pUVar1,(ulonglong)(uint)((float)*idx / (float)total),
               (pUVar1->klass->vtable)._47_set_value.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== MainMenuUI :: public void SetBallbylonCharColor(Color c) { } | RVA 0x4642E0 | VA 0x1804642E0 | Ghidra 函数: MainMenuUI$$SetBallbylonCharColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__SetBallbylonCharColor
               (MainMenuUI_o *__this,UnityEngine_Color_o *c,MethodInfo *method)

{
  BaseCharObj_array *pBVar1;
  GridSpriteObj_o *pGVar2;
  SpriteAnimator_o *pSVar3;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar4;
  UnityEngine_Material_o *__this_01;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_1834421b8 == '\0') {
    FUN_1802b54c0(&StringLiteral_14130);
    DAT_1834421b8 = '\x01';
  }
  pBVar1 = (__this->fields).BallbylonGuards;
  if (pBVar1 != (BaseCharObj_array *)0x0) {
    if (*(int *)&pBVar1->max_length == 0) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if ((((pBVar1->m_Items[0] != (BaseCharObj_o *)0x0) &&
         (pGVar2 = (pBVar1->m_Items[0]->fields).SpriteObj, pGVar2 != (GridSpriteObj_o *)0x0)) &&
        (pSVar3 = (pGVar2->fields).SprAnimator, pSVar3 != (SpriteAnimator_o *)0x0)) &&
       (__this_00 = (pSVar3->fields).Rend, __this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
      __this_01 = UnityEngine_Renderer__GetSharedMaterial__ICF2
                            ((UnityEngine_Renderer_o *)__this_00,(MethodInfo *)0x0);
      if (__this_01 != (UnityEngine_Material_o *)0x0) {
        UStack_18.fields.r = (c->fields).r;
        UStack_18.fields.g = (c->fields).g;
        UStack_18.fields.b = (c->fields).b;
        UStack_18.fields.a = (c->fields).a;
        UnityEngine_Material__SetColor(__this_01,StringLiteral_14130,&UStack_18,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== MainMenuUI :: public void RunBallbylonChars() { } | RVA 0x463BA0 | VA 0x180463BA0 | Ghidra 函数: MainMenuUI$$RunBallbylonChars ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__RunBallbylonChars(MainMenuUI_o *__this,MethodInfo *method)

{
  BaseCharObj_o *pBVar1;
  GridSpriteObj_o *pGVar2;
  SpriteAnimator_o *pSVar3;
  code *pcVar4;
  int32_t iVar5;
  BaseCharObj_array *pBVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  longlong lVar11;
  
  pBVar6 = (__this->fields).BallbylonGuards;
  uVar10 = 0;
  if (pBVar6 != (BaseCharObj_array *)0x0) {
    lVar11 = 0x20;
    lVar9 = 0x20;
    while ((int)uVar10 < *(int *)&pBVar6->max_length) {
      if (pBVar6 == (BaseCharObj_array *)0x0) goto LAB_180463d82;
      if (*(uint *)&pBVar6->max_length <= uVar10) goto LAB_180463d88;
      pBVar1 = *(BaseCharObj_o **)((longlong)pBVar6->m_Items + lVar9 + -0x20);
      if (((pBVar1 == (BaseCharObj_o *)0x0) ||
          (pGVar2 = (pBVar1->fields).SpriteObj, pGVar2 == (GridSpriteObj_o *)0x0)) ||
         (pSVar3 = (pGVar2->fields).SprAnimator, pSVar3 == (SpriteAnimator_o *)0x0))
      goto LAB_180463d82;
      (pSVar3->fields).IgnoreActiveState = true;
      BaseCharObj__Init(pBVar1,0,(MethodInfo *)0x0);
      BaseCharObj__SetWalking(pBVar1,false,1.0,(MethodInfo *)0x0);
      BaseCharObj__SetFaceDir(pBVar1,2,(MethodInfo *)0x0);
      pBVar6 = (__this->fields).BallbylonGuards;
      uVar10 = uVar10 + 1;
      lVar9 = lVar9 + 8;
      if (pBVar6 == (BaseCharObj_array *)0x0) goto LAB_180463d82;
    }
    pBVar6 = (__this->fields).BallbylonChars;
    if (pBVar6 != (BaseCharObj_array *)0x0) {
      iVar8 = 0;
      iVar7 = 1;
      goto LAB_180463ca2;
    }
  }
LAB_180463d82:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
LAB_180463ca2:
  if (*(int *)&pBVar6->max_length <= iVar8) {
    return;
  }
  if (iVar7 == 3) {
    iVar5 = 0x11;
  }
  else {
    iVar5 = iVar7;
    if (iVar7 == 4) {
      iVar5 = 0x10;
    }
  }
  if (pBVar6 == (BaseCharObj_array *)0x0) goto LAB_180463d82;
  if (*(uint *)&pBVar6->max_length <= iVar7 - 1U) {
LAB_180463d88:
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  pBVar1 = *(BaseCharObj_o **)((longlong)pBVar6->m_Items + lVar11 + -0x20);
  if (((pBVar1 == (BaseCharObj_o *)0x0) ||
      (pGVar2 = (pBVar1->fields).SpriteObj, pGVar2 == (GridSpriteObj_o *)0x0)) ||
     (pSVar3 = (pGVar2->fields).SprAnimator, pSVar3 == (SpriteAnimator_o *)0x0)) goto LAB_180463d82;
  (pSVar3->fields).IgnoreActiveState = true;
  BaseCharObj__Init(pBVar1,iVar5,(MethodInfo *)0x0);
  BaseCharObj__SetWalking(pBVar1,false,1.0,(MethodInfo *)0x0);
  iVar5 = UnityEngine_Random__Range__ICF2(0,8,(MethodInfo *)0x0);
  BaseCharObj__SetFaceDir(pBVar1,iVar5,(MethodInfo *)0x0);
  BaseCharObj__SetState(pBVar1,0,true,(MethodInfo *)0x0);
  pBVar6 = (__this->fields).BallbylonChars;
  lVar11 = lVar11 + 8;
  iVar8 = iVar7;
  iVar7 = iVar7 + 1;
  if (pBVar6 == (BaseCharObj_array *)0x0) goto LAB_180463d82;
  goto LAB_180463ca2;
}

/* ==================== MainMenuUI :: private IEnumerator<float> _RunSplashScreen() { } | RVA 0x465080 | VA 0x180465080 | Ghidra 函数: MainMenuUI$$_RunSplashScreen ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
MainMenuUI___RunSplashScreen(MainMenuUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834421b9 == '\0') {
    FUN_1802b54c0(&MainMenuUI_<_RunSplashScreen>d__59_TypeInfo);
    DAT_1834421b9 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUI_<_RunSplashScreen>d__59_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== MainMenuUI :: private IEnumerator<float> _RunSplash(CanvasGroup grp, float entryFadeLen, float holdLen, float exitFadeLen, float waitLen) { } | RVA 0x4650F0 | VA 0x1804650F0 | Ghidra 函数: MainMenuUI$$_RunSplash ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
MainMenuUI___RunSplash
          (MainMenuUI_o *__this,UnityEngine_CanvasGroup_o *grp,float entryFadeLen,float holdLen,
          float exitFadeLen,float waitLen,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834421ba == '\0') {
    FUN_1802b54c0(&MainMenuUI_<_RunSplash>d__61_TypeInfo);
    DAT_1834421ba = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUI_<_RunSplash>d__61_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[3].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 3,__this);
  msg[2].monitor = grp;
  thunk_FUN_180331db0(&msg[2].monitor,grp);
  *(float *)&msg[1].monitor = entryFadeLen;
  *(float *)((longlong)&msg[1].monitor + 4) = holdLen;
  *(float *)&msg[2].klass = exitFadeLen;
  *(float *)((longlong)&msg[2].klass + 4) = waitLen;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== MainMenuUI :: private void MyUpdate() { } | RVA 0x4635F0 | VA 0x1804635F0 | Ghidra 函数: MainMenuUI$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__MyUpdate(MainMenuUI_o *__this,MethodInfo *method)

{
  InputMgr_o *__this_00;
  AudioMgr_o *__this_01;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_1834421bb == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834421bb = '\x01';
  }
  if ((__this->fields).IsRunningSplashScreen != false) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    __this_00 = InputMgr_TypeInfo->static_fields->I;
    if (__this_00 == (InputMgr_o *)0x0) {
LAB_1804636cd:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    bVar2 = InputMgr__IsAnyBtnUp(__this_00,(MethodInfo *)0x0);
    if (bVar2) {
      (__this->fields)._skipSplash = true;
      bVar2 = FMOD_Studio_EventInstance__isValid
                        ((FMOD_Studio_EventInstance_o)&(__this->fields)._splashStinger,
                         (MethodInfo *)0x0);
      if (bVar2) {
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        __this_01 = AudioMgr_TypeInfo->static_fields->I;
        if (__this_01 != (AudioMgr_o *)0x0) {
          AudioMgr__FadeOutEventInst
                    (__this_01,
                     (FMOD_Studio_EventInstance_o)(__this->fields)._splashStinger.fields.handle,1.25
                     ,(MethodInfo *)0x0);
          return;
        }
        goto LAB_1804636cd;
      }
    }
  }
  return;
}

/* ==================== MainMenuUI :: private void OnDestroy() { } | RVA 0x4636E0 | VA 0x1804636E0 | Ghidra 函数: MainMenuUI$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__OnDestroy(MainMenuUI_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  
  if (DAT_1834421bc == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_MainMenuUI_OnInputChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834421bc = '\x01';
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
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_MainMenuUI_OnInputChanged__,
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

/* ==================== MainMenuUI :: private void OnInputChanged() { } | RVA 0x463880 | VA 0x180463880 | Ghidra 函数: MainMenuUI$$OnInputChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__OnInputChanged(MainMenuUI_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  CoolSelectableWrapper_o *pCVar2;
  code *pcVar3;
  
  if (DAT_1834421bd == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834421bd = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if (((pIVar1->fields).LastControlType != 1) || ((__this->fields).IsRunningSplashScreen != false)
       ) {
      return;
    }
    pCVar2 = (__this->fields).WrapperBtns;
    if (pCVar2 != (CoolSelectableWrapper_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180463903. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pCVar2->klass->vtable)._15_Select.methodPtr)
                (pCVar2,4,(pCVar2->klass->vtable)._15_Select.method);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== MainMenuUI :: public void SelectBtn(MainMenuOption option) { } | RVA 0x463D90 | VA 0x180463D90 | Ghidra 函数: MainMenuUI$$SelectBtn ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__SelectBtn(MainMenuUI_o *__this,int32_t option,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  System_Globalization_CultureInfo_o *value;
  BaseCharObj_o *pBVar5;
  GridSpriteObj_o *pGVar6;
  SpriteAnimator_o *pSVar7;
  MainMenuUIMgr_o *pMVar8;
  SelectSlotUI_o *pSVar9;
  BaseSettingsUI_o *pBVar10;
  AudioMgr_o *__this_00;
  SaveMgr_o *__this_01;
  Toybox_Port_IPlatformDLC_o *pTVar11;
  code *pcVar12;
  bool bVar13;
  int32_t iVar14;
  MEC_Timing_o *__this_02;
  MEC_Timing_o *pMVar15;
  System_Threading_Thread_o *pSVar16;
  BaseCharObj_array *pBVar17;
  System_String_o *pSVar18;
  Il2CppObject *pIVar19;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  int iVar20;
  int iVar21;
  longlong lVar22;
  uint uVar23;
  longlong lVar24;
  
  if (DAT_1834421be == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&BaseSettingsUI_TypeInfo);
    FUN_1802b54c0(&MainMenuUIMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&SelectSlotUI_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8635);
    FUN_1802b54c0(&StringLiteral_8614);
    FUN_1802b54c0(&StringLiteral_11426);
    FUN_1802b54c0(&StringLiteral_9357);
    FUN_1802b54c0(&StringLiteral_11478);
    FUN_1802b54c0(&StringLiteral_15634);
    FUN_1802b54c0(&StringLiteral_3070);
    FUN_1802b54c0(&StringLiteral_9336);
    FUN_1802b54c0(&StringLiteral_16761);
    FUN_1802b54c0(&StringLiteral_4151);
    FUN_1802b54c0(&StringLiteral_12339);
    FUN_1802b54c0(&StringLiteral_2320);
    DAT_1834421be = '\x01';
  }
  switch(option) {
  case 0:
    if ((__this->fields)._hasAnySaveData == false) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      PlayerPrefsMgr__SetSaveSlot(1,(MethodInfo *)0x0);
      pMVar8 = MainMenuUIMgr_TypeInfo->static_fields->I;
      if (pMVar8 != (MainMenuUIMgr_o *)0x0) {
        MainMenuUIMgr__RunIntroCutscene(pMVar8,(MethodInfo *)0x0);
        pBVar17 = (__this->fields).BallbylonGuards;
        uVar23 = 0;
        if (pBVar17 != (BaseCharObj_array *)0x0) {
          lVar24 = 0x20;
          lVar22 = 0x20;
          while ((int)uVar23 < *(int *)&pBVar17->max_length) {
            if (pBVar17 == (BaseCharObj_array *)0x0) goto LAB_180463d82;
            if (*(uint *)&pBVar17->max_length <= uVar23) goto LAB_180463d88;
            pBVar5 = *(BaseCharObj_o **)((longlong)pBVar17->m_Items + lVar22 + -0x20);
            if (((pBVar5 == (BaseCharObj_o *)0x0) ||
                (pGVar6 = (pBVar5->fields).SpriteObj, pGVar6 == (GridSpriteObj_o *)0x0)) ||
               (pSVar7 = (pGVar6->fields).SprAnimator, pSVar7 == (SpriteAnimator_o *)0x0))
            goto LAB_180463d82;
            (pSVar7->fields).IgnoreActiveState = true;
            BaseCharObj__Init(pBVar5,0,(MethodInfo *)0x0);
            BaseCharObj__SetWalking(pBVar5,false,1.0,(MethodInfo *)0x0);
            BaseCharObj__SetFaceDir(pBVar5,2,(MethodInfo *)0x0);
            pBVar17 = (__this->fields).BallbylonGuards;
            uVar23 = uVar23 + 1;
            lVar22 = lVar22 + 8;
            if (pBVar17 == (BaseCharObj_array *)0x0) goto LAB_180463d82;
          }
          pBVar17 = (__this->fields).BallbylonChars;
          if (pBVar17 != (BaseCharObj_array *)0x0) {
            iVar21 = 0;
            iVar20 = 1;
            goto LAB_180463ca2;
          }
        }
LAB_180463d82:
        FUN_1802b5710();
        pcVar12 = (code *)swi(3);
        (*pcVar12)();
        return;
      }
    }
    else {
      pMVar8 = MainMenuUIMgr_TypeInfo->static_fields->I;
      if (pMVar8 != (MainMenuUIMgr_o *)0x0) {
        if (DAT_18344221c == '\0') {
          FUN_1802b54c0(&AudioMgr_TypeInfo);
          FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
          FUN_1802b54c0(&SaveMgr_TypeInfo);
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_18344221c = '\x01';
        }
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        __this_00 = AudioMgr_TypeInfo->static_fields->I;
        if (__this_00 != (AudioMgr_o *)0x0) {
          AudioMgr__StopAmbience__ICF2(__this_00,(MethodInfo *)0x0);
          __this_01 = SaveMgr_TypeInfo->static_fields->I;
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          if (__this_01 != (SaveMgr_o *)0x0) {
            bVar13 = SaveMgr__HasMetaInSlot
                               (__this_01,PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot,
                                (MethodInfo *)0x0);
            if (!bVar13) {
              MainMenuUIMgr__RunIntroCutscene(pMVar8,(MethodInfo *)0x0);
              return;
            }
            if (DAT_18344221d == '\0') {
              FUN_1802b54c0(&MainMenuUIMgr_<_RunContinue>d__24_TypeInfo);
              DAT_18344221d = '\x01';
            }
            pIVar19 = (Il2CppObject *)
                      thunk_FUN_1802f0450(MainMenuUIMgr_<_RunContinue>d__24_TypeInfo);
            Mathk__Log__ICF1633(pIVar19,(MethodInfo *)0x0);
            *(undefined4 *)&pIVar19[1].klass = 0;
            pIVar19[1].monitor = pMVar8;
            thunk_FUN_180331db0(&pIVar19[1].monitor);
            gameObject = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pMVar8,(MethodInfo *)0x0);
            coroutine = MECExtensionMethods__CancelWith
                                  ((System_Collections_Generic_IEnumerator_float__o *)pIVar19,
                                   gameObject,(MethodInfo *)0x0);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
            return;
          }
        }
        FUN_1802b5710();
        pcVar12 = (code *)swi(3);
        (*pcVar12)();
        return;
      }
    }
    goto code_r0x000180464289;
  case 1:
    if ((__this->fields)._hasAnySaveData == false) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      PlayerPrefsMgr__SetSaveSlot(1,(MethodInfo *)0x0);
      pMVar8 = MainMenuUIMgr_TypeInfo->static_fields->I;
      if (pMVar8 != (MainMenuUIMgr_o *)0x0) {
        MainMenuUIMgr__RunIntroCutscene(pMVar8,(MethodInfo *)0x0);
        pSVar18 = StringLiteral_8635;
code_r0x0001802b47f0:
        pSVar18 = System_String__Concat((__this->fields)._cheatCodeOrder,pSVar18,(MethodInfo *)0x0);
        (__this->fields)._cheatCodeOrder = pSVar18;
        if (_DAT_183459b48 != 0) {
          uVar23 = (uint)((ulonglong)&(__this->fields)._cheatCodeOrder >> 0xc);
          puVar1 = (ulonglong *)((ulonglong)((uVar23 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
          do {
            uVar3 = *puVar1;
            LOCK();
            uVar2 = *puVar1;
            if (uVar3 == uVar2) {
              *puVar1 = uVar3 | 1L << (uVar23 & 0x3f);
            }
            UNLOCK();
          } while (uVar3 != uVar2);
        }
        return;
      }
    }
    else {
      pSVar9 = SelectSlotUI_TypeInfo->static_fields->I;
      if (pSVar9 != (SelectSlotUI_o *)0x0) {
        (*(pSVar9->klass->vtable)._24_Activate.methodPtr)
                  (pSVar9,(pSVar9->klass->vtable)._24_Activate.method);
        pSVar18 = StringLiteral_8635;
        goto code_r0x0001802b47f0;
      }
    }
    goto code_r0x000180464289;
  case 2:
    pBVar10 = BaseSettingsUI_TypeInfo->static_fields->I;
    if (pBVar10 != (BaseSettingsUI_o *)0x0) {
      (*(pBVar10->klass->vtable)._24_Activate.methodPtr)
                (pBVar10,(pBVar10->klass->vtable)._24_Activate.method);
      pSVar18 = StringLiteral_15634;
      goto code_r0x0001802b47f0;
    }
code_r0x000180464289:
    FUN_1802b5710();
    pcVar12 = (code *)swi(3);
    (*pcVar12)();
    return;
  case 3:
    if (DAT_1834421bf == '\0') {
      FUN_1802b54c0(&MainMenuUI_<_RunCredits>d__66_TypeInfo);
      DAT_1834421bf = '\x01';
    }
    pIVar19 = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUI_<_RunCredits>d__66_TypeInfo);
    Mathk__Log__ICF1633(pIVar19,(MethodInfo *)0x0);
    *(undefined4 *)&pIVar19[1].klass = 0;
    pIVar19[1].monitor = __this;
    thunk_FUN_180331db0(&pIVar19[1].monitor,__this);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183441bcf == '\0') {
      FUN_1802b54c0(&MEC_Timing_TypeInfo,0);
      DAT_183441bcf = '\x01';
    }
    if (pIVar19 == (Il2CppObject *)0x0) {
      return;
    }
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_02 = MEC_Timing__get_Instance((MethodInfo *)0x0);
    pMVar15 = MEC_Timing__get_Instance((MethodInfo *)0x0);
    if ((pMVar15 != (MEC_Timing_o *)0x0) &&
       (MEC_CoroutineHandle___ctor
                  ((MEC_CoroutineHandle_Fields)(int32_t)&stack0x00000008,
                   (pMVar15->fields)._instanceID,(MethodInfo *)0x0),
       __this_02 != (MEC_Timing_o *)0x0)) {
      MEC_Timing__RunCoroutineInternal
                (__this_02,(System_Collections_Generic_IEnumerator_float__o *)pIVar19,0,
                 (System_String_o *)0x0,(MEC_CoroutineHandle_o)0x0,true,(MethodInfo *)0x0);
      return;
    }
    FUN_1802b5710();
    pcVar12 = (code *)swi(3);
    (*pcVar12)();
    return;
  case 4:
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_18344fd68 == '\0') {
      FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
      DAT_18344fd68 = '\x01';
    }
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (_DAT_18344fd60 == (code *)0x0) {
      _DAT_18344fd60 = (code *)func_0x0001802b5770(&UNK_18296c9d0);
    }
                    /* WARNING: Could not recover jumptable at 0x0001823942fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_18344fd60)(0);
    return;
  case 5:
    pSVar18 = StringLiteral_16761;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
      pSVar18 = StringLiteral_16761;
    }
    break;
  case 6:
    pSVar18 = StringLiteral_11478;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
      pSVar18 = StringLiteral_11478;
    }
    break;
  case 7:
    pSVar18 = StringLiteral_3070;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
      pSVar18 = StringLiteral_3070;
    }
    break;
  case 8:
    if (DAT_183443025 == '\0') {
      FUN_1802b54c0(&Toybox_Port_PlatformDLCMgr_TypeInfo,0);
      DAT_183443025 = '\x01';
    }
    pTVar11 = Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->s_platformDLC;
    if (pTVar11 != (Toybox_Port_IPlatformDLC_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806531a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)pTVar11->klass[1]._1.image)(pTVar11,0,pTVar11->klass[1]._1.gc_desc);
      return;
    }
    return;
  case 9:
    pSVar18 = StringLiteral_9357;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
      pSVar18 = StringLiteral_9357;
    }
    break;
  case 10:
    pSVar18 = StringLiteral_9336;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
      pSVar18 = StringLiteral_9336;
    }
    break;
  case 0xb:
    pSVar18 = StringLiteral_12339;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
      pSVar18 = StringLiteral_12339;
    }
    break;
  case 0xc:
    pSVar18 = StringLiteral_2320;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
      pSVar18 = StringLiteral_2320;
    }
    break;
  case 0xd:
    pSVar18 = StringLiteral_11426;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
      pSVar18 = StringLiteral_11426;
    }
    break;
  case 0xe:
    pSVar18 = StringLiteral_8614;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
      pSVar18 = StringLiteral_8614;
    }
    break;
  case 0xf:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    PlayerPrefsMgr__SetGameLanguage(StringLiteral_4151,(MethodInfo *)0x0);
  default:
    return;
  }
  if (DAT_183441cfc == '\0') {
    FUN_1802b54c0(&System_Globalization_CultureInfo_TypeInfo,0);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17296);
    DAT_183441cfc = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar13 = I2_Loc_LocalizationManager__HasLanguage(pSVar18,true,true,true,(MethodInfo *)0x0);
  if (bVar13) {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LocalizationManager__set_CurrentLanguage(pSVar18,(MethodInfo *)0x0);
    Toybox_Port_PlatformPlayerPrefsManager__SetString(StringLiteral_17296,pSVar18,(MethodInfo *)0x0)
    ;
    Toybox_Port_PlatformPlayerPrefsManager__Save((MethodInfo *)0x0);
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    pDVar4 = PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged;
    if (pDVar4 != (DelegateUtl_NoArgsEvent_o *)0x0) {
      (*(code *)(pDVar4->fields).super.super.invoke_impl)
                ((pDVar4->fields).super.super.method_code,(pDVar4->fields).super.super.method);
    }
  }
  pSVar16 = System_Threading_Thread__get_CurrentThread((MethodInfo *)0x0);
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183441d8e == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183441d8e = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (pSVar16 != (System_Threading_Thread_o *)0x0) {
    System_Threading_Thread__set_CurrentCulture
              (pSVar16,I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture,
               (MethodInfo *)0x0);
    pSVar16 = System_Threading_Thread__get_CurrentThread((MethodInfo *)0x0);
    if (DAT_183441d8e == '\0') {
      FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
      DAT_183441d8e = '\x01';
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    if (pSVar16 != (System_Threading_Thread_o *)0x0) {
      System_Threading_Thread__set_CurrentUICulture
                (pSVar16,I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture,
                 (MethodInfo *)0x0);
      if (DAT_183441d8e == '\0') {
        FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
        DAT_183441d8e = '\x01';
      }
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
      }
      value = I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture;
      if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      System_Globalization_CultureInfo__set_DefaultThreadCurrentCulture(value,(MethodInfo *)0x0);
      if (DAT_183441d8e == '\0') {
        FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
        DAT_183441d8e = '\x01';
      }
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      System_Globalization_CultureInfo__set_DefaultThreadCurrentUICulture
                (I2_Loc_LocalizationManager_TypeInfo->static_fields->mCurrentCulture,
                 (MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar12 = (code *)swi(3);
  (*pcVar12)();
  return;
LAB_180463ca2:
  if (*(int *)&pBVar17->max_length <= iVar21) {
    return;
  }
  if (iVar20 == 3) {
    iVar14 = 0x11;
  }
  else {
    iVar14 = iVar20;
    if (iVar20 == 4) {
      iVar14 = 0x10;
    }
  }
  if (pBVar17 == (BaseCharObj_array *)0x0) goto LAB_180463d82;
  if (*(uint *)&pBVar17->max_length <= iVar20 - 1U) {
LAB_180463d88:
    FUN_1802b5700();
    pcVar12 = (code *)swi(3);
    (*pcVar12)();
    return;
  }
  pBVar5 = *(BaseCharObj_o **)((longlong)pBVar17->m_Items + lVar24 + -0x20);
  if (((pBVar5 == (BaseCharObj_o *)0x0) ||
      (pGVar6 = (pBVar5->fields).SpriteObj, pGVar6 == (GridSpriteObj_o *)0x0)) ||
     (pSVar7 = (pGVar6->fields).SprAnimator, pSVar7 == (SpriteAnimator_o *)0x0)) goto LAB_180463d82;
  (pSVar7->fields).IgnoreActiveState = true;
  BaseCharObj__Init(pBVar5,iVar14,(MethodInfo *)0x0);
  BaseCharObj__SetWalking(pBVar5,false,1.0,(MethodInfo *)0x0);
  iVar14 = UnityEngine_Random__Range__ICF2(0,8,(MethodInfo *)0x0);
  BaseCharObj__SetFaceDir(pBVar5,iVar14,(MethodInfo *)0x0);
  BaseCharObj__SetState(pBVar5,0,true,(MethodInfo *)0x0);
  pBVar17 = (__this->fields).BallbylonChars;
  lVar24 = lVar24 + 8;
  iVar21 = iVar20;
  iVar20 = iVar20 + 1;
  if (pBVar17 == (BaseCharObj_array *)0x0) goto LAB_180463d82;
  goto LAB_180463ca2;
}

/* ==================== MainMenuUI :: private IEnumerator<float> _RunCredits() { } | RVA 0x465010 | VA 0x180465010 | Ghidra 函数: MainMenuUI$$_RunCredits ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
MainMenuUI___RunCredits(MainMenuUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834421bf == '\0') {
    FUN_1802b54c0(&MainMenuUI_<_RunCredits>d__66_TypeInfo);
    DAT_1834421bf = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUI_<_RunCredits>d__66_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== MainMenuUI :: private void OnPrecompileSkipClicked() { } | RVA 0x463920 | VA 0x180463920 | Ghidra 函数: MainMenuUI$$OnPrecompileSkipClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__OnPrecompileSkipClicked(MainMenuUI_o *__this,MethodInfo *method)

{
  DialogUI_o *pDVar1;
  code *pcVar2;
  DialogArgs_o *args;
  System_Action_o *__this_00;
  
  if (DAT_1834421c0 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&Method_MainMenuUI_SkipPrecompile__);
    FUN_1802b54c0(&StringLiteral_4217);
    DAT_1834421c0 = '\x01';
  }
  pDVar1 = DialogUI_TypeInfo->static_fields->I;
  if (pDVar1 != (DialogUI_o *)0x0) {
    args = DialogUI__CreateYesNoArgs(pDVar1,StringLiteral_4217,(MethodInfo *)0x0);
    __this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_MainMenuUI_SkipPrecompile__,
               (MethodInfo *)0x0);
    if (args != (DialogArgs_o *)0x0) {
      (args->fields).OnOk = __this_00;
      thunk_FUN_180331db0(&(args->fields).OnOk,__this_00);
      pDVar1 = DialogUI_TypeInfo->static_fields->I;
      if (pDVar1 != (DialogUI_o *)0x0) {
        DialogUI__Show(pDVar1,args,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== MainMenuUI :: private void SkipPrecompile() { } | RVA 0x464710 | VA 0x180464710 | Ghidra 函数: MainMenuUI$$SkipPrecompile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__SkipPrecompile(MainMenuUI_o *__this,MethodInfo *method)

{
  UnityEngine_Component_o *__this_00;
  UnityEngine_CanvasGroup_o *__this_01;
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  UnityEngine_GameObject_o *__this_02;
  Il2CppObject *msg;
  bool bVar3;
  
  if (DAT_1834421c1 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4752);
    DAT_1834421c1 = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._splashScreenRoutine.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  __this_00 = (UnityEngine_Component_o *)(__this->fields).PrecompileCube;
  if (__this_00 != (UnityEngine_Component_o *)0x0) {
    __this_02 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0);
    if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_02,false,(MethodInfo *)0x0);
      Toybox_Port_PlatformPlayerPrefsManager__SetInt(StringLiteral_4752,1,(MethodInfo *)0x0);
      __this_01 = (__this->fields).CvsGrpShaders;
      if (__this_01 != (UnityEngine_CanvasGroup_o *)0x0) {
        UnityEngine_CanvasGroup__set_alpha(__this_01,0.0,(MethodInfo *)0x0);
        bVar3 = DAT_1834421b9 == '\0';
        (__this->fields)._skipSplash = false;
        if (bVar3) {
          FUN_1802b54c0(&MainMenuUI_<_RunSplashScreen>d__59_TypeInfo);
          DAT_1834421b9 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUI_<_RunSplashScreen>d__59_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this;
        thunk_FUN_180331db0(&msg[1].monitor);
        MVar2 = MEC_Timing__RunCoroutine
                          ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
        ;
        (__this->fields)._splashScreenRoutine.fields._id = (int32_t)MVar2.fields._id;
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MainMenuUI :: private void OnFreeTrialContinueClicked() { } | RVA 0x463870 | VA 0x180463870 | Ghidra 函数: MainMenuUI$$OnFreeTrialContinueClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__OnFreeTrialContinueClicked(MainMenuUI_o *__this,MethodInfo *method)

{
  (__this->fields)._continueTrial = true;
  (__this->fields)._skipSplash = false;
  return;
}

/* ==================== MainMenuUI :: public void FadeCanvasGroup(float delay, float tgtAlpha) { } | RVA 0x463470 | VA 0x180463470 | Ghidra 函数: MainMenuUI$$FadeCanvasGroup ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI__FadeCanvasGroup(MainMenuUI_o *__this,float delay,float tgtAlpha,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_1834421c2 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834421c2 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curFade.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_1834421c3 == '\0') {
    FUN_1802b54c0(&MainMenuUI_<_FadeCanvasGroup>d__73_TypeInfo);
    DAT_1834421c3 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUI_<_FadeCanvasGroup>d__73_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2);
  *(float *)&msg[1].monitor = delay;
  *(float *)&msg[2].monitor = tgtAlpha;
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._curFade.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== MainMenuUI :: private IEnumerator<float> _FadeCanvasGroup(float delay, float tgtAlpha) { } | RVA 0x464F80 | VA 0x180464F80 | Ghidra 函数: MainMenuUI$$_FadeCanvasGroup ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
MainMenuUI___FadeCanvasGroup(MainMenuUI_o *__this,float delay,float tgtAlpha,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834421c3 == '\0') {
    FUN_1802b54c0(&MainMenuUI_<_FadeCanvasGroup>d__73_TypeInfo);
    DAT_1834421c3 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUI_<_FadeCanvasGroup>d__73_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(float *)&msg[1].monitor = delay;
  *(float *)&msg[2].monitor = tgtAlpha;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== MainMenuUI :: public void .ctor() { } | RVA 0x4651B0 | VA 0x1804651B0 | Ghidra 函数: MainMenuUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI___ctor(MainMenuUI_o *__this,MethodInfo *method)

{
  if (DAT_1834421c4 == '\0') {
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_1834421c4 = '\x01';
  }
  (__this->fields)._cheatCodeOrder = StringLiteral_2694;
  thunk_FUN_180331db0(&(__this->fields)._cheatCodeOrder);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== MainMenuUI.<_FadeCanvasGroup>d__73 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== MainMenuUI.<_FadeCanvasGroup>d__73 :: private bool MoveNext() { } | RVA 0x466D40 | VA 0x180466D40 | Ghidra 函数: MainMenuUI.<_FadeCanvasGroup>d__73$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUI_<_FadeCanvasGroup>d__73__MoveNext
               (MainMenuUI___FadeCanvasGroup_d__73_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  MainMenuUI_o *pMVar3;
  UnityEngine_CanvasGroup_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  float fVar7;
  
  if (DAT_1834421c5 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834421c5 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  pMVar3 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    fVar7 = (__this->fields).delay;
    (__this->fields).__1__state = -1;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar7 = MEC_Timing__WaitForSeconds(fVar7,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar7;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar2 == 1) {
    (__this->fields).__1__state = -1;
    fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar7;
    if ((pMVar3 == (MainMenuUI_o *)0x0) ||
       (pUVar4 = (pMVar3->fields).GrpBtns, pUVar4 == (UnityEngine_CanvasGroup_o *)0x0))
    goto LAB_180466ed3;
    fVar7 = UnityEngine_CanvasGroup__get_alpha(pUVar4,(MethodInfo *)0x0);
    (__this->fields)._startAlpha_5__3 = fVar7;
  }
  else {
    if (iVar2 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (0.2 <= fVar7 - (__this->fields)._startTime_5__2) {
    if ((pMVar3 != (MainMenuUI_o *)0x0) &&
       (pUVar4 = (pMVar3->fields).GrpBtns, pUVar4 != (UnityEngine_CanvasGroup_o *)0x0)) {
      UnityEngine_CanvasGroup__set_alpha(pUVar4,(__this->fields).tgtAlpha,(MethodInfo *)0x0);
      return false;
    }
  }
  else {
    fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (pMVar3 != (MainMenuUI_o *)0x0) {
      pUVar4 = (pMVar3->fields).GrpBtns;
      fVar1 = (__this->fields)._startAlpha_5__3;
      fVar7 = (fVar7 - (__this->fields)._startTime_5__2) / 0.2;
      if (fVar7 < 0.0) {
        fVar7 = 0.0;
      }
      else if (1.0 < fVar7) {
        fVar7 = 1.0;
      }
      if (pUVar4 != (UnityEngine_CanvasGroup_o *)0x0) {
        UnityEngine_CanvasGroup__set_alpha
                  (pUVar4,((__this->fields).tgtAlpha - fVar1) * fVar7 + fVar1,(MethodInfo *)0x0);
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_180466ed3:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  bVar6 = (bool)(*pcVar5)();
  return bVar6;
}

/* ==================== MainMenuUI.<_FadeCanvasGroup>d__73 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== MainMenuUI.<_FadeCanvasGroup>d__73 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x466EE0 | VA 0x180466EE0 | Ghidra 函数: MainMenuUI.<_FadeCanvasGroup>d__73$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI_<_FadeCanvasGroup>d__73__System_Collections_IEnumerator_Reset
               (MainMenuUI___FadeCanvasGroup_d__73_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_MainMenuUI_<_FadeCanvasGroup>d__73_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MainMenuUI.<_FadeCanvasGroup>d__73 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== MainMenuUI.<_RunCredits>d__66 :: private bool MoveNext() { } | RVA 0x46A6C0 | VA 0x18046A6C0 | Ghidra 函数: MainMenuUI.<_RunCredits>d__66$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUI_<_RunCredits>d__66__MoveNext
               (MainMenuUI___RunCredits_d__66_o *__this,MethodInfo *method)

{
  int iVar1;
  MainMenuUI_o *__this_00;
  MainMenuBtn_array *pMVar2;
  CoolButton_o *pCVar3;
  CreditsUI_o *pCVar4;
  UnityEngine_CanvasGroup_o *pUVar5;
  code *pcVar6;
  undefined uVar7;
  UnityEngine_EventSystems_EventSystem_o *__this_01;
  System_Collections_Generic_IEnumerator_float__o *pSVar8;
  float fVar9;
  
  if (DAT_1834421c6 == '\0') {
    FUN_1802b54c0(&CreditsUI_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834421c6 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (MainMenuUI_o *)0x0) goto LAB_18046a91f;
    MainMenuUI__SetBtnsEnabled(__this_00,false,(MethodInfo *)0x0);
    pUVar5 = (__this_00->fields).GrpBtns;
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar8 = UIUtl___FadeGroup(pUVar5,0.0,1.0,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine(pSVar8,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_01 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
    if (__this_01 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_18046a91f;
    UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
              (__this_01,(UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
    pCVar4 = CreditsUI_TypeInfo->static_fields->I;
    if (pCVar4 == (CreditsUI_o *)0x0) goto LAB_18046a91f;
    CreditsUI__Run(pCVar4,(MethodInfo *)0x0);
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        return false;
      }
      (__this->fields).__1__state = -1;
      if (__this_00 == (MainMenuUI_o *)0x0) goto LAB_18046a91f;
      MainMenuUI__SetBtnsEnabled(__this_00,true,(MethodInfo *)0x0);
      pMVar2 = (__this_00->fields).Btns;
      if (pMVar2 == (MainMenuBtn_array *)0x0) goto LAB_18046a91f;
      if (3 < *(uint *)&pMVar2->max_length) {
        if ((pMVar2->m_Items[3] != (MainMenuBtn_o *)0x0) &&
           (pCVar3 = (pMVar2->m_Items[3]->fields).Btn, pCVar3 != (CoolButton_o *)0x0)) {
          (*(pCVar3->klass->vtable)._15_Select.methodPtr)
                    (pCVar3,4,(pCVar3->klass->vtable)._15_Select.method);
          return false;
        }
        goto LAB_18046a91f;
      }
      goto LAB_18046a925;
    }
    (__this->fields).__1__state = -1;
  }
  pCVar4 = CreditsUI_TypeInfo->static_fields->I;
  if (pCVar4 != (CreditsUI_o *)0x0) {
    if ((pCVar4->fields).IsRunning != false) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    if ((__this_00 != (MainMenuUI_o *)0x0) &&
       (pMVar2 = (__this_00->fields).Btns, pMVar2 != (MainMenuBtn_array *)0x0)) {
      if (*(uint *)&pMVar2->max_length < 4) {
LAB_18046a925:
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        uVar7 = (*pcVar6)();
        return (bool)uVar7;
      }
      if (pMVar2->m_Items[3] != (MainMenuBtn_o *)0x0) {
        MainMenuBtn__OnHoverExit(pMVar2->m_Items[3],(MethodInfo *)0x0);
        pUVar5 = (__this_00->fields).GrpBtns;
        if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar8 = UIUtl___FadeGroup(pUVar5,1.0,1.0,(MethodInfo *)0x0);
        fVar9 = MECUtl__WaitUntilDone(pSVar8,0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar9;
        (__this->fields).__1__state = 2;
        return true;
      }
    }
  }
LAB_18046a91f:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== MainMenuUI.<_RunCredits>d__66 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x46A930 | VA 0x18046A930 | Ghidra 函数: MainMenuUI.<_RunCredits>d__66$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI_<_RunCredits>d__66__System_Collections_IEnumerator_Reset
               (MainMenuUI___RunCredits_d__66_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_MainMenuUI_<_RunCredits>d__66_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MainMenuUI.<_RunSplash>d__61 :: private bool MoveNext() { } | RVA 0x46F410 | VA 0x18046F410 | Ghidra 函数: MainMenuUI.<_RunSplash>d__61$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUI_<_RunSplash>d__61__MoveNext
               (MainMenuUI___RunSplash_d__61_o *__this,MethodInfo *method)

{
  int iVar1;
  MainMenuUI_o *pMVar2;
  code *pcVar3;
  undefined uVar4;
  UnityEngine_CanvasGroup_o *pUVar5;
  float fVar6;
  float fVar7;
  
  iVar1 = (__this->fields).__1__state;
  pMVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar6;
    (__this->fields)._len_5__3 =
         (__this->fields).holdLen + (__this->fields).entryFadeLen + (__this->fields).exitFadeLen +
         (__this->fields).waitLen;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar6 - (__this->fields)._startTime_5__2 < (__this->fields)._len_5__3) {
    fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar6 = (__this->fields).entryFadeLen;
    fVar7 = fVar7 - (__this->fields)._startTime_5__2;
    if (fVar7 <= fVar6) {
      pUVar5 = (__this->fields).grp;
      if (pUVar5 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18046f54e;
      fVar7 = fVar7 / fVar6;
LAB_18046f505:
      UnityEngine_CanvasGroup__set_alpha(pUVar5,fVar7,(MethodInfo *)0x0);
    }
    else if ((__this->fields).holdLen + (__this->fields).entryFadeLen < fVar7) {
      pUVar5 = (__this->fields).grp;
      if (pUVar5 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18046f54e;
      if (fVar7 <= (__this->fields).holdLen + (__this->fields).entryFadeLen +
                   (__this->fields).exitFadeLen) {
        fVar7 = 1.0 - (fVar7 - ((__this->fields).holdLen + (__this->fields).entryFadeLen)) /
                      (__this->fields).exitFadeLen;
      }
      else {
        fVar7 = 0.0;
      }
      goto LAB_18046f505;
    }
    if (pMVar2 == (MainMenuUI_o *)0x0) goto LAB_18046f54e;
    if ((pMVar2->fields)._skipSplash == false) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  pUVar5 = (__this->fields).grp;
  if (pUVar5 != (UnityEngine_CanvasGroup_o *)0x0) {
    UnityEngine_CanvasGroup__set_alpha(pUVar5,0.0,(MethodInfo *)0x0);
    return false;
  }
LAB_18046f54e:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== MainMenuUI.<_RunSplash>d__61 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x46F560 | VA 0x18046F560 | Ghidra 函数: MainMenuUI.<_RunSplash>d__61$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI_<_RunSplash>d__61__System_Collections_IEnumerator_Reset
               (MainMenuUI___RunSplash_d__61_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_MainMenuUI_<_RunSplash>d__61_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MainMenuUI.<_RunSplashScreen>d__59 :: private bool MoveNext() { } | RVA 0x46E250 | VA 0x18046E250 | Ghidra 函数: MainMenuUI.<_RunSplashScreen>d__59$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MainMenuUI_<_RunSplashScreen>d__59__MoveNext
               (MainMenuUI___RunSplashScreen_d__59_o *__this,MethodInfo *method)

{
  float fVar1;
  MainMenuUI_o *__this_00;
  IntroCutsceneObj_o *pIVar2;
  UnityEngine_UI_Image_o *pUVar3;
  longlong lVar4;
  UnityEngine_Component_o *pUVar5;
  MainMenuBtn_array *pMVar6;
  TMPro_TMP_Text_o *pTVar7;
  UnityEngine_RectOffset_o *pUVar8;
  UnityEngine_UI_VerticalLayoutGroup_o *pUVar9;
  CoolSelectableWrapper_o *pCVar10;
  UnityEngine_Canvas_o *pUVar11;
  AnimCurveMgr_o *pAVar12;
  UnityEngine_AnimationCurve_o *pUVar13;
  XboxGamertagDisplay_o *pXVar14;
  TMPro_TextMeshProUGUI_o *__this_01;
  DiscordIconDisplay_o *pDVar15;
  UnityEngine_CanvasGroup_o *pUVar16;
  SaveMgr_o *pSVar17;
  DialogUI_o *pDVar18;
  AudioMgr_o *pAVar19;
  code *pcVar20;
  System_String_o *evName;
  bool bVar21;
  undefined uVar22;
  FMOD_Studio_EventInstance_o FVar23;
  System_Collections_Generic_IEnumerator_float__o *pSVar24;
  UnityEngine_RectTransform_o *pUVar25;
  UnityEngine_GameObject_o *pUVar26;
  uint uVar27;
  uint uVar28;
  longlong lVar29;
  longlong lVar30;
  float fVar31;
  float fVar32;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  float fVar33;
  UnityEngine_Vector2_o value_02;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  if (DAT_1834421c7 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&IntroCutsceneObj_TypeInfo);
    FUN_1802b54c0(&UnityEngine_UI_LayoutRebuilder_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7649);
    FUN_1802b54c0(&StringLiteral_6338);
    FUN_1802b54c0(&StringLiteral_10305);
    FUN_1802b54c0(&StringLiteral_10284);
    FUN_1802b54c0(&StringLiteral_8815);
    FUN_1802b54c0(&StringLiteral_10312);
    FUN_1802b54c0(&StringLiteral_10298);
    FUN_1802b54c0(&StringLiteral_10536);
    FUN_1802b54c0(&StringLiteral_7003);
    FUN_1802b54c0(&StringLiteral_10291);
    DAT_1834421c7 = '\x01';
  }
  uVar27 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (0xb < uVar27) {
    return false;
  }
  lVar29 = 0x20;
  uVar28 = 0;
  switch(uVar27) {
  case 0:
    (__this->fields).__1__state = -1;
    if (__this_00 != (MainMenuUI_o *)0x0) {
      pUVar11 = (__this_00->fields).CvsSplashScreen;
      (__this_00->fields).IsRunningSplashScreen = true;
      if ((pUVar11 != (UnityEngine_Canvas_o *)0x0) &&
         (pUVar26 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar11,(MethodInfo *)0x0),
         pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar26,true,(MethodInfo *)0x0);
        MainMenuUI__SetBtnsEnabled(__this_00,false,(MethodInfo *)0x0);
        pUVar16 = (__this_00->fields).CvsGrpDevolver;
        if (pUVar16 != (UnityEngine_CanvasGroup_o *)0x0) {
          UnityEngine_CanvasGroup__set_alpha(pUVar16,0.0,(MethodInfo *)0x0);
          pUVar16 = (__this_00->fields).CvsGrpMyLogo;
          if (pUVar16 != (UnityEngine_CanvasGroup_o *)0x0) {
            UnityEngine_CanvasGroup__set_alpha(pUVar16,0.0,(MethodInfo *)0x0);
            pUVar16 = (__this_00->fields).CvsGrpEpilepsy;
            if (pUVar16 != (UnityEngine_CanvasGroup_o *)0x0) {
              UnityEngine_CanvasGroup__set_alpha(pUVar16,0.0,(MethodInfo *)0x0);
              pUVar16 = (__this_00->fields).CvsGrpShaders;
              if (pUVar16 != (UnityEngine_CanvasGroup_o *)0x0) {
                UnityEngine_CanvasGroup__set_alpha(pUVar16,0.0,(MethodInfo *)0x0);
                pUVar16 = (__this_00->fields).CvsGrpShaders;
                if ((pUVar16 != (UnityEngine_CanvasGroup_o *)0x0) &&
                   (pUVar26 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pUVar16,(MethodInfo *)0x0),
                   pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
                  UnityEngine_GameObject__SetActive(pUVar26,false,(MethodInfo *)0x0);
                  pUVar16 = (__this_00->fields).CvsGrpMobileFreeTrial;
                  if (pUVar16 != (UnityEngine_CanvasGroup_o *)0x0) {
                    UnityEngine_CanvasGroup__set_alpha(pUVar16,0.0,(MethodInfo *)0x0);
                    pUVar16 = (__this_00->fields).CvsGrpMobileFreeTrial;
                    if ((pUVar16 != (UnityEngine_CanvasGroup_o *)0x0) &&
                       (pUVar26 = UnityEngine_Component__get_gameObject
                                            ((UnityEngine_Component_o *)pUVar16,(MethodInfo *)0x0),
                       pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
                      UnityEngine_GameObject__SetActive(pUVar26,false,(MethodInfo *)0x0);
                      pUVar3 = (__this_00->fields).ImgSplashBacking;
                      if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                        uStack_58 = 0;
                        uStack_50 = 0x3f80000000000000;
                        (*(pUVar3->klass->vtable)._23_set_color.methodPtr)(pUVar3,&uStack_58);
                        MainMenuUI__SetSecondaryBtnAlpha(__this_00,0.0,(MethodInfo *)0x0);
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
    break;
  case 1:
    (__this->fields).__1__state = -1;
    pIVar2 = IntroCutsceneObj_TypeInfo->static_fields->I;
    if ((pIVar2 != (IntroCutsceneObj_o *)0x0) &&
       (pUVar26 = (pIVar2->fields).WrapperEnviro, pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar26,false,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar32 = MEC_Timing__WaitForSeconds(0.25,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar32;
      (__this->fields).__1__state = 2;
      return true;
    }
    break;
  case 2:
    (__this->fields).__1__state = -1;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar19 = AudioMgr_TypeInfo->static_fields->I;
    if ((pAVar19 != (AudioMgr_o *)0x0) &&
       (FVar23 = AudioMgr__PlayEventCustomStop(pAVar19,StringLiteral_10305,(MethodInfo *)0x0),
       __this_00 != (MainMenuUI_o *)0x0)) {
      pUVar16 = (__this_00->fields).CvsGrpMyLogo;
      (__this_00->fields)._splashStinger.fields.handle = (intptr_t)FVar23.fields.handle;
      pSVar24 = MainMenuUI___RunSplash(__this_00,pUVar16,0.6,1.6,0.3,0.5,(MethodInfo *)0x0);
      fVar32 = MECUtl__WaitUntilDone(pSVar24,0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar32;
      (__this->fields).__1__state = 3;
      return true;
    }
    break;
  case 3:
    (__this->fields).__1__state = -1;
    if (__this_00 != (MainMenuUI_o *)0x0) {
      if ((__this_00->fields)._hasAnySaveData == false) {
        (__this_00->fields)._skipSplash = false;
      }
      FMOD_Studio_EventInstance__release
                ((FMOD_Studio_EventInstance_o)&(__this_00->fields)._splashStinger,(MethodInfo *)0x0)
      ;
      if ((__this_00->fields)._skipSplash == false) {
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar19 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar19 == (AudioMgr_o *)0x0) break;
        FVar23 = AudioMgr__PlayEventCustomStop(pAVar19,StringLiteral_10312,(MethodInfo *)0x0);
        (__this_00->fields)._splashStinger.fields.handle = (intptr_t)FVar23.fields.handle;
      }
      pSVar24 = MainMenuUI___RunSplash
                          (__this_00,(__this_00->fields).CvsGrpDevolver,0.3,1.0,0.3,0.5,
                           (MethodInfo *)0x0);
      fVar32 = MECUtl__WaitUntilDone(pSVar24,0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar32;
      (__this->fields).__1__state = 4;
      return true;
    }
    break;
  case 4:
    (__this->fields).__1__state = -1;
    if (__this_00 != (MainMenuUI_o *)0x0) {
      if ((__this_00->fields)._hasAnySaveData == false) {
        (__this_00->fields)._skipSplash = false;
      }
      FMOD_Studio_EventInstance__release
                ((FMOD_Studio_EventInstance_o)&(__this_00->fields)._splashStinger,(MethodInfo *)0x0)
      ;
      pIVar2 = IntroCutsceneObj_TypeInfo->static_fields->I;
      if ((pIVar2 != (IntroCutsceneObj_o *)0x0) &&
         (pUVar26 = (pIVar2->fields).WrapperEnviro, pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar26,true,(MethodInfo *)0x0);
        pSVar24 = MainMenuUI___RunSplash
                            (__this_00,(__this_00->fields).CvsGrpEpilepsy,0.3,2.0,0.3,0.5,
                             (MethodInfo *)0x0);
        fVar32 = MECUtl__WaitUntilDone(pSVar24,0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar32;
        (__this->fields).__1__state = 5;
        return true;
      }
    }
    break;
  case 5:
    (__this->fields).__1__state = -1;
    if (__this_00 != (MainMenuUI_o *)0x0) {
      if ((__this_00->fields)._hasAnySaveData == false) {
        MainMenuUI__RunBallbylonChars(__this_00,(MethodInfo *)0x0);
      }
      (__this_00->fields).IsRunningSplashScreen = false;
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar19 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar19 != (AudioMgr_o *)0x0) {
        AudioMgr__PlayEvent(pAVar19,StringLiteral_10298,(UnityEngine_Transform_o *)0x0,1.0,
                            (MethodInfo *)0x0);
        if ((__this_00->fields)._hasAnySaveData == false) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar19 = AudioMgr_TypeInfo->static_fields->I;
          evName = StringLiteral_10291;
        }
        else {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar19 = AudioMgr_TypeInfo->static_fields->I;
          if (pAVar19 == (AudioMgr_o *)0x0) break;
          AudioMgr__PlayAmbience(pAVar19,StringLiteral_8815,(MethodInfo *)0x0);
          pAVar19 = AudioMgr_TypeInfo->static_fields->I;
          evName = StringLiteral_10284;
        }
        if (pAVar19 != (AudioMgr_o *)0x0) {
          AudioMgr__PlayMusic(pAVar19,evName,(MethodInfo *)0x0);
          (__this->fields).__1__state = 6;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
    break;
  case 6:
    (__this->fields).__1__state = -1;
    if (__this_00 != (MainMenuUI_o *)0x0) {
      if ((__this_00->fields)._hasAnySaveData == false) {
        pUVar9 = (__this_00->fields).VertGrpButtons;
        if (pUVar9 != (UnityEngine_UI_VerticalLayoutGroup_o *)0x0) {
          UnityEngine_UI_LayoutGroup__set_childAlignment
                    ((UnityEngine_UI_LayoutGroup_o *)pUVar9,4,(MethodInfo *)0x0);
          pUVar3 = (__this_00->fields).ImgSplashBacking;
          if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar24 = UIUtl___FadeImg(pUVar3,0.0,0.5,(MethodInfo *)0x0);
          fVar32 = MECUtl__WaitUntilDone(pSVar24,0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar32;
          (__this->fields).__1__state = 10;
          return true;
        }
      }
      else {
        pUVar16 = (__this_00->fields).GrpBtns;
        if (pUVar16 != (UnityEngine_CanvasGroup_o *)0x0) {
          UnityEngine_CanvasGroup__set_alpha(pUVar16,0.0,(MethodInfo *)0x0);
          while (pMVar6 = (__this_00->fields).Btns, pMVar6 != (MainMenuBtn_array *)0x0) {
            if (*(int *)&pMVar6->max_length <= (int)uVar28) {
              pUVar3 = (__this_00->fields).ImgSplashBacking;
              if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pSVar24 = UIUtl___FadeImg(pUVar3,0.0,0.3,(MethodInfo *)0x0);
              if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              MEC_Timing__RunCoroutine(pSVar24,(MethodInfo *)0x0);
              pUVar9 = (__this_00->fields).VertGrpButtons;
              if (pUVar9 != (UnityEngine_UI_VerticalLayoutGroup_o *)0x0) {
                pUVar25 = (UnityEngine_RectTransform_o *)
                          UnityEngine_Component__GetComponent<object>
                                    ((UnityEngine_Component_o *)pUVar9,
                                     (MethodInfo_8B6A30 *)
                                     Method_UnityEngine_Component_GetComponent<RectTransform>__);
                (__this->fields)._vertGrpXfm_5__3 = pUVar25;
                thunk_FUN_180331db0(&(__this->fields)._vertGrpXfm_5__3,pUVar25);
                pUVar9 = (__this_00->fields).VertGrpButtons;
                if (pUVar9 != (UnityEngine_UI_VerticalLayoutGroup_o *)0x0) {
                  (__this->fields)._padding_5__4 = (pUVar9->fields).super.super.m_Padding;
                  thunk_FUN_180331db0(&(__this->fields)._padding_5__4);
                  pUVar8 = (__this->fields)._padding_5__4;
                  (__this->fields)._startPadding_5__5 = 0x8c;
                  (__this->fields)._tgtPadding_5__6 = 0x50;
                  if (pUVar8 != (UnityEngine_RectOffset_o *)0x0) {
                    UnityEngine_RectOffset__set_top(pUVar8,0x8c,(MethodInfo *)0x0);
                    pUVar9 = (__this_00->fields).VertGrpButtons;
                    if (pUVar9 != (UnityEngine_UI_VerticalLayoutGroup_o *)0x0) {
                      UnityEngine_UI_LayoutGroup__set_padding
                                ((UnityEngine_UI_LayoutGroup_o *)pUVar9,
                                 (__this->fields)._padding_5__4,(MethodInfo *)0x0);
                      pUVar25 = (__this->fields)._vertGrpXfm_5__3;
                      if (*(int *)&(UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      UnityEngine_UI_LayoutRebuilder__MarkLayoutForRebuild
                                (pUVar25,(MethodInfo *)0x0);
                      fVar32 = UnityEngine_Time__get_time((MethodInfo *)0x0);
                      (__this->fields)._startTime_5__7 = fVar32;
                      (__this->fields)._len_5__8 = 0.8;
                      (__this->fields)._ballStartPos_5__9.fields.x = -0.5;
                      (__this->fields)._ballStartPos_5__9.fields.y = 0.0;
                      (__this->fields)._pitStartPos_5__10.fields.x = -8.0;
                      (__this->fields)._pitStartPos_5__10.fields.y = 0.0;
                      (__this->fields)._ballTgtPos_5__11.fields =
                           (UnityEngine_Vector2_Fields)0x40b00000;
                      (__this->fields)._pitTgtPos_5__12.fields.x = -13.0;
                      (__this->fields)._pitTgtPos_5__12.fields.y = 0.0;
                      goto code_r0x00018046eb5e;
                    }
                  }
                }
              }
              break;
            }
            if (*(uint *)&pMVar6->max_length <= uVar28) {
code_r0x00018046f38d:
              FUN_1802b5700();
              pcVar20 = (code *)swi(3);
              uVar22 = (*pcVar20)();
              return (bool)uVar22;
            }
            lVar30 = *(longlong *)((longlong)pMVar6->m_Items + lVar29 + -0x20);
            if (((lVar30 == 0) ||
                (pUVar5 = *(UnityEngine_Component_o **)(lVar30 + 0x38),
                pUVar5 == (UnityEngine_Component_o *)0x0)) ||
               (pUVar26 = UnityEngine_Component__get_gameObject(pUVar5,(MethodInfo *)0x0),
               pUVar26 == (UnityEngine_GameObject_o *)0x0)) break;
            UnityEngine_GameObject__SetActive(pUVar26,false,(MethodInfo *)0x0);
            uVar28 = uVar28 + 1;
            lVar29 = lVar29 + 8;
          }
        }
      }
    }
    break;
  case 7:
    (__this->fields).__1__state = -1;
code_r0x00018046eb5e:
    fVar32 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if ((__this->fields)._len_5__8 <= fVar32 - (__this->fields)._startTime_5__7) {
      if ((__this_00 != (MainMenuUI_o *)0x0) &&
         (pUVar16 = (__this_00->fields).GrpBtns, pUVar16 != (UnityEngine_CanvasGroup_o *)0x0)) {
        UnityEngine_CanvasGroup__set_alpha(pUVar16,1.0,(MethodInfo *)0x0);
        pUVar3 = (__this_00->fields).LogoBall;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          pUVar25 = UnityEngine_UI_Graphic__get_rectTransform
                              ((UnityEngine_UI_Graphic_o *)pUVar3,(MethodInfo *)0x0);
          if (pUVar25 != (UnityEngine_RectTransform_o *)0x0) {
            value_00.fields.y = (__this->fields)._ballTgtPos_5__11.fields.y;
            value_00.fields.x = (__this->fields)._ballTgtPos_5__11.fields.x;
            UnityEngine_RectTransform__set_anchoredPosition(pUVar25,value_00,(MethodInfo *)0x0);
            pUVar3 = (__this_00->fields).LogoPit;
            if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
              pUVar25 = UnityEngine_UI_Graphic__get_rectTransform
                                  ((UnityEngine_UI_Graphic_o *)pUVar3,(MethodInfo *)0x0);
              if (pUVar25 != (UnityEngine_RectTransform_o *)0x0) {
                value_01.fields.y = (__this->fields)._pitTgtPos_5__12.fields.y;
                value_01.fields.x = (__this->fields)._pitTgtPos_5__12.fields.x;
                UnityEngine_RectTransform__set_anchoredPosition(pUVar25,value_01,(MethodInfo *)0x0);
                if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                fVar32 = MEC_Timing__WaitForSeconds(0.5,(MethodInfo *)0x0);
                (__this->fields).__2__current = fVar32;
                (__this->fields).__1__state = 8;
                return true;
              }
            }
          }
        }
      }
    }
    else {
      pAVar12 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar12 != (AnimCurveMgr_o *)0x0) {
        pUVar13 = (pAVar12->fields).CrvEaseOut;
        fVar32 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        if (((pUVar13 != (UnityEngine_AnimationCurve_o *)0x0) &&
            (fVar32 = UnityEngine_AnimationCurve__Evaluate
                                (pUVar13,(fVar32 - (__this->fields)._startTime_5__7) /
                                         (__this->fields)._len_5__8,(MethodInfo *)0x0),
            __this_00 != (MainMenuUI_o *)0x0)) &&
           (pUVar16 = (__this_00->fields).GrpBtns, pUVar16 != (UnityEngine_CanvasGroup_o *)0x0)) {
          UnityEngine_CanvasGroup__set_alpha(pUVar16,fVar32,(MethodInfo *)0x0);
          pUVar3 = (__this_00->fields).LogoBall;
          if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
            pUVar25 = UnityEngine_UI_Graphic__get_rectTransform
                                ((UnityEngine_UI_Graphic_o *)pUVar3,(MethodInfo *)0x0);
            fVar33 = (__this->fields)._ballStartPos_5__9.fields.x;
            fVar1 = (__this->fields)._ballStartPos_5__9.fields.y;
            if (fVar32 < 0.0) {
              fVar31 = 0.0;
            }
            else {
              fVar31 = fVar32;
              if (1.0 < fVar32) {
                fVar31 = 1.0;
              }
            }
            value_02.fields.x =
                 ((__this->fields)._ballTgtPos_5__11.fields.x - fVar33) * fVar31 + fVar33;
            if (pUVar25 != (UnityEngine_RectTransform_o *)0x0) {
              value_02.fields.y =
                   ((__this->fields)._ballTgtPos_5__11.fields.y - fVar1) * fVar31 + fVar1;
              UnityEngine_RectTransform__set_anchoredPosition(pUVar25,value_02,(MethodInfo *)0x0);
              pUVar3 = (__this_00->fields).LogoPit;
              if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                pUVar25 = UnityEngine_UI_Graphic__get_rectTransform
                                    ((UnityEngine_UI_Graphic_o *)pUVar3,(MethodInfo *)0x0);
                fVar33 = (__this->fields)._pitStartPos_5__10.fields.x;
                fVar1 = (__this->fields)._pitStartPos_5__10.fields.y;
                if (fVar32 < 0.0) {
                  fVar32 = 0.0;
                }
                else if (1.0 < fVar32) {
                  fVar32 = 1.0;
                }
                value.fields.x =
                     ((__this->fields)._pitTgtPos_5__12.fields.x - fVar33) * fVar32 + fVar33;
                if (pUVar25 != (UnityEngine_RectTransform_o *)0x0) {
                  value.fields.y =
                       ((__this->fields)._pitTgtPos_5__12.fields.y - fVar1) * fVar32 + fVar1;
                  UnityEngine_RectTransform__set_anchoredPosition(pUVar25,value,(MethodInfo *)0x0);
                  (__this->fields).__1__state = 7;
                  (__this->fields).__2__current = 0.0;
                  return true;
                }
              }
            }
          }
        }
      }
    }
    break;
  case 8:
    (__this->fields).__1__state = -1;
    if (__this_00 != (MainMenuUI_o *)0x0) {
      lVar30 = 0x20;
      uVar27 = uVar28;
      while (pMVar6 = (__this_00->fields).Btns, pMVar6 != (MainMenuBtn_array *)0x0) {
        if (*(int *)&pMVar6->max_length <= (int)uVar27) {
          fVar32 = UnityEngine_Time__get_time((MethodInfo *)0x0);
          (__this->fields)._startTime_5__7 = fVar32;
          (__this->fields)._len_5__8 = 0.65;
          goto code_r0x00018046ee48;
        }
        if (*(uint *)&pMVar6->max_length <= uVar27) goto code_r0x00018046f38d;
        lVar4 = *(longlong *)((longlong)pMVar6->m_Items + lVar30 + -0x20);
        if (((lVar4 == 0) ||
            (pUVar5 = *(UnityEngine_Component_o **)(lVar4 + 0x38),
            pUVar5 == (UnityEngine_Component_o *)0x0)) ||
           (pUVar26 = UnityEngine_Component__get_gameObject(pUVar5,(MethodInfo *)0x0),
           pUVar26 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar26,true,(MethodInfo *)0x0);
        uVar27 = uVar27 + 1;
        lVar30 = lVar30 + 8;
      }
    }
    break;
  case 9:
    (__this->fields).__1__state = -1;
code_r0x00018046ee48:
    fVar32 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if ((__this->fields)._len_5__8 <= fVar32 - (__this->fields)._startTime_5__7) {
      pUVar8 = (__this->fields)._padding_5__4;
      if (((pUVar8 != (UnityEngine_RectOffset_o *)0x0) &&
          (UnityEngine_RectOffset__set_top
                     (pUVar8,(__this->fields)._tgtPadding_5__6,(MethodInfo *)0x0),
          __this_00 != (MainMenuUI_o *)0x0)) &&
         (pUVar9 = (__this_00->fields).VertGrpButtons,
         pUVar9 != (UnityEngine_UI_VerticalLayoutGroup_o *)0x0)) {
        UnityEngine_UI_LayoutGroup__set_padding
                  ((UnityEngine_UI_LayoutGroup_o *)pUVar9,(__this->fields)._padding_5__4,
                   (MethodInfo *)0x0);
        pUVar25 = (__this->fields)._vertGrpXfm_5__3;
        if (*(int *)&(UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_UI_LayoutRebuilder__MarkLayoutForRebuild(pUVar25,(MethodInfo *)0x0);
        while (pMVar6 = (__this_00->fields).Btns, pMVar6 != (MainMenuBtn_array *)0x0) {
          if (*(int *)&pMVar6->max_length <= (int)uVar28) {
            (__this->fields)._vertGrpXfm_5__3 = (UnityEngine_RectTransform_o *)0x0;
            thunk_FUN_180331db0(&(__this->fields)._vertGrpXfm_5__3,0);
            (__this->fields)._padding_5__4 = (UnityEngine_RectOffset_o *)0x0;
            thunk_FUN_180331db0(&(__this->fields)._padding_5__4,0);
            (__this->fields)._ballStartPos_5__9.fields = (UnityEngine_Vector2_Fields)0x0;
            (__this->fields)._pitStartPos_5__10.fields = (UnityEngine_Vector2_Fields)0x0;
            (__this->fields)._ballTgtPos_5__11.fields = (UnityEngine_Vector2_Fields)0x0;
            (__this->fields)._pitTgtPos_5__12.fields = (UnityEngine_Vector2_Fields)0x0;
            goto code_r0x00018046f08d;
          }
          if (*(uint *)&pMVar6->max_length <= uVar28) goto code_r0x00018046f38d;
          lVar30 = *(longlong *)((longlong)pMVar6->m_Items + lVar29 + -0x20);
          if ((lVar30 == 0) ||
             (pTVar7 = *(TMPro_TMP_Text_o **)(lVar30 + 0x38), pTVar7 == (TMPro_TMP_Text_o *)0x0))
          break;
          TMPro_TMP_Text__set_alpha(pTVar7,1.0,(MethodInfo *)0x0);
          uVar28 = uVar28 + 1;
          lVar29 = lVar29 + 8;
        }
      }
    }
    else {
      pAVar12 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar12 != (AnimCurveMgr_o *)0x0) {
        pUVar13 = (pAVar12->fields).CrvEaseOut;
        fVar32 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        if ((pUVar13 != (UnityEngine_AnimationCurve_o *)0x0) &&
           (fVar32 = UnityEngine_AnimationCurve__Evaluate
                               (pUVar13,(fVar32 - (__this->fields)._startTime_5__7) /
                                        (__this->fields)._len_5__8,(MethodInfo *)0x0),
           __this_00 != (MainMenuUI_o *)0x0)) {
          while (pMVar6 = (__this_00->fields).Btns, pMVar6 != (MainMenuBtn_array *)0x0) {
            if (*(int *)&pMVar6->max_length <= (int)uVar28) {
              pUVar8 = (__this->fields)._padding_5__4;
              fVar33 = (float)(__this->fields)._startPadding_5__5;
              if (fVar32 < 0.0) {
                fVar32 = 0.0;
              }
              else if (1.0 < fVar32) {
                fVar32 = 1.0;
              }
              if (pUVar8 != (UnityEngine_RectOffset_o *)0x0) {
                UnityEngine_RectOffset__set_top
                          (pUVar8,(int)(((float)(__this->fields)._tgtPadding_5__6 - fVar33) * fVar32
                                       + fVar33),(MethodInfo *)0x0);
                pUVar9 = (__this_00->fields).VertGrpButtons;
                if (pUVar9 != (UnityEngine_UI_VerticalLayoutGroup_o *)0x0) {
                  UnityEngine_UI_LayoutGroup__set_padding
                            ((UnityEngine_UI_LayoutGroup_o *)pUVar9,(__this->fields)._padding_5__4,
                             (MethodInfo *)0x0);
                  pUVar25 = (__this->fields)._vertGrpXfm_5__3;
                  if (*(int *)&(UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  UnityEngine_UI_LayoutRebuilder__MarkLayoutForRebuild(pUVar25,(MethodInfo *)0x0);
                  (__this->fields).__1__state = 9;
                  (__this->fields).__2__current = 0.0;
                  return true;
                }
              }
              break;
            }
            if (*(uint *)&pMVar6->max_length <= uVar28) goto code_r0x00018046f38d;
            lVar30 = *(longlong *)((longlong)pMVar6->m_Items + lVar29 + -0x20);
            if ((lVar30 == 0) ||
               (pTVar7 = *(TMPro_TMP_Text_o **)(lVar30 + 0x38), pTVar7 == (TMPro_TMP_Text_o *)0x0))
            break;
            TMPro_TMP_Text__set_alpha(pTVar7,fVar32,(MethodInfo *)0x0);
            uVar28 = uVar28 + 1;
            lVar29 = lVar29 + 8;
          }
        }
      }
    }
    break;
  case 10:
    (__this->fields).__1__state = -1;
    if (__this_00 == (MainMenuUI_o *)0x0) break;
code_r0x00018046f08d:
    MainMenuUI__SetBtnsEnabled(__this_00,true,(MethodInfo *)0x0);
    pCVar10 = (__this_00->fields).WrapperBtns;
    if (pCVar10 == (CoolSelectableWrapper_o *)0x0) break;
    (*(pCVar10->klass->vtable)._15_Select.methodPtr)();
    pUVar11 = (__this_00->fields).CvsSplashScreen;
    if ((pUVar11 == (UnityEngine_Canvas_o *)0x0) ||
       (pUVar26 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar11,(MethodInfo *)0x0),
       pUVar26 == (UnityEngine_GameObject_o *)0x0)) break;
    UnityEngine_GameObject__SetActive(pUVar26,false,(MethodInfo *)0x0);
    fVar32 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._btnStartTime_5__2 = fVar32;
    goto code_r0x00018046f0fe;
  case 0xb:
    (__this->fields).__1__state = -1;
code_r0x00018046f0fe:
    fVar32 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (1.0 <= fVar32 - (__this->fields)._btnStartTime_5__2) {
      pSVar17 = SaveMgr_TypeInfo->static_fields->I;
      if (pSVar17 != (SaveMgr_o *)0x0) {
        if ((pSVar17->fields).DidJustTransferDemo == false) {
          bVar21 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0,(MethodInfo *)0x0);
          if (bVar21) {
            if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar21 = PlayerPrefsMgr__GetPrefBool(StringLiteral_7649,false,(MethodInfo *)0x0);
            if (!bVar21) {
              pDVar18 = DialogUI_TypeInfo->static_fields->I;
              if (pDVar18 != (DialogUI_o *)0x0) {
                DialogUI__Show(pDVar18,StringLiteral_7003,(MethodInfo *)0x0);
                if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                }
                pAVar19 = AudioMgr_TypeInfo->static_fields->I;
                if (pAVar19 != (AudioMgr_o *)0x0) {
                  AudioMgr__PlayEvent(pAVar19,StringLiteral_10536,(UnityEngine_Transform_o *)0x0,1.0
                                      ,(MethodInfo *)0x0);
                  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  PlayerPrefsMgr__SetPref(StringLiteral_7649,true,(MethodInfo *)0x0);
                  return false;
                }
              }
              break;
            }
          }
          return false;
        }
        pDVar18 = DialogUI_TypeInfo->static_fields->I;
        if (pDVar18 != (DialogUI_o *)0x0) {
          DialogUI__Show(pDVar18,StringLiteral_6338,(MethodInfo *)0x0);
          pSVar17 = SaveMgr_TypeInfo->static_fields->I;
          if (pSVar17 != (SaveMgr_o *)0x0) {
            (pSVar17->fields).DidJustTransferDemo = false;
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pAVar19 = AudioMgr_TypeInfo->static_fields->I;
            if (pAVar19 != (AudioMgr_o *)0x0) {
              AudioMgr__PlayEvent(pAVar19,StringLiteral_10536,(UnityEngine_Transform_o *)0x0,1.0,
                                  (MethodInfo *)0x0);
              return false;
            }
          }
        }
      }
    }
    else {
      pAVar12 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar12 != (AnimCurveMgr_o *)0x0) {
        pUVar13 = (pAVar12->fields).CrvEaseOut;
        fVar32 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        if (((pUVar13 != (UnityEngine_AnimationCurve_o *)0x0) &&
            (fVar32 = UnityEngine_AnimationCurve__Evaluate
                                (pUVar13,fVar32 - (__this->fields)._btnStartTime_5__2,
                                 (MethodInfo *)0x0), __this_00 != (MainMenuUI_o *)0x0)) &&
           ((pXVar14 = (__this_00->fields).GamertagDisplay, pXVar14 != (XboxGamertagDisplay_o *)0x0
            && (__this_01 = (pXVar14->fields).TextMeshProUGUI,
               __this_01 != (TMPro_TextMeshProUGUI_o *)0x0)))) {
          TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)__this_01,fVar32,(MethodInfo *)0x0);
          pDVar15 = (__this_00->fields).DiscordDisp;
          if ((pDVar15 != (DiscordIconDisplay_o *)0x0) &&
             (pUVar16 = (pDVar15->fields).CvsGrp, pUVar16 != (UnityEngine_CanvasGroup_o *)0x0)) {
            UnityEngine_CanvasGroup__set_alpha(pUVar16,fVar32 * 0.6,(MethodInfo *)0x0);
            (__this->fields).__1__state = 0xb;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar20 = (code *)swi(3);
  uVar22 = (*pcVar20)();
  return (bool)uVar22;
}

/* ==================== MainMenuUI.<_RunSplashScreen>d__59 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x46F3D0 | VA 0x18046F3D0 | Ghidra 函数: MainMenuUI.<_RunSplashScreen>d__59$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MainMenuUI_<_RunSplashScreen>d__59__System_Collections_IEnumerator_Reset
               (MainMenuUI___RunSplashScreen_d__59_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_MainMenuUI_<_RunSplashScreen>d__59_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
