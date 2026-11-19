/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PauseUI :: private void Awake() { } | RVA 0x564E60 | VA 0x180564E60 | Ghidra 函数: PauseUI$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__Awake(PauseUI_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  CoolButtonGroup_o *pCVar2;
  DelegateUtl_CoolButtonEvent_o *a;
  DelegateUtl_CoolButtonChangedEvent_o *a_00;
  CoolButton_array *pCVar3;
  code *pcVar4;
  System_Action_o *pSVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  System_IOAsyncCallback_o *__this_00;
  System_EventHandler_o *__this_01;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  UnityEngine_GameObject_o *__this_02;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  
  if (DAT_183442820 == '\0') {
    FUN_1802b54c0(&DelegateUtl_CoolButtonChangedEvent_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_CoolButtonEvent_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_PauseUI_OnBaseClicked__);
    FUN_1802b54c0(&Method_PauseUI_OnCharNavClicked__);
    FUN_1802b54c0(&Method_PauseUI_OnCloseClicked__);
    FUN_1802b54c0(&Method_PauseUI_OnEncyclopediaClicked__);
    FUN_1802b54c0(&Method_PauseUI_OnEquipEntered__);
    FUN_1802b54c0(&Method_PauseUI_OnEquipNavClicked__);
    FUN_1802b54c0(&Method_PauseUI_OnEquipNav__);
    FUN_1802b54c0(&Method_PauseUI_OnRestartClicked__);
    FUN_1802b54c0(&Method_PauseUI_OnSettingsClicked__);
    FUN_1802b54c0(&Method_PauseUI_OnStatsToggled__);
    FUN_1802b54c0(&Method_PauseUI_OnSystemNavClicked__);
    DAT_183442820 = '\x01';
  }
  pCVar1 = (__this->fields).BtnBase;
  if (pCVar1 != (CoolButton_o *)0x0) {
    pDVar7 = (pCVar1->fields).OnClicked;
    pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_PauseUI_OnBaseClicked__,
               (MethodInfo *)0x0);
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0);
    pDVar9 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar7 = pDVar9;
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar8 = pDVar9;
      if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar8 = pDVar6;
      }
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      (pCVar1->fields).OnClicked = pDVar8;
      if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar6;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar7);
    pCVar1 = (__this->fields).BtnEncyclopedia;
    if (pCVar1 != (CoolButton_o *)0x0) {
      pDVar7 = (pCVar1->fields).OnClicked;
      pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_PauseUI_OnEncyclopediaClicked__,
                 (MethodInfo *)0x0);
      pDVar6 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0)
      ;
      pDVar7 = pDVar9;
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar8 = pDVar9;
        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar8 = pDVar6;
        }
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar6);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        (pCVar1->fields).OnClicked = pDVar8;
        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar7 = pDVar6;
        }
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar7);
      pCVar1 = (__this->fields).BtnRestart;
      if (pCVar1 != (CoolButton_o *)0x0) {
        pDVar7 = (pCVar1->fields).OnClicked;
        pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_PauseUI_OnRestartClicked__,
                   (MethodInfo *)0x0);
        pDVar6 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,
                            (MethodInfo *)0x0);
        pDVar7 = pDVar9;
        if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar8 = pDVar9;
          if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar8 = pDVar6;
          }
          if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar6);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          (pCVar1->fields).OnClicked = pDVar8;
          if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar7 = pDVar6;
          }
          if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar7);
        pCVar1 = (__this->fields).BtnSettings;
        if (pCVar1 != (CoolButton_o *)0x0) {
          pDVar7 = (pCVar1->fields).OnClicked;
          pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_PauseUI_OnSettingsClicked__,
                     (MethodInfo *)0x0);
          pDVar6 = (DelegateUtl_NoArgsEvent_o *)
                   System_Delegate__Combine
                             ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,
                              (MethodInfo *)0x0);
          pDVar7 = pDVar9;
          if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
          }
          else {
            pDVar8 = pDVar9;
            if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar8 = pDVar6;
            }
            if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar6);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            (pCVar1->fields).OnClicked = pDVar8;
            if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar7 = pDVar6;
            }
            if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar7);
          pCVar1 = (__this->fields).BtnClose;
          if (pCVar1 != (CoolButton_o *)0x0) {
            pDVar7 = (pCVar1->fields).OnClicked;
            pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
            System_Action___ctor__ICF34
                      (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_PauseUI_OnCloseClicked__,
                       (MethodInfo *)0x0);
            pDVar6 = (DelegateUtl_NoArgsEvent_o *)
                     System_Delegate__Combine
                               ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,
                                (MethodInfo *)0x0);
            pDVar7 = pDVar9;
            if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
            }
            else {
              pDVar8 = pDVar9;
              if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                pDVar8 = pDVar6;
              }
              if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar6);
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
              (pCVar1->fields).OnClicked = pDVar8;
              if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                pDVar7 = pDVar6;
              }
              if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
            }
            thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar7);
            pCVar1 = (__this->fields).BtnStatDisplayToggle;
            if (pCVar1 != (CoolButton_o *)0x0) {
              pDVar7 = (pCVar1->fields).OnClicked;
              pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
              System_Action___ctor__ICF34
                        (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_PauseUI_OnStatsToggled__,
                         (MethodInfo *)0x0);
              pDVar6 = (DelegateUtl_NoArgsEvent_o *)
                       System_Delegate__Combine
                                 ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,
                                  (MethodInfo *)0x0);
              pDVar7 = pDVar9;
              if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
              }
              else {
                pDVar8 = pDVar9;
                if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar8 = pDVar6;
                }
                if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar6);
                  pcVar4 = (code *)swi(3);
                  (*pcVar4)();
                  return;
                }
                (pCVar1->fields).OnClicked = pDVar8;
                if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar7 = pDVar6;
                }
                if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
                  pcVar4 = (code *)swi(3);
                  (*pcVar4)();
                  return;
                }
              }
              thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar7);
              pCVar2 = (__this->fields).BtnGrpEquipBtns;
              if (pCVar2 != (CoolButtonGroup_o *)0x0) {
                a = (pCVar2->fields).OnGroupEntered;
                __this_00 = (System_IOAsyncCallback_o *)
                            thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
                System_IOAsyncCallback___ctor__ICF7
                          (__this_00,(Il2CppObject *)__this,
                           (intptr_t)Method_PauseUI_OnEquipEntered__,(MethodInfo *)0x0);
                pDVar6 = (DelegateUtl_NoArgsEvent_o *)
                         System_Delegate__Combine
                                   ((System_Delegate_o *)a,(System_Delegate_o *)__this_00,
                                    (MethodInfo *)0x0);
                pDVar7 = pDVar9;
                if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  (pCVar2->fields).OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)0x0;
                }
                else {
                  pDVar8 = pDVar9;
                  if ((DelegateUtl_CoolButtonEvent_c *)pDVar6->klass ==
                      DelegateUtl_CoolButtonEvent_TypeInfo) {
                    pDVar8 = pDVar6;
                  }
                  if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    FUN_1802b4830(pDVar6);
                    pcVar4 = (code *)swi(3);
                    (*pcVar4)();
                    return;
                  }
                  (pCVar2->fields).OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)pDVar8;
                  if ((DelegateUtl_CoolButtonEvent_c *)pDVar6->klass ==
                      DelegateUtl_CoolButtonEvent_TypeInfo) {
                    pDVar7 = pDVar6;
                  }
                  if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    FUN_1802b4830(pDVar6,DelegateUtl_CoolButtonEvent_TypeInfo);
                    pcVar4 = (code *)swi(3);
                    (*pcVar4)();
                    return;
                  }
                }
                thunk_FUN_180331db0(&(pCVar2->fields).OnGroupEntered,pDVar7);
                pCVar2 = (__this->fields).BtnGrpEquipBtns;
                if (pCVar2 != (CoolButtonGroup_o *)0x0) {
                  a_00 = (pCVar2->fields).OnGroupNav;
                  __this_01 = (System_EventHandler_o *)
                              thunk_FUN_1802f0450(DelegateUtl_CoolButtonChangedEvent_TypeInfo);
                  System_EventHandler___ctor__ICF34
                            (__this_01,(Il2CppObject *)__this,(intptr_t)Method_PauseUI_OnEquipNav__,
                             (MethodInfo *)0x0);
                  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
                           System_Delegate__Combine
                                     ((System_Delegate_o *)a_00,(System_Delegate_o *)__this_01,
                                      (MethodInfo *)0x0);
                  pDVar7 = pDVar9;
                  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    (pCVar2->fields).OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
                  }
                  else {
                    pDVar8 = pDVar9;
                    if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar6->klass ==
                        DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
                      pDVar8 = pDVar6;
                    }
                    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      FUN_1802b4830(pDVar6);
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                    (pCVar2->fields).OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)pDVar8;
                    if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar6->klass ==
                        DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
                      pDVar7 = pDVar6;
                    }
                    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      FUN_1802b4830(pDVar6,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  thunk_FUN_180331db0(&(pCVar2->fields).OnGroupNav,pDVar7);
                  pCVar3 = (__this->fields).NavBtns;
                  if (pCVar3 != (CoolButton_array *)0x0) {
                    if (*(int *)&pCVar3->max_length == 0) {
LAB_1805656cb:
                      FUN_1802b5700();
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                    pCVar1 = pCVar3->m_Items[0];
                    if (pCVar1 != (CoolButton_o *)0x0) {
                      pDVar7 = (pCVar1->fields).OnClicked;
                      pSVar5 = (System_Action_o *)
                               thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                      System_Action___ctor__ICF34
                                (pSVar5,(Il2CppObject *)__this,
                                 (intptr_t)Method_PauseUI_OnCharNavClicked__,(MethodInfo *)0x0);
                      pDVar6 = (DelegateUtl_NoArgsEvent_o *)
                               System_Delegate__Combine
                                         ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,
                                          (MethodInfo *)0x0);
                      pDVar7 = pDVar9;
                      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                      }
                      else {
                        pDVar8 = pDVar9;
                        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                          pDVar8 = pDVar6;
                        }
                        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          FUN_1802b4830(pDVar6);
                          pcVar4 = (code *)swi(3);
                          (*pcVar4)();
                          return;
                        }
                        (pCVar1->fields).OnClicked = pDVar8;
                        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                          pDVar7 = pDVar6;
                        }
                        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
                          pcVar4 = (code *)swi(3);
                          (*pcVar4)();
                          return;
                        }
                      }
                      thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar7);
                      pCVar3 = (__this->fields).NavBtns;
                      if (pCVar3 != (CoolButton_array *)0x0) {
                        if (*(uint *)&pCVar3->max_length < 2) goto LAB_1805656cb;
                        pCVar1 = pCVar3->m_Items[1];
                        if (pCVar1 != (CoolButton_o *)0x0) {
                          pDVar7 = (pCVar1->fields).OnClicked;
                          pSVar5 = (System_Action_o *)
                                   thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                          System_Action___ctor__ICF34
                                    (pSVar5,(Il2CppObject *)__this,
                                     (intptr_t)Method_PauseUI_OnEquipNavClicked__,(MethodInfo *)0x0)
                          ;
                          pDVar6 = (DelegateUtl_NoArgsEvent_o *)
                                   System_Delegate__Combine
                                             ((System_Delegate_o *)pDVar7,
                                              (System_Delegate_o *)pSVar5,(MethodInfo *)0x0);
                          pDVar7 = pDVar9;
                          if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                            (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                          }
                          else {
                            pDVar8 = pDVar9;
                            if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                              pDVar8 = pDVar6;
                            }
                            if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                              FUN_1802b4830(pDVar6);
                              pcVar4 = (code *)swi(3);
                              (*pcVar4)();
                              return;
                            }
                            (pCVar1->fields).OnClicked = pDVar8;
                            if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                              pDVar7 = pDVar6;
                            }
                            if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                              FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
                              pcVar4 = (code *)swi(3);
                              (*pcVar4)();
                              return;
                            }
                          }
                          thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar7);
                          pCVar3 = (__this->fields).NavBtns;
                          if (pCVar3 != (CoolButton_array *)0x0) {
                            if (*(uint *)&pCVar3->max_length < 3) goto LAB_1805656cb;
                            pCVar1 = pCVar3->m_Items[2];
                            if (pCVar1 != (CoolButton_o *)0x0) {
                              pDVar7 = (pCVar1->fields).OnClicked;
                              pSVar5 = (System_Action_o *)
                                       thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                              System_Action___ctor__ICF34
                                        (pSVar5,(Il2CppObject *)__this,
                                         (intptr_t)Method_PauseUI_OnSystemNavClicked__,
                                         (MethodInfo *)0x0);
                              pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                                       System_Delegate__Combine
                                                 ((System_Delegate_o *)pDVar7,
                                                  (System_Delegate_o *)pSVar5,(MethodInfo *)0x0);
                              if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                              }
                              else {
                                pDVar6 = pDVar9;
                                if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                                  pDVar6 = pDVar7;
                                }
                                if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                  FUN_1802b4830(pDVar7);
                                  pcVar4 = (code *)swi(3);
                                  (*pcVar4)();
                                  return;
                                }
                                (pCVar1->fields).OnClicked = pDVar6;
                                if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                                  pDVar9 = pDVar7;
                                }
                                if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                  FUN_1802b4830(pDVar7);
                                  pcVar4 = (code *)swi(3);
                                  (*pcVar4)();
                                  return;
                                }
                              }
                              thunk_FUN_180331db0(&(pCVar1->fields).OnClicked);
                              pCVar1 = (__this->fields).BtnAch;
                              if (pCVar1 != (CoolButton_o *)0x0) {
                                __this_02 = UnityEngine_Component__get_gameObject
                                                      ((UnityEngine_Component_o *)pCVar1,
                                                       (MethodInfo *)0x0);
                                if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
                                  UnityEngine_GameObject__SetActive
                                            (__this_02,false,(MethodInfo *)0x0);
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
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== PauseUI :: public override void Activate() { } | RVA 0x5647D0 | VA 0x1805647D0 | Ghidra 函数: PauseUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__Activate(PauseUI_o *__this,MethodInfo *method)

{
  CoolButton_array *pCVar1;
  CoolButton_o *__this_00;
  CharInfoPanel_o *__this_01;
  DetailedStatsPanel_o *__this_02;
  StatDisplayGroup_o *__this_03;
  PauseEquipInfoBtn_o *prefab;
  BattleSaveData_o *pBVar2;
  System_Collections_Generic_List_HeroInst__o *pSVar3;
  UnityEngine_UI_Graphic_o *pUVar4;
  System_Collections_Generic_List_PassiveInst__o *pSVar5;
  System_Collections_Generic_List_T__o *pSVar6;
  ObjectPool_PauseEquipInfoBtn__o *pOVar7;
  code *pcVar8;
  UnityEngine_GameObject_array *pUVar9;
  ObjectPool_T__o *pOVar10;
  UnityEngine_GameObject_o *pUVar11;
  UnityEngine_Component_o *pUVar12;
  UnityEngine_Component_c *pUVar13;
  UnityEngine_RectTransform_o *pUVar14;
  UnityEngine_Transform_o *pUVar15;
  longlong *plVar16;
  SaveMgr_o *pSVar17;
  uint uVar18;
  uint index;
  longlong lVar19;
  
  if (DAT_183442821 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PauseEquipInfoBtn>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PauseEquipInfoBtn>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
    FUN_1802b54c0(&Method_ObjectPool<PauseEquipInfoBtn>_DisableAll__);
    FUN_1802b54c0(&Method_ObjectPool<PauseEquipInfoBtn>_Get__);
    FUN_1802b54c0(&Method_ObjectPool<PauseEquipInfoBtn>__ctor__);
    FUN_1802b54c0(&ObjectPool<PauseEquipInfoBtn>_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_183442821 = '\x01';
  }
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  pUVar9 = (__this->fields).Wrappers;
  index = 0;
  if (pUVar9 != (UnityEngine_GameObject_array *)0x0) {
    lVar19 = 0x20;
    uVar18 = index;
    do {
      if (*(int *)&pUVar9->max_length <= (int)uVar18) {
        __this_01 = (__this->fields).InfPanel;
        if (__this_01 != (CharInfoPanel_o *)0x0) {
          CharInfoPanel__SetChar
                    (__this_01,CharBattleInst_TypeInfo->static_fields->I,(MethodInfo *)0x0);
          __this_02 = (__this->fields).StatPanel;
          if (__this_02 != (DetailedStatsPanel_o *)0x0) {
            DetailedStatsPanel__InitGame(__this_02,(MethodInfo *)0x0);
            __this_03 = (__this->fields).BasicStats;
            if (__this_03 != (StatDisplayGroup_o *)0x0) {
              StatDisplayGroup__InitGame(__this_03,(MethodInfo *)0x0);
              PauseUI__ToggleDetailedStats(__this,false,(MethodInfo *)0x0);
              (__this->fields)._selectedEquipBtn = (PauseEquipInfoBtn_o *)0x0;
              thunk_FUN_180331db0(&(__this->fields)._selectedEquipBtn,0);
              if ((__this->fields)._equipBtnPool == (ObjectPool_PauseEquipInfoBtn__o *)0x0) {
                prefab = (__this->fields).PrefabEquipBtn;
                pOVar10 = (ObjectPool_T__o *)
                          thunk_FUN_1802f0450(ObjectPool<PauseEquipInfoBtn>_TypeInfo);
                ObjectPool<object>___ctor
                          (pOVar10,(Il2CppObject *)prefab,
                           (MethodInfo_AEB880 *)Method_ObjectPool<PauseEquipInfoBtn>__ctor__);
                (__this->fields)._equipBtnPool = (ObjectPool_PauseEquipInfoBtn__o *)pOVar10;
                thunk_FUN_180331db0(&(__this->fields)._equipBtnPool,pOVar10);
              }
              pOVar10 = (ObjectPool_T__o *)(__this->fields)._equipBtnPool;
              if (pOVar10 != (ObjectPool_T__o *)0x0) {
                ObjectPool<object>__DisableAll
                          (pOVar10,(MethodInfo_AE9C40 *)
                                   Method_ObjectPool<PauseEquipInfoBtn>_DisableAll__);
                pUVar14 = (__this->fields).WrapperEquipDetails;
                if ((pUVar14 != (UnityEngine_RectTransform_o *)0x0) &&
                   (pUVar11 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pUVar14,(MethodInfo *)0x0),
                   pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
                  UnityEngine_GameObject__SetActive(pUVar11,false,(MethodInfo *)0x0);
                  pSVar17 = SaveMgr_TypeInfo->static_fields->I;
                  uVar18 = index;
                  if (pSVar17 != (SaveMgr_o *)0x0) goto LAB_180564a80;
                }
              }
            }
          }
        }
        break;
      }
      pUVar9 = (__this->fields).Wrappers;
      if (pUVar9 == (UnityEngine_GameObject_array *)0x0) break;
      if (*(uint *)&pUVar9->max_length <= uVar18) {
LAB_180564e51:
        FUN_1802b5700();
        pcVar8 = (code *)swi(3);
        (*pcVar8)();
        return;
      }
      pUVar11 = *(UnityEngine_GameObject_o **)((longlong)pUVar9->m_Items + lVar19 + -0x20);
      if (pUVar11 == (UnityEngine_GameObject_o *)0x0) break;
      UnityEngine_GameObject__SetActive(pUVar11,false,(MethodInfo *)0x0);
      pCVar1 = (__this->fields).NavBtns;
      if (pCVar1 == (CoolButton_array *)0x0) break;
      if (*(uint *)&pCVar1->max_length <= uVar18) goto LAB_180564e51;
      __this_00 = *(CoolButton_o **)((longlong)pCVar1->m_Items + lVar19 + -0x20);
      if (__this_00 == (CoolButton_o *)0x0) break;
      CoolButton__SetInteractable(__this_00,true,false,(MethodInfo *)0x0);
      pUVar9 = (__this->fields).Wrappers;
      uVar18 = uVar18 + 1;
      lVar19 = lVar19 + 8;
    } while (pUVar9 != (UnityEngine_GameObject_array *)0x0);
  }
LAB_180564e4b:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
LAB_180564a80:
  pBVar2 = (pSVar17->fields).BattleSave;
  if ((pBVar2 == (BattleSaveData_o *)0x0) ||
     (pSVar3 = (pBVar2->fields).Heroes, pSVar3 == (System_Collections_Generic_List_HeroInst__o *)0x0
     )) goto LAB_180564e4b;
  if ((pSVar3->fields)._size <= (int)uVar18) {
    pSVar17 = SaveMgr_TypeInfo->static_fields->I;
    uVar18 = index;
    if (pSVar17 != (SaveMgr_o *)0x0) goto LAB_180564c20;
    goto LAB_180564e4b;
  }
  pOVar10 = (ObjectPool_T__o *)(__this->fields)._equipBtnPool;
  if (pOVar10 == (ObjectPool_T__o *)0x0) goto LAB_180564e4b;
  pUVar12 = (UnityEngine_Component_o *)
            ObjectPool<object>__Get
                      (pOVar10,(__this->fields).WrapperEquipBtns,
                       (MethodInfo_AEA800 *)Method_ObjectPool<PauseEquipInfoBtn>_Get__);
  pSVar17 = SaveMgr_TypeInfo->static_fields->I;
  if ((((pSVar17 == (SaveMgr_o *)0x0) ||
       (pBVar2 = (pSVar17->fields).BattleSave, pBVar2 == (BattleSaveData_o *)0x0)) ||
      (pSVar3 = (pBVar2->fields).Heroes,
      pSVar3 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
     ((pUVar13 = (UnityEngine_Component_c *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar3,uVar18,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<HeroInst>_get_Item__),
      pUVar12 == (UnityEngine_Component_o *)0x0 ||
      ((CoolButton_o *)pUVar12[1].monitor == (CoolButton_o *)0x0)))) goto LAB_180564e4b;
  CoolButton__SetInteractable((CoolButton_o *)pUVar12[1].monitor,true,false,(MethodInfo *)0x0);
  pUVar12[2].klass = pUVar13;
  thunk_FUN_180331db0(pUVar12 + 2,pUVar13);
  pUVar12[2].monitor = (void *)0x0;
  thunk_FUN_180331db0(&pUVar12[2].monitor,0);
  pUVar12[2].fields.super.m_CachedPtr = 0;
  thunk_FUN_180331db0(&pUVar12[2].fields,0);
  if (pUVar13 == (UnityEngine_Component_c *)0x0) goto LAB_180564e4b;
  (**(code **)((longlong)(pUVar13->_1).image + 0x208))(pUVar13);
  pUVar4 = (UnityEngine_UI_Graphic_o *)pUVar12[1].fields.super.m_CachedPtr;
  if ((pUVar4 == (UnityEngine_UI_Graphic_o *)0x0) ||
     (pUVar14 = UnityEngine_UI_Graphic__get_rectTransform(pUVar4,(MethodInfo *)0x0),
     pUVar14 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180564e4b;
  UnityEngine_RectTransform__set_sizeDelta
            (pUVar14,(UnityEngine_Vector2_o)0x4248000042480000,(MethodInfo *)0x0);
  pUVar15 = UnityEngine_Component__get_transform(pUVar12,(MethodInfo *)0x0);
  if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_180564e4b;
  UnityEngine_Transform__SetAsLastSibling(pUVar15,(MethodInfo *)0x0);
  pSVar17 = SaveMgr_TypeInfo->static_fields->I;
  uVar18 = uVar18 + 1;
  if (pSVar17 == (SaveMgr_o *)0x0) goto LAB_180564e4b;
  goto LAB_180564a80;
LAB_180564c20:
  pBVar2 = (pSVar17->fields).BattleSave;
  if ((pBVar2 == (BattleSaveData_o *)0x0) ||
     (pSVar5 = (pBVar2->fields).Passives,
     pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_180564e4b;
  pOVar10 = (ObjectPool_T__o *)(__this->fields)._equipBtnPool;
  if ((pSVar5->fields)._size <= (int)uVar18) {
    if (pOVar10 != (ObjectPool_T__o *)0x0) goto LAB_180564db0;
    goto LAB_180564e4b;
  }
  if (pOVar10 == (ObjectPool_T__o *)0x0) goto LAB_180564e4b;
  pUVar12 = (UnityEngine_Component_o *)
            ObjectPool<object>__Get
                      (pOVar10,(__this->fields).WrapperEquipBtns,
                       (MethodInfo_AEA800 *)Method_ObjectPool<PauseEquipInfoBtn>_Get__);
  pSVar17 = SaveMgr_TypeInfo->static_fields->I;
  if (((pSVar17 == (SaveMgr_o *)0x0) ||
      (pBVar2 = (pSVar17->fields).BattleSave, pBVar2 == (BattleSaveData_o *)0x0)) ||
     ((pSVar5 = (pBVar2->fields).Passives,
      pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0 ||
      ((plVar16 = (longlong *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar5,uVar18,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<PassiveInst>_get_Item__),
       pUVar12 == (UnityEngine_Component_o *)0x0 ||
       ((CoolButton_o *)pUVar12[1].monitor == (CoolButton_o *)0x0)))))) goto LAB_180564e4b;
  CoolButton__SetInteractable((CoolButton_o *)pUVar12[1].monitor,true,false,(MethodInfo *)0x0);
  pUVar12[2].klass = (UnityEngine_Component_c *)0x0;
  thunk_FUN_180331db0(pUVar12 + 2,0);
  pUVar12[2].monitor = plVar16;
  thunk_FUN_180331db0(&pUVar12[2].monitor);
  pUVar12[2].fields.super.m_CachedPtr = 0;
  thunk_FUN_180331db0(&pUVar12[2].fields);
  pUVar4 = (UnityEngine_UI_Graphic_o *)pUVar12[1].fields.super.m_CachedPtr;
  if ((pUVar4 == (UnityEngine_UI_Graphic_o *)0x0) ||
     ((pUVar14 = UnityEngine_UI_Graphic__get_rectTransform(pUVar4,(MethodInfo *)0x0),
      pUVar14 == (UnityEngine_RectTransform_o *)0x0 ||
      (UnityEngine_RectTransform__set_sizeDelta
                 (pUVar14,(UnityEngine_Vector2_o)0x41d8000041d80000,(MethodInfo *)0x0),
      plVar16 == (longlong *)0x0)))) goto LAB_180564e4b;
  (**(code **)(*plVar16 + 0x208))
            (plVar16,pUVar12[1].fields.super.m_CachedPtr,*(undefined8 *)(*plVar16 + 0x210));
  pUVar15 = UnityEngine_Component__get_transform(pUVar12,(MethodInfo *)0x0);
  if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_180564e4b;
  UnityEngine_Transform__SetAsLastSibling(pUVar15,(MethodInfo *)0x0);
  pSVar17 = SaveMgr_TypeInfo->static_fields->I;
  uVar18 = uVar18 + 1;
  if (pSVar17 == (SaveMgr_o *)0x0) goto LAB_180564e4b;
  goto LAB_180564c20;
LAB_180564db0:
  pSVar6 = (pOVar10->fields).Pool;
  if (pSVar6 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180564e4b;
  if ((pSVar6->fields)._size <= (int)index) {
    PauseUI__SetPage(__this,(__this->fields).CurPage,true,(MethodInfo *)0x0);
    return;
  }
  pOVar7 = (__this->fields)._equipBtnPool;
  if ((((pOVar7 == (ObjectPool_PauseEquipInfoBtn__o *)0x0) ||
       (pSVar6 = (pOVar7->fields).Pool, pSVar6 == (System_Collections_Generic_List_T__o *)0x0)) ||
      (pUVar12 = (UnityEngine_Component_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar6,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<PauseEquipInfoBtn>_get_Item__),
      pUVar12 == (UnityEngine_Component_o *)0x0)) ||
     (pUVar15 = UnityEngine_Component__get_transform(pUVar12,(MethodInfo *)0x0),
     pUVar15 == (UnityEngine_Transform_o *)0x0)) goto LAB_180564e4b;
  UnityEngine_Transform__SetAsLastSibling(pUVar15,(MethodInfo *)0x0);
  pOVar10 = (ObjectPool_T__o *)(__this->fields)._equipBtnPool;
  index = index + 1;
  if (pOVar10 == (ObjectPool_T__o *)0x0) goto LAB_180564e4b;
  goto LAB_180564db0;
}

/* ==================== PauseUI :: public void SetPage(GamePausePage pg, bool force = False) { } | RVA 0x5662E0 | VA 0x1805662E0 | Ghidra 函数: PauseUI$$SetPage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__SetPage(PauseUI_o *__this,int32_t pg,bool force,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_GameObject_array *pUVar2;
  CoolButton_array *pCVar3;
  AudioMgr_o *__this_00;
  UnityEngine_RectTransform_o *__this_01;
  FastPool_T__o *pFVar4;
  CoolSelectable_o *pCVar5;
  code *pcVar6;
  char cVar7;
  bool bVar8;
  int32_t iVar9;
  UnityEngine_GameObject_o *__this_02;
  PauseEquipInfoBtn_o *__this_03;
  CoolSelectableWrapper_o *pCVar10;
  
  if (DAT_183442822 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&Method_ObjectPool<PauseEquipInfoBtn>_get_Count__);
    FUN_1802b54c0(&Method_ObjectPool<PauseEquipInfoBtn>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10578);
    DAT_183442822 = '\x01';
  }
  cVar7 = force;
  if ((__this->fields).CurPage != pg) {
    cVar7 = '\x01';
  }
  if (cVar7 == '\0') {
    return;
  }
  pUVar2 = (__this->fields).Wrappers;
  if (pUVar2 == (UnityEngine_GameObject_array *)0x0) goto LAB_1805665e1;
  uVar1 = (__this->fields).CurPage;
  if (*(uint *)&pUVar2->max_length <= uVar1) goto LAB_1805665e7;
  if (pUVar2->m_Items[(int)uVar1] == (UnityEngine_GameObject_o *)0x0) goto LAB_1805665e1;
  UnityEngine_GameObject__SetActive(pUVar2->m_Items[(int)uVar1],false,(MethodInfo *)0x0);
  pCVar3 = (__this->fields).NavBtns;
  if (pCVar3 == (CoolButton_array *)0x0) goto LAB_1805665e1;
  uVar1 = (__this->fields).CurPage;
  if (*(uint *)&pCVar3->max_length <= uVar1) goto LAB_1805665e7;
  if (pCVar3->m_Items[(int)uVar1] == (CoolButton_o *)0x0) goto LAB_1805665e1;
  CoolButton__SetInteractable(pCVar3->m_Items[(int)uVar1],true,false,(MethodInfo *)0x0);
  if (!force) {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_00 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_00 == (AudioMgr_o *)0x0) goto LAB_1805665e1;
    AudioMgr__PlayEvent(__this_00,StringLiteral_10578,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
  }
  (__this->fields).CurPage = pg;
  if (pg == 0) {
    (__this->fields).super.DefaultFocus = (CoolSelectable_o *)0x0;
    pCVar10 = (CoolSelectableWrapper_o *)0x0;
LAB_180566509:
    thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus,pCVar10);
  }
  else if (pg == 1) {
    PauseUI__SetSelectedEquipBtn(__this,(PauseEquipInfoBtn_o *)0x0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).WrapperEquipDetails;
    if ((__this_01 == (UnityEngine_RectTransform_o *)0x0) ||
       (__this_02 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
       __this_02 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805665e1;
    UnityEngine_GameObject__SetActive(__this_02,false,(MethodInfo *)0x0);
    (__this->fields).super.DefaultFocus = (CoolSelectable_o *)(__this->fields).SelectableEquipBtns;
    thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
    pFVar4 = (FastPool_T__o *)(__this->fields)._equipBtnPool;
    if (pFVar4 == (FastPool_T__o *)0x0) goto LAB_1805665e1;
    iVar9 = FastPool<object>__get_Count__ICF9
                      (pFVar4,(MethodInfo_AEC120 *)Method_ObjectPool<PauseEquipInfoBtn>_get_Count__)
    ;
    if (0 < iVar9) {
      pFVar4 = (FastPool_T__o *)(__this->fields)._equipBtnPool;
      if ((pFVar4 == (FastPool_T__o *)0x0) ||
         (__this_03 = (PauseEquipInfoBtn_o *)
                      FastPool<object>__get_Item__ICF3
                                (pFVar4,0,(MethodInfo_AEC140 *)
                                          Method_ObjectPool<PauseEquipInfoBtn>_get_Item__),
         __this_03 == (PauseEquipInfoBtn_o *)0x0)) goto LAB_1805665e1;
      PauseEquipInfoBtn__OnClicked(__this_03,(MethodInfo *)0x0);
    }
  }
  else if (pg == 2) {
    pCVar10 = (__this->fields).SelectableSystem;
    (__this->fields).super.DefaultFocus = (CoolSelectable_o *)pCVar10;
    goto LAB_180566509;
  }
  pUVar2 = (__this->fields).Wrappers;
  if (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
    uVar1 = (__this->fields).CurPage;
    if (*(uint *)&pUVar2->max_length <= uVar1) {
LAB_1805665e7:
      FUN_1802b5700();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    if (pUVar2->m_Items[(int)uVar1] != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar2->m_Items[(int)uVar1],true,(MethodInfo *)0x0);
      pCVar3 = (__this->fields).NavBtns;
      if (pCVar3 != (CoolButton_array *)0x0) {
        uVar1 = (__this->fields).CurPage;
        if (*(uint *)&pCVar3->max_length <= uVar1) goto LAB_1805665e7;
        if (pCVar3->m_Items[(int)uVar1] != (CoolButton_o *)0x0) {
          CoolButton__SetInteractable(pCVar3->m_Items[(int)uVar1],false,false,(MethodInfo *)0x0);
          pCVar5 = (__this->fields).super.DefaultFocus;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar8 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pCVar5,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (bVar8) {
            pCVar5 = (__this->fields).super.DefaultFocus;
            if (pCVar5 == (CoolSelectable_o *)0x0) goto LAB_1805665e1;
            (*(pCVar5->klass->vtable)._15_Select.methodPtr)
                      (pCVar5,4,(pCVar5->klass->vtable)._15_Select.method);
          }
          return;
        }
      }
    }
  }
LAB_1805665e1:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== PauseUI :: protected override void MyUpdate() { } | RVA 0x565780 | VA 0x180565780 | Ghidra 函数: PauseUI$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__MyUpdate(PauseUI_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_UI_ScrollRect_o *pUVar4;
  UnityEngine_Vector2_o UVar5;
  float fVar6;
  float fVar7;
  float fStackX_1c;
  
  if (DAT_183442823 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442823 = '\x01';
  }
  OverlayUI__MyUpdate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  bVar3 = OverlayUI__IsActiveOverlay((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if (!bVar3) {
    return;
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    bVar3 = InputMgr__IsBtnDown(pIVar1,1,(MethodInfo *)0x0);
    if ((bVar3) && (0 < (__this->fields).CurPage)) {
      PauseUI__SetPage(__this,(__this->fields).CurPage + -1,false,(MethodInfo *)0x0);
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 != (InputMgr_o *)0x0) {
      bVar3 = InputMgr__IsBtnDown(pIVar1,3,(MethodInfo *)0x0);
      if ((bVar3) && ((__this->fields).CurPage < 2)) {
        PauseUI__SetPage(__this,(__this->fields).CurPage + 1,false,(MethodInfo *)0x0);
      }
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar1 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar1 != (InputMgr_o *)0x0) {
        bVar3 = InputMgr__IsFaceBtnDown(pIVar1,0,(MethodInfo *)0x0);
        if (bVar3) {
          PauseUI__ToggleDetailedStats
                    (__this,(__this->fields).IsShowingDetailedStats == false,(MethodInfo *)0x0);
        }
        if ((__this->fields).CurPage == 0) {
          if ((__this->fields).IsShowingDetailedStats != false) {
            return;
          }
          if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(InputMgr_TypeInfo);
          }
          pIVar1 = InputMgr_TypeInfo->static_fields->I;
          if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180565a1d;
          fVar6 = InputMgr__GetAxis(pIVar1,0x15,(MethodInfo *)0x0);
          if (fVar6 == 0.0) {
            return;
          }
          pUVar4 = (__this->fields).ScrlChar;
        }
        else {
          if ((__this->fields).CurPage != 1) {
            return;
          }
          if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(InputMgr_TypeInfo);
          }
          pIVar1 = InputMgr_TypeInfo->static_fields->I;
          if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180565a1d;
          fVar6 = InputMgr__GetAxis(pIVar1,0x17,(MethodInfo *)0x0);
          if (fVar6 == 0.0) {
            return;
          }
          pUVar4 = (__this->fields).ScrlEquipDetails;
        }
        if ((pUVar4 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
           (__this_00 = (pUVar4->fields).m_Content, __this_00 != (UnityEngine_RectTransform_o *)0x0)
           ) {
          UVar5 = UnityEngine_RectTransform__get_anchoredPosition(__this_00,(MethodInfo *)0x0);
          fVar7 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
          fStackX_1c = UVar5.fields.y;
          UnityEngine_RectTransform__set_anchoredPosition
                    (__this_00,
                     (UnityEngine_Vector2_o)
                     ((ulonglong)(uint)(fStackX_1c - fVar7 * fVar6 * 120.0) << 0x20),
                     (MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_180565a1d:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PauseUI :: private void OnCharNavClicked() { } | RVA 0x565B90 | VA 0x180565B90 | Ghidra 函数: PauseUI$$OnCharNavClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__OnCharNavClicked(PauseUI_o *__this,MethodInfo *method)

{
  PauseUI__SetPage(__this,0,false,(MethodInfo *)0x0);
  return;
}

/* ==================== PauseUI :: private void OnEquipNavClicked() { } | RVA 0x565E30 | VA 0x180565E30 | Ghidra 函数: PauseUI$$OnEquipNavClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__OnEquipNavClicked(PauseUI_o *__this,MethodInfo *method)

{
  PauseUI__SetPage(__this,1,false,(MethodInfo *)0x0);
  return;
}

/* ==================== PauseUI :: private void OnSystemNavClicked() { } | RVA 0x566120 | VA 0x180566120 | Ghidra 函数: PauseUI$$OnSystemNavClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__OnSystemNavClicked(PauseUI_o *__this,MethodInfo *method)

{
  PauseUI__SetPage(__this,2,false,(MethodInfo *)0x0);
  return;
}

/* ==================== PauseUI :: public void ToggleDetailedStats(bool isOn) { } | RVA 0x566680 | VA 0x180566680 | Ghidra 函数: PauseUI$$ToggleDetailedStats ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__ToggleDetailedStats(PauseUI_o *__this,bool isOn,MethodInfo *method)

{
  AudioMgr_o *__this_00;
  UnityEngine_GameObject_o *pUVar1;
  I2_Loc_Localize_o *__this_01;
  code *pcVar2;
  
  if (DAT_183442824 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10578);
    FUN_1802b54c0(&StringLiteral_3416);
    FUN_1802b54c0(&StringLiteral_14668);
    DAT_183442824 = '\x01';
  }
  if ((__this->fields).IsShowingDetailedStats != isOn) {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_00 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_00 == (AudioMgr_o *)0x0) goto LAB_1805667a0;
    AudioMgr__PlayEvent(__this_00,StringLiteral_10578,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
    (__this->fields).IsShowingDetailedStats = isOn;
  }
  pUVar1 = (__this->fields).WrapperBasicInfo;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar1,!isOn,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).WrapperDetailedStats;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar1,isOn,(MethodInfo *)0x0);
      __this_01 = (__this->fields).LocStatDisplayToggle;
      if (__this_01 != (I2_Loc_Localize_o *)0x0) {
        if (!isOn) {
          I2_Loc_Localize__SetTerm__ICF2(__this_01,StringLiteral_14668,(MethodInfo *)0x0);
          return;
        }
        I2_Loc_Localize__SetTerm__ICF2(__this_01,StringLiteral_3416,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1805667a0:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PauseUI :: private void OnStatsToggled() { } | RVA 0x566100 | VA 0x180566100 | Ghidra 函数: PauseUI$$OnStatsToggled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__OnStatsToggled(PauseUI_o *__this,MethodInfo *method)

{
  PauseUI__ToggleDetailedStats
            (__this,(__this->fields).IsShowingDetailedStats == false,(MethodInfo *)0x0);
  return;
}

/* ==================== PauseUI :: private void OnBaseClicked() { } | RVA 0x565A50 | VA 0x180565A50 | Ghidra 函数: PauseUI$$OnBaseClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__OnBaseClicked(PauseUI_o *__this,MethodInfo *method)

{
  DialogUI_o *pDVar1;
  code *pcVar2;
  DialogArgs_o *args;
  System_Action_o *__this_00;
  
  if (DAT_183442825 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&Method_PauseUI_OnBaseConfirmed__);
    FUN_1802b54c0(&StringLiteral_4175);
    DAT_183442825 = '\x01';
  }
  pDVar1 = DialogUI_TypeInfo->static_fields->I;
  if (pDVar1 != (DialogUI_o *)0x0) {
    args = DialogUI__CreateYesNoArgs(pDVar1,StringLiteral_4175,(MethodInfo *)0x0);
    __this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_PauseUI_OnBaseConfirmed__,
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

/* ==================== PauseUI :: private void OnEncyclopediaClicked() { } | RVA 0x565CF0 | VA 0x180565CF0 | Ghidra 函数: PauseUI$$OnEncyclopediaClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__OnEncyclopediaClicked(PauseUI_o *__this,MethodInfo *method)

{
  EncyclopediaUI_o *pEVar1;
  code *pcVar2;
  
  if (DAT_183442826 == '\0') {
    FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
    DAT_183442826 = '\x01';
  }
  if (*(int *)&(EncyclopediaUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(EncyclopediaUI_TypeInfo);
  }
  pEVar1 = EncyclopediaUI_TypeInfo->static_fields->I;
  if (pEVar1 != (EncyclopediaUI_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180565d53. Too many branches */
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

/* ==================== PauseUI :: private void OnSettingsClicked() { } | RVA 0x5660A0 | VA 0x1805660A0 | Ghidra 函数: PauseUI$$OnSettingsClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__OnSettingsClicked(PauseUI_o *__this,MethodInfo *method)

{
  BaseSettingsUI_o *pBVar1;
  code *pcVar2;
  
  if (DAT_183442827 == '\0') {
    FUN_1802b54c0(&BaseSettingsUI_TypeInfo);
    DAT_183442827 = '\x01';
  }
  pBVar1 = BaseSettingsUI_TypeInfo->static_fields->I;
  if (pBVar1 != (BaseSettingsUI_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805660eb. Too many branches */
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

/* ==================== PauseUI :: private void OnBaseConfirmed() { } | RVA 0x565B40 | VA 0x180565B40 | Ghidra 函数: PauseUI$$OnBaseConfirmed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__OnBaseConfirmed(PauseUI_o *__this,MethodInfo *method)

{
  GameMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442828 == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    DAT_183442828 = '\x01';
  }
  __this_00 = GameMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GameMgr_o *)0x0) {
    GameMgr__GoToBase(__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PauseUI :: private void OnRestartClicked() { } | RVA 0x565F10 | VA 0x180565F10 | Ghidra 函数: PauseUI$$OnRestartClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__OnRestartClicked(PauseUI_o *__this,MethodInfo *method)

{
  DialogUI_o *pDVar1;
  code *pcVar2;
  DialogArgs_o *args;
  System_Action_o *__this_00;
  
  if (DAT_183442829 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&Method_PauseUI_OnRestartConfirmed__);
    FUN_1802b54c0(&StringLiteral_4203);
    DAT_183442829 = '\x01';
  }
  pDVar1 = DialogUI_TypeInfo->static_fields->I;
  if (pDVar1 != (DialogUI_o *)0x0) {
    args = DialogUI__CreateYesNoArgs(pDVar1,StringLiteral_4203,(MethodInfo *)0x0);
    __this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_PauseUI_OnRestartConfirmed__,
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

/* ==================== PauseUI :: private void OnRestartConfirmed() { } | RVA 0x566000 | VA 0x180566000 | Ghidra 函数: PauseUI$$OnRestartConfirmed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__OnRestartConfirmed(PauseUI_o *__this,MethodInfo *method)

{
  SaveMgr_o *pSVar1;
  SceneMgr_o *__this_00;
  code *pcVar2;
  
  if (DAT_18344282a == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_18344282a = '\x01';
  }
  pSVar1 = SaveMgr_TypeInfo->static_fields->I;
  if (pSVar1 != (SaveMgr_o *)0x0) {
    SaveMgr__PreserveBattleResources(pSVar1,(MethodInfo *)0x0);
    pSVar1 = SaveMgr_TypeInfo->static_fields->I;
    if (pSVar1 != (SaveMgr_o *)0x0) {
      SaveMgr__ClearBattle(pSVar1,(MethodInfo *)0x0);
      __this_00 = SceneMgr_TypeInfo->static_fields->I;
      if (__this_00 != (SceneMgr_o *)0x0) {
        SceneMgr__LoadScene(__this_00,3,0.5,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PauseUI :: public void OnCloseClicked() { } | RVA 0x565BA0 | VA 0x180565BA0 | Ghidra 函数: PauseUI$$OnCloseClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__OnCloseClicked(PauseUI_o *__this,MethodInfo *method)

{
  SceneMgr_o *__this_00;
  GameTileMgr_o *pGVar1;
  GameCompleteObj_o *pGVar2;
  GameMgr_o *pGVar3;
  code *pcVar4;
  bool bVar5;
  
  if (DAT_18344282b == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GameTileMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_18344282b = '\x01';
  }
  __this_00 = SceneMgr_TypeInfo->static_fields->I;
  if (__this_00 != (SceneMgr_o *)0x0) {
    bVar5 = SceneMgr__IsLoading(__this_00,(MethodInfo *)0x0);
    if (bVar5) {
      return;
    }
    pGVar1 = GameTileMgr_TypeInfo->static_fields->I;
    if (pGVar1 != (GameTileMgr_o *)0x0) {
      pGVar2 = (pGVar1->fields).GameComplete;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar5) {
        pGVar1 = GameTileMgr_TypeInfo->static_fields->I;
        if ((pGVar1 == (GameTileMgr_o *)0x0) ||
           (pGVar2 = (pGVar1->fields).GameComplete, pGVar2 == (GameCompleteObj_o *)0x0))
        goto LAB_180565cdf;
        if ((pGVar2->fields)._isRunning != false) {
          pGVar3 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar3 != (GameMgr_o *)0x0) {
            GameMgr__SetState(pGVar3,10,false,(MethodInfo *)0x0);
            return;
          }
          goto LAB_180565cdf;
        }
      }
      pGVar3 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar3 != (GameMgr_o *)0x0) {
        GameMgr__SetState(pGVar3,0,false,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180565cdf:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== PauseUI :: public override void OnUnderlayClicked() { } | RVA 0x566130 | VA 0x180566130 | Ghidra 函数: PauseUI$$OnUnderlayClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__OnUnderlayClicked(PauseUI_o *__this,MethodInfo *method)

{
  PauseUI__OnCloseClicked(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== PauseUI :: public override bool OnBPressed() { } | RVA 0x565A30 | VA 0x180565A30 | Ghidra 函数: PauseUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PauseUI__OnBPressed(PauseUI_o *__this,MethodInfo *method)

{
  PauseUI__OnCloseClicked(__this,(MethodInfo *)0x0);
  return true;
}

/* ==================== PauseUI :: private void OnEquipEntered(CoolButton btn) { } | RVA 0x565D60 | VA 0x180565D60 | Ghidra 函数: PauseUI$$OnEquipEntered ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__OnEquipEntered(PauseUI_o *__this,CoolButton_o *btn,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  PauseEquipInfoBtn_o *__this_00;
  
  if (DAT_18344282c == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<PauseEquipInfoBtn>__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344282c = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType != 1) {
      return;
    }
    if (btn != (CoolButton_o *)0x0) {
      __this_00 = (PauseEquipInfoBtn_o *)
                  UnityEngine_Component__GetComponent<object>
                            ((UnityEngine_Component_o *)btn,
                             (MethodInfo_8B6A30 *)
                             Method_UnityEngine_Component_GetComponent<PauseEquipInfoBtn>__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (!bVar3) {
        return;
      }
      if (__this_00 != (PauseEquipInfoBtn_o *)0x0) {
        PauseEquipInfoBtn__OnClicked(__this_00,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PauseUI :: private void OnEquipNav(CoolButton prevBtn, CoolButton newBtn) { } | RVA 0x565E40 | VA 0x180565E40 | Ghidra 函数: PauseUI$$OnEquipNav ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__OnEquipNav(PauseUI_o *__this,CoolButton_o *prevBtn,CoolButton_o *newBtn,
                        MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  PauseEquipInfoBtn_o *__this_00;
  
  if (DAT_18344282c == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<PauseEquipInfoBtn>__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344282c = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType != 1) {
      return;
    }
    if (newBtn != (CoolButton_o *)0x0) {
      __this_00 = (PauseEquipInfoBtn_o *)
                  UnityEngine_Component__GetComponent<object>
                            ((UnityEngine_Component_o *)newBtn,
                             (MethodInfo_8B6A30 *)
                             Method_UnityEngine_Component_GetComponent<PauseEquipInfoBtn>__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (!bVar3) {
        return;
      }
      if (__this_00 != (PauseEquipInfoBtn_o *)0x0) {
        PauseEquipInfoBtn__OnClicked(__this_00,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PauseUI :: private void SetSelectedEquipBtn(PauseEquipInfoBtn btn) { } | RVA 0x5665F0 | VA 0x1805665F0 | Ghidra 函数: PauseUI$$SetSelectedEquipBtn ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__SetSelectedEquipBtn(PauseUI_o *__this,PauseEquipInfoBtn_o *btn,MethodInfo *method)

{
  PauseEquipInfoBtn_o *x;
  
  if (DAT_18344282d == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344282d = '\x01';
  }
  x = (__this->fields)._selectedEquipBtn;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Object__op_Inequality
            ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  (__this->fields)._selectedEquipBtn = btn;
  thunk_FUN_180331db0(&(__this->fields)._selectedEquipBtn);
  UnityEngine_Object__op_Inequality
            ((UnityEngine_Object_o *)(__this->fields)._selectedEquipBtn,(UnityEngine_Object_o *)0x0,
             (MethodInfo *)0x0);
  return;
}

/* ==================== PauseUI :: public void PreviewHero(PauseEquipInfoBtn btn, HeroInst h) { } | RVA 0x566140 | VA 0x180566140 | Ghidra 函数: PauseUI$$PreviewHero ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__PreviewHero
               (PauseUI_o *__this,PauseEquipInfoBtn_o *btn,HeroInst_o *h,MethodInfo *method)

{
  PauseEquipInfoBtn_o *x;
  UnityEngine_RectTransform_o *__this_00;
  EquipmentInfoPanel_o *__this_01;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_02;
  
  if (DAT_18344282e == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344282e = '\x01';
  }
  x = (__this->fields)._selectedEquipBtn;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)btn,(MethodInfo *)0x0);
  if (!bVar2) {
    return;
  }
  PauseUI__SetSelectedEquipBtn(__this,btn,(MethodInfo *)0x0);
  __this_00 = (__this->fields).WrapperEquipDetails;
  if ((__this_00 != (UnityEngine_RectTransform_o *)0x0) &&
     (__this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
     __this_02 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(__this_02,true,(MethodInfo *)0x0);
    __this_01 = (__this->fields).EquipInfoPanel;
    if (__this_01 != (EquipmentInfoPanel_o *)0x0) {
      EquipmentInfoPanel__SetHero(__this_01,h,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PauseUI :: private IEnumerator<float> _Test() { } | RVA 0x5667B0 | VA 0x1805667B0 | Ghidra 函数: PauseUI$$_Test ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PauseUI___Test(PauseUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_18344282f == '\0') {
    FUN_1802b54c0(&PauseUI_<_Test>d__52_TypeInfo);
    DAT_18344282f = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(PauseUI_<_Test>d__52_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== PauseUI :: public void PreviewPassive(PauseEquipInfoBtn btn, PassiveInst p) { } | RVA 0x566210 | VA 0x180566210 | Ghidra 函数: PauseUI$$PreviewPassive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI__PreviewPassive
               (PauseUI_o *__this,PauseEquipInfoBtn_o *btn,PassiveInst_o *p,MethodInfo *method)

{
  PauseEquipInfoBtn_o *x;
  UnityEngine_RectTransform_o *__this_00;
  EquipmentInfoPanel_o *__this_01;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_02;
  
  if (DAT_183442830 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442830 = '\x01';
  }
  x = (__this->fields)._selectedEquipBtn;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)btn,(MethodInfo *)0x0);
  if (!bVar2) {
    return;
  }
  PauseUI__SetSelectedEquipBtn(__this,btn,(MethodInfo *)0x0);
  __this_00 = (__this->fields).WrapperEquipDetails;
  if ((__this_00 != (UnityEngine_RectTransform_o *)0x0) &&
     (__this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
     __this_02 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(__this_02,true,(MethodInfo *)0x0);
    __this_01 = (__this->fields).EquipInfoPanel;
    if (__this_01 != (EquipmentInfoPanel_o *)0x0) {
      EquipmentInfoPanel__SetPassive(__this_01,p,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PauseUI :: public void PreviewPet(PauseEquipInfoBtn btn, PetBattleInst p) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PauseUI :: public void .ctor() { } | RVA 0x566820 | VA 0x180566820 | Ghidra 函数: PauseUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI___ctor(PauseUI_o *__this,MethodInfo *method)

{
  if (DAT_183442831 == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_183442831 = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== PauseUI.<_Test>d__52 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== PauseUI.<_Test>d__52 :: private bool MoveNext() { } | RVA 0x586440 | VA 0x180586440 | Ghidra 函数: PauseUI.<_Test>d__52$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PauseUI_<_Test>d__52__MoveNext(PauseUI___Test_d__52_o *__this,MethodInfo *method)

{
  int iVar1;
  PauseUI_o *pPVar2;
  UnityEngine_RectTransform_o *pUVar3;
  code *pcVar4;
  undefined uVar5;
  UnityEngine_GameObject_o *pUVar6;
  
  if (DAT_183442832 == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_LayoutRebuilder_TypeInfo);
    DAT_183442832 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pPVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((pPVar2 != (PauseUI_o *)0x0) &&
        (pUVar3 = (pPVar2->fields).WrapperEquipDetails, pUVar3 != (UnityEngine_RectTransform_o *)0x0
        )) && (pUVar6 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
              pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (((pPVar2 != (PauseUI_o *)0x0) &&
        (pUVar3 = (pPVar2->fields).WrapperEquipDetails, pUVar3 != (UnityEngine_RectTransform_o *)0x0
        )) && (pUVar6 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
              pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
      pUVar3 = (pPVar2->fields).WrapperEquipDetails;
      if (*(int *)&(UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar3,(MethodInfo *)0x0);
      return false;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== PauseUI.<_Test>d__52 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== PauseUI.<_Test>d__52 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x586540 | VA 0x180586540 | Ghidra 函数: PauseUI.<_Test>d__52$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseUI_<_Test>d__52__System_Collections_IEnumerator_Reset
               (PauseUI___Test_d__52_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_PauseUI_<_Test>d__52_System_Collections_IEnumerator_Reset__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PauseUI.<_Test>d__52 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
