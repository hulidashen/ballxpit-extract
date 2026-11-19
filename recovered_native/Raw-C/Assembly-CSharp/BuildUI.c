/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BuildUI :: private void Awake() { } | RVA 0x505480 | VA 0x180505480 | Ghidra 函数: BuildUI$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__Awake(BuildUI_o *__this,MethodInfo *method)

{
  CoolButtonGroup_o *pCVar1;
  DelegateUtl_CoolButtonEvent_o *pDVar2;
  DelegateUtl_CoolButtonChangedEvent_o *a;
  CoolButton_o *pCVar3;
  CoolButton_array *pCVar4;
  SlidingPanel_o *pSVar5;
  code *pcVar6;
  System_IOAsyncCallback_o *pSVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  System_EventHandler_o *__this_00;
  System_Action_o *pSVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  UnityEngine_GameObject_o *pUVar11;
  UnityEngine_RectTransform_o *__this_01;
  UnityEngine_RectTransform_o *__this_02;
  UnityEngine_Vector2_o UVar12;
  DelegateUtl_NoArgsEvent_o *pDVar13;
  UnityEngine_Vector2_o value;
  DelegateUtl_NoArgsEvent_o *pDVar14;
  uint uVar15;
  float fVar16;
  float fStackX_c;
  
  if (DAT_1834425a4 == '\0') {
    FUN_1802b54c0(&Method_BuildUI_OnBattleUpgradeClicked__);
    FUN_1802b54c0(&Method_BuildUI_OnCloseClicked__);
    FUN_1802b54c0(&Method_BuildUI_OnGrpEntered__);
    FUN_1802b54c0(&Method_BuildUI_OnGrpExited__);
    FUN_1802b54c0(&Method_BuildUI_OnGrpNav__);
    FUN_1802b54c0(&Method_BuildUI_OnHousingClicked__);
    FUN_1802b54c0(&Method_BuildUI_OnResolutionChanged__);
    FUN_1802b54c0(&Method_BuildUI_OnResourceClicked__);
    FUN_1802b54c0(&DelegateUtl_CoolButtonChangedEvent_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_CoolButtonEvent_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834425a4 = '\x01';
  }
  BuildUI__InitPools(__this,(MethodInfo *)0x0);
  pCVar1 = (__this->fields).BtnGrp;
  if (pCVar1 != (CoolButtonGroup_o *)0x0) {
    pDVar2 = (pCVar1->fields).OnGroupEntered;
    pSVar7 = (System_IOAsyncCallback_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
    System_IOAsyncCallback___ctor__ICF7
              (pSVar7,(Il2CppObject *)__this,(intptr_t)Method_BuildUI_OnGrpEntered__,
               (MethodInfo *)0x0);
    pDVar8 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar2,(System_Delegate_o *)pSVar7,(MethodInfo *)0x0);
    pDVar14 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar10 = pDVar14;
    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar1->fields).OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)0x0;
    }
    else {
      pDVar13 = pDVar14;
      if ((DelegateUtl_CoolButtonEvent_c *)pDVar8->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
        pDVar13 = pDVar8;
      }
      if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar8);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      (pCVar1->fields).OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)pDVar13;
      if ((DelegateUtl_CoolButtonEvent_c *)pDVar8->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
        pDVar10 = pDVar8;
      }
      if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar8,DelegateUtl_CoolButtonEvent_TypeInfo);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar1->fields).OnGroupEntered,pDVar10);
    pCVar1 = (__this->fields).BtnGrp;
    if (pCVar1 != (CoolButtonGroup_o *)0x0) {
      a = (pCVar1->fields).OnGroupNav;
      __this_00 = (System_EventHandler_o *)
                  thunk_FUN_1802f0450(DelegateUtl_CoolButtonChangedEvent_TypeInfo);
      System_EventHandler___ctor__ICF34
                (__this_00,(Il2CppObject *)__this,(intptr_t)Method_BuildUI_OnGrpNav__,
                 (MethodInfo *)0x0);
      pDVar8 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)a,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
      pDVar10 = pDVar14;
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar1->fields).OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
      }
      else {
        pDVar13 = pDVar14;
        if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar8->klass ==
            DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
          pDVar13 = pDVar8;
        }
        if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar8);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        (pCVar1->fields).OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)pDVar13;
        if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar8->klass ==
            DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
          pDVar10 = pDVar8;
        }
        if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar8,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pCVar1->fields).OnGroupNav,pDVar10);
      pCVar1 = (__this->fields).BtnGrp;
      if (pCVar1 != (CoolButtonGroup_o *)0x0) {
        pDVar2 = (pCVar1->fields).OnGroupExited;
        pSVar7 = (System_IOAsyncCallback_o *)
                 thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
        System_IOAsyncCallback___ctor__ICF7
                  (pSVar7,(Il2CppObject *)__this,(intptr_t)Method_BuildUI_OnGrpExited__,
                   (MethodInfo *)0x0);
        pDVar8 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar2,(System_Delegate_o *)pSVar7,
                            (MethodInfo *)0x0);
        pDVar10 = pDVar14;
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar1->fields).OnGroupExited = (DelegateUtl_CoolButtonEvent_o *)0x0;
        }
        else {
          pDVar13 = pDVar14;
          if ((DelegateUtl_CoolButtonEvent_c *)pDVar8->klass == DelegateUtl_CoolButtonEvent_TypeInfo
             ) {
            pDVar13 = pDVar8;
          }
          if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar8);
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          (pCVar1->fields).OnGroupExited = (DelegateUtl_CoolButtonEvent_o *)pDVar13;
          if ((DelegateUtl_CoolButtonEvent_c *)pDVar8->klass == DelegateUtl_CoolButtonEvent_TypeInfo
             ) {
            pDVar10 = pDVar8;
          }
          if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar8,DelegateUtl_CoolButtonEvent_TypeInfo);
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pCVar1->fields).OnGroupExited,pDVar10);
        pCVar3 = (__this->fields).BtnClose;
        if (pCVar3 != (CoolButton_o *)0x0) {
          pDVar10 = (pCVar3->fields).OnClicked;
          pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar9,(Il2CppObject *)__this,(intptr_t)Method_BuildUI_OnCloseClicked__,
                     (MethodInfo *)0x0);
          pDVar8 = (DelegateUtl_NoArgsEvent_o *)
                   System_Delegate__Combine
                             ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar9,
                              (MethodInfo *)0x0);
          pDVar10 = pDVar14;
          if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pCVar3->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
          }
          else {
            pDVar13 = pDVar14;
            if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar13 = pDVar8;
            }
            if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar8);
              pcVar6 = (code *)swi(3);
              (*pcVar6)();
              return;
            }
            (pCVar3->fields).OnClicked = pDVar13;
            if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar10 = pDVar8;
            }
            if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
              pcVar6 = (code *)swi(3);
              (*pcVar6)();
              return;
            }
          }
          thunk_FUN_180331db0(&(pCVar3->fields).OnClicked,pDVar10);
          pCVar4 = (__this->fields).CatBtns;
          if (pCVar4 != (CoolButton_array *)0x0) {
            if (*(int *)&pCVar4->max_length == 0) {
LAB_180505d07:
              FUN_1802b5700();
              pcVar6 = (code *)swi(3);
              (*pcVar6)();
              return;
            }
            pCVar3 = pCVar4->m_Items[0];
            if (pCVar3 != (CoolButton_o *)0x0) {
              pDVar10 = (pCVar3->fields).OnClicked;
              pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
              System_Action___ctor__ICF34
                        (pSVar9,(Il2CppObject *)__this,(intptr_t)Method_BuildUI_OnResourceClicked__,
                         (MethodInfo *)0x0);
              pDVar8 = (DelegateUtl_NoArgsEvent_o *)
                       System_Delegate__Combine
                                 ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar9,
                                  (MethodInfo *)0x0);
              pDVar10 = pDVar14;
              if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                (pCVar3->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
              }
              else {
                pDVar13 = pDVar14;
                if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar13 = pDVar8;
                }
                if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar8);
                  pcVar6 = (code *)swi(3);
                  (*pcVar6)();
                  return;
                }
                (pCVar3->fields).OnClicked = pDVar13;
                if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar10 = pDVar8;
                }
                if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
                  pcVar6 = (code *)swi(3);
                  (*pcVar6)();
                  return;
                }
              }
              thunk_FUN_180331db0(&(pCVar3->fields).OnClicked,pDVar10);
              pCVar4 = (__this->fields).CatBtns;
              if (pCVar4 != (CoolButton_array *)0x0) {
                if (*(uint *)&pCVar4->max_length < 2) goto LAB_180505d07;
                pCVar3 = pCVar4->m_Items[1];
                if (pCVar3 != (CoolButton_o *)0x0) {
                  pDVar10 = (pCVar3->fields).OnClicked;
                  pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                  System_Action___ctor__ICF34
                            (pSVar9,(Il2CppObject *)__this,
                             (intptr_t)Method_BuildUI_OnBattleUpgradeClicked__,(MethodInfo *)0x0);
                  pDVar8 = (DelegateUtl_NoArgsEvent_o *)
                           System_Delegate__Combine
                                     ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar9,
                                      (MethodInfo *)0x0);
                  pDVar10 = pDVar14;
                  if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    (pCVar3->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                  }
                  else {
                    pDVar13 = pDVar14;
                    if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                      pDVar13 = pDVar8;
                    }
                    if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      FUN_1802b4830(pDVar8);
                      pcVar6 = (code *)swi(3);
                      (*pcVar6)();
                      return;
                    }
                    (pCVar3->fields).OnClicked = pDVar13;
                    if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                      pDVar10 = pDVar8;
                    }
                    if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
                      pcVar6 = (code *)swi(3);
                      (*pcVar6)();
                      return;
                    }
                  }
                  thunk_FUN_180331db0(&(pCVar3->fields).OnClicked,pDVar10);
                  pCVar4 = (__this->fields).CatBtns;
                  if (pCVar4 != (CoolButton_array *)0x0) {
                    if (*(uint *)&pCVar4->max_length < 3) goto LAB_180505d07;
                    pCVar3 = pCVar4->m_Items[2];
                    if (pCVar3 != (CoolButton_o *)0x0) {
                      pDVar10 = (pCVar3->fields).OnClicked;
                      pSVar9 = (System_Action_o *)
                               thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                      System_Action___ctor__ICF34
                                (pSVar9,(Il2CppObject *)__this,
                                 (intptr_t)Method_BuildUI_OnHousingClicked__,(MethodInfo *)0x0);
                      pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                                System_Delegate__Combine
                                          ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar9,
                                           (MethodInfo *)0x0);
                      if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        (pCVar3->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                      }
                      else {
                        pDVar8 = pDVar14;
                        if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                          pDVar8 = pDVar10;
                        }
                        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          FUN_1802b4830(pDVar10);
                          pcVar6 = (code *)swi(3);
                          (*pcVar6)();
                          return;
                        }
                        (pCVar3->fields).OnClicked = pDVar8;
                        pDVar8 = pDVar14;
                        if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                          pDVar8 = pDVar10;
                        }
                        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                          pcVar6 = (code *)swi(3);
                          (*pcVar6)();
                          return;
                        }
                      }
                      thunk_FUN_180331db0(&(pCVar3->fields).OnClicked);
                      pUVar11 = (__this->fields).WrapperDetailsBtns;
                      if ((pUVar11 != (UnityEngine_GameObject_o *)0x0) &&
                         (pUVar11 = (UnityEngine_GameObject_o *)
                                    System_IntPtr__op_Explicit__ICF9
                                              ((intptr_t)pUVar11,(MethodInfo *)0x0),
                         pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
                        UnityEngine_GameObject__SetActive(pUVar11,false,(MethodInfo *)0x0);
                        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
                        }
                        pDVar10 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
                        pSVar9 = (System_Action_o *)
                                 thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                        System_Action___ctor__ICF34
                                  (pSVar9,(Il2CppObject *)__this,
                                   (intptr_t)Method_BuildUI_OnResolutionChanged__,(MethodInfo *)0x0)
                        ;
                        pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                                  System_Delegate__Combine
                                            ((System_Delegate_o *)pDVar10,
                                             (System_Delegate_o *)pSVar9,(MethodInfo *)0x0);
                        if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged =
                               (DelegateUtl_NoArgsEvent_o *)0x0;
                        }
                        else {
                          pDVar8 = pDVar14;
                          if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                            pDVar8 = pDVar10;
                          }
                          if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                            FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                            pcVar6 = (code *)swi(3);
                            (*pcVar6)();
                            return;
                          }
                          PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar8;
                          if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                            pDVar14 = pDVar10;
                          }
                          if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                            FUN_1802b4830(pDVar10);
                            pcVar6 = (code *)swi(3);
                            (*pcVar6)();
                            return;
                          }
                        }
                        thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->
                                             OnResolutionChanged,pDVar14);
                        if (DAT_1834425a9 == '\0') {
                          FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__)
                          ;
                          FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
                          DAT_1834425a9 = '\x01';
                        }
                        pSVar5 = (__this->fields).super.Panel;
                        if (pSVar5 != (SlidingPanel_o *)0x0) {
                          __this_01 = (UnityEngine_RectTransform_o *)
                                      UnityEngine_Component__GetComponent<object>
                                                ((UnityEngine_Component_o *)pSVar5,
                                                 (MethodInfo_8B6A30 *)
                                                 Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                );
                          pSVar5 = (__this->fields).PanelDetails;
                          if ((pSVar5 != (SlidingPanel_o *)0x0) &&
                             (__this_02 = (UnityEngine_RectTransform_o *)
                                          UnityEngine_Component__GetComponent<object>
                                                    ((UnityEngine_Component_o *)pSVar5,
                                                     (MethodInfo_8B6A30 *)
                                                                                                          
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  ), __this_01 != (UnityEngine_RectTransform_o *)0x0
                             )) {
                            UVar12 = UnityEngine_RectTransform__get_sizeDelta
                                               (__this_01,(MethodInfo *)0x0);
                            fVar16 = 350.0;
                            uVar15 = 0x43b90000;
                            fStackX_c = UVar12.fields.y;
                            if (__this_02 != (UnityEngine_RectTransform_o *)0x0) {
                              UnityEngine_RectTransform__set_anchoredPosition
                                        (__this_02,(UnityEngine_Vector2_o)0x43b90000,
                                         (MethodInfo *)0x0);
                              if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init();
                              }
                              if (0.74 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio) {
                                UVar12 = UnityEngine_RectTransform__get_sizeDelta
                                                   (__this_01,(MethodInfo *)0x0);
                                fStackX_c = UVar12.fields.y;
                                fVar16 = 310.0;
                                uVar15 = 0x43820000;
                              }
                              else {
                                if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init();
                                }
                                if (0.625 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio) {
                                  UVar12 = UnityEngine_RectTransform__get_sizeDelta
                                                     (__this_01,(MethodInfo *)0x0);
                                  fStackX_c = UVar12.fields.y;
                                  uVar15 = 0x43af0000;
                                }
                              }
                              UVar12.fields.y = fStackX_c;
                              UVar12.fields.x = fVar16;
                              UnityEngine_RectTransform__set_sizeDelta
                                        (__this_01,UVar12,(MethodInfo *)0x0);
                              value.fields.y = 0.0;
                              value.fields.x = (float)uVar15;
                              UnityEngine_RectTransform__set_anchoredPosition
                                        (__this_02,value,(MethodInfo *)0x0);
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
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== BuildUI :: protected override void Start() { } | RVA 0x5087F0 | VA 0x1805087F0 | Ghidra 函数: BuildUI$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__Start(BuildUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  InputMgr_o *pIVar4;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_1834425a5 == '\0') {
    FUN_1802b54c0(&Method_BuildUI_OnInputTypeChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_1834425a5 = '\x01';
  }
  CoolSelectable__Start((CoolSelectable_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar4 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar4 == (InputMgr_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pIVar4->fields).OnInputTypeChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_BuildUI_OnInputTypeChanged__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pIVar4->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    (pIVar4->fields).OnInputTypeChanged = pDVar7;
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
    uVar8 = (uint)((ulonglong)&(pIVar4->fields).OnInputTypeChanged >> 0xc);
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

/* ==================== BuildUI :: private void OnInputTypeChanged() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BuildUI :: private void InitPools() { } | RVA 0x506720 | VA 0x180506720 | Ghidra 函数: BuildUI$$InitPools ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__InitPools(BuildUI_o *__this,MethodInfo *method)

{
  BuildItem_o *prefab;
  GridSection_o *prefab_00;
  BuildSectionHeader_o *prefab_01;
  ObjectPool_T__o *pOVar1;
  
  if (DAT_1834425a6 == '\0') {
    FUN_1802b54c0(&Method_ObjectPool<GridSection>__ctor__);
    FUN_1802b54c0(&Method_ObjectPool<BuildSectionHeader>__ctor__);
    FUN_1802b54c0(&Method_ObjectPool<BuildItem>__ctor__);
    FUN_1802b54c0(&ObjectPool<BuildSectionHeader>_TypeInfo);
    FUN_1802b54c0(&ObjectPool<GridSection>_TypeInfo);
    FUN_1802b54c0(&ObjectPool<BuildItem>_TypeInfo);
    DAT_1834425a6 = '\x01';
  }
  if ((__this->fields)._initedPools == false) {
    prefab = (__this->fields).PrefabItem;
    pOVar1 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<BuildItem>_TypeInfo);
    ObjectPool<object>___ctor
              (pOVar1,(Il2CppObject *)prefab,
               (MethodInfo_AEB880 *)Method_ObjectPool<BuildItem>__ctor__);
    (__this->fields).ItemPool = (ObjectPool_BuildItem__o *)pOVar1;
    thunk_FUN_180331db0(&(__this->fields).ItemPool,pOVar1);
    prefab_00 = (__this->fields).PrefabSection;
    pOVar1 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<GridSection>_TypeInfo);
    ObjectPool<object>___ctor
              (pOVar1,(Il2CppObject *)prefab_00,
               (MethodInfo_AEB880 *)Method_ObjectPool<GridSection>__ctor__);
    (__this->fields).SectionPool = (ObjectPool_GridSection__o *)pOVar1;
    thunk_FUN_180331db0(&(__this->fields).SectionPool,pOVar1);
    prefab_01 = (__this->fields).PrefabSectionHeader;
    pOVar1 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<BuildSectionHeader>_TypeInfo);
    ObjectPool<object>___ctor
              (pOVar1,(Il2CppObject *)prefab_01,
               (MethodInfo_AEB880 *)Method_ObjectPool<BuildSectionHeader>__ctor__);
    (__this->fields).SectionHeaderPool = (ObjectPool_BuildSectionHeader__o *)pOVar1;
    thunk_FUN_180331db0(&(__this->fields).SectionHeaderPool,pOVar1);
    (__this->fields)._initedPools = true;
  }
  return;
}

/* ==================== BuildUI :: public override void Activate() { } | RVA 0x5053F0 | VA 0x1805053F0 | Ghidra 函数: BuildUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__Activate(BuildUI_o *__this,MethodInfo *method)

{
  SlidingPanel_o *__this_00;
  BuildingMgr_o *__this_01;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_02;
  
  if (DAT_1834425a7 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    DAT_1834425a7 = '\x01';
  }
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).PanelDetails;
  if (__this_00 != (SlidingPanel_o *)0x0) {
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_02,false,(MethodInfo *)0x0);
      __this_01 = BuildingMgr_TypeInfo->static_fields->I;
      if (__this_01 != (BuildingMgr_o *)0x0) {
        BuildingMgr__CalculateBonuses(__this_01,(MethodInfo *)0x0);
        BuildUI__SetCat(__this,(__this->fields).TgtCat,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BuildUI :: private void OnDestroy() { } | RVA 0x506C70 | VA 0x180506C70 | Ghidra 函数: BuildUI$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__OnDestroy(BuildUI_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *pSVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  
  if (DAT_1834425a8 == '\0') {
    FUN_1802b54c0(&Method_BuildUI_OnInputTypeChanged__);
    FUN_1802b54c0(&Method_BuildUI_OnResolutionChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834425a8 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar7 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_BuildUI_OnResolutionChanged__,
             (MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0);
  pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar6 = pDVar7;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
    pDVar6 = pDVar7;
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
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged);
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
    pDVar5 = (pIVar1->fields).OnInputTypeChanged;
    pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_BuildUI_OnInputTypeChanged__,
               (MethodInfo *)0x0);
    pDVar5 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0);
    if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pIVar1->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar6 = pDVar7;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar6 = pDVar5;
      }
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pIVar1->fields).OnInputTypeChanged = pDVar6;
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
    thunk_FUN_180331db0(&(pIVar1->fields).OnInputTypeChanged,pDVar7);
  }
  return;
}

/* ==================== BuildUI :: private void OnResolutionChanged() { } | RVA 0x507120 | VA 0x180507120 | Ghidra 函数: BuildUI$$OnResolutionChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__OnResolutionChanged(BuildUI_o *__this,MethodInfo *method)

{
  SlidingPanel_o *pSVar1;
  code *pcVar2;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_RectTransform_o *__this_01;
  UnityEngine_Vector2_o UVar3;
  UnityEngine_Vector2_o value;
  uint uVar4;
  float fVar5;
  float fStackX_c;
  
  if (DAT_1834425a9 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834425a9 = '\x01';
  }
  pSVar1 = (__this->fields).super.Panel;
  if (pSVar1 != (SlidingPanel_o *)0x0) {
    __this_00 = (UnityEngine_RectTransform_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)pSVar1,
                           (MethodInfo_8B6A30 *)
                           Method_UnityEngine_Component_GetComponent<RectTransform>__);
    pSVar1 = (__this->fields).PanelDetails;
    if ((pSVar1 != (SlidingPanel_o *)0x0) &&
       (__this_01 = (UnityEngine_RectTransform_o *)
                    UnityEngine_Component__GetComponent<object>
                              ((UnityEngine_Component_o *)pSVar1,
                               (MethodInfo_8B6A30 *)
                               Method_UnityEngine_Component_GetComponent<RectTransform>__),
       __this_00 != (UnityEngine_RectTransform_o *)0x0)) {
      UVar3 = UnityEngine_RectTransform__get_sizeDelta(__this_00,(MethodInfo *)0x0);
      fVar5 = 350.0;
      uVar4 = 0x43b90000;
      fStackX_c = UVar3.fields.y;
      if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
        UnityEngine_RectTransform__set_anchoredPosition
                  (__this_01,(UnityEngine_Vector2_o)0x43b90000,(MethodInfo *)0x0);
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (0.74 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio) {
          UVar3 = UnityEngine_RectTransform__get_sizeDelta(__this_00,(MethodInfo *)0x0);
          fStackX_c = UVar3.fields.y;
          fVar5 = 310.0;
          uVar4 = 0x43820000;
        }
        else {
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          if (0.625 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio) {
            UVar3 = UnityEngine_RectTransform__get_sizeDelta(__this_00,(MethodInfo *)0x0);
            fStackX_c = UVar3.fields.y;
            uVar4 = 0x43af0000;
          }
        }
        UVar3.fields.y = fStackX_c;
        UVar3.fields.x = fVar5;
        UnityEngine_RectTransform__set_sizeDelta(__this_00,UVar3,(MethodInfo *)0x0);
        value.fields.y = 0.0;
        value.fields.x = (float)uVar4;
        UnityEngine_RectTransform__set_anchoredPosition(__this_01,value,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BuildUI :: public void RefreshNotifIcons() { } | RVA 0x508130 | VA 0x180508130 | Ghidra 函数: BuildUI$$RefreshNotifIcons ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__RefreshNotifIcons(BuildUI_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Component_o *__this_00;
  BlueprintInst_array *pBVar2;
  InfoDB_o *pIVar3;
  BuildingInfo_array *pBVar4;
  BuildingInfo_o *__this_01;
  code *pcVar5;
  bool bVar6;
  UnityEngine_UI_Image_array *pUVar7;
  UnityEngine_GameObject_o *pUVar8;
  MetaSaveData_o *pMVar9;
  MetaSaveData_c *pMVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  
  if (DAT_1834425aa == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_1834425aa = '\x01';
  }
  pUVar7 = (__this->fields).CatNotifIcons;
  uVar11 = 0;
  if (pUVar7 != (UnityEngine_UI_Image_array *)0x0) {
    lVar12 = 0x20;
    lVar13 = 0x20;
    while ((int)uVar11 < *(int *)&pUVar7->max_length) {
      pUVar7 = (__this->fields).CatNotifIcons;
      if (pUVar7 == (UnityEngine_UI_Image_array *)0x0) goto LAB_1805083bb;
      if (*(uint *)&pUVar7->max_length <= uVar11) goto LAB_1805083c1;
      __this_00 = *(UnityEngine_Component_o **)((longlong)pUVar7->m_Items + lVar13 + -0x20);
      if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
         (pUVar8 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
         pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805083bb;
      UnityEngine_GameObject__SetActive(pUVar8,false,(MethodInfo *)0x0);
      pUVar7 = (__this->fields).CatNotifIcons;
      uVar11 = uVar11 + 1;
      lVar13 = lVar13 + 8;
      if (pUVar7 == (UnityEngine_UI_Image_array *)0x0) goto LAB_1805083bb;
    }
    uVar11 = 0;
    pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
    pMVar10 = MetaSaveData_TypeInfo;
    if (pMVar9 != (MetaSaveData_o *)0x0) goto LAB_180508220;
  }
LAB_1805083bb:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
LAB_180508220:
  pBVar2 = (pMVar9->fields).Blueprints;
  if (pBVar2 == (BlueprintInst_array *)0x0) goto LAB_1805083bb;
  if (*(int *)&pBVar2->max_length <= (int)uVar11) {
    return;
  }
  pIVar3 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar3 == (InfoDB_o *)0x0) ||
     (pBVar4 = (pIVar3->fields).Buildings, pBVar4 == (BuildingInfo_array *)0x0)) goto LAB_1805083bb;
  if ((int)uVar11 < *(int *)&pBVar4->max_length) {
    pBVar4 = (InfoDB_TypeInfo->static_fields->I->fields).Buildings;
    if (*(uint *)&pBVar4->max_length <= uVar11) goto LAB_1805083c1;
    __this_01 = *(BuildingInfo_o **)((longlong)pBVar4->m_Items + lVar12 + -0x20);
    if (__this_01 == (BuildingInfo_o *)0x0) goto LAB_1805083bb;
    bVar6 = BuildingInfo__IncludeInGame(__this_01,(MethodInfo *)0x0);
    pMVar10 = MetaSaveData_TypeInfo;
    if (bVar6) {
      pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
      if ((pMVar9 == (MetaSaveData_o *)0x0) ||
         (pBVar2 = (pMVar9->fields).Blueprints, pBVar2 == (BlueprintInst_array *)0x0))
      goto LAB_1805083bb;
      if (*(uint *)&pBVar2->max_length <= uVar11) goto LAB_1805083c1;
      lVar13 = *(longlong *)((longlong)pBVar2->m_Items + lVar12 + -0x20);
      if (lVar13 == 0) goto LAB_1805083bb;
      if ((*(char *)(lVar13 + 0x14) != '\0') &&
         (*(char *)(*(longlong *)
                     ((longlong)
                      ((MetaSaveData_TypeInfo->static_fields->I->fields).Blueprints)->m_Items +
                     lVar12 + -0x20) + 0x15) == '\0')) {
        pIVar3 = InfoDB_TypeInfo->static_fields->I;
        if ((pIVar3 == (InfoDB_o *)0x0) ||
           (pBVar4 = (pIVar3->fields).Buildings, pBVar4 == (BuildingInfo_array *)0x0))
        goto LAB_1805083bb;
        if (*(uint *)&pBVar4->max_length <= uVar11) {
LAB_1805083c1:
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        lVar13 = *(longlong *)((longlong)pBVar4->m_Items + lVar12 + -0x20);
        if ((lVar13 == 0) ||
           (pUVar7 = (__this->fields).CatNotifIcons, pUVar7 == (UnityEngine_UI_Image_array *)0x0))
        goto LAB_1805083bb;
        uVar1 = *(uint *)(lVar13 + 0x5c);
        if (*(uint *)&pUVar7->max_length <= uVar1) goto LAB_1805083c1;
        if ((pUVar7->m_Items[(int)uVar1] == (UnityEngine_UI_Image_o *)0x0) ||
           (pUVar8 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar7->m_Items[(int)uVar1],
                                (MethodInfo *)0x0), pUVar8 == (UnityEngine_GameObject_o *)0x0))
        goto LAB_1805083bb;
        UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0);
        pMVar10 = MetaSaveData_TypeInfo;
      }
    }
  }
  uVar11 = uVar11 + 1;
  lVar12 = lVar12 + 8;
  pMVar9 = pMVar10->static_fields->I;
  if (pMVar9 == (MetaSaveData_o *)0x0) goto LAB_1805083bb;
  goto LAB_180508220;
}

/* ==================== BuildUI :: protected override void OnEntryComplete() { } | RVA 0x506F20 | VA 0x180506F20 | Ghidra 函数: BuildUI$$OnEntryComplete__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__OnEntryComplete__ICF2(BuildUI_o *__this,MethodInfo *method)

{
  OverlayUI__OnEntryComplete((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BuildUI :: protected override void MyUpdate() { } | RVA 0x506870 | VA 0x180506870 | Ghidra 函数: BuildUI$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__MyUpdate(BuildUI_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  BaseTutMgr_o *pBVar2;
  DialogUI_o *pDVar3;
  code *pcVar4;
  bool bVar5;
  int32_t cat;
  
  if (DAT_1834425ab == '\0') {
    FUN_1802b54c0(&BaseTutMgr_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834425ab = '\x01';
  }
  OverlayUI__MyUpdate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180506a8d;
  bVar5 = InputMgr__IsBtnDown(pIVar1,1,(MethodInfo *)0x0);
  if (bVar5) {
    pBVar2 = BaseTutMgr_TypeInfo->static_fields->I;
    if (pBVar2 == (BaseTutMgr_o *)0x0) goto LAB_180506a8d;
    bVar5 = BaseTutMgr__IsShowing(pBVar2,(MethodInfo *)0x0);
    if (bVar5) {
      pBVar2 = BaseTutMgr_TypeInfo->static_fields->I;
      if (pBVar2 == (BaseTutMgr_o *)0x0) goto LAB_180506a8d;
      if (((pBVar2->fields).CurTut == 0xc) && ((__this->fields).TgtCat == 2)) {
        return;
      }
      if ((pBVar2->fields).CurTut == 0) {
        return;
      }
    }
    pDVar3 = DialogUI_TypeInfo->static_fields->I;
    if (pDVar3 == (DialogUI_o *)0x0) goto LAB_180506a8d;
    if ((pDVar3->fields)._isShowing != false) {
      return;
    }
    if ((__this->fields).TgtCat < 1) {
      cat = 2;
    }
    else {
      cat = (__this->fields).TgtCat + -1;
    }
    BuildUI__SetCat(__this,cat,(MethodInfo *)0x0);
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    bVar5 = InputMgr__IsBtnDown(pIVar1,3,(MethodInfo *)0x0);
    if (!bVar5) {
      return;
    }
    pBVar2 = BaseTutMgr_TypeInfo->static_fields->I;
    if (pBVar2 != (BaseTutMgr_o *)0x0) {
      bVar5 = BaseTutMgr__IsShowing(pBVar2,(MethodInfo *)0x0);
      if (bVar5) {
        pBVar2 = BaseTutMgr_TypeInfo->static_fields->I;
        if (pBVar2 == (BaseTutMgr_o *)0x0) goto LAB_180506a8d;
        if (((pBVar2->fields).CurTut == 0xc) && ((__this->fields).TgtCat == 2)) {
          return;
        }
        if ((pBVar2->fields).CurTut == 0) {
          return;
        }
      }
      pDVar3 = DialogUI_TypeInfo->static_fields->I;
      if (pDVar3 != (DialogUI_o *)0x0) {
        if ((pDVar3->fields)._isShowing != false) {
          return;
        }
        if ((__this->fields).TgtCat < 2) {
          BuildUI__SetCat(__this,(__this->fields).TgtCat + 1,(MethodInfo *)0x0);
          return;
        }
        BuildUI__SetCat(__this,0,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180506a8d:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BuildUI :: public override void Deactivate() { } | RVA 0x505D70 | VA 0x180505D70 | Ghidra 函数: BuildUI$$Deactivate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__Deactivate(BuildUI_o *__this,MethodInfo *method)

{
  SlidingPanel_o *__this_00;
  code *pcVar1;
  
  OverlayUI__Deactivate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).PanelDetails;
  if (__this_00 != (SlidingPanel_o *)0x0) {
    SlidingPanel__AnimateExit(__this_00,0,0.15,0.2,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BuildUI :: private void OnGrpEntered(CoolButton btn) { } | RVA 0x506F30 | VA 0x180506F30 | Ghidra 函数: BuildUI$$OnGrpEntered ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__OnGrpEntered(BuildUI_o *__this,CoolButton_o *btn,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  InputMgr_o *pIVar1;
  SlidingPanel_o *__this_01;
  code *pcVar2;
  bool bVar3;
  BuildItem_o *bItem;
  
  if (DAT_1834425ac == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834425ac = '\x01';
  }
  __this_00 = (__this->fields).WrapperDetails;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    bVar3 = UnityEngine_GameObject__get_activeSelf(__this_00,(MethodInfo *)0x0);
    if (!bVar3) {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pIVar1 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180507065;
      if ((pIVar1->fields).LastControlType != 2) {
        __this_01 = (__this->fields).PanelDetails;
        if (__this_01 == (SlidingPanel_o *)0x0) goto LAB_180507065;
        SlidingPanel__AnimateEntry(__this_01,2,0.15,0.2,(MethodInfo *)0x0);
      }
    }
    if (DAT_1834425ad == '\0') {
      FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<BuildItem>__);
      FUN_1802b54c0(&InputMgr_TypeInfo);
      DAT_1834425ad = '\x01';
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 != (InputMgr_o *)0x0) {
      if ((pIVar1->fields).LastControlType != 2) {
        if (btn == (CoolButton_o *)0x0) goto LAB_180507065;
        bItem = (BuildItem_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)btn,
                           (MethodInfo_8B6A30 *)
                           Method_UnityEngine_Component_GetComponent<BuildItem>__);
        BuildUI__HoverItem(__this,bItem,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_180507065:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BuildUI :: private void OnGrpNav(CoolButton btnPrev, CoolButton btnNext) { } | RVA 0x507070 | VA 0x180507070 | Ghidra 函数: BuildUI$$OnGrpNav ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__OnGrpNav(BuildUI_o *__this,CoolButton_o *btnPrev,CoolButton_o *btnNext,
                      MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  BuildItem_o *bItem;
  
  if (DAT_1834425ad == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<BuildItem>__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834425ad = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType != 2) {
      if (btnNext == (CoolButton_o *)0x0) goto LAB_180507109;
      bItem = (BuildItem_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)btnNext,
                         (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<BuildItem>__
                        );
      BuildUI__HoverItem(__this,bItem,(MethodInfo *)0x0);
    }
    return;
  }
LAB_180507109:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BuildUI :: public void HoverItem(BuildItem bItem) { } | RVA 0x505EA0 | VA 0x180505EA0 | Ghidra 函数: BuildUI$$HoverItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__HoverItem(BuildUI_o *__this,BuildItem_o *bItem,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  SlidingPanel_o *__this_00;
  MaskedFTUEOverlay_o *__this_01;
  BaseTutMgr_o *pBVar2;
  BuildItem_o *pBVar3;
  CoolButtonMgr_o *pCVar4;
  CoolButton_o *__this_02;
  I2_Loc_Localize_o *__this_03;
  IconMgr_o *pIVar5;
  UnityEngine_UI_Image_o *pUVar6;
  PixelFontAutosizer_o *pPVar7;
  TMPro_TextMeshProUGUI_o *pTVar8;
  BuildingInfo_o *pBVar9;
  Cost_o *__this_04;
  ScalingUpgradeGroup_o *__this_05;
  UnityEngine_UI_ScrollRect_o *pUVar10;
  code *pcVar11;
  float fVar12;
  bool bVar13;
  int32_t iVar14;
  MEC_CoroutineHandle_o MVar15;
  UnityEngine_RectTransform_o *pUVar16;
  System_String_o *primary;
  UnityEngine_GameObject_o *pUVar17;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_RectTransform_o *__this_06;
  UnityEngine_Vector2_o UVar19;
  UnityEngine_Rect_o *pUVar20;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar21;
  float fVar22;
  float fVar23;
  float fStackX_20;
  float fStackX_24;
  UnityEngine_Vector2_Fields aUStack_78 [14];
  
  if (DAT_1834425ae == '\0') {
    FUN_1802b54c0(&BaseTutMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&CoolButtonMgr_TypeInfo);
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14047);
    FUN_1802b54c0(&StringLiteral_3525);
    FUN_1802b54c0(&StringLiteral_18416);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_1834425ae = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180506715;
  if ((pIVar1->fields).LastControlType == 2) {
    pUVar17 = (__this->fields).WrapperDetails;
    if (pUVar17 == (UnityEngine_GameObject_o *)0x0) goto LAB_180506715;
    bVar13 = UnityEngine_GameObject__get_activeSelf(pUVar17,(MethodInfo *)0x0);
    if (!bVar13) {
      __this_00 = (__this->fields).PanelDetails;
      if (__this_00 == (SlidingPanel_o *)0x0) goto LAB_180506715;
      SlidingPanel__AnimateEntry(__this_00,2,0.15,0.2,(MethodInfo *)0x0);
    }
    __this_01 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if (__this_01 == (MaskedFTUEOverlay_o *)0x0) goto LAB_180506715;
    bVar13 = MaskedFTUEOverlay__IsShowing(__this_01,(MethodInfo *)0x0);
    if (bVar13) {
      pBVar2 = BaseTutMgr_TypeInfo->static_fields->I;
      if (pBVar2 == (BaseTutMgr_o *)0x0) goto LAB_180506715;
      pBVar3 = (pBVar2->fields).TgtBldItem;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar13 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (bVar13) {
        pBVar2 = BaseTutMgr_TypeInfo->static_fields->I;
        if (pBVar2 == (BaseTutMgr_o *)0x0) goto LAB_180506715;
        pBVar3 = (pBVar2->fields).TgtBldItem;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar13 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)bItem,(UnityEngine_Object_o *)pBVar3,
                            (MethodInfo *)0x0);
        if (bVar13) {
          pBVar2 = BaseTutMgr_TypeInfo->static_fields->I;
          if (pBVar2 == (BaseTutMgr_o *)0x0) goto LAB_180506715;
          bItem = (pBVar2->fields).TgtBldItem;
        }
      }
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180506715;
    InputMgr__RunHaptics(pIVar1,0.0,(MethodInfo *)0x0);
    pBVar3 = (__this->fields)._selectedItem;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar13 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar13) {
      pBVar3 = (__this->fields)._selectedItem;
      if (((pBVar3 == (BuildItem_o *)0x0) ||
          (pCVar4 = CoolButtonMgr_TypeInfo->static_fields->I, pCVar4 == (CoolButtonMgr_o *)0x0)) ||
         (__this_02 = (pBVar3->fields).Btn, __this_02 == (CoolButton_o *)0x0)) goto LAB_180506715;
      CoolButton__SetViz(__this_02,(pCVar4->fields).VizGridBtnNormal,(MethodInfo *)0x0);
    }
  }
  (__this->fields)._selectedItem = bItem;
  thunk_FUN_180331db0(&(__this->fields)._selectedItem);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar13 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)bItem,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar13) {
    return;
  }
  if (bItem == (BuildItem_o *)0x0) goto LAB_180506715;
  __this_03 = (__this->fields).LocDetailsName;
  if ((bItem->fields).IsLocked == false) {
    pBVar9 = (bItem->fields).TgtInfo;
    if ((pBVar9 == (BuildingInfo_o *)0x0) ||
       (primary = BuildingInfo__GetNameSlug(pBVar9,(MethodInfo *)0x0),
       __this_03 == (I2_Loc_Localize_o *)0x0)) goto LAB_180506715;
    I2_Loc_Localize__SetTerm__ICF2(__this_03,primary,(MethodInfo *)0x0);
    pBVar9 = (bItem->fields).TgtInfo;
    if ((pBVar9 == (BuildingInfo_o *)0x0) ||
       (pUVar6 = (__this->fields).ImgDetailsIcon, pUVar6 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_180506715;
    UnityEngine_UI_Image__set_sprite(pUVar6,(pBVar9->fields).Icon,(MethodInfo *)0x0);
    pUVar6 = (__this->fields).ImgDetailsIcon;
    if ((pUVar6 == (UnityEngine_UI_Image_o *)0x0) ||
       (pUVar16 = UnityEngine_UI_Graphic__get_rectTransform
                            ((UnityEngine_UI_Graphic_o *)pUVar6,(MethodInfo *)0x0),
       pUVar16 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180506715;
    UnityEngine_RectTransform__set_sizeDelta
              (pUVar16,(UnityEngine_Vector2_o)0x4300000043000000,(MethodInfo *)0x0);
    pBVar9 = (bItem->fields).TgtInfo;
    if (pBVar9 == (BuildingInfo_o *)0x0) goto LAB_180506715;
    BuildingInfo__ApplyDesc
              (pBVar9,(__this->fields).LocDetailsDesc,(__this->fields).ParamsDetailsDesc,0,true,
               (MethodInfo *)0x0);
    pPVar7 = (__this->fields).DetailsDescAutosizer;
    if (pPVar7 == (PixelFontAutosizer_o *)0x0) goto LAB_180506715;
    PixelFontAutosizer__Autosize(pPVar7,(MethodInfo *)0x0);
    pBVar9 = (bItem->fields).TgtInfo;
    pTVar8 = (__this->fields).TxtDetailsGoldCost;
    if (((pBVar9 == (BuildingInfo_o *)0x0) ||
        (__this_04 = (pBVar9->fields).BuildCost, __this_04 == (Cost_o *)0x0)) ||
       (Cost__GetColorizedStr(__this_04,StringLiteral_3525,(MethodInfo *)0x0),
       pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_180506715;
    (*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8);
    pBVar9 = (bItem->fields).TgtInfo;
    if (pBVar9 == (BuildingInfo_o *)0x0) goto LAB_180506715;
    iVar14 = (pBVar9->fields).Type;
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar14 = BuildingUtl__GetStatScalingBonus(iVar14,(MethodInfo *)0x0);
    if (iVar14 == 6) goto LAB_180506445;
  }
  else {
    if (__this_03 == (I2_Loc_Localize_o *)0x0) goto LAB_180506715;
    I2_Loc_Localize__SetTerm__ICF2(__this_03,StringLiteral_14047,(MethodInfo *)0x0);
    pIVar5 = IconMgr_TypeInfo->static_fields->I;
    if ((pIVar5 == (IconMgr_o *)0x0) ||
       (pUVar6 = (__this->fields).ImgDetailsIcon, pUVar6 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_180506715;
    UnityEngine_UI_Image__set_sprite(pUVar6,(pIVar5->fields).SprLock,(MethodInfo *)0x0);
    pUVar6 = (__this->fields).ImgDetailsIcon;
    if ((pUVar6 == (UnityEngine_UI_Image_o *)0x0) ||
       (pUVar16 = UnityEngine_UI_Graphic__get_rectTransform
                            ((UnityEngine_UI_Graphic_o *)pUVar6,(MethodInfo *)0x0),
       pUVar16 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180506715;
    UnityEngine_RectTransform__set_sizeDelta
              (pUVar16,(UnityEngine_Vector2_o)0x42300000420c0000,(MethodInfo *)0x0);
    pPVar7 = (__this->fields).DetailsDescAutosizer;
    if (pPVar7 == (PixelFontAutosizer_o *)0x0) goto LAB_180506715;
    PixelFontAutosizer__SetLoc(pPVar7,StringLiteral_18416,(MethodInfo *)0x0);
    pTVar8 = (__this->fields).TxtDetailsGoldCost;
    if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180506715;
    (*(pTVar8->klass->vtable)._66_set_text.methodPtr)();
LAB_180506445:
    __this_05 = (__this->fields).ScalingUpgGrp;
    if ((__this_05 == (ScalingUpgradeGroup_o *)0x0) ||
       (pUVar17 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_05,(MethodInfo *)0x0),
       pUVar17 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180506715;
    UnityEngine_GameObject__SetActive(pUVar17,false,(MethodInfo *)0x0);
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 == (InputMgr_o *)0x0) {
LAB_180506715:
    FUN_1802b5710();
    pcVar11 = (code *)swi(3);
    (*pcVar11)();
    return;
  }
  if ((pIVar1->fields).LastControlType != 1) {
    return;
  }
  pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)bItem,(MethodInfo *)0x0)
  ;
  if ((pUVar18 == (UnityEngine_Transform_o *)0x0) ||
     (pUVar18 = UnityEngine_Transform__GetParent__ICF3(pUVar18,(MethodInfo *)0x0),
     pUVar18 == (UnityEngine_Transform_o *)0x0)) goto LAB_180506715;
  pUVar16 = (UnityEngine_RectTransform_o *)
            UnityEngine_Component__GetComponent<object>
                      ((UnityEngine_Component_o *)pUVar18,
                       (MethodInfo_8B6A30 *)
                       Method_UnityEngine_Component_GetComponent<RectTransform>__);
  __this_06 = (UnityEngine_RectTransform_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)bItem,
                         (MethodInfo_8B6A30 *)
                         Method_UnityEngine_Component_GetComponent<RectTransform>__);
  if ((pUVar16 == (UnityEngine_RectTransform_o *)0x0) ||
     (aUStack_78[0] =
           (UnityEngine_Vector2_Fields)
           UnityEngine_RectTransform__get_anchoredPosition(pUVar16,(MethodInfo *)0x0),
     __this_06 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180506715;
  UVar19 = UnityEngine_RectTransform__get_anchoredPosition(__this_06,(MethodInfo *)0x0);
  fStackX_24 = UVar19.fields.y;
  fVar21 = fStackX_24 + aUStack_78[0].y;
  pUVar20 = UnityEngine_RectTransform__get_rect
                      ((UnityEngine_Rect_o *)aUStack_78,__this_06,(MethodInfo *)0x0);
  fVar23 = fVar21 - (pUVar20->fields).m_Height;
  pUVar10 = (__this->fields).Scrl;
  if ((pUVar10 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
     (pUVar16 = (pUVar10->fields).m_Content, pUVar16 == (UnityEngine_RectTransform_o *)0x0))
  goto LAB_180506715;
  UVar19 = UnityEngine_RectTransform__get_anchoredPosition(pUVar16,(MethodInfo *)0x0);
  pUVar10 = (__this->fields).Scrl;
  fStackX_24 = UVar19.fields.y;
  fVar22 = (float)((uint)fStackX_24 ^ 0x80000000);
  if ((pUVar10 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
     (pUVar16 = (pUVar10->fields).m_Viewport, pUVar16 == (UnityEngine_RectTransform_o *)0x0))
  goto LAB_180506715;
  pUVar20 = UnityEngine_RectTransform__get_rect
                      ((UnityEngine_Rect_o *)aUStack_78,pUVar16,(MethodInfo *)0x0);
  fVar12 = (pUVar20->fields).m_Height;
  pUVar10 = (__this->fields).Scrl;
  if ((pUVar10 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
     (pUVar16 = (pUVar10->fields).m_Content, pUVar16 == (UnityEngine_RectTransform_o *)0x0))
  goto LAB_180506715;
  UVar19 = UnityEngine_RectTransform__get_anchoredPosition(pUVar16,(MethodInfo *)0x0);
  fStackX_20 = UVar19.fields.x;
  fStackX_24 = UVar19.fields.y;
  if (fVar22 < fVar21) {
    fVar23 = fVar21 + 30.0;
  }
  else {
    if (fVar22 - fVar12 <= fVar23) goto LAB_180506668;
    pUVar10 = (__this->fields).Scrl;
    if ((pUVar10 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
       (pUVar16 = (pUVar10->fields).m_Viewport, pUVar16 == (UnityEngine_RectTransform_o *)0x0))
    goto LAB_180506715;
    pUVar20 = UnityEngine_RectTransform__get_rect
                        ((UnityEngine_Rect_o *)aUStack_78,pUVar16,(MethodInfo *)0x0);
    fVar23 = (pUVar20->fields).m_Height + fVar23;
  }
  fStackX_24 = (float)((uint)fVar23 ^ 0x80000000);
  fStackX_20 = 0.0;
LAB_180506668:
  MVar15.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curScrlAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar15,(MethodInfo *)0x0);
  pUVar10 = (__this->fields).Scrl;
  if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UVar19.fields.y = fStackX_24;
  UVar19.fields.x = fStackX_20;
  coroutine = UIUtl___ScrollToPos(pUVar10,UVar19,0.2,(MethodInfo *)0x0);
  MVar15 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._curScrlAnim.fields._id = (int32_t)MVar15.fields._id;
  return;
}

/* ==================== BuildUI :: public BuildItem GetItemForBuilding(BuildingType bt) { } | RVA 0x505DC0 | VA 0x180505DC0 | Ghidra 函数: BuildUI$$GetItemForBuilding ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BuildItem_o * BuildUI__GetItemForBuilding(BuildUI_o *__this,int32_t bt,MethodInfo *method)

{
  FastPool_T__o *pFVar1;
  code *pcVar2;
  int32_t iVar3;
  Il2CppObject *pIVar4;
  BuildItem_o *pBVar5;
  int i;
  
  if (DAT_1834425af == '\0') {
    FUN_1802b54c0(&Method_ObjectPool<BuildItem>_get_Count__);
    FUN_1802b54c0(&Method_ObjectPool<BuildItem>_get_Item__);
    DAT_1834425af = '\x01';
  }
  pFVar1 = (FastPool_T__o *)(__this->fields).ItemPool;
  i = 0;
  do {
    if (pFVar1 == (FastPool_T__o *)0x0) {
LAB_180505e8c:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pBVar5 = (BuildItem_o *)(*pcVar2)();
      return pBVar5;
    }
    iVar3 = FastPool<object>__get_Count__ICF9
                      (pFVar1,(MethodInfo_AEC120 *)Method_ObjectPool<BuildItem>_get_Count__);
    if (iVar3 <= i) {
      return (BuildItem_o *)0x0;
    }
    pFVar1 = (FastPool_T__o *)(__this->fields).ItemPool;
    if (((pFVar1 == (FastPool_T__o *)0x0) ||
        (pIVar4 = FastPool<object>__get_Item__ICF3
                            (pFVar1,i,(MethodInfo_AEC140 *)Method_ObjectPool<BuildItem>_get_Item__),
        pIVar4 == (Il2CppObject *)0x0)) || (pIVar4[4].monitor == (void *)0x0)) goto LAB_180505e8c;
    pFVar1 = (FastPool_T__o *)(__this->fields).ItemPool;
    if (*(int *)((longlong)pIVar4[4].monitor + 0x58) == bt) {
      if (pFVar1 != (FastPool_T__o *)0x0) {
        pBVar5 = (BuildItem_o *)
                 FastPool<object>__get_Item__ICF3
                           (pFVar1,i,(MethodInfo_AEC140 *)Method_ObjectPool<BuildItem>_get_Item__);
        return pBVar5;
      }
      goto LAB_180505e8c;
    }
    i = i + 1;
  } while( true );
}

/* ==================== BuildUI :: private void OnResourceClicked() { } | RVA 0x5072E0 | VA 0x1805072E0 | Ghidra 函数: BuildUI$$OnResourceClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__OnResourceClicked(BuildUI_o *__this,MethodInfo *method)

{
  BuildUI__SetCat(__this,0,(MethodInfo *)0x0);
  return;
}

/* ==================== BuildUI :: private void OnBattleUpgradeClicked() { } | RVA 0x506B50 | VA 0x180506B50 | Ghidra 函数: BuildUI$$OnBattleUpgradeClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__OnBattleUpgradeClicked(BuildUI_o *__this,MethodInfo *method)

{
  BuildUI__SetCat(__this,1,(MethodInfo *)0x0);
  return;
}

/* ==================== BuildUI :: private void OnHousingClicked() { } | RVA 0x507110 | VA 0x180507110 | Ghidra 函数: BuildUI$$OnHousingClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__OnHousingClicked(BuildUI_o *__this,MethodInfo *method)

{
  BuildUI__SetCat(__this,2,(MethodInfo *)0x0);
  return;
}

/* ==================== BuildUI :: public void SetCat(BuildingCat cat) { } | RVA 0x508660 | VA 0x180508660 | Ghidra 函数: BuildUI$$SetCat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__SetCat(BuildUI_o *__this,int32_t cat,MethodInfo *method)

{
  AudioMgr_o *__this_00;
  CoolButton_o *__this_01;
  BaseUI_o *pBVar1;
  UnityEngine_GameObject_o *__this_02;
  code *pcVar2;
  bool bVar3;
  CoolButton_array *pCVar4;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_1834425b0 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10578);
    DAT_1834425b0 = '\x01';
  }
  uVar5 = 0;
  if ((__this->fields).TgtCat != cat) {
    (__this->fields).TgtCat = cat;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_00 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_00 == (AudioMgr_o *)0x0) goto LAB_1805087e2;
    AudioMgr__PlayEvent(__this_00,StringLiteral_10578,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
  }
  pCVar4 = (__this->fields).CatBtns;
  if (pCVar4 != (CoolButton_array *)0x0) {
    lVar6 = 0x20;
    do {
      if (*(int *)&pCVar4->max_length <= (int)uVar5) {
        BuildUI__RefreshList(__this,(MethodInfo *)0x0);
        pBVar1 = BaseUI_TypeInfo->static_fields->I;
        if ((pBVar1 == (BaseUI_o *)0x0) ||
           (__this_02 = (pBVar1->fields).WrapperBuildNotif,
           __this_02 == (UnityEngine_GameObject_o *)0x0)) break;
        bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_02,(MethodInfo *)0x0);
        if (bVar3) {
          pBVar1 = BaseUI_TypeInfo->static_fields->I;
          if (pBVar1 == (BaseUI_o *)0x0) break;
          BaseUI__RefreshNotifIcons(pBVar1,(MethodInfo *)0x0);
        }
        BuildUI__RefreshNotifIcons(__this,(MethodInfo *)0x0);
        return;
      }
      pCVar4 = (__this->fields).CatBtns;
      if (pCVar4 == (CoolButton_array *)0x0) break;
      if (*(uint *)&pCVar4->max_length <= uVar5) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      __this_01 = *(CoolButton_o **)((longlong)pCVar4->m_Items + lVar6 + -0x20);
      if (__this_01 == (CoolButton_o *)0x0) break;
      CoolButton__SetInteractable
                (__this_01,(__this->fields).TgtCat != uVar5,false,(MethodInfo *)0x0);
      pCVar4 = (__this->fields).CatBtns;
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
    } while (pCVar4 != (CoolButton_array *)0x0);
  }
LAB_1805087e2:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BuildUI :: private void RefreshList() { } | RVA 0x507300 | VA 0x180507300 | Ghidra 函数: BuildUI$$RefreshList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__RefreshList(BuildUI_o *__this,MethodInfo *method)

{
  uint uVar1;
  CoolButtonGroup_o *pCVar2;
  ObjectPool_T__o *pOVar3;
  System_Collections_Generic_List_BuildingInfo__array_array *pSVar4;
  System_Collections_Generic_List_BuildingInfo__array *pSVar5;
  System_Collections_Generic_List_long__o *__this_00;
  I2_Loc_Localize_o *__this_01;
  longlong *plVar6;
  SaveMgr_o *__this_02;
  IconMgr_o *pIVar7;
  UnityEngine_UI_Image_o *__this_03;
  UnityEngine_UI_Graphic_o *pUVar8;
  Il2CppClass *pIVar9;
  void *pvVar10;
  CoolSelectable_o *pCVar11;
  InputMgr_o *pIVar12;
  UnityEngine_UI_ScrollRect_o *pUVar13;
  SlidingPanel_o *__this_04;
  code *pcVar14;
  bool bVar15;
  int32_t iVar16;
  UnityEngine_Transform_o *pUVar17;
  System_Collections_Generic_List_long__o *__this_05;
  UnityEngine_Component_o *pUVar18;
  GridSection_o *pGVar19;
  BuildingInfo_o *__this_06;
  BuildItem_o *pBVar20;
  UnityEngine_Component_c *pUVar21;
  UnityEngine_RectTransform_o *pUVar22;
  FastPool_T__o *pFVar23;
  GridSection_o *__this_07;
  Il2CppObject *pIVar24;
  UnityEngine_GameObject_o *pUVar25;
  InfoDB_o *pIVar26;
  System_String_array *pSVar27;
  int iVar28;
  int32_t iVar29;
  int iVar30;
  uint uStackX_8;
  longlong lStackX_18;
  
  if (DAT_1834425b1 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_UI_LayoutRebuilder_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<BuildingInfo>_TypeInfo);
    FUN_1802b54c0(&Method_ObjectPool<BuildItem>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_ObjectPool<BuildSectionHeader>_DisableAll__);
    FUN_1802b54c0(&Method_ObjectPool<GridSection>_DisableAll__);
    FUN_1802b54c0(&Method_ObjectPool<BuildSectionHeader>_DisableObj__);
    FUN_1802b54c0(&Method_ObjectPool<GridSection>_DisableObj__);
    FUN_1802b54c0(&Method_ObjectPool<GridSection>_Get__);
    FUN_1802b54c0(&Method_ObjectPool<BuildItem>_Get__);
    FUN_1802b54c0(&Method_ObjectPool<BuildSectionHeader>_Get__);
    FUN_1802b54c0(&Method_ObjectPool<GridSection>_get_Count__);
    FUN_1802b54c0(&Method_ObjectPool<BuildItem>_get_Count__);
    FUN_1802b54c0(&Method_ObjectPool<BuildItem>_get_Item__);
    FUN_1802b54c0(&Method_ObjectPool<GridSection>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_1834425b1 = '\x01';
  }
  BuildUI__InitPools(__this,(MethodInfo *)0x0);
  pCVar2 = (__this->fields).BtnGrp;
  pOVar3 = (ObjectPool_T__o *)(__this->fields).ItemPool;
  if ((pCVar2 != (CoolButtonGroup_o *)0x0) &&
     (pUVar17 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pCVar2,(MethodInfo *)0x0),
     pOVar3 != (ObjectPool_T__o *)0x0)) {
    ObjectPool<object>__DisableAllAndSetParent
              (pOVar3,pUVar17,
               (MethodInfo_AE9AD0 *)Method_ObjectPool<BuildItem>_DisableAllAndSetParent__);
    pOVar3 = (ObjectPool_T__o *)(__this->fields).SectionHeaderPool;
    if (pOVar3 != (ObjectPool_T__o *)0x0) {
      ObjectPool<object>__DisableAll
                (pOVar3,(MethodInfo_AE9C40 *)Method_ObjectPool<BuildSectionHeader>_DisableAll__);
      pOVar3 = (ObjectPool_T__o *)(__this->fields).SectionPool;
      if (pOVar3 != (ObjectPool_T__o *)0x0) {
        ObjectPool<object>__DisableAll
                  (pOVar3,(MethodInfo_AE9C40 *)Method_ObjectPool<GridSection>_DisableAll__);
        __this_05 = (System_Collections_Generic_List_long__o *)
                    thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingInfo>_TypeInfo);
        System_Collections_Generic_List<int>___ctor__ICF2
                  ((System_Collections_Generic_List_int__o *)__this_05,
                   (MethodInfo_1351510 *)
                   Method_System_Collections_Generic_List<BuildingInfo>__ctor__);
        uStackX_8 = 0;
        pIVar26 = InfoDB_TypeInfo->static_fields->I;
        if (pIVar26 != (InfoDB_o *)0x0) {
          lStackX_18 = 0x20;
LAB_180507530:
          pSVar4 = (pIVar26->fields).BuildingsBySubCat;
          if (pSVar4 != (System_Collections_Generic_List_BuildingInfo__array_array *)0x0) {
            uVar1 = (__this->fields).TgtCat;
            if (*(uint *)&pSVar4->max_length <= uVar1) goto LAB_18050811f;
            if (pSVar4->m_Items[(int)uVar1] !=
                (System_Collections_Generic_List_BuildingInfo__array *)0x0) {
              if ((int)uStackX_8 < *(int *)&pSVar4->m_Items[(int)uVar1]->max_length) {
                pIVar26 = InfoDB_TypeInfo->static_fields->I;
                if ((pIVar26 != (InfoDB_o *)0x0) &&
                   (pSVar4 = (pIVar26->fields).BuildingsBySubCat,
                   pSVar4 != (System_Collections_Generic_List_BuildingInfo__array_array *)0x0)) {
                  uVar1 = (__this->fields).TgtCat;
                  if (*(uint *)&pSVar4->max_length <= uVar1) goto LAB_18050811f;
                  pSVar5 = pSVar4->m_Items[(int)uVar1];
                  if (pSVar5 != (System_Collections_Generic_List_BuildingInfo__array *)0x0) {
                    if (*(uint *)&pSVar5->max_length <= uStackX_8) goto LAB_18050811f;
                    pCVar2 = (__this->fields).BtnGrp;
                    __this_00 = *(System_Collections_Generic_List_long__o **)
                                 ((longlong)pSVar5->m_Items + lStackX_18 + -0x20);
                    pOVar3 = (ObjectPool_T__o *)(__this->fields).SectionHeaderPool;
                    if ((pCVar2 != (CoolButtonGroup_o *)0x0) &&
                       (pUVar17 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)pCVar2,(MethodInfo *)0x0),
                       pOVar3 != (ObjectPool_T__o *)0x0)) {
                      pUVar18 = (UnityEngine_Component_o *)
                                ObjectPool<object>__Get
                                          (pOVar3,pUVar17,
                                           (MethodInfo_AEA800 *)
                                           Method_ObjectPool<BuildSectionHeader>_Get__);
                      iVar28 = (__this->fields).TgtCat;
                      if (pUVar18 != (UnityEngine_Component_o *)0x0) {
                        if (DAT_1834425a1 == '\0') {
                          FUN_1802b54c0(&BuildSectionHeader_TypeInfo);
                          FUN_1802b54c0(&StringLiteral_2694);
                          DAT_1834425a1 = '\x01';
                        }
                        __this_01 = (I2_Loc_Localize_o *)pUVar18[1].monitor;
                        if (iVar28 == 0) {
                          if (*(int *)&(BuildSectionHeader_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(BuildSectionHeader_TypeInfo);
                          }
                          pSVar27 = BuildSectionHeader_TypeInfo->static_fields->kEconomySubCatLabels
                          ;
LAB_1805076d6:
                          if (pSVar27 == (System_String_array *)0x0) goto LAB_180508125;
                          if (*(uint *)&pSVar27->max_length <= uStackX_8) goto LAB_18050811f;
                          if (__this_01 == (I2_Loc_Localize_o *)0x0) goto LAB_180508125;
                          I2_Loc_Localize__SetTerm__ICF2
                                    (__this_01,
                                     *(System_String_o **)
                                      ((longlong)pSVar27->m_Items + lStackX_18 + -0x20),
                                     (MethodInfo *)0x0);
                        }
                        else {
                          if (iVar28 == 1) {
                            if (*(int *)&(BuildSectionHeader_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init(BuildSectionHeader_TypeInfo);
                            }
                            pSVar27 = BuildSectionHeader_TypeInfo->static_fields->
                                      kWarfareSubCatLabels;
                            goto LAB_1805076d6;
                          }
                          if (__this_01 == (I2_Loc_Localize_o *)0x0) goto LAB_180508125;
                          I2_Loc_Localize__SetTerm__ICF2
                                    (__this_01,(System_String_o *)0x0,(MethodInfo *)0x0);
                          plVar6 = (longlong *)pUVar18[1].fields.super.m_CachedPtr;
                          if (plVar6 == (longlong *)0x0) goto LAB_180508125;
                          (**(code **)(*plVar6 + 0x558))
                                    (plVar6,StringLiteral_2694,*(undefined8 *)(*plVar6 + 0x560));
                        }
                        pUVar17 = UnityEngine_Component__get_transform(pUVar18,(MethodInfo *)0x0);
                        if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
                          UnityEngine_Transform__SetAsLastSibling(pUVar17,(MethodInfo *)0x0);
                          pCVar2 = (__this->fields).BtnGrp;
                          pOVar3 = (ObjectPool_T__o *)(__this->fields).SectionPool;
                          if (((pCVar2 != (CoolButtonGroup_o *)0x0) &&
                              (pUVar17 = UnityEngine_Component__get_transform
                                                   ((UnityEngine_Component_o *)pCVar2,
                                                    (MethodInfo *)0x0),
                              pOVar3 != (ObjectPool_T__o *)0x0)) &&
                             (pGVar19 = (GridSection_o *)
                                        ObjectPool<object>__Get
                                                  (pOVar3,pUVar17,
                                                   (MethodInfo_AEA800 *)
                                                   Method_ObjectPool<GridSection>_Get__),
                             pGVar19 != (GridSection_o *)0x0)) {
                            GridSection__Init(pGVar19,(MethodInfo *)0x0);
                            iVar30 = 0;
                            iVar28 = 0;
                            if (__this_00 != (System_Collections_Generic_List_long__o *)0x0) {
LAB_180507780:
                              if ((__this_00->fields)._size <= iVar28) goto LAB_180507860;
                              __this_06 = (BuildingInfo_o *)
                                          System_Collections_Generic_List<long>__get_Item__ICF2
                                                    (__this_00,iVar28,
                                                     (MethodInfo_1370710 *)
                                                                                                          
                                                  Method_System_Collections_Generic_List<BuildingInfo>_get_Item__
                                                  );
                              if (__this_06 == (BuildingInfo_o *)0x0) goto LAB_180508125;
                              bVar15 = BuildingInfo__IncludeInGame(__this_06,(MethodInfo *)0x0);
                              if (bVar15) {
                                __this_02 = SaveMgr_TypeInfo->static_fields->I;
                                if (__this_02 == (SaveMgr_o *)0x0) goto LAB_180508125;
                                bVar15 = SaveMgr__HasBlueprint
                                                   (__this_02,(__this_06->fields).Type,
                                                    (MethodInfo *)0x0);
                                if (!bVar15) {
                                  if (__this_05 == (System_Collections_Generic_List_long__o *)0x0)
                                  goto LAB_180508125;
                                  FUN_180001f30(__this_05,__this_06,
                                                Method_System_Collections_Generic_List<BuildingInfo>_Add__
                                               );
                                  iVar28 = iVar28 + 1;
                                  goto LAB_180507780;
                                }
                                bVar15 = BuildingInfo__CanBuildMore(__this_06,(MethodInfo *)0x0);
                                if (!bVar15) goto LAB_180507859;
                                pOVar3 = (ObjectPool_T__o *)(__this->fields).ItemPool;
                                pUVar17 = UnityEngine_Component__get_transform
                                                    ((UnityEngine_Component_o *)pGVar19,
                                                     (MethodInfo *)0x0);
                                if ((pOVar3 == (ObjectPool_T__o *)0x0) ||
                                   (pBVar20 = (BuildItem_o *)
                                              ObjectPool<object>__Get
                                                        (pOVar3,pUVar17,
                                                         (MethodInfo_AEA800 *)
                                                         Method_ObjectPool<BuildItem>_Get__),
                                   pBVar20 == (BuildItem_o *)0x0)) goto LAB_180508125;
                                BuildItem__Init(pBVar20,__this_06,(MethodInfo *)0x0);
                                iVar30 = iVar30 + 1;
                              }
LAB_180507859:
                              iVar28 = iVar28 + 1;
                              goto LAB_180507780;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              else if (__this_05 != (System_Collections_Generic_List_long__o *)0x0) {
                if ((__this_05->fields)._size < 1) goto LAB_180507bb4;
                pCVar2 = (__this->fields).BtnGrp;
                pOVar3 = (ObjectPool_T__o *)(__this->fields).SectionHeaderPool;
                if (((pCVar2 != (CoolButtonGroup_o *)0x0) &&
                    (pUVar17 = UnityEngine_Component__get_transform
                                         ((UnityEngine_Component_o *)pCVar2,(MethodInfo *)0x0),
                    pOVar3 != (ObjectPool_T__o *)0x0)) &&
                   (pUVar18 = (UnityEngine_Component_o *)
                              ObjectPool<object>__Get
                                        (pOVar3,pUVar17,
                                         (MethodInfo_AEA800 *)
                                         Method_ObjectPool<BuildSectionHeader>_Get__),
                   pUVar18 != (UnityEngine_Component_o *)0x0)) {
                  if (DAT_1834425a2 == '\0') {
                    FUN_1802b54c0(&StringLiteral_14047);
                    DAT_1834425a2 = '\x01';
                  }
                  if ((I2_Loc_Localize_o *)pUVar18[1].monitor != (I2_Loc_Localize_o *)0x0) {
                    I2_Loc_Localize__SetTerm__ICF2
                              ((I2_Loc_Localize_o *)pUVar18[1].monitor,StringLiteral_14047,
                               (MethodInfo *)0x0);
                    pUVar17 = UnityEngine_Component__get_transform(pUVar18,(MethodInfo *)0x0);
                    if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
                      UnityEngine_Transform__SetAsLastSibling(pUVar17,(MethodInfo *)0x0);
                      pCVar2 = (__this->fields).BtnGrp;
                      pOVar3 = (ObjectPool_T__o *)(__this->fields).SectionPool;
                      if (((pCVar2 != (CoolButtonGroup_o *)0x0) &&
                          (pUVar17 = UnityEngine_Component__get_transform
                                               ((UnityEngine_Component_o *)pCVar2,(MethodInfo *)0x0)
                          , pOVar3 != (ObjectPool_T__o *)0x0)) &&
                         (pGVar19 = (GridSection_o *)
                                    ObjectPool<object>__Get
                                              (pOVar3,pUVar17,
                                               (MethodInfo_AEA800 *)
                                               Method_ObjectPool<GridSection>_Get__),
                         pGVar19 != (GridSection_o *)0x0)) {
                        GridSection__Init(pGVar19,(MethodInfo *)0x0);
                        iVar29 = 0;
                        goto LAB_180507a10;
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
  goto LAB_180508125;
LAB_180507a10:
  if ((__this_05->fields)._size <= iVar29) goto LAB_180507bb4;
  pOVar3 = (ObjectPool_T__o *)(__this->fields).ItemPool;
  pUVar17 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)pGVar19,(MethodInfo *)0x0);
  if (pOVar3 == (ObjectPool_T__o *)0x0) goto LAB_180508125;
  pUVar18 = (UnityEngine_Component_o *)
            ObjectPool<object>__Get
                      (pOVar3,pUVar17,(MethodInfo_AEA800 *)Method_ObjectPool<BuildItem>_Get__);
  pUVar21 = (UnityEngine_Component_c *)
            System_Collections_Generic_List<long>__get_Item__ICF2
                      (__this_05,iVar29,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
  if (pUVar18 == (UnityEngine_Component_o *)0x0) goto LAB_180508125;
  if (DAT_18344259f == '\0') {
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_18344259f = '\x01';
  }
  pUVar17 = UnityEngine_Component__get_transform(pUVar18,(MethodInfo *)0x0);
  if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_180508125;
  UnityEngine_Transform__SetAsLastSibling(pUVar17,(MethodInfo *)0x0);
  if ((CoolSelectable_o *)pUVar18[1].monitor == (CoolSelectable_o *)0x0) goto LAB_180508125;
  CoolSelectable__ClearNav((CoolSelectable_o *)pUVar18[1].monitor,(MethodInfo *)0x0);
  pUVar18[3].klass = pUVar21;
  thunk_FUN_180331db0(pUVar18 + 3,pUVar21);
  pIVar7 = IconMgr_TypeInfo->static_fields->I;
  if ((pIVar7 == (IconMgr_o *)0x0) ||
     (__this_03 = (UnityEngine_UI_Image_o *)pUVar18[1].fields.super.m_CachedPtr,
     __this_03 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_180508125;
  UnityEngine_UI_Image__set_sprite(__this_03,(pIVar7->fields).SprLock,(MethodInfo *)0x0);
  pUVar8 = (UnityEngine_UI_Graphic_o *)pUVar18[1].fields.super.m_CachedPtr;
  if ((pUVar8 == (UnityEngine_UI_Graphic_o *)0x0) ||
     (pUVar22 = UnityEngine_UI_Graphic__get_rectTransform(pUVar8,(MethodInfo *)0x0),
     pUVar22 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180508125;
  UnityEngine_RectTransform__set_sizeDelta
            (pUVar22,(UnityEngine_Vector2_o)0x42300000420c0000,(MethodInfo *)0x0);
  pUVar8 = (UnityEngine_UI_Graphic_o *)pUVar18[1].fields.super.m_CachedPtr;
  if ((pUVar8 == (UnityEngine_UI_Graphic_o *)0x0) ||
     (pUVar22 = UnityEngine_UI_Graphic__get_rectTransform(pUVar8,(MethodInfo *)0x0),
     pUVar22 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180508125;
  UnityEngine_RectTransform__set_anchoredPosition
            (pUVar22,(UnityEngine_Vector2_o)0xc220000000000000,(MethodInfo *)0x0);
  if ((longlong *)pUVar18[2].monitor == (longlong *)0x0) goto LAB_180508125;
                    /* WARNING: Load size is inaccurate */
  (**(code **)(*pUVar18[2].monitor + 0x558))();
  pUVar25 = (UnityEngine_GameObject_o *)pUVar18[2].fields.super.m_CachedPtr;
  *(undefined *)&pUVar18[3].monitor = 1;
  if (pUVar25 == (UnityEngine_GameObject_o *)0x0) goto LAB_180508125;
  UnityEngine_GameObject__SetActive(pUVar25,false,(MethodInfo *)0x0);
  iVar29 = iVar29 + 1;
  goto LAB_180507a10;
LAB_180507d90:
  iVar29 = FastPool<object>__get_Count__ICF9
                     (pFVar23,(MethodInfo_AEC120 *)Method_ObjectPool<GridSection>_get_Count__);
  if (iVar29 <= iVar28) goto LAB_180507cb9;
  pFVar23 = (FastPool_T__o *)(__this->fields).SectionPool;
  if ((pFVar23 == (FastPool_T__o *)0x0) ||
     (pGVar19 = (GridSection_o *)
                FastPool<object>__get_Item__ICF3
                          (pFVar23,iVar28,
                           (MethodInfo_AEC140 *)Method_ObjectPool<GridSection>_get_Item__),
     pGVar19 == (GridSection_o *)0x0)) goto LAB_180508125;
  GridSection__InitNavGrid(pGVar19,(MethodInfo *)0x0);
  if (iVar28 < 1) {
    pGVar19 = (GridSection_o *)0x0;
  }
  else {
    pFVar23 = (FastPool_T__o *)(__this->fields).SectionPool;
    if (pFVar23 == (FastPool_T__o *)0x0) goto LAB_180508125;
    pGVar19 = (GridSection_o *)
              FastPool<object>__get_Item__ICF3
                        (pFVar23,iVar28 + -1,
                         (MethodInfo_AEC140 *)Method_ObjectPool<GridSection>_get_Item__);
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar15 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pGVar19,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
  ;
  if (bVar15) {
    pFVar23 = (FastPool_T__o *)(__this->fields).SectionPool;
    if ((pFVar23 == (FastPool_T__o *)0x0) ||
       (__this_07 = (GridSection_o *)
                    FastPool<object>__get_Item__ICF3
                              (pFVar23,iVar28,
                               (MethodInfo_AEC140 *)Method_ObjectPool<GridSection>_get_Item__),
       __this_07 == (GridSection_o *)0x0)) goto LAB_180508125;
    GridSection__StitchNav(__this_07,pGVar19,(MethodInfo *)0x0);
  }
  pFVar23 = (FastPool_T__o *)(__this->fields).SectionPool;
  iVar28 = iVar28 + 1;
  if (pFVar23 == (FastPool_T__o *)0x0) goto LAB_180508125;
  goto LAB_180507d90;
LAB_180507cb9:
  pFVar23 = (FastPool_T__o *)(__this->fields).ItemPool;
  if (pFVar23 != (FastPool_T__o *)0x0) {
    iVar29 = FastPool<object>__get_Count__ICF9
                       (pFVar23,(MethodInfo_AEC120 *)Method_ObjectPool<BuildItem>_get_Count__);
    if (iVar29 < 1) {
      (__this->fields).super.DefaultFocus = (CoolSelectable_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus,0);
      pUVar25 = (__this->fields).WrapperListEmpty;
      if (pUVar25 == (UnityEngine_GameObject_o *)0x0) goto LAB_180508125;
      bVar15 = true;
LAB_180507d0b:
      UnityEngine_GameObject__SetActive(pUVar25,bVar15,(MethodInfo *)0x0);
      return;
    }
    pFVar23 = (FastPool_T__o *)(__this->fields).SectionPool;
    if (((pFVar23 == (FastPool_T__o *)0x0) ||
        (pIVar24 = FastPool<object>__get_Item__ICF3
                             (pFVar23,0,
                              (MethodInfo_AEC140 *)Method_ObjectPool<GridSection>_get_Item__),
        pIVar24 == (Il2CppObject *)0x0)) ||
       (pIVar9 = pIVar24[2].klass, pIVar9 == (Il2CppClass *)0x0)) goto LAB_180508125;
    if (*(int *)&(pIVar9->_1).namespaze == 0) {
LAB_18050811f:
      FUN_1802b5700();
      pcVar14 = (code *)swi(3);
      (*pcVar14)();
      return;
    }
    pvVar10 = (pIVar9->_1).byval_arg.data;
    if (pvVar10 == (void *)0x0) goto LAB_180508125;
    if (*(int *)((longlong)pvVar10 + 0x18) == 0) goto LAB_18050811f;
    (__this->fields).super.DefaultFocus = *(CoolSelectable_o **)((longlong)pvVar10 + 0x20);
    thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
    pCVar11 = (__this->fields).super.DefaultFocus;
    if (pCVar11 != (CoolSelectable_o *)0x0) {
      (*(pCVar11->klass->vtable)._15_Select.methodPtr)();
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar12 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar12 != (InputMgr_o *)0x0) {
        if ((pIVar12->fields).LastControlType == 1) {
          pFVar23 = (FastPool_T__o *)(__this->fields).SectionPool;
          if (((pFVar23 == (FastPool_T__o *)0x0) ||
              (pIVar24 = FastPool<object>__get_Item__ICF3
                                   (pFVar23,0,
                                    (MethodInfo_AEC140 *)Method_ObjectPool<GridSection>_get_Item__),
              pIVar24 == (Il2CppObject *)0x0)) ||
             (pIVar9 = pIVar24[2].klass, pIVar9 == (Il2CppClass *)0x0)) goto LAB_180508125;
          if (*(int *)&(pIVar9->_1).namespaze == 0) goto LAB_18050811f;
          pvVar10 = (pIVar9->_1).byval_arg.data;
          if (pvVar10 == (void *)0x0) goto LAB_180508125;
          if (*(int *)((longlong)pvVar10 + 0x18) == 0) goto LAB_18050811f;
          pUVar18 = *(UnityEngine_Component_o **)((longlong)pvVar10 + 0x20);
          if (DAT_1834425ac == '\0') {
            FUN_1802b54c0(&InputMgr_TypeInfo);
            DAT_1834425ac = '\x01';
          }
          pUVar25 = (__this->fields).WrapperDetails;
          if (pUVar25 == (UnityEngine_GameObject_o *)0x0) goto LAB_180508125;
          bVar15 = UnityEngine_GameObject__get_activeSelf(pUVar25,(MethodInfo *)0x0);
          if (!bVar15) {
            if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pIVar12 = InputMgr_TypeInfo->static_fields->I;
            if (pIVar12 == (InputMgr_o *)0x0) goto LAB_180508125;
            if ((pIVar12->fields).LastControlType != 2) {
              __this_04 = (__this->fields).PanelDetails;
              if (__this_04 == (SlidingPanel_o *)0x0) goto LAB_180508125;
              SlidingPanel__AnimateEntry(__this_04,2,0.15,0.2,(MethodInfo *)0x0);
            }
          }
          if (DAT_1834425ad == '\0') {
            FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<BuildItem>__);
            FUN_1802b54c0(&InputMgr_TypeInfo);
            DAT_1834425ad = '\x01';
          }
          if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pIVar12 = InputMgr_TypeInfo->static_fields->I;
          if (pIVar12 == (InputMgr_o *)0x0) goto LAB_180508125;
          if ((pIVar12->fields).LastControlType != 2) {
            if (pUVar18 == (UnityEngine_Component_o *)0x0) goto LAB_180508125;
            pBVar20 = (BuildItem_o *)
                      UnityEngine_Component__GetComponent<object>
                                (pUVar18,(MethodInfo_8B6A30 *)
                                         Method_UnityEngine_Component_GetComponent<BuildItem>__);
            BuildUI__HoverItem(__this,pBVar20,(MethodInfo *)0x0);
          }
        }
        else {
          pUVar13 = (__this->fields).Scrl;
          if (pUVar13 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_180508125;
          UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2
                    (pUVar13,1.0,(MethodInfo *)0x0);
        }
        pUVar13 = (__this->fields).Scrl;
        if (pUVar13 != (UnityEngine_UI_ScrollRect_o *)0x0) {
          pUVar22 = (pUVar13->fields).m_Content;
          if (*(int *)&(UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar22,(MethodInfo *)0x0);
          pUVar25 = (__this->fields).WrapperListEmpty;
          if (pUVar25 != (UnityEngine_GameObject_o *)0x0) {
            bVar15 = false;
            goto LAB_180507d0b;
          }
        }
      }
    }
  }
  goto LAB_180508125;
LAB_180507860:
  if (iVar30 == 0) {
    pOVar3 = (ObjectPool_T__o *)(__this->fields).SectionHeaderPool;
    if (pOVar3 == (ObjectPool_T__o *)0x0) goto LAB_180508125;
    ObjectPool<object>__DisableObj
              (pOVar3,(Il2CppObject *)pUVar18,
               (MethodInfo_AEA030 *)Method_ObjectPool<BuildSectionHeader>_DisableObj__);
    pOVar3 = (ObjectPool_T__o *)(__this->fields).SectionPool;
    if (pOVar3 == (ObjectPool_T__o *)0x0) goto LAB_180508125;
    ObjectPool<object>__DisableObj
              (pOVar3,(Il2CppObject *)pGVar19,
               (MethodInfo_AEA030 *)Method_ObjectPool<GridSection>_DisableObj__);
  }
  uStackX_8 = uStackX_8 + 1;
  lStackX_18 = lStackX_18 + 8;
  pIVar26 = InfoDB_TypeInfo->static_fields->I;
  if (pIVar26 == (InfoDB_o *)0x0) goto LAB_180508125;
  goto LAB_180507530;
LAB_180507bb4:
  pFVar23 = (FastPool_T__o *)(__this->fields).ItemPool;
  iVar29 = 0;
  if (pFVar23 != (FastPool_T__o *)0x0) {
    while (iVar16 = FastPool<object>__get_Count__ICF9
                              (pFVar23,(MethodInfo_AEC120 *)Method_ObjectPool<BuildItem>_get_Count__
                              ), iVar29 < iVar16) {
      pFVar23 = (FastPool_T__o *)(__this->fields).ItemPool;
      if ((pFVar23 == (FastPool_T__o *)0x0) ||
         (pUVar18 = (UnityEngine_Component_o *)
                    FastPool<object>__get_Item__ICF3
                              (pFVar23,iVar29,
                               (MethodInfo_AEC140 *)Method_ObjectPool<BuildItem>_get_Item__),
         pUVar18 == (UnityEngine_Component_o *)0x0)) goto LAB_180508125;
      if (*(char *)&pUVar18[3].monitor != '\0') {
        pUVar17 = UnityEngine_Component__get_transform(pUVar18,(MethodInfo *)0x0);
        if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_180508125;
        UnityEngine_Transform__SetAsLastSibling(pUVar17,(MethodInfo *)0x0);
      }
      pFVar23 = (FastPool_T__o *)(__this->fields).ItemPool;
      iVar29 = iVar29 + 1;
      if (pFVar23 == (FastPool_T__o *)0x0) goto LAB_180508125;
    }
    pFVar23 = (FastPool_T__o *)(__this->fields).SectionPool;
    if (pFVar23 != (FastPool_T__o *)0x0) {
      iVar29 = FastPool<object>__get_Count__ICF9
                         (pFVar23,(MethodInfo_AEC120 *)Method_ObjectPool<GridSection>_get_Count__);
      pFVar23 = (FastPool_T__o *)(__this->fields).SectionPool;
      if (pFVar23 != (FastPool_T__o *)0x0) {
        if (iVar29 < 2) {
          iVar29 = FastPool<object>__get_Count__ICF9
                             (pFVar23,(MethodInfo_AEC120 *)
                                      Method_ObjectPool<GridSection>_get_Count__);
          if (iVar29 != 1) goto LAB_180507cb9;
          pFVar23 = (FastPool_T__o *)(__this->fields).SectionPool;
          if ((pFVar23 != (FastPool_T__o *)0x0) &&
             (pGVar19 = (GridSection_o *)
                        FastPool<object>__get_Item__ICF3
                                  (pFVar23,0,
                                   (MethodInfo_AEC140 *)Method_ObjectPool<GridSection>_get_Item__),
             pGVar19 != (GridSection_o *)0x0)) {
            GridSection__InitNavGrid(pGVar19,(MethodInfo *)0x0);
            goto LAB_180507cb9;
          }
        }
        else {
          pGVar19 = (GridSection_o *)
                    FastPool<object>__get_Item__ICF3
                              (pFVar23,0,
                               (MethodInfo_AEC140 *)Method_ObjectPool<GridSection>_get_Item__);
          if (pGVar19 != (GridSection_o *)0x0) {
            GridSection__InitNavGrid(pGVar19,(MethodInfo *)0x0);
            pFVar23 = (FastPool_T__o *)(__this->fields).SectionPool;
            iVar28 = 1;
            if (pFVar23 != (FastPool_T__o *)0x0) goto LAB_180507d90;
          }
        }
      }
    }
  }
LAB_180508125:
  FUN_1802b5710();
  pcVar14 = (code *)swi(3);
  (*pcVar14)();
  return;
}

/* ==================== BuildUI :: public void SelectItem(BuildItem item) { } | RVA 0x5083D0 | VA 0x1805083D0 | Ghidra 函数: BuildUI$$SelectItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__SelectItem(BuildUI_o *__this,BuildItem_o *item,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  MaskedFTUEOverlay_o *pMVar2;
  CoolButton_o *x;
  CoolButton_o *y;
  BaseTutMgr_o *pBVar3;
  BuildItem_o *y_00;
  BuildingInfo_o *pBVar4;
  Cost_o *__this_00;
  DialogUI_o *__this_01;
  BaseMgr_o *pBVar5;
  code *pcVar6;
  bool bVar7;
  
  if (DAT_1834425b2 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BaseTutMgr_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8507);
    DAT_1834425b2 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 == (InputMgr_o *)0x0) goto LAB_18050865a;
  pMVar2 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
  if ((pIVar1->fields).LastControlType == 2) {
    if (pMVar2 == (MaskedFTUEOverlay_o *)0x0) goto LAB_18050865a;
    bVar7 = MaskedFTUEOverlay__IsShowing(pMVar2,(MethodInfo *)0x0);
    if (bVar7) {
      pBVar3 = BaseTutMgr_TypeInfo->static_fields->I;
      if (pBVar3 == (BaseTutMgr_o *)0x0) goto LAB_18050865a;
      y_00 = (pBVar3->fields).TgtBldItem;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)y_00,(MethodInfo *)0x0
                        );
      if (bVar7) {
        pBVar3 = BaseTutMgr_TypeInfo->static_fields->I;
        if (pBVar3 == (BaseTutMgr_o *)0x0) goto LAB_18050865a;
        BuildUI__HoverItem(__this,(pBVar3->fields).TgtBldItem,(MethodInfo *)0x0);
      }
    }
LAB_180508599:
    if (item == (BuildItem_o *)0x0) goto LAB_18050865a;
  }
  else {
    if (pMVar2 == (MaskedFTUEOverlay_o *)0x0) goto LAB_18050865a;
    bVar7 = MaskedFTUEOverlay__IsShowing(pMVar2,(MethodInfo *)0x0);
    if (!bVar7) goto LAB_180508599;
    if (item == (BuildItem_o *)0x0) goto LAB_18050865a;
    x = (item->fields).Btn;
    pMVar2 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if (pMVar2 == (MaskedFTUEOverlay_o *)0x0) goto LAB_18050865a;
    y = (pMVar2->fields).BtnTgt;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)y,(MethodInfo *)0x0);
    if (bVar7) {
      return;
    }
  }
  pBVar4 = (item->fields).TgtInfo;
  if ((pBVar4 != (BuildingInfo_o *)0x0) &&
     (__this_00 = (pBVar4->fields).BuildCost, __this_00 != (Cost_o *)0x0)) {
    bVar7 = Cost__CanAfford(__this_00,(MethodInfo *)0x0);
    if (bVar7) {
      pBVar5 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar5 != (BaseMgr_o *)0x0) {
        (pBVar5->fields).BuildTgt = (item->fields).TgtInfo;
        thunk_FUN_180331db0(&(pBVar5->fields).BuildTgt);
        pBVar5 = BaseMgr_TypeInfo->static_fields->I;
        if (pBVar5 != (BaseMgr_o *)0x0) {
          BaseMgr__SetState(pBVar5,2,false,(MethodInfo *)0x0);
          return;
        }
      }
    }
    else {
      __this_01 = DialogUI_TypeInfo->static_fields->I;
      if (__this_01 != (DialogUI_o *)0x0) {
        DialogUI__Show(__this_01,StringLiteral_8507,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_18050865a:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== BuildUI :: public override void OnUnderlayClicked() { } | RVA 0x5072F0 | VA 0x1805072F0 | Ghidra 函数: BuildUI$$OnUnderlayClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__OnUnderlayClicked(BuildUI_o *__this,MethodInfo *method)

{
  BuildUI__OnCloseClicked(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BuildUI :: public override bool OnBPressed() { } | RVA 0x506AA0 | VA 0x180506AA0 | Ghidra 函数: BuildUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildUI__OnBPressed(BuildUI_o *__this,MethodInfo *method)

{
  DialogUI_o *pDVar1;
  InputMgr_o *__this_00;
  code *pcVar2;
  undefined uVar3;
  
  if (DAT_1834425b3 == '\0') {
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834425b3 = '\x01';
  }
  pDVar1 = DialogUI_TypeInfo->static_fields->I;
  if (pDVar1 != (DialogUI_o *)0x0) {
    if ((pDVar1->fields)._isShowing != false) {
      return false;
    }
    BuildUI__OnCloseClicked(__this,(MethodInfo *)0x0);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    __this_00 = InputMgr_TypeInfo->static_fields->I;
    if (__this_00 != (InputMgr_o *)0x0) {
      InputMgr__ConsumeInputB(__this_00,(MethodInfo *)0x0);
      return true;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== BuildUI :: private void OnCloseClicked() { } | RVA 0x506BF0 | VA 0x180506BF0 | Ghidra 函数: BuildUI$$OnCloseClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__OnCloseClicked(BuildUI_o *__this,MethodInfo *method)

{
  MaskedFTUEOverlay_o *__this_00;
  BaseMgr_o *__this_01;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_1834425b4 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    DAT_1834425b4 = '\x01';
  }
  __this_00 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
  if (__this_00 != (MaskedFTUEOverlay_o *)0x0) {
    bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)__this_00,(MethodInfo *)0x0);
    if (bVar2) {
      return;
    }
    __this_01 = BaseMgr_TypeInfo->static_fields->I;
    if (__this_01 != (BaseMgr_o *)0x0) {
      BaseMgr__SetState(__this_01,0,false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BuildUI :: private void OnBuildClicked() { } | RVA 0x506B60 | VA 0x180506B60 | Ghidra 函数: BuildUI$$OnBuildClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI__OnBuildClicked(BuildUI_o *__this,MethodInfo *method)

{
  BuildItem_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_1834425b5 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834425b5 = '\x01';
  }
  pBVar1 = (__this->fields)._selectedItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pBVar1 = (__this->fields)._selectedItem;
    if (pBVar1 == (BuildItem_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if ((pBVar1->fields).IsLocked == false) {
      BuildUI__SelectItem(__this,pBVar1,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== BuildUI :: public void .ctor() { } | RVA 0x508930 | VA 0x180508930 | Ghidra 函数: BuildUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildUI___ctor(BuildUI_o *__this,MethodInfo *method)

{
  if (DAT_1834425b6 == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_1834425b6 = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
