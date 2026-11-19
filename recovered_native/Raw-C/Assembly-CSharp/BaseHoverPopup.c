/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseHoverPopup :: protected override void Awake() { } | RVA 0x4F1310 | VA 0x1804F1310 | Ghidra 函数: BaseHoverPopup$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__Awake(BaseHoverPopup_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_RectTransform_o *pUVar4;
  CoolButton_o *pCVar5;
  code *pcVar6;
  UnityEngine_GameObject_o *pUVar7;
  System_Action_o *pSVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  DelegateUtl_NoArgsEvent_o *pDVar11;
  DelegateUtl_NoArgsEvent_o *pDVar12;
  uint uVar13;
  
  if (DAT_18344250d == '\0') {
    FUN_1802b54c0(&Method_BaseHoverPopup_OnDismantleBuildingClicked__);
    FUN_1802b54c0(&Method_BaseHoverPopup_OnRearrangeBuildingClicked__);
    FUN_1802b54c0(&Method_BaseHoverPopup_OnUpgradeBuildingClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_18344250d = '\x01';
  }
  HoverPopup__Awake((HoverPopup_o *)__this,(MethodInfo *)0x0);
  pUVar4 = (__this->fields).XfmBuilding;
  if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) &&
     (pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0),
     pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
    pUVar4 = (__this->fields).XfmHarvest;
    if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) &&
       (pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0),
       pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).XfmExpansion;
      if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) &&
         (pUVar7 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0),
         pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
        pUVar4 = (__this->fields).XfmEquipment;
        if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) &&
           (pUVar7 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0),
           pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
          pUVar4 = (__this->fields).XfmSidebar;
          if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) &&
             (pUVar7 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0),
             pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
            pUVar4 = (__this->fields).XfmPet;
            if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) &&
               (pUVar7 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0),
               pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
              pUVar4 = (__this->fields).XfmBldInfo;
              if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) &&
                 (pUVar7 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0),
                 pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
                UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
                pCVar5 = (__this->fields).BtnUpgradeTouch;
                if (pCVar5 != (CoolButton_o *)0x0) {
                  pDVar10 = (pCVar5->fields).OnClicked;
                  pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                  System_Action___ctor__ICF34
                            (pSVar8,(Il2CppObject *)__this,
                             (intptr_t)Method_BaseHoverPopup_OnUpgradeBuildingClicked__,
                             (MethodInfo *)0x0);
                  pDVar9 = (DelegateUtl_NoArgsEvent_o *)
                           System_Delegate__Combine
                                     ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8,
                                      (MethodInfo *)0x0);
                  pDVar12 = (DelegateUtl_NoArgsEvent_o *)0x0;
                  pDVar10 = pDVar12;
                  if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    (pCVar5->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                  }
                  else {
                    pDVar11 = pDVar12;
                    if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                      pDVar11 = pDVar9;
                    }
                    if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      FUN_1802b4830(pDVar9);
                      pcVar6 = (code *)swi(3);
                      (*pcVar6)();
                      return;
                    }
                    (pCVar5->fields).OnClicked = pDVar11;
                    if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                      pDVar10 = pDVar9;
                    }
                    if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
                      pcVar6 = (code *)swi(3);
                      (*pcVar6)();
                      return;
                    }
                  }
                  thunk_FUN_180331db0(&(pCVar5->fields).OnClicked,pDVar10);
                  pCVar5 = (__this->fields).BtnRearrangeTouch;
                  if (pCVar5 != (CoolButton_o *)0x0) {
                    pDVar10 = (pCVar5->fields).OnClicked;
                    pSVar8 = (System_Action_o *)
                             thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                    System_Action___ctor__ICF34
                              (pSVar8,(Il2CppObject *)__this,
                               (intptr_t)Method_BaseHoverPopup_OnRearrangeBuildingClicked__,
                               (MethodInfo *)0x0);
                    pDVar9 = (DelegateUtl_NoArgsEvent_o *)
                             System_Delegate__Combine
                                       ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8,
                                        (MethodInfo *)0x0);
                    pDVar10 = pDVar12;
                    if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      (pCVar5->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                    }
                    else {
                      pDVar11 = pDVar12;
                      if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                        pDVar11 = pDVar9;
                      }
                      if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        FUN_1802b4830(pDVar9);
                        pcVar6 = (code *)swi(3);
                        (*pcVar6)();
                        return;
                      }
                      (pCVar5->fields).OnClicked = pDVar11;
                      if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                        pDVar10 = pDVar9;
                      }
                      if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
                        pcVar6 = (code *)swi(3);
                        (*pcVar6)();
                        return;
                      }
                    }
                    thunk_FUN_180331db0(&(pCVar5->fields).OnClicked,pDVar10);
                    pCVar5 = (__this->fields).BtnDismantleTouch;
                    if (pCVar5 != (CoolButton_o *)0x0) {
                      pDVar10 = (pCVar5->fields).OnClicked;
                      pSVar8 = (System_Action_o *)
                               thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                      System_Action___ctor__ICF34
                                (pSVar8,(Il2CppObject *)__this,
                                 (intptr_t)Method_BaseHoverPopup_OnDismantleBuildingClicked__,
                                 (MethodInfo *)0x0);
                      pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                                System_Delegate__Combine
                                          ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8,
                                           (MethodInfo *)0x0);
                      if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        (pCVar5->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                      }
                      else {
                        pDVar9 = pDVar12;
                        if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                          pDVar9 = pDVar10;
                        }
                        if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          FUN_1802b4830(pDVar10);
                          pcVar6 = (code *)swi(3);
                          (*pcVar6)();
                          return;
                        }
                        (pCVar5->fields).OnClicked = pDVar9;
                        if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                          pDVar12 = pDVar10;
                        }
                        if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                          FUN_1802b4830(pDVar10);
                          pcVar6 = (code *)swi(3);
                          (*pcVar6)();
                          return;
                        }
                      }
                      if (_DAT_183459b48 != 0) {
                        uVar13 = (uint)((ulonglong)&(pCVar5->fields).OnClicked >> 0xc);
                        puVar1 = (ulonglong *)
                                 ((ulonglong)((uVar13 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
                        do {
                          uVar3 = *puVar1;
                          LOCK();
                          uVar2 = *puVar1;
                          if (uVar3 == uVar2) {
                            *puVar1 = uVar3 | 1L << (uVar13 & 0x3f);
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
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== BaseHoverPopup :: private void Start() { } | RVA 0x4F6480 | VA 0x1804F6480 | Ghidra 函数: BaseHoverPopup$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__Start(BaseHoverPopup_o *__this,MethodInfo *method)

{
  WorldTimeMgr_o *pWVar1;
  InputMgr_o *pIVar2;
  code *pcVar3;
  System_Action_o *pSVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  
  if (DAT_18344250e == '\0') {
    FUN_1802b54c0(&Method_BaseHoverPopup_OnInputTypeChanged__);
    FUN_1802b54c0(&Method_BaseHoverPopup_OnSecondPassed__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&WorldTimeMgr_TypeInfo);
    DAT_18344250e = '\x01';
  }
  pWVar1 = WorldTimeMgr_TypeInfo->static_fields->I;
  if (pWVar1 != (WorldTimeMgr_o *)0x0) {
    pDVar6 = (pWVar1->fields).OnSecondPassed;
    pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_BaseHoverPopup_OnSecondPassed__,
               (MethodInfo *)0x0);
    pDVar5 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0);
    pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar6 = pDVar8;
    if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pWVar1->fields).OnSecondPassed = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar7 = pDVar8;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar5;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (pWVar1->fields).OnSecondPassed = pDVar7;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar6 = pDVar5;
      }
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pWVar1->fields).OnSecondPassed,pDVar6);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar2 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar2 != (InputMgr_o *)0x0) {
      pDVar6 = (pIVar2->fields).OnInputTypeChanged;
      pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_BaseHoverPopup_OnInputTypeChanged__,
                 (MethodInfo *)0x0);
      pDVar6 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0)
      ;
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pIVar2->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar5 = pDVar8;
        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar5 = pDVar6;
        }
        if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar6);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        (pIVar2->fields).OnInputTypeChanged = pDVar5;
        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar8 = pDVar6;
        }
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar6);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pIVar2->fields).OnInputTypeChanged);
      BaseHoverPopup__OnInputTypeChanged(__this,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BaseHoverPopup :: private void OnDestroy() { } | RVA 0x4F4280 | VA 0x1804F4280 | Ghidra 函数: BaseHoverPopup$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__OnDestroy(BaseHoverPopup_o *__this,MethodInfo *method)

{
  WorldTimeMgr_o *pWVar1;
  InputMgr_o *pIVar2;
  code *pcVar3;
  bool bVar4;
  System_Action_o *pSVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  
  if (DAT_18344250f == '\0') {
    FUN_1802b54c0(&Method_BaseHoverPopup_OnInputTypeChanged__);
    FUN_1802b54c0(&Method_BaseHoverPopup_OnSecondPassed__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&WorldTimeMgr_TypeInfo);
    DAT_18344250f = '\x01';
  }
  pWVar1 = WorldTimeMgr_TypeInfo->static_fields->I;
  if (pWVar1 != (WorldTimeMgr_o *)0x0) {
    pDVar8 = (pWVar1->fields).OnSecondPassed;
    pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_BaseHoverPopup_OnSecondPassed__,
               (MethodInfo *)0x0);
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0);
    pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pWVar1->fields).OnSecondPassed = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar7 = pDVar8;
      if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar6;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (pWVar1->fields).OnSecondPassed = pDVar7;
      pDVar7 = pDVar8;
      if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar6;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pWVar1->fields).OnSecondPassed);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar2 = InputMgr_TypeInfo->static_fields->I;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pIVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar4) {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar2 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1804f44af;
      pDVar6 = (pIVar2->fields).OnInputTypeChanged;
      pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_BaseHoverPopup_OnInputTypeChanged__,
                 (MethodInfo *)0x0);
      pDVar6 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Remove
                         ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0)
      ;
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pIVar2->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar7 = pDVar8;
        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar7 = pDVar6;
        }
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar6);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        (pIVar2->fields).OnInputTypeChanged = pDVar7;
        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar8 = pDVar6;
        }
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar6);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pIVar2->fields).OnInputTypeChanged,pDVar8);
    }
    return;
  }
LAB_1804f44af:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BaseHoverPopup :: private void OnSecondPassed() { } | RVA 0x4F4990 | VA 0x1804F4990 | Ghidra 函数: BaseHoverPopup$$OnSecondPassed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__OnSecondPassed(BaseHoverPopup_o *__this,MethodInfo *method)

