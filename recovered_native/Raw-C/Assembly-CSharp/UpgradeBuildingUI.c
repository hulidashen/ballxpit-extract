/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== UpgradeBuildingUI :: private void Awake() { } | RVA 0x587090 | VA 0x180587090 | Ghidra 函数: UpgradeBuildingUI$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeBuildingUI__Awake(UpgradeBuildingUI_o *__this,MethodInfo *method)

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
  
  if (DAT_1834428c8 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_UpgradeBuildingUI_OnCloseClicked__);
    FUN_1802b54c0(&Method_UpgradeBuildingUI_OnUpgradeClicked__);
    FUN_1802b54c0(&Method_UpgradeBuildingUI_OnUpgradeElevatorDownClicked__);
    FUN_1802b54c0(&Method_UpgradeBuildingUI_OnUpgradeElevatorUpClicked__);
    DAT_1834428c8 = '\x01';
  }
  pCVar4 = (__this->fields).BtnUpgrade;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnClicked;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_UpgradeBuildingUI_OnUpgradeClicked__,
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
    pCVar4 = (__this->fields).BtnClose;
    if (pCVar4 != (CoolButton_o *)0x0) {
      pDVar8 = (pCVar4->fields).OnClicked;
      pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_UpgradeBuildingUI_OnCloseClicked__,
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
      pCVar4 = (__this->fields).BtnUpgradeElevatorUp;
      if (pCVar4 != (CoolButton_o *)0x0) {
        pDVar8 = (pCVar4->fields).OnClicked;
        pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar6,(Il2CppObject *)__this,
                   (intptr_t)Method_UpgradeBuildingUI_OnUpgradeElevatorUpClicked__,(MethodInfo *)0x0
                  );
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
        pCVar4 = (__this->fields).BtnUpgradeElevatorDown;
        if (pCVar4 != (CoolButton_o *)0x0) {
          pDVar8 = (pCVar4->fields).OnClicked;
          pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar6,(Il2CppObject *)__this,
                     (intptr_t)Method_UpgradeBuildingUI_OnUpgradeElevatorDownClicked__,
                     (MethodInfo *)0x0);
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
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== UpgradeBuildingUI :: public override void Deactivate() { } | RVA 0x5873F0 | VA 0x1805873F0 | Ghidra 函数: UpgradeBuildingUI$$Deactivate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeBuildingUI__Deactivate(UpgradeBuildingUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *__this_00;
  InputMgr_o *pIVar1;
  BaseGridMgr_o *__this_01;
  code *pcVar2;
  
  if (DAT_1834428c9 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834428c9 = '\x01';
  }
  OverlayUI__Deactivate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  __this_00 = BaseMgr_TypeInfo->static_fields->I;
  if (__this_00 != (BaseMgr_o *)0x0) {
    BaseMgr__SetState(__this_00,0,false,(MethodInfo *)0x0);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 != (InputMgr_o *)0x0) {
      if ((pIVar1->fields).LastControlType != 2) {
        return;
      }
      __this_01 = BaseGridMgr_TypeInfo->static_fields->I;
      if (__this_01 != (BaseGridMgr_o *)0x0) {
        BaseGridMgr__ClearHover(__this_01,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UpgradeBuildingUI :: public void Activate(BuildingObj b) { } | RVA 0x586C80 | VA 0x180586C80 | Ghidra 函数: UpgradeBuildingUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeBuildingUI__Activate(UpgradeBuildingUI_o *__this,BuildingObj_o *b,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  BaseMgr_o *__this_00;
  BuildingInst_o *pBVar3;
  UnityEngine_RectTransform_o *pUVar4;
  ColoredGraphic_o *pCVar5;
  ScalingUpgradeGroup_o *__this_01;
  I2_Loc_Localize_o *pIVar6;
  TMPro_TextMeshProUGUI_o *pTVar7;
  UnityEngine_Sprite_array *pUVar8;
  UnityEngine_UI_Image_o *pUVar9;
  code *pcVar10;
  BuildingInfo_o *__this_02;
  UnityEngine_GameObject_o *pUVar11;
  Cost_o *__this_03;
  System_String_o *pSVar12;
  
  if (DAT_1834428ca == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3525);
    FUN_1802b54c0(&StringLiteral_17519);
    DAT_1834428ca = '\x01';
  }
  __this_00 = BaseMgr_TypeInfo->static_fields->I;
  if (__this_00 != (BaseMgr_o *)0x0) {
    BaseMgr__SetState(__this_00,0xb,false,(MethodInfo *)0x0);
    (__this->fields)._tgtBuilding = b;
    thunk_FUN_180331db0(&(__this->fields)._tgtBuilding,b);
    if ((b == (BuildingObj_o *)0x0) || (pBVar3 = (b->fields).Inst, pBVar3 == (BuildingInst_o *)0x0))
    goto LAB_18058707a;
    I2_Loc_LocUtl__SetParameterValue
              ((__this->fields).ParamsNextLvl,StringLiteral_17519,(pBVar3->fields).UpgradeLvl + 2,
               (MethodInfo *)0x0);
    pUVar11 = (__this->fields).WrapperElevator;
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_18058707a;
    UnityEngine_GameObject__SetActive(pUVar11,false,(MethodInfo *)0x0);
    pUVar4 = (__this->fields).XfmDesc;
    if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18058707a;
    UnityEngine_RectTransform__set_offsetMin
              (pUVar4,(UnityEngine_Vector2_o)0x4270000000000000,(MethodInfo *)0x0);
    pCVar5 = (__this->fields).ColoredUpgText;
    if (pCVar5 == (ColoredGraphic_o *)0x0) goto LAB_18058707a;
    ColoredGraphic__SetColor(pCVar5,0,(MethodInfo *)0x0);
    pCVar5 = (__this->fields).ColoredUpgCost;
    if (pCVar5 == (ColoredGraphic_o *)0x0) goto LAB_18058707a;
    ColoredGraphic__SetColor(pCVar5,0,(MethodInfo *)0x0);
    pBVar3 = (b->fields).Inst;
    if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_18058707a;
    __this_02 = BuildingInst__GetInfo(pBVar3,(MethodInfo *)0x0);
    __this_01 = (__this->fields).ScalingUpgGrp;
    if (__this_01 == (ScalingUpgradeGroup_o *)0x0) goto LAB_18058707a;
    pUVar11 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_18058707a;
    UnityEngine_GameObject__SetActive(pUVar11,false,(MethodInfo *)0x0);
    pIVar6 = (__this->fields).LocDesc;
    if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_18058707a;
    pUVar11 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pIVar6,(MethodInfo *)0x0);
    if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_18058707a;
    UnityEngine_GameObject__SetActive(pUVar11,true,(MethodInfo *)0x0);
    if (__this_02 == (BuildingInfo_o *)0x0) goto LAB_18058707a;
    BuildingInfo__ApplyUpgradeDesc
              (__this_02,(__this->fields).LocDesc,(__this->fields).ParamsDesc,(b->fields).Inst,
               (MethodInfo *)0x0);
    BuildingInfo__ApplyUpgradeDesc
              (__this_02,(__this->fields).LocDesc,(__this->fields).ParamsDesc,(b->fields).Inst,
               (MethodInfo *)0x0);
    pIVar6 = (__this->fields).LocUpgCost;
    if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_18058707a;
    I2_Loc_Localize__SetTerm__ICF2(pIVar6,(System_String_o *)0x0,(MethodInfo *)0x0);
    pBVar3 = (b->fields).Inst;
    pTVar7 = (__this->fields).TxtUpgCost;
    if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_18058707a;
    __this_03 = BuildingInst__GetUpgradeCost(pBVar3,(MethodInfo *)0x0);
    if (__this_03 == (Cost_o *)0x0) goto LAB_18058707a;
    pSVar12 = Cost__GetColorizedStr(__this_03,StringLiteral_3525,(MethodInfo *)0x0);
    if (pTVar7 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18058707a;
    (*(pTVar7->klass->vtable)._66_set_text.methodPtr)(pTVar7,pSVar12);
    pUVar4 = (__this->fields).XfmUpgLabel;
    if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18058707a;
    UnityEngine_RectTransform__set_offsetMin
              (pUVar4,(UnityEngine_Vector2_o)0x41200000,(MethodInfo *)0x0);
    pUVar8 = (__this_02->fields).LevelIcons;
    if (pUVar8 == (UnityEngine_Sprite_array *)0x0) goto LAB_18058707a;
    if (pUVar8->max_length != 0) {
      pBVar3 = (b->fields).Inst;
      if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_18058707a;
      if ((pBVar3->fields).UpgradeLvl + 1 < *(int *)&pUVar8->max_length) {
        pBVar3 = (b->fields).Inst;
        pUVar9 = (__this->fields).ImgPreviewPrev;
        if ((pBVar3 == (BuildingInst_o *)0x0) || (pUVar8 == (UnityEngine_Sprite_array *)0x0))
        goto LAB_18058707a;
        uVar1 = (pBVar3->fields).UpgradeLvl;
        if (*(uint *)&pUVar8->max_length <= uVar1) {
LAB_180587080:
          FUN_1802b5700();
          pcVar10 = (code *)swi(3);
          (*pcVar10)();
          return;
        }
        if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18058707a;
        UnityEngine_UI_Image__set_sprite(pUVar9,pUVar8->m_Items[(int)uVar1],(MethodInfo *)0x0);
        pBVar3 = (b->fields).Inst;
        pUVar9 = (__this->fields).ImgPreviewNext;
        if ((pBVar3 == (BuildingInst_o *)0x0) ||
           (pUVar8 = (__this_02->fields).LevelIcons, pUVar8 == (UnityEngine_Sprite_array *)0x0))
        goto LAB_18058707a;
        iVar2 = (pBVar3->fields).UpgradeLvl;
        if (*(uint *)&pUVar8->max_length <= iVar2 + 1U) goto LAB_180587080;
        if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18058707a;
        UnityEngine_UI_Image__set_sprite
                  (pUVar9,pUVar8->m_Items[(longlong)iVar2 + 1],(MethodInfo *)0x0);
        pUVar11 = (__this->fields).WrapperPreview;
        if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_18058707a;
        UnityEngine_GameObject__SetActive(pUVar11,true,(MethodInfo *)0x0);
        pUVar4 = (__this->fields).XfmDesc;
        if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18058707a;
        UnityEngine_RectTransform__set_offsetMin
                  (pUVar4,(UnityEngine_Vector2_o)0x4316000000000000,(MethodInfo *)0x0);
        goto LAB_18058703e;
      }
    }
    pUVar11 = (__this->fields).WrapperPreview;
    if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar11,false,(MethodInfo *)0x0);
LAB_18058703e:
      (*(__this->klass->vtable)._24_Activate.methodPtr)(__this);
      UpgradeBuildingUI__SetPage(__this,0,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18058707a:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}

/* ==================== UpgradeBuildingUI :: public void ActivateElevator() { } | RVA 0x586B50 | VA 0x180586B50 | Ghidra 函数: UpgradeBuildingUI$$ActivateElevator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeBuildingUI__ActivateElevator(UpgradeBuildingUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_1834428cb == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_1834428cb = '\x01';
  }
  pBVar1 = BaseMgr_TypeInfo->static_fields->I;
  if (pBVar1 != (BaseMgr_o *)0x0) {
    BaseMgr__SetState(pBVar1,0xb,false,(MethodInfo *)0x0);
    (__this->fields)._tgtBuilding = (BuildingObj_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._tgtBuilding,0);
    (*(__this->klass->vtable)._24_Activate.methodPtr)();
    bVar3 = DLCUtl__CanAccessDLC(0,(MethodInfo *)0x0);
    if (!bVar3) {
      (__this->fields)._isUpgradingDLCElevator = bVar3;
      UpgradeBuildingUI__SetPage(__this,0,(MethodInfo *)0x0);
      return;
    }
    pBVar1 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar1 != (BaseMgr_o *)0x0) {
      bVar3 = BaseMgr__IsBaseGameElevatorUpgradeVisible(pBVar1,(MethodInfo *)0x0);
      if (!bVar3) {
        (__this->fields)._isUpgradingDLCElevator = true;
        UpgradeBuildingUI__SetPage(__this,0,(MethodInfo *)0x0);
        return;
      }
      pBVar1 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar1 != (BaseMgr_o *)0x0) {
        bVar3 = BaseMgr__IsDlcElevatorUpgradeVisible(pBVar1,(MethodInfo *)0x0);
        if (bVar3) {
          UpgradeBuildingUI__SetPage(__this,1,(MethodInfo *)0x0);
          return;
        }
        (__this->fields)._isUpgradingDLCElevator = false;
        UpgradeBuildingUI__SetPage(__this,0,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UpgradeBuildingUI :: public void SetPage(UpgradeBuildingPage pg) { } | RVA 0x587C20 | VA 0x180587C20 | Ghidra 函数: UpgradeBuildingUI$$SetPage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeBuildingUI__SetPage(UpgradeBuildingUI_o *__this,int32_t pg,MethodInfo *method)

{
  I2_Loc_Localize_o *pIVar1;
  I2_Loc_LocalizationParamsManager_o *pIVar2;
  CoolSelectable_o *pCVar3;
  BuildingObj_o *x;
  ScalingUpgradeGroup_o *__this_00;
  UnityEngine_RectTransform_o *pUVar4;
  MetaSaveData_o *pMVar5;
  InfoDB_o *pIVar6;
  LevelInfo_array *pLVar7;
  TMPro_TextMeshProUGUI_o *pTVar8;
  GearUIItem_array *pGVar9;
  UnityEngine_Component_o *__this_01;
  GearUIItem_o *__this_02;
  code *pcVar10;
  bool bVar11;
  int32_t iVar12;
  int32_t iVar13;
  UnityEngine_GameObject_array *pUVar14;
  UnityEngine_GameObject_o *pUVar15;
  LevelData_o *__this_03;
  System_String_o *pSVar16;
  System_String_o *ParamValue;
  LevelData_o *__this_04;
  ColoredGraphic_o *pCVar17;
  uint uVar18;
  LevelType_array *pLVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  
  if (DAT_1834428cc == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11587);
    FUN_1802b54c0(&StringLiteral_16290);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_18619);
    FUN_1802b54c0(&StringLiteral_17519);
    FUN_1802b54c0(&StringLiteral_8024);
    FUN_1802b54c0(&StringLiteral_4521);
    FUN_1802b54c0(&StringLiteral_18247);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_1834428cc = '\x01';
  }
  pUVar14 = (__this->fields).PageWrappers;
  uVar21 = 0;
  (__this->fields).CurPage = pg;
  if (pUVar14 != (UnityEngine_GameObject_array *)0x0) {
    lVar24 = 0x20;
    lVar23 = 0x20;
    uVar20 = uVar21;
    do {
      uVar18 = (uint)uVar20;
      if (*(int *)&pUVar14->max_length <= (int)uVar18) {
        if ((__this->fields).CurPage != 0) {
          if ((__this->fields).CurPage != 1) goto LAB_180587e4a;
          pIVar1 = (__this->fields).LocTitle;
          if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
            I2_Loc_Localize__SetTerm__ICF2(pIVar1,StringLiteral_16290,(MethodInfo *)0x0);
            pIVar2 = (__this->fields).ParamsNextLvl;
            if ((pIVar2 != (I2_Loc_LocalizationParamsManager_o *)0x0) &&
               (pUVar15 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pIVar2,(MethodInfo *)0x0),
               pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive(pUVar15,false,(MethodInfo *)0x0);
              (__this->fields).super.DefaultFocus =
                   (CoolSelectable_o *)(__this->fields).BtnUpgradeElevatorUp;
              thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
              pUVar15 = (__this->fields).WrapperUpgradeElevatorUpNotif;
              bVar11 = UpgradeBuildingUI__DetermineCanAffordElevator(__this,true,(MethodInfo *)0x0);
              if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar15,bVar11,(MethodInfo *)0x0);
                pUVar15 = (__this->fields).WrapperUpgradeElevatorDownNotif;
                bVar11 = UpgradeBuildingUI__DetermineCanAffordElevator
                                   (__this,false,(MethodInfo *)0x0);
                if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar15,bVar11,(MethodInfo *)0x0);
                  goto LAB_180587e4a;
                }
              }
            }
          }
          break;
        }
        pIVar1 = (__this->fields).LocTitle;
        if (pIVar1 == (I2_Loc_Localize_o *)0x0) break;
        I2_Loc_Localize__SetTerm__ICF2(pIVar1,StringLiteral_18247,(MethodInfo *)0x0);
        pIVar2 = (__this->fields).ParamsNextLvl;
        if ((pIVar2 == (I2_Loc_LocalizationParamsManager_o *)0x0) ||
           (pUVar15 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pIVar2,(MethodInfo *)0x0),
           pUVar15 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar15,true,(MethodInfo *)0x0);
        x = (__this->fields)._tgtBuilding;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar11 = UnityEngine_Object__op_Equality
                           ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
        ;
        if (!bVar11) goto LAB_180587e4a;
        __this_00 = (__this->fields).ScalingUpgGrp;
        if ((__this_00 == (ScalingUpgradeGroup_o *)0x0) ||
           (pUVar15 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           pUVar15 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar15,false,(MethodInfo *)0x0);
        pUVar15 = (__this->fields).WrapperElevator;
        if (pUVar15 == (UnityEngine_GameObject_o *)0x0) break;
        UnityEngine_GameObject__SetActive(pUVar15,true,(MethodInfo *)0x0);
        pUVar15 = (__this->fields).WrapperPreview;
        if (pUVar15 == (UnityEngine_GameObject_o *)0x0) break;
        UnityEngine_GameObject__SetActive(pUVar15,false,(MethodInfo *)0x0);
        pIVar1 = (__this->fields).LocDesc;
        if ((pIVar1 == (I2_Loc_Localize_o *)0x0) ||
           (pUVar15 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0),
           pUVar15 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar15,true,(MethodInfo *)0x0);
        pUVar4 = (__this->fields).XfmDesc;
        if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) break;
        UnityEngine_RectTransform__set_offsetMin
                  (pUVar4,(UnityEngine_Vector2_o)0x42fa000000000000,(MethodInfo *)0x0);
        pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
        if ((__this->fields)._isUpgradingDLCElevator == false) {
          if (pMVar5 == (MetaSaveData_o *)0x0) break;
          iVar12 = (pMVar5->fields).ElevatorLvl;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          pLVar19 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
        }
        else {
          if (pMVar5 == (MetaSaveData_o *)0x0) break;
          iVar12 = (pMVar5->fields).ElevatorDLCLvl;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          pLVar19 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
        }
        I2_Loc_LocUtl__SetParameterValue
                  ((__this->fields).ParamsNextLvl,StringLiteral_17519,iVar12 + 2,(MethodInfo *)0x0);
        pIVar1 = (__this->fields).LocDesc;
        if ((pIVar1 != (I2_Loc_Localize_o *)0x0) &&
           (I2_Loc_Localize__SetTerm__ICF2(pIVar1,StringLiteral_8024,(MethodInfo *)0x0),
           pLVar19 != (LevelType_array *)0x0)) {
          iVar22 = (iVar12 + 1) / *(int *)&pLVar19->max_length;
          uVar18 = (iVar12 + 1) % *(int *)&pLVar19->max_length;
          if (*(uint *)&pLVar19->max_length <= uVar18) goto LAB_1805883f1;
          pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
          if (pMVar5 != (MetaSaveData_o *)0x0) {
            uVar18 = pLVar19->m_Items[(int)uVar18];
            __this_03 = MetaSaveData__GetLvlData(pMVar5,uVar18,iVar22,(MethodInfo *)0x0);
            if (__this_03 == (LevelData_o *)0x0) goto LAB_1805883d2;
            pIVar2 = (__this->fields).ParamsDesc;
            pIVar6 = InfoDB_TypeInfo->static_fields->I;
            if ((pIVar6 != (InfoDB_o *)0x0) &&
               (pLVar7 = (pIVar6->fields).Levels, pLVar7 != (LevelInfo_array *)0x0)) {
              if (*(uint *)&pLVar7->max_length <= uVar18) goto LAB_1805883f1;
              if ((pLVar7->m_Items[(int)uVar18] != (LevelInfo_o *)0x0) &&
                 (pSVar16 = LevelInfo__GetNameTranslation
                                      (pLVar7->m_Items[(int)uVar18],false,(MethodInfo *)0x0),
                 pIVar2 != (I2_Loc_LocalizationParamsManager_o *)0x0)) {
                I2_Loc_LocalizationParamsManager__SetParameterValue
                          (pIVar2,StringLiteral_18619,pSVar16,true,(MethodInfo *)0x0);
                pSVar16 = StringLiteral_4521;
                pIVar2 = (__this->fields).ParamsDesc;
                ParamValue = StringLiteral_2694;
                if (0 < iVar22) {
                  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  ParamValue = StatUtl__GetNGPlusStr(iVar22,(MethodInfo *)0x0);
                }
                if (pIVar2 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
                  I2_Loc_LocalizationParamsManager__SetParameterValue
                            (pIVar2,pSVar16,ParamValue,true,(MethodInfo *)0x0);
                  uVar18 = iVar12 % *(int *)&pLVar19->max_length;
                  if (*(uint *)&pLVar19->max_length <= uVar18) goto LAB_1805883f1;
                  pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
                  if (pMVar5 != (MetaSaveData_o *)0x0) {
                    __this_04 = MetaSaveData__GetLvlData
                                          (pMVar5,pLVar19->m_Items[(int)uVar18],
                                           iVar12 / *(int *)&pLVar19->max_length,(MethodInfo *)0x0);
                    iVar12 = LevelData__GetReqPrevLvlCompleted(__this_03,iVar22,(MethodInfo *)0x0);
                    if (__this_04 != (LevelData_o *)0x0) {
                      iVar13 = LevelData__GetNumCharsCompleted(__this_04,(MethodInfo *)0x0);
                      iVar22 = iVar12;
                      if (iVar13 < iVar12) {
                        iVar22 = iVar13;
                      }
                      pTVar8 = (__this->fields).TxtUpgCost;
                      if (pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0) {
                        (*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8,StringLiteral_2694)
                        ;
                        pUVar4 = (__this->fields).XfmUpgLabel;
                        if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
                          UnityEngine_RectTransform__set_offsetMin
                                    (pUVar4,(UnityEngine_Vector2_o)0xc170000041200000,
                                     (MethodInfo *)0x0);
                          I2_Loc_LocUtl__SetParameterValue
                                    ((__this->fields).ParamsGearProgress,StringLiteral_2347,iVar22,
                                     (MethodInfo *)0x0);
                          I2_Loc_LocUtl__SetParameterValue
                                    ((__this->fields).ParamsGearProgress,StringLiteral_11587,iVar12,
                                     (MethodInfo *)0x0);
                          pGVar9 = (__this->fields).Gears;
                          uVar20 = uVar21;
                          goto joined_r0x0001805882bc;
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
      }
      pUVar14 = (__this->fields).PageWrappers;
      if (pUVar14 == (UnityEngine_GameObject_array *)0x0) break;
      if (*(uint *)&pUVar14->max_length <= uVar18) goto LAB_1805883f1;
      pUVar15 = *(UnityEngine_GameObject_o **)((longlong)pUVar14->m_Items + lVar23 + -0x20);
      if (pUVar15 == (UnityEngine_GameObject_o *)0x0) break;
      UnityEngine_GameObject__SetActive(pUVar15,uVar18 == pg,(MethodInfo *)0x0);
      pUVar14 = (__this->fields).PageWrappers;
      uVar20 = (ulonglong)(uVar18 + 1);
      lVar23 = lVar23 + 8;
    } while (pUVar14 != (UnityEngine_GameObject_array *)0x0);
  }
LAB_1805883f7:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
joined_r0x0001805882bc:
  if (pGVar9 == (GearUIItem_array *)0x0) goto LAB_1805883f7;
  uVar18 = (uint)uVar20;
  if (*(int *)&pGVar9->max_length <= (int)uVar18) {
    pCVar17 = (__this->fields).ColoredUpgText;
    (__this->fields)._canAffordElevator = iVar12 <= iVar22;
    if (pCVar17 == (ColoredGraphic_o *)0x0) goto LAB_1805883f7;
    if (iVar22 < iVar12) {
      ColoredGraphic__SetColor(pCVar17,3,(MethodInfo *)0x0);
      pCVar17 = (__this->fields).ColoredUpgCost;
      if (pCVar17 == (ColoredGraphic_o *)0x0) goto LAB_1805883f7;
      iVar12 = 3;
    }
    else {
      ColoredGraphic__SetColor(pCVar17,1,(MethodInfo *)0x0);
      pCVar17 = (__this->fields).ColoredUpgCost;
      if (pCVar17 == (ColoredGraphic_o *)0x0) goto LAB_1805883f7;
      iVar12 = 0;
    }
    ColoredGraphic__SetColor(pCVar17,iVar12,(MethodInfo *)0x0);
LAB_1805883d2:
    (__this->fields).super.DefaultFocus = (CoolSelectable_o *)(__this->fields).BtnUpgrade;
    thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
LAB_180587e4a:
    pCVar3 = (__this->fields).super.DefaultFocus;
    if (pCVar3 != (CoolSelectable_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180587e8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pCVar3->klass->vtable)._15_Select.methodPtr)
                (pCVar3,4,(pCVar3->klass->vtable)._15_Select.method);
      return;
    }
    goto LAB_1805883f7;
  }
  pGVar9 = (__this->fields).Gears;
  if (pGVar9 == (GearUIItem_array *)0x0) goto LAB_1805883f7;
  if (*(uint *)&pGVar9->max_length <= uVar18) {
LAB_1805883f1:
    FUN_1802b5700();
    pcVar10 = (code *)swi(3);
    (*pcVar10)();
    return;
  }
  __this_01 = *(UnityEngine_Component_o **)((longlong)pGVar9->m_Items + lVar24 + -0x20);
  if ((__this_01 == (UnityEngine_Component_o *)0x0) ||
     (pUVar15 = UnityEngine_Component__get_gameObject(__this_01,(MethodInfo *)0x0),
     pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805883f7;
  UnityEngine_GameObject__SetActive(pUVar15,(int)uVar18 < iVar12,(MethodInfo *)0x0);
  if ((longlong)uVar21 < (longlong)iVar12) {
    pGVar9 = (__this->fields).Gears;
    if (pGVar9 == (GearUIItem_array *)0x0) goto LAB_1805883f7;
    if (*(uint *)&pGVar9->max_length <= uVar18) goto LAB_1805883f1;
    __this_02 = *(GearUIItem_o **)((longlong)pGVar9->m_Items + lVar24 + -0x20);
    if (__this_02 == (GearUIItem_o *)0x0) goto LAB_1805883f7;
    GearUIItem__SetObtained
              (__this_02,(int)uVar18 < iVar22,(__this->fields)._isUpgradingDLCElevator,
               (MethodInfo *)0x0);
  }
  pGVar9 = (__this->fields).Gears;
  uVar20 = (ulonglong)(uVar18 + 1);
  uVar21 = uVar21 + 1;
  lVar24 = lVar24 + 8;
  goto joined_r0x0001805882bc;
}

/* ==================== UpgradeBuildingUI :: private bool DetermineCanAffordElevator(bool isDlc) { } | RVA 0x5874C0 | VA 0x1805874C0 | Ghidra 函数: UpgradeBuildingUI$$DetermineCanAffordElevator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeBuildingUI__DetermineCanAffordElevator
               (UpgradeBuildingUI_o *__this,bool isDlc,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  UnityEngine_Component_o *__this_00;
  GearUIItem_o *__this_01;
  code *pcVar2;
  undefined uVar3;
  int32_t iVar4;
  int32_t iVar5;
  LevelData_o *__this_02;
  LevelData_o *__this_03;
  GearUIItem_array *pGVar6;
  UnityEngine_GameObject_o *__this_04;
  uint uVar7;
  LevelType_array *pLVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  
  if (DAT_1834428cd == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_1834428cd = '\x01';
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if (isDlc) {
    if (pMVar1 == (MetaSaveData_o *)0x0) goto LAB_180587742;
    iVar4 = (pMVar1->fields).ElevatorDLCLvl;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar8 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
  }
  else {
    if (pMVar1 == (MetaSaveData_o *)0x0) goto LAB_180587742;
    iVar4 = (pMVar1->fields).ElevatorLvl;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar8 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
  }
  if (pLVar8 != (LevelType_array *)0x0) {
    iVar11 = (iVar4 + 1) / *(int *)&pLVar8->max_length;
    uVar7 = (iVar4 + 1) % *(int *)&pLVar8->max_length;
    if (*(uint *)&pLVar8->max_length <= uVar7) {
LAB_18058773c:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar1 != (MetaSaveData_o *)0x0) {
      __this_02 = MetaSaveData__GetLvlData
                            (pMVar1,pLVar8->m_Items[(int)uVar7],iVar11,(MethodInfo *)0x0);
      if (__this_02 == (LevelData_o *)0x0) {
LAB_1805875ef:
        return SUB81(__this_02,0);
      }
      uVar7 = iVar4 % *(int *)&pLVar8->max_length;
      if (*(uint *)&pLVar8->max_length <= uVar7) goto LAB_18058773c;
      pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar1 != (MetaSaveData_o *)0x0) {
        __this_03 = MetaSaveData__GetLvlData
                              (pMVar1,pLVar8->m_Items[(int)uVar7],
                               iVar4 / *(int *)&pLVar8->max_length,(MethodInfo *)0x0);
        iVar4 = LevelData__GetReqPrevLvlCompleted(__this_02,iVar11,(MethodInfo *)0x0);
        if (__this_03 != (LevelData_o *)0x0) {
          iVar5 = LevelData__GetNumCharsCompleted(__this_03,(MethodInfo *)0x0);
          iVar11 = iVar4;
          if (iVar5 < iVar4) {
            iVar11 = iVar5;
          }
          pGVar6 = (__this->fields).Gears;
          uVar7 = 0;
          if (pGVar6 != (GearUIItem_array *)0x0) {
            lVar9 = 0;
            lVar10 = 0x20;
            do {
              if (*(int *)&pGVar6->max_length <= (int)uVar7) {
                __this_02 = (LevelData_o *)(ulonglong)(iVar4 <= iVar11);
                goto LAB_1805875ef;
              }
              pGVar6 = (__this->fields).Gears;
              if (pGVar6 == (GearUIItem_array *)0x0) break;
              if (*(uint *)&pGVar6->max_length <= uVar7) goto LAB_18058773c;
              __this_00 = *(UnityEngine_Component_o **)((longlong)pGVar6->m_Items + lVar10 + -0x20);
              if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
                 (__this_04 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
                 __this_04 == (UnityEngine_GameObject_o *)0x0)) break;
              UnityEngine_GameObject__SetActive(__this_04,(int)uVar7 < iVar4,(MethodInfo *)0x0);
              if (lVar9 < iVar4) {
                pGVar6 = (__this->fields).Gears;
                if (pGVar6 == (GearUIItem_array *)0x0) break;
                if (*(uint *)&pGVar6->max_length <= uVar7) goto LAB_18058773c;
                __this_01 = *(GearUIItem_o **)((longlong)pGVar6->m_Items + lVar10 + -0x20);
                if (__this_01 == (GearUIItem_o *)0x0) break;
                GearUIItem__SetObtained(__this_01,(int)uVar7 < iVar11,isDlc,(MethodInfo *)0x0);
              }
              pGVar6 = (__this->fields).Gears;
              uVar7 = uVar7 + 1;
              lVar9 = lVar9 + 1;
              lVar10 = lVar10 + 8;
            } while (pGVar6 != (GearUIItem_array *)0x0);
          }
        }
      }
    }
  }
LAB_180587742:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== UpgradeBuildingUI :: private void OnUpgradeClicked() { } | RVA 0x587870 | VA 0x180587870 | Ghidra 函数: UpgradeBuildingUI$$OnUpgradeClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeBuildingUI__OnUpgradeClicked(UpgradeBuildingUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  BuildingObj_o *pBVar2;
  DialogUI_o *__this_00;
  BaseMgr_o *pBVar3;
  MetaSaveData_o *pMVar4;
  BuildingInst_o *pBVar5;
  BaseGridMgr_o *__this_01;
  AudioMgr_o *__this_02;
  code *pcVar6;
  System_String_o *txt;
  bool bVar7;
  Cost_o *pCVar8;
  
  if (DAT_1834428ce == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8514);
    FUN_1802b54c0(&StringLiteral_9074);
    FUN_1802b54c0(&StringLiteral_8507);
    DAT_1834428ce = '\x01';
  }
  pBVar2 = (__this->fields)._tgtBuilding;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar7) {
    pBVar2 = (__this->fields)._tgtBuilding;
    if (((pBVar2 == (BuildingObj_o *)0x0) ||
        (pBVar5 = (pBVar2->fields).Inst, pBVar5 == (BuildingInst_o *)0x0)) ||
       (pCVar8 = BuildingInst__GetUpgradeCost(pBVar5,(MethodInfo *)0x0), pCVar8 == (Cost_o *)0x0))
    goto LAB_180587bd6;
    bVar7 = Cost__CanAfford(pCVar8,(MethodInfo *)0x0);
    if (bVar7) {
      Cost__Spend(pCVar8,(MethodInfo *)0x0);
      pBVar2 = (__this->fields)._tgtBuilding;
      if ((pBVar2 != (BuildingObj_o *)0x0) &&
         (pBVar5 = (pBVar2->fields).Inst, pBVar5 != (BuildingInst_o *)0x0)) {
        pCVar8 = Cost__op_Addition((pBVar5->fields).ResourcesSpent,pCVar8,(MethodInfo *)0x0);
        (pBVar5->fields).ResourcesSpent = pCVar8;
        thunk_FUN_180331db0(&(pBVar5->fields).ResourcesSpent,pCVar8);
        __this_01 = BaseGridMgr_TypeInfo->static_fields->I;
        if (__this_01 != (BaseGridMgr_o *)0x0) {
          BaseGridMgr__UpgradeBuilding(__this_01,(__this->fields)._tgtBuilding,(MethodInfo *)0x0);
          pBVar2 = (__this->fields)._tgtBuilding;
          if ((pBVar2 != (BuildingObj_o *)0x0) &&
             (pBVar5 = (pBVar2->fields).Inst, pBVar5 != (BuildingInst_o *)0x0)) {
            BuildingInst__PlayPlacementSFX(pBVar5,(MethodInfo *)0x0);
            pBVar2 = (__this->fields)._tgtBuilding;
            if ((pBVar2 != (BuildingObj_o *)0x0) &&
               (pBVar5 = (pBVar2->fields).Inst, pBVar5 != (BuildingInst_o *)0x0)) {
              BuildingInst__PlayPlacementVFX(pBVar5,(MethodInfo *)0x0);
              if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AudioMgr_TypeInfo);
              }
              __this_02 = AudioMgr_TypeInfo->static_fields->I;
              if (__this_02 != (AudioMgr_o *)0x0) {
                AudioMgr__PlayEvent(__this_02,StringLiteral_9074,(UnityEngine_Transform_o *)0x0,1.0,
                                    (MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000180587bd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(__this->klass->vtable)._25_Deactivate.methodPtr)
                          (__this,(__this->klass->vtable)._25_Deactivate.method);
                return;
              }
            }
          }
        }
      }
      goto LAB_180587bd6;
    }
LAB_180587a86:
    __this_00 = DialogUI_TypeInfo->static_fields->I;
    txt = StringLiteral_8507;
  }
  else {
    if ((__this->fields)._canAffordElevator != bVar7) {
      pBVar3 = BaseMgr_TypeInfo->static_fields->I;
      if ((pBVar3 == (BaseMgr_o *)0x0) ||
         (pCVar8 = BaseMgr__GetElevatorUpgradeCost(pBVar3,(MethodInfo *)0x0),
         pCVar8 == (Cost_o *)0x0)) goto LAB_180587bd6;
      bVar7 = Cost__CanAfford(pCVar8,(MethodInfo *)0x0);
      if (bVar7) {
        Cost__Spend(pCVar8,(MethodInfo *)0x0);
        pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
        if ((__this->fields)._isUpgradingDLCElevator == false) {
          if (pMVar4 == (MetaSaveData_o *)0x0) goto LAB_180587bd6;
          piVar1 = &(pMVar4->fields).ElevatorLvl;
          *piVar1 = *piVar1 + 1;
        }
        else {
          if (pMVar4 == (MetaSaveData_o *)0x0) goto LAB_180587bd6;
          piVar1 = &(pMVar4->fields).ElevatorDLCLvl;
          *piVar1 = *piVar1 + 1;
        }
        (*(__this->klass->vtable)._25_Deactivate.methodPtr)
                  (__this,(__this->klass->vtable)._25_Deactivate.method);
        pBVar3 = BaseMgr_TypeInfo->static_fields->I;
        if (pBVar3 != (BaseMgr_o *)0x0) {
          BaseMgr__RunElevatorUpgrade
                    (pBVar3,(__this->fields)._isUpgradingDLCElevator,(MethodInfo *)0x0);
          (__this->fields)._canAffordElevator = false;
          return;
        }
        goto LAB_180587bd6;
      }
      goto LAB_180587a86;
    }
    __this_00 = DialogUI_TypeInfo->static_fields->I;
    txt = StringLiteral_8514;
  }
  if (__this_00 != (DialogUI_o *)0x0) {
    DialogUI__Show(__this_00,txt,(MethodInfo *)0x0);
    return;
  }
LAB_180587bd6:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== UpgradeBuildingUI :: private void OnUpgradeElevatorUpClicked() { } | RVA 0x587C00 | VA 0x180587C00 | Ghidra 函数: UpgradeBuildingUI$$OnUpgradeElevatorUpClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeBuildingUI__OnUpgradeElevatorUpClicked(UpgradeBuildingUI_o *__this,MethodInfo *method)

{
  (__this->fields)._isUpgradingDLCElevator = true;
  UpgradeBuildingUI__SetPage(__this,0,(MethodInfo *)0x0);
  return;
}

/* ==================== UpgradeBuildingUI :: private void OnUpgradeElevatorDownClicked() { } | RVA 0x587BE0 | VA 0x180587BE0 | Ghidra 函数: UpgradeBuildingUI$$OnUpgradeElevatorDownClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeBuildingUI__OnUpgradeElevatorDownClicked(UpgradeBuildingUI_o *__this,MethodInfo *method)

{
  (__this->fields)._isUpgradingDLCElevator = false;
  UpgradeBuildingUI__SetPage(__this,0,(MethodInfo *)0x0);
  return;
}

/* ==================== UpgradeBuildingUI :: private void OnCloseClicked() { } | RVA 0x587770 | VA 0x180587770 | Ghidra 函数: UpgradeBuildingUI$$OnCloseClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeBuildingUI__OnCloseClicked(UpgradeBuildingUI_o *__this,MethodInfo *method)

{
  BuildingObj_o *x;
  BaseMgr_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_1834428cf == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834428cf = '\x01';
  }
  if ((__this->fields).CurPage == 0) {
    x = (__this->fields)._tgtBuilding;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      pBVar1 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar1 == (BaseMgr_o *)0x0) {
LAB_180587858:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      bVar3 = BaseMgr__IsBaseGameElevatorUpgradeVisible(pBVar1,(MethodInfo *)0x0);
      if (bVar3) {
        pBVar1 = BaseMgr_TypeInfo->static_fields->I;
        if (pBVar1 == (BaseMgr_o *)0x0) goto LAB_180587858;
        bVar3 = BaseMgr__IsDlcElevatorUpgradeVisible(pBVar1,(MethodInfo *)0x0);
        if (bVar3) {
          UpgradeBuildingUI__SetPage(__this,1,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000180587855. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._25_Deactivate.methodPtr)
            (__this,(__this->klass->vtable)._25_Deactivate.method);
  return;
}

/* ==================== UpgradeBuildingUI :: public override void OnUnderlayClicked() { } | RVA 0x587860 | VA 0x180587860 | Ghidra 函数: UpgradeBuildingUI$$OnUnderlayClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeBuildingUI__OnUnderlayClicked(UpgradeBuildingUI_o *__this,MethodInfo *method)

{
  UpgradeBuildingUI__OnCloseClicked(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== UpgradeBuildingUI :: public override bool OnBPressed() { } | RVA 0x587750 | VA 0x180587750 | Ghidra 函数: UpgradeBuildingUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeBuildingUI__OnBPressed(UpgradeBuildingUI_o *__this,MethodInfo *method)

{
  UpgradeBuildingUI__OnCloseClicked(__this,(MethodInfo *)0x0);
  return true;
}

/* ==================== UpgradeBuildingUI :: public void .ctor() { } | RVA 0x588400 | VA 0x180588400 | Ghidra 函数: UpgradeBuildingUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeBuildingUI___ctor(UpgradeBuildingUI_o *__this,MethodInfo *method)

{
  if (DAT_1834428d0 == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_1834428d0 = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
