/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GameHoverPopup :: protected override void Awake() { } | RVA 0x521E80 | VA 0x180521E80 | Ghidra 函数: GameHoverPopup$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameHoverPopup__Awake(GameHoverPopup_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  
  HoverPopup__Awake((HoverPopup_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).XfmEq;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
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

/* ==================== GameHoverPopup :: public void ClearHover() { } | RVA 0x521EC0 | VA 0x180521EC0 | Ghidra 函数: GameHoverPopup$$ClearHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameHoverPopup__ClearHover(GameHoverPopup_o *__this,MethodInfo *method)

{
  LevelUpCurEquipItem_o *x;
  HUDUpgradeItem_o *x_00;
  FreeUpgradeItem_o *x_01;
  CharInfoPanel_o *x_02;
  EvoSelectBtn_o *x_03;
  ComboSelectItem_o *x_04;
  GameOverBallStatItem_o *x_05;
  bool bVar1;
  
  if (DAT_183442672 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442672 = '\x01';
  }
  x = (__this->fields)._tgtEquipItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    GameHoverPopup__HoverEquipment(__this,(LevelUpCurEquipItem_o *)0x0,(MethodInfo *)0x0);
  }
  x_00 = (__this->fields)._curHUDItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    GameHoverPopup__HoverHUDEquipment(__this,(HUDUpgradeItem_o *)0x0,(MethodInfo *)0x0);
  }
  x_01 = (__this->fields)._tgtFreeUpg;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x_01,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    GameHoverPopup__HoverFreeUpgrade(__this,(FreeUpgradeItem_o *)0x0,(MethodInfo *)0x0);
  }
  x_02 = (__this->fields)._tgtCharInfo;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x_02,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    GameHoverPopup__HoverCharInfo(__this,(CharInfoPanel_o *)0x0,(CharInfo_o *)0x0,(MethodInfo *)0x0)
    ;
  }
  x_03 = (__this->fields)._tgtEvoSelectBtn;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x_03,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    GameHoverPopup__HoverEvoSelect(__this,(EvoSelectBtn_o *)0x0,(MethodInfo *)0x0);
  }
  x_04 = (__this->fields)._tgtComboItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x_04,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    GameHoverPopup__HoverComboItem(__this,(ComboSelectItem_o *)0x0,(MethodInfo *)0x0);
  }
  x_05 = (__this->fields)._tgtBallStatItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x_05,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    GameHoverPopup__HoverBallStatItem(__this,(GameOverBallStatItem_o *)0x0,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== GameHoverPopup :: public void HoverEquipment(LevelUpCurEquipItem item) { } | RVA 0x522790 | VA 0x180522790 | Ghidra 函数: GameHoverPopup$$HoverEquipment ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameHoverPopup__HoverEquipment
               (GameHoverPopup_o *__this,LevelUpCurEquipItem_o *item,MethodInfo *method)

{
  LevelUpCurEquipItem_o *x;
  UpgradeMgr_o *pUVar1;
  BattleSaveData_o *pBVar2;
  System_Collections_Generic_List_PassiveInst__o *__this_00;
  System_Collections_Generic_List_HeroInst__o *__this_01;
  EquipmentInfoPanel_o *pEVar3;
  SlidingPanel_o *__this_02;
  code *pcVar4;
  bool bVar5;
  MEC_CoroutineHandle_o MVar6;
  UnityEngine_GameObject_o *pUVar7;
  PassiveInst_o *p;
  HeroInst_o *h;
  System_Collections_Generic_IEnumerator_float__o *pSVar8;
  
  while( true ) {
    while( true ) {
      if (DAT_183442673 == '\0') {
        FUN_1802b54c0(&BattleSaveData_TypeInfo);
        FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
        FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
        FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        FUN_1802b54c0(&UpgradeMgr_TypeInfo);
        DAT_183442673 = '\x01';
      }
      x = (__this->fields)._tgtEquipItem;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)item,(MethodInfo *)0x0);
      if (!bVar5) {
        return;
      }
      (__this->fields)._tgtEquipItem = item;
      thunk_FUN_180331db0(&(__this->fields)._tgtEquipItem);
      MVar6.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curEquipnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar6,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
      ;
      if (bVar5) {
        __this_02 = (__this->fields).PanelEq;
        if (__this_02 == (SlidingPanel_o *)0x0) goto LAB_180522ad4;
        pSVar8 = SlidingPanel___AnimateExit(__this_02,0,0.1,0.02,(MethodInfo *)0x0);
        pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        pSVar8 = MECExtensionMethods__CancelWith(pSVar8,pUVar7,(MethodInfo *)0x0);
        goto LAB_180522a4a;
      }
      pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if ((pUVar7 == (UnityEngine_GameObject_o *)0x0) ||
         (UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0),
         item == (LevelUpCurEquipItem_o *)0x0)) goto LAB_180522ad4;
      if ((item->fields).TgtHero != 0x72) break;
      if ((item->fields).TgtPassive == 0x75) {
        if ((item->fields).TgtPetUpgrade == 0x21) goto LAB_180522a15;
        pEVar3 = (__this->fields).EqInfPanel;
        if (pEVar3 == (EquipmentInfoPanel_o *)0x0) goto LAB_180522ad4;
        EquipmentInfoPanel__SetUpgrade
                  (pEVar3,(item->fields).TgtInfo,(item->fields).DisplayedLvl,(MethodInfo *)0x0);
        goto LAB_180522a15;
      }
      if ((item->fields).TgtEquipmentIdx < 0) {
        pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_180522ad4;
        p = UpgradeMgr__GetPassive(pUVar1,(item->fields).TgtPassive,(MethodInfo *)0x0);
      }
      else {
        pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar2 == (BattleSaveData_o *)0x0) ||
           (__this_00 = (pBVar2->fields).Passives,
           __this_00 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_180522ad4;
        p = (PassiveInst_o *)
            System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)__this_00,
                       (item->fields).TgtEquipmentIdx,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
      }
      if (p != (PassiveInst_o *)0x0) {
        pEVar3 = (__this->fields).EqInfPanel;
        if (pEVar3 == (EquipmentInfoPanel_o *)0x0) goto LAB_180522ad4;
        EquipmentInfoPanel__SetPassive(pEVar3,p,(MethodInfo *)0x0);
        goto LAB_180522a15;
      }
      item = (LevelUpCurEquipItem_o *)0x0;
    }
    if ((item->fields).TgtEquipmentIdx < 0) {
      pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_180522ad4;
      h = UpgradeMgr__GetHero(pUVar1,(item->fields).TgtHero,(MethodInfo *)0x0);
    }
    else {
      pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar2 == (BattleSaveData_o *)0x0) ||
         (__this_01 = (pBVar2->fields).Heroes,
         __this_01 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_180522ad4;
      h = (HeroInst_o *)
          System_Collections_Generic_List<long>__get_Item__ICF2
                    ((System_Collections_Generic_List_long__o *)__this_01,
                     (item->fields).TgtEquipmentIdx,
                     (MethodInfo_1370710 *)
                     Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    }
    if (h != (HeroInst_o *)0x0) break;
    item = (LevelUpCurEquipItem_o *)0x0;
  }
  pEVar3 = (__this->fields).EqInfPanel;
  if (pEVar3 == (EquipmentInfoPanel_o *)0x0) {
LAB_180522ad4:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  EquipmentInfoPanel__SetHero(pEVar3,h,(MethodInfo *)0x0);
LAB_180522a15:
  pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)item,(MethodInfo *)0x0);
  (__this->fields).super.InstigatorObj = pUVar7;
  thunk_FUN_180331db0(&(__this->fields).super.InstigatorObj,pUVar7);
  (__this->fields).super.InstigatorXfm = (item->fields).Xfm;
  thunk_FUN_180331db0(&(__this->fields).super.InstigatorXfm);
  pSVar8 = GameHoverPopup___RunEquipment(__this,(MethodInfo *)0x0);
LAB_180522a4a:
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar6 = MEC_Timing__RunCoroutine(pSVar8,(MethodInfo *)0x0);
  (__this->fields)._curEquipnim.fields._id = (int32_t)MVar6.fields._id;
  return;
}

/* ==================== GameHoverPopup :: public void HoverBallStatItem(GameOverBallStatItem item) { } | RVA 0x522090 | VA 0x180522090 | Ghidra 函数: GameHoverPopup$$HoverBallStatItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameHoverPopup__HoverBallStatItem
               (GameHoverPopup_o *__this,GameOverBallStatItem_o *item,MethodInfo *method)

{
  GameOverBallStatItem_o *pGVar1;
  EquipmentInfoPanel_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  SlidingPanel_o *__this_02;
  code *pcVar2;
  bool bVar3;
  MEC_CoroutineHandle_o MVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_RectTransform_o *pUVar6;
  System_Collections_Generic_IEnumerator_float__o *pSVar7;
  
  if (DAT_183442674 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442674 = '\x01';
  }
  pGVar1 = (__this->fields)._tgtBallStatItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)item,(MethodInfo *)0x0);
  if (bVar3) {
    (__this->fields)._tgtBallStatItem = item;
    thunk_FUN_180331db0(&(__this->fields)._tgtBallStatItem);
    MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curBallStatAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
    pGVar1 = (__this->fields)._tgtBallStatItem;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      __this_02 = (__this->fields).PanelEq;
      if (__this_02 == (SlidingPanel_o *)0x0) goto LAB_1805222b2;
      pSVar7 = SlidingPanel___AnimateExit(__this_02,0,0.1,0.02,(MethodInfo *)0x0);
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      pSVar7 = MECExtensionMethods__CancelWith(pSVar7,pUVar5,(MethodInfo *)0x0);
    }
    else {
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
LAB_1805222b2:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      UnityEngine_GameObject__SetActive(pUVar5,true,(MethodInfo *)0x0);
      if (item == (GameOverBallStatItem_o *)0x0) goto LAB_1805222b2;
      __this_00 = (__this->fields).EqInfPanel;
      if ((item->fields).TgtHero == (HeroInst_o *)0x0) {
        if ((item->fields).TgtPassive == (PassiveInst_o *)0x0) {
          if (__this_00 == (EquipmentInfoPanel_o *)0x0) goto LAB_1805222b2;
          EquipmentInfoPanel__SetBaby(__this_00,(MethodInfo *)0x0);
        }
        else {
          if (__this_00 == (EquipmentInfoPanel_o *)0x0) goto LAB_1805222b2;
          EquipmentInfoPanel__SetPassive(__this_00,(item->fields).TgtPassive,(MethodInfo *)0x0);
        }
      }
      else {
        if (__this_00 == (EquipmentInfoPanel_o *)0x0) goto LAB_1805222b2;
        EquipmentInfoPanel__SetHero(__this_00,(item->fields).TgtHero,(MethodInfo *)0x0);
      }
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)item,(MethodInfo *)0x0);
      (__this->fields).super.InstigatorObj = pUVar5;
      thunk_FUN_180331db0(&(__this->fields).super.InstigatorObj);
      __this_01 = (item->fields).ImgIcon;
      if (__this_01 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805222b2;
      pUVar6 = UnityEngine_UI_Graphic__get_rectTransform
                         ((UnityEngine_UI_Graphic_o *)__this_01,(MethodInfo *)0x0);
      (__this->fields).super.InstigatorXfm = pUVar6;
      thunk_FUN_180331db0(&(__this->fields).super.InstigatorXfm);
      pSVar7 = GameHoverPopup___RunEquipment(__this,(MethodInfo *)0x0);
    }
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar4 = MEC_Timing__RunCoroutine(pSVar7,(MethodInfo *)0x0);
    (__this->fields)._curBallStatAnim.fields._id = (int32_t)MVar4.fields._id;
  }
  return;
}

/* ==================== GameHoverPopup :: public void HoverFreeUpgrade(FreeUpgradeItem item) { } | RVA 0x522D20 | VA 0x180522D20 | Ghidra 函数: GameHoverPopup$$HoverFreeUpgrade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameHoverPopup__HoverFreeUpgrade
               (GameHoverPopup_o *__this,FreeUpgradeItem_o *item,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t item_00;
  uint uVar2;
  FreeUpgradeItem_o *x;
  EquipmentInfoPanel_o *pEVar3;
  BattleSaveData_o *pBVar4;
  System_Collections_Generic_List_HeroInst__o *pSVar5;
  System_Collections_Generic_List_T__o *__this_00;
  System_Object_array *pSVar6;
  SlidingPanel_o *__this_01;
  code *pcVar7;
  MethodInfo *pMVar8;
  bool bVar9;
  MEC_CoroutineHandle_o MVar10;
  UnityEngine_GameObject_o *pUVar11;
  HeroInst_o *toCopy;
  HeroInst_o *__this_02;
  int64_t iVar12;
  System_Collections_Generic_IEnumerator_float__o *pSVar13;
  
  if (DAT_183442675 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&HeroInst_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442675 = '\x01';
  }
  x = (__this->fields)._tgtFreeUpg;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)item,(MethodInfo *)0x0);
  if (bVar9) {
    (__this->fields)._tgtFreeUpg = item;
    thunk_FUN_180331db0(&(__this->fields)._tgtFreeUpg);
    MVar10.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curFreeUpgAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar10,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar9 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar9) {
      __this_01 = (__this->fields).PanelEq;
      if (__this_01 == (SlidingPanel_o *)0x0) goto LAB_180523086;
      pSVar13 = SlidingPanel___AnimateExit(__this_01,0,0.1,0.02,(MethodInfo *)0x0);
      pUVar11 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      pSVar13 = MECExtensionMethods__CancelWith(pSVar13,pUVar11,(MethodInfo *)0x0);
    }
    else {
      pUVar11 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar11 == (UnityEngine_GameObject_o *)0x0) {
LAB_180523086:
        FUN_1802b5710();
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      UnityEngine_GameObject__SetActive(pUVar11,true,(MethodInfo *)0x0);
      if (item == (FreeUpgradeItem_o *)0x0) goto LAB_180523086;
      if ((item->fields).Type == 1) {
        pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar4 == (BattleSaveData_o *)0x0) ||
           (pSVar5 = (pBVar4->fields).Heroes,
           pSVar5 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_180523086;
        toCopy = (HeroInst_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar5,(item->fields).Idx,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<HeroInst>_get_Item__);
        __this_02 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
        HeroInst___ctor(__this_02,toCopy,false,(MethodInfo *)0x0);
        if (__this_02 == (HeroInst_o *)0x0) goto LAB_180523086;
        __this_00 = (System_Collections_Generic_List_T__o *)(__this_02->fields).super.CombinedHeroes
        ;
        pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar4 == (BattleSaveData_o *)0x0) ||
           (pSVar5 = (pBVar4->fields).Heroes,
           pSVar5 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_180523086;
        iVar12 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar5,(item->fields).Idx2,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<HeroInst>_get_Item__);
        pMVar8 = Method_System_Collections_Generic_List<HeroType>_Add__;
        if (iVar12 == 0) goto LAB_180523086;
        item_00 = *(int32_t *)(iVar12 + 0x20);
        if (__this_00 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180523086;
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar6 = (__this_00->fields)._items;
        if (pSVar6 == (System_Object_array *)0x0) goto LAB_180523086;
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < *(uint *)&pSVar6->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          if (*(uint *)&pSVar6->max_length <= uVar2) {
            FUN_1802b5700();
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          *(int32_t *)((longlong)pSVar6->m_Items + (longlong)(int)uVar2 * 4) = item_00;
        }
        else {
          System_Collections_Generic_List<Int32Enum>__AddWithResize
                    (__this_00,item_00,(MethodInfo_13AF760 *)pMVar8->klass->rgctx_data[0xe].method);
        }
        pEVar3 = (__this->fields).EqInfPanel;
        if (pEVar3 == (EquipmentInfoPanel_o *)0x0) goto LAB_180523086;
        EquipmentInfoPanel__SetHero(pEVar3,__this_02,(MethodInfo *)0x0);
      }
      else {
        pEVar3 = (__this->fields).EqInfPanel;
        if (pEVar3 == (EquipmentInfoPanel_o *)0x0) goto LAB_180523086;
        EquipmentInfoPanel__SetUpgrade(pEVar3,(item->fields).TgtInf,0,(MethodInfo *)0x0);
      }
      pUVar11 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)item,(MethodInfo *)0x0);
      (__this->fields).super.InstigatorObj = pUVar11;
      thunk_FUN_180331db0(&(__this->fields).super.InstigatorObj,pUVar11);
      (__this->fields).super.InstigatorXfm = (item->fields).Xfm;
      thunk_FUN_180331db0(&(__this->fields).super.InstigatorXfm);
      pSVar13 = GameHoverPopup___RunEquipment
                          (__this,(UnityEngine_Vector2_o)0x3f00000000000000,
                           (UnityEngine_Vector2_o)0x3f000000,(UnityEngine_Vector2_o)0x41200000,
                           (MethodInfo *)0x0);
    }
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar10 = MEC_Timing__RunCoroutine(pSVar13,(MethodInfo *)0x0);
    (__this->fields)._curFreeUpgAnim.fields._id = (int32_t)MVar10.fields._id;
  }
  return;
}

/* ==================== GameHoverPopup :: public void HoverHUDEquipment(HUDUpgradeItem item) { } | RVA 0x5230A0 | VA 0x1805230A0 | Ghidra 函数: GameHoverPopup$$HoverHUDEquipment ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameHoverPopup__HoverHUDEquipment
               (GameHoverPopup_o *__this,HUDUpgradeItem_o *item,MethodInfo *method)

{
  HUDUpgradeItem_o *x;
  EquipmentInfoPanel_o *__this_00;
  BattleSaveData_o *pBVar1;
  System_Collections_Generic_List_PassiveInst__o *__this_01;
  System_Collections_Generic_List_HeroInst__o *__this_02;
  SlidingPanel_o *__this_03;
  code *pcVar2;
  bool bVar3;
  MEC_CoroutineHandle_o MVar4;
  UnityEngine_GameObject_o *pUVar5;
  PassiveInst_o *p;
  HeroInst_o *h;
  System_Collections_Generic_IEnumerator_float__o *pSVar6;
  
  if (DAT_183442676 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442676 = '\x01';
  }
  x = (__this->fields)._curHUDItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)item,(MethodInfo *)0x0);
  if (bVar3) {
    (__this->fields)._curHUDItem = item;
    thunk_FUN_180331db0(&(__this->fields)._curHUDItem);
    MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curHUDAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      __this_03 = (__this->fields).PanelEq;
      if (__this_03 == (SlidingPanel_o *)0x0) goto LAB_180523358;
      pSVar6 = SlidingPanel___AnimateExit(__this_03,0,0.2,0.02,(MethodInfo *)0x0);
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      pSVar6 = MECExtensionMethods__CancelWith(pSVar6,pUVar5,(MethodInfo *)0x0);
    }
    else {
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
LAB_180523358:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      UnityEngine_GameObject__SetActive(pUVar5,true,(MethodInfo *)0x0);
      if (item == (HUDUpgradeItem_o *)0x0) goto LAB_180523358;
      if (-1 < (item->fields).Idx) {
        __this_00 = (__this->fields).EqInfPanel;
        pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
        if ((item->fields).IsHero == false) {
          if ((pBVar1 == (BattleSaveData_o *)0x0) ||
             (__this_01 = (pBVar1->fields).Passives,
             __this_01 == (System_Collections_Generic_List_PassiveInst__o *)0x0))
          goto LAB_180523358;
          p = (PassiveInst_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)__this_01,(item->fields).Idx,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
          if (__this_00 == (EquipmentInfoPanel_o *)0x0) goto LAB_180523358;
          EquipmentInfoPanel__SetPassive(__this_00,p,(MethodInfo *)0x0);
        }
        else {
          if ((pBVar1 == (BattleSaveData_o *)0x0) ||
             (__this_02 = (pBVar1->fields).Heroes,
             __this_02 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_180523358;
          h = (HeroInst_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)__this_02,(item->fields).Idx,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<HeroInst>_get_Item__);
          if (__this_00 == (EquipmentInfoPanel_o *)0x0) goto LAB_180523358;
          EquipmentInfoPanel__SetHero(__this_00,h,(MethodInfo *)0x0);
        }
      }
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)item,(MethodInfo *)0x0);
      (__this->fields).super.InstigatorObj = pUVar5;
      thunk_FUN_180331db0(&(__this->fields).super.InstigatorObj,pUVar5);
      (__this->fields).super.InstigatorXfm = (item->fields).Xfm;
      thunk_FUN_180331db0(&(__this->fields).super.InstigatorXfm);
      pSVar6 = GameHoverPopup___RunEquipment
                         (__this,(UnityEngine_Vector2_o)0x0,
                          (UnityEngine_Vector2_o)0x3f000000bf000000,
                          (UnityEngine_Vector2_o)0x41a00000,(MethodInfo *)0x0);
    }
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar4 = MEC_Timing__RunCoroutine(pSVar6,(MethodInfo *)0x0);
    (__this->fields)._curHUDAnim.fields._id = (int32_t)MVar4.fields._id;
  }
  return;
}

/* ==================== GameHoverPopup :: public void HoverEvoSelect(EvoSelectBtn item) { } | RVA 0x522AE0 | VA 0x180522AE0 | Ghidra 函数: GameHoverPopup$$HoverEvoSelect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameHoverPopup__HoverEvoSelect
               (GameHoverPopup_o *__this,EvoSelectBtn_o *item,MethodInfo *method)

{
  EvoSelectBtn_o *x;
  EquipmentInfoPanel_o *__this_00;
  UnityEngine_UI_Image_o *pUVar1;
  SlidingPanel_o *__this_01;
  code *pcVar2;
  bool bVar3;
  MEC_CoroutineHandle_o MVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_RectTransform_o *pUVar6;
  System_Collections_Generic_IEnumerator_float__o *pSVar7;
  
  if (DAT_183442677 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442677 = '\x01';
  }
  x = (__this->fields)._tgtEvoSelectBtn;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)item,(MethodInfo *)0x0);
  if (bVar3) {
    (__this->fields)._tgtEvoSelectBtn = item;
    thunk_FUN_180331db0(&(__this->fields)._tgtEvoSelectBtn);
    MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curEvoAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      __this_01 = (__this->fields).PanelEq;
      if (__this_01 == (SlidingPanel_o *)0x0) goto LAB_180522d0c;
      pSVar7 = SlidingPanel___AnimateExit(__this_01,0,0.1,0.02,(MethodInfo *)0x0);
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      pSVar7 = MECExtensionMethods__CancelWith(pSVar7,pUVar5,(MethodInfo *)0x0);
    }
    else {
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
LAB_180522d0c:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      UnityEngine_GameObject__SetActive(pUVar5,true,(MethodInfo *)0x0);
      if ((item == (EvoSelectBtn_o *)0x0) ||
         (__this_00 = (__this->fields).EqInfPanel, __this_00 == (EquipmentInfoPanel_o *)0x0))
      goto LAB_180522d0c;
      EquipmentInfoPanel__SetUpgrade(__this_00,(item->fields)._tgtInf,0,(MethodInfo *)0x0);
      pUVar1 = (item->fields).ImgIcon;
      if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180522d0c;
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0);
      (__this->fields).super.InstigatorObj = pUVar5;
      thunk_FUN_180331db0(&(__this->fields).super.InstigatorObj);
      pUVar1 = (item->fields).ImgIcon;
      if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180522d0c;
      pUVar6 = UnityEngine_UI_Graphic__get_rectTransform
                         ((UnityEngine_UI_Graphic_o *)pUVar1,(MethodInfo *)0x0);
      (__this->fields).super.InstigatorXfm = pUVar6;
      thunk_FUN_180331db0(&(__this->fields).super.InstigatorXfm,pUVar6);
      pSVar7 = GameHoverPopup___RunEquipment
                         (__this,(UnityEngine_Vector2_o)0x3f000000,
                          (UnityEngine_Vector2_o)0x3e4ccccd00000000,(UnityEngine_Vector2_o)0x0,
                          (MethodInfo *)0x0);
    }
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar4 = MEC_Timing__RunCoroutine(pSVar7,(MethodInfo *)0x0);
    (__this->fields)._curEvoAnim.fields._id = (int32_t)MVar4.fields._id;
  }
  return;
}

/* ==================== GameHoverPopup :: public void HoverComboItem(ComboSelectItem item) { } | RVA 0x5224D0 | VA 0x1805224D0 | Ghidra 函数: GameHoverPopup$$HoverComboItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameHoverPopup__HoverComboItem
               (GameHoverPopup_o *__this,ComboSelectItem_o *item,MethodInfo *method)

{
  ComboSelectItem_o *x;
  EquipmentInfoPanel_o *__this_00;
  BattleSaveData_o *pBVar1;
  System_Collections_Generic_List_HeroInst__o *__this_01;
  UnityEngine_UI_Image_o *pUVar2;
  SlidingPanel_o *__this_02;
  code *pcVar3;
  bool bVar4;
  MEC_CoroutineHandle_o MVar5;
  UnityEngine_GameObject_o *pUVar6;
  HeroInst_o *h;
  UnityEngine_RectTransform_o *pUVar7;
  System_Collections_Generic_IEnumerator_float__o *pSVar8;
  
  if (DAT_183442678 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442678 = '\x01';
  }
  x = (__this->fields)._tgtComboItem;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)item,(MethodInfo *)0x0);
  if (!bVar4) {
    return;
  }
  (__this->fields)._tgtComboItem = item;
  thunk_FUN_180331db0(&(__this->fields)._tgtComboItem);
  MVar5.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curComboAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar5,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    __this_02 = (__this->fields).PanelEq;
    if (__this_02 != (SlidingPanel_o *)0x0) {
      pSVar8 = SlidingPanel___AnimateExit(__this_02,0,0.1,0.02,(MethodInfo *)0x0);
      pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      pSVar8 = MECExtensionMethods__CancelWith(pSVar8,pUVar6,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar5 = MEC_Timing__RunCoroutine(pSVar8,(MethodInfo *)0x0);
      (__this->fields)._curComboAnim.fields._id = (int32_t)MVar5.fields._id;
      return;
    }
  }
  else {
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
      __this_00 = (__this->fields).EqInfPanel;
      pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
      if ((((pBVar1 != (BattleSaveData_o *)0x0) && (item != (ComboSelectItem_o *)0x0)) &&
          (__this_01 = (pBVar1->fields).Heroes,
          __this_01 != (System_Collections_Generic_List_HeroInst__o *)0x0)) &&
         (h = (HeroInst_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)__this_01,(item->fields).Idx,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<HeroInst>_get_Item__),
         __this_00 != (EquipmentInfoPanel_o *)0x0)) {
        EquipmentInfoPanel__SetHero(__this_00,h,(MethodInfo *)0x0);
        pUVar2 = (item->fields).ImgIcon;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
          (__this->fields).super.InstigatorObj = pUVar6;
          thunk_FUN_180331db0(&(__this->fields).super.InstigatorObj);
          pUVar2 = (item->fields).ImgIcon;
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            pUVar7 = UnityEngine_UI_Graphic__get_rectTransform
                               ((UnityEngine_UI_Graphic_o *)pUVar2,(MethodInfo *)0x0);
            (__this->fields).super.InstigatorXfm = pUVar7;
            thunk_FUN_180331db0(&(__this->fields).super.InstigatorXfm,pUVar7);
            pSVar8 = GameHoverPopup___RunEquipment
                               (__this,(UnityEngine_Vector2_o)0x3f8000003f000000,
                                (UnityEngine_Vector2_o)0xbf0000003f000000,(UnityEngine_Vector2_o)0x0
                                ,(MethodInfo *)0x0);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MVar5 = MEC_Timing__RunCoroutine(pSVar8,(MethodInfo *)0x0);
            (__this->fields)._curEvoAnim.fields._id = (int32_t)MVar5.fields._id;
            return;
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

/* ==================== GameHoverPopup :: public void HoverCharInfo(CharInfoPanel panel, CharInfo c) { } | RVA 0x5222C0 | VA 0x1805222C0 | Ghidra 函数: GameHoverPopup$$HoverCharInfo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameHoverPopup__HoverCharInfo
               (GameHoverPopup_o *__this,CharInfoPanel_o *panel,CharInfo_o *c,MethodInfo *method)

{
  CharInfoPanel_o *pCVar1;
  EquipmentInfoPanel_o *__this_00;
  UnityEngine_UI_Image_o *pUVar2;
  SlidingPanel_o *__this_01;
  code *pcVar3;
  bool bVar4;
  MEC_CoroutineHandle_o MVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_RectTransform_o *pUVar7;
  System_Collections_Generic_IEnumerator_float__o *pSVar8;
  
  if (DAT_183442679 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442679 = '\x01';
  }
  pCVar1 = (__this->fields)._tgtCharInfo;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)panel,(MethodInfo *)0x0)
  ;
  if (bVar4) {
    (__this->fields)._tgtCharInfo = panel;
    thunk_FUN_180331db0(&(__this->fields)._tgtCharInfo);
    MVar5.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curCharInfoAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar5,(MethodInfo *)0x0);
    pCVar1 = (__this->fields)._tgtCharInfo;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar4) {
      __this_01 = (__this->fields).PanelEq;
      if (__this_01 == (SlidingPanel_o *)0x0) goto LAB_1805224c1;
      pSVar8 = SlidingPanel___AnimateExit(__this_01,0,0.1,0.02,(MethodInfo *)0x0);
      pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      pSVar8 = MECExtensionMethods__CancelWith(pSVar8,pUVar6,(MethodInfo *)0x0);
    }
    else {
      pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
LAB_1805224c1:
        FUN_1802b5710();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
      __this_00 = (__this->fields).EqInfPanel;
      if (__this_00 == (EquipmentInfoPanel_o *)0x0) goto LAB_1805224c1;
      EquipmentInfoPanel__SetChar(__this_00,c,(MethodInfo *)0x0);
      if ((panel == (CharInfoPanel_o *)0x0) ||
         (pUVar2 = (panel->fields).ImgIcon, pUVar2 == (UnityEngine_UI_Image_o *)0x0))
      goto LAB_1805224c1;
      pUVar6 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
      (__this->fields).super.InstigatorObj = pUVar6;
      thunk_FUN_180331db0(&(__this->fields).super.InstigatorObj);
      pUVar2 = (panel->fields).ImgIcon;
      if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805224c1;
      pUVar7 = UnityEngine_UI_Graphic__get_rectTransform
                         ((UnityEngine_UI_Graphic_o *)pUVar2,(MethodInfo *)0x0);
      (__this->fields).super.InstigatorXfm = pUVar7;
      thunk_FUN_180331db0(&(__this->fields).super.InstigatorXfm);
      pSVar8 = GameHoverPopup___RunEquipment(__this,(MethodInfo *)0x0);
    }
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar5 = MEC_Timing__RunCoroutine(pSVar8,(MethodInfo *)0x0);
    (__this->fields)._curCharInfoAnim.fields._id = (int32_t)MVar5.fields._id;
  }
  return;
}

/* ==================== GameHoverPopup :: protected IEnumerator<float> _RunEquipment() { } | RVA 0x523360 | VA 0x180523360 | Ghidra 函数: GameHoverPopup$$_RunEquipment ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GameHoverPopup___RunEquipment(GameHoverPopup_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344267a == '\0') {
    FUN_1802b54c0(&GameHoverPopup_<_RunEquipment>d__29_TypeInfo);
    DAT_18344267a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GameHoverPopup_<_RunEquipment>d__29_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GameHoverPopup :: protected IEnumerator<float> _RunEquipment(Vector2 pivot, Vector2 pos, Vector2 margin) { } | RVA 0x5233D0 | VA 0x1805233D0 | Ghidra 函数: GameHoverPopup$$_RunEquipment ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GameHoverPopup___RunEquipment
          (GameHoverPopup_o *__this,UnityEngine_Vector2_o pivot,UnityEngine_Vector2_o pos,
          UnityEngine_Vector2_o margin,MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (DAT_18344267b == '\0') {
    FUN_1802b54c0(&GameHoverPopup_<_RunEquipment>d__30_TypeInfo);
    DAT_18344267b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GameHoverPopup_<_RunEquipment>d__30_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  fStack_28 = pivot.fields.x;
  fStack_24 = pivot.fields.y;
  *(float *)&msg[2].klass = fStack_28;
  fStack_20 = pos.fields.x;
  *(float *)((longlong)&msg[2].klass + 4) = fStack_24;
  fStack_1c = pos.fields.y;
  *(float *)&msg[2].monitor = fStack_20;
  fStack_18 = margin.fields.x;
  *(float *)((longlong)&msg[2].monitor + 4) = fStack_1c;
  fStack_14 = margin.fields.y;
  *(float *)&msg[3].klass = fStack_18;
  *(float *)((longlong)&msg[3].klass + 4) = fStack_14;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GameHoverPopup :: public void .ctor() { } | RVA 0x3844C0 | VA 0x1803844C0 | Ghidra 函数: MatMgr$$.ctor__ICF29 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr___ctor__ICF29(MatMgr_o *__this,MethodInfo *method)

{
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GameHoverPopup.<_RunEquipment>d__29 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GameHoverPopup.<_RunEquipment>d__29 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GameHoverPopup.<_RunEquipment>d__29 :: private bool MoveNext() { } | RVA 0x52A6B0 | VA 0x18052A6B0 | Ghidra 函数: GameHoverPopup.<_RunEquipment>d__29$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameHoverPopup_<_RunEquipment>d__29__MoveNext
               (GameHoverPopup___RunEquipment_d__29_o *__this,MethodInfo *method)

{
  GameHoverPopup_o *__this_00;
  UnityEngine_CanvasGroup_o *__this_01;
  SlidingPanel_o *pSVar1;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_02;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  MEC_CoroutineHandle_o MVar5;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar6;
  
  if (DAT_18344267c == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344267c = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  switch((__this->fields).__1__state) {
  case 0:
    (__this->fields).__1__state = -1;
    if (((__this_00 != (GameHoverPopup_o *)0x0) &&
        (pSVar1 = (__this_00->fields).PanelEq, pSVar1 != (SlidingPanel_o *)0x0)) &&
       (__this_01 = (pSVar1->fields).CvsGrp, __this_01 != (UnityEngine_CanvasGroup_o *)0x0)) {
      UnityEngine_CanvasGroup__set_alpha(__this_01,0.0,(MethodInfo *)0x0);
      (*(__this_00->klass->vtable)._5_SetUpUIRects.methodPtr)
                (__this_00,(__this_00->fields).XfmEq,
                 (__this_00->klass->vtable)._5_SetUpUIRects.method);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    break;
  case 1:
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
    return true;
  case 2:
    (__this->fields).__1__state = -1;
    if ((__this_00 != (GameHoverPopup_o *)0x0) &&
       (pSVar1 = (__this_00->fields).PanelEq, pSVar1 != (SlidingPanel_o *)0x0)) {
      coroutine = SlidingPanel___AnimateEntry(pSVar1,2,0.05,0.02,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar5 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
      (__this_00->fields).super._curAnim.fields._id = (int32_t)MVar5.fields._id;
      (__this->fields).__1__state = 3;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    break;
  case 3:
    (__this->fields).__1__state = -1;
    if (__this_00 != (GameHoverPopup_o *)0x0) {
      MVar5.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields).super._curAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar6 = MEC_Timing__WaitUntilDone(MVar5,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar6;
      (__this->fields).__1__state = 4;
      return true;
    }
    break;
  case 4:
    (__this->fields).__1__state = -1;
    if (__this_00 == (GameHoverPopup_o *)0x0) break;
    (*(__this_00->klass->vtable)._5_SetUpUIRects.methodPtr)(__this_00);
    goto code_r0x00018052a8b4;
  case 5:
    (__this->fields).__1__state = -1;
    if (__this_00 == (GameHoverPopup_o *)0x0) break;
code_r0x00018052a8b4:
    x = (UnityEngine_Object_o *)(__this_00->fields).super.InstigatorObj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      __this_02 = (__this_00->fields).super.InstigatorObj;
      if (__this_02 == (UnityEngine_GameObject_o *)0x0) break;
      bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_02,(MethodInfo *)0x0);
      if (bVar3) {
        (*(__this_00->klass->vtable)._5_SetUpUIRects.methodPtr)
                  (__this_00,(__this_00->fields).XfmEq,
                   (__this_00->klass->vtable)._5_SetUpUIRects.method);
        (__this->fields).__1__state = 5;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
    GameHoverPopup__HoverEquipment(__this_00,(LevelUpCurEquipItem_o *)0x0,(MethodInfo *)0x0);
    return false;
  default:
    return false;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== GameHoverPopup.<_RunEquipment>d__29 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GameHoverPopup.<_RunEquipment>d__29 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x52A970 | VA 0x18052A970 | Ghidra 函数: GameHoverPopup.<_RunEquipment>d__29$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameHoverPopup_<_RunEquipment>d__29__System_Collections_IEnumerator_Reset
               (GameHoverPopup___RunEquipment_d__29_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GameHoverPopup_<_RunEquipment>d__29_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GameHoverPopup.<_RunEquipment>d__29 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GameHoverPopup.<_RunEquipment>d__30 :: private bool MoveNext() { } | RVA 0x52A9B0 | VA 0x18052A9B0 | Ghidra 函数: GameHoverPopup.<_RunEquipment>d__30$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameHoverPopup_<_RunEquipment>d__30__MoveNext
               (GameHoverPopup___RunEquipment_d__30_o *__this,MethodInfo *method)

{
  GameHoverPopup_o *__this_00;
  UnityEngine_CanvasGroup_o *__this_01;
  SlidingPanel_o *pSVar1;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_02;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  MEC_CoroutineHandle_o otherCoroutine;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar5;
  
  if (DAT_18344267d == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344267d = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  switch((__this->fields).__1__state) {
  case 0:
    (__this->fields).__1__state = -1;
    if (((__this_00 != (GameHoverPopup_o *)0x0) &&
        (pSVar1 = (__this_00->fields).PanelEq, pSVar1 != (SlidingPanel_o *)0x0)) &&
       (__this_01 = (pSVar1->fields).CvsGrp, __this_01 != (UnityEngine_CanvasGroup_o *)0x0)) {
      UnityEngine_CanvasGroup__set_alpha(__this_01,0.0,(MethodInfo *)0x0);
      HoverPopup__SetUpUIRects
                ((HoverPopup_o *)__this_00,(__this_00->fields).XfmEq,
                 (UnityEngine_Vector2_o)(__this->fields).pivot.fields,
                 (UnityEngine_Vector2_o)(__this->fields).pos.fields,
                 (UnityEngine_Vector2_o)(__this->fields).margin.fields,(MethodInfo *)0x0);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    break;
  case 1:
    (__this->fields).__1__state = -1;
    if (__this_00 != (GameHoverPopup_o *)0x0) {
      HoverPopup__SetUpUIRects
                ((HoverPopup_o *)__this_00,(__this_00->fields).XfmEq,
                 (UnityEngine_Vector2_o)(__this->fields).pivot.fields,
                 (UnityEngine_Vector2_o)(__this->fields).pos.fields,
                 (UnityEngine_Vector2_o)(__this->fields).margin.fields,(MethodInfo *)0x0);
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    break;
  case 2:
    (__this->fields).__1__state = -1;
    if (__this_00 != (GameHoverPopup_o *)0x0) {
      HoverPopup__SetUpUIRects
                ((HoverPopup_o *)__this_00,(__this_00->fields).XfmEq,
                 (UnityEngine_Vector2_o)(__this->fields).pivot.fields,
                 (UnityEngine_Vector2_o)(__this->fields).pos.fields,
                 (UnityEngine_Vector2_o)(__this->fields).margin.fields,(MethodInfo *)0x0);
      pSVar1 = (__this_00->fields).PanelEq;
      if (pSVar1 != (SlidingPanel_o *)0x0) {
        coroutine = SlidingPanel___AnimateEntry(pSVar1,2,0.05,0.02,(MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        otherCoroutine = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        (__this_00->fields).super._curAnim.fields._id = (int32_t)otherCoroutine.fields._id;
        fVar5 = MEC_Timing__WaitUntilDone(otherCoroutine,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar5;
        (__this->fields).__1__state = 3;
        return true;
      }
    }
    break;
  case 3:
    (__this->fields).__1__state = -1;
    if (__this_00 != (GameHoverPopup_o *)0x0) {
      HoverPopup__SetUpUIRects
                ((HoverPopup_o *)__this_00,(__this_00->fields).XfmEq,
                 (UnityEngine_Vector2_o)(__this->fields).pivot.fields,
                 (UnityEngine_Vector2_o)(__this->fields).pos.fields,
                 (UnityEngine_Vector2_o)(__this->fields).margin.fields,(MethodInfo *)0x0);
      (__this->fields).__1__state = 4;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    break;
  case 4:
    (__this->fields).__1__state = -1;
    if (__this_00 == (GameHoverPopup_o *)0x0) break;
    HoverPopup__SetUpUIRects
              ((HoverPopup_o *)__this_00,(__this_00->fields).XfmEq,
               (UnityEngine_Vector2_o)(__this->fields).pivot.fields,
               (UnityEngine_Vector2_o)(__this->fields).pos.fields,
               (UnityEngine_Vector2_o)(__this->fields).margin.fields,(MethodInfo *)0x0);
    goto code_r0x00018052acb5;
  case 5:
    (__this->fields).__1__state = -1;
    if (__this_00 == (GameHoverPopup_o *)0x0) break;
code_r0x00018052acb5:
    x = (UnityEngine_Object_o *)(__this_00->fields).super.InstigatorObj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      __this_02 = (__this_00->fields).super.InstigatorObj;
      if (__this_02 == (UnityEngine_GameObject_o *)0x0) break;
      bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_02,(MethodInfo *)0x0);
      if (bVar3) {
        HoverPopup__SetUpUIRects
                  ((HoverPopup_o *)__this_00,(__this_00->fields).XfmEq,
                   (UnityEngine_Vector2_o)(__this->fields).pivot.fields,
                   (UnityEngine_Vector2_o)(__this->fields).pos.fields,
                   (UnityEngine_Vector2_o)(__this->fields).margin.fields,(MethodInfo *)0x0);
        (__this->fields).__1__state = 5;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
    GameHoverPopup__HoverEquipment(__this_00,(LevelUpCurEquipItem_o *)0x0,(MethodInfo *)0x0);
LAB_18052ad5a:
    return false;
  default:
    goto LAB_18052ad5a;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== GameHoverPopup.<_RunEquipment>d__30 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x52AD90 | VA 0x18052AD90 | Ghidra 函数: GameHoverPopup.<_RunEquipment>d__30$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameHoverPopup_<_RunEquipment>d__30__System_Collections_IEnumerator_Reset
               (GameHoverPopup___RunEquipment_d__30_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GameHoverPopup_<_RunEquipment>d__30_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
