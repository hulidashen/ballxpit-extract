/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== HarvestSummaryUI :: private void Awake() { } | RVA 0x529530 | VA 0x180529530 | Ghidra 函数: HarvestSummaryUI$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestSummaryUI__Awake(HarvestSummaryUI_o *__this,MethodInfo *method)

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
  
  if (DAT_1834426a4 == '\0') {
    FUN_1802b54c0(&Method_HarvestSummaryUI_OnCloseClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_1834426a4 = '\x01';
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
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_HarvestSummaryUI_OnCloseClicked__,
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

/* ==================== HarvestSummaryUI :: public override void Activate() { } | RVA 0x528E80 | VA 0x180528E80 | Ghidra 函数: HarvestSummaryUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestSummaryUI__Activate(HarvestSummaryUI_o *__this,MethodInfo *method)

{
  int iVar1;
  BaseMgr_o *pBVar2;
  Cost_o *pCVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  AchMgr_o *pAVar5;
  System_Collections_Generic_List_BuildingObj__o *pSVar6;
  UnityEngine_Component_o *__this_00;
  HarvestSummaryBuildItem_o *__this_01;
  SlidingPanel_o *pSVar7;
  UnityEngine_RectTransform_o *__this_02;
  UnityEngine_UI_Image_o *pUVar8;
  I2_Loc_Localize_o *__this_03;
  code *pcVar9;
  bool bVar10;
  int32_t iVar11;
  undefined8 uVar12;
  Cost_o *__this_04;
  HarvestSummaryBuildItem_array *pHVar13;
  UnityEngine_GameObject_o *pUVar14;
  BuildingObj_o *b;
  int64_t iVar15;
  UnityEngine_Vector2_o UVar16;
  System_String_o *primary;
  uint index;
  longlong lVar17;
  int index_00;
  longlong lVar18;
  float fVar19;
  float fStackX_18;
  
  if (DAT_1834426a5 == '\0') {
    FUN_1802b54c0(&AchMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&Cost_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
    FUN_1802b54c0(&StringLiteral_17528);
    FUN_1802b54c0(&StringLiteral_17549);
    FUN_1802b54c0(&StringLiteral_17493);
    DAT_1834426a5 = '\x01';
  }
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  fVar19 = 250.0;
  pBVar2 = BaseMgr_TypeInfo->static_fields->I;
  if ((pBVar2 == (BaseMgr_o *)0x0) ||
     (pCVar3 = (pBVar2->fields).ResourcesGathered, pCVar3 == (Cost_o *)0x0)) goto LAB_180529524;
  bVar10 = Cost__IsEmpty(pCVar3,(MethodInfo *)0x0);
  pUVar14 = (__this->fields).WrapperResources;
  bVar10 = !bVar10;
  if (pUVar14 == (UnityEngine_GameObject_o *)0x0) goto LAB_180529524;
  UnityEngine_GameObject__SetActive(pUVar14,bVar10,(MethodInfo *)0x0);
  if (bVar10) {
    pTVar4 = (__this->fields).TxtResources;
    pBVar2 = BaseMgr_TypeInfo->static_fields->I;
    if (((pBVar2 == (BaseMgr_o *)0x0) ||
        (pCVar3 = (pBVar2->fields).ResourcesGathered, pCVar3 == (Cost_o *)0x0)) ||
       (uVar12 = (*(pCVar3->klass->vtable)._3_ToString.methodPtr)
                           (pCVar3,(pCVar3->klass->vtable)._3_ToString.method),
       pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_180529524;
    (*(pTVar4->klass->vtable)._66_set_text.methodPtr)(pTVar4,uVar12);
    pBVar2 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar2 == (BaseMgr_o *)0x0) goto LAB_180529524;
    pCVar3 = (pBVar2->fields).ResourcesGathered;
    __this_04 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
    Cost___ctor(__this_04,pCVar3,(MethodInfo *)0x0);
    (__this->fields)._displayedCost = __this_04;
    thunk_FUN_180331db0(&(__this->fields)._displayedCost);
    pBVar2 = BaseMgr_TypeInfo->static_fields->I;
    if ((pBVar2 == (BaseMgr_o *)0x0) ||
       (pCVar3 = (pBVar2->fields).ResourcesGathered, pCVar3 == (Cost_o *)0x0)) goto LAB_180529524;
    iVar11 = Cost__get_Item__ICF3(pCVar3,0,(MethodInfo *)0x0);
    if (999 < iVar11) {
      if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AchMgr_TypeInfo);
      }
      pAVar5 = AchMgr_TypeInfo->static_fields->I;
      if (pAVar5 == (AchMgr_o *)0x0) goto LAB_180529524;
      AchMgr__Earn(pAVar5,0x2c,(MethodInfo *)0x0);
    }
    pBVar2 = BaseMgr_TypeInfo->static_fields->I;
    if ((pBVar2 == (BaseMgr_o *)0x0) ||
       (pCVar3 = (pBVar2->fields).ResourcesGathered, pCVar3 == (Cost_o *)0x0)) goto LAB_180529524;
    iVar11 = Cost__get_Item__ICF3(pCVar3,1,(MethodInfo *)0x0);
    if (99 < iVar11) {
      if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AchMgr_TypeInfo);
      }
      pAVar5 = AchMgr_TypeInfo->static_fields->I;
      if (pAVar5 == (AchMgr_o *)0x0) goto LAB_180529524;
      AchMgr__Earn(pAVar5,0x2d,(MethodInfo *)0x0);
    }
    pBVar2 = BaseMgr_TypeInfo->static_fields->I;
    if ((pBVar2 == (BaseMgr_o *)0x0) ||
       (pCVar3 = (pBVar2->fields).ResourcesGathered, pCVar3 == (Cost_o *)0x0)) goto LAB_180529524;
    iVar11 = Cost__get_Item__ICF3(pCVar3,2,(MethodInfo *)0x0);
    if (99 < iVar11) {
      if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AchMgr_TypeInfo);
      }
      pAVar5 = AchMgr_TypeInfo->static_fields->I;
      if (pAVar5 == (AchMgr_o *)0x0) goto LAB_180529524;
      AchMgr__Earn(pAVar5,0x2e,(MethodInfo *)0x0);
    }
    pBVar2 = BaseMgr_TypeInfo->static_fields->I;
    if ((pBVar2 == (BaseMgr_o *)0x0) ||
       (pCVar3 = (pBVar2->fields).ResourcesGathered, pCVar3 == (Cost_o *)0x0)) goto LAB_180529524;
    iVar11 = Cost__get_Item__ICF3(pCVar3,3,(MethodInfo *)0x0);
    if (99 < iVar11) {
      if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AchMgr_TypeInfo);
      }
      pAVar5 = AchMgr_TypeInfo->static_fields->I;
      if (pAVar5 == (AchMgr_o *)0x0) goto LAB_180529524;
      AchMgr__Earn(pAVar5,0x2f,(MethodInfo *)0x0);
    }
  }
  else {
    fVar19 = 214.0;
  }
  pBVar2 = BaseMgr_TypeInfo->static_fields->I;
  if ((pBVar2 == (BaseMgr_o *)0x0) ||
     (pSVar6 = (pBVar2->fields).CompletedBuildings,
     pSVar6 == (System_Collections_Generic_List_BuildingObj__o *)0x0)) goto LAB_180529524;
  iVar1 = (pSVar6->fields)._size;
  pUVar14 = (__this->fields).WrapperBuildings;
  if (pUVar14 == (UnityEngine_GameObject_o *)0x0) goto LAB_180529524;
  UnityEngine_GameObject__SetActive(pUVar14,0 < iVar1,(MethodInfo *)0x0);
  if (0 < iVar1) {
    pHVar13 = (__this->fields).BldItems;
    index_00 = 0;
    index = 0;
    if (pHVar13 != (HarvestSummaryBuildItem_array *)0x0) {
      lVar18 = 0;
      lVar17 = 0x20;
      do {
        if (*(int *)&pHVar13->max_length <= (int)index) goto LAB_1805293b0;
        pHVar13 = (__this->fields).BldItems;
        if (pHVar13 == (HarvestSummaryBuildItem_array *)0x0) break;
        if (*(uint *)&pHVar13->max_length <= index) {
LAB_18052952a:
          FUN_1802b5700();
          pcVar9 = (code *)swi(3);
          (*pcVar9)();
          return;
        }
        __this_00 = *(UnityEngine_Component_o **)((longlong)pHVar13->m_Items + lVar17 + -0x20);
        if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
           (pUVar14 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
           pUVar14 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar14,(int)index < iVar1,(MethodInfo *)0x0);
        if (lVar18 < iVar1) {
          pBVar2 = BaseMgr_TypeInfo->static_fields->I;
          if ((pBVar2 == (BaseMgr_o *)0x0) ||
             (pSVar6 = (pBVar2->fields).CompletedBuildings,
             pSVar6 == (System_Collections_Generic_List_BuildingObj__o *)0x0)) break;
          b = (BuildingObj_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar6,index,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
          pHVar13 = (__this->fields).BldItems;
          if (pHVar13 == (HarvestSummaryBuildItem_array *)0x0) break;
          if (*(uint *)&pHVar13->max_length <= index) goto LAB_18052952a;
          __this_01 = *(HarvestSummaryBuildItem_o **)((longlong)pHVar13->m_Items + lVar17 + -0x20);
          if (__this_01 == (HarvestSummaryBuildItem_o *)0x0) break;
          HarvestSummaryBuildItem__Init(__this_01,b,(MethodInfo *)0x0);
        }
        pHVar13 = (__this->fields).BldItems;
        index = index + 1;
        lVar18 = lVar18 + 1;
        lVar17 = lVar17 + 8;
      } while (pHVar13 != (HarvestSummaryBuildItem_array *)0x0);
    }
    goto LAB_180529524;
  }
  fVar19 = fVar19 + -80.0;
  goto LAB_18052943d;
  while( true ) {
    iVar11 = *(int32_t *)(*(longlong *)(iVar15 + 0x20) + 0x14);
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar11 = BuildingUtl__GetHousingChar(iVar11,(MethodInfo *)0x0);
    if (iVar11 != 0x1f) {
      BaseGridMgr__OnHousingBuilt(*(BuildingInst_o **)(iVar15 + 0x20),(MethodInfo *)0x0);
    }
    index_00 = index_00 + 1;
    if (iVar1 <= index_00) break;
LAB_1805293b0:
    pBVar2 = BaseMgr_TypeInfo->static_fields->I;
    if ((((pBVar2 == (BaseMgr_o *)0x0) ||
         (pSVar6 = (pBVar2->fields).CompletedBuildings,
         pSVar6 == (System_Collections_Generic_List_BuildingObj__o *)0x0)) ||
        (iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar6,index_00,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<BuildingObj>_get_Item__),
        iVar15 == 0)) || (*(longlong *)(iVar15 + 0x20) == 0)) goto LAB_180529524;
  }
LAB_18052943d:
  pSVar7 = (__this->fields).super.Panel;
  if ((pSVar7 != (SlidingPanel_o *)0x0) &&
     (__this_02 = (pSVar7->fields).Xfm, __this_02 != (UnityEngine_RectTransform_o *)0x0)) {
    UVar16 = UnityEngine_RectTransform__get_sizeDelta(__this_02,(MethodInfo *)0x0);
    fStackX_18 = UVar16.fields.x;
    UVar16.fields.y = fVar19;
    UVar16.fields.x = fStackX_18;
    UnityEngine_RectTransform__set_sizeDelta(__this_02,UVar16,(MethodInfo *)0x0);
    pUVar8 = (__this->fields).ImgBorder;
    if (pUVar8 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar8,true,(MethodInfo *)0x0);
      __this_03 = (__this->fields).LocTitle;
      if (bVar10) {
        primary = StringLiteral_17493;
        if (__this_03 != (I2_Loc_Localize_o *)0x0) {
LAB_1805294e0:
          I2_Loc_Localize__SetTerm__ICF2(__this_03,primary,(MethodInfo *)0x0);
          return;
        }
      }
      else if (__this_03 != (I2_Loc_Localize_o *)0x0) {
        primary = StringLiteral_17549;
        if (0 < iVar1) goto LAB_1805294e0;
        I2_Loc_Localize__SetTerm__ICF2(__this_03,StringLiteral_17528,(MethodInfo *)0x0);
        pUVar8 = (__this->fields).ImgBorder;
        if (pUVar8 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar8,false,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_180529524:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== HarvestSummaryUI :: private void OnCloseClicked() { } | RVA 0x529740 | VA 0x180529740 | Ghidra 函数: HarvestSummaryUI$$OnCloseClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestSummaryUI__OnCloseClicked(HarvestSummaryUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  MaskedFTUEOverlay_o *__this_00;
  MetaSaveData_o *pMVar3;
  System_Collections_Generic_List_BuildingObj__o *pSVar4;
  BuildingInst_o *__this_01;
  LevelData_array *pLVar5;
  BaseTutMgr_o *__this_02;
  code *pcVar6;
  bool bVar7;
  int32_t iVar8;
  int64_t iVar9;
  BuildingInfo_o *__this_03;
  AchMgr_o *__this_04;
  BaseMgr_o *pBVar10;
  int index;
  
  if (DAT_1834426a6 == '\0') {
    FUN_1802b54c0(&AchMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BaseTutMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_1834426a6 = '\x01';
  }
  __this_00 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
  if (__this_00 != (MaskedFTUEOverlay_o *)0x0) {
    bVar7 = MaskedFTUEOverlay__IsShowing(__this_00,(MethodInfo *)0x0);
    if (bVar7) {
      return;
    }
    bVar7 = false;
    pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar3 != (MetaSaveData_o *)0x0) {
      piVar1 = &(pMVar3->fields).NumHarvests;
      *piVar1 = *piVar1 + 1;
      index = 0;
      pBVar10 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar10 != (BaseMgr_o *)0x0) {
        while (pSVar4 = (pBVar10->fields).CompletedBuildings,
              pSVar4 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
          pBVar10 = BaseMgr_TypeInfo->static_fields->I;
          if ((pSVar4->fields)._size <= index) {
            if (pBVar10 != (BaseMgr_o *)0x0) {
              BaseMgr__SetState(pBVar10,0,false,(MethodInfo *)0x0);
              if (!bVar7) {
                return;
              }
              __this_02 = BaseTutMgr_TypeInfo->static_fields->I;
              if (__this_02 != (BaseTutMgr_o *)0x0) {
                BaseTutMgr__Show(__this_02,0xb,(MethodInfo *)0x0);
                return;
              }
            }
            break;
          }
          if ((((pBVar10 == (BaseMgr_o *)0x0) ||
               (pSVar4 = (pBVar10->fields).CompletedBuildings,
               pSVar4 == (System_Collections_Generic_List_BuildingObj__o *)0x0)) ||
              (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<BuildingObj>_get_Item__),
              iVar9 == 0)) ||
             (__this_01 = *(BuildingInst_o **)(iVar9 + 0x20), __this_01 == (BuildingInst_o *)0x0))
          break;
          iVar2 = (__this_01->fields).Type;
          if (iVar2 < 0x45) {
            switch(iVar2) {
            case 0x18:
              if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AchMgr_TypeInfo);
              }
              __this_04 = AchMgr_TypeInfo->static_fields->I;
              if (__this_04 == (AchMgr_o *)0x0) goto LAB_180529c45;
              iVar8 = 0x36;
              break;
            case 0x19:
              if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AchMgr_TypeInfo);
              }
              __this_04 = AchMgr_TypeInfo->static_fields->I;
              if (__this_04 == (AchMgr_o *)0x0) goto LAB_180529c45;
              iVar8 = 0x37;
              break;
            case 0x1a:
            case 0x1b:
            case 0x1c:
            case 0x1d:
            case 0x1e:
            case 0x20:
            case 0x21:
            case 0x28:
              goto LAB_180529b0d;
            case 0x1f:
              if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AchMgr_TypeInfo);
              }
              __this_04 = AchMgr_TypeInfo->static_fields->I;
              if (__this_04 == (AchMgr_o *)0x0) goto LAB_180529c45;
              iVar8 = 0x33;
              break;
            case 0x22:
            case 0x23:
            case 0x24:
            case 0x25:
            case 0x26:
            case 0x27:
              if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AchMgr_TypeInfo);
              }
              __this_04 = AchMgr_TypeInfo->static_fields->I;
              if (__this_04 == (AchMgr_o *)0x0) goto LAB_180529c45;
              iVar8 = 0x32;
              break;
            case 0x29:
            case 0x2a:
            case 0x2b:
            case 0x2c:
            case 0x2d:
LAB_180529a90:
              if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AchMgr_TypeInfo);
              }
              __this_04 = AchMgr_TypeInfo->static_fields->I;
              if (__this_04 == (AchMgr_o *)0x0) goto LAB_180529c45;
              iVar8 = 0x31;
              break;
            default:
              if (iVar2 == 0x3c || iVar2 == 0x3d) goto LAB_180529a90;
              if (iVar2 != 0x44) goto LAB_180529b0d;
              if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AchMgr_TypeInfo);
              }
              __this_04 = AchMgr_TypeInfo->static_fields->I;
              if (__this_04 != (AchMgr_o *)0x0) {
                iVar8 = 0x34;
                break;
              }
              goto LAB_180529c45;
            }
LAB_180529b05:
            AchMgr__Earn(__this_04,iVar8,(MethodInfo *)0x0);
          }
          else if (iVar2 < 0x4d) {
            if (iVar2 == 0x45) {
              if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AchMgr_TypeInfo);
              }
              __this_04 = AchMgr_TypeInfo->static_fields->I;
              if (__this_04 != (AchMgr_o *)0x0) {
                iVar8 = 0x35;
                goto LAB_180529b05;
              }
              break;
            }
            if (iVar2 != 0x4c) goto LAB_180529b0d;
            pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
            if ((pMVar3 == (MetaSaveData_o *)0x0) ||
               (pLVar5 = (pMVar3->fields).LvlData, pLVar5 == (LevelData_array *)0x0)) break;
            if (*(uint *)&pLVar5->max_length < 6) {
              FUN_1802b5700();
              pcVar6 = (code *)swi(3);
              (*pcVar6)();
              return;
            }
            if (pLVar5->m_Items[5] == (LevelData_o *)0x0) break;
            LevelData__ShowUnlockPopup(pLVar5->m_Items[5],(MethodInfo *)0x0);
          }
          else if ((iVar2 == 0x5f) || (iVar2 - 0x6dU < 4)) goto LAB_180529a90;
LAB_180529b0d:
          pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
          if ((__this_01->fields).UpgradeLvl < 1) {
            if (pMVar3 == (MetaSaveData_o *)0x0) break;
            piVar1 = &(pMVar3->fields).NumBuildingsConstructed;
            *piVar1 = *piVar1 + 1;
          }
          else {
            if (pMVar3 == (MetaSaveData_o *)0x0) break;
            piVar1 = &(pMVar3->fields).NumBuildingsUpgraded;
            *piVar1 = *piVar1 + 1;
          }
          pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
          if (pMVar3 == (MetaSaveData_o *)0x0) break;
          if (((pMVar3->fields).NumResourcesUpgraded + (pMVar3->fields).NumBuildingsUpgraded == 0)
             && (!bVar7)) {
            __this_03 = BuildingInst__GetInfo(__this_01,(MethodInfo *)0x0);
            if (__this_03 == (BuildingInfo_o *)0x0) break;
            iVar8 = BuildingInfo__GetStatBonus(__this_03,(MethodInfo *)0x0);
            if (iVar8 == 6) {
              iVar8 = (__this_03->fields).Type;
              if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              iVar8 = BuildingUtl__GetStatScalingBonus(iVar8,(MethodInfo *)0x0);
              if (iVar8 == 6) goto LAB_180529bc8;
            }
            if ((__this_01->fields).UpgradeLvl == 0) {
              bVar7 = true;
            }
          }
LAB_180529bc8:
          index = index + 1;
          pBVar10 = BaseMgr_TypeInfo->static_fields->I;
          if (pBVar10 == (BaseMgr_o *)0x0) break;
        }
      }
    }
  }
LAB_180529c45:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== HarvestSummaryUI :: protected override void MyUpdate() { } | RVA 0x529640 | VA 0x180529640 | Ghidra 函数: HarvestSummaryUI$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestSummaryUI__MyUpdate(HarvestSummaryUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *pBVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  Cost_o *pCVar3;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar4;
  bool bVar5;
  undefined8 uVar6;
  
  if (DAT_1834426a7 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_1834426a7 = '\x01';
  }
  OverlayUI__MyUpdate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  bVar5 = OverlayUI__IsActiveOverlay((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if (bVar5) {
    bVar5 = UnityEngine_Input__GetKeyDown__ICF2(0x20,(MethodInfo *)0x0);
    if (bVar5) {
      HarvestSummaryUI__OnCloseClicked(__this,(MethodInfo *)0x0);
    }
  }
  pBVar1 = BaseMgr_TypeInfo->static_fields->I;
  if (pBVar1 != (BaseMgr_o *)0x0) {
    if ((__this->fields)._displayedCost == (pBVar1->fields).ResourcesGathered) {
      return;
    }
    pTVar2 = (__this->fields).TxtResources;
    pCVar3 = (BaseMgr_TypeInfo->static_fields->I->fields).ResourcesGathered;
    if (pCVar3 != (Cost_o *)0x0) {
      uVar6 = (*(pCVar3->klass->vtable)._3_ToString.methodPtr)
                        (pCVar3,(pCVar3->klass->vtable)._3_ToString.method);
      if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
        UNRECOVERED_JUMPTABLE = (pTVar2->klass->vtable)._66_set_text.methodPtr;
                    /* WARNING: Could not recover jumptable at 0x00018052970e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)
                  (pTVar2,uVar6,(pTVar2->klass->vtable)._66_set_text.method,UNRECOVERED_JUMPTABLE);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== HarvestSummaryUI :: public override void OnUnderlayClicked() { } | RVA 0x529C90 | VA 0x180529C90 | Ghidra 函数: HarvestSummaryUI$$OnUnderlayClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestSummaryUI__OnUnderlayClicked(HarvestSummaryUI_o *__this,MethodInfo *method)

{
  HarvestSummaryUI__OnCloseClicked(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== HarvestSummaryUI :: public override bool OnBPressed() { } | RVA 0x529720 | VA 0x180529720 | Ghidra 函数: HarvestSummaryUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HarvestSummaryUI__OnBPressed(HarvestSummaryUI_o *__this,MethodInfo *method)

{
  HarvestSummaryUI__OnCloseClicked(__this,(MethodInfo *)0x0);
  return true;
}

/* ==================== HarvestSummaryUI :: public void .ctor() { } | RVA 0x529CA0 | VA 0x180529CA0 | Ghidra 函数: HarvestSummaryUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestSummaryUI___ctor(HarvestSummaryUI_o *__this,MethodInfo *method)

{
  if (DAT_1834426a8 == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_1834426a8 = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
