/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LevelUpBtn :: private void Awake() { } | RVA 0x5483A0 | VA 0x1805483A0 | Ghidra 函数: LevelUpBtn$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpBtn__Awake(LevelUpBtn_o *__this,MethodInfo *method)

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
  
  if (DAT_183442760 == '\0') {
    FUN_1802b54c0(&Method_LevelUpBtn_OnClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442760 = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 == (CoolButton_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pCVar4->fields).OnClicked;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_LevelUpBtn_OnClicked__,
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

/* ==================== LevelUpBtn :: private void InitInternal() { } | RVA 0x5484B0 | VA 0x1805484B0 | Ghidra 函数: LevelUpBtn$$InitInternal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpBtn__InitInternal(LevelUpBtn_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  CoolButton_o *__this_00;
  SlidingPanel_o *pSVar2;
  UnityEngine_CanvasGroup_o *__this_01;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  
  pUVar1 = (__this->fields).ImgPetIcon;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
      pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar4,true,(MethodInfo *)0x0);
        __this_00 = (__this->fields).Btn;
        if (__this_00 != (CoolButton_o *)0x0) {
          CoolButton__SetInteractable(__this_00,true,false,(MethodInfo *)0x0);
          pSVar2 = (__this->fields).Panel;
          if (pSVar2 != (SlidingPanel_o *)0x0) {
            pUVar4 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pSVar2,(MethodInfo *)0x0);
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar4,true,(MethodInfo *)0x0);
              pSVar2 = (__this->fields).Panel;
              if (pSVar2 != (SlidingPanel_o *)0x0) {
                SlidingPanel__ResetPanel(pSVar2,(MethodInfo *)0x0);
                pSVar2 = (__this->fields).Panel;
                if ((pSVar2 != (SlidingPanel_o *)0x0) &&
                   (__this_01 = (pSVar2->fields).CvsGrp,
                   __this_01 != (UnityEngine_CanvasGroup_o *)0x0)) {
                  UnityEngine_CanvasGroup__set_alpha(__this_01,1.0,(MethodInfo *)0x0);
                  pUVar1 = (__this->fields).WrapperBanish;
                  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                    pUVar4 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0);
                    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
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
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== LevelUpBtn :: public void SetUpgrade(int idx, UpgradeChoice choice) { } | RVA 0x548E00 | VA 0x180548E00 | Ghidra 函数: LevelUpBtn$$SetUpgrade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpBtn__SetUpgrade
               (LevelUpBtn_o *__this,int32_t idx,UpgradeChoice_o *choice,MethodInfo *method)

{
  UpgradeInfo_o *pUVar1;
  code *pcVar2;
  PassiveInfo_o *inf;
  HeroInfo_o *inf_00;
  undefined auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  (__this->fields).TgtInfo = (choice->fields).Info;
  thunk_FUN_180331db0(&(__this->fields).TgtInfo);
  (__this->fields).EquipmentIdx = (choice->fields).EquipmentIdx;
  LevelUpBtn__InitInternal(__this,(MethodInfo *)0x0);
  if ((choice->fields).Type != 0) {
    uStack_18 = *(undefined4 *)&(choice->fields).Info;
    uStack_14 = *(undefined4 *)((longlong)&(choice->fields).Info + 4);
    uStack_10._0_1_ = (choice->fields).IsNew;
    uStack_10._1_3_ = *(undefined3 *)&(choice->fields).field_0x19;
    uStack_c = *(undefined4 *)&(choice->fields).field_0x1c;
    if ((choice->fields).Type == 1) {
      pUVar1 = (__this->fields).TgtInfo;
      if (pUVar1 == (UpgradeInfo_o *)0x0) goto LAB_180548f0e;
      inf = (PassiveInfo_o *)
            (*(pUVar1->klass->vtable)._11_ToPassive.methodPtr)
                      (pUVar1,(pUVar1->klass->vtable)._11_ToPassive.method);
      auStack_28._0_4_ = (choice->fields).Type;
      auStack_28._4_4_ = (choice->fields).EquipmentIdx;
      auStack_28._8_4_ = (choice->fields).EvoIdx;
      auStack_28._12_4_ = *(undefined4 *)&(choice->fields).field_0xc;
      uStack_18 = *(undefined4 *)&(choice->fields).Info;
      uStack_14 = *(undefined4 *)((longlong)&(choice->fields).Info + 4);
      uStack_10._0_1_ = (choice->fields).IsNew;
      uStack_10._1_3_ = *(undefined3 *)&(choice->fields).field_0x19;
      uStack_c = *(undefined4 *)&(choice->fields).field_0x1c;
      LevelUpBtn__SetPassive(__this,idx,inf,(UpgradeChoice_o *)auStack_28,(MethodInfo *)0x0);
    }
    return;
  }
  pUVar1 = (__this->fields).TgtInfo;
  if (pUVar1 != (UpgradeInfo_o *)0x0) {
    inf_00 = (HeroInfo_o *)
             (*(pUVar1->klass->vtable)._12_ToHero.methodPtr)
                       (pUVar1,(pUVar1->klass->vtable)._12_ToHero.method);
    auStack_28._0_4_ = (choice->fields).Type;
    auStack_28._4_4_ = (choice->fields).EquipmentIdx;
    auStack_28._8_4_ = (choice->fields).EvoIdx;
    auStack_28._12_4_ = *(undefined4 *)&(choice->fields).field_0xc;
    uStack_18 = *(undefined4 *)&(choice->fields).Info;
    uStack_14 = *(undefined4 *)((longlong)&(choice->fields).Info + 4);
    uStack_10._0_1_ = (choice->fields).IsNew;
    uStack_10._1_3_ = *(undefined3 *)&(choice->fields).field_0x19;
    uStack_c = *(undefined4 *)&(choice->fields).field_0x1c;
    LevelUpBtn__SetHero(__this,idx,inf_00,(UpgradeChoice_o *)auStack_28,(MethodInfo *)0x0);
    return;
  }
LAB_180548f0e:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LevelUpBtn :: public void SetResource(int idx, ResourceType res) { } | RVA 0x548B80 | VA 0x180548B80 | Ghidra 函数: LevelUpBtn$$SetResource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpBtn__SetResource(LevelUpBtn_o *__this,int32_t idx,int32_t res,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_UI_Image_o *pUVar2;
  IconMgr_o *pIVar3;
  UnityEngine_Sprite_array *pUVar4;
  I2_Loc_Localize_o *__this_00;
  LevelMgr_o *pLVar5;
  System_Int32_array *pSVar6;
  TMPro_TextMeshProUGUI_o *pTVar7;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar8;
  int32_t iVar9;
  UnityEngine_RectTransform_o *__this_01;
  System_String_o *pSVar10;
  int iVar11;
  float fVar12;
  
  if (DAT_183442761 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183442761 = '\x01';
  }
  LevelUpBtn__InitInternal(__this,(MethodInfo *)0x0);
  (__this->fields).TgtInfo = (UpgradeInfo_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).TgtInfo);
  pUVar2 = (__this->fields).ImgIcon;
  (__this->fields).ChoiceIdx = idx;
  (__this->fields).ChoiceType = 3;
  (__this->fields).ResType = res;
  if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180548df1;
  __this_01 = UnityEngine_UI_Graphic__get_rectTransform
                        ((UnityEngine_UI_Graphic_o *)pUVar2,(MethodInfo *)0x0);
  if (__this_01 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180548df1;
  UnityEngine_RectTransform__set_sizeDelta
            (__this_01,(UnityEngine_Vector2_o)0x41d0000041d80000,(MethodInfo *)0x0);
  pUVar2 = (__this->fields).ImgIcon;
  pIVar3 = IconMgr_TypeInfo->static_fields->I;
  if ((pIVar3 == (IconMgr_o *)0x0) ||
     (pUVar4 = (pIVar3->fields).BigResourceIcons, pUVar4 == (UnityEngine_Sprite_array *)0x0))
  goto LAB_180548df1;
  if (*(uint *)&pUVar4->max_length <= (uint)res) {
LAB_180548df7:
    FUN_1802b5700();
    pcVar8 = (code *)swi(3);
    (*pcVar8)();
    return;
  }
  if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180548df1;
  UnityEngine_UI_Image__set_sprite(pUVar2,pUVar4->m_Items[res],(MethodInfo *)0x0);
  __this_00 = (__this->fields).LocLvl;
  if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_180548df1;
  I2_Loc_Localize__SetTerm__ICF2(__this_00,(System_String_o *)0x0,(MethodInfo *)0x0);
  (__this->fields).NumResources = 0x32;
  (__this->fields).IsNew = true;
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pLVar5 = LevelMgr_TypeInfo->static_fields->I;
  pSVar6 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
  if ((pLVar5 == (LevelMgr_o *)0x0) || (pSVar6 == (System_Int32_array *)0x0)) goto LAB_180548df1;
  uVar1 = (pLVar5->fields).CurLevel;
  if (*(uint *)&pSVar6->max_length <= uVar1) goto LAB_180548df7;
  iVar11 = pSVar6->m_Items[(int)uVar1];
  fVar12 = UnityEngine_Random__get_value((MethodInfo *)0x0);
  pLVar5 = LevelMgr_TypeInfo->static_fields->I;
  if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_180548df1;
  fVar12 = (float)iVar11 * 0.25 + 1.0 + fVar12 * 0.25 + (float)((pLVar5->fields).CurNGPlusLvl * 5);
  if (res == 0) {
    fVar12 = fVar12 * 40.0;
    iVar11 = 0;
LAB_180548d8e:
    iVar9 = FUN_1803925a0(iVar11,0,fVar12);
    (__this->fields).NumResources = iVar9;
  }
  else {
    iVar11 = res + -1;
    if (iVar11 == 0) {
LAB_180548d6c:
      fVar12 = fVar12 * 5.0;
      goto LAB_180548d8e;
    }
    if (res == 2) {
      fVar12 = fVar12 * 3.0;
      iVar11 = 0;
      goto LAB_180548d8e;
    }
    iVar11 = res + -3;
    if (iVar11 == 0) {
      fVar12 = fVar12 + fVar12;
      goto LAB_180548d8e;
    }
    if (iVar11 == 1) goto LAB_180548d6c;
  }
  pTVar7 = (__this->fields).TxtLvl;
  iVar9 = (__this->fields).NumResources;
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar10 = BuildingUtl__GetResourceTxt(res,iVar9,(MethodInfo *)0x0);
  if (pTVar7 != (TMPro_TextMeshProUGUI_o *)0x0) {
    UNRECOVERED_JUMPTABLE = (pTVar7->klass->vtable)._66_set_text.methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180548dee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)
              (pTVar7,pSVar10,(pTVar7->klass->vtable)._66_set_text.method,UNRECOVERED_JUMPTABLE);
    return;
  }
LAB_180548df1:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== LevelUpBtn :: public void SetHero(int idx, HeroInfo inf, UpgradeChoice choice) { } | RVA 0x548750 | VA 0x180548750 | Ghidra 函数: LevelUpBtn$$SetHero ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpBtn__SetHero(LevelUpBtn_o *__this,int32_t idx,HeroInfo_o *inf,UpgradeChoice_o *choice,
                        MethodInfo *method)

{
  bool bVar1;
  UnityEngine_UI_Image_o *__this_00;
  BuildingMgr_o *pBVar2;
  I2_Loc_Localize_o *pIVar3;
  BattleSaveData_o *pBVar4;
  System_Collections_Generic_List_HeroInst__o *__this_01;
  code *pcVar5;
  int32_t index;
  UnityEngine_RectTransform_o *__this_02;
  UpgradeInst_T__o *__this_03;
  
  if (DAT_183442762 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_IsCombo__);
    FUN_1802b54c0(&StringLiteral_18191);
    FUN_1802b54c0(&StringLiteral_17519);
    FUN_1802b54c0(&StringLiteral_17975);
    DAT_183442762 = '\x01';
  }
  __this_00 = (__this->fields).ImgIcon;
  (__this->fields).ChoiceIdx = idx;
  (__this->fields).ChoiceType = 0;
  if ((__this_00 != (UnityEngine_UI_Image_o *)0x0) &&
     (__this_02 = UnityEngine_UI_Graphic__get_rectTransform
                            ((UnityEngine_UI_Graphic_o *)__this_00,(MethodInfo *)0x0),
     __this_02 != (UnityEngine_RectTransform_o *)0x0)) {
    UnityEngine_RectTransform__set_sizeDelta
              (__this_02,(UnityEngine_Vector2_o)0x4248000042480000,(MethodInfo *)0x0);
    index = (choice->fields).EquipmentIdx;
    (__this->fields).EquipmentIdx = index;
    (__this->fields).IsNew = SUB41(*(undefined4 *)&(choice->fields).IsNew,0);
    pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar2 != (BuildingMgr_o *)0x0) {
      bVar1 = (choice->fields).IsNew;
      (__this->fields).TgtLvl = (pBVar2->fields).BallStarterLevel;
      if (bVar1 == false) {
        pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
        if (((pBVar4 != (BattleSaveData_o *)0x0) &&
            (__this_01 = (pBVar4->fields).Heroes,
            __this_01 != (System_Collections_Generic_List_HeroInst__o *)0x0)) &&
           (__this_03 = (UpgradeInst_T__o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)__this_01,index,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<HeroInst>_get_Item__),
           __this_03 != (UpgradeInst_T__o *)0x0)) {
          UpgradeInst<object>__IsCombo
                    (__this_03,(MethodInfo_D0DD00 *)Method_UpgradeInst<HeroInfo>_IsCombo__);
          (*(__this_03->klass->vtable)._13_ApplyIcon.methodPtr)(__this_03,(__this->fields).ImgIcon);
          pIVar3 = (__this->fields).LocLvl;
          (__this->fields).TgtLvl = (__this_03->fields).Lvl + 1;
          if (pIVar3 != (I2_Loc_Localize_o *)0x0) {
            I2_Loc_Localize__SetTerm__ICF2(pIVar3,StringLiteral_17975,(MethodInfo *)0x0);
            I2_Loc_LocUtl__SetParameterValue
                      ((__this->fields).ParamsLvl,StringLiteral_17519,(__this->fields).TgtLvl + 1,
                       (MethodInfo *)0x0);
            return;
          }
        }
      }
      else {
        pIVar3 = (__this->fields).LocLvl;
        if ((pIVar3 != (I2_Loc_Localize_o *)0x0) &&
           (I2_Loc_Localize__SetTerm__ICF2(pIVar3,StringLiteral_18191,(MethodInfo *)0x0),
           inf != (HeroInfo_o *)0x0)) {
          (*(inf->klass->vtable)._14_ApplyIcon.methodPtr)
                    (inf,(__this->fields).ImgIcon,(inf->klass->vtable)._14_ApplyIcon.method);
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

/* ==================== LevelUpBtn :: public void SetPassive(int idx, PassiveInfo inf, UpgradeChoice choice) { } | RVA 0x548970 | VA 0x180548970 | Ghidra 函数: LevelUpBtn$$SetPassive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpBtn__SetPassive
               (LevelUpBtn_o *__this,int32_t idx,PassiveInfo_o *inf,UpgradeChoice_o *choice,
               MethodInfo *method)

{
  undefined4 uVar1;
  undefined8 uVar2;
  UnityEngine_UI_Image_o *__this_00;
  UpgradeMgr_o *__this_01;
  BuildingMgr_o *pBVar3;
  I2_Loc_Localize_o *pIVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_RectTransform_o *__this_02;
  PassiveInst_o *pPVar7;
  System_String_o *primary;
  
  if (DAT_183442763 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_18191);
    FUN_1802b54c0(&StringLiteral_17519);
    FUN_1802b54c0(&StringLiteral_18322);
    FUN_1802b54c0(&StringLiteral_17975);
    DAT_183442763 = '\x01';
  }
  uVar2._0_4_ = (choice->fields).Type;
  uVar2._4_4_ = (choice->fields).EquipmentIdx;
  __this_00 = (__this->fields).ImgIcon;
  (__this->fields).EquipmentIdx = (int32_t)((ulonglong)uVar2 >> 0x20);
  uVar1 = *(undefined4 *)&(choice->fields).IsNew;
  (__this->fields).ChoiceIdx = idx;
  (__this->fields).IsNew = SUB41(uVar1,0);
  (__this->fields).ChoiceType = 0;
  if ((((__this_00 != (UnityEngine_UI_Image_o *)0x0) &&
       (__this_02 = UnityEngine_UI_Graphic__get_rectTransform
                              ((UnityEngine_UI_Graphic_o *)__this_00,(MethodInfo *)0x0),
       __this_02 != (UnityEngine_RectTransform_o *)0x0)) &&
      (UnityEngine_RectTransform__set_sizeDelta
                 (__this_02,(UnityEngine_Vector2_o)0x41d8000041d80000,(MethodInfo *)0x0),
      inf != (PassiveInfo_o *)0x0)) &&
     (__this_01 = UpgradeMgr_TypeInfo->static_fields->I, __this_01 != (UpgradeMgr_o *)0x0)) {
    pPVar7 = UpgradeMgr__GetPassive(__this_01,(inf->fields).Type,(MethodInfo *)0x0);
    pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar3 != (BuildingMgr_o *)0x0) {
      (__this->fields).TgtLvl = (pBVar3->fields).PassiveStarterLevel;
      if ((pPVar7 == (PassiveInst_o *)0x0) || ((choice->fields).IsNew != false)) {
        (*(inf->klass->vtable)._14_ApplyIcon.methodPtr)(inf);
      }
      else {
        (*(pPVar7->klass->vtable)._13_ApplyIcon.methodPtr)(pPVar7);
        (__this->fields).TgtLvl = (pPVar7->fields).super.Lvl + 1;
      }
      if ((choice->fields).IsNew == false) {
        pIVar4 = (__this->fields).LocLvl;
        if (pIVar4 != (I2_Loc_Localize_o *)0x0) {
          I2_Loc_Localize__SetTerm__ICF2(pIVar4,StringLiteral_17975,(MethodInfo *)0x0);
          I2_Loc_LocUtl__SetParameterValue
                    ((__this->fields).ParamsLvl,StringLiteral_17519,(__this->fields).TgtLvl + 1,
                     (MethodInfo *)0x0);
          return;
        }
      }
      else {
        bVar6 = UpgradeInfo__IsMerged((UpgradeInfo_o *)inf,(MethodInfo *)0x0);
        pIVar4 = (__this->fields).LocLvl;
        if (pIVar4 != (I2_Loc_Localize_o *)0x0) {
          primary = StringLiteral_18322;
          if (!bVar6) {
            primary = StringLiteral_18191;
          }
          I2_Loc_Localize__SetTerm__ICF2(pIVar4,primary,(MethodInfo *)0x0);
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

/* ==================== LevelUpBtn :: public void SetBanishing(bool isBanishing) { } | RVA 0x548660 | VA 0x180548660 | Ghidra 函数: LevelUpBtn$$SetBanishing ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpBtn__SetBanishing(LevelUpBtn_o *__this,bool isBanishing,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  UnityEngine_GameObject_o *__this_01;
  Il2CppObject *msg;
  
  if (DAT_183442764 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442764 = '\x01';
  }
  __this_00 = (__this->fields).WrapperBanish;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,isBanishing,(MethodInfo *)0x0);
      MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._banishAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
      if (DAT_183442765 == '\0') {
        FUN_1802b54c0(&LevelUpBtn_<_AnimateBanishing>d__27_TypeInfo);
        DAT_183442765 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(LevelUpBtn_<_AnimateBanishing>d__27_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
      MVar2 = MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this->fields)._banishAnim.fields._id = (int32_t)MVar2.fields._id;
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LevelUpBtn :: private IEnumerator<float> _AnimateBanishing() { } | RVA 0x548F20 | VA 0x180548F20 | Ghidra 函数: LevelUpBtn$$_AnimateBanishing ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
LevelUpBtn___AnimateBanishing(LevelUpBtn_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442765 == '\0') {
    FUN_1802b54c0(&LevelUpBtn_<_AnimateBanishing>d__27_TypeInfo);
    DAT_183442765 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(LevelUpBtn_<_AnimateBanishing>d__27_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== LevelUpBtn :: private void OnClicked() { } | RVA 0x5485B0 | VA 0x1805485B0 | Ghidra 函数: LevelUpBtn$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpBtn__OnClicked(LevelUpBtn_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  LevelUpUI_o *__this_00;
  code *pcVar2;
  
  if (DAT_183442766 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&LevelUpUI_TypeInfo);
    DAT_183442766 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    __this_00 = LevelUpUI_TypeInfo->static_fields->I;
    if ((pIVar1->fields).LastControlType == 2) {
      if (__this_00 != (LevelUpUI_o *)0x0) {
        LevelUpUI__HoverBtn(__this_00,__this,(MethodInfo *)0x0);
        return;
      }
    }
    else if (__this_00 != (LevelUpUI_o *)0x0) {
      LevelUpUI__SelectBtn(__this_00,__this,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LevelUpBtn :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== LevelUpBtn.<_AnimateBanishing>d__27 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== LevelUpBtn.<_AnimateBanishing>d__27 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== LevelUpBtn.<_AnimateBanishing>d__27 :: private bool MoveNext() { } | RVA 0x55E410 | VA 0x18055E410 | Ghidra 函数: LevelUpBtn.<_AnimateBanishing>d__27$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LevelUpBtn_<_AnimateBanishing>d__27__MoveNext
               (LevelUpBtn___AnimateBanishing_d__27_o *__this,MethodInfo *method)

{
  int iVar1;
  LevelUpBtn_o *pLVar2;
  UnityEngine_UI_Image_o *pUVar3;
  AnimCurveMgr_o *pAVar4;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  undefined uVar9;
  float *pfVar10;
  float fVar11;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (DAT_183442767 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    DAT_183442767 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pLVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((pLVar2 == (LevelUpBtn_o *)0x0) ||
       (pUVar3 = (pLVar2->fields).WrapperBanish, pUVar3 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_18055e57c;
    pfVar10 = (float *)(*(pUVar3->klass->vtable)._22_get_color.methodPtr)(&fStack_18);
    fVar11 = pfVar10[1];
    fVar6 = pfVar10[2];
    fVar7 = pfVar10[3];
    (__this->fields)._c_5__2.fields.r = *pfVar10;
    (__this->fields)._c_5__2.fields.g = fVar11;
    (__this->fields)._c_5__2.fields.b = fVar6;
    (__this->fields)._c_5__2.fields.a = fVar7;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (pLVar2 == (LevelUpBtn_o *)0x0) goto LAB_18055e57c;
  }
  pUVar3 = (pLVar2->fields).WrapperBanish;
  if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
    bVar8 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)pUVar3,(MethodInfo *)0x0);
    if (!bVar8) {
      return false;
    }
    pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
    if (pAVar4 != (AnimCurveMgr_o *)0x0) {
      __this_00 = (pAVar4->fields).CrvApproxSin;
      fVar11 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
        fVar11 = (float)FUN_18034c010(fVar11,0x3f800000);
        fVar11 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar11,(MethodInfo *)0x0);
        pUVar3 = (pLVar2->fields).WrapperBanish;
        (__this->fields)._c_5__2.fields.a = fVar11 * 0.4 + 0.25;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          fStack_18 = (__this->fields)._c_5__2.fields.r;
          fStack_14 = (__this->fields)._c_5__2.fields.g;
          fStack_10 = (__this->fields)._c_5__2.fields.b;
          fStack_c = (__this->fields)._c_5__2.fields.a;
          (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                    (pUVar3,&fStack_18,(pUVar3->klass->vtable)._23_set_color.method);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
LAB_18055e57c:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar9 = (*pcVar5)();
  return (bool)uVar9;
}

/* ==================== LevelUpBtn.<_AnimateBanishing>d__27 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== LevelUpBtn.<_AnimateBanishing>d__27 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x55E590 | VA 0x18055E590 | Ghidra 函数: LevelUpBtn.<_AnimateBanishing>d__27$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpBtn_<_AnimateBanishing>d__27__System_Collections_IEnumerator_Reset
               (LevelUpBtn___AnimateBanishing_d__27_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_LevelUpBtn_<_AnimateBanishing>d__27_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LevelUpBtn.<_AnimateBanishing>d__27 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
