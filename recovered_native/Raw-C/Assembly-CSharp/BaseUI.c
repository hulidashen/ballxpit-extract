/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseUI :: private void Awake() { } | RVA 0x4FABF0 | VA 0x1804FABF0 | Ghidra 函数: BaseUI$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__Awake(BaseUI_o *__this,MethodInfo *method)

{
  BaseSidebarBtn_o *pBVar1;
  CoolButton_o *pCVar2;
  CoolToggleButton_o *pCVar3;
  ResourceText_array *pRVar4;
  UnityEngine_CanvasGroup_o *pUVar5;
  BtnPrompt_o *pBVar6;
  code *pcVar7;
  UnityEngine_RectTransform_o *pUVar8;
  System_Action_o *pSVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  DelegateUtl_NoArgsEvent_o *pDVar11;
  UnityEngine_Rect_array *pUVar12;
  UnityEngine_GameObject_o *pUVar13;
  DelegateUtl_NoArgsEvent_o *pDVar14;
  DelegateUtl_NoArgsEvent_o *pDVar15;
  
  if (DAT_18344255d == '\0') {
    FUN_1802b54c0(&Method_BaseUI_OnBuildClicked__);
    FUN_1802b54c0(&Method_BaseUI_OnCancelBuildingClicked__);
    FUN_1802b54c0(&Method_BaseUI_OnExitModeClicked__);
    FUN_1802b54c0(&Method_BaseUI_OnExpandClicked__);
    FUN_1802b54c0(&Method_BaseUI_OnMultiDeleteClicked__);
    FUN_1802b54c0(&Method_BaseUI_OnMultiUpgradeClicked__);
    FUN_1802b54c0(&Method_BaseUI_OnMultiselectedToggled__);
    FUN_1802b54c0(&Method_BaseUI_OnOptionsClicked__);
    FUN_1802b54c0(&Method_BaseUI_OnPanHarvestClicked__);
    FUN_1802b54c0(&Method_BaseUI_OnPlaceBuildingClicked__);
    FUN_1802b54c0(&Method_BaseUI_OnPlayClicked__);
    FUN_1802b54c0(&Method_BaseUI_OnRearrangeClicked__);
    FUN_1802b54c0(&Method_BaseUI_OnRotateBuildingClicked__);
    FUN_1802b54c0(&Method_BaseUI_OnShowUpgradeablePressed__);
    FUN_1802b54c0(&Method_BaseUI_OnSpeedUpPressed__);
    FUN_1802b54c0(&Method_BaseUI_OnTouchActionRightClicked__);
    FUN_1802b54c0(&Method_BaseUI_OnTouchCheatsClicked__);
    FUN_1802b54c0(&Method_BaseUI_OnWorkersClicked__);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Rect___TypeInfo);
    DAT_18344255d = '\x01';
  }
  BaseUI_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(BaseUI_TypeInfo->static_fields,__this);
  pUVar13 = (__this->fields).WrapperResources;
  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
    pUVar8 = (UnityEngine_RectTransform_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (pUVar13,(MethodInfo_9017D0 *)
                                Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    (__this->fields).XfmResources = pUVar8;
    thunk_FUN_180331db0(&(__this->fields).XfmResources,pUVar8);
    pBVar1 = (__this->fields).BtnOptions;
    if ((pBVar1 != (BaseSidebarBtn_o *)0x0) &&
       (pCVar2 = (pBVar1->fields).Btn, pCVar2 != (CoolButton_o *)0x0)) {
      pDVar11 = (pCVar2->fields).OnClicked;
      pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar9,(Il2CppObject *)__this,(intptr_t)Method_BaseUI_OnOptionsClicked__,
                 (MethodInfo *)0x0);
      pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                System_Delegate__Combine
                          ((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9,
                           (MethodInfo *)0x0);
      pDVar15 = (DelegateUtl_NoArgsEvent_o *)0x0;
      pDVar11 = pDVar15;
      if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar2->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar14 = pDVar15;
        if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar14 = pDVar10;
        }
        if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar10);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        (pCVar2->fields).OnClicked = pDVar14;
        if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar11 = pDVar10;
        }
        if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pCVar2->fields).OnClicked,pDVar11);
      pBVar1 = (__this->fields).BtnPlay;
      if ((pBVar1 != (BaseSidebarBtn_o *)0x0) &&
         (pCVar2 = (pBVar1->fields).Btn, pCVar2 != (CoolButton_o *)0x0)) {
        pDVar11 = (pCVar2->fields).OnClicked;
        pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar9,(Il2CppObject *)__this,(intptr_t)Method_BaseUI_OnPlayClicked__,
                   (MethodInfo *)0x0);
        pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                  System_Delegate__Combine
                            ((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9,
                             (MethodInfo *)0x0);
        pDVar11 = pDVar15;
        if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar2->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar14 = pDVar15;
          if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar14 = pDVar10;
          }
          if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar10);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          (pCVar2->fields).OnClicked = pDVar14;
          if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar11 = pDVar10;
          }
          if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pCVar2->fields).OnClicked,pDVar11);
        pBVar1 = (__this->fields).BtnBuild;
        if ((pBVar1 != (BaseSidebarBtn_o *)0x0) &&
           (pCVar2 = (pBVar1->fields).Btn, pCVar2 != (CoolButton_o *)0x0)) {
          pDVar11 = (pCVar2->fields).OnClicked;
          pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar9,(Il2CppObject *)__this,(intptr_t)Method_BaseUI_OnBuildClicked__,
                     (MethodInfo *)0x0);
          pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                    System_Delegate__Combine
                              ((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9,
                               (MethodInfo *)0x0);
          pDVar11 = pDVar15;
          if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pCVar2->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
          }
          else {
            pDVar14 = pDVar15;
            if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar14 = pDVar10;
            }
            if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar10);
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
            (pCVar2->fields).OnClicked = pDVar14;
            if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar11 = pDVar10;
            }
            if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
          }
          thunk_FUN_180331db0(&(pCVar2->fields).OnClicked,pDVar11);
          pBVar1 = (__this->fields).BtnWorkers;
          if ((pBVar1 != (BaseSidebarBtn_o *)0x0) &&
             (pCVar2 = (pBVar1->fields).Btn, pCVar2 != (CoolButton_o *)0x0)) {
            pDVar11 = (pCVar2->fields).OnClicked;
            pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
            System_Action___ctor__ICF34
                      (pSVar9,(Il2CppObject *)__this,(intptr_t)Method_BaseUI_OnWorkersClicked__,
                       (MethodInfo *)0x0);
            pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                      System_Delegate__Combine
                                ((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9,
                                 (MethodInfo *)0x0);
            pDVar11 = pDVar15;
            if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              (pCVar2->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
            }
            else {
              pDVar14 = pDVar15;
              if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                pDVar14 = pDVar10;
              }
              if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar10);
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              (pCVar2->fields).OnClicked = pDVar14;
              if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                pDVar11 = pDVar10;
              }
              if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
            }
            thunk_FUN_180331db0(&(pCVar2->fields).OnClicked,pDVar11);
            pBVar1 = (__this->fields).BtnExpand;
            if ((pBVar1 != (BaseSidebarBtn_o *)0x0) &&
               (pCVar2 = (pBVar1->fields).Btn, pCVar2 != (CoolButton_o *)0x0)) {
              pDVar11 = (pCVar2->fields).OnClicked;
              pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
              System_Action___ctor__ICF34
                        (pSVar9,(Il2CppObject *)__this,(intptr_t)Method_BaseUI_OnExpandClicked__,
                         (MethodInfo *)0x0);
              pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                        System_Delegate__Combine
                                  ((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9,
                                   (MethodInfo *)0x0);
              pDVar11 = pDVar15;
              if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                (pCVar2->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
              }
              else {
                pDVar14 = pDVar15;
                if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar14 = pDVar10;
                }
                if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar10);
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
                (pCVar2->fields).OnClicked = pDVar14;
                if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar11 = pDVar10;
                }
                if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
              }
              thunk_FUN_180331db0(&(pCVar2->fields).OnClicked,pDVar11);
              pBVar1 = (__this->fields).BtnRearrange;
              if ((pBVar1 != (BaseSidebarBtn_o *)0x0) &&
                 (pCVar2 = (pBVar1->fields).Btn, pCVar2 != (CoolButton_o *)0x0)) {
                pDVar11 = (pCVar2->fields).OnClicked;
                pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                System_Action___ctor__ICF34
                          (pSVar9,(Il2CppObject *)__this,
                           (intptr_t)Method_BaseUI_OnRearrangeClicked__,(MethodInfo *)0x0);
                pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                          System_Delegate__Combine
                                    ((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9,
                                     (MethodInfo *)0x0);
                pDVar11 = pDVar15;
                if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  (pCVar2->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                }
                else {
                  pDVar14 = pDVar15;
                  if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                    pDVar14 = pDVar10;
                  }
                  if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    FUN_1802b4830(pDVar10);
                    pcVar7 = (code *)swi(3);
                    (*pcVar7)();
                    return;
                  }
                  (pCVar2->fields).OnClicked = pDVar14;
                  if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                    pDVar11 = pDVar10;
                  }
                  if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                    pcVar7 = (code *)swi(3);
                    (*pcVar7)();
                    return;
                  }
                }
                thunk_FUN_180331db0(&(pCVar2->fields).OnClicked,pDVar11);
                pCVar2 = (__this->fields).BtnExitMode;
                if (pCVar2 != (CoolButton_o *)0x0) {
                  pDVar11 = (pCVar2->fields).OnClicked;
                  pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                  System_Action___ctor__ICF34
                            (pSVar9,(Il2CppObject *)__this,
                             (intptr_t)Method_BaseUI_OnExitModeClicked__,(MethodInfo *)0x0);
                  pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                            System_Delegate__Combine
                                      ((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9,
                                       (MethodInfo *)0x0);
                  pDVar11 = pDVar15;
                  if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    (pCVar2->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                  }
                  else {
                    pDVar14 = pDVar15;
                    if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                      pDVar14 = pDVar10;
                    }
                    if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      FUN_1802b4830(pDVar10);
                      pcVar7 = (code *)swi(3);
                      (*pcVar7)();
                      return;
                    }
                    (pCVar2->fields).OnClicked = pDVar14;
                    if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                      pDVar11 = pDVar10;
                    }
                    if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                      pcVar7 = (code *)swi(3);
                      (*pcVar7)();
                      return;
                    }
                  }
                  thunk_FUN_180331db0(&(pCVar2->fields).OnClicked,pDVar11);
                  pCVar2 = (__this->fields).BtnSpeedUpHarvest;
                  if (pCVar2 != (CoolButton_o *)0x0) {
                    pDVar11 = (pCVar2->fields).OnPressed;
                    pSVar9 = (System_Action_o *)
                             thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                    System_Action___ctor__ICF34
                              (pSVar9,(Il2CppObject *)__this,
                               (intptr_t)Method_BaseUI_OnSpeedUpPressed__,(MethodInfo *)0x0);
                    pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                              System_Delegate__Combine
                                        ((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9,
                                         (MethodInfo *)0x0);
                    pDVar11 = pDVar15;
                    if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      (pCVar2->fields).OnPressed = (DelegateUtl_NoArgsEvent_o *)0x0;
                    }
                    else {
                      pDVar14 = pDVar15;
                      if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                        pDVar14 = pDVar10;
                      }
                      if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        FUN_1802b4830(pDVar10);
                        pcVar7 = (code *)swi(3);
                        (*pcVar7)();
                        return;
                      }
                      (pCVar2->fields).OnPressed = pDVar14;
                      if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                        pDVar11 = pDVar10;
                      }
                      if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                        pcVar7 = (code *)swi(3);
                        (*pcVar7)();
                        return;
                      }
                    }
                    thunk_FUN_180331db0(&(pCVar2->fields).OnPressed,pDVar11);
                    pCVar3 = (__this->fields).BtnPanHarvest;
                    if (pCVar3 != (CoolToggleButton_o *)0x0) {
                      pDVar11 = (pCVar3->fields).super.super.OnClicked;
                      pSVar9 = (System_Action_o *)
                               thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                      System_Action___ctor__ICF34
                                (pSVar9,(Il2CppObject *)__this,
                                 (intptr_t)Method_BaseUI_OnPanHarvestClicked__,(MethodInfo *)0x0);
                      pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                                System_Delegate__Combine
                                          ((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar9,
                                           (MethodInfo *)0x0);
                      pDVar11 = pDVar15;
                      if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        (pCVar3->fields).super.super.OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                      }
                      else {
                        pDVar14 = pDVar15;
                        if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                          pDVar14 = pDVar10;
                        }
                        if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          FUN_1802b4830(pDVar10);
                          pcVar7 = (code *)swi(3);
                          (*pcVar7)();
                          return;
                        }
                        (pCVar3->fields).super.super.OnClicked = pDVar14;
                        if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                          pDVar11 = pDVar10;
                        }
                        if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                          pcVar7 = (code *)swi(3);
                          (*pcVar7)();
                          return;
                        }
                      }
                      thunk_FUN_180331db0(&(pCVar3->fields).super.super.OnClicked,pDVar11);
                      pCVar2 = (__this->fields).BtnPlaceBuilding;
                      if (pCVar2 != (CoolButton_o *)0x0) {
                        pDVar11 = (pCVar2->fields).OnClicked;
                        pSVar9 = (System_Action_o *)
                                 thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                        System_Action___ctor__ICF34
                                  (pSVar9,(Il2CppObject *)__this,
                                   (intptr_t)Method_BaseUI_OnPlaceBuildingClicked__,
                                   (MethodInfo *)0x0);
                        pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                                  System_Delegate__Combine
                                            ((System_Delegate_o *)pDVar11,
                                             (System_Delegate_o *)pSVar9,(MethodInfo *)0x0);
                        pDVar11 = pDVar15;
                        if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          (pCVar2->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                        }
                        else {
                          pDVar14 = pDVar15;
                          if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                            pDVar14 = pDVar10;
                          }
                          if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                            FUN_1802b4830(pDVar10);
                            pcVar7 = (code *)swi(3);
                            (*pcVar7)();
                            return;
                          }
                          (pCVar2->fields).OnClicked = pDVar14;
                          if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                            pDVar11 = pDVar10;
                          }
                          if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                            FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                            pcVar7 = (code *)swi(3);
                            (*pcVar7)();
                            return;
                          }
                        }
                        thunk_FUN_180331db0(&(pCVar2->fields).OnClicked,pDVar11);
                        pCVar2 = (__this->fields).BtnRotateBuilding;
                        if (pCVar2 != (CoolButton_o *)0x0) {
                          pDVar11 = (pCVar2->fields).OnClicked;
                          pSVar9 = (System_Action_o *)
                                   thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                          System_Action___ctor__ICF34
                                    (pSVar9,(Il2CppObject *)__this,
                                     (intptr_t)Method_BaseUI_OnRotateBuildingClicked__,
                                     (MethodInfo *)0x0);
                          pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                                    System_Delegate__Combine
                                              ((System_Delegate_o *)pDVar11,
                                               (System_Delegate_o *)pSVar9,(MethodInfo *)0x0);
                          pDVar11 = pDVar15;
                          if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                            (pCVar2->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                          }
                          else {
                            pDVar14 = pDVar15;
                            if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                              pDVar14 = pDVar10;
                            }
                            if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                              FUN_1802b4830(pDVar10);
                              pcVar7 = (code *)swi(3);
                              (*pcVar7)();
                              return;
                            }
                            (pCVar2->fields).OnClicked = pDVar14;
                            if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                              pDVar11 = pDVar10;
                            }
                            if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                              FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                              pcVar7 = (code *)swi(3);
                              (*pcVar7)();
                              return;
                            }
                          }
                          thunk_FUN_180331db0(&(pCVar2->fields).OnClicked,pDVar11);
                          pCVar2 = (__this->fields).BtnCancelBuilding;
                          if (pCVar2 != (CoolButton_o *)0x0) {
                            pDVar11 = (pCVar2->fields).OnClicked;
                            pSVar9 = (System_Action_o *)
                                     thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                            System_Action___ctor__ICF34
                                      (pSVar9,(Il2CppObject *)__this,
                                       (intptr_t)Method_BaseUI_OnCancelBuildingClicked__,
                                       (MethodInfo *)0x0);
                            pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                                      System_Delegate__Combine
                                                ((System_Delegate_o *)pDVar11,
                                                 (System_Delegate_o *)pSVar9,(MethodInfo *)0x0);
                            pDVar11 = pDVar15;
                            if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                              (pCVar2->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                            }
                            else {
                              pDVar14 = pDVar15;
                              if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                                pDVar14 = pDVar10;
                              }
                              if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                FUN_1802b4830(pDVar10);
                                pcVar7 = (code *)swi(3);
                                (*pcVar7)();
                                return;
                              }
                              (pCVar2->fields).OnClicked = pDVar14;
                              if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                                pDVar11 = pDVar10;
                              }
                              if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                                pcVar7 = (code *)swi(3);
                                (*pcVar7)();
                                return;
                              }
                            }
                            thunk_FUN_180331db0(&(pCVar2->fields).OnClicked,pDVar11);
                            pCVar2 = (__this->fields).BtnMultiUpgrade;
                            if (pCVar2 != (CoolButton_o *)0x0) {
                              pDVar11 = (pCVar2->fields).OnClicked;
                              pSVar9 = (System_Action_o *)
                                       thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                              System_Action___ctor__ICF34
                                        (pSVar9,(Il2CppObject *)__this,
                                         (intptr_t)Method_BaseUI_OnMultiUpgradeClicked__,
                                         (MethodInfo *)0x0);
                              pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                                        System_Delegate__Combine
                                                  ((System_Delegate_o *)pDVar11,
                                                   (System_Delegate_o *)pSVar9,(MethodInfo *)0x0);
                              pDVar11 = pDVar15;
                              if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                (pCVar2->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                              }
                              else {
                                pDVar14 = pDVar15;
                                if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                                  pDVar14 = pDVar10;
                                }
                                if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                  FUN_1802b4830(pDVar10);
                                  pcVar7 = (code *)swi(3);
                                  (*pcVar7)();
                                  return;
                                }
                                (pCVar2->fields).OnClicked = pDVar14;
                                if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                                  pDVar11 = pDVar10;
                                }
                                if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                  FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                                  pcVar7 = (code *)swi(3);
                                  (*pcVar7)();
                                  return;
                                }
                              }
                              thunk_FUN_180331db0(&(pCVar2->fields).OnClicked,pDVar11);
                              pCVar2 = (__this->fields).BtnMultiDelete;
                              if (pCVar2 != (CoolButton_o *)0x0) {
                                pDVar11 = (pCVar2->fields).OnClicked;
                                pSVar9 = (System_Action_o *)
                                         thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                                System_Action___ctor__ICF34
                                          (pSVar9,(Il2CppObject *)__this,
                                           (intptr_t)Method_BaseUI_OnMultiDeleteClicked__,
                                           (MethodInfo *)0x0);
                                pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                                          System_Delegate__Combine
                                                    ((System_Delegate_o *)pDVar11,
                                                     (System_Delegate_o *)pSVar9,(MethodInfo *)0x0);
                                pDVar11 = pDVar15;
                                if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                  (pCVar2->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                                }
                                else {
                                  pDVar14 = pDVar15;
                                  if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                                    pDVar14 = pDVar10;
                                  }
                                  if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                    FUN_1802b4830(pDVar10);
                                    pcVar7 = (code *)swi(3);
                                    (*pcVar7)();
                                    return;
                                  }
                                  (pCVar2->fields).OnClicked = pDVar14;
                                  if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                                    pDVar11 = pDVar10;
                                  }
                                  if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                    FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                                    pcVar7 = (code *)swi(3);
                                    (*pcVar7)();
                                    return;
                                  }
                                }
                                thunk_FUN_180331db0(&(pCVar2->fields).OnClicked,pDVar11);
                                pCVar3 = (__this->fields).BtnToggleMultiselect;
                                if (pCVar3 != (CoolToggleButton_o *)0x0) {
                                  pDVar11 = (pCVar3->fields).super.super.OnClicked;
                                  pSVar9 = (System_Action_o *)
                                           thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                                  System_Action___ctor__ICF34
                                            (pSVar9,(Il2CppObject *)__this,
                                             (intptr_t)Method_BaseUI_OnMultiselectedToggled__,
                                             (MethodInfo *)0x0);
                                  pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                                            System_Delegate__Combine
                                                      ((System_Delegate_o *)pDVar11,
                                                       (System_Delegate_o *)pSVar9,(MethodInfo *)0x0
                                                      );
                                  pDVar11 = pDVar15;
                                  if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                    (pCVar3->fields).super.super.OnClicked =
                                         (DelegateUtl_NoArgsEvent_o *)0x0;
                                  }
                                  else {
                                    pDVar14 = pDVar15;
                                    if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                                      pDVar14 = pDVar10;
                                    }
                                    if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                      FUN_1802b4830(pDVar10);
                                      pcVar7 = (code *)swi(3);
                                      (*pcVar7)();
                                      return;
                                    }
                                    (pCVar3->fields).super.super.OnClicked = pDVar14;
                                    if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                                      pDVar11 = pDVar10;
                                    }
                                    if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                      FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                                      pcVar7 = (code *)swi(3);
                                      (*pcVar7)();
                                      return;
                                    }
                                  }
                                  thunk_FUN_180331db0(&(pCVar3->fields).super.super.OnClicked,
                                                      pDVar11);
                                  pCVar2 = (__this->fields).BtnTouchActionRight;
                                  if (pCVar2 != (CoolButton_o *)0x0) {
                                    pDVar11 = (pCVar2->fields).OnClicked;
                                    pSVar9 = (System_Action_o *)
                                             thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                                    System_Action___ctor__ICF34
                                              (pSVar9,(Il2CppObject *)__this,
                                               (intptr_t)Method_BaseUI_OnTouchActionRightClicked__,
                                               (MethodInfo *)0x0);
                                    pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                                              System_Delegate__Combine
                                                        ((System_Delegate_o *)pDVar11,
                                                         (System_Delegate_o *)pSVar9,
                                                         (MethodInfo *)0x0);
                                    pDVar11 = pDVar15;
                                    if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                      (pCVar2->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                                    }
                                    else {
                                      pDVar14 = pDVar15;
                                      if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                                        pDVar14 = pDVar10;
                                      }
                                      if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                        FUN_1802b4830(pDVar10);
                                        pcVar7 = (code *)swi(3);
                                        (*pcVar7)();
                                        return;
                                      }
                                      (pCVar2->fields).OnClicked = pDVar14;
                                      if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                                        pDVar11 = pDVar10;
                                      }
                                      if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                        FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                                        pcVar7 = (code *)swi(3);
                                        (*pcVar7)();
                                        return;
                                      }
                                    }
                                    thunk_FUN_180331db0(&(pCVar2->fields).OnClicked,pDVar11);
                                    pCVar2 = (__this->fields).BtnTouchCheats;
                                    if (pCVar2 != (CoolButton_o *)0x0) {
                                      pDVar11 = (pCVar2->fields).OnClicked;
                                      pSVar9 = (System_Action_o *)
                                               thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo)
                                      ;
                                      System_Action___ctor__ICF34
                                                (pSVar9,(Il2CppObject *)__this,
                                                 (intptr_t)Method_BaseUI_OnTouchCheatsClicked__,
                                                 (MethodInfo *)0x0);
                                      pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                                                System_Delegate__Combine
                                                          ((System_Delegate_o *)pDVar11,
                                                           (System_Delegate_o *)pSVar9,
                                                           (MethodInfo *)0x0);
                                      pDVar11 = pDVar15;
                                      if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                        (pCVar2->fields).OnClicked =
                                             (DelegateUtl_NoArgsEvent_o *)0x0;
                                      }
                                      else {
                                        pDVar14 = pDVar15;
                                        if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                                          pDVar14 = pDVar10;
                                        }
                                        if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                          FUN_1802b4830(pDVar10);
                                          pcVar7 = (code *)swi(3);
                                          (*pcVar7)();
                                          return;
                                        }
                                        (pCVar2->fields).OnClicked = pDVar14;
                                        if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                                          pDVar11 = pDVar10;
                                        }
                                        if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                          FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
                                          pcVar7 = (code *)swi(3);
                                          (*pcVar7)();
                                          return;
                                        }
                                      }
                                      thunk_FUN_180331db0(&(pCVar2->fields).OnClicked,pDVar11);
                                      pCVar2 = (__this->fields).BtnShowUpgradeable;
                                      if (pCVar2 != (CoolButton_o *)0x0) {
                                        pDVar11 = (pCVar2->fields).OnPressed;
                                        pSVar9 = (System_Action_o *)
                                                 thunk_FUN_1802f0450(
                                                  DelegateUtl_NoArgsEvent_TypeInfo);
                                        System_Action___ctor__ICF34
                                                  (pSVar9,(Il2CppObject *)__this,
                                                   (intptr_t)
                                                   Method_BaseUI_OnShowUpgradeablePressed__,
                                                   (MethodInfo *)0x0);
                                        pDVar11 = (DelegateUtl_NoArgsEvent_o *)
                                                  System_Delegate__Combine
                                                            ((System_Delegate_o *)pDVar11,
                                                             (System_Delegate_o *)pSVar9,
                                                             (MethodInfo *)0x0);
                                        if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                          (pCVar2->fields).OnPressed =
                                               (DelegateUtl_NoArgsEvent_o *)0x0;
                                        }
                                        else {
                                          pDVar10 = pDVar15;
                                          if (pDVar11->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                                            pDVar10 = pDVar11;
                                          }
                                          if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                            FUN_1802b4830(pDVar11);
                                            pcVar7 = (code *)swi(3);
                                            (*pcVar7)();
                                            return;
                                          }
                                          (pCVar2->fields).OnPressed = pDVar10;
                                          if (pDVar11->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                                            pDVar15 = pDVar11;
                                          }
                                          if (pDVar15 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                            FUN_1802b4830(pDVar11);
                                            pcVar7 = (code *)swi(3);
                                            (*pcVar7)();
                                            return;
                                          }
                                        }
                                        thunk_FUN_180331db0(&(pCVar2->fields).OnPressed,pDVar15);
                                        pRVar4 = (__this->fields).TxtResources;
                                        if (pRVar4 != (ResourceText_array *)0x0) {
                                          pUVar12 = (UnityEngine_Rect_array *)
                                                    FUN_1802b4870(UnityEngine_Rect___TypeInfo,
                                                                  *(undefined4 *)&pRVar4->max_length
                                                                 );
                                          (__this->fields).ResourceTextRect = pUVar12;
                                          thunk_FUN_180331db0(&(__this->fields).ResourceTextRect);
                                          pCVar2 = (__this->fields).BtnShowUpgradeable;
                                          if (pCVar2 != (CoolButton_o *)0x0) {
                                            pUVar13 = UnityEngine_Component__get_gameObject
                                                                ((UnityEngine_Component_o *)pCVar2,
                                                                 (MethodInfo *)0x0);
                                            if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                              UnityEngine_GameObject__SetActive
                                                        (pUVar13,false,(MethodInfo *)0x0);
                                              pUVar5 = (__this->fields).GrpMainPrompt;
                                              if (pUVar5 != (UnityEngine_CanvasGroup_o *)0x0) {
                                                pUVar13 = UnityEngine_Component__get_gameObject
                                                                    ((UnityEngine_Component_o *)
                                                                     pUVar5,(MethodInfo *)0x0);
                                                if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                                  UnityEngine_GameObject__SetActive
                                                            (pUVar13,false,(MethodInfo *)0x0);
                                                  pBVar6 = (__this->fields).PromptViewUpgrades;
                                                  if (pBVar6 != (BtnPrompt_o *)0x0) {
                                                    pUVar13 = UnityEngine_Component__get_gameObject
                                                                        ((UnityEngine_Component_o *)
                                                                         pBVar6,(MethodInfo *)0x0);
                                                    if (pUVar13 != (UnityEngine_GameObject_o *)0x0)
                                                    {
                                                      UnityEngine_GameObject__SetActive
                                                                (pUVar13,false,(MethodInfo *)0x0);
                                                      pBVar6 = (__this->fields).PromptPickUp;
                                                      if (pBVar6 != (BtnPrompt_o *)0x0) {
                                                        pUVar13 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pBVar6,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar13,false,(MethodInfo *)0x0);
                                                    pBVar6 = (__this->fields).PromptRotate;
                                                    if (pBVar6 != (BtnPrompt_o *)0x0) {
                                                      pUVar13 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pBVar6,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar13,false,(MethodInfo *)0x0);
                                                    pBVar6 = (__this->fields).PromptSpeedUpHarvest;
                                                    if (pBVar6 != (BtnPrompt_o *)0x0) {
                                                      pUVar13 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pBVar6,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar13,false,(MethodInfo *)0x0);
                                                    pBVar6 = (__this->fields).PromptViewWorkers;
                                                    if (pBVar6 != (BtnPrompt_o *)0x0) {
                                                      pUVar13 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pBVar6,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar13,false,(MethodInfo *)0x0);
                                                    pBVar6 = (__this->fields).PromptCancelHarvest;
                                                    if (pBVar6 != (BtnPrompt_o *)0x0) {
                                                      pUVar13 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pBVar6,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar13,false,(MethodInfo *)0x0);
                                                    pBVar6 = (__this->fields).PromptUpgradeMultiple;
                                                    if (pBVar6 != (BtnPrompt_o *)0x0) {
                                                      pUVar13 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pBVar6,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar13,false,(MethodInfo *)0x0);
                                                    pBVar6 = (__this->fields).BtnPromptPanController
                                                    ;
                                                    if (pBVar6 != (BtnPrompt_o *)0x0) {
                                                      pUVar13 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pBVar6,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar13,false,(MethodInfo *)0x0);
                                                    pBVar6 = (__this->fields).PromptLaunchHarvest;
                                                    if (pBVar6 != (BtnPrompt_o *)0x0) {
                                                      pUVar13 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pBVar6,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar13,false,(MethodInfo *)0x0);
                                                    pBVar6 = (__this->fields).
                                                             PromptDismantleMultiple;
                                                    if (pBVar6 != (BtnPrompt_o *)0x0) {
                                                      pUVar13 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pBVar6,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar13,false,(MethodInfo *)0x0);
                                                    pUVar5 = (__this->fields).GrpHarvestClock;
                                                    if (pUVar5 != (UnityEngine_CanvasGroup_o *)0x0)
                                                    {
                                                      pUVar13 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pUVar5,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar13,false,(MethodInfo *)0x0);
                                                    pUVar13 = (__this->fields).WrapperExitMode;
                                                    if (pUVar13 != (UnityEngine_GameObject_o *)0x0)
                                                    {
                                                      pUVar13 = (UnityEngine_GameObject_o *)
                                                                System_IntPtr__op_Explicit__ICF9
                                                                          ((intptr_t)pUVar13,
                                                                           (MethodInfo *)0x0);
                                                      if (pUVar13 != (UnityEngine_GameObject_o *)0x0
                                                         ) {
                                                        UnityEngine_GameObject__SetActive
                                                                  (pUVar13,false,(MethodInfo *)0x0);
                                                        pCVar2 = (__this->fields).BtnSpeedUpHarvest;
                                                        if (pCVar2 != (CoolButton_o *)0x0) {
                                                          pUVar13 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pCVar2,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar13,false,(MethodInfo *)0x0);
                                                    pCVar3 = (__this->fields).BtnPanHarvest;
                                                    if (pCVar3 != (CoolToggleButton_o *)0x0) {
                                                      pUVar13 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pCVar3,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar13,false,(MethodInfo *)0x0);
                                                    pUVar13 = (__this->fields).WrapperRightBtns;
                                                    if (pUVar13 != (UnityEngine_GameObject_o *)0x0)
                                                    {
                                                      UnityEngine_GameObject__SetActive
                                                                (pUVar13,false,(MethodInfo *)0x0);
                                                      pCVar2 = (__this->fields).BtnTouchActionRight;
                                                      if (pCVar2 != (CoolButton_o *)0x0) {
                                                        pUVar13 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pCVar2,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar13,false,(MethodInfo *)0x0);
                                                    pCVar2 = (__this->fields).BtnMultiDelete;
                                                    if (pCVar2 != (CoolButton_o *)0x0) {
                                                      pUVar13 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pCVar2,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar13,false,(MethodInfo *)0x0);
                                                    pCVar2 = (__this->fields).BtnMultiUpgrade;
                                                    if (pCVar2 != (CoolButton_o *)0x0) {
                                                      pUVar13 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pCVar2,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar13,false,(MethodInfo *)0x0);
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
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== BaseUI :: private void Start() { } | RVA 0x4FFD90 | VA 0x1804FFD90 | Ghidra 函数: BaseUI$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__Start(BaseUI_o *__this,MethodInfo *method)

{
  SaveMgr_o *pSVar1;
  MetaSaveData_o *pMVar2;
  InputMgr_o *pIVar3;
  BaseMgr_o *pBVar4;
  BaseTutMgr_o *pBVar5;
  DelegateUtl_ResourceEvent_o *a;
  BtnPrompt_o *pBVar6;
  code *pcVar7;
  System_Action_o *pSVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  System_Delegate_o *b;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_RectTransform_o *pUVar12;
  DelegateUtl_NoArgsEvent_o *pDVar13;
  DelegateUtl_NoArgsEvent_o *pDVar14;
  
  if (DAT_18344255e == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BaseTutMgr_TypeInfo);
    FUN_1802b54c0(&Method_BaseUI_OnBaseStateChanged__);
    FUN_1802b54c0(&Method_BaseUI_OnInputTypeChanged__);
    FUN_1802b54c0(&Method_BaseUI_OnResourcesChanged__);
    FUN_1802b54c0(&Method_BaseUI_RefreshNotifIcons__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_ResourceEvent_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2347);
    DAT_18344255e = '\x01';
  }
  pSVar1 = SaveMgr_TypeInfo->static_fields->I;
  if ((pSVar1 != (SaveMgr_o *)0x0) &&
     (pMVar2 = (pSVar1->fields).MetaSave, pMVar2 != (MetaSaveData_o *)0x0)) {
    I2_Loc_LocUtl__SetParameterValue
              ((__this->fields).ParamsDay,StringLiteral_2347,(pMVar2->fields).CurDay,
               (MethodInfo *)0x0);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar3 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar3 != (InputMgr_o *)0x0) {
      pDVar10 = (pIVar3->fields).OnInputTypeChanged;
      pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar8,(Il2CppObject *)__this,(intptr_t)Method_BaseUI_OnInputTypeChanged__,
                 (MethodInfo *)0x0);
      pDVar9 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8,(MethodInfo *)0x0
                         );
      pDVar14 = (DelegateUtl_NoArgsEvent_o *)0x0;
      pDVar10 = pDVar14;
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pIVar3->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar13 = pDVar14;
        if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar13 = pDVar9;
        }
        if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar9);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        (pIVar3->fields).OnInputTypeChanged = pDVar13;
        if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar10 = pDVar9;
        }
        if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pIVar3->fields).OnInputTypeChanged,pDVar10);
      pIVar3 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar3 != (InputMgr_o *)0x0) {
        BaseUI__SetSidebarSelected
                  (__this,(pIVar3->fields).LastControlType != 1,true,(CoolButton_o *)0x0,
                   (MethodInfo *)0x0);
        pBVar4 = BaseMgr_TypeInfo->static_fields->I;
        if (pBVar4 != (BaseMgr_o *)0x0) {
          pDVar10 = (pBVar4->fields).OnStateChanged;
          pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar8,(Il2CppObject *)__this,(intptr_t)Method_BaseUI_OnBaseStateChanged__,
                     (MethodInfo *)0x0);
          pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                    System_Delegate__Combine
                              ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8,
                               (MethodInfo *)0x0);
          if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pBVar4->fields).OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
          }
          else {
            pDVar9 = pDVar14;
            if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar9 = pDVar10;
            }
            if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar10);
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
            (pBVar4->fields).OnStateChanged = pDVar9;
            pDVar9 = pDVar14;
            if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar9 = pDVar10;
            }
            if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
          }
          thunk_FUN_180331db0(&(pBVar4->fields).OnStateChanged);
          BaseUI__OnBaseStateChanged(__this,(MethodInfo *)0x0);
          BaseUI__RefreshWorkerBtn(__this,(MethodInfo *)0x0);
          BaseUI__RefreshNotifIcons(__this,(MethodInfo *)0x0);
          BaseUI__RefreshBuildingUpgrades(__this,(MethodInfo *)0x0);
          BaseUI__RefreshMasseuseCost(__this,(MethodInfo *)0x0);
          BaseUI__RefreshDLCResourceRect(__this,(MethodInfo *)0x0);
          pBVar5 = BaseTutMgr_TypeInfo->static_fields->I;
          if (pBVar5 != (BaseTutMgr_o *)0x0) {
            pDVar10 = (pBVar5->fields).OnTutSeen;
            pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
            System_Action___ctor__ICF34
                      (pSVar8,(Il2CppObject *)__this,(intptr_t)Method_BaseUI_RefreshNotifIcons__,
                       (MethodInfo *)0x0);
            pDVar9 = (DelegateUtl_NoArgsEvent_o *)
                     System_Delegate__Combine
                               ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8,
                                (MethodInfo *)0x0);
            pDVar10 = pDVar14;
            if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              (pBVar5->fields).OnTutSeen = (DelegateUtl_NoArgsEvent_o *)0x0;
            }
            else {
              pDVar13 = pDVar14;
              if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                pDVar13 = pDVar9;
              }
              if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar9);
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              (pBVar5->fields).OnTutSeen = pDVar13;
              if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                pDVar10 = pDVar9;
              }
              if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
            }
            thunk_FUN_180331db0(&(pBVar5->fields).OnTutSeen,pDVar10);
            pSVar1 = SaveMgr_TypeInfo->static_fields->I;
            if (pSVar1 != (SaveMgr_o *)0x0) {
              a = (pSVar1->fields).OnResourcesChanged;
              b = (System_Delegate_o *)thunk_FUN_1802f0450(DelegateUtl_ResourceEvent_TypeInfo);
              System_Action<int>___ctor__ICF43();
              pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                        System_Delegate__Combine((System_Delegate_o *)a,b,(MethodInfo *)0x0);
              if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                (pSVar1->fields).OnResourcesChanged = (DelegateUtl_ResourceEvent_o *)0x0;
              }
              else {
                pDVar9 = pDVar14;
                if (pDVar10->klass ==
                    (DelegateUtl_NoArgsEvent_c *)DelegateUtl_ResourceEvent_TypeInfo) {
                  pDVar9 = pDVar10;
                }
                if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar10);
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
                (pSVar1->fields).OnResourcesChanged = (DelegateUtl_ResourceEvent_o *)pDVar9;
                if (pDVar10->klass ==
                    (DelegateUtl_NoArgsEvent_c *)DelegateUtl_ResourceEvent_TypeInfo) {
                  pDVar14 = pDVar10;
                }
                if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar10);
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
              }
              thunk_FUN_180331db0(&(pSVar1->fields).OnResourcesChanged);
              if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              if (PlayerPrefsMgr_TypeInfo->static_fields->sHideUI != 0) {
                if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                PlayerPrefsMgr__SetHideUI
                          (PlayerPrefsMgr_TypeInfo->static_fields->sHideUI,(MethodInfo *)0x0);
              }
              if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen == false) {
                return;
              }
              pBVar6 = (__this->fields).PromptUpgradeMultiple;
              if ((((pBVar6 != (BtnPrompt_o *)0x0) &&
                   (pUVar11 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pBVar6,(MethodInfo *)0x0),
                   pUVar11 != (UnityEngine_Transform_o *)0x0)) &&
                  (pUVar11 = UnityEngine_Transform__GetParent__ICF3(pUVar11,(MethodInfo *)0x0),
                  pUVar11 != (UnityEngine_Transform_o *)0x0)) &&
                 (pUVar12 = (UnityEngine_RectTransform_o *)
                            UnityEngine_Component__GetComponent<object>
                                      ((UnityEngine_Component_o *)pUVar11,
                                       (MethodInfo_8B6A30 *)
                                       Method_UnityEngine_Component_GetComponent<RectTransform>__),
                 pUVar12 != (UnityEngine_RectTransform_o *)0x0)) {
                UnityEngine_RectTransform__set_sizeDelta
                          (pUVar12,(UnityEngine_Vector2_o)0x4270000043fa0000,(MethodInfo *)0x0);
                pBVar6 = (__this->fields).PromptViewUpgrades;
                if ((pBVar6 != (BtnPrompt_o *)0x0) &&
                   (pUVar12 = (UnityEngine_RectTransform_o *)
                              UnityEngine_Component__GetComponent<object>
                                        ((UnityEngine_Component_o *)pBVar6,
                                         (MethodInfo_8B6A30 *)
                                         Method_UnityEngine_Component_GetComponent<RectTransform>__)
                   , pUVar12 != (UnityEngine_RectTransform_o *)0x0)) {
                  UnityEngine_RectTransform__set_sizeDelta
                            (pUVar12,(UnityEngine_Vector2_o)0x43200000,(MethodInfo *)0x0);
                  pBVar6 = (__this->fields).PromptPickUp;
                  if ((pBVar6 != (BtnPrompt_o *)0x0) &&
                     (pUVar12 = (UnityEngine_RectTransform_o *)
                                UnityEngine_Component__GetComponent<object>
                                          ((UnityEngine_Component_o *)pBVar6,
                                           (MethodInfo_8B6A30 *)
                                           Method_UnityEngine_Component_GetComponent<RectTransform>__
                                          ), pUVar12 != (UnityEngine_RectTransform_o *)0x0)) {
                    UnityEngine_RectTransform__set_sizeDelta
                              (pUVar12,(UnityEngine_Vector2_o)0x42a00000,(MethodInfo *)0x0);
                    pBVar6 = (__this->fields).PromptRotate;
                    if ((pBVar6 != (BtnPrompt_o *)0x0) &&
                       (pUVar12 = (UnityEngine_RectTransform_o *)
                                  UnityEngine_Component__GetComponent<object>
                                            ((UnityEngine_Component_o *)pBVar6,
                                             (MethodInfo_8B6A30 *)
                                             Method_UnityEngine_Component_GetComponent<RectTransform>__
                                            ), pUVar12 != (UnityEngine_RectTransform_o *)0x0)) {
                      UnityEngine_RectTransform__set_sizeDelta
                                (pUVar12,(UnityEngine_Vector2_o)0x42a00000,(MethodInfo *)0x0);
                      pBVar6 = (__this->fields).PromptLaunchHarvest;
                      if ((pBVar6 != (BtnPrompt_o *)0x0) &&
                         (pUVar12 = (UnityEngine_RectTransform_o *)
                                    UnityEngine_Component__GetComponent<object>
                                              ((UnityEngine_Component_o *)pBVar6,
                                               (MethodInfo_8B6A30 *)
                                               Method_UnityEngine_Component_GetComponent<RectTransform>__
                                              ), pUVar12 != (UnityEngine_RectTransform_o *)0x0)) {
                        UnityEngine_RectTransform__set_sizeDelta
                                  (pUVar12,(UnityEngine_Vector2_o)0x42a00000,(MethodInfo *)0x0);
                        pBVar6 = (__this->fields).PromptViewWorkers;
                        if ((pBVar6 != (BtnPrompt_o *)0x0) &&
                           (pUVar12 = (UnityEngine_RectTransform_o *)
                                      UnityEngine_Component__GetComponent<object>
                                                ((UnityEngine_Component_o *)pBVar6,
                                                 (MethodInfo_8B6A30 *)
                                                 Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                ), pUVar12 != (UnityEngine_RectTransform_o *)0x0)) {
                          UnityEngine_RectTransform__set_sizeDelta
                                    (pUVar12,(UnityEngine_Vector2_o)0x42a00000,(MethodInfo *)0x0);
                          pBVar6 = (__this->fields).PromptSpeedUpHarvest;
                          if ((pBVar6 != (BtnPrompt_o *)0x0) &&
                             (pUVar12 = (UnityEngine_RectTransform_o *)
                                        UnityEngine_Component__GetComponent<object>
                                                  ((UnityEngine_Component_o *)pBVar6,
                                                   (MethodInfo_8B6A30 *)
                                                                                                      
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  ), pUVar12 != (UnityEngine_RectTransform_o *)0x0))
                          {
                            UnityEngine_RectTransform__set_sizeDelta
                                      (pUVar12,(UnityEngine_Vector2_o)0x42a00000,(MethodInfo *)0x0);
                            pBVar6 = (__this->fields).PromptCancelHarvest;
                            if ((pBVar6 != (BtnPrompt_o *)0x0) &&
                               (pUVar12 = (UnityEngine_RectTransform_o *)
                                          UnityEngine_Component__GetComponent<object>
                                                    ((UnityEngine_Component_o *)pBVar6,
                                                     (MethodInfo_8B6A30 *)
                                                                                                          
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  ), pUVar12 != (UnityEngine_RectTransform_o *)0x0))
                            {
                              UnityEngine_RectTransform__set_sizeDelta
                                        (pUVar12,(UnityEngine_Vector2_o)0x42a00000,(MethodInfo *)0x0
                                        );
                              pBVar6 = (__this->fields).PromptDismantleMultiple;
                              if ((pBVar6 != (BtnPrompt_o *)0x0) &&
                                 (pUVar12 = (UnityEngine_RectTransform_o *)
                                            UnityEngine_Component__GetComponent<object>
                                                      ((UnityEngine_Component_o *)pBVar6,
                                                       (MethodInfo_8B6A30 *)
                                                                                                              
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  ), pUVar12 != (UnityEngine_RectTransform_o *)0x0))
                              {
                                UnityEngine_RectTransform__set_sizeDelta
                                          (pUVar12,(UnityEngine_Vector2_o)0x42a00000,
                                           (MethodInfo *)0x0);
                                pBVar6 = (__this->fields).PromptUpgradeMultiple;
                                if ((pBVar6 != (BtnPrompt_o *)0x0) &&
                                   (pUVar12 = (UnityEngine_RectTransform_o *)
                                              UnityEngine_Component__GetComponent<object>
                                                        ((UnityEngine_Component_o *)pBVar6,
                                                         (MethodInfo_8B6A30 *)
                                                                                                                  
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  ), pUVar12 != (UnityEngine_RectTransform_o *)0x0))
                                {
                                  UnityEngine_RectTransform__set_sizeDelta
                                            (pUVar12,(UnityEngine_Vector2_o)0x42a00000,
                                             (MethodInfo *)0x0);
                                  pBVar6 = (__this->fields).BtnPromptPanController;
                                  if ((pBVar6 != (BtnPrompt_o *)0x0) &&
                                     (pUVar12 = (UnityEngine_RectTransform_o *)
                                                UnityEngine_Component__GetComponent<object>
                                                          ((UnityEngine_Component_o *)pBVar6,
                                                           (MethodInfo_8B6A30 *)
                                                                                                                      
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  ), pUVar12 != (UnityEngine_RectTransform_o *)0x0))
                                  {
                                    UnityEngine_RectTransform__set_sizeDelta
                                              (pUVar12,(UnityEngine_Vector2_o)0x42a00000,
                                               (MethodInfo *)0x0);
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
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== BaseUI :: private void OnDestroy() { } | RVA 0x4FD330 | VA 0x1804FD330 | Ghidra 函数: BaseUI$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnDestroy(BaseUI_o *__this,MethodInfo *method)

{
  SaveMgr_o *pSVar1;
  DelegateUtl_ResourceEvent_o *source;
  InputMgr_o *pIVar2;
  code *pcVar3;
  bool bVar4;
  System_Delegate_o *value;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  
  if (DAT_18344255f == '\0') {
    FUN_1802b54c0(&Method_BaseUI_OnInputTypeChanged__);
    FUN_1802b54c0(&Method_BaseUI_OnResourcesChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_ResourceEvent_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_18344255f = '\x01';
  }
  pSVar1 = SaveMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pSVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
  if (bVar4) {
    pSVar1 = SaveMgr_TypeInfo->static_fields->I;
    if (pSVar1 == (SaveMgr_o *)0x0) goto LAB_1804fd5af;
    source = (pSVar1->fields).OnResourcesChanged;
    value = (System_Delegate_o *)thunk_FUN_1802f0450(DelegateUtl_ResourceEvent_TypeInfo);
    System_Action<int>___ctor__ICF43();
    pDVar5 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove((System_Delegate_o *)source,value,(MethodInfo *)0x0);
    if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pSVar1->fields).OnResourcesChanged = (DelegateUtl_ResourceEvent_o *)0x0;
    }
    else {
      pDVar6 = pDVar7;
      if (pDVar5->klass == (DelegateUtl_NoArgsEvent_c *)DelegateUtl_ResourceEvent_TypeInfo) {
        pDVar6 = pDVar5;
      }
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (pSVar1->fields).OnResourcesChanged = (DelegateUtl_ResourceEvent_o *)pDVar6;
      pDVar6 = pDVar7;
      if (pDVar5->klass == (DelegateUtl_NoArgsEvent_c *)DelegateUtl_ResourceEvent_TypeInfo) {
        pDVar6 = pDVar5;
      }
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5,DelegateUtl_ResourceEvent_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pSVar1->fields).OnResourcesChanged);
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar2 = InputMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pIVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar2 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar2 == (InputMgr_o *)0x0) {
LAB_1804fd5af:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    pDVar5 = (pIVar2->fields).OnInputTypeChanged;
    __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_BaseUI_OnInputTypeChanged__,
               (MethodInfo *)0x0);
    pDVar5 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,(MethodInfo *)0x0
                       );
    if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pIVar2->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar6 = pDVar7;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar6 = pDVar5;
      }
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (pIVar2->fields).OnInputTypeChanged = pDVar6;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar5;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pIVar2->fields).OnInputTypeChanged,pDVar7);
  }
  return;
}

/* ==================== BaseUI :: public void RefreshNotifIcons() { } | RVA 0x4FF2A0 | VA 0x1804FF2A0 | Ghidra 函数: BaseUI$$RefreshNotifIcons ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__RefreshNotifIcons(BaseUI_o *__this,MethodInfo *method)

{
  BlueprintInst_array *pBVar1;
  InfoDB_o *pIVar2;
  BuildingInfo_array *pBVar3;
  BuildingInfo_o *__this_00;
  longlong lVar4;
  UnityEngine_GameObject_o *pUVar5;
  BuildingMgr_o *__this_01;
  code *pcVar6;
  bool bVar7;
  MetaSaveData_o *pMVar8;
  uint uVar9;
  bool bVar10;
  longlong lVar11;
  
  if (DAT_183442560 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442560 = '\x01';
  }
  bVar10 = false;
  uVar9 = 0;
  pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar8 != (MetaSaveData_o *)0x0) {
    lVar11 = 0x20;
    while (pBVar1 = (pMVar8->fields).Blueprints, pBVar1 != (BlueprintInst_array *)0x0) {
      if (*(int *)&pBVar1->max_length <= (int)uVar9) {
LAB_1804ff424:
        pUVar5 = (__this->fields).WrapperBuildNotif;
        if (pUVar5 == (UnityEngine_GameObject_o *)0x0) break;
        UnityEngine_GameObject__SetActive(pUVar5,bVar10,(MethodInfo *)0x0);
        pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar8 == (MetaSaveData_o *)0x0) break;
        bVar10 = false;
        if ((pMVar8->fields).DidHarvestToday == false) {
          __this_01 = BuildingMgr_TypeInfo->static_fields->I;
          if (__this_01 == (BuildingMgr_o *)0x0) break;
          bVar7 = BuildingMgr__IsBuildingAvailableToHarvest(__this_01,(MethodInfo *)0x0);
          bVar10 = false;
          if (bVar7) {
            bVar10 = true;
          }
        }
        pUVar5 = (__this->fields).WrapperHarvestNotif;
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar5,bVar10,(MethodInfo *)0x0);
          return;
        }
        break;
      }
      pIVar2 = InfoDB_TypeInfo->static_fields->I;
      if ((pIVar2 == (InfoDB_o *)0x0) ||
         (pBVar3 = (pIVar2->fields).Buildings, pBVar3 == (BuildingInfo_array *)0x0)) break;
      if (*(int *)&pBVar3->max_length <= (int)uVar9) goto LAB_1804ff424;
      pBVar3 = (InfoDB_TypeInfo->static_fields->I->fields).Buildings;
      if (*(uint *)&pBVar3->max_length <= uVar9) {
LAB_1804ff4b5:
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      __this_00 = *(BuildingInfo_o **)((longlong)pBVar3->m_Items + lVar11 + -0x20);
      if (__this_00 == (BuildingInfo_o *)0x0) break;
      bVar7 = BuildingInfo__IncludeInGame(__this_00,(MethodInfo *)0x0);
      if (bVar7) {
        pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
        if ((pMVar8 == (MetaSaveData_o *)0x0) ||
           (pBVar1 = (pMVar8->fields).Blueprints, pBVar1 == (BlueprintInst_array *)0x0)) break;
        if (*(uint *)&pBVar1->max_length <= uVar9) goto LAB_1804ff4b5;
        lVar4 = *(longlong *)((longlong)pBVar1->m_Items + lVar11 + -0x20);
        if (lVar4 == 0) break;
        if ((*(char *)(lVar4 + 0x14) != '\0') &&
           (*(char *)(*(longlong *)
                       ((longlong)
                        ((MetaSaveData_TypeInfo->static_fields->I->fields).Blueprints)->m_Items +
                       lVar11 + -0x20) + 0x15) == '\0')) {
          bVar10 = true;
          goto LAB_1804ff424;
        }
      }
      uVar9 = uVar9 + 1;
      lVar11 = lVar11 + 8;
      pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar8 == (MetaSaveData_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== BaseUI :: public void RefreshMasseuseCost() { } | RVA 0x4FF130 | VA 0x1804FF130 | Ghidra 函数: BaseUI$$RefreshMasseuseCost ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__RefreshMasseuseCost(BaseUI_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  BuildingMgr_o *pBVar2;
  MetaSaveData_o *pMVar3;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar4;
  bool bVar5;
  int32_t amt;
  UnityEngine_GameObject_o *pUVar6;
  System_String_o *pSVar7;
  
  if (DAT_183442561 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442561 = '\x01';
  }
  pTVar1 = (__this->fields).TxtHarvestMasseuseCost;
  if ((pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) &&
     (pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pTVar1,(MethodInfo *)0x0),
     pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
    pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar2 != (BuildingMgr_o *)0x0) {
      bVar5 = BuildingMgr__IsBuildingBuilt(pBVar2,0x17,(MethodInfo *)0x0);
      if (!bVar5) {
        return;
      }
      pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar3 != (MetaSaveData_o *)0x0) {
        if ((pMVar3->fields).DidHarvestToday == false) {
          return;
        }
        pTVar1 = (__this->fields).TxtHarvestMasseuseCost;
        if ((pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) &&
           (pUVar6 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pTVar1,(MethodInfo *)0x0),
           pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
          pTVar1 = (__this->fields).TxtHarvestMasseuseCost;
          pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
          if (pBVar2 != (BuildingMgr_o *)0x0) {
            amt = BuildingMgr__GetMasseuseCost(pBVar2,(MethodInfo *)0x0);
            if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar7 = BuildingUtl__GetResourceTxt(0,amt,(MethodInfo *)0x0);
            if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
              UNRECOVERED_JUMPTABLE = (pTVar1->klass->vtable)._66_set_text.methodPtr;
                    /* WARNING: Could not recover jumptable at 0x0001804ff28f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE)
                        (pTVar1,pSVar7,(pTVar1->klass->vtable)._66_set_text.method,
                         UNRECOVERED_JUMPTABLE);
              return;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BaseUI :: public void RefreshWorkerBtn() { } | RVA 0x4FF630 | VA 0x1804FF630 | Ghidra 函数: BaseUI$$RefreshWorkerBtn ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__RefreshWorkerBtn(BaseUI_o *__this,MethodInfo *method)

{
  BaseSidebarBtn_o *pBVar1;
  MetaSaveData_o *pMVar2;
  BuildingMgr_o *__this_00;
  UnityEngine_UI_Image_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  if (DAT_183442562 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442562 = '\x01';
  }
  pBVar1 = (__this->fields).BtnWorkers;
  pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar2 != (MetaSaveData_o *)0x0) {
    if ((pMVar2->fields).DidHarvestToday == false) {
      bVar5 = true;
    }
    else {
      __this_00 = BuildingMgr_TypeInfo->static_fields->I;
      if (__this_00 == (BuildingMgr_o *)0x0) goto LAB_1804ff702;
      bVar5 = BuildingMgr__IsBuildingBuilt(__this_00,0x17,(MethodInfo *)0x0);
    }
    if (pBVar1 != (BaseSidebarBtn_o *)0x0) {
      pUVar3 = (pBVar1->fields).Icon;
      (pBVar1->fields).IsEnabled = bVar5;
      if (bVar5 == false) {
        if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804ff702;
        uStack_10 = 0x3e8000003f800000;
      }
      else {
        if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804ff702;
        uStack_10 = 0x3f8000003f800000;
      }
      uStack_18 = 0x3f8000003f800000;
      (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                (pUVar3,&uStack_18,(pUVar3->klass->vtable)._23_set_color.method);
      return;
    }
  }
LAB_1804ff702:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BaseUI :: public void SetHidden(bool hidden, bool animate) { } | RVA 0x4FF710 | VA 0x1804FF710 | Ghidra 函数: BaseUI$$SetHidden ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__SetHidden(BaseUI_o *__this,bool hidden,bool animate,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_CanvasGroup_o *pUVar2;
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar3;
  uint uVar4;
  MEC_CoroutineHandle_o MVar5;
  UnityEngine_GameObject_o *__this_01;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float alpha;
  
  if (DAT_183442563 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442563 = '\x01';
  }
  if (((__this->fields)._isUIHidden != hidden) || (!animate)) {
    (__this->fields)._isUIHidden = hidden;
    MVar5.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._fadeAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar5,(MethodInfo *)0x0);
    bVar1 = (__this->fields)._isUIHidden;
    if (!animate) {
      pUVar2 = (__this->fields).CvsGrpMain;
      uVar4 = (uint)(bVar1 == false);
      if (pUVar2 != (UnityEngine_CanvasGroup_o *)0x0) {
        UnityEngine_CanvasGroup__set_alpha(pUVar2,(float)uVar4,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).CvsGrpResources;
        if (pUVar2 != (UnityEngine_CanvasGroup_o *)0x0) {
          UnityEngine_CanvasGroup__set_alpha(pUVar2,(float)uVar4,(MethodInfo *)0x0);
          __this_00 = (__this->fields).XfmBotBar;
          if ((__this_00 != (UnityEngine_RectTransform_o *)0x0) &&
             (__this_01 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
             __this_01 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive
                      (__this_01,(__this->fields)._isUIHidden == animate,(MethodInfo *)0x0);
            if ((__this->fields)._isUIHidden != animate) {
              return;
            }
            pUVar2 = (__this->fields).CvsGrpMain;
            if (pUVar2 != (UnityEngine_CanvasGroup_o *)0x0) {
              UnityEngine_CanvasGroup__set_interactable(pUVar2,true,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if (bVar1 == false) {
      alpha = 1.0;
    }
    else {
      alpha = 0.0;
    }
    coroutine = BaseUI___FadeUI(__this,alpha,0.25,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar5 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this->fields)._fadeAnim.fields._id = (int32_t)MVar5.fields._id;
  }
  return;
}

/* ==================== BaseUI :: private IEnumerator<float> _FadeUI(float alpha, float len) { } | RVA 0x500610 | VA 0x180500610 | Ghidra 函数: BaseUI$$_FadeUI ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseUI___FadeUI(BaseUI_o *__this,float alpha,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442564 == '\0') {
    FUN_1802b54c0(&BaseUI_<_FadeUI>d__73_TypeInfo);
    DAT_183442564 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseUI_<_FadeUI>d__73_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)((longlong)&msg[2].klass + 4) = alpha;
  *(float *)&msg[2].klass = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseUI :: private void OnBaseStateChanged() { } | RVA 0x4FC300 | VA 0x1804FC300 | Ghidra 函数: BaseUI$$OnBaseStateChanged ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnBaseStateChanged(BaseUI_o *__this,MethodInfo *method)

{
  int iVar1;
  BtnPrompt_o *pBVar2;
  BaseMgr_o *pBVar3;
  InputMgr_o *pIVar4;
  CoolButton_o *pCVar5;
  CoolToggleButton_o *__this_00;
  BaseSidebarBtn_o *pBVar6;
  UnityEngine_CanvasGroup_o *__this_01;
  BaseGridMgr_o *__this_02;
  BuildingInfo_o *pBVar7;
  I2_Loc_LocalizationParamsManager_o *pIVar8;
  InputIconMgr_o *pIVar9;
  I2_Loc_Localize_o *pIVar10;
  BaseTutMgr_o *pBVar11;
  code *pcVar12;
  bool bVar13;
  MEC_CoroutineHandle_o MVar14;
  UnityEngine_GameObject_o *pUVar15;
  System_String_o *pSVar16;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  bool bVar17;
  float alpha;
  
  if (DAT_183442565 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BaseTutMgr_TypeInfo);
    FUN_1802b54c0(&InputIconMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5444);
    FUN_1802b54c0(&StringLiteral_5011);
    FUN_1802b54c0(&StringLiteral_1830);
    FUN_1802b54c0(&StringLiteral_11943);
    FUN_1802b54c0(&StringLiteral_4990);
    FUN_1802b54c0(&StringLiteral_12731);
    FUN_1802b54c0(&StringLiteral_10083);
    FUN_1802b54c0(&StringLiteral_3610);
    FUN_1802b54c0(&StringLiteral_3680);
    DAT_183442565 = '\x01';
  }
  pBVar2 = (__this->fields).PromptPickUp;
  if ((pBVar2 == (BtnPrompt_o *)0x0) ||
     (pUVar15 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0),
     pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
  UnityEngine_GameObject__SetActive(pUVar15,false,(MethodInfo *)0x0);
  pBVar2 = (__this->fields).PromptRotate;
  if ((pBVar2 == (BtnPrompt_o *)0x0) ||
     (pUVar15 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0),
     pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
  UnityEngine_GameObject__SetActive(pUVar15,false,(MethodInfo *)0x0);
  pBVar2 = (__this->fields).PromptSpeedUpHarvest;
  if ((pBVar2 == (BtnPrompt_o *)0x0) ||
     (pUVar15 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0),
     pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
  UnityEngine_GameObject__SetActive(pUVar15,false,(MethodInfo *)0x0);
  pBVar2 = (__this->fields).PromptCancelHarvest;
  if ((pBVar2 == (BtnPrompt_o *)0x0) ||
     (pUVar15 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0),
     pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
  UnityEngine_GameObject__SetActive(pUVar15,false,(MethodInfo *)0x0);
  pBVar2 = (__this->fields).BtnPromptPanController;
  if ((pBVar2 == (BtnPrompt_o *)0x0) ||
     (pUVar15 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0),
     pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
  UnityEngine_GameObject__SetActive(pUVar15,false,(MethodInfo *)0x0);
  pBVar2 = (__this->fields).PromptLaunchHarvest;
  if ((pBVar2 == (BtnPrompt_o *)0x0) ||
     (pUVar15 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0),
     pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
  UnityEngine_GameObject__SetActive(pUVar15,false,(MethodInfo *)0x0);
  pBVar3 = BaseMgr_TypeInfo->static_fields->I;
  if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
  if (((((pBVar3->fields).CurState == 0x12) || ((pBVar3->fields).CurState == 0x18)) ||
      ((pBVar3->fields).CurState == 0x19)) || ((pBVar3->fields).CurState == 0x17)) {
    if (DAT_183442563 == '\0') {
      FUN_1802b54c0(&MEC_Timing_TypeInfo);
      DAT_183442563 = '\x01';
    }
    if ((__this->fields)._isUIHidden == true) {
      return;
    }
    MVar14.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._fadeAnim.fields._id;
    (__this->fields)._isUIHidden = true;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar14,(MethodInfo *)0x0);
    if ((__this->fields)._isUIHidden == false) {
      alpha = 1.0;
    }
    else {
      alpha = 0.0;
    }
    coroutine = BaseUI___FadeUI(__this,alpha,0.25,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar14 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this->fields)._fadeAnim.fields._id = (int32_t)MVar14.fields._id;
    return;
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar4 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar4 == (InputMgr_o *)0x0) goto LAB_1804fd17b;
  bVar17 = true;
  if ((pIVar4->fields).LastControlType == 2) {
    pBVar3 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
    if ((pBVar3->fields).CurState == 4) {
      bVar13 = true;
    }
    else {
      bVar13 = (pBVar3->fields).CurState == 5;
    }
    pUVar15 = (__this->fields).WrapperExitMode;
    if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804fd17b;
    UnityEngine_GameObject__SetActive(pUVar15,bVar13,(MethodInfo *)0x0);
    pCVar5 = (__this->fields).BtnTouchActionRight;
    if (pCVar5 == (CoolButton_o *)0x0) goto LAB_1804fd17b;
    pUVar15 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pCVar5,(MethodInfo *)0x0);
    pBVar3 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
    if ((pBVar3->fields).CurState == 4) {
      bVar13 = true;
    }
    else {
      bVar13 = (pBVar3->fields).CurState == 0x11;
    }
    if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804fd17b;
    UnityEngine_GameObject__SetActive(pUVar15,bVar13,(MethodInfo *)0x0);
    pCVar5 = (__this->fields).BtnSpeedUpHarvest;
    if (pCVar5 == (CoolButton_o *)0x0) goto LAB_1804fd17b;
    pUVar15 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pCVar5,(MethodInfo *)0x0);
    pBVar3 = BaseMgr_TypeInfo->static_fields->I;
    if ((pBVar3 == (BaseMgr_o *)0x0) || (pUVar15 == (UnityEngine_GameObject_o *)0x0))
    goto LAB_1804fd17b;
    UnityEngine_GameObject__SetActive(pUVar15,(pBVar3->fields).CurState == 5,(MethodInfo *)0x0);
    pCVar5 = (__this->fields).BtnShowUpgradeable;
    if (pCVar5 == (CoolButton_o *)0x0) goto LAB_1804fd17b;
    pUVar15 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pCVar5,(MethodInfo *)0x0);
    pBVar3 = BaseMgr_TypeInfo->static_fields->I;
    if ((pBVar3 == (BaseMgr_o *)0x0) || (pUVar15 == (UnityEngine_GameObject_o *)0x0))
    goto LAB_1804fd17b;
    UnityEngine_GameObject__SetActive(pUVar15,(pBVar3->fields).CurState == 0,(MethodInfo *)0x0);
    __this_00 = (__this->fields).BtnPanHarvest;
    if (__this_00 == (CoolToggleButton_o *)0x0) goto LAB_1804fd17b;
    pUVar15 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    pBVar3 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
    if ((pBVar3->fields).CurState == 0x11) {
      bVar13 = true;
    }
    else {
      bVar13 = (BaseMgr_TypeInfo->static_fields->I->fields).CurState == 4;
    }
    if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804fd17b;
    UnityEngine_GameObject__SetActive(pUVar15,bVar13,(MethodInfo *)0x0);
    pBVar3 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
    if ((pBVar3->fields).CurState == 4) {
      pIVar10 = (__this->fields).LocTouchActionRight;
      pSVar16 = StringLiteral_12731;
    }
    else {
      if ((pBVar3->fields).CurState != 0x11) goto LAB_1804fc7f4;
      pIVar10 = (__this->fields).LocTouchActionRight;
      pSVar16 = StringLiteral_10083;
    }
    if (pIVar10 == (I2_Loc_Localize_o *)0x0) goto LAB_1804fd17b;
    I2_Loc_Localize__SetTerm__ICF2(pIVar10,pSVar16,(MethodInfo *)0x0);
  }
  else {
    pUVar15 = (__this->fields).WrapperExitMode;
    if (pUVar15 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804fd17b;
    UnityEngine_GameObject__SetActive(pUVar15,false,(MethodInfo *)0x0);
    pCVar5 = (__this->fields).BtnTouchActionRight;
    if ((pCVar5 == (CoolButton_o *)0x0) ||
       (pUVar15 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pCVar5,(MethodInfo *)0x0),
       pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
    UnityEngine_GameObject__SetActive(pUVar15,false,(MethodInfo *)0x0);
    pCVar5 = (__this->fields).BtnSpeedUpHarvest;
    if ((pCVar5 == (CoolButton_o *)0x0) ||
       (pUVar15 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pCVar5,(MethodInfo *)0x0),
       pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
    UnityEngine_GameObject__SetActive(pUVar15,false,(MethodInfo *)0x0);
    pCVar5 = (__this->fields).BtnShowUpgradeable;
    if ((pCVar5 == (CoolButton_o *)0x0) ||
       (pUVar15 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pCVar5,(MethodInfo *)0x0),
       pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
    UnityEngine_GameObject__SetActive(pUVar15,false,(MethodInfo *)0x0);
  }
LAB_1804fc7f4:
  BaseUI__SetHidden(__this,false,true,(MethodInfo *)0x0);
  BaseUI__RefreshWorkerBtn(__this,(MethodInfo *)0x0);
  pBVar3 = BaseMgr_TypeInfo->static_fields->I;
  if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
  bVar13 = BaseMgr__IsInWorkerMode(pBVar3,(MethodInfo *)0x0);
  if (bVar13) {
    bVar13 = false;
  }
  else {
    pBVar3 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
    bVar13 = (pBVar3->fields).CurState != 6;
  }
  pBVar6 = (__this->fields).BtnPlay;
  if ((pBVar6 == (BaseSidebarBtn_o *)0x0) ||
     (pCVar5 = (pBVar6->fields).Btn, pCVar5 == (CoolButton_o *)0x0)) goto LAB_1804fd17b;
  CoolButton__SetInteractable(pCVar5,bVar13,false,(MethodInfo *)0x0);
  pBVar6 = (__this->fields).BtnBuild;
  if ((pBVar6 == (BaseSidebarBtn_o *)0x0) ||
     (pCVar5 = (pBVar6->fields).Btn, pCVar5 == (CoolButton_o *)0x0)) goto LAB_1804fd17b;
  CoolButton__SetInteractable(pCVar5,bVar13,false,(MethodInfo *)0x0);
  pBVar6 = (__this->fields).BtnWorkers;
  if ((pBVar6 == (BaseSidebarBtn_o *)0x0) ||
     (pCVar5 = (pBVar6->fields).Btn, pCVar5 == (CoolButton_o *)0x0)) goto LAB_1804fd17b;
  CoolButton__SetInteractable(pCVar5,bVar13,false,(MethodInfo *)0x0);
  pBVar6 = (__this->fields).BtnExpand;
  if ((pBVar6 == (BaseSidebarBtn_o *)0x0) ||
     (pCVar5 = (pBVar6->fields).Btn, pCVar5 == (CoolButton_o *)0x0)) goto LAB_1804fd17b;
  CoolButton__SetInteractable(pCVar5,bVar13,false,(MethodInfo *)0x0);
  pBVar3 = BaseMgr_TypeInfo->static_fields->I;
  if ((pBVar3 == (BaseMgr_o *)0x0) ||
     (pBVar6 = (__this->fields).BtnPlay, pBVar6 == (BaseSidebarBtn_o *)0x0)) goto LAB_1804fd17b;
  BaseSidebarBtn__SetIsActiveMode(pBVar6,(pBVar3->fields).CurState == 7,(MethodInfo *)0x0);
  pBVar3 = BaseMgr_TypeInfo->static_fields->I;
  if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
  if ((pBVar3->fields).CurState == 1) {
    bVar13 = true;
  }
  else {
    bVar13 = (pBVar3->fields).CurState == 2;
  }
  pBVar6 = (__this->fields).BtnBuild;
  if (pBVar6 == (BaseSidebarBtn_o *)0x0) goto LAB_1804fd17b;
  BaseSidebarBtn__SetIsActiveMode(pBVar6,bVar13,(MethodInfo *)0x0);
  pBVar6 = (__this->fields).BtnWorkers;
  pBVar3 = BaseMgr_TypeInfo->static_fields->I;
  if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
  if ((((pBVar3->fields).CurState != 3) && ((pBVar3->fields).CurState != 0xc)) &&
     ((pBVar3->fields).CurState != 4)) {
    bVar17 = (pBVar3->fields).CurState == 5;
  }
  if (pBVar6 == (BaseSidebarBtn_o *)0x0) goto LAB_1804fd17b;
  BaseSidebarBtn__SetIsActiveMode(pBVar6,bVar17,(MethodInfo *)0x0);
  pBVar3 = BaseMgr_TypeInfo->static_fields->I;
  if ((pBVar3 == (BaseMgr_o *)0x0) ||
     (pBVar6 = (__this->fields).BtnExpand, pBVar6 == (BaseSidebarBtn_o *)0x0)) goto LAB_1804fd17b;
  BaseSidebarBtn__SetIsActiveMode(pBVar6,(pBVar3->fields).CurState == 9,(MethodInfo *)0x0);
  pBVar3 = BaseMgr_TypeInfo->static_fields->I;
  if ((pBVar3 == (BaseMgr_o *)0x0) ||
     (pBVar6 = (__this->fields).BtnRearrange, pBVar6 == (BaseSidebarBtn_o *)0x0))
  goto LAB_1804fd17b;
  BaseSidebarBtn__SetIsActiveMode(pBVar6,(pBVar3->fields).CurState == 10,(MethodInfo *)0x0);
  __this_01 = (__this->fields).GrpMainPrompt;
  if ((__this_01 == (UnityEngine_CanvasGroup_o *)0x0) ||
     (pUVar15 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
     pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
  UnityEngine_GameObject__SetActive(pUVar15,false,(MethodInfo *)0x0);
  BaseUI__RefreshBuildBtn(__this,(MethodInfo *)0x0);
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar4 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar4 == (InputMgr_o *)0x0) goto LAB_1804fd17b;
  if ((pIVar4->fields).LastControlType == 2) goto LAB_1804fd0b0;
  pBVar3 = BaseMgr_TypeInfo->static_fields->I;
  if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804fd17b;
  iVar1 = (pBVar3->fields).CurState;
  switch(iVar1) {
  case 2:
    pBVar2 = (__this->fields).PromptPickUp;
    if ((pBVar2 == (BtnPrompt_o *)0x0) ||
       (pUVar15 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0),
       pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
    UnityEngine_GameObject__SetActive(pUVar15,true,(MethodInfo *)0x0);
    pBVar2 = (__this->fields).PromptPickUp;
    if ((pBVar2 == (BtnPrompt_o *)0x0) ||
       (pIVar10 = (pBVar2->fields).LocLabel, pIVar10 == (I2_Loc_Localize_o *)0x0))
    goto LAB_1804fd17b;
    I2_Loc_Localize__SetTerm__ICF2(pIVar10,StringLiteral_3680,(MethodInfo *)0x0);
    pBVar2 = (__this->fields).PromptRotate;
    if (pBVar2 == (BtnPrompt_o *)0x0) goto LAB_1804fd17b;
    pUVar15 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0);
    pBVar3 = BaseMgr_TypeInfo->static_fields->I;
    if (((pBVar3 == (BaseMgr_o *)0x0) ||
        (__this_02 = BaseGridMgr_TypeInfo->static_fields->I, __this_02 == (BaseGridMgr_o *)0x0)) ||
       (bVar17 = BaseGridMgr__CanRotate(__this_02,(pBVar3->fields).BuildTgt,(MethodInfo *)0x0),
       pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
    UnityEngine_GameObject__SetActive(pUVar15,bVar17,(MethodInfo *)0x0);
    pBVar11 = BaseTutMgr_TypeInfo->static_fields->I;
    if (pBVar11 == (BaseTutMgr_o *)0x0) goto LAB_1804fd17b;
    bVar17 = BaseTutMgr__IsSeen(pBVar11,7,(MethodInfo *)0x0);
    if (!bVar17) {
      pBVar3 = BaseMgr_TypeInfo->static_fields->I;
      if ((pBVar3 == (BaseMgr_o *)0x0) ||
         (pBVar7 = (pBVar3->fields).BuildTgt, pBVar7 == (BuildingInfo_o *)0x0)) goto LAB_1804fd17b;
      if (((pBVar7->fields).ColType == 1) ||
         (pBVar7 = (BaseMgr_TypeInfo->static_fields->I->fields).BuildTgt,
         (pBVar7->fields).TileSize.fields.m_X != (pBVar7->fields).TileSize.fields.m_Y)) {
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(InputMgr_TypeInfo);
        }
        pIVar4 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar4 == (InputMgr_o *)0x0) goto LAB_1804fd17b;
        if ((pIVar4->fields).LastControlType != 2) {
          pIVar8 = (__this->fields).ParamsMainPrompt;
          pIVar9 = InputIconMgr_TypeInfo->static_fields->I;
          if ((pIVar9 == (InputIconMgr_o *)0x0) ||
             (pSVar16 = InputIconMgr__GetBtnSpriteTag(pIVar9,3,0x11,(MethodInfo *)0x0),
             pIVar8 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_1804fd17b;
          I2_Loc_LocalizationParamsManager__SetParameterValue
                    (pIVar8,StringLiteral_1830,pSVar16,true,(MethodInfo *)0x0);
          BaseUI__ActivateMainPrompt(__this,StringLiteral_5011,(MethodInfo *)0x0);
        }
      }
    }
    break;
  case 3:
  case 6:
  case 7:
  case 8:
    break;
  case 4:
    pIVar8 = (__this->fields).ParamsMainPrompt;
    pIVar9 = InputIconMgr_TypeInfo->static_fields->I;
    if ((pIVar9 == (InputIconMgr_o *)0x0) ||
       (pSVar16 = InputIconMgr__GetBtnSpriteTag(pIVar9,4,0x30,(MethodInfo *)0x0),
       pIVar8 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_1804fd17b;
    I2_Loc_LocalizationParamsManager__SetParameterValue
              (pIVar8,StringLiteral_1830,pSVar16,true,(MethodInfo *)0x0);
    pBVar11 = BaseTutMgr_TypeInfo->static_fields->I;
    if (pBVar11 == (BaseTutMgr_o *)0x0) goto LAB_1804fd17b;
    if ((pBVar11->fields).CurTut == 0) {
      BaseUI__ActivateMainPrompt(__this,StringLiteral_4990,(MethodInfo *)0x0);
    }
    pBVar2 = (__this->fields).BtnPromptPanController;
    if (pBVar2 == (BtnPrompt_o *)0x0) goto LAB_1804fd17b;
    pUVar15 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar4 = InputMgr_TypeInfo->static_fields->I;
    if ((pIVar4 == (InputMgr_o *)0x0) || (pUVar15 == (UnityEngine_GameObject_o *)0x0))
    goto LAB_1804fd17b;
    UnityEngine_GameObject__SetActive
              (pUVar15,(pIVar4->fields).LastControlType == 1,(MethodInfo *)0x0);
    pBVar2 = (__this->fields).PromptLaunchHarvest;
    if ((pBVar2 == (BtnPrompt_o *)0x0) ||
       (pUVar15 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0),
       pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
    UnityEngine_GameObject__SetActive(pUVar15,true,(MethodInfo *)0x0);
    pBVar2 = (__this->fields).PromptLaunchHarvest;
    if (pBVar2 == (BtnPrompt_o *)0x0) goto LAB_1804fd17b;
    pIVar10 = (pBVar2->fields).LocLabel;
    pSVar16 = StringLiteral_12731;
    goto joined_r0x0001804fd023;
  case 5:
    pBVar2 = (__this->fields).PromptSpeedUpHarvest;
    if ((pBVar2 == (BtnPrompt_o *)0x0) ||
       (pIVar10 = (pBVar2->fields).LocLabel, pIVar10 == (I2_Loc_Localize_o *)0x0))
    goto LAB_1804fd17b;
    I2_Loc_Localize__SetTerm__ICF2(pIVar10,StringLiteral_11943,(MethodInfo *)0x0);
    pBVar2 = (__this->fields).PromptSpeedUpHarvest;
    if ((pBVar2 == (BtnPrompt_o *)0x0) ||
       (pUVar15 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0),
       pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
    UnityEngine_GameObject__SetActive(pUVar15,true,(MethodInfo *)0x0);
    pBVar2 = (__this->fields).PromptCancelHarvest;
    if ((pBVar2 == (BtnPrompt_o *)0x0) ||
       (pUVar15 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0),
       pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
    UnityEngine_GameObject__SetActive(pUVar15,true,(MethodInfo *)0x0);
    break;
  case 9:
    pBVar2 = (__this->fields).PromptPickUp;
    if ((pBVar2 == (BtnPrompt_o *)0x0) ||
       (pUVar15 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0),
       pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
    UnityEngine_GameObject__SetActive(pUVar15,true,(MethodInfo *)0x0);
    pBVar2 = (__this->fields).PromptPickUp;
    if (pBVar2 == (BtnPrompt_o *)0x0) goto LAB_1804fd17b;
    pIVar10 = (pBVar2->fields).LocLabel;
    pSVar16 = StringLiteral_5444;
    goto joined_r0x0001804fd023;
  case 10:
    pBVar2 = (__this->fields).PromptPickUp;
    if ((pBVar2 == (BtnPrompt_o *)0x0) ||
       (pUVar15 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0),
       pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
    UnityEngine_GameObject__SetActive(pUVar15,true,(MethodInfo *)0x0);
    pBVar2 = (__this->fields).PromptPickUp;
    if (pBVar2 == (BtnPrompt_o *)0x0) goto LAB_1804fd17b;
    pIVar10 = (pBVar2->fields).LocLabel;
    pSVar16 = StringLiteral_3610;
joined_r0x0001804fd023:
    if (pIVar10 == (I2_Loc_Localize_o *)0x0) goto LAB_1804fd17b;
    I2_Loc_Localize__SetTerm__ICF2(pIVar10,pSVar16,(MethodInfo *)0x0);
    break;
  default:
    if (iVar1 == 0x11) {
      pBVar2 = (__this->fields).BtnPromptPanController;
      if (pBVar2 == (BtnPrompt_o *)0x0) goto LAB_1804fd17b;
      pUVar15 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0);
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pIVar4 = InputMgr_TypeInfo->static_fields->I;
      if ((pIVar4 == (InputMgr_o *)0x0) || (pUVar15 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_1804fd17b;
      UnityEngine_GameObject__SetActive
                (pUVar15,(pIVar4->fields).LastControlType == 1,(MethodInfo *)0x0);
      pBVar2 = (__this->fields).PromptLaunchHarvest;
      if ((pBVar2 == (BtnPrompt_o *)0x0) ||
         (pUVar15 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0),
         pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804fd17b;
      UnityEngine_GameObject__SetActive(pUVar15,true,(MethodInfo *)0x0);
      pBVar2 = (__this->fields).PromptLaunchHarvest;
      if (pBVar2 == (BtnPrompt_o *)0x0) goto LAB_1804fd17b;
      pIVar10 = (pBVar2->fields).LocLabel;
      pSVar16 = StringLiteral_10083;
      goto joined_r0x0001804fd023;
    }
  }
  pBVar2 = (__this->fields).PromptViewWorkers;
  if (pBVar2 != (BtnPrompt_o *)0x0) {
    pUVar15 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0);
    pBVar3 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar3 != (BaseMgr_o *)0x0) {
      if ((pBVar3->fields).CurState == 4) {
        pBVar11 = BaseTutMgr_TypeInfo->static_fields->I;
        if (pBVar11 == (BaseTutMgr_o *)0x0) goto LAB_1804fd17b;
        bVar17 = BaseTutMgr__IsShowing(pBVar11,(MethodInfo *)0x0);
        bVar17 = !bVar17;
      }
      else {
        bVar17 = false;
      }
      if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar15,bVar17,(MethodInfo *)0x0);
LAB_1804fd0b0:
        BaseUI__RefreshBuildingUpgrades(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1804fd17b:
  FUN_1802b5710();
  pcVar12 = (code *)swi(3);
  (*pcVar12)();
  return;
}

/* ==================== BaseUI :: public void ActivateMainPrompt(string loc) { } | RVA 0x4FAB80 | VA 0x1804FAB80 | Ghidra 函数: BaseUI$$ActivateMainPrompt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__ActivateMainPrompt(BaseUI_o *__this,System_String_o *loc,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  I2_Loc_Localize_o *__this_01;
  TextSizeRectFitter_o *__this_02;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_03;
  
  __this_00 = (__this->fields).GrpMainPrompt;
  if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
    __this_03 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_03 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_03,true,(MethodInfo *)0x0);
      __this_01 = (__this->fields).LocMainPrompt;
      if (__this_01 != (I2_Loc_Localize_o *)0x0) {
        I2_Loc_Localize__SetTerm__ICF2(__this_01,loc,(MethodInfo *)0x0);
        __this_02 = (__this->fields).FitterMainPrompt;
        if (__this_02 != (TextSizeRectFitter_o *)0x0) {
          TextSizeRectFitter__Resize(__this_02,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseUI :: public void RefreshBuildBtn() { } | RVA 0x4FE7B0 | VA 0x1804FE7B0 | Ghidra 函数: BaseUI$$RefreshBuildBtn ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__RefreshBuildBtn(BaseUI_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  BaseGridMgr_o *pBVar2;
  CoolButton_o *pCVar3;
  BuildingObj_o *x;
  BaseMgr_o *pBVar4;
  CoolToggleButton_o *pCVar5;
  System_Collections_Generic_List_BuildingObj__o *__this_00;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *pUVar8;
  int64_t iVar9;
  UnityEngine_GameObject_o *__this_01;
  int index;
  byte bVar10;
  
  if (DAT_183442566 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442566 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType != 2) {
      return;
    }
    pUVar8 = (__this->fields).WrapperRightBtns;
    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0);
      pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
      if (pBVar2 != (BaseGridMgr_o *)0x0) {
        pCVar3 = (__this->fields).BtnPlaceBuilding;
        x = (pBVar2->fields)._placePreview;
        if (pCVar3 != (CoolButton_o *)0x0) {
          pUVar8 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pCVar3,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar7 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                            );
          if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar8,bVar7,(MethodInfo *)0x0);
            pCVar3 = (__this->fields).BtnCancelBuilding;
            if (pCVar3 != (CoolButton_o *)0x0) {
              pUVar8 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pCVar3,(MethodInfo *)0x0);
              pBVar4 = BaseMgr_TypeInfo->static_fields->I;
              if (pBVar4 != (BaseMgr_o *)0x0) {
                index = 0;
                if ((pBVar4->fields).CurState == 2) {
                  bVar7 = true;
                }
                else {
                  bVar7 = (BaseMgr_TypeInfo->static_fields->I->fields).CurState == 10;
                }
                if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar8,bVar7,(MethodInfo *)0x0);
                  pCVar3 = (__this->fields).BtnRotateBuilding;
                  if (pCVar3 != (CoolButton_o *)0x0) {
                    pUVar8 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pCVar3,(MethodInfo *)0x0);
                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    bVar7 = UnityEngine_Object__op_Inequality
                                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,
                                       (MethodInfo *)0x0);
                    if (bVar7) {
                      pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
                      if (pBVar2 == (BaseGridMgr_o *)0x0) goto LAB_1804febb1;
                      bVar7 = BaseGridMgr__CanRotatePlacePreview(pBVar2,(MethodInfo *)0x0);
                    }
                    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(pUVar8,bVar7,(MethodInfo *)0x0);
                      pCVar5 = (__this->fields).BtnToggleMultiselect;
                      if (pCVar5 != (CoolToggleButton_o *)0x0) {
                        pUVar8 = UnityEngine_Component__get_gameObject
                                           ((UnityEngine_Component_o *)pCVar5,(MethodInfo *)0x0);
                        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        bVar7 = UnityEngine_Object__op_Equality
                                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,
                                           (MethodInfo *)0x0);
                        if (bVar7) {
                          pBVar4 = BaseMgr_TypeInfo->static_fields->I;
                          if (pBVar4 == (BaseMgr_o *)0x0) goto LAB_1804febb1;
                          bVar7 = (pBVar4->fields).CurState == 10;
                        }
                        else {
                          bVar7 = false;
                        }
                        if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                          UnityEngine_GameObject__SetActive(pUVar8,bVar7,(MethodInfo *)0x0);
                          pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
                          if ((pBVar2 != (BaseGridMgr_o *)0x0) &&
                             (pCVar5 = (__this->fields).BtnToggleMultiselect,
                             pCVar5 != (CoolToggleButton_o *)0x0)) {
                            CoolToggleButton__SetToggled
                                      (pCVar5,(pBVar2->fields).IsMultiselectEnabled,
                                       (MethodInfo *)0x0);
                            pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
                            if (pBVar2 != (BaseGridMgr_o *)0x0) {
                              __this_00 = (pBVar2->fields)._multiSelectedBuildings;
                              bVar10 = 0;
                              if (__this_00 != (System_Collections_Generic_List_BuildingObj__o *)0x0
                                 ) {
                                for (; index < (__this_00->fields)._size; index = index + 1) {
                                  iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                                                    ((System_Collections_Generic_List_long__o *)
                                                     __this_00,index,
                                                     (MethodInfo_1370710 *)
                                                                                                          
                                                  Method_System_Collections_Generic_List<BuildingObj>_get_Item__
                                                  );
                                  if ((iVar9 == 0) ||
                                     (*(BuildingInst_o **)(iVar9 + 0x20) == (BuildingInst_o *)0x0))
                                  goto LAB_1804febb1;
                                  bVar7 = BuildingInst__CanBeUpgraded
                                                    (*(BuildingInst_o **)(iVar9 + 0x20),
                                                     (MethodInfo *)0x0);
                                  if (bVar7) {
                                    bVar10 = 1;
                                    break;
                                  }
                                }
                                pCVar3 = (__this->fields).BtnMultiDelete;
                                if (pCVar3 != (CoolButton_o *)0x0) {
                                  pUVar8 = UnityEngine_Component__get_gameObject
                                                     ((UnityEngine_Component_o *)pCVar3,
                                                      (MethodInfo *)0x0);
                                  if ((__this_00->fields)._size < 1) {
                                    bVar7 = false;
                                  }
                                  else {
                                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0)
                                    {
                                      il2cpp_runtime_class_init();
                                    }
                                    bVar7 = UnityEngine_Object__op_Equality
                                                      ((UnityEngine_Object_o *)x,
                                                       (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                                                      );
                                  }
                                  if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                                    UnityEngine_GameObject__SetActive
                                              (pUVar8,bVar7,(MethodInfo *)0x0);
                                    pCVar3 = (__this->fields).BtnMultiUpgrade;
                                    if (pCVar3 != (CoolButton_o *)0x0) {
                                      pUVar8 = UnityEngine_Component__get_gameObject
                                                         ((UnityEngine_Component_o *)pCVar3,
                                                          (MethodInfo *)0x0);
                                      pCVar3 = (__this->fields).BtnMultiDelete;
                                      if (((pCVar3 != (CoolButton_o *)0x0) &&
                                          (__this_01 = UnityEngine_Component__get_gameObject
                                                                 ((UnityEngine_Component_o *)pCVar3,
                                                                  (MethodInfo *)0x0),
                                          __this_01 != (UnityEngine_GameObject_o *)0x0)) &&
                                         (bVar7 = UnityEngine_GameObject__get_activeSelf
                                                            (__this_01,(MethodInfo *)0x0),
                                         pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
                                        UnityEngine_GameObject__SetActive
                                                  (pUVar8,(bool)(bVar7 & bVar10),(MethodInfo *)0x0);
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
LAB_1804febb1:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== BaseUI :: private void OnPlayClicked() { } | RVA 0x4FDEA0 | VA 0x1804FDEA0 | Ghidra 函数: BaseUI$$OnPlayClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnPlayClicked(BaseUI_o *__this,MethodInfo *method)

{
  CharSelectUI_o *pCVar1;
  BaseMgr_o *__this_00;
  code *pcVar2;
  
  if (DAT_183442567 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&CharSelectUI_TypeInfo);
    DAT_183442567 = '\x01';
  }
  if ((__this->fields)._isSidebarBlocked == false) {
    pCVar1 = CharSelectUI_TypeInfo->static_fields->I;
    if (pCVar1 != (CharSelectUI_o *)0x0) {
      (pCVar1->fields).IsSelectingFusion = false;
      __this_00 = BaseMgr_TypeInfo->static_fields->I;
      if (__this_00 != (BaseMgr_o *)0x0) {
        BaseMgr__SetState(__this_00,7,false,(MethodInfo *)0x0);
        return;
      }
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  return;
}

/* ==================== BaseUI :: private void OnOptionsClicked() { } | RVA 0x4FDC00 | VA 0x1804FDC00 | Ghidra 函数: BaseUI$$OnOptionsClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnOptionsClicked(BaseUI_o *__this,MethodInfo *method)

{
  BasePauseUI_o *pBVar1;
  code *pcVar2;
  
  if (DAT_183442568 == '\0') {
    FUN_1802b54c0(&BasePauseUI_TypeInfo);
    DAT_183442568 = '\x01';
  }
  if ((__this->fields)._isSidebarBlocked == false) {
    pBVar1 = BasePauseUI_TypeInfo->static_fields->I;
    if (pBVar1 != (BasePauseUI_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001804fdc5a. Too many branches */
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
  return;
}

/* ==================== BaseUI :: private void OnBuildClicked() { } | RVA 0x4FD1B0 | VA 0x1804FD1B0 | Ghidra 函数: BaseUI$$OnBuildClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnBuildClicked(BaseUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *__this_00;
  System_Collections_Generic_List_BallObj__o *pSVar1;
  DialogUI_o *__this_01;
  code *pcVar2;
  
  if (DAT_183442569 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&StringLiteral_8570);
    DAT_183442569 = '\x01';
  }
  if ((__this->fields)._isSidebarBlocked != false) {
    return;
  }
  __this_00 = BaseMgr_TypeInfo->static_fields->I;
  if (__this_00 != (BaseMgr_o *)0x0) {
    if ((__this_00->fields).CurState == 2) {
      if (__this_00 != (BaseMgr_o *)0x0) {
        BaseMgr__SetState(__this_00,0,false,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      pSVar1 = (__this_00->fields).ActiveBalls;
      if (pSVar1 != (System_Collections_Generic_List_BallObj__o *)0x0) {
        if ((pSVar1->fields)._size < 1) {
          BaseMgr__SetState(BaseMgr_TypeInfo->static_fields->I,1,false,(MethodInfo *)0x0);
          return;
        }
        __this_01 = DialogUI_TypeInfo->static_fields->I;
        if (__this_01 != (DialogUI_o *)0x0) {
          DialogUI__Show(__this_01,StringLiteral_8570,(MethodInfo *)0x0);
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

/* ==================== BaseUI :: private void OnWorkersClicked() { } | RVA 0x4FE490 | VA 0x1804FE490 | Ghidra 函数: BaseUI$$OnWorkersClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnWorkersClicked(BaseUI_o *__this,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  BuildingMgr_o *pBVar2;
  DialogUI_o *pDVar3;
  System_Collections_Generic_List_BuildingInst__o *pSVar4;
  BaseMgr_o *pBVar5;
  System_Collections_Generic_List_CharMetaInst__o *pSVar6;
  code *pcVar7;
  bool bVar8;
  DialogArgs_o *__this_00;
  System_Action_o *__this_01;
  System_String_o *pSVar9;
  int32_t aiStackX_8 [2];
  
  if (DAT_18344256a == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&Method_BaseUI_OnMasseuseBought__);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8556);
    FUN_1802b54c0(&StringLiteral_8563);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_4140);
    FUN_1802b54c0(&StringLiteral_8500);
    DAT_18344256a = '\x01';
  }
  if ((__this->fields)._isSidebarBlocked == false) {
    pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar1 == (MetaSaveData_o *)0x0) goto LAB_1804fe7a4;
    if ((pMVar1->fields).DidHarvestToday == false) {
      if ((pMVar1 == (MetaSaveData_o *)0x0) ||
         (pSVar4 = (pMVar1->fields).Buildings,
         pSVar4 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) goto LAB_1804fe7a4;
      if ((pSVar4->fields)._size == 0) {
        pDVar3 = DialogUI_TypeInfo->static_fields->I;
        pSVar9 = StringLiteral_8556;
      }
      else {
        pBVar5 = BaseMgr_TypeInfo->static_fields->I;
        if (pBVar5 == (BaseMgr_o *)0x0) goto LAB_1804fe7a4;
        BaseMgr__SetUpActiveWorkers(pBVar5,(MethodInfo *)0x0);
        pBVar5 = BaseMgr_TypeInfo->static_fields->I;
        if ((pBVar5 == (BaseMgr_o *)0x0) ||
           (pSVar6 = (pBVar5->fields).ActiveWorkers,
           pSVar6 == (System_Collections_Generic_List_CharMetaInst__o *)0x0)) goto LAB_1804fe7a4;
        if (0 < (pSVar6->fields)._size) {
          pBVar5 = BaseMgr_TypeInfo->static_fields->I;
          if (pBVar5 != (BaseMgr_o *)0x0) {
            BaseMgr__SetState(pBVar5,4,false,(MethodInfo *)0x0);
            return;
          }
          goto LAB_1804fe7a4;
        }
        pDVar3 = DialogUI_TypeInfo->static_fields->I;
        pSVar9 = StringLiteral_8563;
      }
    }
    else {
      pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
      if (pBVar2 == (BuildingMgr_o *)0x0) goto LAB_1804fe7a4;
      bVar8 = BuildingMgr__HasBuilding(pBVar2,0x17,(MethodInfo *)0x0);
      pDVar3 = DialogUI_TypeInfo->static_fields->I;
      pSVar9 = StringLiteral_8500;
      if (bVar8) {
        if (pDVar3 != (DialogUI_o *)0x0) {
          __this_00 = DialogUI__CreateYesNoArgs(pDVar3,StringLiteral_4140,(MethodInfo *)0x0);
          __this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
          System_Action___ctor__ICF34
                    (__this_01,(Il2CppObject *)__this,(intptr_t)Method_BaseUI_OnMasseuseBought__,
                     (MethodInfo *)0x0);
          if (__this_00 != (DialogArgs_o *)0x0) {
            (__this_00->fields).OnOk = __this_01;
            thunk_FUN_180331db0(&(__this_00->fields).OnOk);
            pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
            if (pBVar2 != (BuildingMgr_o *)0x0) {
              aiStackX_8[0] = BuildingMgr__GetMasseuseCost(pBVar2,(MethodInfo *)0x0);
              pSVar9 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
              DialogArgs__AddParam(__this_00,StringLiteral_2347,pSVar9,(MethodInfo *)0x0);
              pDVar3 = DialogUI_TypeInfo->static_fields->I;
              if (pDVar3 != (DialogUI_o *)0x0) {
                DialogUI__Show(pDVar3,__this_00,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
        goto LAB_1804fe7a4;
      }
    }
    if (pDVar3 == (DialogUI_o *)0x0) {
LAB_1804fe7a4:
      FUN_1802b5710();
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
    DialogUI__Show(pDVar3,pSVar9,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== BaseUI :: private void OnMasseuseBought() { } | RVA 0x4FD9A0 | VA 0x1804FD9A0 | Ghidra 函数: BaseUI$$OnMasseuseBought ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnMasseuseBought(BaseUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  BuildingMgr_o *__this_00;
  SaveMgr_o *pSVar2;
  DialogUI_o *__this_01;
  MetaSaveData_o *pMVar3;
  code *pcVar4;
  int32_t amt;
  int32_t iVar5;
  
  if (DAT_18344256b == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_18344256b = '\x01';
  }
  __this_00 = BuildingMgr_TypeInfo->static_fields->I;
  if (__this_00 != (BuildingMgr_o *)0x0) {
    amt = BuildingMgr__GetMasseuseCost(__this_00,(MethodInfo *)0x0);
    pSVar2 = SaveMgr_TypeInfo->static_fields->I;
    if (pSVar2 != (SaveMgr_o *)0x0) {
      iVar5 = SaveMgr__GetNumGold(pSVar2,(MethodInfo *)0x0);
      if (iVar5 < amt) {
        __this_01 = DialogUI_TypeInfo->static_fields->I;
        if (__this_01 != (DialogUI_o *)0x0) {
          DialogUI__ShowCantAffordResource(__this_01,0,(MethodInfo *)0x0);
          return;
        }
      }
      else {
        pSVar2 = SaveMgr_TypeInfo->static_fields->I;
        if (pSVar2 != (SaveMgr_o *)0x0) {
          SaveMgr__SpendGold(pSVar2,amt,(MethodInfo *)0x0);
          pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
          if (pMVar3 != (MetaSaveData_o *)0x0) {
            (pMVar3->fields).DidHarvestToday = false;
            pSVar2 = SaveMgr_TypeInfo->static_fields->I;
            if ((pSVar2 != (SaveMgr_o *)0x0) &&
               (pMVar3 = (pSVar2->fields).MetaSave, pMVar3 != (MetaSaveData_o *)0x0)) {
              piVar1 = &(pMVar3->fields).NumMasseuseToday;
              *piVar1 = *piVar1 + 1;
              BaseUI__RefreshMasseuseCost(__this,(MethodInfo *)0x0);
              BaseUI__OnWorkersClicked(__this,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BaseUI :: private void OnExpandClicked() { } | RVA 0x4FD660 | VA 0x1804FD660 | Ghidra 函数: BaseUI$$OnExpandClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnExpandClicked(BaseUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_18344256c == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_18344256c = '\x01';
  }
  if ((__this->fields)._isSidebarBlocked != false) {
    return;
  }
  __this_00 = BaseMgr_TypeInfo->static_fields->I;
  if (__this_00 != (BaseMgr_o *)0x0) {
    if ((__this_00->fields).CurState != 9) {
      BaseMgr__SetState(BaseMgr_TypeInfo->static_fields->I,9,false,(MethodInfo *)0x0);
      return;
    }
    if (__this_00 != (BaseMgr_o *)0x0) {
      BaseMgr__SetState(__this_00,0,false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseUI :: private void OnRearrangeClicked() { } | RVA 0x4FDF30 | VA 0x1804FDF30 | Ghidra 函数: BaseUI$$OnRearrangeClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnRearrangeClicked(BaseUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *__this_00;
  System_Collections_Generic_List_BallObj__o *pSVar1;
  DialogUI_o *__this_01;
  code *pcVar2;
  
  if (DAT_18344256d == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&StringLiteral_8570);
    DAT_18344256d = '\x01';
  }
  if ((__this->fields)._isSidebarBlocked != false) {
    return;
  }
  __this_00 = BaseMgr_TypeInfo->static_fields->I;
  if (__this_00 != (BaseMgr_o *)0x0) {
    if ((__this_00->fields).CurState == 10) {
      if (__this_00 != (BaseMgr_o *)0x0) {
        BaseMgr__SetState(__this_00,0,false,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      pSVar1 = (__this_00->fields).ActiveBalls;
      if (pSVar1 != (System_Collections_Generic_List_BallObj__o *)0x0) {
        if ((pSVar1->fields)._size < 1) {
          BaseMgr__SetState(BaseMgr_TypeInfo->static_fields->I,10,false,(MethodInfo *)0x0);
          return;
        }
        __this_01 = DialogUI_TypeInfo->static_fields->I;
        if (__this_01 != (DialogUI_o *)0x0) {
          DialogUI__Show(__this_01,StringLiteral_8570,(MethodInfo *)0x0);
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

/* ==================== BaseUI :: public float GetSideBarScreenWidth() { } | RVA 0x4FC050 | VA 0x1804FC050 | Ghidra 函数: BaseUI$$GetSideBarScreenWidth ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BaseUI__GetSideBarScreenWidth(BaseUI_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_UI_CanvasScaler_o *pUVar2;
  code *pcVar3;
  UnityEngine_Rect_o *pUVar4;
  UnityEngine_Vector2_o UVar5;
  float fVar6;
  float fStackX_8;
  UnityEngine_Rect_o aUStack_28 [2];
  
  pUVar1 = (__this->fields).XfmBotBar;
  if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
    pUVar4 = UnityEngine_RectTransform__get_rect(aUStack_28,pUVar1,(MethodInfo *)0x0);
    fVar6 = (pUVar4->fields).m_Width;
    pUVar1 = (__this->fields).XfmBotBar;
    if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
      UVar5 = UnityEngine_RectTransform__get_offsetMin(pUVar1,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).CvsScaler;
      if (pUVar2 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
        fStackX_8 = UVar5.fields.x;
        return (fStackX_8 + fVar6) * (pUVar2->fields).m_ScaleFactor;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  fVar6 = (float)(*pcVar3)();
  return fVar6;
}

/* ==================== BaseUI :: private void OnResourcesChanged(ResourceType rt) { } | RVA 0x4FE020 | VA 0x1804FE020 | Ghidra 函数: BaseUI$$OnResourcesChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnResourcesChanged(BaseUI_o *__this,int32_t rt,MethodInfo *method)

{
  BaseUI__RefreshBuildingUpgrades(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseUI :: private void RefreshBuildingUpgrades() { } | RVA 0x4FEBC0 | VA 0x1804FEBC0 | Ghidra 函数: BaseUI$$RefreshBuildingUpgrades ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__RefreshBuildingUpgrades(BaseUI_o *__this,MethodInfo *method)

{
  BtnPrompt_o *pBVar1;
  CoolButton_o *pCVar2;
  BaseMgr_o *pBVar3;
  System_Collections_Generic_List_BuildingInst__o *pSVar4;
  InputMgr_o *pIVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_GameObject_o *pUVar8;
  BuildingInst_o *__this_00;
  Cost_o *__this_01;
  MetaSaveData_o *pMVar9;
  I2_Loc_LocalizationParamsManager_o *mgr;
  int index;
  int value;
  
  if (DAT_18344256e == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2347);
    DAT_18344256e = '\x01';
  }
  pBVar1 = (__this->fields).PromptViewUpgrades;
  if ((pBVar1 != (BtnPrompt_o *)0x0) &&
     (pUVar8 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pBVar1,(MethodInfo *)0x0),
     pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar8,false,(MethodInfo *)0x0);
    pCVar2 = (__this->fields).BtnShowUpgradeable;
    if ((pCVar2 != (CoolButton_o *)0x0) &&
       (pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pCVar2,(MethodInfo *)0x0),
       pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar8,false,(MethodInfo *)0x0);
      pBVar3 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar3 != (BaseMgr_o *)0x0) {
        if ((pBVar3->fields).CurState != 0) {
          return;
        }
        value = 0;
        index = 0;
        pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar9 != (MetaSaveData_o *)0x0) {
          while (pSVar4 = (pMVar9->fields).Buildings,
                pSVar4 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
            if ((pSVar4->fields)._size <= index) {
              if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(InputMgr_TypeInfo);
              }
              pIVar5 = InputMgr_TypeInfo->static_fields->I;
              if (pIVar5 == (InputMgr_o *)0x0) break;
              if ((pIVar5->fields).LastControlType == 2) {
                pCVar2 = (__this->fields).BtnShowUpgradeable;
                if ((pCVar2 == (CoolButton_o *)0x0) ||
                   (pUVar8 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pCVar2,(MethodInfo *)0x0),
                   pUVar8 == (UnityEngine_GameObject_o *)0x0)) break;
                UnityEngine_GameObject__SetActive(pUVar8,0 < value,(MethodInfo *)0x0);
                if (value < 1) {
                  return;
                }
                mgr = (__this->fields).ParamsBtnShowUpgradeable;
              }
              else {
                pBVar1 = (__this->fields).PromptViewUpgrades;
                if ((pBVar1 == (BtnPrompt_o *)0x0) ||
                   (pUVar8 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pBVar1,(MethodInfo *)0x0),
                   pUVar8 == (UnityEngine_GameObject_o *)0x0)) break;
                UnityEngine_GameObject__SetActive(pUVar8,0 < value,(MethodInfo *)0x0);
                if (value < 1) {
                  return;
                }
                pBVar1 = (__this->fields).PromptViewUpgrades;
                if (pBVar1 == (BtnPrompt_o *)0x0) break;
                mgr = (pBVar1->fields).ParamsLabel;
              }
              I2_Loc_LocUtl__SetParameterValue(mgr,StringLiteral_2347,value,(MethodInfo *)0x0);
              return;
            }
            pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
            if (((pMVar9 == (MetaSaveData_o *)0x0) ||
                (pSVar4 = (pMVar9->fields).Buildings,
                pSVar4 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) ||
               (__this_00 = (BuildingInst_o *)
                            System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<BuildingInst>_get_Item__
                                      ), __this_00 == (BuildingInst_o *)0x0)) break;
            if (((__this_00->fields).Type < 0x7d) &&
               (bVar7 = BuildingInst__CanBeUpgraded(__this_00,(MethodInfo *)0x0), bVar7)) {
              __this_01 = BuildingInst__GetUpgradeCost(__this_00,(MethodInfo *)0x0);
              if (__this_01 == (Cost_o *)0x0) break;
              bVar7 = Cost__CanAfford(__this_01,(MethodInfo *)0x0);
              if (bVar7) {
                value = value + 1;
              }
            }
            index = index + 1;
            pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
            if (pMVar9 == (MetaSaveData_o *)0x0) break;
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

/* ==================== BaseUI :: public void ActivateHarvestClock() { } | RVA 0x4FAAC0 | VA 0x1804FAAC0 | Ghidra 函数: BaseUI$$ActivateHarvestClock ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__ActivateHarvestClock(BaseUI_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar1;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_01;
  System_String_o *pSVar3;
  float extraout_XMM0_Da;
  float __this_02;
  
  __this_00 = (__this->fields).GrpHarvestClock;
  if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
      __this_02 = extraout_XMM0_Da;
      if (DAT_18344256f == '\0') {
        FUN_1802b54c0(&BaseMgr_TypeInfo);
        __this_02 = (float)FUN_1802b54c0(&StringLiteral_547);
        DAT_18344256f = '\x01';
      }
      pTVar1 = (__this->fields).TxtHarvestClock;
      if (BaseMgr_TypeInfo->static_fields->I != (BaseMgr_o *)0x0) {
        pSVar3 = System_Single__ToString(__this_02,StringLiteral_547,(MethodInfo *)0x0);
        if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
          UNRECOVERED_JUMPTABLE = (pTVar1->klass->vtable)._66_set_text.methodPtr;
                    /* WARNING: Could not recover jumptable at 0x0001804fab6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)
                    (pTVar1,pSVar3,(pTVar1->klass->vtable)._66_set_text.method,UNRECOVERED_JUMPTABLE
                    );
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

/* ==================== BaseUI :: public void RefreshHarvestClock() { } | RVA 0x4FF0A0 | VA 0x1804FF0A0 | Ghidra 函数: BaseUI$$RefreshHarvestClock ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__RefreshHarvestClock(BaseUI_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar2;
  System_String_o *pSVar3;
  float in_XMM0_Da;
  
  if (DAT_18344256f == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    in_XMM0_Da = (float)FUN_1802b54c0(&StringLiteral_547);
    DAT_18344256f = '\x01';
  }
  pTVar1 = (__this->fields).TxtHarvestClock;
  if (BaseMgr_TypeInfo->static_fields->I != (BaseMgr_o *)0x0) {
    pSVar3 = System_Single__ToString(in_XMM0_Da,StringLiteral_547,(MethodInfo *)0x0);
    if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
      UNRECOVERED_JUMPTABLE = (pTVar1->klass->vtable)._66_set_text.methodPtr;
                    /* WARNING: Could not recover jumptable at 0x0001804ff122. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)
                (pTVar1,pSVar3,(pTVar1->klass->vtable)._66_set_text.method,UNRECOVERED_JUMPTABLE);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseUI :: public void DeactivateHarvestClock() { } | RVA 0x4FC010 | VA 0x1804FC010 | Ghidra 函数: BaseUI$$DeactivateHarvestClock ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__DeactivateHarvestClock(BaseUI_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  
  __this_00 = (__this->fields).GrpHarvestClock;
  if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseUI :: public bool IsSidebarSelected() { } | RVA 0x3AFFB0 | VA 0x1803AFFB0 | Ghidra 函数: BaseUI$$IsSidebarSelected__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseUI__IsSidebarSelected__ICF5(BaseUI_o *__this,MethodInfo *method)

{
  return (__this->fields)._isSidebarSelected;
}

/* ==================== BaseUI :: public bool IsAnimatingSidebar() { } | RVA 0x4FC0C0 | VA 0x1804FC0C0 | Ghidra 函数: BaseUI$$IsAnimatingSidebar__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseUI__IsAnimatingSidebar__ICF4(BaseUI_o *__this,MethodInfo *method)

{
  return (__this->fields)._isAnimatingSidebar;
}

/* ==================== BaseUI :: public void BlockSidebarInput(bool isBlocked) { } | RVA 0x4FBE40 | VA 0x1804FBE40 | Ghidra 函数: BaseUI$$BlockSidebarInput ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__BlockSidebarInput(BaseUI_o *__this,bool isBlocked,MethodInfo *method)

{
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  
  (__this->fields)._isSidebarBlocked = isBlocked;
  __this_00 = (__this->fields).WrapperControllerPrompt;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,!isBlocked,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseUI :: public bool IsSidebarBlocked() { } | RVA 0x4FC2F0 | VA 0x1804FC2F0 | Ghidra 函数: BaseUI$$IsSidebarBlocked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseUI__IsSidebarBlocked(BaseUI_o *__this,MethodInfo *method)

{
  return (__this->fields)._isSidebarBlocked;
}

/* ==================== BaseUI :: public void SetSidebarSelected(bool isOut, bool immediate = False, CoolButton selectOnComplete) { } | RVA 0x4FF890 | VA 0x1804FF890 | Ghidra 函数: BaseUI$$SetSidebarSelected ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__SetSidebarSelected
               (BaseUI_o *__this,bool isOut,bool immediate,CoolButton_o *selectOnComplete,
               MethodInfo *method)

{
  BaseMgr_o *pBVar1;
  BaseGridMgr_o *pBVar2;
  BuildingObj_o *x;
  System_Collections_Generic_List_BuildingObj__o *pSVar3;
  MaskedFTUEOverlay_o *pMVar4;
  CoolButton_o *pCVar5;
  BaseSidebarBtn_o *pBVar6;
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar7;
  UnityEngine_Vector2_o value;
  char cVar8;
  bool bVar9;
  MEC_CoroutineHandle_o MVar10;
  System_String_o *pSVar11;
  UnityEngine_Object_o *x_00;
  Il2CppObject *msg;
  UnityEngine_Vector2_o UVar12;
  float fStackX_c;
  
  if (DAT_183442570 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MainMenuBtn>__);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8377);
    DAT_183442570 = '\x01';
  }
  cVar8 = immediate;
  if ((__this->fields)._isSidebarSelected != isOut) {
    cVar8 = '\x01';
  }
  if ((cVar8 != '\0') && ((__this->fields)._isSidebarBlocked == false)) {
    MVar10.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._sidebarAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar10,(MethodInfo *)0x0);
    (__this->fields)._isSidebarSelected = isOut;
    if (*(int *)(_DAT_1834580a8 + 0xe4) == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar11 = System_Boolean__ToString(true,(MethodInfo *)0x0);
    pSVar11 = System_String__Concat(StringLiteral_8377,pSVar11,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)pSVar11,(MethodInfo *)0x0);
    (__this->fields)._isAnimatingSidebar = false;
    if (immediate) {
      __this_00 = (__this->fields).XfmBotBar;
      if ((__this->fields)._isSidebarSelected == false) {
        if (__this_00 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804ffd8a;
        UVar12 = UnityEngine_RectTransform__get_anchoredPosition(__this_00,(MethodInfo *)0x0);
        fStackX_c = UVar12.fields.y;
        value.fields.y = fStackX_c;
        value.fields.x = -90.0;
        UnityEngine_RectTransform__set_anchoredPosition(__this_00,value,(MethodInfo *)0x0);
        BaseUI__ClearSidebarSelection(__this,(MethodInfo *)0x0);
      }
      else {
        if (__this_00 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804ffd8a;
        UVar12 = UnityEngine_RectTransform__get_anchoredPosition(__this_00,(MethodInfo *)0x0);
        fStackX_c = UVar12.fields.y;
        UVar12.fields.y = fStackX_c;
        UVar12.fields.x = -20.0;
        UnityEngine_RectTransform__set_anchoredPosition(__this_00,UVar12,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar9 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)selectOnComplete,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar9) {
          if (selectOnComplete == (CoolButton_o *)0x0) goto LAB_1804ffd8a;
          (*(selectOnComplete->klass->vtable)._15_Select.methodPtr)
                    (selectOnComplete,4,(selectOnComplete->klass->vtable)._15_Select.method);
        }
      }
    }
    else {
      pBVar1 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar1 == (BaseMgr_o *)0x0) goto LAB_1804ffd8a;
      if ((pBVar1->fields).CurState == 10) {
        pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
        if (pBVar2 == (BaseGridMgr_o *)0x0) goto LAB_1804ffd8a;
        x = (pBVar2->fields)._pendingRearrangeBuilding;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar9 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar9) {
          pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
          if (pBVar2 == (BaseGridMgr_o *)0x0) goto LAB_1804ffd8a;
          BaseGridMgr__ClearRearrange(pBVar2,(MethodInfo *)0x0);
        }
        pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
        if ((pBVar2 == (BaseGridMgr_o *)0x0) ||
           (pSVar3 = (pBVar2->fields)._multiSelectedBuildings,
           pSVar3 == (System_Collections_Generic_List_BuildingObj__o *)0x0)) goto LAB_1804ffd8a;
        if (0 < (pSVar3->fields)._size) {
          BaseGridMgr__ClearMultiSelect(BaseGridMgr_TypeInfo->static_fields->I,(MethodInfo *)0x0);
        }
      }
      pBVar1 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar1 == (BaseMgr_o *)0x0) goto LAB_1804ffd8a;
      BaseMgr__VibrateController(pBVar1,0.3,0.2,false,(MethodInfo *)0x0);
      pMVar4 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
      if (pMVar4 == (MaskedFTUEOverlay_o *)0x0) goto LAB_1804ffd8a;
      bVar9 = MaskedFTUEOverlay__IsShowing(pMVar4,(MethodInfo *)0x0);
      if (bVar9) {
        pMVar4 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
        if (pMVar4 == (MaskedFTUEOverlay_o *)0x0) goto LAB_1804ffd8a;
        pCVar5 = (pMVar4->fields).BtnTgt;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar9 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pCVar5,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar9) {
          pMVar4 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
          if ((pMVar4 == (MaskedFTUEOverlay_o *)0x0) ||
             (pCVar5 = (pMVar4->fields).BtnTgt, pCVar5 == (CoolButton_o *)0x0)) goto LAB_1804ffd8a;
          x_00 = (UnityEngine_Object_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)pCVar5,
                            (MethodInfo_8B6A30 *)
                            Method_UnityEngine_Component_GetComponent<MainMenuBtn>__);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar9 = UnityEngine_Object__op_Inequality
                            (x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
          if (bVar9) {
            pMVar4 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
            if (pMVar4 == (MaskedFTUEOverlay_o *)0x0) goto LAB_1804ffd8a;
            selectOnComplete = (pMVar4->fields).BtnTgt;
          }
        }
      }
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar9 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)selectOnComplete,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar9) {
        pBVar6 = (__this->fields).BtnOptions;
        if (pBVar6 == (BaseSidebarBtn_o *)0x0) goto LAB_1804ffd8a;
        selectOnComplete = (pBVar6->fields).Btn;
      }
      if (DAT_183442572 == '\0') {
        FUN_1802b54c0(&BaseUI_<_AnimateSidebar>d__97_TypeInfo);
        DAT_183442572 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseUI_<_AnimateSidebar>d__97_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor,__this);
      msg[2].klass = (Il2CppClass *)selectOnComplete;
      thunk_FUN_180331db0(msg + 2);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar10 = MEC_Timing__RunCoroutine
                         ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this->fields)._sidebarAnim.fields._id = (int32_t)MVar10.fields._id;
    }
    pBVar1 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar1 == (BaseMgr_o *)0x0) {
LAB_1804ffd8a:
      FUN_1802b5710();
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
    BaseMgr__RefreshControllerCursor(pBVar1,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== BaseUI :: public void ClearSidebarSelection() { } | RVA 0x4FBE90 | VA 0x1804FBE90 | Ghidra 函数: BaseUI$$ClearSidebarSelection ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__ClearSidebarSelection(BaseUI_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  CoolSelectableWrapper_o *__this_01;
  code *pcVar1;
  bool bVar2;
  UnityEngine_EventSystems_EventSystem_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Transform_o *y;
  
  if (DAT_183442571 == '\0') {
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442571 = '\x01';
  }
  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar3 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
  if (pUVar3 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
    x = (UnityEngine_Object_o *)(pUVar3->fields).m_CurrentSelected;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar2) {
      return;
    }
    if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar3 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
    if ((((pUVar3 != (UnityEngine_EventSystems_EventSystem_o *)0x0) &&
         (__this_00 = (pUVar3->fields).m_CurrentSelected,
         __this_00 != (UnityEngine_GameObject_o *)0x0)) &&
        (pUVar4 = UnityEngine_GameObject__get_transform(__this_00,(MethodInfo *)0x0),
        pUVar4 != (UnityEngine_Transform_o *)0x0)) &&
       (pUVar4 = UnityEngine_Transform__GetParent__ICF3(pUVar4,(MethodInfo *)0x0),
       pUVar4 != (UnityEngine_Transform_o *)0x0)) {
      pUVar4 = UnityEngine_Transform__GetParent__ICF3(pUVar4,(MethodInfo *)0x0);
      __this_01 = (__this->fields).WrapperBotBar;
      if (__this_01 != (CoolSelectableWrapper_o *)0x0) {
        y = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)y,
                           (MethodInfo *)0x0);
        if (bVar2) {
          if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pUVar3 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
          if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1804fbffb;
          UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                    (pUVar3,(UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
LAB_1804fbffb:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseUI :: private IEnumerator<float> _AnimateSidebar(CoolButton selectOnComplete) { } | RVA 0x500580 | VA 0x180500580 | Ghidra 函数: BaseUI$$_AnimateSidebar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseUI___AnimateSidebar(BaseUI_o *__this,CoolButton_o *selectOnComplete,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442572 == '\0') {
    FUN_1802b54c0(&BaseUI_<_AnimateSidebar>d__97_TypeInfo);
    DAT_183442572 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseUI_<_AnimateSidebar>d__97_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  msg[2].klass = (Il2CppClass *)selectOnComplete;
  thunk_FUN_180331db0(msg + 2,selectOnComplete);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseUI :: public bool IsBaseSidebarBtn(Transform xfm) { } | RVA 0x4FC0D0 | VA 0x1804FC0D0 | Ghidra 函数: BaseUI$$IsBaseSidebarBtn ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseUI__IsBaseSidebarBtn(BaseUI_o *__this,UnityEngine_Transform_o *xfm,MethodInfo *method)

{
  CoolSelectableWrapper_o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Transform_o *y;
  
  if (DAT_183442573 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442573 = '\x01';
  }
  if (xfm != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__GetParent__ICF3(xfm,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar2) {
      return bVar2;
    }
    pUVar4 = UnityEngine_Transform__GetParent__ICF3(xfm,(MethodInfo *)0x0);
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__GetParent__ICF3(pUVar4,(MethodInfo *)0x0);
      __this_00 = (__this->fields).WrapperBotBar;
      if (__this_00 != (CoolSelectableWrapper_o *)0x0) {
        y = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)y,
                           (MethodInfo *)0x0);
        return bVar2;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== BaseUI :: public bool IsFTUEPointingAtBaseSidebarBtn() { } | RVA 0x4FC1C0 | VA 0x1804FC1C0 | Ghidra 函数: BaseUI$$IsFTUEPointingAtBaseSidebarBtn ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseUI__IsFTUEPointingAtBaseSidebarBtn(BaseUI_o *__this,MethodInfo *method)

{
  MaskedFTUEOverlay_o *pMVar1;
  FTUEArgs_o *pFVar2;
  UnityEngine_RectTransform_o *__this_00;
  CoolSelectableWrapper_o *__this_01;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Transform_o *y;
  
  if (DAT_183442574 == '\0') {
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    DAT_183442574 = '\x01';
  }
  pMVar1 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
  if (pMVar1 != (MaskedFTUEOverlay_o *)0x0) {
    pFVar2 = (pMVar1->fields)._curArgs;
    if (pFVar2 == (FTUEArgs_o *)0x0) {
      return false;
    }
    __this_00 = (pFVar2->fields).TgtXfm;
    if (DAT_183442573 == '\0') {
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_183442573 = '\x01';
    }
    if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
      pUVar6 = UnityEngine_Transform__GetParent__ICF3
                         ((UnityEngine_Transform_o *)__this_00,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (!bVar4) {
        return false;
      }
      pUVar6 = UnityEngine_Transform__GetParent__ICF3
                         ((UnityEngine_Transform_o *)__this_00,(MethodInfo *)0x0);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        pUVar6 = UnityEngine_Transform__GetParent__ICF3(pUVar6,(MethodInfo *)0x0);
        __this_01 = (__this->fields).WrapperBotBar;
        if (__this_01 != (CoolSelectableWrapper_o *)0x0) {
          y = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)y,
                             (MethodInfo *)0x0);
          return bVar4;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== BaseUI :: private void OnInputTypeChanged() { } | RVA 0x4FD6F0 | VA 0x1804FD6F0 | Ghidra 函数: BaseUI$$OnInputTypeChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnInputTypeChanged(BaseUI_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  MaskedFTUEOverlay_o *pMVar2;
  FTUEArgs_o *pFVar3;
  UnityEngine_RectTransform_o *pUVar4;
  CoolSelectableWrapper_o *__this_00;
  BaseMgr_o *pBVar5;
  BtnPrompt_o *__this_01;
  code *pcVar6;
  bool bVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Transform_o *y;
  CoolButton_o *selectOnComplete;
  UnityEngine_GameObject_o *__this_02;
  bool immediate;
  
  if (DAT_183442575 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolButton>__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    DAT_183442575 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 == (InputMgr_o *)0x0) goto LAB_1804fd996;
  if ((pIVar1->fields).LastControlType == 1) {
    if (DAT_183442574 == '\0') {
      FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
      DAT_183442574 = '\x01';
    }
    pMVar2 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if (pMVar2 == (MaskedFTUEOverlay_o *)0x0) goto LAB_1804fd996;
    pFVar3 = (pMVar2->fields)._curArgs;
    if (pFVar3 == (FTUEArgs_o *)0x0) {
LAB_1804fd8d3:
      bVar7 = false;
      goto LAB_1804fd8d5;
    }
    pUVar4 = (pFVar3->fields).TgtXfm;
    if (DAT_183442573 == '\0') {
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_183442573 = '\x01';
    }
    if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804fd996;
    pUVar8 = UnityEngine_Transform__GetParent__ICF3
                       ((UnityEngine_Transform_o *)pUVar4,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar7) goto LAB_1804fd8d3;
    pUVar8 = UnityEngine_Transform__GetParent__ICF3
                       ((UnityEngine_Transform_o *)pUVar4,(MethodInfo *)0x0);
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_1804fd996;
    pUVar8 = UnityEngine_Transform__GetParent__ICF3(pUVar8,(MethodInfo *)0x0);
    __this_00 = (__this->fields).WrapperBotBar;
    if (__this_00 == (CoolSelectableWrapper_o *)0x0) goto LAB_1804fd996;
    y = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0)
    ;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)y,(MethodInfo *)0x0);
    if (!bVar7) goto LAB_1804fd8d3;
    pMVar2 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if (((pMVar2 == (MaskedFTUEOverlay_o *)0x0) ||
        (pFVar3 = (pMVar2->fields)._curArgs, pFVar3 == (FTUEArgs_o *)0x0)) ||
       (pUVar4 = (pFVar3->fields).TgtXfm, pUVar4 == (UnityEngine_RectTransform_o *)0x0))
    goto LAB_1804fd996;
    bVar7 = true;
    immediate = true;
    selectOnComplete =
         (CoolButton_o *)
         UnityEngine_Component__GetComponent<object>
                   ((UnityEngine_Component_o *)pUVar4,
                    (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolButton>__);
  }
  else {
    bVar7 = true;
LAB_1804fd8d5:
    immediate = false;
    selectOnComplete = (CoolButton_o *)0x0;
  }
  BaseUI__SetSidebarSelected(__this,bVar7,immediate,selectOnComplete,(MethodInfo *)0x0);
  pBVar5 = BaseMgr_TypeInfo->static_fields->I;
  if (pBVar5 != (BaseMgr_o *)0x0) {
    if (((pBVar5->fields).CurState != 4) && ((pBVar5->fields).CurState != 0x11)) {
LAB_1804fd973:
      BaseUI__RefreshBuildingUpgrades(__this,(MethodInfo *)0x0);
      BaseUI__OnBaseStateChanged(__this,(MethodInfo *)0x0);
      return;
    }
    __this_01 = (__this->fields).BtnPromptPanController;
    if (__this_01 != (BtnPrompt_o *)0x0) {
      __this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pIVar1 = InputMgr_TypeInfo->static_fields->I;
      if ((pIVar1 != (InputMgr_o *)0x0) && (__this_02 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive
                  (__this_02,(pIVar1->fields).LastControlType == 1,(MethodInfo *)0x0);
        goto LAB_1804fd973;
      }
    }
  }
LAB_1804fd996:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== BaseUI :: private void OnExitModeClicked() { } | RVA 0x4FD5E0 | VA 0x1804FD5E0 | Ghidra 函数: BaseUI$$OnExitModeClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnExitModeClicked(BaseUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *pBVar1;
  code *pcVar2;
  
  if (DAT_183442576 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_183442576 = '\x01';
  }
  pBVar1 = BaseMgr_TypeInfo->static_fields->I;
  if (pBVar1 != (BaseMgr_o *)0x0) {
    if (((pBVar1->fields).CurState != 0x11) && ((pBVar1->fields).CurState != 4)) {
      if ((pBVar1->fields).CurState == 5) {
        BaseMgr__AbandonHarvest(pBVar1,(MethodInfo *)0x0);
        return;
      }
      return;
    }
    pBVar1 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar1 != (BaseMgr_o *)0x0) {
      BaseMgr__OnBPressed(pBVar1,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseUI :: private void OnSpeedUpPressed() { } | RVA 0x4FE1C0 | VA 0x1804FE1C0 | Ghidra 函数: BaseUI$$OnSpeedUpPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnSpeedUpPressed(BaseUI_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  TimeMgr_o *pTVar3;
  code *pcVar4;
  float fVar5;
  
  if (DAT_183442577 == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183442577 = '\x01';
  }
  pTVar3 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar3 != (TimeMgr_o *)0x0) {
    pfVar1 = &(pTVar3->fields)._gameSpeed;
    if (*pfVar1 <= 2.0 && *pfVar1 != 2.0) {
      TimeMgr__SetGameSpeed(pTVar3,2.0,(MethodInfo *)0x0);
    }
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 != (TimeMgr_o *)0x0) {
      fVar2 = (pTVar3->fields)._gameSpeed;
      fVar5 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      TimeMgr__SetGameSpeed(pTVar3,fVar5 + fVar5 + fVar2,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BaseUI :: private void OnPanHarvestClicked() { } | RVA 0x4FDC70 | VA 0x1804FDC70 | Ghidra 函数: BaseUI$$OnPanHarvestClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnPanHarvestClicked(BaseUI_o *__this,MethodInfo *method)

{
  BaseGridMgr_o *pBVar1;
  code *pcVar2;
  
  if (DAT_183442578 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    DAT_183442578 = '\x01';
  }
  pBVar1 = BaseGridMgr_TypeInfo->static_fields->I;
  if (pBVar1 != (BaseGridMgr_o *)0x0) {
    BaseGridMgr__SetHarvestPanEnabled
              (BaseGridMgr_TypeInfo->static_fields->I,(pBVar1->fields).IsAimPanEnabled == false,
               (MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseUI :: public void OnPlaceBuildingClicked() { } | RVA 0x4FDCD0 | VA 0x1804FDCD0 | Ghidra 函数: BaseUI$$OnPlaceBuildingClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnPlaceBuildingClicked(BaseUI_o *__this,MethodInfo *method)

{
  float x;
  BaseGridMgr_o *pBVar1;
  BaseMgr_o *pBVar2;
  BuildingObj_o *pBVar3;
  BuildingInst_o *pBVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183442579 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442579 = '\x01';
  }
  pBVar1 = BaseGridMgr_TypeInfo->static_fields->I;
  if (pBVar1 != (BaseGridMgr_o *)0x0) {
    bVar6 = BaseGridMgr__CanBuildPlacePreview(pBVar1,(MethodInfo *)0x0);
    if (!bVar6) {
      return;
    }
    pBVar2 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar2 != (BaseMgr_o *)0x0) {
      if ((pBVar2->fields).CurState != 2) {
        if ((pBVar2->fields).CurState == 10) {
          pBVar1 = BaseGridMgr_TypeInfo->static_fields->I;
          if (pBVar1 == (BaseGridMgr_o *)0x0) goto LAB_1804fde8e;
          pBVar3 = (pBVar1->fields)._placePreview;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar6 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (bVar6) {
            pBVar1 = BaseGridMgr_TypeInfo->static_fields->I;
            if (pBVar1 == (BaseGridMgr_o *)0x0) goto LAB_1804fde8e;
            BaseGridMgr__ClickRearrange(pBVar1,(BuildingObj_o *)0x0,(MethodInfo *)0x0);
          }
        }
        return;
      }
      pBVar1 = BaseGridMgr_TypeInfo->static_fields->I;
      if (pBVar1 != (BaseGridMgr_o *)0x0) {
        pBVar3 = (pBVar1->fields)._placePreview;
        pBVar1 = BaseGridMgr_TypeInfo->static_fields->I;
        if ((pBVar3 != (BuildingObj_o *)0x0) &&
           (pUVar7 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pBVar3,(MethodInfo *)0x0),
           pUVar7 != (UnityEngine_Transform_o *)0x0)) {
          pUVar8 = UnityEngine_Transform__get_position(aUStack_28,pUVar7,(MethodInfo *)0x0);
          x = (pUVar8->fields).x;
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pBVar3,(MethodInfo *)0x0);
          if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
            pUVar8 = UnityEngine_Transform__get_position(aUStack_28,pUVar7,(MethodInfo *)0x0);
            pBVar4 = (pBVar3->fields).Inst;
            if (pBVar4 != (BuildingInst_o *)0x0) {
              BaseGridMgr__BuildBuilding
                        (pBVar1,x,(pUVar8->fields).y,(pBVar4->fields).Rotation,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_1804fde8e:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== BaseUI :: private void OnRotateBuildingClicked() { } | RVA 0x4FE030 | VA 0x1804FE030 | Ghidra 函数: BaseUI$$OnRotateBuildingClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnRotateBuildingClicked(BaseUI_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  BaseGridMgr_o *pBVar2;
  code *pcVar3;
  UnityEngine_Vector3_o *pUVar4;
  float fStack_28;
  float fStack_24;
  UnityEngine_Vector3_o aUStack_18 [2];
  
  if (DAT_18344257a == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    DAT_18344257a = '\x01';
  }
  pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
  if (pBVar2 != (BaseGridMgr_o *)0x0) {
    BaseGridMgr__RotatePlacePreview(pBVar2,1,(MethodInfo *)0x0);
    pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
    if (pBVar2 != (BaseGridMgr_o *)0x0) {
      pUVar4 = BaseGridMgr__GetHoverPosAtScreenPos
                         (aUStack_18,pBVar2,
                          (UnityEngine_Vector2_o)(pBVar2->fields)._lastBuildingDragTouchPos.fields,
                          (MethodInfo *)0x0);
      uVar1._0_4_ = (pUVar4->fields).x;
      uVar1._4_4_ = (pUVar4->fields).y;
      pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
      if (pBVar2 != (BaseGridMgr_o *)0x0) {
        fStack_24 = (float)((ulonglong)uVar1 >> 0x20);
        fStack_28 = (float)uVar1;
        BaseGridMgr__SetHover(pBVar2,fStack_28,fStack_24,false,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BaseUI :: private void OnCancelBuildingClicked() { } | RVA 0x4FD2A0 | VA 0x1804FD2A0 | Ghidra 函数: BaseUI$$OnCancelBuildingClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnCancelBuildingClicked(BaseUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *__this_00;
  BaseGridMgr_o *__this_01;
  code *pcVar1;
  
  if (DAT_18344257b == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_18344257b = '\x01';
  }
  __this_00 = BaseMgr_TypeInfo->static_fields->I;
  if (__this_00 != (BaseMgr_o *)0x0) {
    if ((__this_00->fields).CurState != 10) {
      if ((__this_00->fields).CurState == 2) {
        BaseMgr__SetState(__this_00,0,false,(MethodInfo *)0x0);
        return;
      }
      return;
    }
    __this_01 = BaseGridMgr_TypeInfo->static_fields->I;
    if (__this_01 != (BaseGridMgr_o *)0x0) {
      BaseGridMgr__CancelRearrange(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseUI :: private void OnMultiUpgradeClicked() { } | RVA 0x4FDB40 | VA 0x1804FDB40 | Ghidra 函数: BaseUI$$OnMultiUpgradeClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnMultiUpgradeClicked(BaseUI_o *__this,MethodInfo *method)

{
  BaseGridMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_18344257c == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    DAT_18344257c = '\x01';
  }
  __this_00 = BaseGridMgr_TypeInfo->static_fields->I;
  if (__this_00 != (BaseGridMgr_o *)0x0) {
    BaseGridMgr__ShowUpgradeMultiSelectionDialog(__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseUI :: private void OnMultiDeleteClicked() { } | RVA 0x4FDAF0 | VA 0x1804FDAF0 | Ghidra 函数: BaseUI$$OnMultiDeleteClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnMultiDeleteClicked(BaseUI_o *__this,MethodInfo *method)

{
  BaseGridMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_18344257d == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    DAT_18344257d = '\x01';
  }
  __this_00 = BaseGridMgr_TypeInfo->static_fields->I;
  if (__this_00 != (BaseGridMgr_o *)0x0) {
    BaseGridMgr__ShowDismantleMultiSelectionDialog(__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseUI :: private void OnTouchActionRightClicked() { } | RVA 0x4FE270 | VA 0x1804FE270 | Ghidra 函数: BaseUI$$OnTouchActionRightClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnTouchActionRightClicked(BaseUI_o *__this,MethodInfo *method)

{
  float fVar1;
  BaseMgr_o *pBVar2;
  BasePlayer_o *pBVar3;
  AssignWorkerUI_o *pAVar4;
  BuildingObj_o *pBVar5;
  BallPreview_o *pBVar6;
  BuildingInst_o *pBVar7;
  CharMetaInst_o *__this_00;
  SaveMgr_o *__this_01;
  InputMgr_o *__this_02;
  code *pcVar8;
  UnityEngine_Vector2_o aimDir;
  
  if (DAT_18344257e == '\0') {
    FUN_1802b54c0(&AssignWorkerUI_TypeInfo);
    FUN_1802b54c0(&BallPreview_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BasePlayer_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_18344257e = '\x01';
  }
  pBVar2 = BaseMgr_TypeInfo->static_fields->I;
  if (pBVar2 != (BaseMgr_o *)0x0) {
    if ((pBVar2->fields).CurState == 0x11) {
      pAVar4 = AssignWorkerUI_TypeInfo->static_fields->I;
      if ((pAVar4 != (AssignWorkerUI_o *)0x0) &&
         (pBVar5 = (pAVar4->fields).TgtBuilding, pBVar5 != (BuildingObj_o *)0x0)) {
        pBVar6 = BallPreview_TypeInfo->static_fields->I;
        if (pBVar6 != (BallPreview_o *)0x0) {
          fVar1 = (pBVar6->fields)._aimDir.fields.y;
          pBVar7 = (pBVar5->fields).Inst;
          if (pBVar7 != (BuildingInst_o *)0x0) {
            (pBVar7->fields).LauncherAimDir.fields.x = (pBVar6->fields)._aimDir.fields.x;
            (pBVar7->fields).LauncherAimDir.fields.y = fVar1;
            pAVar4 = AssignWorkerUI_TypeInfo->static_fields->I;
            if ((pAVar4 != (AssignWorkerUI_o *)0x0) &&
               (__this_00 = (pAVar4->fields).PendingSelectedChar, __this_00 != (CharMetaInst_o *)0x0
               )) {
              CharMetaInst__SetWorking(__this_00,(pAVar4->fields).TgtBuilding,(MethodInfo *)0x0);
              pAVar4 = AssignWorkerUI_TypeInfo->static_fields->I;
              if (pAVar4 != (AssignWorkerUI_o *)0x0) {
                BallUtl__CalculateLauncherHitBuildings
                          ((pAVar4->fields).TgtBuilding,(MethodInfo *)0x0);
                __this_01 = SaveMgr_TypeInfo->static_fields->I;
                if (__this_01 != (SaveMgr_o *)0x0) {
                  SaveMgr__MarkMetaDirty(__this_01,(MethodInfo *)0x0);
                  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(InputMgr_TypeInfo);
                  }
                  __this_02 = InputMgr_TypeInfo->static_fields->I;
                  if (__this_02 != (InputMgr_o *)0x0) {
                    InputMgr__ConsumeInputA(__this_02,(MethodInfo *)0x0);
                    pBVar2 = BaseMgr_TypeInfo->static_fields->I;
                    if (pBVar2 != (BaseMgr_o *)0x0) {
                      BaseMgr__SetState(pBVar2,0,false,(MethodInfo *)0x0);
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
    else {
      if ((pBVar2->fields).CurState != 4) {
        return;
      }
      pBVar3 = BasePlayer_TypeInfo->static_fields->I;
      if (pBVar3 != (BasePlayer_o *)0x0) {
        pBVar2 = BaseMgr_TypeInfo->static_fields->I;
        if (pBVar2 != (BaseMgr_o *)0x0) {
          aimDir.fields.y = (pBVar3->fields)._lastAimDir.fields.y;
          aimDir.fields.x = (pBVar3->fields)._lastAimDir.fields.x;
          BaseMgr__LaunchWorkers(pBVar2,aimDir,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== BaseUI :: private void OnMultiselectedToggled() { } | RVA 0x4FDB90 | VA 0x1804FDB90 | Ghidra 函数: BaseUI$$OnMultiselectedToggled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnMultiselectedToggled(BaseUI_o *__this,MethodInfo *method)

{
  BaseGridMgr_o *pBVar1;
  code *pcVar2;
  
  if (DAT_18344257f == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    DAT_18344257f = '\x01';
  }
  pBVar1 = BaseGridMgr_TypeInfo->static_fields->I;
  if (pBVar1 != (BaseGridMgr_o *)0x0) {
    (BaseGridMgr_TypeInfo->static_fields->I->fields).IsMultiselectEnabled =
         (pBVar1->fields).IsMultiselectEnabled == false;
    BaseUI__RefreshBuildBtn(__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseUI :: public void RefreshDLCResourceRect() { } | RVA 0x4FEE70 | VA 0x1804FEE70 | Ghidra 函数: BaseUI$$RefreshDLCResourceRect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__RefreshDLCResourceRect(BaseUI_o *__this,MethodInfo *method)

{
  float *pfVar1;
  ResourceText_array *pRVar2;
  longlong lVar3;
  TMPro_TMP_Text_o *__this_00;
  CamMgr_o *pCVar4;
  UnityEngine_Camera_o *cam;
  code *pcVar5;
  UnityEngine_Vector2_o value;
  float fVar6;
  float fVar7;
  bool bVar8;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_Rect_array *pUVar10;
  UnityEngine_RectTransform_o *pUVar11;
  UnityEngine_Rect_o *pUVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  float fVar16;
  UnityEngine_Rect_o UStack_38;
  
  bVar8 = DLCUtl__CanAccessDLC(0,(MethodInfo *)0x0);
  pRVar2 = (__this->fields).TxtResources;
  if (bVar8) {
    if (pRVar2 == (ResourceText_array *)0x0) goto LAB_1804ff08a;
    if (*(uint *)&pRVar2->max_length < 5) goto LAB_1804ff090;
    if ((pRVar2->m_Items[4] == (ResourceText_o *)0x0) ||
       (pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pRVar2->m_Items[4],(MethodInfo *)0x0),
       pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804ff08a;
    UnityEngine_GameObject__SetActive(pUVar9,true,(MethodInfo *)0x0);
    pUVar11 = (__this->fields).XfmResourceBacking;
    if (pUVar11 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804ff08a;
    fVar16 = 13.0;
  }
  else {
    if (pRVar2 == (ResourceText_array *)0x0) goto LAB_1804ff08a;
    if (*(uint *)&pRVar2->max_length < 5) {
LAB_1804ff090:
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    if ((pRVar2->m_Items[4] == (ResourceText_o *)0x0) ||
       (pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pRVar2->m_Items[4],(MethodInfo *)0x0),
       pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804ff08a;
    UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
    pUVar11 = (__this->fields).XfmResourceBacking;
    if (pUVar11 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804ff08a;
    fVar16 = 73.0;
  }
  value.fields.y = 12.0;
  value.fields.x = fVar16;
  UnityEngine_RectTransform__set_anchoredPosition(pUVar11,value,(MethodInfo *)0x0);
  if (DAT_183442580 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_183442580 = '\x01';
  }
  pUVar10 = (__this->fields).ResourceTextRect;
  uVar13 = 0;
  if (pUVar10 != (UnityEngine_Rect_array *)0x0) {
    lVar15 = 0x20;
    lVar14 = 0x20;
    while( true ) {
      if (*(int *)&pUVar10->max_length <= (int)uVar13) {
        return;
      }
      pRVar2 = (__this->fields).TxtResources;
      pUVar10 = (__this->fields).ResourceTextRect;
      if (pRVar2 == (ResourceText_array *)0x0) break;
      if (*(uint *)&pRVar2->max_length <= uVar13) goto LAB_1804ff090;
      lVar3 = *(longlong *)((longlong)pRVar2->m_Items + lVar14 + -0x20);
      if ((lVar3 == 0) ||
         (__this_00 = *(TMPro_TMP_Text_o **)(lVar3 + 0x28), __this_00 == (TMPro_TMP_Text_o *)0x0))
      break;
      pUVar11 = TMPro_TMP_Text__get_rectTransform(__this_00,(MethodInfo *)0x0);
      pCVar4 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar4 == (CamMgr_o *)0x0) break;
      cam = (pCVar4->fields).Cam;
      if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar12 = UIUtl__RectTransformToScreenSpace(&UStack_38,pUVar11,cam,false,(MethodInfo *)0x0);
      if (pUVar10 == (UnityEngine_Rect_array *)0x0) break;
      if (*(uint *)&pUVar10->max_length <= uVar13) goto LAB_1804ff090;
      fVar16 = (pUVar12->fields).m_YMin;
      fVar6 = (pUVar12->fields).m_Width;
      fVar7 = (pUVar12->fields).m_Height;
      uVar13 = uVar13 + 1;
      lVar14 = lVar14 + 8;
      pfVar1 = (float *)((longlong)&(((UnityEngine_Rect_array *)(pUVar10->m_Items + -2))->obj).klass
                        + lVar15);
      *pfVar1 = (pUVar12->fields).m_XMin;
      pfVar1[1] = fVar16;
      pfVar1[2] = fVar6;
      pfVar1[3] = fVar7;
      pUVar10 = (__this->fields).ResourceTextRect;
      lVar15 = lVar15 + 0x10;
      if (pUVar10 == (UnityEngine_Rect_array *)0x0) break;
    }
  }
LAB_1804ff08a:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== BaseUI :: public void RefreshResourceRect() { } | RVA 0x4FF4D0 | VA 0x1804FF4D0 | Ghidra 函数: BaseUI$$RefreshResourceRect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__RefreshResourceRect(BaseUI_o *__this,MethodInfo *method)

{
  float *pfVar1;
  ResourceText_array *pRVar2;
  longlong lVar3;
  TMPro_TMP_Text_o *__this_00;
  CamMgr_o *pCVar4;
  UnityEngine_Camera_o *cam;
  code *pcVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Rect_array *pUVar9;
  UnityEngine_RectTransform_o *transform;
  UnityEngine_Rect_o *pUVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  UnityEngine_Rect_o UStack_38;
  
  if (DAT_183442580 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_183442580 = '\x01';
  }
  pUVar9 = (__this->fields).ResourceTextRect;
  uVar11 = 0;
  if (pUVar9 != (UnityEngine_Rect_array *)0x0) {
    lVar12 = 0x20;
    lVar13 = 0x20;
    while( true ) {
      if (*(int *)&pUVar9->max_length <= (int)uVar11) {
        return;
      }
      pRVar2 = (__this->fields).TxtResources;
      pUVar9 = (__this->fields).ResourceTextRect;
      if (pRVar2 == (ResourceText_array *)0x0) break;
      if (*(uint *)&pRVar2->max_length <= uVar11) {
LAB_1804ff628:
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      lVar3 = *(longlong *)((longlong)pRVar2->m_Items + lVar13 + -0x20);
      if ((lVar3 == 0) ||
         (__this_00 = *(TMPro_TMP_Text_o **)(lVar3 + 0x28), __this_00 == (TMPro_TMP_Text_o *)0x0))
      break;
      transform = TMPro_TMP_Text__get_rectTransform(__this_00,(MethodInfo *)0x0);
      pCVar4 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar4 == (CamMgr_o *)0x0) break;
      cam = (pCVar4->fields).Cam;
      if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar10 = UIUtl__RectTransformToScreenSpace(&UStack_38,transform,cam,false,(MethodInfo *)0x0);
      if (pUVar9 == (UnityEngine_Rect_array *)0x0) break;
      if (*(uint *)&pUVar9->max_length <= uVar11) goto LAB_1804ff628;
      fVar6 = (pUVar10->fields).m_YMin;
      fVar7 = (pUVar10->fields).m_Width;
      fVar8 = (pUVar10->fields).m_Height;
      uVar11 = uVar11 + 1;
      lVar13 = lVar13 + 8;
      pfVar1 = (float *)((longlong)&(((UnityEngine_Rect_array *)(pUVar9->m_Items + -2))->obj).klass
                        + lVar12);
      *pfVar1 = (pUVar10->fields).m_XMin;
      pfVar1[1] = fVar6;
      pfVar1[2] = fVar7;
      pfVar1[3] = fVar8;
      pUVar9 = (__this->fields).ResourceTextRect;
      lVar12 = lVar12 + 0x10;
      if (pUVar9 == (UnityEngine_Rect_array *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== BaseUI :: private void OnShowUpgradeablePressed() { } | RVA 0x4FE100 | VA 0x1804FE100 | Ghidra 函数: BaseUI$$OnShowUpgradeablePressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI__OnShowUpgradeablePressed(BaseUI_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_183442581 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442581 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._showUpgradeableAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_183442582 == '\0') {
    FUN_1802b54c0(&BaseUI_<_RunShowUpgradeable>d__117_TypeInfo);
    DAT_183442582 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseUI_<_RunShowUpgradeable>d__117_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._showUpgradeableAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== BaseUI :: private IEnumerator<float> _RunShowUpgradeable() { } | RVA 0x5006A0 | VA 0x1805006A0 | Ghidra 函数: BaseUI$$_RunShowUpgradeable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseUI___RunShowUpgradeable(BaseUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442582 == '\0') {
    FUN_1802b54c0(&BaseUI_<_RunShowUpgradeable>d__117_TypeInfo);
    DAT_183442582 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseUI_<_RunShowUpgradeable>d__117_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseUI :: private void OnTouchCheatsClicked() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BaseUI :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseUI.<_AnimateSidebar>d__97 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BaseUI.<_AnimateSidebar>d__97 :: private bool MoveNext() { } | RVA 0x501E60 | VA 0x180501E60 | Ghidra 函数: BaseUI.<_AnimateSidebar>d__97$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseUI_<_AnimateSidebar>d__97__MoveNext
               (BaseUI___AnimateSidebar_d__97_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  BaseUI_o *__this_00;
  AudioMgr_o *__this_01;
  UnityEngine_RectTransform_o *pUVar3;
  BaseHoverPopup_o *__this_02;
  AnimCurveMgr_o *pAVar4;
  UnityEngine_AnimationCurve_o *__this_03;
  CoolButton_o *pCVar5;
  code *pcVar6;
  UnityEngine_Vector2_o value;
  bool bVar7;
  undefined uVar8;
  UnityEngine_Vector2_o UVar9;
  float fVar10;
  float fVar11;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_183442583 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0();
    DAT_183442583 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (BaseUI_o *)0x0) goto LAB_18050219f;
    (__this_00->fields)._isAnimatingSidebar = true;
    BaseUI__ClearSidebarSelection(__this_00,(MethodInfo *)0x0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_01 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_01 == (AudioMgr_o *)0x0) goto LAB_18050219f;
    AudioMgr__PlayEvent(__this_01,StringLiteral_10669,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
    pUVar3 = (__this_00->fields).XfmBotBar;
    if ((__this_00->fields)._isSidebarSelected == false) {
      if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18050219f;
      UVar9 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3,(MethodInfo *)0x0);
      fVar10 = UVar9.fields.y;
      fVar11 = -90.0;
    }
    else {
      if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18050219f;
      UVar9 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3,(MethodInfo *)0x0);
      fVar10 = UVar9.fields.y;
      fVar11 = -20.0;
    }
    (__this->fields)._tgtPos_5__2.fields.x = fVar11;
    (__this->fields)._tgtPos_5__2.fields.y = fVar10;
    __this_02 = BaseHoverPopup_TypeInfo->static_fields->I;
    if (__this_02 == (BaseHoverPopup_o *)0x0) goto LAB_18050219f;
    BaseHoverPopup__ClearHover(__this_02,(MethodInfo *)0x0);
    fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__3 = fVar10;
    pUVar3 = (__this_00->fields).XfmBotBar;
    if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18050219f;
    UVar9 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3,(MethodInfo *)0x0);
    fStackX_8 = UVar9.fields.x;
    fStackX_c = UVar9.fields.y;
    (__this->fields)._startPos_5__4.fields.x = fStackX_8;
    (__this->fields)._startPos_5__4.fields.y = fStackX_c;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar10 - (__this->fields)._startTime_5__3 < 0.2) {
    pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
    if (pAVar4 != (AnimCurveMgr_o *)0x0) {
      __this_03 = (pAVar4->fields).CrvEaseOut;
      fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      if ((__this_03 != (UnityEngine_AnimationCurve_o *)0x0) &&
         (fVar10 = UnityEngine_AnimationCurve__Evaluate
                             (__this_03,(fVar10 - (__this->fields)._startTime_5__3) / 0.2,
                              (MethodInfo *)0x0), __this_00 != (BaseUI_o *)0x0)) {
        pUVar3 = (__this_00->fields).XfmBotBar;
        fVar11 = (__this->fields)._startPos_5__4.fields.x;
        fVar1 = (__this->fields)._startPos_5__4.fields.y;
        if (fVar10 < 0.0) {
          fVar10 = 0.0;
        }
        else if (1.0 < fVar10) {
          fVar10 = 1.0;
        }
        if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
          UVar9.fields.y = ((__this->fields)._tgtPos_5__2.fields.y - fVar1) * fVar10 + fVar1;
          UVar9.fields.x = ((__this->fields)._tgtPos_5__2.fields.x - fVar11) * fVar10 + fVar11;
          UnityEngine_RectTransform__set_anchoredPosition(pUVar3,UVar9,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
  else if (__this_00 != (BaseUI_o *)0x0) {
    pUVar3 = (__this_00->fields).XfmBotBar;
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      value.fields.y = (__this->fields)._tgtPos_5__2.fields.y;
      value.fields.x = (__this->fields)._tgtPos_5__2.fields.x;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar3,value,(MethodInfo *)0x0);
      (__this_00->fields)._isAnimatingSidebar = false;
      if ((__this_00->fields)._isSidebarSelected != false) {
        pCVar5 = (__this->fields).selectOnComplete;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar7 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pCVar5,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar7) {
          pCVar5 = (__this->fields).selectOnComplete;
          if (pCVar5 == (CoolButton_o *)0x0) goto LAB_18050219f;
          (*(pCVar5->klass->vtable)._15_Select.methodPtr)
                    (pCVar5,4,(pCVar5->klass->vtable)._15_Select.method);
        }
      }
      return false;
    }
  }
LAB_18050219f:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar8 = (*pcVar6)();
  return (bool)uVar8;
}

/* ==================== BaseUI.<_AnimateSidebar>d__97 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== BaseUI.<_AnimateSidebar>d__97 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x5021B0 | VA 0x1805021B0 | Ghidra 函数: BaseUI.<_AnimateSidebar>d__97$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI_<_AnimateSidebar>d__97__System_Collections_IEnumerator_Reset
               (BaseUI___AnimateSidebar_d__97_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseUI_<_AnimateSidebar>d__97_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseUI.<_AnimateSidebar>d__97 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== BaseUI.<_FadeUI>d__73 :: private bool MoveNext() { } | RVA 0x5021F0 | VA 0x1805021F0 | Ghidra 函数: BaseUI.<_FadeUI>d__73$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseUI_<_FadeUI>d__73__MoveNext(BaseUI___FadeUI_d__73_o *__this,MethodInfo *method)

{
  int iVar1;
  BaseUI_o *pBVar2;
  UnityEngine_CanvasGroup_o *pUVar3;
  UnityEngine_RectTransform_o *pUVar4;
  code *pcVar5;
  undefined uVar6;
  UnityEngine_GameObject_o *pUVar7;
  float fVar8;
  float fVar9;
  
  iVar1 = (__this->fields).__1__state;
  pBVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((pBVar2 == (BaseUI_o *)0x0) ||
       (pUVar3 = (pBVar2->fields).CvsGrpMain, pUVar3 == (UnityEngine_CanvasGroup_o *)0x0))
    goto LAB_1805023e1;
    UnityEngine_CanvasGroup__set_interactable(pUVar3,false,(MethodInfo *)0x0);
    pUVar4 = (pBVar2->fields).XfmBotBar;
    if ((pUVar4 == (UnityEngine_RectTransform_o *)0x0) ||
       (pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805023e1;
    UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar8;
    pUVar3 = (pBVar2->fields).CvsGrpMain;
    if (pUVar3 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_1805023e1;
    fVar8 = UnityEngine_CanvasGroup__get_alpha(pUVar3,(MethodInfo *)0x0);
    (__this->fields)._startAlpha_5__3 = fVar8;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).len <= fVar8 - (__this->fields)._startTime_5__2) {
    if ((pBVar2 != (BaseUI_o *)0x0) &&
       (pUVar3 = (pBVar2->fields).CvsGrpMain, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0)) {
      UnityEngine_CanvasGroup__set_alpha(pUVar3,(__this->fields).alpha,(MethodInfo *)0x0);
      pUVar3 = (pBVar2->fields).CvsGrpResources;
      if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
        UnityEngine_CanvasGroup__set_alpha(pUVar3,(__this->fields).alpha,(MethodInfo *)0x0);
        if ((pBVar2->fields)._isUIHidden == false) {
          pUVar3 = (pBVar2->fields).CvsGrpMain;
          if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
            UnityEngine_CanvasGroup__set_interactable(pUVar3,true,(MethodInfo *)0x0);
            return false;
          }
        }
        else {
          pUVar4 = (pBVar2->fields).XfmBotBar;
          if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) &&
             (pUVar7 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0),
             pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
            return false;
          }
        }
      }
    }
  }
  else {
    fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar8 = (__this->fields)._startAlpha_5__3;
    fVar9 = (fVar9 - (__this->fields)._startTime_5__2) / (__this->fields).len;
    if (fVar9 < 0.0) {
      fVar9 = 0.0;
    }
    else if (1.0 < fVar9) {
      fVar9 = 1.0;
    }
    fVar8 = ((__this->fields).alpha - fVar8) * fVar9 + fVar8;
    if ((pBVar2 != (BaseUI_o *)0x0) &&
       (pUVar3 = (pBVar2->fields).CvsGrpMain, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0)) {
      UnityEngine_CanvasGroup__set_alpha(pUVar3,fVar8,(MethodInfo *)0x0);
      pUVar3 = (pBVar2->fields).CvsGrpResources;
      if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
        UnityEngine_CanvasGroup__set_alpha(pUVar3,fVar8,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_1805023e1:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== BaseUI.<_FadeUI>d__73 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x5023F0 | VA 0x1805023F0 | Ghidra 函数: BaseUI.<_FadeUI>d__73$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI_<_FadeUI>d__73__System_Collections_IEnumerator_Reset
               (BaseUI___FadeUI_d__73_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_BaseUI_<_FadeUI>d__73_System_Collections_IEnumerator_Reset__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseUI.<_RunShowUpgradeable>d__117 :: private bool MoveNext() { } | RVA 0x503E10 | VA 0x180503E10 | Ghidra 函数: BaseUI.<_RunShowUpgradeable>d__117$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseUI_<_RunShowUpgradeable>d__117__MoveNext
               (BaseUI___RunShowUpgradeable_d__117_o *__this,MethodInfo *method)

{
  int iVar1;
  BaseUI_o *pBVar2;
  BaseGridMgr_o *pBVar3;
  CoolButton_o *pCVar4;
  code *pcVar5;
  undefined uVar6;
  
  if (DAT_183442584 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    DAT_183442584 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pBVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
    if (pBVar3 == (BaseGridMgr_o *)0x0) goto LAB_180503ed5;
    BaseGridMgr__RefreshUpgradeable(pBVar3,true,(MethodInfo *)0x0);
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  if ((pBVar2 != (BaseUI_o *)0x0) &&
     (pCVar4 = (pBVar2->fields).BtnShowUpgradeable, pCVar4 != (CoolButton_o *)0x0)) {
    if ((pCVar4->fields)._btnState == 1) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
    if (pBVar3 != (BaseGridMgr_o *)0x0) {
      BaseGridMgr__RefreshUpgradeable(pBVar3,false,(MethodInfo *)0x0);
      return false;
    }
  }
LAB_180503ed5:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== BaseUI.<_RunShowUpgradeable>d__117 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x503EE0 | VA 0x180503EE0 | Ghidra 函数: BaseUI.<_RunShowUpgradeable>d__117$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUI_<_RunShowUpgradeable>d__117__System_Collections_IEnumerator_Reset
               (BaseUI___RunShowUpgradeable_d__117_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseUI_<_RunShowUpgradeable>d__117_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
