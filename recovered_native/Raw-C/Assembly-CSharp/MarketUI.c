/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== MarketUI :: private void Awake() { } | RVA 0x560980 | VA 0x180560980 | Ghidra 函数: MarketUI$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__Awake(MarketUI_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  code *pcVar2;
  System_Action_o *pSVar3;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  UnityEngine_GameObject_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  
  if (DAT_1834427f9 == '\0') {
    FUN_1802b54c0(&Method_MarketUI_OnCloseClicked__);
    FUN_1802b54c0(&Method_MarketUI_OnQuantity100Clicked__);
    FUN_1802b54c0(&Method_MarketUI_OnQuantity10Clicked__);
    FUN_1802b54c0(&Method_MarketUI_OnQuantity1Clicked__);
    FUN_1802b54c0(&Method_MarketUI_OnQuantity25Clicked__);
    FUN_1802b54c0(&Method_MarketUI_OnQuantity5Clicked__);
    FUN_1802b54c0(&Method_MarketUI_OnUpgradeClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_1834427f9 = '\x01';
  }
  pCVar1 = (__this->fields).BtnClose;
  if (pCVar1 != (CoolButton_o *)0x0) {
    pDVar5 = (pCVar1->fields).OnClicked;
    pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar3,(Il2CppObject *)__this,(intptr_t)Method_MarketUI_OnCloseClicked__,
               (MethodInfo *)0x0);
    pDVar4 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,(MethodInfo *)0x0);
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar5 = pDVar7;
    if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
      (pCVar1->fields).OnClicked = pDVar6;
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
    pCVar1 = (__this->fields).BtnUpgrade;
    if (pCVar1 != (CoolButton_o *)0x0) {
      pDVar5 = (pCVar1->fields).OnClicked;
      pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar3,(Il2CppObject *)__this,(intptr_t)Method_MarketUI_OnUpgradeClicked__,
                 (MethodInfo *)0x0);
      pDVar4 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,(MethodInfo *)0x0)
      ;
      pDVar5 = pDVar7;
      if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
        (pCVar1->fields).OnClicked = pDVar6;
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
      pCVar1 = (__this->fields).BtnQuantity1;
      if (pCVar1 != (CoolButton_o *)0x0) {
        pDVar5 = (pCVar1->fields).OnClicked;
        pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar3,(Il2CppObject *)__this,(intptr_t)Method_MarketUI_OnQuantity1Clicked__,
                   (MethodInfo *)0x0);
        pDVar4 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,
                            (MethodInfo *)0x0);
        pDVar5 = pDVar7;
        if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
          (pCVar1->fields).OnClicked = pDVar6;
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
        pCVar1 = (__this->fields).BtnQuantity5;
        if (pCVar1 != (CoolButton_o *)0x0) {
          pDVar5 = (pCVar1->fields).OnClicked;
          pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar3,(Il2CppObject *)__this,(intptr_t)Method_MarketUI_OnQuantity5Clicked__,
                     (MethodInfo *)0x0);
          pDVar4 = (DelegateUtl_NoArgsEvent_o *)
                   System_Delegate__Combine
                             ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,
                              (MethodInfo *)0x0);
          pDVar5 = pDVar7;
          if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
            (pCVar1->fields).OnClicked = pDVar6;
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
          pCVar1 = (__this->fields).BtnQuantity10;
          if (pCVar1 != (CoolButton_o *)0x0) {
            pDVar5 = (pCVar1->fields).OnClicked;
            pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
            System_Action___ctor__ICF34
                      (pSVar3,(Il2CppObject *)__this,(intptr_t)Method_MarketUI_OnQuantity10Clicked__
                       ,(MethodInfo *)0x0);
            pDVar4 = (DelegateUtl_NoArgsEvent_o *)
                     System_Delegate__Combine
                               ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,
                                (MethodInfo *)0x0);
            pDVar5 = pDVar7;
            if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
              (pCVar1->fields).OnClicked = pDVar6;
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
            pCVar1 = (__this->fields).BtnQuantity25;
            if (pCVar1 != (CoolButton_o *)0x0) {
              pDVar5 = (pCVar1->fields).OnClicked;
              pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
              System_Action___ctor__ICF34
                        (pSVar3,(Il2CppObject *)__this,
                         (intptr_t)Method_MarketUI_OnQuantity25Clicked__,(MethodInfo *)0x0);
              pDVar4 = (DelegateUtl_NoArgsEvent_o *)
                       System_Delegate__Combine
                                 ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,
                                  (MethodInfo *)0x0);
              pDVar5 = pDVar7;
              if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
                (pCVar1->fields).OnClicked = pDVar6;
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
              pCVar1 = (__this->fields).BtnQuantity100;
              if (pCVar1 != (CoolButton_o *)0x0) {
                pDVar5 = (pCVar1->fields).OnClicked;
                pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                System_Action___ctor__ICF34
                          (pSVar3,(Il2CppObject *)__this,
                           (intptr_t)Method_MarketUI_OnQuantity100Clicked__,(MethodInfo *)0x0);
                pDVar5 = (DelegateUtl_NoArgsEvent_o *)
                         System_Delegate__Combine
                                   ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3,
                                    (MethodInfo *)0x0);
                if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
                  (pCVar1->fields).OnClicked = pDVar4;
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
                thunk_FUN_180331db0(&(pCVar1->fields).OnClicked);
                pCVar1 = (__this->fields).BtnMobileToggleQuantity;
                if (pCVar1 != (CoolButton_o *)0x0) {
                  __this_00 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pCVar1,(MethodInfo *)0x0);
                  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive(__this_00,false,(MethodInfo *)0x0);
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
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== MarketUI :: protected override void Start() { } | RVA 0x5620B0 | VA 0x1805620B0 | Ghidra 函数: MarketUI$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__Start(MarketUI_o *__this,MethodInfo *method)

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
  
  if (DAT_1834427fa == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_MarketUI_OnInputTypeChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_1834427fa = '\x01';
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
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_MarketUI_OnInputTypeChanged__,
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

/* ==================== MarketUI :: private void OnDestroy() { } | RVA 0x561230 | VA 0x180561230 | Ghidra 函数: MarketUI$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__OnDestroy(MarketUI_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  
  if (DAT_1834427fb == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_MarketUI_OnInputTypeChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834427fb = '\x01';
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
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_MarketUI_OnInputTypeChanged__,
               (MethodInfo *)0x0);
    pDVar4 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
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

/* ==================== MarketUI :: private void OnInputTypeChanged() { } | RVA 0x5613C0 | VA 0x1805613C0 | Ghidra 函数: MarketUI$$OnInputTypeChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__OnInputTypeChanged(MarketUI_o *__this,MethodInfo *method)

{
  CoolButton_o *__this_00;
  InputMgr_o *pIVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_01;
  
  if (DAT_1834427fc == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834427fc = '\x01';
  }
  __this_00 = (__this->fields).BtnMobileToggleQuantity;
  if (__this_00 != (CoolButton_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if ((pIVar1 != (InputMgr_o *)0x0) && (__this_01 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive
                (__this_01,(pIVar1->fields).LastControlType == 2,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== MarketUI :: public override void Activate() { } | RVA 0x560740 | VA 0x180560740 | Ghidra 函数: MarketUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__Activate(MarketUI_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  InputMgr_o *pIVar2;
  BuildingMgr_o *pBVar3;
  System_Collections_Generic_List_BuildingInst__array *pSVar4;
  code *pcVar5;
  bool value;
  UnityEngine_GameObject_o *pUVar6;
  BuildingInst_o *__this_00;
  
  if (DAT_1834427fd == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    FUN_1802b54c0(&StringLiteral_18737);
    DAT_1834427fd = '\x01';
  }
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  MarketUI__RefreshBuyItems(__this,(MethodInfo *)0x0);
  MarketUI__RefreshSellItems(__this,(MethodInfo *)0x0);
  MarketUI__SetMultiplier(__this,1,(MethodInfo *)0x0);
  if (DAT_1834427fc == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834427fc = '\x01';
  }
  pCVar1 = (__this->fields).BtnMobileToggleQuantity;
  if (pCVar1 != (CoolButton_o *)0x0) {
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pCVar1,(MethodInfo *)0x0);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar2 = InputMgr_TypeInfo->static_fields->I;
    if ((pIVar2 != (InputMgr_o *)0x0) && (pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive
                (pUVar6,(pIVar2->fields).LastControlType == 2,(MethodInfo *)0x0);
      pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
      if ((pBVar3 != (BuildingMgr_o *)0x0) &&
         (pSVar4 = (pBVar3->fields).BuildingsByType,
         pSVar4 != (System_Collections_Generic_List_BuildingInst__array *)0x0)) {
        if (*(uint *)&pSVar4->max_length < 0x15) {
LAB_180560976:
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        if (pSVar4->m_Items[0x14] != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
          if ((pSVar4->m_Items[0x14]->fields)._size < 1) {
            if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_18737,(MethodInfo *)0x0);
            pCVar1 = (__this->fields).BtnUpgrade;
            if (pCVar1 != (CoolButton_o *)0x0) {
              pUVar6 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pCVar1,(MethodInfo *)0x0);
              if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
                return;
              }
            }
          }
          else {
            pCVar1 = (__this->fields).BtnUpgrade;
            if (pCVar1 != (CoolButton_o *)0x0) {
              pUVar6 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pCVar1,(MethodInfo *)0x0);
              pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
              if ((pBVar3 != (BuildingMgr_o *)0x0) &&
                 (pSVar4 = (pBVar3->fields).BuildingsByType,
                 pSVar4 != (System_Collections_Generic_List_BuildingInst__array *)0x0)) {
                if (*(uint *)&pSVar4->max_length < 0x15) goto LAB_180560976;
                if (pSVar4->m_Items[0x14] != (System_Collections_Generic_List_BuildingInst__o *)0x0)
                {
                  __this_00 = (BuildingInst_o *)
                              System_Collections_Generic_List<long>__get_Item__ICF2
                                        ((System_Collections_Generic_List_long__o *)
                                         pSVar4->m_Items[0x14],0,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<BuildingInst>_get_Item__
                                        );
                  if (__this_00 != (BuildingInst_o *)0x0) {
                    value = BuildingInst__CanBeUpgraded(__this_00,(MethodInfo *)0x0);
                    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(pUVar6,value,(MethodInfo *)0x0);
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

/* ==================== MarketUI :: protected override void MyUpdate() { } | RVA 0x560F40 | VA 0x180560F40 | Ghidra 函数: MarketUI$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__MyUpdate(MarketUI_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  
  if (DAT_1834427fe == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834427fe = '\x01';
  }
  OverlayUI__MyUpdate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  bVar3 = OverlayUI__IsActiveOverlay((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if (!bVar3) {
    return;
  }
  cVar4 = (*(__this->klass->vtable)._35_IsAnimating.methodPtr)(__this);
  if (cVar4 != '\0') {
    return;
  }
  bVar3 = UnityEngine_Input__GetKeyDown__ICF2(0x130,(MethodInfo *)0x0);
  if ((bVar3) || (bVar3 = UnityEngine_Input__GetKeyDown__ICF2(0x12f,(MethodInfo *)0x0), bVar3)) {
LAB_18056104d:
    MarketUI__SetMultiplier(__this,100,(MethodInfo *)0x0);
  }
  else {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180561124;
    bVar3 = InputMgr__IsBtnDown(pIVar1,2,(MethodInfo *)0x0);
    if (bVar3) goto LAB_18056104d;
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180561124;
    bVar3 = InputMgr__IsBtnDown(pIVar1,4,(MethodInfo *)0x0);
    if (bVar3) goto LAB_18056104d;
  }
  bVar3 = UnityEngine_Input__GetKeyUp__ICF2(0x130,(MethodInfo *)0x0);
  if ((!bVar3) && (bVar3 = UnityEngine_Input__GetKeyUp__ICF2(0x12f,(MethodInfo *)0x0), !bVar3)) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 == (InputMgr_o *)0x0) {
LAB_180561124:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    bVar3 = InputMgr__IsBtnUp(pIVar1,2,false,(MethodInfo *)0x0);
    if (!bVar3) {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar1 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180561124;
      bVar3 = InputMgr__IsBtnUp(pIVar1,4,false,(MethodInfo *)0x0);
      if (!bVar3) {
        return;
      }
    }
  }
  MarketUI__SetMultiplier(__this,1,(MethodInfo *)0x0);
  return;
}

/* ==================== MarketUI :: private void SetMultiplier(int mult) { } | RVA 0x561E90 | VA 0x180561E90 | Ghidra 函数: MarketUI$$SetMultiplier ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__SetMultiplier(MarketUI_o *__this,int32_t mult,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar2;
  System_String_o *pSVar3;
  
  if (DAT_1834427ff == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15871);
    DAT_1834427ff = '\x01';
  }
  pTVar1 = (__this->fields).TxtQuantity1;
  (__this->fields)._tgtMult = mult;
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar3 = Mathk__GetTruncatedString(mult,1,(MethodInfo *)0x0);
  pSVar3 = System_String__Concat(StringLiteral_15871,pSVar3,(MethodInfo *)0x0);
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,pSVar3);
    pTVar1 = (__this->fields).TxtQuantity5;
    pSVar3 = Mathk__GetTruncatedString(mult * 5,1,(MethodInfo *)0x0);
    pSVar3 = System_String__Concat(StringLiteral_15871,pSVar3,(MethodInfo *)0x0);
    if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
      (*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,pSVar3);
      pTVar1 = (__this->fields).TxtQuantity10;
      pSVar3 = Mathk__GetTruncatedString(mult * 10,1,(MethodInfo *)0x0);
      pSVar3 = System_String__Concat(StringLiteral_15871,pSVar3,(MethodInfo *)0x0);
      if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,pSVar3);
        pTVar1 = (__this->fields).TxtQuantity25;
        pSVar3 = Mathk__GetTruncatedString(mult * 0x19,1,(MethodInfo *)0x0);
        pSVar3 = System_String__Concat(StringLiteral_15871,pSVar3,(MethodInfo *)0x0);
        if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
          (*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,pSVar3);
          pTVar1 = (__this->fields).TxtQuantity100;
          pSVar3 = Mathk__GetTruncatedString(mult * 100,1,(MethodInfo *)0x0);
          pSVar3 = System_String__Concat(StringLiteral_15871,pSVar3,(MethodInfo *)0x0);
          if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
            UNRECOVERED_JUMPTABLE = (pTVar1->klass->vtable)._66_set_text.methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180562068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)
                      (pTVar1,pSVar3,(pTVar1->klass->vtable)._66_set_text.method,
                       UNRECOVERED_JUMPTABLE);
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

/* ==================== MarketUI :: private void RefreshBuyItems() { } | RVA 0x561620 | VA 0x180561620 | Ghidra 函数: MarketUI$$RefreshBuyItems ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__RefreshBuyItems(MarketUI_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  ColorMgr_o *pCVar3;
  SaveMgr_o *__this_00;
  code *pcVar4;
  int32_t iVar5;
  int32_t iVar6;
  MarketItem_array *pMVar7;
  UnityEngine_Color_o *pUVar8;
  System_String_o *pSVar9;
  System_String_o *str2;
  int iVar10;
  int rt;
  longlong lVar11;
  int iVar12;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  UnityEngine_Color_o UStack_48;
  UnityEngine_Color_o UStack_38;
  UnityEngine_Color_o UStack_28;
  
  pMVar7 = (__this->fields).BuyItems;
  if (pMVar7 != (MarketItem_array *)0x0) {
    lVar11 = 0x20;
    iVar12 = 1;
    iVar10 = 0;
    while( true ) {
      rt = iVar12;
      if (*(int *)&pMVar7->max_length <= iVar10) {
        return;
      }
      pMVar7 = (__this->fields).BuyItems;
      if (pMVar7 == (MarketItem_array *)0x0) break;
      if (*(uint *)&pMVar7->max_length <= rt - 1U) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      lVar1 = *(longlong *)((longlong)pMVar7->m_Items + lVar11 + -0x20);
      iVar6 = (__this->fields).TgtQuantity;
      if (lVar1 == 0) break;
      if (DAT_1834427f7 == '\0') {
        FUN_1802b54c0(&BuildingUtl_TypeInfo);
        FUN_1802b54c0(&ColorMgr_TypeInfo);
        FUN_1802b54c0(&Mathk_TypeInfo);
        FUN_1802b54c0(&SaveMgr_TypeInfo);
        FUN_1802b54c0(&StringLiteral_10635);
        FUN_1802b54c0(&StringLiteral_11222);
        FUN_1802b54c0(&StringLiteral_17115);
        DAT_1834427f7 = '\x01';
      }
      plVar2 = *(longlong **)(lVar1 + 0x28);
      *(undefined *)(lVar1 + 0x38) = 1;
      *(int *)(lVar1 + 0x3c) = rt;
      pCVar3 = ColorMgr_TypeInfo->static_fields->I;
      if ((pCVar3 == (ColorMgr_o *)0x0) ||
         (pUVar8 = ColorMgr__GetColor(&UStack_48,pCVar3,0,(MethodInfo *)0x0),
         plVar2 == (longlong *)0x0)) break;
      fStack_58 = (pUVar8->fields).r;
      fStack_54 = (pUVar8->fields).g;
      fStack_50 = (pUVar8->fields).b;
      fStack_4c = (pUVar8->fields).a;
      (**(code **)(*plVar2 + 0x2a8))(plVar2,&fStack_58);
      plVar2 = *(longlong **)(lVar1 + 0x28);
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar9 = Mathk__GetTruncatedString(iVar6,1,(MethodInfo *)0x0);
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      str2 = BuildingUtl__GetResourceIconTag(rt,(MethodInfo *)0x0);
      System_String__Concat(StringLiteral_10635,pSVar9,str2,(MethodInfo *)0x0);
      if (plVar2 == (longlong *)0x0) break;
      (**(code **)(*plVar2 + 0x558))(plVar2);
      iVar5 = BuildingUtl__GetBuyCost(rt,(MethodInfo *)0x0);
      plVar2 = *(longlong **)(lVar1 + 0x30);
      iVar12 = iVar5 * iVar6;
      pSVar9 = Mathk__GetTruncatedString(iVar12,1,(MethodInfo *)0x0);
      System_String__Concat(StringLiteral_11222,pSVar9,StringLiteral_17115,(MethodInfo *)0x0);
      if (plVar2 == (longlong *)0x0) break;
      (**(code **)(*plVar2 + 0x558))(plVar2);
      __this_00 = SaveMgr_TypeInfo->static_fields->I;
      if (__this_00 == (SaveMgr_o *)0x0) break;
      iVar6 = SaveMgr__GetNumGold(__this_00,(MethodInfo *)0x0);
      plVar2 = *(longlong **)(lVar1 + 0x30);
      pCVar3 = ColorMgr_TypeInfo->static_fields->I;
      if (iVar6 < iVar12) {
        if (pCVar3 == (ColorMgr_o *)0x0) break;
        iVar6 = 2;
        pUVar8 = &UStack_38;
      }
      else {
        if (pCVar3 == (ColorMgr_o *)0x0) break;
        iVar6 = 0;
        pUVar8 = &UStack_28;
      }
      pUVar8 = ColorMgr__GetColor(pUVar8,pCVar3,iVar6,(MethodInfo *)0x0);
      if (plVar2 == (longlong *)0x0) break;
      fStack_58 = (pUVar8->fields).r;
      fStack_54 = (pUVar8->fields).g;
      fStack_50 = (pUVar8->fields).b;
      fStack_4c = (pUVar8->fields).a;
      (**(code **)(*plVar2 + 0x2a8))(plVar2,&fStack_58);
      pMVar7 = (__this->fields).BuyItems;
      lVar11 = lVar11 + 8;
      iVar12 = rt + 1;
      iVar10 = rt;
      if (pMVar7 == (MarketItem_array *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== MarketUI :: private void RefreshSellItems() { } | RVA 0x561920 | VA 0x180561920 | Ghidra 函数: MarketUI$$RefreshSellItems ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__RefreshSellItems(MarketUI_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  ColorMgr_o *pCVar3;
  SaveMgr_o *__this_00;
  code *pcVar4;
  int iVar5;
  int32_t iVar6;
  MarketItem_array *pMVar7;
  UnityEngine_Color_o *pUVar8;
  System_String_o *pSVar9;
  System_String_o *str2;
  int iVar10;
  int rt;
  int32_t iVar11;
  longlong lVar12;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  UnityEngine_Color_o UStack_48;
  UnityEngine_Color_o UStack_38;
  UnityEngine_Color_o UStack_28;
  
  pMVar7 = (__this->fields).SellItems;
  if (pMVar7 != (MarketItem_array *)0x0) {
    lVar12 = 0x20;
    iVar5 = 1;
    iVar10 = 0;
    while( true ) {
      rt = iVar5;
      if (*(int *)&pMVar7->max_length <= iVar10) {
        return;
      }
      pMVar7 = (__this->fields).SellItems;
      if (pMVar7 == (MarketItem_array *)0x0) break;
      if (*(uint *)&pMVar7->max_length <= rt - 1U) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      lVar1 = *(longlong *)((longlong)pMVar7->m_Items + lVar12 + -0x20);
      iVar11 = (__this->fields).TgtQuantity;
      if (lVar1 == 0) break;
      if (DAT_1834427f7 == '\0') {
        FUN_1802b54c0(&BuildingUtl_TypeInfo);
        FUN_1802b54c0(&ColorMgr_TypeInfo);
        FUN_1802b54c0(&Mathk_TypeInfo);
        FUN_1802b54c0(&SaveMgr_TypeInfo);
        FUN_1802b54c0(&StringLiteral_10635);
        FUN_1802b54c0(&StringLiteral_11222);
        FUN_1802b54c0(&StringLiteral_17115);
        DAT_1834427f7 = '\x01';
      }
      *(undefined *)(lVar1 + 0x38) = 0;
      *(int *)(lVar1 + 0x3c) = rt;
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar6 = BuildingUtl__GetSellCost(rt,(MethodInfo *)0x0);
      plVar2 = *(longlong **)(lVar1 + 0x30);
      pCVar3 = ColorMgr_TypeInfo->static_fields->I;
      if ((pCVar3 == (ColorMgr_o *)0x0) ||
         (pUVar8 = ColorMgr__GetColor(&UStack_48,pCVar3,0,(MethodInfo *)0x0),
         plVar2 == (longlong *)0x0)) break;
      fStack_58 = (pUVar8->fields).r;
      fStack_54 = (pUVar8->fields).g;
      fStack_50 = (pUVar8->fields).b;
      fStack_4c = (pUVar8->fields).a;
      (**(code **)(*plVar2 + 0x2a8))(plVar2,&fStack_58);
      plVar2 = *(longlong **)(lVar1 + 0x30);
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar9 = Mathk__GetTruncatedString(iVar6 * iVar11,1,(MethodInfo *)0x0);
      pSVar9 = System_String__Concat
                         (StringLiteral_10635,pSVar9,StringLiteral_17115,(MethodInfo *)0x0);
      if (plVar2 == (longlong *)0x0) break;
      (**(code **)(*plVar2 + 0x558))(plVar2,pSVar9);
      plVar2 = *(longlong **)(lVar1 + 0x28);
      pSVar9 = Mathk__GetTruncatedString(iVar11,1,(MethodInfo *)0x0);
      str2 = BuildingUtl__GetResourceIconTag(rt,(MethodInfo *)0x0);
      pSVar9 = System_String__Concat(StringLiteral_11222,pSVar9,str2,(MethodInfo *)0x0);
      if (plVar2 == (longlong *)0x0) break;
      (**(code **)(*plVar2 + 0x558))(plVar2,pSVar9);
      __this_00 = SaveMgr_TypeInfo->static_fields->I;
      if (__this_00 == (SaveMgr_o *)0x0) break;
      iVar6 = SaveMgr__GetNumResources(__this_00,rt,(MethodInfo *)0x0);
      plVar2 = *(longlong **)(lVar1 + 0x28);
      pCVar3 = ColorMgr_TypeInfo->static_fields->I;
      if (iVar6 < iVar11) {
        if (pCVar3 == (ColorMgr_o *)0x0) break;
        iVar11 = 2;
        pUVar8 = &UStack_38;
      }
      else {
        if (pCVar3 == (ColorMgr_o *)0x0) break;
        iVar11 = 0;
        pUVar8 = &UStack_28;
      }
      pUVar8 = ColorMgr__GetColor(pUVar8,pCVar3,iVar11,(MethodInfo *)0x0);
      if (plVar2 == (longlong *)0x0) break;
      fStack_58 = (pUVar8->fields).r;
      fStack_54 = (pUVar8->fields).g;
      fStack_50 = (pUVar8->fields).b;
      fStack_4c = (pUVar8->fields).a;
      (**(code **)(*plVar2 + 0x2a8))(plVar2,&fStack_58);
      pMVar7 = (__this->fields).SellItems;
      lVar12 = lVar12 + 8;
      iVar5 = rt + 1;
      iVar10 = rt;
      if (pMVar7 == (MarketItem_array *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== MarketUI :: public void SelectItem(MarketItem item) { } | RVA 0x561C20 | VA 0x180561C20 | Ghidra 函数: MarketUI$$SelectItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__SelectItem(MarketUI_o *__this,MarketItem_o *item,MethodInfo *method)

{
  uint uVar1;
  SaveMgr_o *pSVar2;
  MetaSaveData_o *pMVar3;
  System_Int32_array *pSVar4;
  code *pcVar5;
  int32_t iVar6;
  int32_t iVar7;
  
  if (DAT_183442800 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_183442800 = '\x01';
  }
  if (item != (MarketItem_o *)0x0) {
    if ((item->fields).IsBuy == false) {
      pSVar2 = SaveMgr_TypeInfo->static_fields->I;
      if (pSVar2 != (SaveMgr_o *)0x0) {
        iVar6 = SaveMgr__GetNumResources(pSVar2,(item->fields).TgtResource,(MethodInfo *)0x0);
        if (iVar6 < (__this->fields).TgtQuantity) {
          return;
        }
        pSVar2 = SaveMgr_TypeInfo->static_fields->I;
        if (pSVar2 != (SaveMgr_o *)0x0) {
          SaveMgr__SpendResources
                    (pSVar2,(item->fields).TgtResource,(__this->fields).TgtQuantity,
                     (MethodInfo *)0x0);
          iVar6 = (item->fields).TgtResource;
          pSVar2 = SaveMgr_TypeInfo->static_fields->I;
          if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar6 = BuildingUtl__GetSellCost(iVar6,(MethodInfo *)0x0);
          if (pSVar2 != (SaveMgr_o *)0x0) {
            SaveMgr__AddMetaGold(pSVar2,iVar6 * (__this->fields).TgtQuantity,(MethodInfo *)0x0);
            pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
            if ((pMVar3 != (MetaSaveData_o *)0x0) &&
               (pSVar4 = (pMVar3->fields).MarketResources, pSVar4 != (System_Int32_array *)0x0)) {
              uVar1 = (item->fields).TgtResource;
              if (*(uint *)&pSVar4->max_length <= uVar1) {
LAB_180561e89:
                FUN_1802b5700();
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              pSVar4->m_Items[(int)uVar1] =
                   pSVar4->m_Items[(int)uVar1] + (__this->fields).TgtQuantity;
LAB_180561d73:
              MarketUI__RefreshBuyItems(__this,(MethodInfo *)0x0);
              MarketUI__RefreshSellItems(__this,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
    else {
      iVar6 = (item->fields).TgtResource;
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar6 = BuildingUtl__GetBuyCost(iVar6,(MethodInfo *)0x0);
      pSVar2 = SaveMgr_TypeInfo->static_fields->I;
      if (pSVar2 != (SaveMgr_o *)0x0) {
        iVar7 = SaveMgr__GetNumGold(pSVar2,(MethodInfo *)0x0);
        if (iVar7 < iVar6 * (__this->fields).TgtQuantity) {
          return;
        }
        pSVar2 = SaveMgr_TypeInfo->static_fields->I;
        if (pSVar2 != (SaveMgr_o *)0x0) {
          SaveMgr__SpendGold(pSVar2,iVar6 * (__this->fields).TgtQuantity,(MethodInfo *)0x0);
          pSVar2 = SaveMgr_TypeInfo->static_fields->I;
          if (pSVar2 != (SaveMgr_o *)0x0) {
            SaveMgr__AddResources
                      (pSVar2,(item->fields).TgtResource,(__this->fields).TgtQuantity,false,true,
                       (MethodInfo *)0x0);
            pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
            if ((pMVar3 != (MetaSaveData_o *)0x0) &&
               (pSVar4 = (pMVar3->fields).MarketResources, pSVar4 != (System_Int32_array *)0x0)) {
              uVar1 = (item->fields).TgtResource;
              if (*(uint *)&pSVar4->max_length <= uVar1) goto LAB_180561e89;
              pSVar4->m_Items[(int)uVar1] =
                   pSVar4->m_Items[(int)uVar1] - (__this->fields).TgtQuantity;
              goto LAB_180561d73;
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

/* ==================== MarketUI :: private void OnCloseClicked() { } | RVA 0x5611E0 | VA 0x1805611E0 | Ghidra 函数: MarketUI$$OnCloseClicked__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__OnCloseClicked__ICF2(MarketUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442801 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_183442801 = '\x01';
  }
  __this_00 = BaseMgr_TypeInfo->static_fields->I;
  if (__this_00 != (BaseMgr_o *)0x0) {
    BaseMgr__SetState(__this_00,0,false,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MarketUI :: private void OnUpgradeClicked() { } | RVA 0x561560 | VA 0x180561560 | Ghidra 函数: MarketUI$$OnUpgradeClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__OnUpgradeClicked(MarketUI_o *__this,MethodInfo *method)

{
  UpgradeBuildingUI_o *__this_00;
  BuildingMgr_o *pBVar1;
  System_Collections_Generic_List_BuildingInst__array *pSVar2;
  code *pcVar3;
  int64_t iVar4;
  
  if (DAT_183442802 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    FUN_1802b54c0(&UpgradeBuildingUI_TypeInfo);
    DAT_183442802 = '\x01';
  }
  __this_00 = UpgradeBuildingUI_TypeInfo->static_fields->I;
  pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
  if ((pBVar1 != (BuildingMgr_o *)0x0) &&
     (pSVar2 = (pBVar1->fields).BuildingsByType,
     pSVar2 != (System_Collections_Generic_List_BuildingInst__array *)0x0)) {
    if (*(uint *)&pSVar2->max_length < 0x15) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if (pSVar2->m_Items[0x14] != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
      iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar2->m_Items[0x14],0,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
      if ((iVar4 != 0) && (__this_00 != (UpgradeBuildingUI_o *)0x0)) {
        UpgradeBuildingUI__Activate(__this_00,*(BuildingObj_o **)(iVar4 + 0x68),(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== MarketUI :: public override bool OnBPressed() { } | RVA 0x561130 | VA 0x180561130 | Ghidra 函数: MarketUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MarketUI__OnBPressed(MarketUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *__this_00;
  InputMgr_o *__this_01;
  code *pcVar1;
  undefined uVar2;
  
  if (DAT_183442803 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442803 = '\x01';
  }
  if (DAT_183442801 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_183442801 = '\x01';
  }
  __this_00 = BaseMgr_TypeInfo->static_fields->I;
  if (__this_00 != (BaseMgr_o *)0x0) {
    BaseMgr__SetState(__this_00,0,false,(MethodInfo *)0x0);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    __this_01 = InputMgr_TypeInfo->static_fields->I;
    if (__this_01 != (InputMgr_o *)0x0) {
      InputMgr__ConsumeInputB(__this_01,(MethodInfo *)0x0);
      return true;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== MarketUI :: private void OnQuantity1Clicked() { } | RVA 0x5614B0 | VA 0x1805614B0 | Ghidra 函数: MarketUI$$OnQuantity1Clicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__OnQuantity1Clicked(MarketUI_o *__this,MethodInfo *method)

{
  (__this->fields).TgtQuantity = (__this->fields)._tgtMult;
  MarketUI__RefreshBuyItems(__this,(MethodInfo *)0x0);
  MarketUI__RefreshSellItems(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== MarketUI :: private void OnQuantity5Clicked() { } | RVA 0x561510 | VA 0x180561510 | Ghidra 函数: MarketUI$$OnQuantity5Clicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__OnQuantity5Clicked(MarketUI_o *__this,MethodInfo *method)

{
  (__this->fields).TgtQuantity = (__this->fields)._tgtMult * 5;
  MarketUI__RefreshBuyItems(__this,(MethodInfo *)0x0);
  MarketUI__RefreshSellItems(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== MarketUI :: private void OnQuantity10Clicked() { } | RVA 0x561480 | VA 0x180561480 | Ghidra 函数: MarketUI$$OnQuantity10Clicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__OnQuantity10Clicked(MarketUI_o *__this,MethodInfo *method)

{
  (__this->fields).TgtQuantity = (__this->fields)._tgtMult * 10;
  MarketUI__RefreshBuyItems(__this,(MethodInfo *)0x0);
  MarketUI__RefreshSellItems(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== MarketUI :: private void OnQuantity25Clicked() { } | RVA 0x5614E0 | VA 0x1805614E0 | Ghidra 函数: MarketUI$$OnQuantity25Clicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__OnQuantity25Clicked(MarketUI_o *__this,MethodInfo *method)

{
  (__this->fields).TgtQuantity = (__this->fields)._tgtMult * 0x19;
  MarketUI__RefreshBuyItems(__this,(MethodInfo *)0x0);
  MarketUI__RefreshSellItems(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== MarketUI :: private void OnQuantity100Clicked() { } | RVA 0x561450 | VA 0x180561450 | Ghidra 函数: MarketUI$$OnQuantity100Clicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__OnQuantity100Clicked(MarketUI_o *__this,MethodInfo *method)

{
  (__this->fields).TgtQuantity = (__this->fields)._tgtMult * 100;
  MarketUI__RefreshBuyItems(__this,(MethodInfo *)0x0);
  MarketUI__RefreshSellItems(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== MarketUI :: public void SetQuantity(int q) { } | RVA 0x562080 | VA 0x180562080 | Ghidra 函数: MarketUI$$SetQuantity ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__SetQuantity(MarketUI_o *__this,int32_t q,MethodInfo *method)

{
  (__this->fields).TgtQuantity = q;
  MarketUI__RefreshBuyItems(__this,(MethodInfo *)0x0);
  MarketUI__RefreshSellItems(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== MarketUI :: private void OnToggleQuantityClicked() { } | RVA 0x561540 | VA 0x180561540 | Ghidra 函数: MarketUI$$OnToggleQuantityClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI__OnToggleQuantityClicked(MarketUI_o *__this,MethodInfo *method)

{
  int32_t mult;
  
  mult = 100;
  if ((__this->fields)._tgtMult != 1) {
    mult = 1;
  }
  MarketUI__SetMultiplier(__this,mult,(MethodInfo *)0x0);
  return;
}

/* ==================== MarketUI :: public void .ctor() { } | RVA 0x5621F0 | VA 0x1805621F0 | Ghidra 函数: MarketUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketUI___ctor(MarketUI_o *__this,MethodInfo *method)

{
  if (DAT_183442804 == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_183442804 = '\x01';
  }
  (__this->fields).TgtQuantity = 1;
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
