/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AssignWorkerUI :: private void Awake() { } | RVA 0x4DEAD0 | VA 0x1804DEAD0 | Ghidra 函数: AssignWorkerUI$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__Awake(AssignWorkerUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CoolButton_o *pCVar4;
  code *pcVar5;
  System_Action_o *pSVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  uint uVar11;
  
  if (DAT_1834424f4 == '\0') {
    FUN_1802b54c0(&Method_AssignWorkerUI_OnAltClicked__);
    FUN_1802b54c0(&Method_AssignWorkerUI_OnCloseClicked__);
    FUN_1802b54c0(&Method_AssignWorkerUI_OnCurWorkerClicked__);
    FUN_1802b54c0(&Method_AssignWorkerUI_OnRerollClicked__);
    FUN_1802b54c0(&Method_AssignWorkerUI_OnUpgradeClicked__);
    FUN_1802b54c0(&Method_AssignWorkerUI_OnWarRoomCollectClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_1834424f4 = '\x01';
  }
  pCVar4 = (__this->fields).BtnReroll;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnClicked;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_AssignWorkerUI_OnRerollClicked__,
               (MethodInfo *)0x0);
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
    pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar8 = pDVar10;
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar9 = pDVar10;
      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar9 = pDVar7;
      }
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pCVar4->fields).OnClicked = pDVar9;
      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar8 = pDVar7;
      }
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar4->fields).OnClicked,pDVar8);
    pCVar4 = (__this->fields).BtnCurWorker;
    if (pCVar4 != (CoolButton_o *)0x0) {
      pDVar8 = (pCVar4->fields).OnClicked;
      pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_AssignWorkerUI_OnCurWorkerClicked__,
                 (MethodInfo *)0x0);
      pDVar7 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0)
      ;
      pDVar8 = pDVar10;
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar9 = pDVar10;
        if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar9 = pDVar7;
        }
        if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar7);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        (pCVar4->fields).OnClicked = pDVar9;
        if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar8 = pDVar7;
        }
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pCVar4->fields).OnClicked,pDVar8);
      pCVar4 = (__this->fields).BtnUpgrade;
      if (pCVar4 != (CoolButton_o *)0x0) {
        pDVar8 = (pCVar4->fields).OnClicked;
        pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_AssignWorkerUI_OnUpgradeClicked__,
                   (MethodInfo *)0x0);
        pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                            (MethodInfo *)0x0);
        pDVar8 = pDVar10;
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar9 = pDVar10;
          if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar9 = pDVar7;
          }
          if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar7);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          (pCVar4->fields).OnClicked = pDVar9;
          if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar8 = pDVar7;
          }
          if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pCVar4->fields).OnClicked,pDVar8);
        pCVar4 = (__this->fields).BtnClose;
        if (pCVar4 != (CoolButton_o *)0x0) {
          pDVar8 = (pCVar4->fields).OnClicked;
          pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_AssignWorkerUI_OnCloseClicked__,
                     (MethodInfo *)0x0);
          pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                   System_Delegate__Combine
                             ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                              (MethodInfo *)0x0);
          pDVar8 = pDVar10;
          if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
          }
          else {
            pDVar9 = pDVar10;
            if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar9 = pDVar7;
            }
            if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar7);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            (pCVar4->fields).OnClicked = pDVar9;
            if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar8 = pDVar7;
            }
            if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
          }
          thunk_FUN_180331db0(&(pCVar4->fields).OnClicked,pDVar8);
          pCVar4 = (__this->fields).BtnAlt;
          if (pCVar4 != (CoolButton_o *)0x0) {
            pDVar8 = (pCVar4->fields).OnClicked;
            pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
            System_Action___ctor__ICF34
                      (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_AssignWorkerUI_OnAltClicked__,
                       (MethodInfo *)0x0);
            pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                     System_Delegate__Combine
                               ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                                (MethodInfo *)0x0);
            pDVar8 = pDVar10;
            if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
            }
            else {
              pDVar9 = pDVar10;
              if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                pDVar9 = pDVar7;
              }
              if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar7);
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              (pCVar4->fields).OnClicked = pDVar9;
              if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                pDVar8 = pDVar7;
              }
              if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
            }
            thunk_FUN_180331db0(&(pCVar4->fields).OnClicked,pDVar8);
            pCVar4 = (__this->fields).BtnWarRoomCollect;
            if (pCVar4 != (CoolButton_o *)0x0) {
              pDVar8 = (pCVar4->fields).OnClicked;
              pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
              System_Action___ctor__ICF34
                        (pSVar6,(Il2CppObject *)__this,
                         (intptr_t)Method_AssignWorkerUI_OnWarRoomCollectClicked__,(MethodInfo *)0x0
                        );
              pDVar8 = (DelegateUtl_NoArgsEvent_o *)
                       System_Delegate__Combine
                                 ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                                  (MethodInfo *)0x0);
              if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
              }
              else {
                pDVar7 = pDVar10;
                if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar7 = pDVar8;
                }
                if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar8);
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
                (pCVar4->fields).OnClicked = pDVar7;
                if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar10 = pDVar8;
                }
                if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar8);
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
              }
              if (_DAT_183459b48 != 0) {
                uVar11 = (uint)((ulonglong)&(pCVar4->fields).OnClicked >> 0xc);
                puVar1 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
                do {
                  uVar3 = *puVar1;
                  LOCK();
                  uVar2 = *puVar1;
                  if (uVar3 == uVar2) {
                    *puVar1 = uVar3 | 1L << (uVar11 & 0x3f);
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
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== AssignWorkerUI :: protected override void Start() { } | RVA 0x4E1390 | VA 0x1804E1390 | Ghidra 函数: AssignWorkerUI$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__Start(AssignWorkerUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar2;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  
  if (DAT_1834424f5 == '\0') {
    FUN_1802b54c0(&Method_AssignWorkerUI_OnResolutionChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834424f5 = '\x01';
  }
  CoolSelectable__Start((CoolSelectable_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar2 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_AssignWorkerUI_OnResolutionChanged__,
             (MethodInfo *)0x0);
  pDVar2 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar2,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar2 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar3 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar2->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar3 = pDVar2;
    }
    if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar2,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar3;
    pDVar3 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar2->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar3 = pDVar2;
    }
    if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar2,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged);
  AssignWorkerUI__OnResolutionChanged(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== AssignWorkerUI :: private void OnDestroy() { } | RVA 0x4DF290 | VA 0x1804DF290 | Ghidra 函数: AssignWorkerUI$$OnDestroy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__OnDestroy(AssignWorkerUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_1834424f6 == '\0') {
    FUN_1802b54c0(&Method_AssignWorkerUI_OnResolutionChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834424f6 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_AssignWorkerUI_OnResolutionChanged__,
             (MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== AssignWorkerUI :: public void Activate(BuildingObj tgt) { } | RVA 0x4DE8A0 | VA 0x1804DE8A0 | Ghidra 函数: AssignWorkerUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__Activate(AssignWorkerUI_o *__this,BuildingObj_o *tgt,MethodInfo *method)

{
  BuildingObj_o *pBVar1;
  BuildingInst_o *__this_00;
  BaseMgr_o *__this_01;
  code *pcVar2;
  CharMetaInst_o *pCVar3;
  
  if (DAT_1834424f7 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_1834424f7 = '\x01';
  }
  (__this->fields).TgtBuilding = tgt;
  thunk_FUN_180331db0(&(__this->fields).TgtBuilding);
  pBVar1 = (__this->fields).TgtBuilding;
  if ((pBVar1 != (BuildingObj_o *)0x0) &&
     (__this_00 = (pBVar1->fields).Inst, __this_00 != (BuildingInst_o *)0x0)) {
    pCVar3 = BuildingInst__GetWorker(__this_00,(MethodInfo *)0x0);
    (__this->fields).PendingSelectedChar = pCVar3;
    thunk_FUN_180331db0(&(__this->fields).PendingSelectedChar,pCVar3);
    __this_01 = BaseMgr_TypeInfo->static_fields->I;
    if (__this_01 != (BaseMgr_o *)0x0) {
      BaseMgr__SetState(__this_01,0x10,false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AssignWorkerUI :: public override void Activate() { } | RVA 0x4DE950 | VA 0x1804DE950 | Ghidra 函数: AssignWorkerUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__Activate(AssignWorkerUI_o *__this,MethodInfo *method)

{
  BuildingObj_o *pBVar1;
  BuildingInst_o *pBVar2;
  I2_Loc_Localize_o *pIVar3;
  CoolButton_o *pCVar4;
  code *pcVar5;
  bool value;
  BuildingInfo_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  System_String_o *primary;
  
  if (DAT_1834424f8 == '\0') {
    FUN_1802b54c0(&StringLiteral_2078);
    FUN_1802b54c0(&StringLiteral_13236);
    DAT_1834424f8 = '\x01';
  }
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  pBVar1 = (__this->fields).TgtBuilding;
  if ((pBVar1 != (BuildingObj_o *)0x0) &&
     (pBVar2 = (pBVar1->fields).Inst, pBVar2 != (BuildingInst_o *)0x0)) {
    __this_00 = BuildingInst__GetInfo(pBVar2,(MethodInfo *)0x0);
    pBVar1 = (__this->fields).TgtBuilding;
    if ((pBVar1 != (BuildingObj_o *)0x0) &&
       (pBVar2 = (pBVar1->fields).Inst, pBVar2 != (BuildingInst_o *)0x0)) {
      pIVar3 = (__this->fields).LocCurWorker;
      if (pIVar3 != (I2_Loc_Localize_o *)0x0) {
        if ((pBVar2->fields).Type == 0x67) {
          I2_Loc_Localize__SetTerm__ICF2(pIVar3,StringLiteral_13236,(MethodInfo *)0x0);
          pCVar4 = (__this->fields).BtnUpgrade;
          if ((pCVar4 == (CoolButton_o *)0x0) ||
             (__this_01 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pCVar4,(MethodInfo *)0x0),
             __this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804deac1;
          value = false;
        }
        else {
          I2_Loc_Localize__SetTerm__ICF2(pIVar3,StringLiteral_2078,(MethodInfo *)0x0);
          pCVar4 = (__this->fields).BtnUpgrade;
          if (pCVar4 == (CoolButton_o *)0x0) goto LAB_1804deac1;
          __this_01 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pCVar4,(MethodInfo *)0x0);
          pBVar1 = (__this->fields).TgtBuilding;
          if (((pBVar1 == (BuildingObj_o *)0x0) ||
              (pBVar2 = (pBVar1->fields).Inst, pBVar2 == (BuildingInst_o *)0x0)) ||
             (value = BuildingInst__CanBeUpgraded(pBVar2,(MethodInfo *)0x0),
             __this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804deac1;
        }
        UnityEngine_GameObject__SetActive(__this_01,value,(MethodInfo *)0x0);
        pIVar3 = (__this->fields).LocTitle;
        if ((__this_00 != (BuildingInfo_o *)0x0) &&
           (primary = BuildingInfo__GetNameSlug(__this_00,(MethodInfo *)0x0),
           pIVar3 != (I2_Loc_Localize_o *)0x0)) {
          I2_Loc_Localize__SetTerm__ICF2(pIVar3,primary,(MethodInfo *)0x0);
          AssignWorkerUI__SetPage(__this,0,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1804deac1:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== AssignWorkerUI :: protected override void MyUpdate() { } | RVA 0x4DEFB0 | VA 0x1804DEFB0 | Ghidra 函数: AssignWorkerUI$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__MyUpdate(AssignWorkerUI_o *__this,MethodInfo *method)

{
  int iVar1;
  BuildingObj_o *pBVar2;
  BuildingInst_o *pBVar3;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  
  if (DAT_1834424f9 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834424f9 = '\x01';
  }
  OverlayUI__MyUpdate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if ((__this->fields).CurPage == 0) {
    pBVar2 = (__this->fields).TgtBuilding;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar5) {
      pBVar2 = (__this->fields).TgtBuilding;
      if ((pBVar2 == (BuildingObj_o *)0x0) ||
         (pBVar3 = (pBVar2->fields).Inst, pBVar3 == (BuildingInst_o *)0x0)) {
LAB_1804df099:
        FUN_1802b5710();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if ((pBVar3->fields).Type == 0x4b) {
        __this_00 = (__this->fields).WrapperWarRoomInProgress;
        if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804df099;
        bVar5 = UnityEngine_GameObject__get_activeSelf(__this_00,(MethodInfo *)0x0);
        if (bVar5) {
          AssignWorkerUI__RefreshWarRoomProgress(__this,(MethodInfo *)0x0);
          pBVar2 = (__this->fields).TgtBuilding;
          if ((pBVar2 == (BuildingObj_o *)0x0) ||
             (pBVar3 = (pBVar2->fields).Inst, pBVar3 == (BuildingInst_o *)0x0)) goto LAB_1804df099;
          iVar1 = (pBVar3->fields).CurTaskSecs;
          iVar6 = BuildingInst__GetTaskTgtSecs((pBVar2->fields).Inst,(MethodInfo *)0x0);
          if (iVar6 <= iVar1) {
            AssignWorkerUI__SetPage(__this,0,(MethodInfo *)0x0);
          }
        }
      }
    }
  }
  return;
}

/* ==================== AssignWorkerUI :: public void SetPage(AssignWorkerPage pg) { } | RVA 0x4E0050 | VA 0x1804E0050 | Ghidra 函数: AssignWorkerUI$$SetPage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__SetPage(AssignWorkerUI_o *__this,int32_t pg,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  UnityEngine_UI_Image_o *pUVar3;
  SerializedObjectPool_T__o *pSVar4;
  LevelType_array *pLVar5;
  LevelData_array *pLVar6;
  LevelData_o *__this_00;
  System_Collections_Generic_List_LevelData____o *pSVar7;
  LevelData_o *__this_01;
  CoolSelectableWrapper_o *__this_02;
  SerializedObjectPool_WarRoomSelectLvlItem__o *__this_03;
  BuildingObj_o *pBVar8;
  BuildingInst_o *pBVar9;
  CoolButtonGroup_o *pCVar10;
  System_Collections_Generic_List_CharType__o *pSVar11;
  System_Collections_Generic_List_int__o *pSVar12;
  CharMetaInst_array *pCVar13;
  System_Collections_Generic_List_HarvestUpgradeInst__o *pSVar14;
  SerializedObjectPool_AssignWorkerItem__o *pSVar15;
  I2_Loc_Localize_o *pIVar16;
  InfoDB_o *pIVar17;
  LevelInfo_array *pLVar18;
  LevelInfo_o *__this_04;
  I2_Loc_LocalizationParamsManager_o *__this_05;
  CoolSelectable_o *pCVar19;
  code *pcVar20;
  bool bVar21;
  int32_t iVar22;
  uint uVar23;
  UnityEngine_GameObject_array *pUVar24;
  CharInfo_o *pCVar25;
  int64_t iVar26;
  UnityEngine_Transform_o *pUVar27;
  WarRoomSelectLvlItem_o *__this_06;
  UnityEngine_Object_o *pUVar28;
  UnityEngine_GameObject_o *pUVar29;
  UnityEngine_Transform_o *pUVar30;
  UnityEngine_Vector3_o *pUVar31;
  AssignWorkerItem_o *__this_07;
  Il2CppObject *pIVar32;
  CharMetaInst_o *pCVar33;
  Cost_o *pCVar34;
  System_String_o *ParamValue;
  MetaSaveData_o *pMVar35;
  CoolButton_o *pCVar36;
  int iVar37;
  longlong lVar38;
  int index;
  longlong lVar39;
  UnityEngine_Object_o *pUVar40;
  UnityEngine_Vector3_o aUStack_48 [2];
  
  if (DAT_1834424fa == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<AssignWorkerItem>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<WarRoomSelectLvlItem>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<AssignWorkerItem>_Get__);
    FUN_1802b54c0(&Method_SerializedObjectPool<WarRoomSelectLvlItem>_Get__);
    FUN_1802b54c0(&Method_SerializedObjectPool<WarRoomSelectLvlItem>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<AssignWorkerItem>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<AssignWorkerItem>_get_Item__);
    FUN_1802b54c0(&StringLiteral_3504);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_225);
    FUN_1802b54c0(&StringLiteral_10083);
    FUN_1802b54c0(&StringLiteral_3054);
    DAT_1834424fa = '\x01';
  }
  pUVar24 = (__this->fields).Wrappers;
  pUVar40 = (UnityEngine_Object_o *)0x0;
  (__this->fields).CurPage = pg;
  if (pUVar24 != (UnityEngine_GameObject_array *)0x0) {
    lVar39 = 0x20;
    lVar38 = 0x20;
    pUVar28 = pUVar40;
    do {
      uVar23 = (uint)pUVar28;
      if (*(int *)&pUVar24->max_length <= (int)uVar23) {
        if (pg != 0) {
          if (pg != 1) {
            if (pg == 2) {
              pSVar4 = (SerializedObjectPool_T__o *)(__this->fields).SelectLvlPool;
              if (pSVar4 != (SerializedObjectPool_T__o *)0x0) {
                SerializedObjectPool<object>__DisableAll
                          (pSVar4,(MethodInfo_BEAB70 *)
                                  Method_SerializedObjectPool<WarRoomSelectLvlItem>_DisableAll__);
                pUVar28 = pUVar40;
                goto LAB_1804e02c0;
              }
            }
            else {
              if (pg != 3) goto LAB_1804e0d69;
              pCVar33 = (__this->fields).PendingSelectedChar;
              pUVar3 = (__this->fields).ImgRerollWorker;
              if (((pCVar33 != (CharMetaInst_o *)0x0) &&
                  (pCVar25 = CharMetaInst__GetInfo(pCVar33,(MethodInfo *)0x0),
                  pCVar25 != (CharInfo_o *)0x0)) && (pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
                UnityEngine_UI_Image__set_sprite(pUVar3,(pCVar25->fields).Icon,(MethodInfo *)0x0);
                AssignWorkerUI__SetRerollingActive(__this,false,(MethodInfo *)0x0);
                pCVar36 = (__this->fields).BtnReroll;
                goto LAB_1804e0289;
              }
            }
            break;
          }
          pSVar4 = (SerializedObjectPool_T__o *)(__this->fields).ItemPool;
          if (pSVar4 == (SerializedObjectPool_T__o *)0x0) break;
          SerializedObjectPool<object>__DisableAll
                    (pSVar4,(MethodInfo_BEAB70 *)
                            Method_SerializedObjectPool<AssignWorkerItem>_DisableAll__);
          pBVar8 = (__this->fields).TgtBuilding;
          if ((pBVar8 == (BuildingObj_o *)0x0) ||
             (pBVar9 = (pBVar8->fields).Inst, pBVar9 == (BuildingInst_o *)0x0)) break;
          iVar37 = (pBVar9->fields).Type;
          pUVar28 = pUVar40;
          if (iVar37 != 0x67) {
            pCVar10 = (__this->fields).SelectionGrp;
            pSVar4 = (SerializedObjectPool_T__o *)(__this->fields).ItemPool;
            if (((pCVar10 == (CoolButtonGroup_o *)0x0) ||
                (pUVar27 = UnityEngine_Component__get_transform
                                     ((UnityEngine_Component_o *)pCVar10,(MethodInfo *)0x0),
                pSVar4 == (SerializedObjectPool_T__o *)0x0)) ||
               (pUVar28 = (UnityEngine_Object_o *)
                          SerializedObjectPool<object>__Get
                                    (pSVar4,pUVar27,
                                     (MethodInfo_BEB120 *)
                                     Method_SerializedObjectPool<AssignWorkerItem>_Get__),
               pUVar28 == (UnityEngine_Object_o *)0x0)) break;
            *(undefined4 *)&pUVar28[3].klass = 0xffffffff;
            pUVar28[3].monitor = (void *)0x0;
            thunk_FUN_180331db0(&pUVar28[3].monitor);
            if ((pUVar28[2].klass == (UnityEngine_Object_c *)0x0) ||
               (pUVar29 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pUVar28[2].klass,(MethodInfo *)0x0),
               pUVar29 == (UnityEngine_GameObject_o *)0x0)) break;
            UnityEngine_GameObject__SetActive(pUVar29,false,(MethodInfo *)0x0);
            if (((UnityEngine_Component_o *)pUVar28[2].monitor == (UnityEngine_Component_o *)0x0) ||
               (pUVar29 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pUVar28[2].monitor,(MethodInfo *)0x0
                                    ), pUVar29 == (UnityEngine_GameObject_o *)0x0)) break;
            UnityEngine_GameObject__SetActive(pUVar29,false,(MethodInfo *)0x0);
            pUVar27 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar28,(MethodInfo *)0x0);
            pUVar30 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar28,(MethodInfo *)0x0);
            if (pUVar30 == (UnityEngine_Transform_o *)0x0) break;
            pUVar31 = UnityEngine_Transform__get_localPosition(aUStack_48,pUVar30,(MethodInfo *)0x0)
            ;
            fVar1 = (pUVar31->fields).x;
            pUVar30 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar28,(MethodInfo *)0x0);
            if (pUVar30 == (UnityEngine_Transform_o *)0x0) break;
            pUVar31 = UnityEngine_Transform__get_localPosition(aUStack_48,pUVar30,(MethodInfo *)0x0)
            ;
            if (pUVar27 == (UnityEngine_Transform_o *)0x0) break;
            aUStack_48[0].fields.z = 0.0;
            aUStack_48[0].fields.y = (pUVar31->fields).y;
            aUStack_48[0].fields.x = fVar1;
            UnityEngine_Transform__set_localPosition(pUVar27,aUStack_48,(MethodInfo *)0x0);
            (__this->fields).super.DefaultFocus =
                 (CoolSelectable_o *)
                 ((UnityEngine_Object_Fields *)&pUVar28[1].fields.m_CachedPtr)->m_CachedPtr;
            thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
          }
          pMVar35 = MetaSaveData_TypeInfo->static_fields->I;
          if (pMVar35 != (MetaSaveData_o *)0x0) goto LAB_1804e06e0;
          break;
        }
        (__this->fields).super.DefaultFocus = (CoolSelectable_o *)(__this->fields).BtnCurWorker;
        thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
        pBVar8 = (__this->fields).TgtBuilding;
        if ((pBVar8 == (BuildingObj_o *)0x0) ||
           (pBVar9 = (pBVar8->fields).Inst, pBVar9 == (BuildingInst_o *)0x0)) break;
        BuildingInst__ApplyDesc
                  (pBVar9,(__this->fields).LocDesc,(__this->fields).ParamsDesc,false,
                   (MethodInfo *)0x0);
        pBVar8 = (__this->fields).TgtBuilding;
        if ((pBVar8 == (BuildingObj_o *)0x0) ||
           (pBVar9 = (pBVar8->fields).Inst, pBVar9 == (BuildingInst_o *)0x0)) break;
        pCVar33 = BuildingInst__GetWorker(pBVar9,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).ImgCurWorker;
        if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) break;
        pUVar29 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0);
        if (pCVar33 == (CharMetaInst_o *)0x0) {
          if (pUVar29 == (UnityEngine_GameObject_o *)0x0) break;
          UnityEngine_GameObject__SetActive(pUVar29,false,(MethodInfo *)0x0);
        }
        else {
          if (pUVar29 == (UnityEngine_GameObject_o *)0x0) break;
          UnityEngine_GameObject__SetActive(pUVar29,true,(MethodInfo *)0x0);
          CharMetaInst__ApplyIcon(pCVar33,(__this->fields).ImgCurWorker,(MethodInfo *)0x0);
        }
        pCVar36 = (__this->fields).BtnAlt;
        if ((pCVar36 == (CoolButton_o *)0x0) ||
           (pUVar29 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pCVar36,(MethodInfo *)0x0),
           pUVar29 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar29,false,(MethodInfo *)0x0);
        pBVar8 = (__this->fields).TgtBuilding;
        if ((pBVar8 == (BuildingObj_o *)0x0) ||
           (pBVar9 = (pBVar8->fields).Inst, pBVar9 == (BuildingInst_o *)0x0)) break;
        iVar22 = (pBVar9->fields).Type;
        if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar21 = BuildingUtl__CanAim(iVar22,(MethodInfo *)0x0);
        if (bVar21) {
          pBVar8 = (__this->fields).TgtBuilding;
          if ((pBVar8 == (BuildingObj_o *)0x0) ||
             (pBVar9 = (pBVar8->fields).Inst, pBVar9 == (BuildingInst_o *)0x0)) break;
          pCVar33 = BuildingInst__GetWorker(pBVar9,(MethodInfo *)0x0);
          if (pCVar33 != (CharMetaInst_o *)0x0) {
            pCVar36 = (__this->fields).BtnAlt;
            if ((pCVar36 == (CoolButton_o *)0x0) ||
               (pUVar29 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pCVar36,(MethodInfo *)0x0),
               pUVar29 == (UnityEngine_GameObject_o *)0x0)) break;
            UnityEngine_GameObject__SetActive(pUVar29,true,(MethodInfo *)0x0);
            (__this->fields).super.DefaultFocus = (CoolSelectable_o *)(__this->fields).BtnAlt;
            thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
            pIVar16 = (__this->fields).LocBtnAlt;
            if (pIVar16 == (I2_Loc_Localize_o *)0x0) break;
            I2_Loc_Localize__SetTerm__ICF2(pIVar16,StringLiteral_10083,(MethodInfo *)0x0);
          }
        }
        pUVar29 = (__this->fields).WrapperMainDefault;
        if (pUVar29 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar29,false,(MethodInfo *)0x0);
          pUVar29 = (__this->fields).WrapperMainWarRoom;
          if (pUVar29 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar29,false,(MethodInfo *)0x0);
            pBVar8 = (__this->fields).TgtBuilding;
            if ((pBVar8 != (BuildingObj_o *)0x0) &&
               (pBVar9 = (pBVar8->fields).Inst, pBVar9 != (BuildingInst_o *)0x0)) {
              if (((pBVar9->fields).Type == 0x4b) &&
                 (bVar21 = BuildingInst__HasWorker
                                     ((((__this->fields).TgtBuilding)->fields).Inst,
                                      (MethodInfo *)0x0), bVar21)) {
                pUVar29 = (__this->fields).WrapperMainWarRoom;
                if (pUVar29 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar29,true,(MethodInfo *)0x0);
                  pUVar29 = (__this->fields).WrapperWarRoomInProgress;
                  if (pUVar29 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive(pUVar29,false,(MethodInfo *)0x0);
                    pUVar29 = (__this->fields).WrapperWarRoomComplete;
                    if (pUVar29 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(pUVar29,false,(MethodInfo *)0x0);
                      pIVar17 = InfoDB_TypeInfo->static_fields->I;
                      if (((pIVar17 != (InfoDB_o *)0x0) &&
                          (pMVar35 = MetaSaveData_TypeInfo->static_fields->I,
                          pMVar35 != (MetaSaveData_o *)0x0)) &&
                         (pLVar18 = (pIVar17->fields).Levels, pLVar18 != (LevelInfo_array *)0x0)) {
                        uVar23 = (pMVar35->fields).WarRoomLevel;
                        if (*(uint *)&pLVar18->max_length <= uVar23) goto LAB_1804e0dbf;
                        __this_04 = pLVar18->m_Items[(int)uVar23];
                        if ((__this_04 != (LevelInfo_o *)0x0) &&
                           (pUVar3 = (__this->fields).ImgWarRoomLvl,
                           pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
                          UnityEngine_UI_Image__set_sprite
                                    (pUVar3,(__this_04->fields).SprIcon,(MethodInfo *)0x0);
                          pBVar8 = (__this->fields).TgtBuilding;
                          if ((pBVar8 != (BuildingObj_o *)0x0) &&
                             (pBVar9 = (pBVar8->fields).Inst, pBVar9 != (BuildingInst_o *)0x0)) {
                            iVar37 = (pBVar9->fields).CurTaskSecs;
                            iVar22 = BuildingInst__GetTaskTgtSecs
                                               ((((__this->fields).TgtBuilding)->fields).Inst,
                                                (MethodInfo *)0x0);
                            if (iVar37 < iVar22) {
                              pUVar29 = (__this->fields).WrapperWarRoomInProgress;
                              if (pUVar29 != (UnityEngine_GameObject_o *)0x0) {
                                UnityEngine_GameObject__SetActive(pUVar29,true,(MethodInfo *)0x0);
                                pIVar16 = (__this->fields).LocWarRoomProgress;
                                if (pIVar16 != (I2_Loc_Localize_o *)0x0) {
                                  I2_Loc_Localize__SetTerm__ICF2
                                            (pIVar16,StringLiteral_225,(MethodInfo *)0x0);
                                  AssignWorkerUI__RefreshWarRoomProgress(__this,(MethodInfo *)0x0);
                                  goto LAB_1804e0d69;
                                }
                              }
                            }
                            else {
                              pIVar16 = (__this->fields).LocWarRoomProgress;
                              if (pIVar16 != (I2_Loc_Localize_o *)0x0) {
                                I2_Loc_Localize__SetTerm__ICF2
                                          (pIVar16,StringLiteral_3054,(MethodInfo *)0x0);
                                pUVar29 = (__this->fields).WrapperWarRoomComplete;
                                if (pUVar29 != (UnityEngine_GameObject_o *)0x0) {
                                  UnityEngine_GameObject__SetActive(pUVar29,true,(MethodInfo *)0x0);
                                  pBVar8 = (__this->fields).TgtBuilding;
                                  if ((pBVar8 != (BuildingObj_o *)0x0) &&
                                     (pBVar9 = (pBVar8->fields).Inst,
                                     pBVar9 != (BuildingInst_o *)0x0)) {
                                    pCVar34 = LevelInfo__GetWarRoomReward
                                                        (__this_04,(pBVar9->fields).WorkerChar,
                                                         (MethodInfo *)0x0);
                                    __this_05 = (__this->fields).ParamsWarRoomCollect;
                                    if ((pCVar34 != (Cost_o *)0x0) &&
                                       (ParamValue = Cost__ToString((pCVar34->fields).Num,
                                                                    StringLiteral_3504,
                                                                    (MethodInfo *)0x0),
                                       __this_05 != (I2_Loc_LocalizationParamsManager_o *)0x0)) {
                                      I2_Loc_LocalizationParamsManager__SetParameterValue
                                                (__this_05,StringLiteral_2347,ParamValue,true,
                                                 (MethodInfo *)0x0);
                                      AssignWorkerUI__RefreshWarRoomProgress
                                                (__this,(MethodInfo *)0x0);
                                      goto LAB_1804e0d69;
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
              else {
                pUVar29 = (__this->fields).WrapperMainDefault;
                if (pUVar29 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar29,true,(MethodInfo *)0x0);
                  goto LAB_1804e0d69;
                }
              }
            }
          }
        }
        break;
      }
      pUVar24 = (__this->fields).Wrappers;
      if (pUVar24 == (UnityEngine_GameObject_array *)0x0) break;
      if (*(uint *)&pUVar24->max_length <= uVar23) goto LAB_1804e0dbf;
      pUVar29 = *(UnityEngine_GameObject_o **)((longlong)pUVar24->m_Items + lVar38 + -0x20);
      if (pUVar29 == (UnityEngine_GameObject_o *)0x0) break;
      UnityEngine_GameObject__SetActive(pUVar29,pg == uVar23,(MethodInfo *)0x0);
      pUVar24 = (__this->fields).Wrappers;
      pUVar28 = (UnityEngine_Object_o *)(ulonglong)(uVar23 + 1);
      lVar38 = lVar38 + 8;
    } while (pUVar24 != (UnityEngine_GameObject_array *)0x0);
  }
LAB_1804e0db9:
  FUN_1802b5710();
  pcVar20 = (code *)swi(3);
  (*pcVar20)();
  return;
LAB_1804e06e0:
  pSVar11 = (pMVar35->fields).CharUnlockOrder;
  if (pSVar11 == (System_Collections_Generic_List_CharType__o *)0x0) goto LAB_1804e0db9;
  index = (int)pUVar40;
  if ((pSVar11->fields)._size <= index) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar21 = UnityEngine_Object__op_Inequality
                       (pUVar28,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar21) {
      if (pUVar28 != (UnityEngine_Object_o *)0x0) {
        pCVar36 = (CoolButton_o *)pUVar28[1].fields.m_CachedPtr;
        goto LAB_1804e0289;
      }
    }
    else {
      pSVar15 = (__this->fields).ItemPool;
      if (pSVar15 != (SerializedObjectPool_AssignWorkerItem__o *)0x0) {
        iVar22 = FastPool<object>__get_Count__ICF9
                           ((FastPool_T__o *)pSVar15,
                            (MethodInfo_AEC120 *)
                            Method_SerializedObjectPool<AssignWorkerItem>_get_Count__);
        if (iVar22 < 1) goto LAB_1804e0d69;
        pSVar15 = (__this->fields).ItemPool;
        if ((pSVar15 != (SerializedObjectPool_AssignWorkerItem__o *)0x0) &&
           (pIVar32 = FastPool<object>__get_Item__ICF3
                                ((FastPool_T__o *)pSVar15,0,
                                 (MethodInfo_AEC140 *)
                                 Method_SerializedObjectPool<AssignWorkerItem>_get_Item__),
           pIVar32 != (Il2CppObject *)0x0)) {
          pCVar36 = (CoolButton_o *)pIVar32[2].monitor;
          goto LAB_1804e0289;
        }
      }
    }
    goto LAB_1804e0db9;
  }
  pMVar35 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar35 == (MetaSaveData_o *)0x0) ||
     (pSVar12 = (System_Collections_Generic_List_int__o *)(pMVar35->fields).CharUnlockOrder,
     pSVar12 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1804e0db9;
  iVar22 = System_Collections_Generic_List<int>__get_Item
                     (pSVar12,index,
                      (MethodInfo_1382E30 *)
                      Method_System_Collections_Generic_List<CharType>_get_Item__);
  if (iVar22 < 0x1f) {
    pMVar35 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar35 == (MetaSaveData_o *)0x0) goto LAB_1804e0db9;
    pCVar13 = (pMVar35->fields).Chars;
    pSVar12 = (System_Collections_Generic_List_int__o *)
              (MetaSaveData_TypeInfo->static_fields->I->fields).CharUnlockOrder;
    if ((pSVar12 == (System_Collections_Generic_List_int__o *)0x0) ||
       (uVar23 = System_Collections_Generic_List<int>__get_Item
                           (pSVar12,index,
                            (MethodInfo_1382E30 *)
                            Method_System_Collections_Generic_List<CharType>_get_Item__),
       pCVar13 == (CharMetaInst_array *)0x0)) goto LAB_1804e0db9;
    if (*(uint *)&pCVar13->max_length <= uVar23) goto LAB_1804e0dbf;
    pCVar33 = pCVar13->m_Items[(int)uVar23];
    if (pCVar33 == (CharMetaInst_o *)0x0) goto LAB_1804e0db9;
    if (((pCVar33->fields).IsUnlocked != false) && ((pCVar33->fields).Type != 0x16)) {
      pCVar25 = CharMetaInst__GetInfo(pCVar33,(MethodInfo *)0x0);
      if (pCVar25 == (CharInfo_o *)0x0) goto LAB_1804e0db9;
      bVar21 = CharInfo__IncludeInGame(pCVar25,(MethodInfo *)0x0);
      if (bVar21) {
        if (iVar37 == 0x67) {
          pSVar14 = (pCVar33->fields).HarvestUpgrades;
          if (pSVar14 == (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0)
          goto LAB_1804e0db9;
          if ((pSVar14->fields)._size == 0) goto LAB_1804e0856;
        }
        pCVar10 = (__this->fields).SelectionGrp;
        pSVar4 = (SerializedObjectPool_T__o *)(__this->fields).ItemPool;
        if (((pCVar10 == (CoolButtonGroup_o *)0x0) ||
            (pUVar27 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pCVar10,(MethodInfo *)0x0),
            pSVar4 == (SerializedObjectPool_T__o *)0x0)) ||
           (__this_07 = (AssignWorkerItem_o *)
                        SerializedObjectPool<object>__Get
                                  (pSVar4,pUVar27,
                                   (MethodInfo_BEB120 *)
                                   Method_SerializedObjectPool<AssignWorkerItem>_Get__),
           __this_07 == (AssignWorkerItem_o *)0x0)) goto LAB_1804e0db9;
        AssignWorkerItem__Init(__this_07,index,pCVar33,(MethodInfo *)0x0);
        pUVar27 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_07,(MethodInfo *)0x0);
        if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_1804e0db9;
        UnityEngine_Transform__SetAsLastSibling(pUVar27,(MethodInfo *)0x0);
      }
    }
  }
LAB_1804e0856:
  pUVar40 = (UnityEngine_Object_o *)(ulonglong)(index + 1);
  pMVar35 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar35 == (MetaSaveData_o *)0x0) goto LAB_1804e0db9;
  goto LAB_1804e06e0;
LAB_1804e02c0:
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pLVar5 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
  if (pLVar5 == (LevelType_array *)0x0) goto LAB_1804e0db9;
  uVar23 = (uint)pUVar28;
  if (*(int *)&pLVar5->max_length <= (int)uVar23) {
    __this_03 = (__this->fields).SelectLvlPool;
    pUVar29 = (__this->fields).WrapperNoLevels;
    if ((__this_03 != (SerializedObjectPool_WarRoomSelectLvlItem__o *)0x0) &&
       (iVar22 = FastPool<object>__get_Count__ICF9
                           ((FastPool_T__o *)__this_03,
                            (MethodInfo_AEC120 *)
                            Method_SerializedObjectPool<WarRoomSelectLvlItem>_get_Count__),
       pUVar29 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar29,iVar22 == 0,(MethodInfo *)0x0);
      pCVar36 = (CoolButton_o *)(__this->fields).WrapperSelectLvl;
LAB_1804e0289:
      (__this->fields).super.DefaultFocus = (CoolSelectable_o *)pCVar36;
      thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
LAB_1804e0d69:
      pCVar19 = (__this->fields).super.DefaultFocus;
      if (pCVar19 != (CoolSelectable_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001804e0db6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pCVar19->klass->vtable)._15_Select.methodPtr)
                  (pCVar19,4,(pCVar19->klass->vtable)._15_Select.method);
        return;
      }
    }
    goto LAB_1804e0db9;
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pLVar5 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
  if (pLVar5 == (LevelType_array *)0x0) goto LAB_1804e0db9;
  if (*(uint *)&pLVar5->max_length <= uVar23) {
LAB_1804e0dbf:
    FUN_1802b5700();
    pcVar20 = (code *)swi(3);
    (*pcVar20)();
    return;
  }
  uVar2 = *(uint *)((longlong)pLVar5->m_Items + lVar39 + -0x20);
  pMVar35 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar35 == (MetaSaveData_o *)0x0) ||
     (pLVar6 = (pMVar35->fields).LvlData, pLVar6 == (LevelData_array *)0x0)) goto LAB_1804e0db9;
  if (*(uint *)&pLVar6->max_length <= uVar2) goto LAB_1804e0dbf;
  pCVar33 = (__this->fields).PendingSelectedChar;
  if ((pCVar33 == (CharMetaInst_o *)0x0) ||
     (__this_00 = pLVar6->m_Items[(int)uVar2], __this_00 == (LevelData_o *)0x0)) goto LAB_1804e0db9;
  bVar21 = LevelData__DidCompleteWithChar(__this_00,(pCVar33->fields).Type,1,(MethodInfo *)0x0);
  if (bVar21) {
LAB_1804e047e:
    __this_02 = (__this->fields).WrapperSelectLvl;
    pSVar4 = (SerializedObjectPool_T__o *)(__this->fields).SelectLvlPool;
    if (((__this_02 == (CoolSelectableWrapper_o *)0x0) ||
        (pUVar27 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0),
        pSVar4 == (SerializedObjectPool_T__o *)0x0)) ||
       (__this_06 = (WarRoomSelectLvlItem_o *)
                    SerializedObjectPool<object>__Get
                              (pSVar4,pUVar27,
                               (MethodInfo_BEB120 *)
                               Method_SerializedObjectPool<WarRoomSelectLvlItem>_Get__),
       __this_06 == (WarRoomSelectLvlItem_o *)0x0)) goto LAB_1804e0db9;
    WarRoomSelectLvlItem__Init
              (__this_06,(__this->fields).PendingSelectedChar,__this_00,(MethodInfo *)0x0);
  }
  else {
    pMVar35 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar35 == (MetaSaveData_o *)0x0) ||
       (pSVar7 = (pMVar35->fields).NGPlusLvlData,
       pSVar7 == (System_Collections_Generic_List_LevelData____o *)0x0)) goto LAB_1804e0db9;
    pUVar28 = pUVar40;
    if (0 < (pSVar7->fields)._size) {
      while( true ) {
        pMVar35 = MetaSaveData_TypeInfo->static_fields->I;
        if ((pMVar35 == (MetaSaveData_o *)0x0) ||
           (pSVar7 = (pMVar35->fields).NGPlusLvlData,
           pSVar7 == (System_Collections_Generic_List_LevelData____o *)0x0)) goto LAB_1804e0db9;
        iVar37 = (int)pUVar28;
        if ((pSVar7->fields)._size <= iVar37) goto LAB_1804e04d5;
        iVar26 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)
                            (MetaSaveData_TypeInfo->static_fields->I->fields).NGPlusLvlData,iVar37,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
        if (iVar26 == 0) goto LAB_1804e0db9;
        if (*(uint *)(iVar26 + 0x18) <= uVar2) goto LAB_1804e0dbf;
        pCVar33 = (__this->fields).PendingSelectedChar;
        if ((pCVar33 == (CharMetaInst_o *)0x0) ||
           (__this_01 = *(LevelData_o **)(iVar26 + 0x20 + (longlong)(int)uVar2 * 8),
           __this_01 == (LevelData_o *)0x0)) goto LAB_1804e0db9;
        bVar21 = LevelData__DidCompleteWithChar
                           (__this_01,(pCVar33->fields).Type,1,(MethodInfo *)0x0);
        if (bVar21) break;
        pUVar28 = (UnityEngine_Object_o *)(ulonglong)(iVar37 + 1);
      }
      goto LAB_1804e047e;
    }
  }
LAB_1804e04d5:
  pUVar28 = (UnityEngine_Object_o *)(ulonglong)(uVar23 + 1);
  lVar39 = lVar39 + 4;
  goto LAB_1804e02c0;
}

/* ==================== AssignWorkerUI :: public void SelectItem(AssignWorkerItem item) { } | RVA 0x4DFBE0 | VA 0x1804DFBE0 | Ghidra 函数: AssignWorkerUI$$SelectItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__SelectItem
               (AssignWorkerUI_o *__this,AssignWorkerItem_o *item,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  BuildingObj_o *pBVar3;
  BuildingInst_o *pBVar4;
  CharMetaInst_o *__this_00;
  BaseMgr_o *__this_01;
  SaveMgr_o *__this_02;
  InfoDB_o *pIVar5;
  MetaSaveData_o *pMVar6;
  LevelInfo_array *pLVar7;
  LevelInfo_o *__this_03;
  UnityEngine_UI_Image_o *__this_04;
  code *pcVar8;
  bool bVar9;
  int32_t iVar10;
  Cost_o *__this_05;
  
  if (DAT_1834424fb == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_1834424fb = '\x01';
  }
  if (((item == (AssignWorkerItem_o *)0x0) ||
      (pBVar3 = (__this->fields).TgtBuilding, pBVar3 == (BuildingObj_o *)0x0)) ||
     (pBVar4 = (pBVar3->fields).Inst, pBVar4 == (BuildingInst_o *)0x0)) goto LAB_1804dff25;
  if ((pBVar4->fields).Type == 0x4b) {
    if (pBVar4 == (BuildingInst_o *)0x0) goto LAB_1804dff25;
    bVar9 = BuildingInst__HasWorker(pBVar4,(MethodInfo *)0x0);
    if (bVar9) {
      if (DAT_183442504 == '\0') {
        FUN_1802b54c0(&InfoDB_TypeInfo);
        FUN_1802b54c0(&MetaSaveData_TypeInfo);
        DAT_183442504 = '\x01';
      }
      pIVar5 = InfoDB_TypeInfo->static_fields->I;
      if (((pIVar5 == (InfoDB_o *)0x0) ||
          (pMVar6 = MetaSaveData_TypeInfo->static_fields->I, pMVar6 == (MetaSaveData_o *)0x0)) ||
         (pLVar7 = (pIVar5->fields).Levels, pLVar7 == (LevelInfo_array *)0x0)) goto LAB_1804dff25;
      uVar1 = (pMVar6->fields).WarRoomLevel;
      if (*(uint *)&pLVar7->max_length <= uVar1) {
        FUN_1802b5700();
        pcVar8 = (code *)swi(3);
        (*pcVar8)();
        return;
      }
      __this_03 = pLVar7->m_Items[(int)uVar1];
      if ((__this_03 == (LevelInfo_o *)0x0) ||
         (__this_04 = (__this->fields).ImgWarRoomLvl, __this_04 == (UnityEngine_UI_Image_o *)0x0))
      goto LAB_1804dff25;
      UnityEngine_UI_Image__set_sprite(__this_04,(__this_03->fields).SprIcon,(MethodInfo *)0x0);
      pBVar3 = (__this->fields).TgtBuilding;
      if ((pBVar3 == (BuildingObj_o *)0x0) ||
         (pBVar4 = (pBVar3->fields).Inst, pBVar4 == (BuildingInst_o *)0x0)) goto LAB_1804dff25;
      iVar2 = (pBVar4->fields).CurTaskSecs;
      iVar10 = BuildingInst__GetTaskTgtSecs
                         ((((__this->fields).TgtBuilding)->fields).Inst,(MethodInfo *)0x0);
      if (iVar10 <= iVar2) {
        pBVar3 = (__this->fields).TgtBuilding;
        if ((pBVar3 == (BuildingObj_o *)0x0) ||
           (pBVar4 = (pBVar3->fields).Inst, pBVar4 == (BuildingInst_o *)0x0)) goto LAB_1804dff25;
        __this_05 = LevelInfo__GetWarRoomReward
                              (__this_03,(pBVar4->fields).WorkerChar,(MethodInfo *)0x0);
        if (__this_05 == (Cost_o *)0x0) goto LAB_1804dff25;
        Cost__Refund(__this_05,(MethodInfo *)0x0);
        pBVar3 = (__this->fields).TgtBuilding;
        if ((pBVar3 == (BuildingObj_o *)0x0) ||
           (pBVar4 = (pBVar3->fields).Inst, pBVar4 == (BuildingInst_o *)0x0)) goto LAB_1804dff25;
        BuildingInst__RemoveWorker(pBVar4,(MethodInfo *)0x0);
        AssignWorkerUI__SetPage(__this,0,(MethodInfo *)0x0);
      }
    }
    if (-1 < (item->fields).Idx) {
      (__this->fields).PendingSelectedChar = (item->fields)._char;
      thunk_FUN_180331db0(&(__this->fields).PendingSelectedChar);
      iVar10 = 2;
      goto LAB_1804dfd46;
    }
    pBVar3 = (__this->fields).TgtBuilding;
    if ((pBVar3 == (BuildingObj_o *)0x0) ||
       (pBVar4 = (pBVar3->fields).Inst, pBVar4 == (BuildingInst_o *)0x0)) {
LAB_1804dff25:
      FUN_1802b5710();
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    BuildingInst__RemoveWorker(pBVar4,(MethodInfo *)0x0);
  }
  else {
    if ((pBVar4->fields).Type == 0x67) {
      (__this->fields).PendingSelectedChar = (item->fields)._char;
      thunk_FUN_180331db0(&(__this->fields).PendingSelectedChar);
      iVar10 = 3;
      goto LAB_1804dfd46;
    }
    BuildingInst__RemoveWorker(pBVar4,(MethodInfo *)0x0);
    if (-1 < (item->fields).Idx) {
      (__this->fields).PendingSelectedChar = (item->fields)._char;
      thunk_FUN_180331db0(&(__this->fields).PendingSelectedChar);
      pBVar3 = (__this->fields).TgtBuilding;
      if ((pBVar3 == (BuildingObj_o *)0x0) ||
         (pBVar4 = (pBVar3->fields).Inst, pBVar4 == (BuildingInst_o *)0x0)) goto LAB_1804dff25;
      iVar10 = (pBVar4->fields).Type;
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar9 = BuildingUtl__CanAim(iVar10,(MethodInfo *)0x0);
      if (bVar9) {
        __this_01 = BaseMgr_TypeInfo->static_fields->I;
        if (__this_01 == (BaseMgr_o *)0x0) goto LAB_1804dff25;
        BaseMgr__SetState(__this_01,0x11,false,(MethodInfo *)0x0);
      }
      else {
        __this_00 = (__this->fields).PendingSelectedChar;
        if (__this_00 == (CharMetaInst_o *)0x0) goto LAB_1804dff25;
        CharMetaInst__SetWorking(__this_00,(__this->fields).TgtBuilding,(MethodInfo *)0x0);
      }
    }
    __this_02 = SaveMgr_TypeInfo->static_fields->I;
    if (__this_02 == (SaveMgr_o *)0x0) goto LAB_1804dff25;
    SaveMgr__MarkMetaDirty(__this_02,(MethodInfo *)0x0);
  }
  iVar10 = 0;
LAB_1804dfd46:
  AssignWorkerUI__SetPage(__this,iVar10,(MethodInfo *)0x0);
  return;
}

/* ==================== AssignWorkerUI :: private void SetRerollingActive(bool isOn) { } | RVA 0x4E0DD0 | VA 0x1804E0DD0 | Ghidra 函数: AssignWorkerUI$$SetRerollingActive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__SetRerollingActive(AssignWorkerUI_o *__this,bool isOn,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_HarvestUpgradeInst__o *pSVar2;
  UnityEngine_Component_o *pUVar3;
  HarvestDisplayItem_o *__this_00;
  TMPro_TextMeshProUGUI_o *pTVar4;
  System_Collections_Generic_List_HarvestUpgradeType__o *pSVar5;
  System_Collections_Generic_List_T__o *ts;
  System_Collections_Generic_List_int__o *__this_01;
  HarvestUpgradeBtn_o *__this_02;
  CoolSelectable_o *pCVar6;
  code *pcVar7;
  bool bVar8;
  UnityEngine_GameObject_o *pUVar9;
  HarvestDisplayItem_array *pHVar10;
  HarvestUpgradeInst_o *inst;
  Cost_o *pCVar11;
  System_String_o *pSVar12;
  CharMetaInst_o *pCVar13;
  int64_t iVar14;
  System_Random_o *__this_03;
  HarvestUpgradeBtn_array *pHVar15;
  CoolButton_o *pCVar16;
  uint uVar17;
  int index;
  int32_t iVar18;
  int value;
  longlong lVar19;
  
  if (DAT_1834424fc == '\0') {
    FUN_1802b54c0(&Method_ListUtl_Shuffle<HarvestUpgradeType>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeType>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeType>_get_Item__);
    FUN_1802b54c0(&System_Random_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3525);
    FUN_1802b54c0(&StringLiteral_2347);
    DAT_1834424fc = '\x01';
  }
  pUVar9 = (__this->fields).WrapperRerollCurUpgrades;
  (__this->fields)._isRerolling = isOn;
  if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar9,!isOn,(MethodInfo *)0x0);
    pUVar9 = (__this->fields).WrapperRerollNewUpgrades;
    if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar9,isOn,(MethodInfo *)0x0);
      pCVar16 = (__this->fields).BtnClose;
      if ((pCVar16 != (CoolButton_o *)0x0) &&
         (pUVar9 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pCVar16,(MethodInfo *)0x0),
         pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar9,!isOn,(MethodInfo *)0x0);
        if (isOn) {
          pSVar5 = (__this->fields)._availHarvestUpgs;
          if (pSVar5 != (System_Collections_Generic_List_HarvestUpgradeType__o *)0x0) {
            piVar1 = &(pSVar5->fields)._version;
            *piVar1 = *piVar1 + 1;
            uVar17 = 0;
            (pSVar5->fields)._size = 0;
            iVar18 = 0;
            do {
              pCVar13 = (__this->fields).PendingSelectedChar;
              if (pCVar13 == (CharMetaInst_o *)0x0) goto LAB_1804e137b;
              bVar8 = CharMetaInst__CanAddHarvestUpgrade(pCVar13,iVar18,(MethodInfo *)0x0);
              if (bVar8) {
                if ((__this->fields)._availHarvestUpgs ==
                    (System_Collections_Generic_List_HarvestUpgradeType__o *)0x0)
                goto LAB_1804e137b;
                FUN_1800039a0();
              }
              iVar18 = iVar18 + 1;
            } while (iVar18 < 0x15);
            ts = (System_Collections_Generic_List_T__o *)(__this->fields)._availHarvestUpgs;
            __this_03 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
            System_Random___ctor(__this_03,(MethodInfo *)0x0);
            ListUtl__Shuffle<Int32Enum>
                      (ts,__this_03,
                       (MethodInfo_94AF80 *)Method_ListUtl_Shuffle<HarvestUpgradeType>__);
            pHVar15 = (__this->fields).HarvestUpgradeBtns;
            if (pHVar15 != (HarvestUpgradeBtn_array *)0x0) {
              lVar19 = 0x20;
              do {
                if (*(int *)&pHVar15->max_length <= (int)uVar17) {
                  pHVar15 = (__this->fields).HarvestUpgradeBtns;
                  if (pHVar15 != (HarvestUpgradeBtn_array *)0x0) {
                    if (*(int *)&pHVar15->max_length == 0) goto LAB_1804e1381;
                    if (pHVar15->m_Items[0] != (HarvestUpgradeBtn_o *)0x0) {
                      pCVar16 = (pHVar15->m_Items[0]->fields).Btn;
                      goto LAB_1804e1327;
                    }
                  }
                  break;
                }
                pSVar5 = (__this->fields)._availHarvestUpgs;
                if (pSVar5 == (System_Collections_Generic_List_HarvestUpgradeType__o *)0x0) break;
                pHVar15 = (__this->fields).HarvestUpgradeBtns;
                if ((int)uVar17 < (pSVar5->fields)._size) {
                  if (pHVar15 == (HarvestUpgradeBtn_array *)0x0) break;
                  if (*(uint *)&pHVar15->max_length <= uVar17) goto LAB_1804e1381;
                  pUVar3 = *(UnityEngine_Component_o **)
                            ((longlong)pHVar15->m_Items + lVar19 + -0x20);
                  if ((pUVar3 == (UnityEngine_Component_o *)0x0) ||
                     (pUVar9 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0),
                     pUVar9 == (UnityEngine_GameObject_o *)0x0)) break;
                  UnityEngine_GameObject__SetActive(pUVar9,true,(MethodInfo *)0x0);
                  pHVar15 = (__this->fields).HarvestUpgradeBtns;
                  if (pHVar15 == (HarvestUpgradeBtn_array *)0x0) break;
                  if (*(uint *)&pHVar15->max_length <= uVar17) goto LAB_1804e1381;
                  __this_01 = (System_Collections_Generic_List_int__o *)
                              (__this->fields)._availHarvestUpgs;
                  __this_02 = *(HarvestUpgradeBtn_o **)((longlong)pHVar15->m_Items + lVar19 + -0x20)
                  ;
                  pCVar13 = (__this->fields).PendingSelectedChar;
                  if ((__this_01 == (System_Collections_Generic_List_int__o *)0x0) ||
                     (iVar18 = System_Collections_Generic_List<int>__get_Item
                                         (__this_01,uVar17,
                                          (MethodInfo_1382E30 *)
                                          Method_System_Collections_Generic_List<HarvestUpgradeType>_get_Item__
                                         ), __this_02 == (HarvestUpgradeBtn_o *)0x0)) break;
                  HarvestUpgradeBtn__Init(__this_02,pCVar13,iVar18,(MethodInfo *)0x0);
                }
                else {
                  if (pHVar15 == (HarvestUpgradeBtn_array *)0x0) break;
                  if (*(uint *)&pHVar15->max_length <= uVar17) goto LAB_1804e1381;
                  pUVar3 = *(UnityEngine_Component_o **)
                            ((longlong)pHVar15->m_Items + lVar19 + -0x20);
                  if ((pUVar3 == (UnityEngine_Component_o *)0x0) ||
                     (pUVar9 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0),
                     pUVar9 == (UnityEngine_GameObject_o *)0x0)) break;
                  UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
                }
                pHVar15 = (__this->fields).HarvestUpgradeBtns;
                uVar17 = uVar17 + 1;
                lVar19 = lVar19 + 8;
              } while (pHVar15 != (HarvestUpgradeBtn_array *)0x0);
            }
          }
        }
        else {
          pHVar10 = (__this->fields).HarvestDisplayItems;
          value = 0;
          uVar17 = 0;
          if (pHVar10 != (HarvestDisplayItem_array *)0x0) {
            lVar19 = 0x20;
            do {
              pCVar13 = (__this->fields).PendingSelectedChar;
              if (*(int *)&pHVar10->max_length <= (int)uVar17) {
                if (pCVar13 != (CharMetaInst_o *)0x0) {
                  pCVar11 = CharMetaInst__GetHarvestRerollCost(pCVar13,(MethodInfo *)0x0);
                  (__this->fields)._harvestRerollCost = pCVar11;
                  thunk_FUN_180331db0(&(__this->fields)._harvestRerollCost,pCVar11);
                  pCVar11 = (__this->fields)._harvestRerollCost;
                  pTVar4 = (__this->fields).TxtRerollCost;
                  if ((pCVar11 != (Cost_o *)0x0) &&
                     (pSVar12 = Cost__GetColorizedStr(pCVar11,StringLiteral_3525,(MethodInfo *)0x0),
                     pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0)) {
                    (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
                              (pTVar4,pSVar12,(pTVar4->klass->vtable)._66_set_text.method);
                    pCVar13 = (__this->fields).PendingSelectedChar;
                    index = 0;
                    if (pCVar13 != (CharMetaInst_o *)0x0) goto LAB_1804e10c0;
                  }
                }
                break;
              }
              if ((pCVar13 == (CharMetaInst_o *)0x0) ||
                 (pSVar2 = (pCVar13->fields).HarvestUpgrades,
                 pSVar2 == (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0)) break;
              pHVar10 = (__this->fields).HarvestDisplayItems;
              if ((int)uVar17 < (pSVar2->fields)._size) {
                if (pHVar10 == (HarvestDisplayItem_array *)0x0) break;
                if (*(uint *)&pHVar10->max_length <= uVar17) {
LAB_1804e1381:
                  FUN_1802b5700();
                  pcVar7 = (code *)swi(3);
                  (*pcVar7)();
                  return;
                }
                pUVar3 = *(UnityEngine_Component_o **)((longlong)pHVar10->m_Items + lVar19 + -0x20);
                if ((pUVar3 == (UnityEngine_Component_o *)0x0) ||
                   (pUVar9 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0),
                   pUVar9 == (UnityEngine_GameObject_o *)0x0)) break;
                UnityEngine_GameObject__SetActive(pUVar9,true,(MethodInfo *)0x0);
                pHVar10 = (__this->fields).HarvestDisplayItems;
                if (pHVar10 == (HarvestDisplayItem_array *)0x0) break;
                if (*(uint *)&pHVar10->max_length <= uVar17) goto LAB_1804e1381;
                __this_00 = *(HarvestDisplayItem_o **)((longlong)pHVar10->m_Items + lVar19 + -0x20);
                pCVar13 = (__this->fields).PendingSelectedChar;
                if (((pCVar13 == (CharMetaInst_o *)0x0) ||
                    (pSVar2 = (pCVar13->fields).HarvestUpgrades,
                    pSVar2 == (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0)) ||
                   (inst = (HarvestUpgradeInst_o *)
                           System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar2,uVar17,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Item__
                                     ), __this_00 == (HarvestDisplayItem_o *)0x0)) break;
                HarvestDisplayItem__Init(__this_00,inst,(MethodInfo *)0x0);
              }
              else {
                if (pHVar10 == (HarvestDisplayItem_array *)0x0) break;
                if (*(uint *)&pHVar10->max_length <= uVar17) goto LAB_1804e1381;
                pUVar3 = *(UnityEngine_Component_o **)((longlong)pHVar10->m_Items + lVar19 + -0x20);
                if ((pUVar3 == (UnityEngine_Component_o *)0x0) ||
                   (pUVar9 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0),
                   pUVar9 == (UnityEngine_GameObject_o *)0x0)) break;
                UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
              }
              pHVar10 = (__this->fields).HarvestDisplayItems;
              uVar17 = uVar17 + 1;
              lVar19 = lVar19 + 8;
            } while (pHVar10 != (HarvestDisplayItem_array *)0x0);
          }
        }
      }
    }
  }
LAB_1804e137b:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
LAB_1804e10c0:
  pSVar2 = (pCVar13->fields).HarvestUpgrades;
  if (pSVar2 == (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) goto LAB_1804e137b;
  if ((pSVar2->fields)._size <= index) {
    I2_Loc_LocUtl__SetParameterValue
              ((__this->fields).ParamsNumToReroll,StringLiteral_2347,value,(MethodInfo *)0x0);
    pCVar16 = (__this->fields).BtnReroll;
LAB_1804e1327:
    (__this->fields).super.DefaultFocus = (CoolSelectable_o *)pCVar16;
    thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
    pCVar6 = (__this->fields).super.DefaultFocus;
    if (pCVar6 != (CoolSelectable_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001804e1378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pCVar6->klass->vtable)._15_Select.methodPtr)
                (pCVar6,4,(pCVar6->klass->vtable)._15_Select.method);
      return;
    }
    goto LAB_1804e137b;
  }
  pCVar13 = (__this->fields).PendingSelectedChar;
  if (((pCVar13 == (CharMetaInst_o *)0x0) ||
      (pSVar2 = (pCVar13->fields).HarvestUpgrades,
      pSVar2 == (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0)) ||
     (iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar2,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Item__),
     iVar14 == 0)) goto LAB_1804e137b;
  value = value + *(int *)(iVar14 + 0x14);
  index = index + 1;
  pCVar13 = (__this->fields).PendingSelectedChar;
  if (pCVar13 == (CharMetaInst_o *)0x0) goto LAB_1804e137b;
  goto LAB_1804e10c0;
}

/* ==================== AssignWorkerUI :: public void SelectLevel(WarRoomSelectLvlItem lvlItem) { } | RVA 0x4DFF40 | VA 0x1804DFF40 | Ghidra 函数: AssignWorkerUI$$SelectLevel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__SelectLevel
               (AssignWorkerUI_o *__this,WarRoomSelectLvlItem_o *lvlItem,MethodInfo *method)

{
  BuildingObj_o *pBVar1;
  BuildingInst_o *pBVar2;
  LevelInfo_o *pLVar3;
  MetaSaveData_o *pMVar4;
  CharMetaInst_o *__this_00;
  SaveMgr_o *__this_01;
  code *pcVar5;
  
  if (DAT_1834424fd == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_1834424fd = '\x01';
  }
  pBVar1 = (__this->fields).TgtBuilding;
  if ((pBVar1 != (BuildingObj_o *)0x0) &&
     (pBVar2 = (pBVar1->fields).Inst, pBVar2 != (BuildingInst_o *)0x0)) {
    BuildingInst__RemoveWorker(pBVar2,(MethodInfo *)0x0);
    if ((lvlItem != (WarRoomSelectLvlItem_o *)0x0) &&
       ((pLVar3 = (lvlItem->fields).TgtLvl, pLVar3 != (LevelInfo_o *)0x0 &&
        (pMVar4 = MetaSaveData_TypeInfo->static_fields->I, pMVar4 != (MetaSaveData_o *)0x0)))) {
      (pMVar4->fields).WarRoomLevel = (pLVar3->fields).Type;
      __this_00 = (__this->fields).PendingSelectedChar;
      if (__this_00 != (CharMetaInst_o *)0x0) {
        CharMetaInst__SetWorking(__this_00,(__this->fields).TgtBuilding,(MethodInfo *)0x0);
        __this_01 = SaveMgr_TypeInfo->static_fields->I;
        if (__this_01 != (SaveMgr_o *)0x0) {
          SaveMgr__MarkMetaDirty(__this_01,(MethodInfo *)0x0);
          pBVar1 = (__this->fields).TgtBuilding;
          if ((pBVar1 != (BuildingObj_o *)0x0) &&
             (pBVar2 = (pBVar1->fields).Inst, pBVar2 != (BuildingInst_o *)0x0)) {
            (pBVar2->fields).CurTaskSecs = 0;
            AssignWorkerUI__SetPage(__this,0,(MethodInfo *)0x0);
            return;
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

/* ==================== AssignWorkerUI :: private void RefreshWarRoomProgress() { } | RVA 0x4DF9B0 | VA 0x1804DF9B0 | Ghidra 函数: AssignWorkerUI$$RefreshWarRoomProgress ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__RefreshWarRoomProgress(AssignWorkerUI_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  BuildingObj_o *pBVar1;
  BuildingInst_o *pBVar2;
  UnityEngine_UI_Image_o *__this_01;
  TMPro_TextMeshProUGUI_o *pTVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  System_String_o *pSVar7;
  System_String_o *str2;
  float value;
  int aiStackX_8 [2];
  int aiStackX_18 [4];
  
  if (DAT_1834424fe == '\0') {
    FUN_1802b54c0(&StringLiteral_12645);
    FUN_1802b54c0(&StringLiteral_14875);
    DAT_1834424fe = '\x01';
  }
  __this_00 = (__this->fields).WrapperWarRoomInProgress;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    bVar5 = UnityEngine_GameObject__get_activeSelf(__this_00,(MethodInfo *)0x0);
    if (!bVar5) {
      return;
    }
    pBVar1 = (__this->fields).TgtBuilding;
    if ((pBVar1 != (BuildingObj_o *)0x0) &&
       (pBVar2 = (pBVar1->fields).Inst, pBVar2 != (BuildingInst_o *)0x0)) {
      iVar6 = BuildingInst__GetTaskTgtSecs(pBVar2,(MethodInfo *)0x0);
      pBVar1 = (__this->fields).TgtBuilding;
      if ((pBVar1 != (BuildingObj_o *)0x0) &&
         ((pBVar2 = (pBVar1->fields).Inst, pBVar2 != (BuildingInst_o *)0x0 &&
          (__this_01 = (__this->fields).WarRoomProgressBar,
          __this_01 != (UnityEngine_UI_Image_o *)0x0)))) {
        value = (float)(pBVar2->fields).CurTaskSecs / (float)iVar6;
        UnityEngine_UI_Image__set_fillAmount(__this_01,value,(MethodInfo *)0x0);
        pTVar3 = (__this->fields).TxtWarRoomProgressBar;
        aiStackX_18[0] = (int)((1.0 - value) * (float)iVar6);
        aiStackX_8[0] = aiStackX_18[0] / 0x3c;
        aiStackX_18[0] = aiStackX_18[0] % 0x3c;
        pSVar7 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
        str2 = System_Int32__ToString((int32_t)aiStackX_18,StringLiteral_12645,(MethodInfo *)0x0);
        pSVar7 = System_String__Concat(pSVar7,StringLiteral_14875,str2,(MethodInfo *)0x0);
        if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
          (*(pTVar3->klass->vtable)._66_set_text.methodPtr)
                    (pTVar3,pSVar7,(pTVar3->klass->vtable)._66_set_text.method);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== AssignWorkerUI :: private void OnCurWorkerClicked() { } | RVA 0x4DF280 | VA 0x1804DF280 | Ghidra 函数: AssignWorkerUI$$OnCurWorkerClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__OnCurWorkerClicked(AssignWorkerUI_o *__this,MethodInfo *method)

{
  AssignWorkerUI__SetPage(__this,1,(MethodInfo *)0x0);
  return;
}

/* ==================== AssignWorkerUI :: private void OnUpgradeClicked() { } | RVA 0x4DF7E0 | VA 0x1804DF7E0 | Ghidra 函数: AssignWorkerUI$$OnUpgradeClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__OnUpgradeClicked(AssignWorkerUI_o *__this,MethodInfo *method)

{
  UpgradeBuildingUI_o *__this_00;
  code *pcVar1;
  
  if (DAT_1834424ff == '\0') {
    FUN_1802b54c0(&UpgradeBuildingUI_TypeInfo);
    DAT_1834424ff = '\x01';
  }
  __this_00 = UpgradeBuildingUI_TypeInfo->static_fields->I;
  if (__this_00 != (UpgradeBuildingUI_o *)0x0) {
    UpgradeBuildingUI__Activate(__this_00,(__this->fields).TgtBuilding,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AssignWorkerUI :: private void OnCloseClicked() { } | RVA 0x4DF1D0 | VA 0x1804DF1D0 | Ghidra 函数: AssignWorkerUI$$OnCloseClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__OnCloseClicked(AssignWorkerUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442500 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_183442500 = '\x01';
  }
  if ((__this->fields).CurPage != 1) {
    if ((__this->fields).CurPage != 2) {
      if ((__this->fields).CurPage != 3) {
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
      if ((__this->fields)._isRerolling != false) {
        return;
      }
    }
    AssignWorkerUI__SetPage(__this,1,(MethodInfo *)0x0);
    return;
  }
  AssignWorkerUI__SetPage(__this,0,(MethodInfo *)0x0);
  return;
}

/* ==================== AssignWorkerUI :: public override void OnUnderlayClicked() { } | RVA 0x4DF7D0 | VA 0x1804DF7D0 | Ghidra 函数: AssignWorkerUI$$OnUnderlayClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__OnUnderlayClicked(AssignWorkerUI_o *__this,MethodInfo *method)

{
  AssignWorkerUI__OnCloseClicked(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== AssignWorkerUI :: public override bool OnBPressed() { } | RVA 0x4DF150 | VA 0x1804DF150 | Ghidra 函数: AssignWorkerUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AssignWorkerUI__OnBPressed(AssignWorkerUI_o *__this,MethodInfo *method)

{
  InputMgr_o *__this_00;
  code *pcVar1;
  undefined uVar2;
  
  if (DAT_183442501 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442501 = '\x01';
  }
  AssignWorkerUI__OnCloseClicked(__this,(MethodInfo *)0x0);
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  __this_00 = InputMgr_TypeInfo->static_fields->I;
  if (__this_00 != (InputMgr_o *)0x0) {
    InputMgr__ConsumeInputB(__this_00,(MethodInfo *)0x0);
    return true;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== AssignWorkerUI :: private void OnAltClicked() { } | RVA 0x4DF0A0 | VA 0x1804DF0A0 | Ghidra 函数: AssignWorkerUI$$OnAltClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__OnAltClicked(AssignWorkerUI_o *__this,MethodInfo *method)

{
  int32_t rt;
  BuildingObj_o *pBVar1;
  BuildingInst_o *pBVar2;
  BaseMgr_o *__this_00;
  code *pcVar3;
  bool bVar4;
  
  if (DAT_183442502 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_183442502 = '\x01';
  }
  pBVar1 = (__this->fields).TgtBuilding;
  if ((pBVar1 != (BuildingObj_o *)0x0) &&
     (pBVar2 = (pBVar1->fields).Inst, pBVar2 != (BuildingInst_o *)0x0)) {
    rt = (pBVar2->fields).Type;
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = BuildingUtl__CanAim(rt,(MethodInfo *)0x0);
    if (!bVar4) {
      return;
    }
    __this_00 = BaseMgr_TypeInfo->static_fields->I;
    if (__this_00 != (BaseMgr_o *)0x0) {
      BaseMgr__SetState(__this_00,0x11,false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== AssignWorkerUI :: private void OnResolutionChanged() { } | RVA 0x4DF600 | VA 0x1804DF600 | Ghidra 函数: AssignWorkerUI$$OnResolutionChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__OnResolutionChanged(AssignWorkerUI_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_UI_GridLayoutGroup_o *pUVar3;
  CoolSelectableWrapper_o *pCVar4;
  UnityEngine_RectOffset_o *pUVar5;
  code *pcVar6;
  UnityEngine_Vector2_o value;
  float fVar7;
  int32_t iVar8;
  int32_t iVar9;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_Rect_o *pUVar10;
  double dVar11;
  UnityEngine_Rect_o aUStack_28 [2];
  
  if (DAT_183442503 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183442503 = '\x01';
  }
  pUVar3 = (__this->fields).SelectionGrid;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (pUVar3 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
    value.fields.y = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 108.0 + 2.0 + 8.0
    ;
    value.fields.x = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 100.0 + 8.0;
    UnityEngine_UI_GridLayoutGroup__set_cellSize(pUVar3,value,(MethodInfo *)0x0);
    pCVar4 = (__this->fields).WrapperSelectionGrid;
    if (pCVar4 != (CoolSelectableWrapper_o *)0x0) {
      __this_00 = (UnityEngine_RectTransform_o *)
                  UnityEngine_Component__GetComponent<object>
                            ((UnityEngine_Component_o *)pCVar4,
                             (MethodInfo_8B6A30 *)
                             Method_UnityEngine_Component_GetComponent<RectTransform>__);
      if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
        pUVar10 = UnityEngine_RectTransform__get_rect(aUStack_28,__this_00,(MethodInfo *)0x0);
        fVar7 = (pUVar10->fields).m_Width;
        pUVar3 = (__this->fields).SelectionGrid;
        if ((pUVar3 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) &&
           (pUVar5 = (pUVar3->fields).super.m_Padding, pUVar5 != (UnityEngine_RectOffset_o *)0x0)) {
          iVar8 = UnityEngine_RectOffset__get_left(pUVar5,(MethodInfo *)0x0);
          pUVar3 = (__this->fields).SelectionGrid;
          if ((pUVar3 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) &&
             (pUVar5 = (pUVar3->fields).super.m_Padding, pUVar5 != (UnityEngine_RectOffset_o *)0x0))
          {
            iVar9 = UnityEngine_RectOffset__get_right(pUVar5,(MethodInfo *)0x0);
            pCVar4 = (__this->fields).WrapperSelectionGrid;
            if ((pCVar4 != (CoolSelectableWrapper_o *)0x0) &&
               (pUVar3 = (__this->fields).SelectionGrid,
               pUVar3 != (UnityEngine_UI_GridLayoutGroup_o *)0x0)) {
              fVar1 = (float)(pUVar3->fields).m_Constraint;
              fVar2 = (pUVar3->fields).m_Spacing.fields.x;
              if (DAT_183441c97 == '\0') {
                FUN_1802b54c0(&System_Math_TypeInfo);
                DAT_183441c97 = '\x01';
              }
              if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              dVar11 = (double)FUN_18034a680((double)(((fVar7 - (float)iVar8) - (float)iVar9) /
                                                     (fVar1 + fVar2)));
              (pCVar4->fields).GridSize.fields.m_X = (int)dVar11;
              return;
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

/* ==================== AssignWorkerUI :: private void OnWarRoomCollectClicked() { } | RVA 0x4DF840 | VA 0x1804DF840 | Ghidra 函数: AssignWorkerUI$$OnWarRoomCollectClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__OnWarRoomCollectClicked(AssignWorkerUI_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  InfoDB_o *pIVar3;
  MetaSaveData_o *pMVar4;
  LevelInfo_array *pLVar5;
  LevelInfo_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  BuildingObj_o *pBVar6;
  BuildingInst_o *pBVar7;
  code *pcVar8;
  int32_t iVar9;
  Cost_o *__this_02;
  
  if (DAT_183442504 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442504 = '\x01';
  }
  pIVar3 = InfoDB_TypeInfo->static_fields->I;
  if (((pIVar3 != (InfoDB_o *)0x0) &&
      (pMVar4 = MetaSaveData_TypeInfo->static_fields->I, pMVar4 != (MetaSaveData_o *)0x0)) &&
     (pLVar5 = (pIVar3->fields).Levels, pLVar5 != (LevelInfo_array *)0x0)) {
    uVar1 = (pMVar4->fields).WarRoomLevel;
    if (*(uint *)&pLVar5->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    __this_00 = pLVar5->m_Items[(int)uVar1];
    if ((__this_00 != (LevelInfo_o *)0x0) &&
       (__this_01 = (__this->fields).ImgWarRoomLvl, __this_01 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_sprite(__this_01,(__this_00->fields).SprIcon,(MethodInfo *)0x0);
      pBVar6 = (__this->fields).TgtBuilding;
      if ((pBVar6 != (BuildingObj_o *)0x0) &&
         (pBVar7 = (pBVar6->fields).Inst, pBVar7 != (BuildingInst_o *)0x0)) {
        iVar2 = (pBVar7->fields).CurTaskSecs;
        iVar9 = BuildingInst__GetTaskTgtSecs
                          ((((__this->fields).TgtBuilding)->fields).Inst,(MethodInfo *)0x0);
        if (iVar2 < iVar9) {
          return;
        }
        pBVar6 = (__this->fields).TgtBuilding;
        if (((pBVar6 != (BuildingObj_o *)0x0) &&
            (pBVar7 = (pBVar6->fields).Inst, pBVar7 != (BuildingInst_o *)0x0)) &&
           (__this_02 = LevelInfo__GetWarRoomReward
                                  (__this_00,(pBVar7->fields).WorkerChar,(MethodInfo *)0x0),
           __this_02 != (Cost_o *)0x0)) {
          Cost__Refund(__this_02,(MethodInfo *)0x0);
          pBVar6 = (__this->fields).TgtBuilding;
          if ((pBVar6 != (BuildingObj_o *)0x0) &&
             (pBVar7 = (pBVar6->fields).Inst, pBVar7 != (BuildingInst_o *)0x0)) {
            BuildingInst__RemoveWorker(pBVar7,(MethodInfo *)0x0);
            AssignWorkerUI__SetPage(__this,0,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== AssignWorkerUI :: private void OnRerollClicked() { } | RVA 0x4DF3E0 | VA 0x1804DF3E0 | Ghidra 函数: AssignWorkerUI$$OnRerollClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__OnRerollClicked(AssignWorkerUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  Cost_o *pCVar3;
  System_Collections_Generic_List_HarvestUpgradeInst__o *pSVar4;
  DialogUI_o *__this_00;
  code *pcVar5;
  bool bVar6;
  CharMetaInst_o *pCVar7;
  int64_t iVar8;
  int index;
  
  if (DAT_183442505 == '\0') {
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Item__);
    FUN_1802b54c0(&StringLiteral_11587);
    FUN_1802b54c0(&StringLiteral_2347);
    DAT_183442505 = '\x01';
  }
  pCVar3 = (__this->fields)._harvestRerollCost;
  if (pCVar3 != (Cost_o *)0x0) {
    bVar6 = Cost__CanAfford(pCVar3,(MethodInfo *)0x0);
    if (bVar6) {
      pCVar3 = (__this->fields)._harvestRerollCost;
      if (pCVar3 != (Cost_o *)0x0) {
        Cost__Spend(pCVar3,(MethodInfo *)0x0);
        pCVar7 = (__this->fields).PendingSelectedChar;
        index = 0;
        (__this->fields)._numUpgradesToReroll = 0;
        if (pCVar7 != (CharMetaInst_o *)0x0) {
          while (pSVar4 = (pCVar7->fields).HarvestUpgrades,
                pSVar4 != (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) {
            iVar2 = (__this->fields)._numUpgradesToReroll;
            pCVar7 = (__this->fields).PendingSelectedChar;
            if ((pSVar4->fields)._size <= index) {
              (__this->fields)._totalUpgradesToReroll = iVar2;
              if ((pCVar7 != (CharMetaInst_o *)0x0) &&
                 (pSVar4 = (pCVar7->fields).HarvestUpgrades,
                 pSVar4 != (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0)) {
                length = (pSVar4->fields)._size;
                piVar1 = &(pSVar4->fields)._version;
                *piVar1 = *piVar1 + 1;
                (pSVar4->fields)._size = 0;
                if (0 < length) {
                  System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length,
                                      (MethodInfo *)0x0);
                }
                I2_Loc_LocUtl__SetParameterValue
                          ((__this->fields).ParamsRerollsRemaining,StringLiteral_2347,
                           ((__this->fields)._totalUpgradesToReroll -
                           (__this->fields)._numUpgradesToReroll) + 1,(MethodInfo *)0x0);
                I2_Loc_LocUtl__SetParameterValue
                          ((__this->fields).ParamsRerollsRemaining,StringLiteral_11587,
                           (__this->fields)._totalUpgradesToReroll,(MethodInfo *)0x0);
                pCVar7 = (__this->fields).PendingSelectedChar;
                if (pCVar7 != (CharMetaInst_o *)0x0) {
                  piVar1 = &(pCVar7->fields).NumTimesRerolled;
                  *piVar1 = *piVar1 + 1;
                  AssignWorkerUI__SetRerollingActive(__this,true,(MethodInfo *)0x0);
                  return;
                }
              }
              break;
            }
            if (((pCVar7 == (CharMetaInst_o *)0x0) ||
                (pSVar4 = (pCVar7->fields).HarvestUpgrades,
                pSVar4 == (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0)) ||
               (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Item__
                                  ), iVar8 == 0)) break;
            index = index + 1;
            (__this->fields)._numUpgradesToReroll = *(int *)(iVar8 + 0x14) + iVar2;
            pCVar7 = (__this->fields).PendingSelectedChar;
            if (pCVar7 == (CharMetaInst_o *)0x0) break;
          }
        }
      }
    }
    else {
      __this_00 = DialogUI_TypeInfo->static_fields->I;
      if (__this_00 != (DialogUI_o *)0x0) {
        DialogUI__ShowCantAffordCost
                  (__this_00,(__this->fields)._harvestRerollCost,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== AssignWorkerUI :: public void SelectHarvestUpgrade(HarvestUpgradeType ht) { } | RVA 0x4DFB30 | VA 0x1804DFB30 | Ghidra 函数: AssignWorkerUI$$SelectHarvestUpgrade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI__SelectHarvestUpgrade(AssignWorkerUI_o *__this,int32_t ht,MethodInfo *method)

{
  CharMetaInst_o *__this_00;
  code *pcVar1;
  int iVar2;
  
  if (DAT_183442506 == '\0') {
    FUN_1802b54c0(&StringLiteral_2347);
    DAT_183442506 = '\x01';
  }
  __this_00 = (__this->fields).PendingSelectedChar;
  if (__this_00 != (CharMetaInst_o *)0x0) {
    CharMetaInst__AddHarvestUpgrade(__this_00,ht,(MethodInfo *)0x0);
    iVar2 = (__this->fields)._numUpgradesToReroll + -1;
    (__this->fields)._numUpgradesToReroll = iVar2;
    if (iVar2 < 1) {
      AssignWorkerUI__SetRerollingActive(__this,false,(MethodInfo *)0x0);
      return;
    }
    I2_Loc_LocUtl__SetParameterValue
              ((__this->fields).ParamsRerollsRemaining,StringLiteral_2347,
               ((__this->fields)._totalUpgradesToReroll - iVar2) + 1,(MethodInfo *)0x0);
    AssignWorkerUI__SetRerollingActive(__this,true,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AssignWorkerUI :: public void .ctor() { } | RVA 0x4E14F0 | VA 0x1804E14F0 | Ghidra 函数: AssignWorkerUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerUI___ctor(AssignWorkerUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *__this_00;
  
  if (DAT_183442507 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeType>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<HarvestUpgradeType>_TypeInfo);
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_183442507 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_int__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<HarvestUpgradeType>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            (__this_00,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<HarvestUpgradeType>__ctor__);
  (__this->fields)._availHarvestUpgs =
       (System_Collections_Generic_List_HarvestUpgradeType__o *)__this_00;
  thunk_FUN_180331db0(&(__this->fields)._availHarvestUpgs);
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