{
  BuildingObj_o *pBVar1;
  BuildingInst_o *__this_00;
  UnityEngine_UI_Image_o *pUVar2;
  BaseSidebarBtn_o *pBVar3;
  BaseUI_o *pBVar4;
  BaseSidebarBtn_o *y;
  MetaSaveData_o *pMVar5;
  UnityEngine_GameObject_o *pUVar6;
  I2_Loc_Localize_o *__this_01;
  TMPro_TextMeshProUGUI_o *pTVar7;
  ColorMgr_o *__this_02;
  BuildingMgr_o *__this_03;
  code *pcVar8;
  bool bVar9;
  UnityEngine_Color_o *pUVar10;
  float fVar11;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183442510 == '\0') {
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442510 = '\x01';
  }
  if (DAT_183442512 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442512 = '\x01';
  }
  pBVar1 = (__this->fields)._tgtBuilding;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar9) {
    pBVar1 = (__this->fields)._tgtBuilding;
    if (pBVar1 == (BuildingObj_o *)0x0) goto LAB_1804f4c4d;
    if (((pBVar1->fields).Inst != (BuildingInst_o *)0x0) &&
       (bVar9 = BuildingInst__HasActiveTask((pBVar1->fields).Inst,(MethodInfo *)0x0), bVar9)) {
      pBVar1 = (__this->fields)._tgtBuilding;
      if ((pBVar1 == (BuildingObj_o *)0x0) ||
         (__this_00 = (pBVar1->fields).Inst, __this_00 == (BuildingInst_o *)0x0))
      goto LAB_1804f4c4d;
      if ((__this_00->fields).CurState != 2) {
        pUVar2 = (__this->fields).ImgTaskProgressBar;
        fVar11 = BuildingInst__GetTaskProgress(__this_00,(MethodInfo *)0x0);
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804f4c4d;
        UnityEngine_UI_Image__set_fillAmount(pUVar2,fVar11,(MethodInfo *)0x0);
      }
    }
  }
  pBVar3 = (__this->fields)._tgtSidebarBtn;
  pBVar4 = BaseUI_TypeInfo->static_fields->I;
  if (pBVar4 != (BaseUI_o *)0x0) {
    y = (pBVar4->fields).BtnWorkers;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar9 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)y,(MethodInfo *)0x0);
    if (!bVar9) {
      return;
    }
    pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar5 != (MetaSaveData_o *)0x0) {
      if ((pMVar5->fields).DidHarvestToday == false) {
        pUVar6 = (__this->fields).WrapperSidebarProgress;
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          bVar9 = UnityEngine_GameObject__get_activeSelf(pUVar6,(MethodInfo *)0x0);
          if (!bVar9) {
            return;
          }
          pUVar6 = (__this->fields).WrapperSidebarProgress;
          if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
            pUVar6 = (__this->fields).WrapperSidebarTextOnly;
            if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
              pBVar3 = (__this->fields)._tgtSidebarBtn;
              if ((pBVar3 != (BaseSidebarBtn_o *)0x0) &&
                 (__this_01 = (__this->fields).LocSidebarLabel,
                 __this_01 != (I2_Loc_Localize_o *)0x0)) {
                I2_Loc_Localize__SetTerm__ICF2(__this_01,(pBVar3->fields).Label,(MethodInfo *)0x0);
                pTVar7 = (__this->fields).TxtSidebarLabel;
                __this_02 = ColorMgr_TypeInfo->static_fields->I;
                if ((__this_02 != (ColorMgr_o *)0x0) &&
                   (pUVar10 = ColorMgr__GetColor(&UStack_18,__this_02,0,(MethodInfo *)0x0),
                   pTVar7 != (TMPro_TextMeshProUGUI_o *)0x0)) {
                  UStack_18.fields.r = (pUVar10->fields).r;
                  UStack_18.fields.g = (pUVar10->fields).g;
                  UStack_18.fields.b = (pUVar10->fields).b;
                  UStack_18.fields.a = (pUVar10->fields).a;
                  (*(pTVar7->klass->vtable)._23_set_color.methodPtr)
                            (pTVar7,&UStack_18,(pTVar7->klass->vtable)._23_set_color.method);
                  return;
                }
              }
            }
          }
        }
      }
      else {
        pUVar2 = (__this->fields).ImgSidebarProgressFill;
        __this_03 = BuildingMgr_TypeInfo->static_fields->I;
        if ((__this_03 != (BuildingMgr_o *)0x0) &&
           (fVar11 = BuildingMgr__GetHarvestRefreshProgress(__this_03,(MethodInfo *)0x0),
           pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
          UnityEngine_UI_Image__set_fillAmount(pUVar2,fVar11,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1804f4c4d:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== BaseHoverPopup :: public void ClearHover() { } | RVA 0x4F16F0 | VA 0x1804F16F0 | Ghidra 函数: BaseHoverPopup$$ClearHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__ClearHover(BaseHoverPopup_o *__this,MethodInfo *method)

{
  BuildingObj_o *x;
  ExpansionHoverObj_o *x_00;
  HarvestSummaryBuildItem_o *x_01;
  bool bVar1;
  
  if (DAT_183442511 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442511 = '\x01';
  }
  if (DAT_183442512 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442512 = '\x01';
  }
  x = (__this->fields)._tgtBuilding;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    BaseHoverPopup__HoverBuilding(__this,(BuildingObj_o *)0x0,(MethodInfo *)0x0);
  }
  if ((__this->fields)._tgtChar != (CharMetaInst_o *)0x0) {
    BaseHoverPopup__HoverHarvestChar
              (__this,(UnityEngine_RectTransform_o *)0x0,(CharMetaInst_o *)0x0,(MethodInfo *)0x0);
  }
  if ((__this->fields)._isHoveringElevator != false) {
    BaseHoverPopup__HoverElevator(__this,false,(MethodInfo *)0x0);
  }
  x_00 = (__this->fields)._tgtExpansion;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Object__op_Inequality
            ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  UnityEngine_Object__op_Inequality
            ((UnityEngine_Object_o *)(__this->fields)._tgtSidebarBtn,(UnityEngine_Object_o *)0x0,
             (MethodInfo *)0x0);
  x_01 = (__this->fields)._tgtHarvestBldItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x_01,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    BaseHoverPopup__HoverHarvestBldItem(__this,(HarvestSummaryBuildItem_o *)0x0,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== BaseHoverPopup :: public bool IsShowingBuilding() { } | RVA 0x4F41A0 | VA 0x1804F41A0 | Ghidra 函数: BaseHoverPopup$$IsShowingBuilding ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseHoverPopup__IsShowingBuilding(BaseHoverPopup_o *__this,MethodInfo *method)

{
  BuildingObj_o *x;
  bool bVar1;
  
  if (DAT_183442512 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442512 = '\x01';
  }
  x = (__this->fields)._tgtBuilding;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== BaseHoverPopup :: private float GetBtnPromptHeight() { } | RVA 0x4F1830 | VA 0x1804F1830 | Ghidra 函数: BaseHoverPopup$$GetBtnPromptHeight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BaseHoverPopup__GetBtnPromptHeight(BaseHoverPopup_o *__this,MethodInfo *method)

{
  int iVar1;
  
  if (DAT_183442513 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442513 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  iVar1 = 0x3c;
  if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen == false) {
    iVar1 = 0x32;
  }
  return (float)iVar1;
}

/* ==================== BaseHoverPopup :: public void RefreshBuildingPopup(BuildingObj b) { } | RVA 0x4F4D90 | VA 0x1804F4D90 | Ghidra 函数: BaseHoverPopup$$RefreshBuildingPopup ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__RefreshBuildingPopup
               (BaseHoverPopup_o *__this,BuildingObj_o *b,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  BuildingObj_o *x;
  BuildingInst_o *pBVar3;
  I2_Loc_LocalizationParamsManager_o *pIVar4;
  CoolButton_o *pCVar5;
  I2_Loc_Localize_o *pIVar6;
  SmallPixelFontSizer_o *pSVar7;
  TMPro_TextMeshProUGUI_o *pTVar8;
  BaseMgr_o *pBVar9;
  UnityEngine_UI_Image_o *pUVar10;
  BaseGridMgr_o *pBVar11;
  System_Collections_Generic_List_BuildingObj__o *__this_00;
  code *pcVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  int32_t iVar17;
  MEC_CoroutineHandle_o MVar18;
  BuildingInfo_o *pBVar19;
  UnityEngine_GameObject_o *pUVar20;
  System_String_o *pSVar21;
  UnityEngine_RectTransform_o *pUVar22;
  BuildingInfo_o *pBVar23;
  CharMetaInst_o *__this_01;
  CharInfo_o *pCVar24;
  System_String_o *pSVar25;
  Cost_o *pCVar26;
  System_String_array *values;
  UnityEngine_Bounds_o *pUVar27;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  int iVar28;
  float fVar29;
  UnityEngine_Vector2_o value;
  float fVar30;
  float tgtWidth;
  int32_t aiStackX_8 [2];
  UnityEngine_Bounds_o aUStack_80 [3];
  
  if (DAT_183442514 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Contains__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3525);
    FUN_1802b54c0(&StringLiteral_10642);
    FUN_1802b54c0(&StringLiteral_3504);
    FUN_1802b54c0(&StringLiteral_7239);
    FUN_1802b54c0(&StringLiteral_2256);
    FUN_1802b54c0(&StringLiteral_1961);
    FUN_1802b54c0(&StringLiteral_15528);
    FUN_1802b54c0(&StringLiteral_1644);
    FUN_1802b54c0(&StringLiteral_17519);
    FUN_1802b54c0(&StringLiteral_12691);
    FUN_1802b54c0(&StringLiteral_3931);
    FUN_1802b54c0(&StringLiteral_5106);
    FUN_1802b54c0(&StringLiteral_14747);
    FUN_1802b54c0(&StringLiteral_12046);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_6408);
    FUN_1802b54c0(&StringLiteral_1967);
    DAT_183442514 = '\x01';
  }
  x = (__this->fields)._tgtBuilding;
  aiStackX_8[0] = 0;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar13 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)b,(MethodInfo *)0x0);
  if (!bVar13) {
    return;
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  fVar30 = 165.0;
  bVar13 = false;
  iVar28 = 0xfa;
  if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen == false) {
    iVar28 = 0xaf;
  }
  tgtWidth = (float)iVar28;
  if (((b == (BuildingObj_o *)0x0) || (pBVar3 = (b->fields).Inst, pBVar3 == (BuildingInst_o *)0x0))
     || (pBVar19 = BuildingInst__GetInfo(pBVar3,(MethodInfo *)0x0), pBVar19 == (BuildingInfo_o *)0x0
        )) goto LAB_1804f62cc;
  iVar17 = (pBVar19->fields).Type;
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar14 = BuildingUtl__IsResource(iVar17,(MethodInfo *)0x0);
  if (bVar14) {
    pBVar9 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar9 == (BaseMgr_o *)0x0) goto LAB_1804f62cc;
    bVar15 = BaseMgr__IsInWorkerMode(pBVar9,(MethodInfo *)0x0);
  }
  else {
    bVar15 = false;
  }
  pUVar20 = (__this->fields).BuildingDivider;
  if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
  UnityEngine_GameObject__SetActive(pUVar20,false,(MethodInfo *)0x0);
  pIVar4 = (__this->fields).ParamsBuildingLvl;
  if ((pIVar4 == (I2_Loc_LocalizationParamsManager_o *)0x0) ||
     (pUVar20 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pIVar4,(MethodInfo *)0x0),
     pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
  UnityEngine_GameObject__SetActive(pUVar20,false,(MethodInfo *)0x0);
  pUVar20 = (__this->fields).WrapperDismantle;
  if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
  UnityEngine_GameObject__SetActive(pUVar20,false,(MethodInfo *)0x0);
  pUVar20 = (__this->fields).WrapperUpgrade;
  if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
  UnityEngine_GameObject__SetActive(pUVar20,false,(MethodInfo *)0x0);
  pUVar20 = (__this->fields).WrapperPickUp;
  if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
  UnityEngine_GameObject__SetActive(pUVar20,false,(MethodInfo *)0x0);
  BaseHoverPopup__OnInputTypeChanged(__this,(MethodInfo *)0x0);
  pCVar5 = (__this->fields).BtnUpgradeTouch;
  if ((pCVar5 == (CoolButton_o *)0x0) ||
     (pUVar20 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pCVar5,(MethodInfo *)0x0),
     pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
  UnityEngine_GameObject__SetActive(pUVar20,false,(MethodInfo *)0x0);
  pCVar5 = (__this->fields).BtnDismantleTouch;
  if ((pCVar5 == (CoolButton_o *)0x0) ||
     (pUVar20 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pCVar5,(MethodInfo *)0x0),
     pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
  UnityEngine_GameObject__SetActive(pUVar20,false,(MethodInfo *)0x0);
  pIVar6 = (__this->fields).LocBuildingName;
  if ((pIVar6 == (I2_Loc_Localize_o *)0x0) ||
     (pUVar20 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pIVar6,(MethodInfo *)0x0),
     pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
  UnityEngine_GameObject__SetActive(pUVar20,false,(MethodInfo *)0x0);
  pUVar22 = (__this->fields).WrapperWorkstation;
  if ((pUVar22 == (UnityEngine_RectTransform_o *)0x0) ||
     (pUVar20 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar22,(MethodInfo *)0x0),
     pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
  UnityEngine_GameObject__SetActive(pUVar20,false,(MethodInfo *)0x0);
  pIVar6 = (__this->fields).LocBuildingDesc2;
  if ((pIVar6 == (I2_Loc_Localize_o *)0x0) ||
     (pUVar20 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pIVar6,(MethodInfo *)0x0),
     pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
  UnityEngine_GameObject__SetActive(pUVar20,false,(MethodInfo *)0x0);
  pUVar20 = (__this->fields).BuildingDesc2Spacer;
  if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
  UnityEngine_GameObject__SetActive(pUVar20,false,(MethodInfo *)0x0);
  pSVar7 = (__this->fields).TxtBuildingDesc;
  if ((pSVar7 == (SmallPixelFontSizer_o *)0x0) ||
     (pTVar8 = (pSVar7->fields).Txt, pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_1804f62cc;
  TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar8,1.0,(MethodInfo *)0x0);
  pBVar9 = BaseMgr_TypeInfo->static_fields->I;
  if (pBVar9 == (BaseMgr_o *)0x0) goto LAB_1804f62cc;
  bVar16 = BaseMgr__IsInWorkerMode(pBVar9,(MethodInfo *)0x0);
  if (bVar14 && bVar16) {
    pIVar6 = (__this->fields).LocBuildingDesc;
    fVar30 = 35.0;
    tgtWidth = 70.0;
    if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f62cc;
    I2_Loc_Localize__SetTerm__ICF2(pIVar6,(System_String_o *)0x0,(MethodInfo *)0x0);
    pSVar7 = (__this->fields).TxtBuildingDesc;
    if (pSVar7 == (SmallPixelFontSizer_o *)0x0) goto LAB_1804f62cc;
    pTVar8 = (pSVar7->fields).Txt;
    values = (System_String_array *)FUN_1802b4870(string___TypeInfo);
    pBVar3 = (b->fields).Inst;
    if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
    aiStackX_8[0] = BuildingInst__GetNumResources(pBVar3,(MethodInfo *)0x0);
    pSVar21 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
    if (values == (System_String_array *)0x0) goto LAB_1804f62cc;
    if (*(int *)&values->max_length == 0) {
LAB_1804f62d2:
      FUN_1802b5700();
      pcVar12 = (code *)swi(3);
      (*pcVar12)();
      return;
    }
    values->m_Items[0] = pSVar21;
    thunk_FUN_180331db0(values->m_Items,pSVar21);
    if (*(uint *)&values->max_length < 2) goto LAB_1804f62d2;
    values->m_Items[1] = StringLiteral_12691;
    thunk_FUN_180331db0(values->m_Items + 1);
    pBVar3 = (b->fields).Inst;
    if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
    aiStackX_8[0] = BuildingInst__GetResourceCapacity(pBVar3,(MethodInfo *)0x0);
    pSVar21 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
    if (*(uint *)&values->max_length < 3) goto LAB_1804f62d2;
    values->m_Items[2] = pSVar21;
    thunk_FUN_180331db0(values->m_Items + 2,pSVar21);
    if (*(uint *)&values->max_length < 4) goto LAB_1804f62d2;
    values->m_Items[3] = StringLiteral_3504;
    thunk_FUN_180331db0(values->m_Items + 3);
    pBVar3 = (b->fields).Inst;
    if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
    iVar17 = (pBVar3->fields).Type;
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar17 = BuildingUtl__GetResourceType(iVar17,(MethodInfo *)0x0);
    pSVar21 = BuildingUtl__GetResourceIconTag(iVar17,(MethodInfo *)0x0);
    if (*(uint *)&values->max_length < 5) goto LAB_1804f62d2;
    values->m_Items[4] = pSVar21;
    thunk_FUN_180331db0(values->m_Items + 4);
    System_String__Concat(values,(MethodInfo *)0x0);
    if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f62cc;
    (*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8);
    pSVar7 = (__this->fields).TxtBuildingDesc;
    if ((pSVar7 == (SmallPixelFontSizer_o *)0x0) ||
       (pTVar8 = (pSVar7->fields).Txt, pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0))
    goto LAB_1804f62cc;
    TMPro_TMP_Text__set_fontSize((TMPro_TMP_Text_o *)pTVar8,16.0,(MethodInfo *)0x0);
    pSVar7 = (__this->fields).TxtBuildingDesc;
    if ((pSVar7 == (SmallPixelFontSizer_o *)0x0) ||
       ((pTVar8 = (pSVar7->fields).Txt, pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0 ||
        (pUVar22 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar8,(MethodInfo *)0x0),
        pUVar22 == (UnityEngine_RectTransform_o *)0x0)))) goto LAB_1804f62cc;
    UnityEngine_RectTransform__set_sizeDelta
              (pUVar22,(UnityEngine_Vector2_o)0x41a0000000000000,(MethodInfo *)0x0);
    pUVar22 = (__this->fields).WrapperTaskProgress;
    if ((pUVar22 == (UnityEngine_RectTransform_o *)0x0) ||
       (pUVar20 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar22,(MethodInfo *)0x0),
       pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
    UnityEngine_GameObject__SetActive(pUVar20,false,(MethodInfo *)0x0);
  }
  else {
    pIVar6 = (__this->fields).LocBuildingName;
    if ((pIVar6 == (I2_Loc_Localize_o *)0x0) ||
       (pUVar20 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pIVar6,(MethodInfo *)0x0),
       pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
    UnityEngine_GameObject__SetActive(pUVar20,true,(MethodInfo *)0x0);
    pIVar6 = (__this->fields).LocBuildingName;
    pSVar21 = BuildingInfo__GetNameSlug(pBVar19,(MethodInfo *)0x0);
    if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f62cc;
    I2_Loc_Localize__SetTerm__ICF2(pIVar6,pSVar21,(MethodInfo *)0x0);
    pSVar7 = (__this->fields).TxtBuildingDesc;
    if (pSVar7 == (SmallPixelFontSizer_o *)0x0) goto LAB_1804f62cc;
    SmallPixelFontSizer__RefreshFontSize(pSVar7,(MethodInfo *)0x0);
    pSVar7 = (__this->fields).TxtBuildingDesc;
    if (((pSVar7 == (SmallPixelFontSizer_o *)0x0) ||
        (pTVar8 = (pSVar7->fields).Txt, pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0)) ||
       (pUVar22 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar8,(MethodInfo *)0x0),
       pUVar22 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1804f62cc;
    UnityEngine_RectTransform__set_sizeDelta
              (pUVar22,(UnityEngine_Vector2_o)0x4220000000000000,(MethodInfo *)0x0);
    pUVar20 = (__this->fields).BuildingDivider;
    if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
    UnityEngine_GameObject__SetActive(pUVar20,true,(MethodInfo *)0x0);
    pIVar4 = (__this->fields).ParamsBuildingLvl;
    if (pIVar4 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1804f62cc;
    pUVar20 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pIVar4,(MethodInfo *)0x0);
    if (bVar15 == false) {
      pBVar3 = (b->fields).Inst;
      if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
      bVar13 = (pBVar3->fields).CurState != 1;
    }
    if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
    UnityEngine_GameObject__SetActive(pUVar20,bVar13,(MethodInfo *)0x0);
    pBVar3 = (b->fields).Inst;
    if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
    I2_Loc_LocUtl__SetParameterValue
              ((__this->fields).ParamsBuildingLvl,StringLiteral_17519,
               (pBVar3->fields).UpgradeLvl + 1,(MethodInfo *)0x0);
    pIVar6 = (__this->fields).LocBuildingDesc;
    if ((pIVar6 == (I2_Loc_Localize_o *)0x0) ||
       (pUVar20 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pIVar6,(MethodInfo *)0x0),
       pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
    UnityEngine_GameObject__SetActive(pUVar20,true,(MethodInfo *)0x0);
    pBVar9 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar9 == (BaseMgr_o *)0x0) goto LAB_1804f62cc;
    if ((pBVar9->fields).CurState == 0) {
      pUVar20 = (__this->fields).WrapperPickUp;
      if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
      UnityEngine_GameObject__SetActive(pUVar20,true,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen != false) {
        pUVar20 = (__this->fields).WrapperPickUp;
        if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
        pUVar22 = (UnityEngine_RectTransform_o *)
                  UnityEngine_GameObject__GetComponent<object>
                            (pUVar20,(MethodInfo_9017D0 *)
                                     Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
        fVar30 = BaseHoverPopup__GetBtnPromptHeight(__this,(MethodInfo *)0x0);
        if (pUVar22 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f62cc;
        UnityEngine_RectTransform__set_sizeDelta
                  (pUVar22,(UnityEngine_Vector2_o)((ulonglong)(uint)fVar30 << 0x20),
                   (MethodInfo *)0x0);
      }
      if (DAT_183442513 == '\0') {
        FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
        DAT_183442513 = '\x01';
      }
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar28 = 0x3c;
      if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen == false) {
        iVar28 = 0x32;
      }
      fVar30 = (float)iVar28 + 165.0;
    }
    pBVar3 = (b->fields).Inst;
    if ((pBVar3 == (BuildingInst_o *)0x0) ||
       (pBVar23 = BuildingInst__GetInfo(pBVar3,(MethodInfo *)0x0), pBVar23 == (BuildingInfo_o *)0x0)
       ) goto LAB_1804f62cc;
    if ((0 < (pBVar23->fields).DLCVersion) &&
       (bVar13 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0,(MethodInfo *)0x0), !bVar13)) {
      pIVar6 = (__this->fields).LocBuildingDesc;
      pSVar21 = StringLiteral_6408;
      goto joined_r0x0001804f54e3;
    }
    pBVar3 = (b->fields).Inst;
    if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
    if ((pBVar3->fields).CurState == 1) {
      pIVar6 = (__this->fields).LocBuildingDesc;
      pSVar21 = StringLiteral_1961;
joined_r0x0001804f54e3:
      if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f62cc;
      I2_Loc_Localize__SetTerm__ICF2(pIVar6,pSVar21,(MethodInfo *)0x0);
      pSVar7 = (__this->fields).TxtBuildingDesc;
      if ((pSVar7 == (SmallPixelFontSizer_o *)0x0) ||
         (pTVar8 = (pSVar7->fields).Txt, pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0))
      goto LAB_1804f62cc;
      TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar8,0.5,(MethodInfo *)0x0);
    }
    else {
      if ((pBVar3->fields).CurState == 2) {
        pIVar6 = (__this->fields).LocBuildingDesc;
        pSVar21 = StringLiteral_1967;
        goto joined_r0x0001804f54e3;
      }
      if (bVar14) {
        if (bVar15 != false) {
          fVar30 = fVar30 + -28.0;
        }
        if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
        iVar17 = BuildingInst__GetNumResources(pBVar3,(MethodInfo *)0x0);
        if (iVar17 == 0) {
          iVar17 = (pBVar19->fields).Type;
          if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar17 = BuildingUtl__GetResourceType(iVar17,(MethodInfo *)0x0);
          if (iVar17 == 1) {
            pIVar6 = (__this->fields).LocBuildingDesc;
            if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f62cc;
            I2_Loc_Localize__SetTerm__ICF2(pIVar6,StringLiteral_15528,(MethodInfo *)0x0);
          }
          else if (iVar17 == 2) {
            pIVar6 = (__this->fields).LocBuildingDesc;
            if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f62cc;
            I2_Loc_Localize__SetTerm__ICF2(pIVar6,StringLiteral_12046,(MethodInfo *)0x0);
          }
          else if (iVar17 == 3) {
            pIVar6 = (__this->fields).LocBuildingDesc;
            if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f62cc;
            I2_Loc_Localize__SetTerm__ICF2(pIVar6,StringLiteral_1644,(MethodInfo *)0x0);
          }
          else if (iVar17 == 4) {
            pIVar6 = (__this->fields).LocBuildingDesc;
            if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f62cc;
            I2_Loc_Localize__SetTerm__ICF2(pIVar6,StringLiteral_5106,(MethodInfo *)0x0);
          }
        }
        else {
          pBVar3 = (b->fields).Inst;
          if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
          BuildingInst__ApplyDesc
                    (pBVar3,(__this->fields).LocBuildingDesc,(__this->fields).ParamsBuildingDesc,
                     false,(MethodInfo *)0x0);
        }
      }
      else {
        BuildingInst__ApplyDesc
                  (pBVar3,(__this->fields).LocBuildingDesc,(__this->fields).ParamsBuildingDesc,false
                   ,(MethodInfo *)0x0);
        pBVar3 = (b->fields).Inst;
        if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
        iVar17 = (pBVar3->fields).Type;
        if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar13 = BuildingUtl__HasHousingUpgrade(iVar17,(MethodInfo *)0x0);
        if (bVar13) {
          pIVar6 = (__this->fields).LocBuildingDesc2;
          if ((pIVar6 == (I2_Loc_Localize_o *)0x0) ||
             (pUVar20 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pIVar6,(MethodInfo *)0x0),
             pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
          UnityEngine_GameObject__SetActive(pUVar20,true,(MethodInfo *)0x0);
          pUVar20 = (__this->fields).BuildingDesc2Spacer;
          if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
          UnityEngine_GameObject__SetActive(pUVar20,true,(MethodInfo *)0x0);
          pBVar3 = (b->fields).Inst;
          if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
          BuildingInst__ApplyHousingUpgradeDesc
                    (pBVar3,(__this->fields).LocBuildingDesc2,(__this->fields).ParamsBuildingDesc2,
                     (MethodInfo *)0x0);
          fVar30 = fVar30 + 10.0;
        }
      }
    }
    pBVar9 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar9 == (BaseMgr_o *)0x0) goto LAB_1804f62cc;
    if ((pBVar9->fields).CurState == 10) {
      pUVar22 = (__this->fields).WrapperTaskProgress;
      if (pUVar22 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f62cc;
LAB_1804f594e:
      pUVar20 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar22,(MethodInfo *)0x0);
      if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
      UnityEngine_GameObject__SetActive(pUVar20,false,(MethodInfo *)0x0);
    }
    else {
      pBVar3 = (b->fields).Inst;
      if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
      if (((pBVar3->fields).CurState == 1) || ((pBVar3->fields).CurState == 2)) {
        pUVar22 = (__this->fields).WrapperTaskProgress;
        if ((pUVar22 == (UnityEngine_RectTransform_o *)0x0) ||
           (pUVar20 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pUVar22,(MethodInfo *)0x0),
           pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
        UnityEngine_GameObject__SetActive(pUVar20,true,(MethodInfo *)0x0);
        pBVar3 = (b->fields).Inst;
        pUVar10 = (__this->fields).ImgTaskProgressBar;
        if ((pBVar3 == (BuildingInst_o *)0x0) ||
           (fVar29 = BuildingInst__GetUpgradePct(pBVar3,(MethodInfo *)0x0),
           pUVar10 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1804f62cc;
        UnityEngine_UI_Image__set_fillAmount(pUVar10,fVar29,(MethodInfo *)0x0);
        pBVar3 = (b->fields).Inst;
        pTVar8 = (__this->fields).TxtProgressBarLabel;
        if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
        pSVar21 = System_Int32__ToString((int)pBVar3 + 0x24,(MethodInfo *)0x0);
        pBVar3 = (b->fields).Inst;
        if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
        aiStackX_8[0] = BuildingInst__GetUpgradeTgt(pBVar3,(MethodInfo *)0x0);
        pSVar25 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
        System_String__Concat(pSVar21,StringLiteral_3931,pSVar25,(MethodInfo *)0x0);
        if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f62cc;
        (*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8);
        fVar30 = fVar30 + 25.0;
      }
      else {
        bVar13 = BuildingInst__HasActiveTask(pBVar3,(MethodInfo *)0x0);
        pUVar22 = (__this->fields).WrapperTaskProgress;
        if (pUVar22 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f62cc;
        if (!bVar13) goto LAB_1804f594e;
        pUVar20 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar22,(MethodInfo *)0x0);
        if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
        UnityEngine_GameObject__SetActive(pUVar20,true,(MethodInfo *)0x0);
        pBVar3 = (b->fields).Inst;
        pUVar10 = (__this->fields).ImgTaskProgressBar;
        if ((pBVar3 == (BuildingInst_o *)0x0) ||
           (fVar29 = BuildingInst__GetTaskProgress(pBVar3,(MethodInfo *)0x0),
           pUVar10 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1804f62cc;
        UnityEngine_UI_Image__set_fillAmount(pUVar10,fVar29,(MethodInfo *)0x0);
        pTVar8 = (__this->fields).TxtProgressBarLabel;
        if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f62cc;
        (*(pTVar8->klass->vtable)._66_set_text.methodPtr)();
        fVar30 = fVar30 + 25.0;
      }
    }
    pBVar3 = (b->fields).Inst;
    if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
    iVar17 = (pBVar3->fields).Type;
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar13 = BuildingUtl__IsWorkstation(iVar17,(MethodInfo *)0x0);
    if (bVar13) {
      pBVar3 = (b->fields).Inst;
      if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
      if ((pBVar3->fields).CurState == 1) goto LAB_1804f5aa6;
      pBVar9 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar9 == (BaseMgr_o *)0x0) goto LAB_1804f62cc;
      if ((pBVar9->fields).CurState == 10) goto LAB_1804f5aa6;
      pUVar22 = (__this->fields).WrapperWorkstation;
      if ((pUVar22 == (UnityEngine_RectTransform_o *)0x0) ||
         (pUVar20 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar22,(MethodInfo *)0x0),
         pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
      UnityEngine_GameObject__SetActive(pUVar20,true,(MethodInfo *)0x0);
      pBVar3 = (b->fields).Inst;
      if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
      __this_01 = BuildingInst__GetWorker(pBVar3,(MethodInfo *)0x0);
      pUVar10 = (__this->fields).ImgBuildingWorker;
      if (pUVar10 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804f62cc;
      pUVar20 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar10,(MethodInfo *)0x0);
      if (__this_01 == (CharMetaInst_o *)0x0) {
        if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
        UnityEngine_GameObject__SetActive(pUVar20,false,(MethodInfo *)0x0);
        fVar30 = fVar30 + 40.0;
      }
      else {
        if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
        UnityEngine_GameObject__SetActive(pUVar20,true,(MethodInfo *)0x0);
        pUVar10 = (__this->fields).ImgBuildingWorker;
        pCVar24 = CharMetaInst__GetInfo(__this_01,(MethodInfo *)0x0);
        if ((pCVar24 == (CharInfo_o *)0x0) || (pUVar10 == (UnityEngine_UI_Image_o *)0x0))
        goto LAB_1804f62cc;
        UnityEngine_UI_Image__set_sprite(pUVar10,(pCVar24->fields).IconSmall,(MethodInfo *)0x0);
        fVar30 = fVar30 + 40.0;
      }
    }
    else {
LAB_1804f5aa6:
      pUVar22 = (__this->fields).WrapperWorkstation;
      if ((pUVar22 == (UnityEngine_RectTransform_o *)0x0) ||
         (pUVar20 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar22,(MethodInfo *)0x0),
         pUVar20 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f62cc;
      UnityEngine_GameObject__SetActive(pUVar20,false,(MethodInfo *)0x0);
    }
    pBVar3 = (b->fields).Inst;
    if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
    bVar13 = bVar15;
    if ((pBVar3->fields).Type == 7) {
      bVar13 = true;
    }
    if (bVar13 == false) {
      pBVar9 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar9 == (BaseMgr_o *)0x0) goto LAB_1804f62cc;
      if ((pBVar9->fields).CurState == 10) {
        pBVar11 = BaseGridMgr_TypeInfo->static_fields->I;
        if ((pBVar11 == (BaseGridMgr_o *)0x0) ||
           (__this_00 = (pBVar11->fields)._multiSelectedBuildings,
           __this_00 == (System_Collections_Generic_List_BuildingObj__o *)0x0)) goto LAB_1804f62cc;
        bVar13 = System_Collections_Generic_List<object>__Contains
                           ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)b
                            ,(MethodInfo_13D1580 *)
                             Method_System_Collections_Generic_List<BuildingObj>_Contains__);
        if (!bVar13) goto LAB_1804f5c95;
      }
      pUVar20 = (__this->fields).WrapperDismantle;
      if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
      UnityEngine_GameObject__SetActive(pUVar20,true,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen != false) {
        pUVar20 = (__this->fields).WrapperDismantle;
        fVar30 = fVar30 + 10.0;
        if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
        pUVar22 = (UnityEngine_RectTransform_o *)
                  UnityEngine_GameObject__GetComponent<object>
                            (pUVar20,(MethodInfo_9017D0 *)
                                     Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
        fVar29 = BaseHoverPopup__GetBtnPromptHeight(__this,(MethodInfo *)0x0);
        if (pUVar22 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f62cc;
        UnityEngine_RectTransform__set_sizeDelta
                  (pUVar22,(UnityEngine_Vector2_o)((ulonglong)(uint)fVar29 << 0x20),
                   (MethodInfo *)0x0);
      }
      pBVar3 = (b->fields).Inst;
      if ((pBVar3 == (BuildingInst_o *)0x0) ||
         (pCVar26 = (pBVar3->fields).ResourcesSpent, pCVar26 == (Cost_o *)0x0)) goto LAB_1804f62cc;
      bVar13 = Cost__IsEmpty(pCVar26,(MethodInfo *)0x0);
      pSVar21 = StringLiteral_10642;
      pTVar8 = (__this->fields).TxtBuildingDismantleAmt;
      if (bVar13) {
        if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f62cc;
        (*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8);
      }
      else {
        pSVar25 = (System_String_o *)
                  (*(pCVar26->klass->vtable)._3_ToString.methodPtr)
                            (pCVar26,(pCVar26->klass->vtable)._3_ToString.method);
        System_String__Concat(pSVar21,pSVar25,(MethodInfo *)0x0);
        if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f62cc;
        (*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8);
      }
    }
    else {
LAB_1804f5c95:
      pUVar20 = (__this->fields).WrapperDismantle;
      if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
      UnityEngine_GameObject__SetActive(pUVar20,false,(MethodInfo *)0x0);
      fVar29 = BaseHoverPopup__GetBtnPromptHeight(__this,(MethodInfo *)0x0);
      fVar30 = fVar30 - fVar29;
    }
    pBVar3 = (b->fields).Inst;
    bVar13 = true;
    if ((pBVar3 == (BuildingInst_o *)0x0) ||
       (pBVar19 = BuildingInst__GetInfo(pBVar3,(MethodInfo *)0x0), pBVar19 == (BuildingInfo_o *)0x0)
       ) goto LAB_1804f62cc;
    if (((pBVar19->fields).DLCVersion < 1) ||
       (bVar14 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0,(MethodInfo *)0x0), bVar14)) {
      pBVar9 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar9 == (BaseMgr_o *)0x0) goto LAB_1804f62cc;
      if ((pBVar9->fields).CurState == 10) goto LAB_1804f5e99;
      pBVar3 = (b->fields).Inst;
      if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
      iVar17 = (pBVar3->fields).Type;
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar14 = BuildingUtl__IsWorkstation(iVar17,(MethodInfo *)0x0);
      if (bVar14) {
        pBVar3 = (b->fields).Inst;
        if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
        if ((pBVar3->fields).CurState == 1) goto LAB_1804f5dad;
        pIVar6 = (__this->fields).LocUpgradeLabel;
        pSVar21 = StringLiteral_14747;
joined_r0x0001804f5df0:
        if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f62cc;
        I2_Loc_Localize__SetTerm__ICF2(pIVar6,pSVar21,(MethodInfo *)0x0);
        pTVar8 = (__this->fields).TxtBuildingUpgradeCost;
        if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f62cc;
        (*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8,StringLiteral_2694);
      }
      else {
LAB_1804f5dad:
        pBVar3 = (b->fields).Inst;
        if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
        if ((pBVar3->fields).CurState != 1) {
          iVar17 = (pBVar3->fields).Type;
          if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar17 = BuildingUtl__GetTgtBaseUI(iVar17,(MethodInfo *)0x0);
          if (iVar17 != 0x1b) {
            pIVar6 = (__this->fields).LocUpgradeLabel;
            pSVar21 = StringLiteral_2256;
            goto joined_r0x0001804f5df0;
          }
        }
        pBVar3 = (b->fields).Inst;
        if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804f62cc;
        bVar14 = BuildingInst__CanBeUpgraded(pBVar3,(MethodInfo *)0x0);
        if ((!bVar14) || (bVar15 != false)) goto LAB_1804f5e99;
        pIVar6 = (__this->fields).LocUpgradeLabel;
        if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f62cc;
        I2_Loc_Localize__SetTerm__ICF2(pIVar6,StringLiteral_7239,(MethodInfo *)0x0);
        pBVar3 = (b->fields).Inst;
        pTVar8 = (__this->fields).TxtBuildingUpgradeCost;
        if (((pBVar3 == (BuildingInst_o *)0x0) ||
            (pCVar26 = BuildingInst__GetUpgradeCost(pBVar3,(MethodInfo *)0x0),
            pCVar26 == (Cost_o *)0x0)) ||
           (pSVar21 = Cost__GetColorizedStr(pCVar26,StringLiteral_3525,(MethodInfo *)0x0),
           pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_1804f62cc;
        (*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8,pSVar21);
      }
    }
    else {
LAB_1804f5e99:
      bVar13 = false;
    }
    pUVar20 = (__this->fields).WrapperUpgrade;
    if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
    UnityEngine_GameObject__SetActive(pUVar20,bVar13,(MethodInfo *)0x0);
    if (bVar13) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen != false) {
        pUVar20 = (__this->fields).WrapperUpgrade;
        fVar30 = fVar30 + 10.0;
        if (pUVar20 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f62cc;
        pUVar22 = (UnityEngine_RectTransform_o *)
                  UnityEngine_GameObject__GetComponent<object>
                            (pUVar20,(MethodInfo_9017D0 *)
                                     Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
        fVar29 = BaseHoverPopup__GetBtnPromptHeight(__this,(MethodInfo *)0x0);
        if (pUVar22 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f62cc;
        UnityEngine_RectTransform__set_sizeDelta
                  (pUVar22,(UnityEngine_Vector2_o)((ulonglong)(uint)fVar29 << 0x20),
                   (MethodInfo *)0x0);
      }
    }
    else {
      fVar29 = BaseHoverPopup__GetBtnPromptHeight(__this,(MethodInfo *)0x0);
      fVar30 = fVar30 - fVar29;
    }
  }
  pSVar7 = (__this->fields).TxtBuildingDesc;
  if ((pSVar7 != (SmallPixelFontSizer_o *)0x0) &&
     (pTVar8 = (pSVar7->fields).Txt, pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0)) {
    pUVar27 = TMPro_TMP_Text__get_textBounds
                        (aUStack_80,(TMPro_TMP_Text_o *)pTVar8,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar27->fields).m_Extents.fields.y;
    uVar1._4_4_ = (pUVar27->fields).m_Extents.fields.z;
    pSVar7 = (__this->fields).TxtBuildingDesc2;
    fVar29 = (float)uVar1 + (float)uVar1 + fVar30;
    if (pSVar7 != (SmallPixelFontSizer_o *)0x0) {
      bVar13 = UnityEngine_Behaviour__get_isActiveAndEnabled
                         ((UnityEngine_Behaviour_o *)pSVar7,(MethodInfo *)0x0);
      if (bVar13) {
        pSVar7 = (__this->fields).TxtBuildingDesc2;
        if ((pSVar7 == (SmallPixelFontSizer_o *)0x0) ||
           (pTVar8 = (pSVar7->fields).Txt, pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0))
        goto LAB_1804f62cc;
        pUVar27 = TMPro_TMP_Text__get_textBounds
                            (aUStack_80,(TMPro_TMP_Text_o *)pTVar8,(MethodInfo *)0x0);
        uVar2._0_4_ = (pUVar27->fields).m_Extents.fields.y;
        uVar2._4_4_ = (pUVar27->fields).m_Extents.fields.z;
        fVar29 = fVar29 + (float)uVar2 + (float)uVar2;
      }
      pUVar22 = (__this->fields).XfmBuilding;
      if (pUVar22 != (UnityEngine_RectTransform_o *)0x0) {
        value.fields.y = fVar29;
        value.fields.x = tgtWidth;
        UnityEngine_RectTransform__set_sizeDelta(pUVar22,value,(MethodInfo *)0x0);
        MVar18.fields._id =
             (MEC_CoroutineHandle_Fields)(__this->fields)._bldResizeRoutine.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar18,(MethodInfo *)0x0);
        coroutine = BaseHoverPopup___RefreshBuildingDescHeight
                              (__this,tgtWidth,fVar30,(MethodInfo *)0x0);
        MVar18 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        (__this->fields)._bldResizeRoutine.fields._id = (int32_t)MVar18.fields._id;
        return;
      }
    }
  }
LAB_1804f62cc:
  FUN_1802b5710();
  pcVar12 = (code *)swi(3);
  (*pcVar12)();
  return;
}

/* ==================== BaseHoverPopup :: private IEnumerator<float> _RefreshBuildingDescHeight(float tgtWidth, float tgtHeight) { } | RVA 0x4F6720 | VA 0x1804F6720 | Ghidra 函数: BaseHoverPopup$$_RefreshBuildingDescHeight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseHoverPopup___RefreshBuildingDescHeight
          (BaseHoverPopup_o *__this,float tgtWidth,float tgtHeight,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442515 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_<_RefreshBuildingDescHeight>d__98_TypeInfo);
    DAT_183442515 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(BaseHoverPopup_<_RefreshBuildingDescHeight>d__98_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)((longlong)&msg[2].klass + 4) = tgtWidth;
  *(float *)&msg[2].klass = tgtHeight;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseHoverPopup :: public void HoverBuilding(BuildingObj b) { } | RVA 0x4F18A0 | VA 0x1804F18A0 | Ghidra 函数: BaseHoverPopup$$HoverBuilding ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__HoverBuilding(BaseHoverPopup_o *__this,BuildingObj_o *b,MethodInfo *method)

{
  BuildingObj_o *pBVar1;
  SlidingPanel_o *pSVar2;
  code *pcVar3;
  bool bVar4;
  MEC_CoroutineHandle_o MVar5;
  UnityEngine_GameObject_o *pUVar6;
  Il2CppObject *msg;
  
  if (DAT_183442516 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442516 = '\x01';
  }
  pBVar1 = (__this->fields)._tgtBuilding;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)b,(MethodInfo *)0x0);
  if (!bVar4) {
    return;
  }
  pBVar1 = (__this->fields)._tgtBuilding;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
LAB_1804f1957:
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)b,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar4) {
      return;
    }
    if (b == (BuildingObj_o *)0x0) goto LAB_1804f1b87;
    bVar4 = BuildingObj__IsEmpty__ICF5(b,(MethodInfo *)0x0);
    if (bVar4) {
      return;
    }
  }
  else {
    pBVar1 = (__this->fields)._tgtBuilding;
    if (pBVar1 == (BuildingObj_o *)0x0) goto LAB_1804f1b87;
    bVar4 = BuildingObj__IsEmpty__ICF5(pBVar1,(MethodInfo *)0x0);
    if (bVar4) goto LAB_1804f1957;
  }
  (__this->fields)._tgtBuilding = b;
  thunk_FUN_180331db0(&(__this->fields)._tgtBuilding);
  MVar5.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._bldAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar5,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._bldResizeRoutine.fields._id,(MethodInfo *)0x0)
  ;
  pBVar1 = (__this->fields)._tgtBuilding;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar4) {
    pBVar1 = (__this->fields)._tgtBuilding;
    if (pBVar1 == (BuildingObj_o *)0x0) goto LAB_1804f1b87;
    bVar4 = BuildingObj__IsEmpty__ICF5(pBVar1,(MethodInfo *)0x0);
    if (!bVar4) {
      pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
        pSVar2 = (__this->fields).PanelBuilding;
        if ((pSVar2 != (SlidingPanel_o *)0x0) &&
           (pUVar6 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pSVar2,(MethodInfo *)0x0),
           pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
          BaseHoverPopup__RefreshBuildingPopup
                    (__this,(__this->fields)._tgtBuilding,(MethodInfo *)0x0);
          (__this->fields).super.InstigatorXfm = (UnityEngine_RectTransform_o *)0x0;
          thunk_FUN_180331db0(&(__this->fields).super.InstigatorXfm);
          if (b != (BuildingObj_o *)0x0) {
            pUVar6 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
            (__this->fields).super.InstigatorObj = pUVar6;
            thunk_FUN_180331db0(&(__this->fields).super.InstigatorObj);
            BaseHoverPopup__RefreshBuildingWorldRects(__this,(MethodInfo *)0x0);
            if (DAT_183442517 == '\0') {
              FUN_1802b54c0(&BaseHoverPopup_<_RunBuilding>d__100_TypeInfo);
              DAT_183442517 = '\x01';
            }
            msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunBuilding>d__100_TypeInfo);
            Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
            *(undefined4 *)&msg[1].klass = 0;
            msg[1].monitor = __this;
            thunk_FUN_180331db0(&msg[1].monitor);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MVar5 = MEC_Timing__RunCoroutine
                              ((System_Collections_Generic_IEnumerator_float__o *)msg,
                               (MethodInfo *)0x0);
            (__this->fields)._bldAnim.fields._id = (int32_t)MVar5.fields._id;
            return;
          }
        }
      }
      goto LAB_1804f1b87;
    }
  }
  pSVar2 = (__this->fields).PanelBuilding;
  if ((pSVar2 != (SlidingPanel_o *)0x0) &&
     (pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pSVar2,(MethodInfo *)0x0),
     pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
    return;
  }
LAB_1804f1b87:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BaseHoverPopup :: protected IEnumerator<float> _RunBuilding() { } | RVA 0x4F67B0 | VA 0x1804F67B0 | Ghidra 函数: BaseHoverPopup$$_RunBuilding ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseHoverPopup___RunBuilding(BaseHoverPopup_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442517 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_<_RunBuilding>d__100_TypeInfo);
    DAT_183442517 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunBuilding>d__100_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseHoverPopup :: public void HoverElevator(bool isHover) { } | RVA 0x4F2090 | VA 0x1804F2090 | Ghidra 函数: BaseHoverPopup$$HoverElevator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__HoverElevator(BaseHoverPopup_o *__this,bool isHover,MethodInfo *method)

{
  int iVar1;
  SlidingPanel_o *__this_00;
  UnityEngine_RectTransform_o *pUVar2;
  I2_Loc_Localize_o *pIVar3;
  SmallPixelFontSizer_o *pSVar4;
  TMPro_TextMeshProUGUI_o *pTVar5;
  I2_Loc_LocalizationParamsManager_o *pIVar6;
  MetaSaveData_o *pMVar7;
  BaseMgr_o *pBVar8;
  LevelType_array *pLVar9;
  LevelType_array *pLVar10;
  ColorMgr_o *pCVar11;
  BaseElevatorObj_o *__this_01;
  code *pcVar12;
  int32_t iVar13;
  int32_t value;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  System_String_o *ParamName;
  bool bVar18;
  bool bVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int32_t iVar23;
  int32_t iVar24;
  int32_t iVar25;
  MEC_CoroutineHandle_o MVar26;
  UnityEngine_GameObject_o *pUVar27;
  LevelData_o *__this_02;
  LevelData_o *pLVar28;
  LevelData_o *__this_03;
  UnityEngine_Color_o *pUVar29;
  System_String_o *pSVar30;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  Il2CppObject *msg;
  int iVar31;
  uint uVar32;
  float tgtHeight;
  UnityEngine_Color_o aUStack_58 [3];
  
  if (DAT_183442518 == '\0') {
    FUN_1802b54c0(&BaseElevatorObj_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6710);
    FUN_1802b54c0(&StringLiteral_11587);
    FUN_1802b54c0(&StringLiteral_16290);
    FUN_1802b54c0(&StringLiteral_7239);
    FUN_1802b54c0(&StringLiteral_8010);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_2413);
    FUN_1802b54c0(&StringLiteral_8003);
    FUN_1802b54c0(&StringLiteral_7996);
    FUN_1802b54c0(&StringLiteral_17519);
    FUN_1802b54c0(&StringLiteral_3587);
    FUN_1802b54c0(&StringLiteral_8017);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_3573);
    FUN_1802b54c0(&StringLiteral_11615);
    DAT_183442518 = '\x01';
  }
  if (isHover == (__this->fields)._isHoveringElevator) {
    return;
  }
  (__this->fields)._isHoveringElevator = isHover;
  MVar26.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._bldResizeRoutine.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar26,(MethodInfo *)0x0);
  if (!isHover) {
    __this_00 = (__this->fields).PanelBuilding;
    if ((__this_00 != (SlidingPanel_o *)0x0) &&
       (pUVar27 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       pUVar27 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar27,false,(MethodInfo *)0x0);
      return;
    }
    goto LAB_1804f2e43;
  }
  pUVar27 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f2e43;
  UnityEngine_GameObject__SetActive(pUVar27,true,(MethodInfo *)0x0);
  tgtHeight = 125.0;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  iVar31 = 0xfa;
  if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen == false) {
    iVar31 = 0xaf;
  }
  pUVar27 = (__this->fields).BuildingDivider;
  if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f2e43;
  UnityEngine_GameObject__SetActive(pUVar27,false,(MethodInfo *)0x0);
  pUVar27 = (__this->fields).WrapperDismantle;
  if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f2e43;
  UnityEngine_GameObject__SetActive(pUVar27,false,(MethodInfo *)0x0);
  pUVar2 = (__this->fields).WrapperWorkstation;
  if ((pUVar2 == (UnityEngine_RectTransform_o *)0x0) ||
     (pUVar27 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
     pUVar27 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f2e43;
  UnityEngine_GameObject__SetActive(pUVar27,false,(MethodInfo *)0x0);
  pIVar3 = (__this->fields).LocBuildingDesc2;
  if ((pIVar3 == (I2_Loc_Localize_o *)0x0) ||
     (pUVar27 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pIVar3,(MethodInfo *)0x0),
     pUVar27 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f2e43;
  UnityEngine_GameObject__SetActive(pUVar27,false,(MethodInfo *)0x0);
  pUVar27 = (__this->fields).BuildingDesc2Spacer;
  if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f2e43;
  UnityEngine_GameObject__SetActive(pUVar27,false,(MethodInfo *)0x0);
  pUVar2 = (__this->fields).WrapperTaskProgress;
  if ((pUVar2 == (UnityEngine_RectTransform_o *)0x0) ||
     (pUVar27 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
     pUVar27 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f2e43;
  UnityEngine_GameObject__SetActive(pUVar27,false,(MethodInfo *)0x0);
  pSVar4 = (__this->fields).TxtBuildingDesc;
  if ((pSVar4 == (SmallPixelFontSizer_o *)0x0) ||
     (pTVar5 = (pSVar4->fields).Txt, pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_1804f2e43;
  TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar5,1.0,(MethodInfo *)0x0);
  pUVar27 = (__this->fields).WrapperPickUp;
  if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f2e43;
  UnityEngine_GameObject__SetActive(pUVar27,false,(MethodInfo *)0x0);
  pIVar3 = (__this->fields).LocBuildingName;
  if ((pIVar3 == (I2_Loc_Localize_o *)0x0) ||
     (pUVar27 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pIVar3,(MethodInfo *)0x0),
     pUVar27 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f2e43;
  UnityEngine_GameObject__SetActive(pUVar27,true,(MethodInfo *)0x0);
  pIVar3 = (__this->fields).LocBuildingName;
  if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f2e43;
  I2_Loc_Localize__SetTerm__ICF2(pIVar3,StringLiteral_16290,(MethodInfo *)0x0);
  pIVar6 = (__this->fields).ParamsBuildingLvl;
  if ((pIVar6 == (I2_Loc_LocalizationParamsManager_o *)0x0) ||
     (pUVar27 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pIVar6,(MethodInfo *)0x0),
     pUVar27 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f2e43;
  UnityEngine_GameObject__SetActive(pUVar27,true,(MethodInfo *)0x0);
  pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar7 == (MetaSaveData_o *)0x0) goto LAB_1804f2e43;
  I2_Loc_LocUtl__SetParameterValue
            ((__this->fields).ParamsBuildingLvl,StringLiteral_17519,(pMVar7->fields).ElevatorLvl + 1
             ,(MethodInfo *)0x0);
  pIVar3 = (__this->fields).LocBuildingDesc;
  if ((pIVar3 == (I2_Loc_Localize_o *)0x0) ||
     (pUVar27 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pIVar3,(MethodInfo *)0x0),
     pUVar27 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f2e43;
  UnityEngine_GameObject__SetActive(pUVar27,true,(MethodInfo *)0x0);
  pBVar8 = BaseMgr_TypeInfo->static_fields->I;
  if (pBVar8 == (BaseMgr_o *)0x0) goto LAB_1804f2e43;
  bVar18 = BaseMgr__IsElevatorUpgradeVisible(pBVar8,(MethodInfo *)0x0);
  if (bVar18) {
    pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar7 == (MetaSaveData_o *)0x0) goto LAB_1804f2e43;
    iVar20 = (pMVar7->fields).ElevatorLvl;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
    if (pLVar9 == (LevelType_array *)0x0) goto LAB_1804f2e43;
    uVar32 = (iVar20 + 1) % *(int *)&pLVar9->max_length;
    if (*(uint *)&pLVar9->max_length <= uVar32) {
LAB_1804f2e49:
      FUN_1802b5700();
      pcVar12 = (code *)swi(3);
      (*pcVar12)();
      return;
    }
    pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar7 == (MetaSaveData_o *)0x0) goto LAB_1804f2e43;
    iVar20 = ((pMVar7->fields).ElevatorLvl + 1) /
             *(int *)&LevelMgr_TypeInfo->static_fields->kLevelOrder->max_length;
    __this_02 = MetaSaveData__GetLvlData
                          (MetaSaveData_TypeInfo->static_fields->I,pLVar9->m_Items[(int)uVar32],
                           iVar20,(MethodInfo *)0x0);
    bVar18 = false;
    pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar7 == (MetaSaveData_o *)0x0) ||
       (pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC, pLVar9 == (LevelType_array *)0x0)
       ) goto LAB_1804f2e43;
    iVar21 = (pMVar7->fields).ElevatorDLCLvl + 1;
    iVar22 = iVar21 / *(int *)&pLVar9->max_length;
    uVar32 = iVar21 % *(int *)&pLVar9->max_length;
    if (*(uint *)&pLVar9->max_length <= uVar32) goto LAB_1804f2e49;
    pLVar28 = MetaSaveData__GetLvlData
                        (MetaSaveData_TypeInfo->static_fields->I,pLVar9->m_Items[(int)uVar32],iVar22
                         ,(MethodInfo *)0x0);
    bVar19 = DLCUtl__CanAccessDLC(0,(MethodInfo *)0x0);
    if ((bVar19) && (pLVar28 != (LevelData_o *)0x0)) {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
      pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
      if ((pMVar7 == (MetaSaveData_o *)0x0) ||
         (pLVar10 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC,
         pLVar10 == (LevelType_array *)0x0)) goto LAB_1804f2e43;
      iVar21 = (pMVar7->fields).ElevatorDLCLvl;
      iVar1 = *(int *)&pLVar10->max_length;
      uVar32 = iVar21 % iVar1;
      if (*(uint *)&pLVar9->max_length <= uVar32) goto LAB_1804f2e49;
      __this_03 = MetaSaveData__GetLvlData
                            (MetaSaveData_TypeInfo->static_fields->I,pLVar9->m_Items[(int)uVar32],
                             iVar21 / iVar1,(MethodInfo *)0x0);
      iVar23 = LevelData__GetReqPrevLvlCompleted(pLVar28,iVar22,(MethodInfo *)0x0);
      if (__this_03 == (LevelData_o *)0x0) goto LAB_1804f2e43;
      iVar24 = LevelData__GetNumCharsCompleted(__this_03,(MethodInfo *)0x0);
      iVar13 = iVar23;
      if (iVar24 < iVar23) {
        iVar13 = iVar24;
      }
      I2_Loc_LocUtl__SetParameterValue
                ((__this->fields).ParamsBuildingDesc,StringLiteral_2413,iVar13,(MethodInfo *)0x0);
      I2_Loc_LocUtl__SetParameterValue
                ((__this->fields).ParamsBuildingDesc,StringLiteral_11615,iVar23,(MethodInfo *)0x0);
      pBVar8 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar8 == (BaseMgr_o *)0x0) goto LAB_1804f2e43;
      bVar19 = BaseMgr__IsBaseGameElevatorUpgradeVisible(pBVar8,(MethodInfo *)0x0);
      pIVar3 = (__this->fields).LocBuildingDesc;
      if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f2e43;
      if (bVar19) {
        I2_Loc_Localize__SetTerm__ICF2(pIVar3,StringLiteral_8010,(MethodInfo *)0x0);
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(LevelMgr_TypeInfo);
        }
        pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
        pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar7 == (MetaSaveData_o *)0x0) goto LAB_1804f2e43;
        pLVar10 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
        if (pLVar10 == (LevelType_array *)0x0) goto LAB_1804f2e43;
        iVar21 = (pMVar7->fields).ElevatorLvl;
        iVar22 = *(int *)&pLVar10->max_length;
        uVar32 = iVar21 % iVar22;
        if (*(uint *)&pLVar9->max_length <= uVar32) goto LAB_1804f2e49;
        if ((((MetaSaveData_TypeInfo->static_fields->I == (MetaSaveData_o *)0x0) ||
             (LevelMgr_TypeInfo->static_fields->kLevelOrder == (LevelType_array *)0x0)) ||
            (pLVar28 = MetaSaveData__GetLvlData
                                 (MetaSaveData_TypeInfo->static_fields->I,
                                  pLVar9->m_Items[(int)uVar32],iVar21 / iVar22,(MethodInfo *)0x0),
            __this_02 == (LevelData_o *)0x0)) ||
           (iVar24 = LevelData__GetReqPrevLvlCompleted(__this_02,iVar20,(MethodInfo *)0x0),
           pLVar28 == (LevelData_o *)0x0)) goto LAB_1804f2e43;
        iVar25 = LevelData__GetNumCharsCompleted(pLVar28,(MethodInfo *)0x0);
        value = iVar24;
        if (iVar25 < iVar24) {
          value = iVar25;
        }
        I2_Loc_LocUtl__SetParameterValue
                  ((__this->fields).ParamsBuildingDesc,StringLiteral_2347,value,(MethodInfo *)0x0);
        I2_Loc_LocUtl__SetParameterValue
                  ((__this->fields).ParamsBuildingDesc,StringLiteral_11587,iVar24,(MethodInfo *)0x0)
        ;
        pIVar6 = (__this->fields).ParamsBuildingDesc;
        pCVar11 = ColorMgr_TypeInfo->static_fields->I;
        if (value < iVar24) {
          if (pCVar11 == (ColorMgr_o *)0x0) goto LAB_1804f2e43;
          iVar25 = 2;
        }
        else {
          if (pCVar11 == (ColorMgr_o *)0x0) goto LAB_1804f2e43;
          iVar25 = 1;
        }
        pUVar29 = ColorMgr__GetColor(aUStack_58,pCVar11,iVar25,(MethodInfo *)0x0);
        aUStack_58[0].fields.r = (pUVar29->fields).r;
        aUStack_58[0].fields.g = (pUVar29->fields).g;
        aUStack_58[0].fields.b = (pUVar29->fields).b;
        aUStack_58[0].fields.a = (pUVar29->fields).a;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar30 = Mathk__RGBToHex(aUStack_58,(MethodInfo *)0x0);
        pSVar30 = System_String__Concat(StringLiteral_6710,pSVar30,(MethodInfo *)0x0);
        if (pIVar6 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1804f2e43;
        I2_Loc_LocalizationParamsManager__SetParameterValue
                  (pIVar6,StringLiteral_3573,pSVar30,true,(MethodInfo *)0x0);
        bVar18 = iVar24 <= value;
      }
      else {
        I2_Loc_Localize__SetTerm__ICF2(pIVar3,StringLiteral_8017,(MethodInfo *)0x0);
      }
      pIVar6 = (__this->fields).ParamsBuildingDesc;
      pCVar11 = ColorMgr_TypeInfo->static_fields->I;
      if (iVar13 < iVar23) {
        if (pCVar11 == (ColorMgr_o *)0x0) goto LAB_1804f2e43;
        pUVar29 = ColorMgr__GetColor(aUStack_58,pCVar11,2,(MethodInfo *)0x0);
        fVar14 = (pUVar29->fields).r;
        fVar15 = (pUVar29->fields).g;
        fVar16 = (pUVar29->fields).b;
        fVar17 = (pUVar29->fields).a;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        aUStack_58[0].fields.r = fVar14;
        aUStack_58[0].fields.g = fVar15;
        aUStack_58[0].fields.b = fVar16;
        aUStack_58[0].fields.a = fVar17;
        pSVar30 = Mathk__RGBToHex(aUStack_58,(MethodInfo *)0x0);
        pSVar30 = System_String__Concat(StringLiteral_6710,pSVar30,(MethodInfo *)0x0);
        ParamName = StringLiteral_3587;
        goto joined_r0x0001804f2c6f;
      }
      if (pCVar11 == (ColorMgr_o *)0x0) goto LAB_1804f2e43;
      pUVar29 = ColorMgr__GetColor(aUStack_58,pCVar11,1,(MethodInfo *)0x0);
      fVar14 = (pUVar29->fields).r;
      fVar15 = (pUVar29->fields).g;
      fVar16 = (pUVar29->fields).b;
      fVar17 = (pUVar29->fields).a;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      aUStack_58[0].fields.r = fVar14;
      aUStack_58[0].fields.g = fVar15;
      aUStack_58[0].fields.b = fVar16;
      aUStack_58[0].fields.a = fVar17;
      pSVar30 = Mathk__RGBToHex(aUStack_58,(MethodInfo *)0x0);
      pSVar30 = System_String__Concat(StringLiteral_6710,pSVar30,(MethodInfo *)0x0);
      if (pIVar6 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1804f2e43;
      I2_Loc_LocalizationParamsManager__SetParameterValue
                (pIVar6,StringLiteral_3587,pSVar30,true,(MethodInfo *)0x0);
LAB_1804f2c98:
      pUVar27 = (__this->fields).WrapperUpgrade;
      if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f2e43;
      UnityEngine_GameObject__SetActive(pUVar27,true,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).XfmUpgradeLabel;
      if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f2e43;
      UnityEngine_RectTransform__set_offsetMin
                (pUVar2,(UnityEngine_Vector2_o)0x40a0000000000000,(MethodInfo *)0x0);
      pTVar5 = (__this->fields).TxtBuildingUpgradeCost;
      if (pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f2e43;
      (*(pTVar5->klass->vtable)._66_set_text.methodPtr)(pTVar5,StringLiteral_2694);
      pIVar3 = (__this->fields).LocUpgradeLabel;
      if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f2e43;
      I2_Loc_Localize__SetTerm__ICF2(pIVar3,StringLiteral_7239,(MethodInfo *)0x0);
    }
    else {
      if (__this_02 != (LevelData_o *)0x0) {
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
        pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
        if ((pMVar7 == (MetaSaveData_o *)0x0) ||
           (pLVar10 = LevelMgr_TypeInfo->static_fields->kLevelOrder,
           pLVar10 == (LevelType_array *)0x0)) goto LAB_1804f2e43;
        iVar21 = (pMVar7->fields).ElevatorLvl;
        iVar22 = *(int *)&pLVar10->max_length;
        uVar32 = iVar21 % iVar22;
        if (*(uint *)&pLVar9->max_length <= uVar32) goto LAB_1804f2e49;
        pLVar28 = MetaSaveData__GetLvlData
                            (MetaSaveData_TypeInfo->static_fields->I,pLVar9->m_Items[(int)uVar32],
                             iVar21 / iVar22,(MethodInfo *)0x0);
        iVar23 = LevelData__GetReqPrevLvlCompleted(__this_02,iVar20,(MethodInfo *)0x0);
        if (pLVar28 == (LevelData_o *)0x0) goto LAB_1804f2e43;
        iVar24 = LevelData__GetNumCharsCompleted(pLVar28,(MethodInfo *)0x0);
        iVar13 = iVar23;
        if (iVar24 < iVar23) {
          iVar13 = iVar24;
        }
        bVar18 = iVar23 <= iVar13;
        I2_Loc_LocUtl__SetParameterValue
                  ((__this->fields).ParamsBuildingDesc,StringLiteral_2347,iVar13,(MethodInfo *)0x0);
        I2_Loc_LocUtl__SetParameterValue
                  ((__this->fields).ParamsBuildingDesc,StringLiteral_11587,iVar23,(MethodInfo *)0x0)
        ;
        pIVar3 = (__this->fields).LocBuildingDesc;
        if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f2e43;
        I2_Loc_Localize__SetTerm__ICF2(pIVar3,StringLiteral_7996,(MethodInfo *)0x0);
        pIVar6 = (__this->fields).ParamsBuildingDesc;
        pCVar11 = ColorMgr_TypeInfo->static_fields->I;
        if (iVar13 < iVar23) {
          if (pCVar11 == (ColorMgr_o *)0x0) goto LAB_1804f2e43;
          iVar23 = 2;
        }
        else {
          if (pCVar11 == (ColorMgr_o *)0x0) goto LAB_1804f2e43;
          iVar23 = 1;
        }
        pUVar29 = ColorMgr__GetColor(aUStack_58,pCVar11,iVar23,(MethodInfo *)0x0);
        aUStack_58[0].fields.r = (pUVar29->fields).r;
        aUStack_58[0].fields.g = (pUVar29->fields).g;
        aUStack_58[0].fields.b = (pUVar29->fields).b;
        aUStack_58[0].fields.a = (pUVar29->fields).a;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar30 = Mathk__RGBToHex(aUStack_58,(MethodInfo *)0x0);
        pSVar30 = System_String__Concat(StringLiteral_6710,pSVar30,(MethodInfo *)0x0);
        ParamName = StringLiteral_3573;
joined_r0x0001804f2c6f:
        if (pIVar6 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1804f2e43;
        I2_Loc_LocalizationParamsManager__SetParameterValue
                  (pIVar6,ParamName,pSVar30,true,(MethodInfo *)0x0);
        if (bVar18) goto LAB_1804f2c98;
      }
      pUVar27 = (__this->fields).WrapperUpgrade;
      tgtHeight = 85.0;
      if ((pUVar27 == (UnityEngine_GameObject_o *)0x0) ||
         (pUVar27 = (UnityEngine_GameObject_o *)
                    System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar27,(MethodInfo *)0x0),
         pUVar27 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f2e43;
      UnityEngine_GameObject__SetActive(pUVar27,false,(MethodInfo *)0x0);
    }
  }
  else {
    pUVar27 = (__this->fields).WrapperUpgrade;
    tgtHeight = 85.0;
    if ((pUVar27 == (UnityEngine_GameObject_o *)0x0) ||
       (pUVar27 = (UnityEngine_GameObject_o *)
                  System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar27,(MethodInfo *)0x0),
       pUVar27 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f2e43;
    UnityEngine_GameObject__SetActive(pUVar27,false,(MethodInfo *)0x0);
    pIVar3 = (__this->fields).LocBuildingDesc;
    if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f2e43;
    I2_Loc_Localize__SetTerm__ICF2(pIVar3,StringLiteral_8003,(MethodInfo *)0x0);
  }
  coroutine = BaseHoverPopup___RefreshBuildingDescHeight
                        (__this,(float)iVar31,tgtHeight,(MethodInfo *)0x0);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar26 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._bldResizeRoutine.fields._id = (int32_t)MVar26.fields._id;
  (__this->fields).super.InstigatorXfm = (UnityEngine_RectTransform_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).super.InstigatorXfm);
  __this_01 = BaseElevatorObj_TypeInfo->static_fields->I;
  if (__this_01 != (BaseElevatorObj_o *)0x0) {
    pUVar27 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
    (__this->fields).super.InstigatorObj = pUVar27;
    thunk_FUN_180331db0(&(__this->fields).super.InstigatorObj);
    BaseHoverPopup__RefreshBuildingWorldRects(__this,(MethodInfo *)0x0);
    if (DAT_18344251a == '\0') {
      FUN_1802b54c0(&BaseHoverPopup_<_RunElevator>d__103_TypeInfo);
      DAT_18344251a = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunElevator>d__103_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    MVar26 = MEC_Timing__RunCoroutine
                       ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._bldAnim.fields._id = (int32_t)MVar26.fields._id;
    return;
  }
LAB_1804f2e43:
  FUN_1802b5710();
  pcVar12 = (code *)swi(3);
  (*pcVar12)();
  return;
}

/* ==================== BaseHoverPopup :: private void RefreshBuildingWorldRects() { } | RVA 0x4F62E0 | VA 0x1804F62E0 | Ghidra 函数: BaseHoverPopup$$RefreshBuildingWorldRects ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__RefreshBuildingWorldRects(BaseHoverPopup_o *__this,MethodInfo *method)

{
  float fVar1;
  BaseCamMgr_o *pBVar2;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Camera_o *__this_01;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_UI_CanvasScaler_o *pUVar4;
  code *pcVar5;
  int32_t iVar6;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector2_o UVar8;
  float fStackX_18;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183442519 == '\0') {
    FUN_1802b54c0(&BaseCamMgr_TypeInfo);
    DAT_183442519 = '\x01';
  }
  pBVar2 = BaseCamMgr_TypeInfo->static_fields->I;
  if (pBVar2 != (BaseCamMgr_o *)0x0) {
    __this_00 = (__this->fields).super.InstigatorObj;
    __this_01 = (pBVar2->fields).super.Cam;
    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      __this_02 = UnityEngine_GameObject__get_transform(__this_00,(MethodInfo *)0x0);
      if (__this_02 != (UnityEngine_Transform_o *)0x0) {
        pUVar7 = UnityEngine_Transform__get_position(aUStack_28,__this_02,(MethodInfo *)0x0);
        if (__this_01 != (UnityEngine_Camera_o *)0x0) {
          UStack_38.fields.x = (pUVar7->fields).x;
          UStack_38.fields.y = (pUVar7->fields).y;
          UStack_38.fields.z = (pUVar7->fields).z;
          pUVar7 = UnityEngine_Camera__WorldToScreenPoint
                             (aUStack_28,__this_01,&UStack_38,(MethodInfo *)0x0);
          UStack_38.fields.x = (pUVar7->fields).x;
          UStack_38.fields.y = (pUVar7->fields).y;
          UStack_38.fields.z = (pUVar7->fields).z;
          pUVar3 = (__this->fields).XfmBuilding;
          if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
            UVar8 = UnityEngine_RectTransform__get_sizeDelta(pUVar3,(MethodInfo *)0x0);
            pUVar4 = (__this->fields).super.CvsScaler;
            if (pUVar4 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
              fStackX_18 = UVar8.fields.x;
              fVar1 = (pUVar4->fields).m_ScaleFactor;
              iVar6 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
              pUVar3 = (__this->fields).XfmBuilding;
              if ((float)(iVar6 + -0x32) < fStackX_18 * fVar1 + UStack_38.fields.x) {
                if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f6471;
                UnityEngine_RectTransform__set_pivot
                          (pUVar3,(UnityEngine_Vector2_o)0x3f800000,(MethodInfo *)0x0);
                UStack_38.fields.x = -0.5625;
                UStack_38.fields.y = 0.0;
              }
              else {
                if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f6471;
                UnityEngine_RectTransform__set_pivot
                          (pUVar3,(UnityEngine_Vector2_o)0x0,(MethodInfo *)0x0);
                UStack_38.fields.x = 0.5625;
                UStack_38.fields.y = 0.0;
              }
              UStack_38.fields.z = 0.0;
              HoverPopup__SetUpWorldRects
                        ((HoverPopup_o *)__this,(__this->fields).XfmBuilding,&UStack_38,
                         (MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_1804f6471:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== BaseHoverPopup :: protected IEnumerator<float> _RunElevator() { } | RVA 0x4F6820 | VA 0x1804F6820 | Ghidra 函数: BaseHoverPopup$$_RunElevator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseHoverPopup___RunElevator(BaseHoverPopup_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344251a == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_<_RunElevator>d__103_TypeInfo);
    DAT_18344251a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunElevator>d__103_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseHoverPopup :: public bool IsShowingChar() { } | RVA 0x4F4200 | VA 0x1804F4200 | Ghidra 函数: BaseHoverPopup$$IsShowingChar__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseHoverPopup__IsShowingChar__ICF3(BaseHoverPopup_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtChar != (CharMetaInst_o *)0x0;
}

/* ==================== BaseHoverPopup :: public void HoverHarvestChar(RectTransform tgtXfm, CharMetaInst c) { } | RVA 0x4F3460 | VA 0x1804F3460 | Ghidra 函数: BaseHoverPopup$$HoverHarvestChar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__HoverHarvestChar
               (BaseHoverPopup_o *__this,UnityEngine_RectTransform_o *tgtXfm,CharMetaInst_o *c,
               MethodInfo *method)

{
  int iVar1;
  CharInfoPanel_o *__this_00;
  System_Collections_Generic_List_HarvestUpgradeInst__o *pSVar2;
  UnityEngine_RectTransform_o *__this_01;
  SlidingPanel_o *__this_02;
  code *pcVar3;
  UnityEngine_Vector2_o value;
  MEC_CoroutineHandle_o MVar4;
  UnityEngine_GameObject_o *pUVar5;
  Il2CppObject *msg;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_18344251b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Count__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344251b = '\x01';
  }
  if ((__this->fields)._tgtChar != c) {
    (__this->fields)._tgtChar = c;
    thunk_FUN_180331db0(&(__this->fields)._tgtChar);
    MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._harvestAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
    if ((__this->fields)._tgtChar == (CharMetaInst_o *)0x0) {
      __this_02 = (__this->fields).PanelHarvest;
      if (__this_02 == (SlidingPanel_o *)0x0) goto LAB_1804f36ae;
      coroutine = SlidingPanel___AnimateExit(__this_02,0,0.1,0.02,(MethodInfo *)0x0);
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      msg = (Il2CppObject *)MECExtensionMethods__CancelWith(coroutine,pUVar5,(MethodInfo *)0x0);
    }
    else {
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
LAB_1804f36ae:
        FUN_1802b5710();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      UnityEngine_GameObject__SetActive(pUVar5,true,(MethodInfo *)0x0);
      __this_00 = (__this->fields).HarvestInfoPanel;
      if (__this_00 == (CharInfoPanel_o *)0x0) goto LAB_1804f36ae;
      CharInfoPanel__SetChar(__this_00,c,(MethodInfo *)0x0);
      if ((c == (CharMetaInst_o *)0x0) ||
         (pSVar2 = (c->fields).HarvestUpgrades,
         pSVar2 == (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0))
      goto LAB_1804f36ae;
      iVar1 = (pSVar2->fields)._size;
      if (3 < iVar1) {
        iVar1 = 3;
      }
      __this_01 = (__this->fields).XfmHarvest;
      if (__this_01 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f36ae;
      value.fields.y = (float)((iVar1 + 1) * 0x3c);
      value.fields.x = 250.0;
      UnityEngine_RectTransform__set_sizeDelta(__this_01,value,(MethodInfo *)0x0);
      (__this->fields).super.InstigatorXfm = tgtXfm;
      thunk_FUN_180331db0(&(__this->fields).super.InstigatorXfm);
      if (tgtXfm == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f36ae;
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)tgtXfm,(MethodInfo *)0x0);
      (__this->fields).super.InstigatorObj = pUVar5;
      thunk_FUN_180331db0(&(__this->fields).super.InstigatorObj,pUVar5);
      (*(__this->klass->vtable)._5_SetUpUIRects.methodPtr)
                (__this,(__this->fields).XfmHarvest,(__this->klass->vtable)._5_SetUpUIRects.method);
      if (DAT_18344251c == '\0') {
        FUN_1802b54c0(&BaseHoverPopup_<_RunHarvestChar>d__107_TypeInfo);
        DAT_18344251c = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunHarvestChar>d__107_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
    }
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar4 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._harvestAnim.fields._id = (int32_t)MVar4.fields._id;
  }
  return;
}

/* ==================== BaseHoverPopup :: public void DeactivateHarvestChar() { } | RVA 0x4F1820 | VA 0x1804F1820 | Ghidra 函数: BaseHoverPopup$$DeactivateHarvestChar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__DeactivateHarvestChar(BaseHoverPopup_o *__this,MethodInfo *method)

{
  BaseHoverPopup__HoverHarvestChar
            (__this,(UnityEngine_RectTransform_o *)0x0,(CharMetaInst_o *)0x0,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseHoverPopup :: private IEnumerator<float> _RunHarvestChar() { } | RVA 0x4F69E0 | VA 0x1804F69E0 | Ghidra 函数: BaseHoverPopup$$_RunHarvestChar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseHoverPopup___RunHarvestChar(BaseHoverPopup_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344251c == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_<_RunHarvestChar>d__107_TypeInfo);
    DAT_18344251c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunHarvestChar>d__107_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseHoverPopup :: public void HoverExpansion(ExpansionHoverObj obj) { } | RVA 0x4F2E50 | VA 0x1804F2E50 | Ghidra 函数: BaseHoverPopup$$HoverExpansion ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__HoverExpansion
               (BaseHoverPopup_o *__this,ExpansionHoverObj_o *obj,MethodInfo *method)

{
  ExpansionHoverObj_o *pEVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  BaseGridMgr_o *__this_00;
  SlidingPanel_o *__this_01;
  code *pcVar3;
  bool bVar4;
  MEC_CoroutineHandle_o MVar5;
  UnityEngine_GameObject_o *pUVar6;
  System_String_o *pSVar7;
  Il2CppObject *msg;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  int32_t aiStackX_8 [2];
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_18344251d == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17122);
    DAT_18344251d = '\x01';
  }
  (__this->fields)._tgtExpansion = obj;
  thunk_FUN_180331db0(&(__this->fields)._tgtExpansion);
  MVar5.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._expanAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar5,(MethodInfo *)0x0);
  pEVar1 = (__this->fields)._tgtExpansion;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pEVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    __this_01 = (__this->fields).PanelExpansion;
    if (__this_01 != (SlidingPanel_o *)0x0) {
      coroutine = SlidingPanel___AnimateExit(__this_01,0,0.1,0.02,(MethodInfo *)0x0);
      pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      msg = (Il2CppObject *)MECExtensionMethods__CancelWith(coroutine,pUVar6,(MethodInfo *)0x0);
LAB_1804f309e:
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar5 = MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this->fields)._expanAnim.fields._id = (int32_t)MVar5.fields._id;
      return;
    }
  }
  else {
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
      pTVar2 = (__this->fields).TxtExpansionCost;
      __this_00 = BaseGridMgr_TypeInfo->static_fields->I;
      if (__this_00 != (BaseGridMgr_o *)0x0) {
        aiStackX_8[0] = BaseGridMgr__GetExpansionCost(__this_00,(MethodInfo *)0x0);
        pSVar7 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
        pSVar7 = System_String__Concat(StringLiteral_17122,pSVar7,(MethodInfo *)0x0);
        if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
          (*(pTVar2->klass->vtable)._66_set_text.methodPtr)
                    (pTVar2,pSVar7,(pTVar2->klass->vtable)._66_set_text.method);
          (__this->fields).super.InstigatorXfm = (UnityEngine_RectTransform_o *)0x0;
          thunk_FUN_180331db0(&(__this->fields).super.InstigatorXfm);
          pEVar1 = (__this->fields)._tgtExpansion;
          if (pEVar1 != (ExpansionHoverObj_o *)0x0) {
            pUVar6 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pEVar1,(MethodInfo *)0x0);
            (__this->fields).super.InstigatorObj = pUVar6;
            thunk_FUN_180331db0(&(__this->fields).super.InstigatorObj,pUVar6);
            UStack_18.fields.x = 0.0;
            UStack_18.fields.y = 7.75;
            UStack_18.fields.z = 0.0;
            HoverPopup__SetUpWorldRects
                      ((HoverPopup_o *)__this,(__this->fields).XfmExpansion,&UStack_18,
                       (MethodInfo *)0x0);
            if (DAT_18344251e == '\0') {
              FUN_1802b54c0(&BaseHoverPopup_<_RunExpansion>d__109_TypeInfo);
              DAT_18344251e = '\x01';
            }
            msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunExpansion>d__109_TypeInfo)
            ;
            Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
            *(undefined4 *)&msg[1].klass = 0;
            msg[1].monitor = __this;
            thunk_FUN_180331db0(&msg[1].monitor);
            goto LAB_1804f309e;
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

/* ==================== BaseHoverPopup :: private IEnumerator<float> _RunExpansion() { } | RVA 0x4F6900 | VA 0x1804F6900 | Ghidra 函数: BaseHoverPopup$$_RunExpansion ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseHoverPopup___RunExpansion(BaseHoverPopup_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344251e == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_<_RunExpansion>d__109_TypeInfo);
    DAT_18344251e = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunExpansion>d__109_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseHoverPopup :: public bool IsShowingSidebar() { } | RVA 0x4F4220 | VA 0x1804F4220 | Ghidra 函数: BaseHoverPopup$$IsShowingSidebar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseHoverPopup__IsShowingSidebar(BaseHoverPopup_o *__this,MethodInfo *method)

{
  BaseSidebarBtn_o *x;
  bool bVar1;
  
  if (DAT_18344251f == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344251f = '\x01';
  }
  x = (__this->fields)._tgtSidebarBtn;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== BaseHoverPopup :: public void HoverSidebar(BaseSidebarBtn btn) { } | RVA 0x4F3B10 | VA 0x1804F3B10 | Ghidra 函数: BaseHoverPopup$$HoverSidebar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__HoverSidebar(BaseHoverPopup_o *__this,BaseSidebarBtn_o *btn,MethodInfo *method)

{
  BaseSidebarBtn_o *pBVar1;
  BaseUI_o *pBVar2;
  I2_Loc_Localize_o *pIVar3;
  CoolButton_o *pCVar4;
  UnityEngine_UI_Graphic_o *__this_00;
  SlidingPanel_o *__this_01;
  code *pcVar5;
  bool bVar6;
  MEC_CoroutineHandle_o MVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Color_o *pUVar9;
  UnityEngine_RectTransform_o *pUVar10;
  Il2CppObject *msg;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  System_String_o *primary;
  ColorMgr_o *__this_02;
  TMPro_TextMeshProUGUI_o *pTVar11;
  int32_t c;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183442520 == '\0') {
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14047);
    FUN_1802b54c0(&StringLiteral_13229);
    DAT_183442520 = '\x01';
  }
  pBVar1 = (__this->fields)._tgtSidebarBtn;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)btn,(MethodInfo *)0x0);
  if (bVar6) {
    (__this->fields)._tgtSidebarBtn = btn;
    thunk_FUN_180331db0(&(__this->fields)._tgtSidebarBtn);
    MVar7.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._sidebarAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar7,(MethodInfo *)0x0);
    pBVar1 = (__this->fields)._tgtSidebarBtn;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar6) {
      __this_01 = (__this->fields).PanelSidebar;
      if (__this_01 == (SlidingPanel_o *)0x0) goto LAB_1804f3eed;
      coroutine = SlidingPanel___AnimateExit(__this_01,1,0.1,0.02,(MethodInfo *)0x0);
      pUVar8 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      msg = (Il2CppObject *)MECExtensionMethods__CancelWith(coroutine,pUVar8,(MethodInfo *)0x0);
    }
    else {
      pUVar8 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
LAB_1804f3eed:
        FUN_1802b5710();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0);
      pUVar8 = (__this->fields).WrapperSidebarProgress;
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f3eed;
      UnityEngine_GameObject__SetActive(pUVar8,false,(MethodInfo *)0x0);
      pUVar8 = (__this->fields).WrapperSidebarTextOnly;
      if ((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
         (UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0),
         btn == (BaseSidebarBtn_o *)0x0)) goto LAB_1804f3eed;
      if ((btn->fields).IsEnabled == false) {
        pBVar2 = BaseUI_TypeInfo->static_fields->I;
        if (pBVar2 == (BaseUI_o *)0x0) goto LAB_1804f3eed;
        pBVar1 = (pBVar2->fields).BtnWorkers;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar6 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)btn,(UnityEngine_Object_o *)pBVar1,
                           (MethodInfo *)0x0);
        pIVar3 = (__this->fields).LocSidebarLabel;
        if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f3eed;
        primary = StringLiteral_13229;
        if (!bVar6) {
          primary = StringLiteral_14047;
        }
        I2_Loc_Localize__SetTerm__ICF2(pIVar3,primary,(MethodInfo *)0x0);
        pTVar11 = (__this->fields).TxtSidebarLabel;
        __this_02 = ColorMgr_TypeInfo->static_fields->I;
        if (__this_02 == (ColorMgr_o *)0x0) goto LAB_1804f3eed;
        c = 3;
      }
      else {
        pIVar3 = (__this->fields).LocSidebarLabel;
        if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_1804f3eed;
        I2_Loc_Localize__SetTerm__ICF2(pIVar3,(btn->fields).Label,(MethodInfo *)0x0);
        pTVar11 = (__this->fields).TxtSidebarLabel;
        __this_02 = ColorMgr_TypeInfo->static_fields->I;
        if (__this_02 == (ColorMgr_o *)0x0) goto LAB_1804f3eed;
        c = 0;
      }
      pUVar9 = ColorMgr__GetColor(&UStack_18,__this_02,c,(MethodInfo *)0x0);
      if (pTVar11 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f3eed;
      UStack_18.fields.r = (pUVar9->fields).r;
      UStack_18.fields.g = (pUVar9->fields).g;
      UStack_18.fields.b = (pUVar9->fields).b;
      UStack_18.fields.a = (pUVar9->fields).a;
      (*(pTVar11->klass->vtable)._23_set_color.methodPtr)
                (pTVar11,&UStack_18,(pTVar11->klass->vtable)._23_set_color.method);
      pCVar4 = (btn->fields).Btn;
      if ((pCVar4 == (CoolButton_o *)0x0) ||
         (__this_00 = (pCVar4->fields).ImgBackground, __this_00 == (UnityEngine_UI_Graphic_o *)0x0))
      goto LAB_1804f3eed;
      pUVar10 = UnityEngine_UI_Graphic__get_rectTransform(__this_00,(MethodInfo *)0x0);
      (__this->fields).super.InstigatorXfm = pUVar10;
      thunk_FUN_180331db0(&(__this->fields).super.InstigatorXfm);
      pUVar8 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)btn,(MethodInfo *)0x0);
      (__this->fields).super.InstigatorObj = pUVar8;
      thunk_FUN_180331db0(&(__this->fields).super.InstigatorObj,pUVar8);
      HoverPopup__SetUpUIRects
                ((HoverPopup_o *)__this,(__this->fields).XfmSidebar,
                 (UnityEngine_Vector2_o)0x3f00000000000000,(UnityEngine_Vector2_o)0x3f000000,
                 (UnityEngine_Vector2_o)0x0,(MethodInfo *)0x0);
      if (DAT_183442521 == '\0') {
        FUN_1802b54c0(&BaseHoverPopup_<_RunSidebar>d__112_TypeInfo);
        DAT_183442521 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunSidebar>d__112_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
    }
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar7 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._sidebarAnim.fields._id = (int32_t)MVar7.fields._id;
  }
  return;
}

/* ==================== BaseHoverPopup :: private IEnumerator<float> _RunSidebar() { } | RVA 0x4F6AC0 | VA 0x1804F6AC0 | Ghidra 函数: BaseHoverPopup$$_RunSidebar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseHoverPopup___RunSidebar(BaseHoverPopup_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442521 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_<_RunSidebar>d__112_TypeInfo);
    DAT_183442521 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunSidebar>d__112_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseHoverPopup :: public void HoverPet(RectTransform tgtXfm, PetInst p, bool showDesc = True) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BaseHoverPopup :: private IEnumerator<float> _RunPet() { } | RVA 0x4F6A50 | VA 0x1804F6A50 | Ghidra 函数: BaseHoverPopup$$_RunPet ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseHoverPopup___RunPet(BaseHoverPopup_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442522 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_<_RunPet>d__114_TypeInfo);
    DAT_183442522 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunPet>d__114_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseHoverPopup :: public bool IsShowingPet() { } | RVA 0x4F4210 | VA 0x1804F4210 | Ghidra 函数: BaseHoverPopup$$IsShowingPet ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseHoverPopup__IsShowingPet(BaseHoverPopup_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtPet != (PetInst_o *)0x0;
}

/* ==================== BaseHoverPopup :: public void HoverUnlock(ItemUnlockItem item) { } | RVA 0x4F3F00 | VA 0x1804F3F00 | Ghidra 函数: BaseHoverPopup$$HoverUnlock ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__HoverUnlock(BaseHoverPopup_o *__this,ItemUnlockItem_o *item,MethodInfo *method)

{
  ItemUnlockItem_o *pIVar1;
  EquipmentInfoPanel_o *pEVar2;
  I2_Loc_LocalizationParamsManager_o *__this_00;
  code *pcVar3;
  bool bVar4;
  MEC_CoroutineHandle_o MVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_RectTransform_o *pUVar7;
  Il2CppObject *msg;
  
  if (DAT_183442523 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442523 = '\x01';
  }
  pIVar1 = (__this->fields)._unlockItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)item,(MethodInfo *)0x0);
  if (!bVar4) {
    return;
  }
  (__this->fields)._unlockItem = item;
  thunk_FUN_180331db0(&(__this->fields)._unlockItem);
  MVar5.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._bldAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar5,(MethodInfo *)0x0);
  pIVar1 = (__this->fields)._unlockItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    pUVar7 = (__this->fields).XfmEquipment;
    if ((pUVar7 != (UnityEngine_RectTransform_o *)0x0) &&
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar7,(MethodInfo *)0x0),
       pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (((pUVar6 != (UnityEngine_GameObject_o *)0x0) &&
        (UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0),
        item != (ItemUnlockItem_o *)0x0)) &&
       (pEVar2 = (__this->fields).EqInfoPanel, pEVar2 != (EquipmentInfoPanel_o *)0x0)) {
      EquipmentInfoPanel__SetUpgrade(pEVar2,(item->fields).TgtInf,0,(MethodInfo *)0x0);
      pEVar2 = (__this->fields).EqInfoPanel;
      if (((pEVar2 != (EquipmentInfoPanel_o *)0x0) &&
          (__this_00 = (pEVar2->fields).ParamsEquipLvl,
          __this_00 != (I2_Loc_LocalizationParamsManager_o *)0x0)) &&
         (pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
        pUVar7 = (UnityEngine_RectTransform_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)item,
                            (MethodInfo_8B6A30 *)
                            Method_UnityEngine_Component_GetComponent<RectTransform>__);
        (__this->fields).super.InstigatorXfm = pUVar7;
        thunk_FUN_180331db0(&(__this->fields).super.InstigatorXfm);
        pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)item,(MethodInfo *)0x0);
        (__this->fields).super.InstigatorObj = pUVar6;
        thunk_FUN_180331db0(&(__this->fields).super.InstigatorObj,pUVar6);
        HoverPopup__SetUpUIRects
                  ((HoverPopup_o *)__this,(__this->fields).XfmEquipment,
                   (UnityEngine_Vector2_o)0x3f000000,(UnityEngine_Vector2_o)0x3f00000000000000,
                   (UnityEngine_Vector2_o)0x0,(MethodInfo *)0x0);
        if (DAT_183442524 == '\0') {
          FUN_1802b54c0(&BaseHoverPopup_<_RunEquipment>d__117_TypeInfo);
          DAT_183442524 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunEquipment>d__117_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this;
        thunk_FUN_180331db0(&msg[1].monitor);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar5 = MEC_Timing__RunCoroutine
                          ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
        ;
        (__this->fields)._bldAnim.fields._id = (int32_t)MVar5.fields._id;
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BaseHoverPopup :: private IEnumerator<float> _RunEquipment() { } | RVA 0x4F6890 | VA 0x1804F6890 | Ghidra 函数: BaseHoverPopup$$_RunEquipment ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseHoverPopup___RunEquipment(BaseHoverPopup_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442524 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_<_RunEquipment>d__117_TypeInfo);
    DAT_183442524 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunEquipment>d__117_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseHoverPopup :: public void HoverHarvestBldItem(HarvestSummaryBuildItem bldItem) { } | RVA 0x4F30E0 | VA 0x1804F30E0 | Ghidra 函数: BaseHoverPopup$$HoverHarvestBldItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__HoverHarvestBldItem
               (BaseHoverPopup_o *__this,HarvestSummaryBuildItem_o *bldItem,MethodInfo *method)

{
  undefined8 uVar1;
  HarvestSummaryBuildItem_o *pHVar2;
  BuildingObj_o *pBVar3;
  BuildingInst_o *__this_00;
  I2_Loc_Localize_o *__this_01;
  I2_Loc_LocalizationParamsManager_o *__this_02;
  ColoredGraphic_o *__this_03;
  TMPro_TextMeshProUGUI_o *__this_04;
  code *pcVar4;
  UnityEngine_Vector2_o value;
  bool bVar5;
  MEC_CoroutineHandle_o MVar6;
  UnityEngine_GameObject_o *pUVar7;
  BuildingInfo_o *__this_05;
  System_String_o *primary;
  UnityEngine_Bounds_o *pUVar8;
  System_Collections_Generic_IEnumerator_float__o *pSVar9;
  UnityEngine_RectTransform_o *pUVar10;
  UnityEngine_Bounds_o UStack_20;
  
  if (DAT_183442525 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17519);
    DAT_183442525 = '\x01';
  }
  pHVar2 = (__this->fields)._tgtHarvestBldItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pHVar2,(UnityEngine_Object_o *)bldItem,
                     (MethodInfo *)0x0);
  if (bVar5) {
    (__this->fields)._tgtHarvestBldItem = bldItem;
    thunk_FUN_180331db0(&(__this->fields)._tgtHarvestBldItem);
    MVar6.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._harvestAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar6,(MethodInfo *)0x0);
    pHVar2 = (__this->fields)._tgtHarvestBldItem;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pHVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar5) {
      pUVar10 = (__this->fields).XfmBldInfo;
      if ((pUVar10 != (UnityEngine_RectTransform_o *)0x0) &&
         (pUVar7 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar10,(MethodInfo *)0x0),
         pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if ((((pUVar7 != (UnityEngine_GameObject_o *)0x0) &&
           (UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0),
           bldItem != (HarvestSummaryBuildItem_o *)0x0)) &&
          (pBVar3 = (bldItem->fields)._tgtBld, pBVar3 != (BuildingObj_o *)0x0)) &&
         (__this_00 = (pBVar3->fields).Inst, __this_00 != (BuildingInst_o *)0x0)) {
        __this_05 = BuildingInst__GetInfo(__this_00,(MethodInfo *)0x0);
        __this_01 = (__this->fields).LocBldInfName;
        if ((__this_05 != (BuildingInfo_o *)0x0) &&
           (primary = BuildingInfo__GetNameSlug(__this_05,(MethodInfo *)0x0),
           __this_01 != (I2_Loc_Localize_o *)0x0)) {
          I2_Loc_Localize__SetTerm__ICF2(__this_01,primary,(MethodInfo *)0x0);
          __this_02 = (__this->fields).ParamsBldInfLvl;
          if ((__this_02 != (I2_Loc_LocalizationParamsManager_o *)0x0) &&
             (pUVar7 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0),
             pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
            I2_Loc_LocUtl__SetParameterValue
                      ((__this->fields).ParamsBldInfLvl,StringLiteral_17519,
                       (__this_00->fields).UpgradeLvl + 1,(MethodInfo *)0x0);
            __this_03 = (__this->fields).ColoredBldInfDesc;
            if (__this_03 != (ColoredGraphic_o *)0x0) {
              ColoredGraphic__SetColor(__this_03,0,(MethodInfo *)0x0);
              BuildingInst__ApplyDesc
                        (__this_00,(__this->fields).LocBldInfDesc,(__this->fields).ParamsBldInfDesc,
                         0 < (__this_00->fields).UpgradeLvl,(MethodInfo *)0x0);
              __this_04 = (__this->fields).TxtBldInfDesc;
              if (__this_04 != (TMPro_TextMeshProUGUI_o *)0x0) {
                pUVar8 = TMPro_TMP_Text__get_textBounds
                                   (&UStack_20,(TMPro_TMP_Text_o *)__this_04,(MethodInfo *)0x0);
                uVar1._0_4_ = (pUVar8->fields).m_Extents.fields.y;
                uVar1._4_4_ = (pUVar8->fields).m_Extents.fields.z;
                pUVar10 = (__this->fields).XfmBldInfo;
                if (pUVar10 != (UnityEngine_RectTransform_o *)0x0) {
                  value.fields.y = (float)uVar1 + (float)uVar1 + 70.0;
                  value.fields.x = 175.0;
                  UnityEngine_RectTransform__set_sizeDelta(pUVar10,value,(MethodInfo *)0x0);
                  MVar6.fields._id =
                       (MEC_CoroutineHandle_Fields)(__this->fields)._bldResizeRoutine.fields._id;
                  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  MEC_Timing__KillCoroutines(MVar6,(MethodInfo *)0x0);
                  pSVar9 = BaseHoverPopup___RefreshBldInfDescHeight
                                     (__this,175.0,70.0,(MethodInfo *)0x0);
                  MVar6 = MEC_Timing__RunCoroutine(pSVar9,(MethodInfo *)0x0);
                  (__this->fields)._bldResizeRoutine.fields._id = (int32_t)MVar6.fields._id;
                  pUVar10 = (UnityEngine_RectTransform_o *)
                            UnityEngine_Component__GetComponent<object>
                                      ((UnityEngine_Component_o *)bldItem,
                                       (MethodInfo_8B6A30 *)
                                       Method_UnityEngine_Component_GetComponent<RectTransform>__);
                  (__this->fields).super.InstigatorXfm = pUVar10;
                  thunk_FUN_180331db0(&(__this->fields).super.InstigatorXfm);
                  pUVar7 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)bldItem,(MethodInfo *)0x0);
                  (__this->fields).super.InstigatorObj = pUVar7;
                  thunk_FUN_180331db0(&(__this->fields).super.InstigatorObj,pUVar7);
                  HoverPopup__SetUpUIRects
                            ((HoverPopup_o *)__this,(__this->fields).XfmBldInfo,
                             (UnityEngine_Vector2_o)0x3f000000,
                             (UnityEngine_Vector2_o)0x3f00000000000000,(UnityEngine_Vector2_o)0x0,
                             (MethodInfo *)0x0);
                  pSVar9 = BaseHoverPopup___RunHarvestBldItem(__this,(MethodInfo *)0x0);
                  MVar6 = MEC_Timing__RunCoroutine(pSVar9,(MethodInfo *)0x0);
                  (__this->fields)._harvestAnim.fields._id = (int32_t)MVar6.fields._id;
                  return;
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
  return;
}

/* ==================== BaseHoverPopup :: private IEnumerator<float> _RunHarvestBldItem() { } | RVA 0x4F6970 | VA 0x1804F6970 | Ghidra 函数: BaseHoverPopup$$_RunHarvestBldItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseHoverPopup___RunHarvestBldItem(BaseHoverPopup_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442526 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_<_RunHarvestBldItem>d__119_TypeInfo);
    DAT_183442526 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseHoverPopup_<_RunHarvestBldItem>d__119_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseHoverPopup :: private IEnumerator<float> _RefreshBldInfDescHeight(float tgtWidth, float tgtHeight) { } | RVA 0x4F6690 | VA 0x1804F6690 | Ghidra 函数: BaseHoverPopup$$_RefreshBldInfDescHeight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseHoverPopup___RefreshBldInfDescHeight
          (BaseHoverPopup_o *__this,float tgtWidth,float tgtHeight,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442527 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_<_RefreshBldInfDescHeight>d__120_TypeInfo);
    DAT_183442527 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(BaseHoverPopup_<_RefreshBldInfDescHeight>d__120_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)((longlong)&msg[2].klass + 4) = tgtWidth;
  *(float *)&msg[2].klass = tgtHeight;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseHoverPopup :: private void OnUpgradeBuildingClicked() { } | RVA 0x4F4C60 | VA 0x1804F4C60 | Ghidra 函数: BaseHoverPopup$$OnUpgradeBuildingClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__OnUpgradeBuildingClicked(BaseHoverPopup_o *__this,MethodInfo *method)

{
  BuildingObj_o *x;
  BaseElevatorObj_o *pBVar1;
  BaseMgr_o *__this_00;
  UpgradeBuildingUI_o *__this_01;
  BaseGridMgr_o *__this_02;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183442528 == '\0') {
    FUN_1802b54c0(&BaseElevatorObj_TypeInfo);
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UpgradeBuildingUI_TypeInfo);
    DAT_183442528 = '\x01';
  }
  x = (__this->fields)._tgtBuilding;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    __this_02 = BaseGridMgr_TypeInfo->static_fields->I;
    if (__this_02 != (BaseGridMgr_o *)0x0) {
      BaseGridMgr__NormalClickOnBuilding(__this_02,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    pBVar1 = BaseElevatorObj_TypeInfo->static_fields->I;
    if (pBVar1 != (BaseElevatorObj_o *)0x0) {
      if ((pBVar1->fields).IsHovering != false) {
        BaseHoverPopup__HoverElevator(__this,false,(MethodInfo *)0x0);
        __this_00 = BaseMgr_TypeInfo->static_fields->I;
        if (__this_00 == (BaseMgr_o *)0x0) goto LAB_1804f4d83;
        bVar3 = BaseMgr__IsElevatorUpgradeVisible(__this_00,(MethodInfo *)0x0);
        if (bVar3) {
          __this_01 = UpgradeBuildingUI_TypeInfo->static_fields->I;
          if (__this_01 == (UpgradeBuildingUI_o *)0x0) goto LAB_1804f4d83;
          UpgradeBuildingUI__ActivateElevator(__this_01,(MethodInfo *)0x0);
        }
      }
      return;
    }
  }
LAB_1804f4d83:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseHoverPopup :: private void OnRearrangeBuildingClicked() { } | RVA 0x4F4900 | VA 0x1804F4900 | Ghidra 函数: BaseHoverPopup$$OnRearrangeBuildingClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__OnRearrangeBuildingClicked(BaseHoverPopup_o *__this,MethodInfo *method)

{
  BuildingObj_o *x;
  BaseGridMgr_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442529 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442529 = '\x01';
  }
  x = (__this->fields)._tgtBuilding;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    __this_00 = BaseGridMgr_TypeInfo->static_fields->I;
    if (__this_00 != (BaseGridMgr_o *)0x0) {
      BaseGridMgr__RearrangeClickOnBuilding(__this_00,(MethodInfo *)0x0);
      return;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

/* ==================== BaseHoverPopup :: private void OnDismantleBuildingClicked() { } | RVA 0x4F44E0 | VA 0x1804F44E0 | Ghidra 函数: BaseHoverPopup$$OnDismantleBuildingClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__OnDismantleBuildingClicked(BaseHoverPopup_o *__this,MethodInfo *method)

{
  BuildingObj_o *x;
  BaseGridMgr_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_18344252a == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344252a = '\x01';
  }
  x = (__this->fields)._tgtBuilding;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    __this_00 = BaseGridMgr_TypeInfo->static_fields->I;
    if (__this_00 != (BaseGridMgr_o *)0x0) {
      BaseGridMgr__NormalRightClickOnBuilding(__this_00,(MethodInfo *)0x0);
      return;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

/* ==================== BaseHoverPopup :: private void OnInputTypeChanged() { } | RVA 0x4F4570 | VA 0x1804F4570 | Ghidra 函数: BaseHoverPopup$$OnInputTypeChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__OnInputTypeChanged(BaseHoverPopup_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  InputMgr_o *pIVar1;
  I2_Loc_Localize_o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  UnityEngine_RectTransform_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_RectTransform_o *pUVar6;
  UnityEngine_RectTransform_o *pUVar7;
  UnityEngine_Vector2_o UVar8;
  uint uVar9;
  
  if (DAT_18344252b == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_18344252b = '\x01';
  }
  __this_00 = (__this->fields).CvsGrp;
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if ((pIVar1 != (InputMgr_o *)0x0) && (__this_00 != (UnityEngine_CanvasGroup_o *)0x0)) {
    UnityEngine_CanvasGroup__set_blocksRaycasts
              (__this_00,(pIVar1->fields).LastControlType == 2,(MethodInfo *)0x0);
    __this_01 = (__this->fields).LocDismantleLabel;
    if (__this_01 != (I2_Loc_Localize_o *)0x0) {
      pUVar4 = (UnityEngine_RectTransform_o *)
               UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)__this_01,
                          (MethodInfo_8B6A30 *)
                          Method_UnityEngine_Component_GetComponent<RectTransform>__);
      __this_02 = (__this->fields).WrapperPickUp;
      if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
        pUVar5 = UnityEngine_GameObject__get_transform(__this_02,(MethodInfo *)0x0);
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          pUVar5 = UnityEngine_Transform__GetChild(pUVar5,1,(MethodInfo *)0x0);
          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
            pUVar6 = (UnityEngine_RectTransform_o *)
                     UnityEngine_Component__GetComponent<object>
                               ((UnityEngine_Component_o *)pUVar5,
                                (MethodInfo_8B6A30 *)
                                Method_UnityEngine_Component_GetComponent<RectTransform>__);
            pIVar1 = InputMgr_TypeInfo->static_fields->I;
            if (pIVar1 != (InputMgr_o *)0x0) {
              pUVar7 = (__this->fields).XfmUpgradeLabel;
              if ((pIVar1->fields).LastControlType == 2) {
                if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f48f1;
                UnityEngine_RectTransform__set_offsetMin
                          (pUVar7,(UnityEngine_Vector2_o)0x41a0000000000000,(MethodInfo *)0x0);
                pUVar7 = (__this->fields).XfmUpgradeLabel;
                if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f48f1;
                UnityEngine_RectTransform__set_offsetMax
                          (pUVar7,(UnityEngine_Vector2_o)0xc100000000000000,(MethodInfo *)0x0);
                pTVar2 = (__this->fields).TxtBuildingUpgradeCost;
                if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f48f1;
                pUVar7 = TMPro_TMP_Text__get_rectTransform
                                   ((TMPro_TMP_Text_o *)pTVar2,(MethodInfo *)0x0);
                if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f48f1;
                UnityEngine_RectTransform__set_anchoredPosition
                          (pUVar7,(UnityEngine_Vector2_o)0x4120000000000000,(MethodInfo *)0x0);
                if (pUVar6 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f48f1;
                UnityEngine_RectTransform__set_anchorMax
                          (pUVar6,(UnityEngine_Vector2_o)0x3f8000003f800000,(MethodInfo *)0x0);
                uVar9 = 0xc1200000;
              }
              else {
                if ((__this->fields)._isHoveringElevator == false) {
                  uVar9 = 0x41200000;
                }
                else {
                  uVar9 = 0x40a00000;
                }
                if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f48f1;
                UnityEngine_RectTransform__set_offsetMin
                          (pUVar7,(UnityEngine_Vector2_o)((ulonglong)uVar9 << 0x20),
                           (MethodInfo *)0x0);
                pUVar7 = (__this->fields).XfmUpgradeLabel;
                if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f48f1;
                UnityEngine_RectTransform__set_offsetMax
                          (pUVar7,(UnityEngine_Vector2_o)0xc190000000000000,(MethodInfo *)0x0);
                pTVar2 = (__this->fields).TxtBuildingUpgradeCost;
                if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1804f48f1;
                pUVar7 = TMPro_TMP_Text__get_rectTransform
                                   ((TMPro_TMP_Text_o *)pTVar2,(MethodInfo *)0x0);
                if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f48f1;
                UnityEngine_RectTransform__set_anchoredPosition
                          (pUVar7,(UnityEngine_Vector2_o)0x4080000000000000,(MethodInfo *)0x0);
                if (pUVar6 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804f48f1;
                UnityEngine_RectTransform__set_anchorMax
                          (pUVar6,(UnityEngine_Vector2_o)0x3f0000003f800000,(MethodInfo *)0x0);
                uVar9 = 0xc0000000;
              }
              UnityEngine_RectTransform__set_offsetMax
                        (pUVar6,(UnityEngine_Vector2_o)((ulonglong)uVar9 << 0x20),(MethodInfo *)0x0)
              ;
              pUVar6 = (__this->fields).XfmUpgradeLabel;
              if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
                UVar8 = UnityEngine_RectTransform__get_offsetMin(pUVar6,(MethodInfo *)0x0);
                if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
                  UnityEngine_RectTransform__set_offsetMin(pUVar4,UVar8,(MethodInfo *)0x0);
                  pUVar6 = (__this->fields).XfmUpgradeLabel;
                  if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
                    UVar8 = UnityEngine_RectTransform__get_offsetMax(pUVar6,(MethodInfo *)0x0);
                    UnityEngine_RectTransform__set_offsetMax(pUVar4,UVar8,(MethodInfo *)0x0);
                    pTVar2 = (__this->fields).TxtBuildingDismantleAmt;
                    if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
                      pUVar4 = TMPro_TMP_Text__get_rectTransform
                                         ((TMPro_TMP_Text_o *)pTVar2,(MethodInfo *)0x0);
                      pTVar2 = (__this->fields).TxtBuildingUpgradeCost;
                      if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
                        pUVar6 = TMPro_TMP_Text__get_rectTransform
                                           ((TMPro_TMP_Text_o *)pTVar2,(MethodInfo *)0x0);
                        if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
                          UVar8 = UnityEngine_RectTransform__get_anchoredPosition
                                            (pUVar6,(MethodInfo *)0x0);
                          if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
                            UnityEngine_RectTransform__set_anchoredPosition
                                      (pUVar4,UVar8,(MethodInfo *)0x0);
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
LAB_1804f48f1:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BaseHoverPopup :: public void HoverLevelCharItem(LevelCharItem charItem) { } | RVA 0x4F36C0 | VA 0x1804F36C0 | Ghidra 函数: BaseHoverPopup$$HoverLevelCharItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__HoverLevelCharItem
               (BaseHoverPopup_o *__this,LevelCharItem_o *charItem,MethodInfo *method)

{
  undefined8 uVar1;
  uint uVar2;
  LevelCharItem_o *pLVar3;
  InfoDB_o *pIVar4;
  CharInfo_array *pCVar5;
  CharInfo_o *__this_00;
  I2_Loc_Localize_o *pIVar6;
  I2_Loc_LocalizationParamsManager_o *__this_01;
  MetaSaveData_o *__this_02;
  TMPro_TextMeshProUGUI_o *__this_03;
  code *pcVar7;
  UnityEngine_Vector2_o value;
  bool bVar8;
  MEC_CoroutineHandle_o MVar9;
  UnityEngine_GameObject_o *pUVar10;
  CharMetaInst_o *pCVar11;
  System_String_o *primary;
  LevelData_o *__this_04;
  UnityEngine_Bounds_o *pUVar12;
  System_Collections_Generic_IEnumerator_float__o *pSVar13;
  UnityEngine_RectTransform_o *pUVar14;
  ColoredGraphic_o *__this_05;
  int32_t c;
  UnityEngine_Bounds_o UStack_20;
  
  if (DAT_18344252c == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17519);
    FUN_1802b54c0(&StringLiteral_2980);
    FUN_1802b54c0(&StringLiteral_2987);
    DAT_18344252c = '\x01';
  }
  pLVar3 = (__this->fields)._tgtLevelCharItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar8 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pLVar3,(UnityEngine_Object_o *)charItem,
                     (MethodInfo *)0x0);
  if (!bVar8) {
    return;
  }
  (__this->fields)._tgtLevelCharItem = charItem;
  thunk_FUN_180331db0(&(__this->fields)._tgtLevelCharItem);
  MVar9.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._harvestAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar9,(MethodInfo *)0x0);
  pLVar3 = (__this->fields)._tgtLevelCharItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pLVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar8) {
    pUVar14 = (__this->fields).XfmBldInfo;
    if ((pUVar14 != (UnityEngine_RectTransform_o *)0x0) &&
       (pUVar10 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar14,(MethodInfo *)0x0),
       pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    pUVar10 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
      pIVar4 = InfoDB_TypeInfo->static_fields->I;
      if (((pIVar4 != (InfoDB_o *)0x0) && (charItem != (LevelCharItem_o *)0x0)) &&
         (pCVar5 = (pIVar4->fields).Chars, pCVar5 != (CharInfo_array *)0x0)) {
        uVar2 = (charItem->fields).TgtChar;
        if (*(uint *)&pCVar5->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        __this_00 = pCVar5->m_Items[(int)uVar2];
        if (__this_00 != (CharInfo_o *)0x0) {
          pCVar11 = CharInfo__GetInst(__this_00,(MethodInfo *)0x0);
          pIVar6 = (__this->fields).LocBldInfName;
          primary = CharInfo__GetNameSlug(__this_00,(MethodInfo *)0x0);
          if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
            I2_Loc_Localize__SetTerm__ICF2(pIVar6,primary,(MethodInfo *)0x0);
            __this_01 = (__this->fields).ParamsBldInfLvl;
            if (((__this_01 != (I2_Loc_LocalizationParamsManager_o *)0x0) &&
                (pUVar10 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
                pUVar10 != (UnityEngine_GameObject_o *)0x0)) &&
               (UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0),
               pCVar11 != (CharMetaInst_o *)0x0)) {
              I2_Loc_LocUtl__SetParameterValue
                        ((__this->fields).ParamsBldInfLvl,StringLiteral_17519,
                         (pCVar11->fields).Lvl + 1,(MethodInfo *)0x0);
              __this_02 = MetaSaveData_TypeInfo->static_fields->I;
              if ((__this_02 != (MetaSaveData_o *)0x0) &&
                 (__this_04 = MetaSaveData__GetLvlData
                                        (__this_02,(charItem->fields).TgtLvl,
                                         (charItem->fields).TgtNGPlus,(MethodInfo *)0x0),
                 __this_04 != (LevelData_o *)0x0)) {
                bVar8 = LevelData__DidCompleteWithChar
                                  (__this_04,(__this_00->fields).Type,(charItem->fields).TgtDiff,
                                   (MethodInfo *)0x0);
                pIVar6 = (__this->fields).LocBldInfDesc;
                if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
                  if (bVar8) {
                    I2_Loc_Localize__SetTerm__ICF2(pIVar6,StringLiteral_2980,(MethodInfo *)0x0);
                    __this_05 = (__this->fields).ColoredBldInfDesc;
                    if (__this_05 == (ColoredGraphic_o *)0x0) goto LAB_1804f3b03;
                    c = 0;
                  }
                  else {
                    I2_Loc_Localize__SetTerm__ICF2(pIVar6,StringLiteral_2987,(MethodInfo *)0x0);
                    __this_05 = (__this->fields).ColoredBldInfDesc;
                    if (__this_05 == (ColoredGraphic_o *)0x0) goto LAB_1804f3b03;
                    c = 3;
                  }
                  ColoredGraphic__SetColor(__this_05,c,(MethodInfo *)0x0);
                  __this_03 = (__this->fields).TxtBldInfDesc;
                  if (__this_03 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    pUVar12 = TMPro_TMP_Text__get_textBounds
                                        (&UStack_20,(TMPro_TMP_Text_o *)__this_03,(MethodInfo *)0x0)
                    ;
                    uVar1._0_4_ = (pUVar12->fields).m_Extents.fields.y;
                    uVar1._4_4_ = (pUVar12->fields).m_Extents.fields.z;
                    pUVar14 = (__this->fields).XfmBldInfo;
                    if (pUVar14 != (UnityEngine_RectTransform_o *)0x0) {
                      value.fields.y = (float)uVar1 + (float)uVar1 + 70.0;
                      value.fields.x = 175.0;
                      UnityEngine_RectTransform__set_sizeDelta(pUVar14,value,(MethodInfo *)0x0);
                      MVar9.fields._id =
                           (MEC_CoroutineHandle_Fields)(__this->fields)._bldResizeRoutine.fields._id
                      ;
                      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      MEC_Timing__KillCoroutines(MVar9,(MethodInfo *)0x0);
                      pSVar13 = BaseHoverPopup___RefreshBldInfDescHeight
                                          (__this,175.0,70.0,(MethodInfo *)0x0);
                      MVar9 = MEC_Timing__RunCoroutine(pSVar13,(MethodInfo *)0x0);
                      (__this->fields)._bldResizeRoutine.fields._id = (int32_t)MVar9.fields._id;
                      pUVar14 = (UnityEngine_RectTransform_o *)
                                UnityEngine_Component__GetComponent<object>
                                          ((UnityEngine_Component_o *)charItem,
                                           (MethodInfo_8B6A30 *)
                                           Method_UnityEngine_Component_GetComponent<RectTransform>__
                                          );
                      (__this->fields).super.InstigatorXfm = pUVar14;
                      thunk_FUN_180331db0(&(__this->fields).super.InstigatorXfm);
                      pUVar10 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)charItem,(MethodInfo *)0x0);
                      (__this->fields).super.InstigatorObj = pUVar10;
                      thunk_FUN_180331db0(&(__this->fields).super.InstigatorObj,pUVar10);
                      HoverPopup__SetUpUIRects
                                ((HoverPopup_o *)__this,(__this->fields).XfmBldInfo,
                                 (UnityEngine_Vector2_o)0x3f000000,
                                 (UnityEngine_Vector2_o)0x3f00000000000000,
                                 (UnityEngine_Vector2_o)0x0,(MethodInfo *)0x0);
                      pSVar13 = BaseHoverPopup___RunHarvestBldItem(__this,(MethodInfo *)0x0);
                      MVar9 = MEC_Timing__RunCoroutine(pSVar13,(MethodInfo *)0x0);
                      (__this->fields)._harvestAnim.fields._id = (int32_t)MVar9.fields._id;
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
LAB_1804f3b03:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== BaseHoverPopup :: public void HoverCharLevelCompleteItem(CharLevelCompleteItem item) { } | RVA 0x4F1B90 | VA 0x1804F1B90 | Ghidra 函数: BaseHoverPopup$$HoverCharLevelCompleteItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup__HoverCharLevelCompleteItem
               (BaseHoverPopup_o *__this,CharLevelCompleteItem_o *item,MethodInfo *method)

{
  undefined8 uVar1;
  uint uVar2;
  CharLevelCompleteItem_o *pCVar3;
  InfoDB_o *pIVar4;
  CharInfo_array *pCVar5;
  CharInfo_o *__this_00;
  MetaSaveData_o *__this_01;
  I2_Loc_Localize_o *pIVar6;
  I2_Loc_LocalizationParamsManager_o *pIVar7;
  TMPro_TextMeshProUGUI_o *__this_02;
  code *pcVar8;
  UnityEngine_Vector2_o value;
  bool bVar9;
  MEC_CoroutineHandle_o MVar10;
  UnityEngine_GameObject_o *pUVar11;
  LevelData_o *__this_03;
  LevelInfo_o *__this_04;
  System_String_o *pSVar12;
  UnityEngine_Bounds_o *pUVar13;
  System_Collections_Generic_IEnumerator_float__o *pSVar14;
  UnityEngine_RectTransform_o *pUVar15;
  ColoredGraphic_o *__this_05;
  int32_t iVar16;
  UnityEngine_Bounds_o UStack_30;
  
  if (DAT_18344252d == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_18619);
    FUN_1802b54c0(&StringLiteral_18633);
    FUN_1802b54c0(&StringLiteral_2980);
    FUN_1802b54c0(&StringLiteral_4521);
    FUN_1802b54c0(&StringLiteral_2987);
    DAT_18344252d = '\x01';
  }
  pCVar3 = (__this->fields)._tgtCharLvlCompleteItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pCVar3,(UnityEngine_Object_o *)item,(MethodInfo *)0x0);
  if (!bVar9) {
    return;
  }
  (__this->fields)._tgtCharLvlCompleteItem = item;
  thunk_FUN_180331db0(&(__this->fields)._tgtCharLvlCompleteItem);
  MVar10.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._harvestAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar10,(MethodInfo *)0x0);
  pCVar3 = (__this->fields)._tgtCharLvlCompleteItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar9 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pCVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar9) {
    pUVar15 = (__this->fields).XfmBldInfo;
    if ((pUVar15 != (UnityEngine_RectTransform_o *)0x0) &&
       (pUVar11 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar15,(MethodInfo *)0x0),
       pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar11,false,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    pUVar11 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar11,true,(MethodInfo *)0x0);
      pIVar4 = InfoDB_TypeInfo->static_fields->I;
      if (((pIVar4 != (InfoDB_o *)0x0) && (item != (CharLevelCompleteItem_o *)0x0)) &&
         (pCVar5 = (pIVar4->fields).Chars, pCVar5 != (CharInfo_array *)0x0)) {
        uVar2 = (item->fields).TgtChar;
        if (*(uint *)&pCVar5->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar8 = (code *)swi(3);
          (*pcVar8)();
          return;
        }
        __this_00 = pCVar5->m_Items[(int)uVar2];
        if (__this_00 != (CharInfo_o *)0x0) {
          CharInfo__GetInst(__this_00,(MethodInfo *)0x0);
          __this_01 = MetaSaveData_TypeInfo->static_fields->I;
          if ((__this_01 != (MetaSaveData_o *)0x0) &&
             (__this_03 = MetaSaveData__GetLvlData
                                    (__this_01,(item->fields).TgtLvl,(item->fields).TgtNGPlus,
                                     (MethodInfo *)0x0), __this_03 != (LevelData_o *)0x0)) {
            __this_04 = LevelData__GetInfo(__this_03,(MethodInfo *)0x0);
            pIVar6 = (__this->fields).LocBldInfName;
            if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
              I2_Loc_Localize__SetTerm__ICF2(pIVar6,StringLiteral_18633,(MethodInfo *)0x0);
              pIVar7 = (__this->fields).ParamsBldInfName;
              if ((__this_04 != (LevelInfo_o *)0x0) &&
                 (pSVar12 = LevelInfo__GetNameTranslation(__this_04,true,(MethodInfo *)0x0),
                 pIVar7 != (I2_Loc_LocalizationParamsManager_o *)0x0)) {
                I2_Loc_LocalizationParamsManager__SetParameterValue
                          (pIVar7,StringLiteral_18619,pSVar12,true,(MethodInfo *)0x0);
                pIVar7 = (__this->fields).ParamsBldInfName;
                iVar16 = (item->fields).TgtNGPlus;
                if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                pSVar12 = StatUtl__GetNGPlusStr(iVar16,(MethodInfo *)0x0);
                if (pIVar7 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
                  I2_Loc_LocalizationParamsManager__SetParameterValue
                            (pIVar7,StringLiteral_4521,pSVar12,true,(MethodInfo *)0x0);
                  pIVar7 = (__this->fields).ParamsBldInfLvl;
                  if ((pIVar7 != (I2_Loc_LocalizationParamsManager_o *)0x0) &&
                     (pUVar11 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)pIVar7,(MethodInfo *)0x0),
                     pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
                    UnityEngine_GameObject__SetActive(pUVar11,false,(MethodInfo *)0x0);
                    bVar9 = LevelData__DidCompleteWithChar
                                      (__this_03,(__this_00->fields).Type,1,(MethodInfo *)0x0);
                    pIVar6 = (__this->fields).LocBldInfDesc;
                    if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
                      if (bVar9) {
                        I2_Loc_Localize__SetTerm__ICF2(pIVar6,StringLiteral_2980,(MethodInfo *)0x0);
                        __this_05 = (__this->fields).ColoredBldInfDesc;
                        if (__this_05 == (ColoredGraphic_o *)0x0) goto LAB_1804f207b;
                        iVar16 = 0;
                      }
                      else {
                        I2_Loc_Localize__SetTerm__ICF2(pIVar6,StringLiteral_2987,(MethodInfo *)0x0);
                        __this_05 = (__this->fields).ColoredBldInfDesc;
                        if (__this_05 == (ColoredGraphic_o *)0x0) goto LAB_1804f207b;
                        iVar16 = 3;
                      }
                      ColoredGraphic__SetColor(__this_05,iVar16,(MethodInfo *)0x0);
                      __this_02 = (__this->fields).TxtBldInfDesc;
                      if (__this_02 != (TMPro_TextMeshProUGUI_o *)0x0) {
                        pUVar13 = TMPro_TMP_Text__get_textBounds
                                            (&UStack_30,(TMPro_TMP_Text_o *)__this_02,
                                             (MethodInfo *)0x0);
                        uVar1._0_4_ = (pUVar13->fields).m_Extents.fields.y;
                        uVar1._4_4_ = (pUVar13->fields).m_Extents.fields.z;
                        pUVar15 = (__this->fields).XfmBldInfo;
                        if (pUVar15 != (UnityEngine_RectTransform_o *)0x0) {
                          value.fields.y = (float)uVar1 + (float)uVar1 + 70.0;
                          value.fields.x = 225.0;
                          UnityEngine_RectTransform__set_sizeDelta(pUVar15,value,(MethodInfo *)0x0);
                          MVar10.fields._id =
                               (MEC_CoroutineHandle_Fields)
                               (__this->fields)._bldResizeRoutine.fields._id;
                          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          MEC_Timing__KillCoroutines(MVar10,(MethodInfo *)0x0);
                          pSVar14 = BaseHoverPopup___RefreshBldInfDescHeight
                                              (__this,225.0,70.0,(MethodInfo *)0x0);
                          MVar10 = MEC_Timing__RunCoroutine(pSVar14,(MethodInfo *)0x0);
                          (__this->fields)._bldResizeRoutine.fields._id = (int32_t)MVar10.fields._id
                          ;
                          pUVar15 = (UnityEngine_RectTransform_o *)
                                    UnityEngine_Component__GetComponent<object>
                                              ((UnityEngine_Component_o *)item,
                                               (MethodInfo_8B6A30 *)
                                               Method_UnityEngine_Component_GetComponent<RectTransform>__
                                              );
                          (__this->fields).super.InstigatorXfm = pUVar15;
                          thunk_FUN_180331db0(&(__this->fields).super.InstigatorXfm);
                          pUVar11 = UnityEngine_Component__get_gameObject
                                              ((UnityEngine_Component_o *)item,(MethodInfo *)0x0);
                          (__this->fields).super.InstigatorObj = pUVar11;
                          thunk_FUN_180331db0(&(__this->fields).super.InstigatorObj,pUVar11);
                          HoverPopup__SetUpUIRects
                                    ((HoverPopup_o *)__this,(__this->fields).XfmBldInfo,
                                     (UnityEngine_Vector2_o)0x3f000000,
                                     (UnityEngine_Vector2_o)0x3f00000000000000,
                                     (UnityEngine_Vector2_o)0x0,(MethodInfo *)0x0);
                          pSVar14 = BaseHoverPopup___RunHarvestBldItem(__this,(MethodInfo *)0x0);
                          MVar10 = MEC_Timing__RunCoroutine(pSVar14,(MethodInfo *)0x0);
                          (__this->fields)._harvestAnim.fields._id = (int32_t)MVar10.fields._id;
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
LAB_1804f207b:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== BaseHoverPopup :: public void .ctor() { } | RVA 0x3844C0 | VA 0x1803844C0 | Ghidra 函数: MatMgr$$.ctor__ICF29 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr___ctor__ICF29(MatMgr_o *__this,MethodInfo *method)

{
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseHoverPopup.<_RefreshBldInfDescHeight>d__120 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BaseHoverPopup.<_RefreshBldInfDescHeight>d__120 :: private bool MoveNext() { } | RVA 0x502430 | VA 0x180502430 | Ghidra 函数: BaseHoverPopup.<_RefreshBldInfDescHeight>d__120$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseHoverPopup_<_RefreshBldInfDescHeight>d__120__MoveNext
               (BaseHoverPopup___RefreshBldInfDescHeight_d__120_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  int iVar3;
  BaseHoverPopup_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar4;
  UnityEngine_RectTransform_o *__this_01;
  UnityEngine_Object_o *x;
  SlidingPanel_o *pSVar5;
  UnityEngine_CanvasGroup_o *__this_02;
  code *pcVar6;
  UnityEngine_Vector2_o value;
  bool bVar7;
  undefined uVar8;
  UnityEngine_Bounds_o *pUVar9;
  UnityEngine_GameObject_o *pUVar10;
  float fVar11;
  UnityEngine_Bounds_o UStack_30;
  
  if (DAT_18344252e == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344252e = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if ((iVar3 == 0) || (iVar3 == 1)) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (BaseHoverPopup_o *)0x0) ||
       ((pSVar5 = (__this_00->fields).BldInfoSlidingPanel, pSVar5 == (SlidingPanel_o *)0x0 ||
        (__this_02 = (pSVar5->fields).CvsGrp, __this_02 == (UnityEngine_CanvasGroup_o *)0x0))))
    goto LAB_180502628;
    fVar11 = UnityEngine_CanvasGroup__get_alpha(__this_02,(MethodInfo *)0x0);
    if (fVar11 < 1.0) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar3 != 2) {
      return false;
    }
    fVar11 = (__this->fields).tgtHeight;
    (__this->fields).__1__state = -1;
    if ((__this_00 == (BaseHoverPopup_o *)0x0) ||
       (pTVar4 = (__this_00->fields).TxtBldInfDesc, pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0))
    goto LAB_180502628;
    pUVar9 = TMPro_TMP_Text__get_textBounds(&UStack_30,(TMPro_TMP_Text_o *)pTVar4,(MethodInfo *)0x0)
    ;
    uVar2._0_4_ = (pUVar9->fields).m_Extents.fields.y;
    uVar2._4_4_ = (pUVar9->fields).m_Extents.fields.z;
    __this_01 = (__this_00->fields).XfmBldInfo;
    if (__this_01 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180502628;
    value.fields.y = (float)uVar2 + (float)uVar2 + fVar11;
    value.fields.x = (__this->fields).tgtWidth;
    UnityEngine_RectTransform__set_sizeDelta(__this_01,value,(MethodInfo *)0x0);
    x = (UnityEngine_Object_o *)(__this_00->fields).super.InstigatorObj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar7) {
      BaseHoverPopup__RefreshBuildingWorldRects(__this_00,(MethodInfo *)0x0);
    }
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
  }
  if (4 < (__this->fields)._i_5__2) {
    return false;
  }
  pTVar4 = (__this_00->fields).TxtBldInfDesc;
  if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
    (*(pTVar4->klass->vtable)._106_ForceMeshUpdate.methodPtr)
              (pTVar4,0,0,(pTVar4->klass->vtable)._106_ForceMeshUpdate.method);
    pTVar4 = (__this_00->fields).TxtBldInfDesc;
    if ((pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) &&
       (pUVar10 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pTVar4,(MethodInfo *)0x0),
       pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
      pTVar4 = (__this_00->fields).TxtBldInfDesc;
      if ((pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) &&
         (pUVar10 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pTVar4,(MethodInfo *)0x0),
         pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_180502628:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar8 = (*pcVar6)();
  return (bool)uVar8;
}

/* ==================== BaseHoverPopup.<_RefreshBldInfDescHeight>d__120 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== BaseHoverPopup.<_RefreshBldInfDescHeight>d__120 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x502630 | VA 0x180502630 | Ghidra 函数: BaseHoverPopup.<_RefreshBldInfDescHeight>d__120$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup_<_RefreshBldInfDescHeight>d__120__System_Collections_IEnumerator_Reset
               (BaseHoverPopup___RefreshBldInfDescHeight_d__120_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseHoverPopup_<_RefreshBldInfDescHeight>d__120_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseHoverPopup.<_RefreshBldInfDescHeight>d__120 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== BaseHoverPopup.<_RefreshBuildingDescHeight>d__98 :: private bool MoveNext() { } | RVA 0x502670 | VA 0x180502670 | Ghidra 函数: BaseHoverPopup.<_RefreshBuildingDescHeight>d__98$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseHoverPopup_<_RefreshBuildingDescHeight>d__98__MoveNext
               (BaseHoverPopup___RefreshBuildingDescHeight_d__98_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  int iVar3;
  BaseHoverPopup_o *__this_00;
  UnityEngine_RectTransform_o *pUVar4;
  BuildingObj_o *x;
  UnityEngine_Object_o *x_00;
  code *pcVar5;
  bool bVar6;
  undefined uVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Vector2_o UVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fStackX_c;
  
  if (DAT_18344252f == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344252f = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar3 == 1) {
      (__this->fields).__1__state = -1;
      if (((__this_00 != (BaseHoverPopup_o *)0x0) &&
          (pUVar4 = (__this_00->fields).XfmBuilding, pUVar4 != (UnityEngine_RectTransform_o *)0x0))
         && (pUVar8 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0),
            pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar8,false,(MethodInfo *)0x0);
        pUVar4 = (__this_00->fields).XfmBuilding;
        if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) &&
           (pUVar8 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0),
           pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0);
          pUVar4 = (__this_00->fields).XfmBuildingContent;
          if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
            UVar9 = UnityEngine_RectTransform__get_sizeDelta(pUVar4,(MethodInfo *)0x0);
            pUVar4 = (__this_00->fields).XfmBuilding;
            fVar2 = (__this->fields).tgtHeight;
            fStackX_c = UVar9.fields.y;
            fVar13 = fStackX_c + 10.0;
            if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
              UVar9 = UnityEngine_RectTransform__get_sizeDelta(pUVar4,(MethodInfo *)0x0);
              if (DAT_183441ed1 == '\0') {
                FUN_1802b54c0(&UnityEngine_Mathf_TypeInfo);
                DAT_183441ed1 = '\x01';
              }
              fStackX_c = UVar9.fields.y;
              fVar11 = (float)((uint)fVar2 & 0x7fffffff);
              if (fVar11 <= (float)((uint)fStackX_c & 0x7fffffff)) {
                fVar11 = (float)((uint)fStackX_c & 0x7fffffff);
              }
              fVar10 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
              fVar12 = fVar11 * 1e-06;
              if (fVar11 * 1e-06 <= fVar10) {
                fVar12 = fVar10;
              }
              if (fVar12 <= (float)((uint)(fStackX_c - fVar2) & 0x7fffffff)) {
                x = (__this_00->fields)._tgtBuilding;
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar6 = UnityEngine_Object__op_Inequality
                                  ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,
                                   (MethodInfo *)0x0);
                if (((bVar6) && ((__this_00->fields)._tgtBuilding == (BuildingObj_o *)0x0)) ||
                   (pUVar4 = (__this_00->fields).XfmBuilding,
                   pUVar4 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1805028dd;
                UVar9.fields.y = fVar13;
                UVar9.fields.x = (__this->fields).tgtWidth;
                UnityEngine_RectTransform__set_sizeDelta(pUVar4,UVar9,(MethodInfo *)0x0);
                x_00 = (UnityEngine_Object_o *)(__this_00->fields).super.InstigatorObj;
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar6 = UnityEngine_Object__op_Inequality
                                  (x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                if (bVar6) {
                  BaseHoverPopup__RefreshBuildingWorldRects(__this_00,(MethodInfo *)0x0);
                }
              }
              (__this->fields).__1__state = 2;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
        }
      }
LAB_1805028dd:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      uVar7 = (*pcVar5)();
      return (bool)uVar7;
    }
    if (iVar3 != 2) {
      return false;
    }
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
  }
  (__this->fields).__1__state = -1;
  if (4 < (__this->fields)._i_5__2) {
    return false;
  }
  (__this->fields).__1__state = 1;
  (__this->fields).__2__current = 0.0;
  return true;
}

/* ==================== BaseHoverPopup.<_RefreshBuildingDescHeight>d__98 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x5028F0 | VA 0x1805028F0 | Ghidra 函数: BaseHoverPopup.<_RefreshBuildingDescHeight>d__98$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup_<_RefreshBuildingDescHeight>d__98__System_Collections_IEnumerator_Reset
               (BaseHoverPopup___RefreshBuildingDescHeight_d__98_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseHoverPopup_<_RefreshBuildingDescHeight>d__98_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseHoverPopup.<_RunBuilding>d__100 :: private bool MoveNext() { } | RVA 0x502930 | VA 0x180502930 | Ghidra 函数: BaseHoverPopup.<_RunBuilding>d__100$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseHoverPopup_<_RunBuilding>d__100__MoveNext
               (BaseHoverPopup___RunBuilding_d__100_o *__this,MethodInfo *method)

{
  int iVar1;
  BaseHoverPopup_o *__this_00;
  InputMgr_o *pIVar2;
  SlidingPanel_o *pSVar3;
  UnityEngine_CanvasGroup_o *pUVar4;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_01;
  code *pcVar5;
  bool bVar6;
  undefined uVar7;
  float fVar8;
  
  if (DAT_183442530 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442530 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((__this_00 == (BaseHoverPopup_o *)0x0) ||
        (pSVar3 = (__this_00->fields).PanelBuilding, pSVar3 == (SlidingPanel_o *)0x0)) ||
       (pUVar4 = (pSVar3->fields).CvsGrp, pUVar4 == (UnityEngine_CanvasGroup_o *)0x0))
    goto LAB_180502b14;
    UnityEngine_CanvasGroup__set_alpha(pUVar4,0.0,(MethodInfo *)0x0);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar2 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar2 == (InputMgr_o *)0x0) goto LAB_180502b14;
    if ((pIVar2->fields).LastControlType != 2) {
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar8 = MEC_Timing__WaitForSeconds(0.25,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar8;
      (__this->fields).__1__state = 1;
      return true;
    }
LAB_180502a1c:
    if (((__this_00 == (BaseHoverPopup_o *)0x0) ||
        (pSVar3 = (__this_00->fields).PanelBuilding, pSVar3 == (SlidingPanel_o *)0x0)) ||
       (pUVar4 = (pSVar3->fields).CvsGrp, pUVar4 == (UnityEngine_CanvasGroup_o *)0x0))
    goto LAB_180502b14;
    UnityEngine_CanvasGroup__set_alpha(pUVar4,1.0,(MethodInfo *)0x0);
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_180502a1c;
    }
    if (iVar1 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (BaseHoverPopup_o *)0x0) goto LAB_180502b14;
  }
  x = (UnityEngine_Object_o *)(__this_00->fields).super.InstigatorObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    __this_01 = (__this_00->fields).super.InstigatorObj;
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
LAB_180502b14:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      uVar7 = (*pcVar5)();
      return (bool)uVar7;
    }
    bVar6 = UnityEngine_GameObject__get_activeInHierarchy(__this_01,(MethodInfo *)0x0);
    if (bVar6) {
      BaseHoverPopup__RefreshBuildingWorldRects(__this_00,(MethodInfo *)0x0);
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  BaseHoverPopup__HoverBuilding(__this_00,(BuildingObj_o *)0x0,(MethodInfo *)0x0);
  return false;
}

/* ==================== BaseHoverPopup.<_RunBuilding>d__100 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x502B20 | VA 0x180502B20 | Ghidra 函数: BaseHoverPopup.<_RunBuilding>d__100$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup_<_RunBuilding>d__100__System_Collections_IEnumerator_Reset
               (BaseHoverPopup___RunBuilding_d__100_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseHoverPopup_<_RunBuilding>d__100_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseHoverPopup.<_RunElevator>d__103 :: private bool MoveNext() { } | RVA 0x502B60 | VA 0x180502B60 | Ghidra 函数: BaseHoverPopup.<_RunElevator>d__103$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseHoverPopup_<_RunElevator>d__103__MoveNext
               (BaseHoverPopup___RunElevator_d__103_o *__this,MethodInfo *method)

{
  int iVar1;
  BaseHoverPopup_o *__this_00;
  InputMgr_o *pIVar2;
  SlidingPanel_o *pSVar3;
  UnityEngine_CanvasGroup_o *pUVar4;
  UnityEngine_Object_o *x;
  code *pcVar5;
  bool bVar6;
  undefined uVar7;
  UnityEngine_GameObject_o *pUVar8;
  float fVar9;
  
  if (DAT_183442531 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442531 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((__this_00 == (BaseHoverPopup_o *)0x0) ||
        (pSVar3 = (__this_00->fields).PanelBuilding, pSVar3 == (SlidingPanel_o *)0x0)) ||
       (pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pSVar3,(MethodInfo *)0x0),
       pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180502d74;
    UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0);
    pSVar3 = (__this_00->fields).PanelBuilding;
    if ((pSVar3 == (SlidingPanel_o *)0x0) ||
       (pUVar4 = (pSVar3->fields).CvsGrp, pUVar4 == (UnityEngine_CanvasGroup_o *)0x0))
    goto LAB_180502d74;
    UnityEngine_CanvasGroup__set_alpha(pUVar4,0.0,(MethodInfo *)0x0);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar2 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar2 == (InputMgr_o *)0x0) goto LAB_180502d74;
    if ((pIVar2->fields).LastControlType != 2) {
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar9 = MEC_Timing__WaitForSeconds(0.25,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar9;
      (__this->fields).__1__state = 1;
      return true;
    }
LAB_180502c7c:
    if (((__this_00 == (BaseHoverPopup_o *)0x0) ||
        (pSVar3 = (__this_00->fields).PanelBuilding, pSVar3 == (SlidingPanel_o *)0x0)) ||
       (pUVar4 = (pSVar3->fields).CvsGrp, pUVar4 == (UnityEngine_CanvasGroup_o *)0x0))
    goto LAB_180502d74;
    UnityEngine_CanvasGroup__set_alpha(pUVar4,1.0,(MethodInfo *)0x0);
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_180502c7c;
    }
    if (iVar1 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (BaseHoverPopup_o *)0x0) goto LAB_180502d74;
  }
  x = (UnityEngine_Object_o *)(__this_00->fields).super.InstigatorObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pUVar8 = (__this_00->fields).super.InstigatorObj;
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) {
LAB_180502d74:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      uVar7 = (*pcVar5)();
      return (bool)uVar7;
    }
    bVar6 = UnityEngine_GameObject__get_activeInHierarchy(pUVar8,(MethodInfo *)0x0);
    if (bVar6) {
      BaseHoverPopup__RefreshBuildingWorldRects(__this_00,(MethodInfo *)0x0);
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  BaseHoverPopup__HoverElevator(__this_00,false,(MethodInfo *)0x0);
  return false;
}

/* ==================== BaseHoverPopup.<_RunElevator>d__103 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x502D80 | VA 0x180502D80 | Ghidra 函数: BaseHoverPopup.<_RunElevator>d__103$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup_<_RunElevator>d__103__System_Collections_IEnumerator_Reset
               (BaseHoverPopup___RunElevator_d__103_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseHoverPopup_<_RunElevator>d__103_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseHoverPopup.<_RunEquipment>d__117 :: private bool MoveNext() { } | RVA 0x5035F0 | VA 0x1805035F0 | Ghidra 函数: BaseHoverPopup.<_RunEquipment>d__117$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseHoverPopup_<_RunEquipment>d__117__MoveNext
               (BaseHoverPopup___RunEquipment_d__117_o *__this,MethodInfo *method)

{
  int iVar1;
  BaseHoverPopup_o *__this_00;
  SlidingPanel_o *__this_01;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_02;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  MEC_CoroutineHandle_o MVar5;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183442532 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442532 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (BaseHoverPopup_o *)0x0) ||
       (__this_01 = (__this_00->fields).EqInfoSlidingPanel, __this_01 == (SlidingPanel_o *)0x0))
    goto LAB_18050372a;
    coroutine = SlidingPanel___AnimateEntry(__this_01,2,0.05,0.02,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar5 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this_00->fields)._unlockAnim.fields._id = (int32_t)MVar5.fields._id;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (BaseHoverPopup_o *)0x0) goto LAB_18050372a;
  }
  x = (UnityEngine_Object_o *)(__this_00->fields).super.InstigatorObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    __this_02 = (__this_00->fields).super.InstigatorObj;
    if (__this_02 == (UnityEngine_GameObject_o *)0x0) {
LAB_18050372a:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return (bool)uVar4;
    }
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_02,(MethodInfo *)0x0);
    if (bVar3) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  BaseHoverPopup__HoverUnlock(__this_00,(ItemUnlockItem_o *)0x0,(MethodInfo *)0x0);
  return false;
}

/* ==================== BaseHoverPopup.<_RunEquipment>d__117 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x503730 | VA 0x180503730 | Ghidra 函数: BaseHoverPopup.<_RunEquipment>d__117$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup_<_RunEquipment>d__117__System_Collections_IEnumerator_Reset
               (BaseHoverPopup___RunEquipment_d__117_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseHoverPopup_<_RunEquipment>d__117_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseHoverPopup.<_RunExpansion>d__109 :: private bool MoveNext() { } | RVA 0x503770 | VA 0x180503770 | Ghidra 函数: BaseHoverPopup.<_RunExpansion>d__109$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseHoverPopup_<_RunExpansion>d__109__MoveNext
               (BaseHoverPopup___RunExpansion_d__109_o *__this,MethodInfo *method)

{
  int iVar1;
  BaseHoverPopup_o *pBVar2;
  SlidingPanel_o *pSVar3;
  UnityEngine_CanvasGroup_o *__this_00;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_01;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  MEC_CoroutineHandle_o MVar7;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183442533 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442533 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pBVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((pBVar2 == (BaseHoverPopup_o *)0x0) ||
        (pSVar3 = (pBVar2->fields).PanelExpansion, pSVar3 == (SlidingPanel_o *)0x0)) ||
       (__this_00 = (pSVar3->fields).CvsGrp, __this_00 == (UnityEngine_CanvasGroup_o *)0x0))
    goto LAB_1805038c9;
    UnityEngine_CanvasGroup__set_alpha(__this_00,0.0,(MethodInfo *)0x0);
    pSVar3 = (pBVar2->fields).PanelExpansion;
    if (pSVar3 == (SlidingPanel_o *)0x0) goto LAB_1805038c9;
    coroutine = SlidingPanel___AnimateEntry(pSVar3,2,0.05,0.02,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar7 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (pBVar2->fields)._expanAnim.fields._id = (int32_t)MVar7.fields._id;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (pBVar2 == (BaseHoverPopup_o *)0x0) goto LAB_1805038c9;
  }
  x = (UnityEngine_Object_o *)(pBVar2->fields).super.InstigatorObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    __this_01 = (pBVar2->fields).super.InstigatorObj;
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
LAB_1805038c9:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      uVar6 = (*pcVar4)();
      return (bool)uVar6;
    }
    bVar5 = UnityEngine_GameObject__get_activeInHierarchy(__this_01,(MethodInfo *)0x0);
    if (bVar5) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  return false;
}

/* ==================== BaseHoverPopup.<_RunExpansion>d__109 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x5038D0 | VA 0x1805038D0 | Ghidra 函数: BaseHoverPopup.<_RunExpansion>d__109$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup_<_RunExpansion>d__109__System_Collections_IEnumerator_Reset
               (BaseHoverPopup___RunExpansion_d__109_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseHoverPopup_<_RunExpansion>d__109_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseHoverPopup.<_RunHarvestBldItem>d__119 :: private bool MoveNext() { } | RVA 0x503910 | VA 0x180503910 | Ghidra 函数: BaseHoverPopup.<_RunHarvestBldItem>d__119$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseHoverPopup_<_RunHarvestBldItem>d__119__MoveNext
               (BaseHoverPopup___RunHarvestBldItem_d__119_o *__this,MethodInfo *method)

{
  int iVar1;
  BaseHoverPopup_o *__this_00;
  SlidingPanel_o *__this_01;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_02;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  MEC_CoroutineHandle_o MVar5;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183442534 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442534 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (BaseHoverPopup_o *)0x0) ||
       (__this_01 = (__this_00->fields).BldInfoSlidingPanel, __this_01 == (SlidingPanel_o *)0x0))
    goto LAB_180503a4a;
    coroutine = SlidingPanel___AnimateEntry(__this_01,2,0.05,0.02,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar5 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this_00->fields)._harvestAnim.fields._id = (int32_t)MVar5.fields._id;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (BaseHoverPopup_o *)0x0) goto LAB_180503a4a;
  }
  x = (UnityEngine_Object_o *)(__this_00->fields).super.InstigatorObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    __this_02 = (__this_00->fields).super.InstigatorObj;
    if (__this_02 == (UnityEngine_GameObject_o *)0x0) {
LAB_180503a4a:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return (bool)uVar4;
    }
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_02,(MethodInfo *)0x0);
    if (bVar3) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  BaseHoverPopup__HoverUnlock(__this_00,(ItemUnlockItem_o *)0x0,(MethodInfo *)0x0);
  return false;
}

/* ==================== BaseHoverPopup.<_RunHarvestBldItem>d__119 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x503A50 | VA 0x180503A50 | Ghidra 函数: BaseHoverPopup.<_RunHarvestBldItem>d__119$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup_<_RunHarvestBldItem>d__119__System_Collections_IEnumerator_Reset
               (BaseHoverPopup___RunHarvestBldItem_d__119_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseHoverPopup_<_RunHarvestBldItem>d__119_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseHoverPopup.<_RunHarvestChar>d__107 :: private bool MoveNext() { } | RVA 0x503A90 | VA 0x180503A90 | Ghidra 函数: BaseHoverPopup.<_RunHarvestChar>d__107$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseHoverPopup_<_RunHarvestChar>d__107__MoveNext
               (BaseHoverPopup___RunHarvestChar_d__107_o *__this,MethodInfo *method)

{
  int iVar1;
  BaseHoverPopup_o *__this_00;
  SlidingPanel_o *pSVar2;
  UnityEngine_CanvasGroup_o *__this_01;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_02;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  MEC_CoroutineHandle_o MVar6;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183442535 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442535 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((__this_00 == (BaseHoverPopup_o *)0x0) ||
        (pSVar2 = (__this_00->fields).PanelHarvest, pSVar2 == (SlidingPanel_o *)0x0)) ||
       (__this_01 = (pSVar2->fields).CvsGrp, __this_01 == (UnityEngine_CanvasGroup_o *)0x0))
    goto LAB_180503c1e;
    UnityEngine_CanvasGroup__set_alpha(__this_01,0.0,(MethodInfo *)0x0);
    pSVar2 = (__this_00->fields).PanelHarvest;
    if (pSVar2 == (SlidingPanel_o *)0x0) goto LAB_180503c1e;
    coroutine = SlidingPanel___AnimateEntry(pSVar2,2,0.05,0.02,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar6 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this_00->fields)._harvestAnim.fields._id = (int32_t)MVar6.fields._id;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (BaseHoverPopup_o *)0x0) goto LAB_180503c1e;
  }
  x = (UnityEngine_Object_o *)(__this_00->fields).super.InstigatorObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    __this_02 = (__this_00->fields).super.InstigatorObj;
    if (__this_02 == (UnityEngine_GameObject_o *)0x0) {
LAB_180503c1e:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      uVar5 = (*pcVar3)();
      return (bool)uVar5;
    }
    bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_02,(MethodInfo *)0x0);
    if (bVar4) {
      (*(__this_00->klass->vtable)._5_SetUpUIRects.methodPtr)
                (__this_00,(__this_00->fields).XfmHarvest,
                 (__this_00->klass->vtable)._5_SetUpUIRects.method);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  BaseHoverPopup__HoverHarvestChar
            (__this_00,(UnityEngine_RectTransform_o *)0x0,(CharMetaInst_o *)0x0,(MethodInfo *)0x0);
  return false;
}

/* ==================== BaseHoverPopup.<_RunHarvestChar>d__107 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x503C30 | VA 0x180503C30 | Ghidra 函数: BaseHoverPopup.<_RunHarvestChar>d__107$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup_<_RunHarvestChar>d__107__System_Collections_IEnumerator_Reset
               (BaseHoverPopup___RunHarvestChar_d__107_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseHoverPopup_<_RunHarvestChar>d__107_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseHoverPopup.<_RunPet>d__114 :: private bool MoveNext() { } | RVA 0x503C70 | VA 0x180503C70 | Ghidra 函数: BaseHoverPopup.<_RunPet>d__114$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseHoverPopup_<_RunPet>d__114__MoveNext
               (BaseHoverPopup___RunPet_d__114_o *__this,MethodInfo *method)

{
  int iVar1;
  BaseHoverPopup_o *pBVar2;
  SlidingPanel_o *pSVar3;
  UnityEngine_CanvasGroup_o *__this_00;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_01;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  MEC_CoroutineHandle_o MVar7;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183442536 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442536 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pBVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((pBVar2 == (BaseHoverPopup_o *)0x0) ||
        (pSVar3 = (pBVar2->fields).PanelPet, pSVar3 == (SlidingPanel_o *)0x0)) ||
       (__this_00 = (pSVar3->fields).CvsGrp, __this_00 == (UnityEngine_CanvasGroup_o *)0x0))
    goto LAB_180503dc9;
    UnityEngine_CanvasGroup__set_alpha(__this_00,0.0,(MethodInfo *)0x0);
    pSVar3 = (pBVar2->fields).PanelPet;
    if (pSVar3 == (SlidingPanel_o *)0x0) goto LAB_180503dc9;
    coroutine = SlidingPanel___AnimateEntry(pSVar3,3,0.05,0.02,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar7 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (pBVar2->fields)._petAnim.fields._id = (int32_t)MVar7.fields._id;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (pBVar2 == (BaseHoverPopup_o *)0x0) goto LAB_180503dc9;
  }
  x = (UnityEngine_Object_o *)(pBVar2->fields).super.InstigatorObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    __this_01 = (pBVar2->fields).super.InstigatorObj;
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
LAB_180503dc9:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      uVar6 = (*pcVar4)();
      return (bool)uVar6;
    }
    bVar5 = UnityEngine_GameObject__get_activeInHierarchy(__this_01,(MethodInfo *)0x0);
    if (bVar5) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  return false;
}

/* ==================== BaseHoverPopup.<_RunPet>d__114 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x503DD0 | VA 0x180503DD0 | Ghidra 函数: BaseHoverPopup.<_RunPet>d__114$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup_<_RunPet>d__114__System_Collections_IEnumerator_Reset
               (BaseHoverPopup___RunPet_d__114_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseHoverPopup_<_RunPet>d__114_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseHoverPopup.<_RunSidebar>d__112 :: private bool MoveNext() { } | RVA 0x503F20 | VA 0x180503F20 | Ghidra 函数: BaseHoverPopup.<_RunSidebar>d__112$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseHoverPopup_<_RunSidebar>d__112__MoveNext
               (BaseHoverPopup___RunSidebar_d__112_o *__this,MethodInfo *method)

{
  int iVar1;
  BaseHoverPopup_o *__this_00;
  SlidingPanel_o *pSVar2;
  UnityEngine_CanvasGroup_o *__this_01;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_02;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  MEC_CoroutineHandle_o MVar6;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183442537 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442537 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((__this_00 == (BaseHoverPopup_o *)0x0) ||
        (pSVar2 = (__this_00->fields).PanelExpansion, pSVar2 == (SlidingPanel_o *)0x0)) ||
       (__this_01 = (pSVar2->fields).CvsGrp, __this_01 == (UnityEngine_CanvasGroup_o *)0x0))
    goto LAB_180504086;
    UnityEngine_CanvasGroup__set_alpha(__this_01,0.0,(MethodInfo *)0x0);
    pSVar2 = (__this_00->fields).PanelSidebar;
    if (pSVar2 == (SlidingPanel_o *)0x0) goto LAB_180504086;
    coroutine = SlidingPanel___AnimateEntry(pSVar2,3,0.05,0.02,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar6 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this_00->fields)._expanAnim.fields._id = (int32_t)MVar6.fields._id;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (BaseHoverPopup_o *)0x0) goto LAB_180504086;
  }
  x = (UnityEngine_Object_o *)(__this_00->fields).super.InstigatorObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    __this_02 = (__this_00->fields).super.InstigatorObj;
    if (__this_02 == (UnityEngine_GameObject_o *)0x0) {
LAB_180504086:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      uVar5 = (*pcVar3)();
      return (bool)uVar5;
    }
    bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_02,(MethodInfo *)0x0);
    if (bVar4) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  BaseHoverPopup__HoverSidebar(__this_00,(BaseSidebarBtn_o *)0x0,(MethodInfo *)0x0);
  return false;
}

/* ==================== BaseHoverPopup.<_RunSidebar>d__112 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x504090 | VA 0x180504090 | Ghidra 函数: BaseHoverPopup.<_RunSidebar>d__112$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseHoverPopup_<_RunSidebar>d__112__System_Collections_IEnumerator_Reset
               (BaseHoverPopup___RunSidebar_d__112_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseHoverPopup_<_RunSidebar>d__112_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
