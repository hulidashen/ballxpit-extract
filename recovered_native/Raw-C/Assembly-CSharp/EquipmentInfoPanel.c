/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== EquipmentInfoPanel :: public void SetUpgrade(UpgradeInfo inf, int lvl) { } | RVA 0x5191A0 | VA 0x1805191A0 | Ghidra 函数: EquipmentInfoPanel$$SetUpgrade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquipmentInfoPanel__SetUpgrade
               (EquipmentInfoPanel_o *__this,UpgradeInfo_o *inf,int32_t lvl,MethodInfo *method)

{
  UnityEngine_Component_o *__this_00;
  I2_Loc_LocalizationParamsManager_o *pIVar1;
  PixelFontAutosizer_o *pPVar2;
  I2_Loc_Localize_o *pIVar3;
  EquipmentDescPanel_o *pEVar4;
  code *pcVar5;
  bool bVar6;
  EquipmentDescPanel_array *pEVar7;
  UnityEngine_GameObject_o *pUVar8;
  System_String_o *pSVar9;
  longlong lVar10;
  uint uVar11;
  
  if (DAT_183442628 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0();
    DAT_183442628 = '\x01';
  }
  pEVar7 = (__this->fields).ExtraDescPanels;
  uVar11 = 0;
  if (pEVar7 != (EquipmentDescPanel_array *)0x0) {
    lVar10 = 0x20;
    while ((int)uVar11 < *(int *)&pEVar7->max_length) {
      pEVar7 = (__this->fields).ExtraDescPanels;
      if (pEVar7 == (EquipmentDescPanel_array *)0x0) goto LAB_180519438;
      if (*(uint *)&pEVar7->max_length <= uVar11) {
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      __this_00 = *(UnityEngine_Component_o **)((longlong)pEVar7->m_Items + lVar10 + -0x20);
      if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
         (pUVar8 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
         pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180519438;
      UnityEngine_GameObject__SetActive(pUVar8,false,(MethodInfo *)0x0);
      pEVar7 = (__this->fields).ExtraDescPanels;
      uVar11 = uVar11 + 1;
      lVar10 = lVar10 + 8;
      if (pEVar7 == (EquipmentDescPanel_array *)0x0) goto LAB_180519438;
    }
    pIVar1 = (__this->fields).ParamsEquipLvl;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar6) {
      pIVar1 = (__this->fields).ParamsEquipLvl;
      if ((pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0) ||
         (pUVar8 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0),
         pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180519438;
      UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0);
      I2_Loc_LocUtl__SetParameterValue
                ((__this->fields).ParamsEquipLvl,StringLiteral_17519,lvl + 1,(MethodInfo *)0x0);
    }
    pIVar1 = (__this->fields).ParamsEquipDmg;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar6) {
      pIVar1 = (__this->fields).ParamsEquipDmg;
      if ((pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0) ||
         (pUVar8 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0),
         pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180519438;
      UnityEngine_GameObject__SetActive(pUVar8,false,(MethodInfo *)0x0);
    }
    pPVar2 = (__this->fields).NameAutosizer;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar6) {
      pPVar2 = (__this->fields).NameAutosizer;
      if ((inf == (UpgradeInfo_o *)0x0) ||
         (pSVar9 = UpgradeInfo__GetNameSlug(inf,(MethodInfo *)0x0),
         pPVar2 == (PixelFontAutosizer_o *)0x0)) goto LAB_180519438;
      PixelFontAutosizer__SetLoc(pPVar2,pSVar9,(MethodInfo *)0x0);
    }
    else {
      pIVar3 = (__this->fields).LocEquipName;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pIVar3,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar6) {
        pIVar3 = (__this->fields).LocEquipName;
        if ((inf == (UpgradeInfo_o *)0x0) ||
           (pSVar9 = UpgradeInfo__GetNameSlug(inf,(MethodInfo *)0x0),
           pIVar3 == (I2_Loc_Localize_o *)0x0)) goto LAB_180519438;
        I2_Loc_Localize__SetTerm__ICF2(pIVar3,pSVar9,(MethodInfo *)0x0);
      }
    }
    pEVar4 = (__this->fields).DescPanel;
    if (((pEVar4 != (EquipmentDescPanel_o *)0x0) &&
        (pIVar3 = (pEVar4->fields).LocDesc, inf != (UpgradeInfo_o *)0x0)) &&
       (pSVar9 = UpgradeInfo__GetDescSlug(inf,(MethodInfo *)0x0), pIVar3 != (I2_Loc_Localize_o *)0x0
       )) {
      I2_Loc_Localize__SetTerm__ICF2(pIVar3,pSVar9,(MethodInfo *)0x0);
      pEVar4 = (__this->fields).DescPanel;
      if (pEVar4 != (EquipmentDescPanel_o *)0x0) {
        UpgradeInfo__ApplyUpgradeParams(inf,lvl,(pEVar4->fields).ParamsDesc,false,(MethodInfo *)0x0)
        ;
        return;
      }
    }
  }
LAB_180519438:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== EquipmentInfoPanel :: public void SetHero(HeroInst h) { } | RVA 0x5189D0 | VA 0x1805189D0 | Ghidra 函数: EquipmentInfoPanel$$SetHero ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquipmentInfoPanel__SetHero(EquipmentInfoPanel_o *__this,HeroInst_o *h,MethodInfo *method)

{
  UnityEngine_Component_o *__this_00;
  I2_Loc_LocalizationParamsManager_o *pIVar1;
  EquipmentDescPanel_o *pEVar2;
  I2_Loc_Localize_o *pIVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  System_Collections_Generic_List_int__o *__this_01;
  PixelFontAutosizer_o *pPVar5;
  UnityEngine_RectTransform_o *pUVar6;
  code *pcVar7;
  bool bVar8;
  int32_t iVar9;
  int32_t iVar10;
  EquipmentDescPanel_array *pEVar11;
  UnityEngine_GameObject_o *pUVar12;
  HeroInfo_o *__this_02;
  System_String_o *pSVar13;
  HeroInfo_o *comboInf;
  Joint2D_o *__this_03;
  uint uVar14;
  longlong lVar15;
  
  if (DAT_183442629 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_ApplyUpgradeParams__);
    FUN_1802b54c0(&StringLiteral_17407);
    FUN_1802b54c0(&StringLiteral_801);
    FUN_1802b54c0(&StringLiteral_242);
    FUN_1802b54c0(&StringLiteral_17519);
    FUN_1802b54c0(&StringLiteral_3699);
    FUN_1802b54c0();
    DAT_183442629 = '\x01';
  }
  pEVar11 = (__this->fields).ExtraDescPanels;
  uVar14 = 0;
  if (pEVar11 != (EquipmentDescPanel_array *)0x0) {
    lVar15 = 0x20;
    while ((int)uVar14 < *(int *)&pEVar11->max_length) {
      pEVar11 = (__this->fields).ExtraDescPanels;
      if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
      if (*(uint *)&pEVar11->max_length <= uVar14) goto LAB_180519142;
      __this_00 = *(UnityEngine_Component_o **)((longlong)pEVar11->m_Items + lVar15 + -0x20);
      if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
         (pUVar12 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
         pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180519148;
      UnityEngine_GameObject__SetActive(pUVar12,false,(MethodInfo *)0x0);
      pEVar11 = (__this->fields).ExtraDescPanels;
      uVar14 = uVar14 + 1;
      lVar15 = lVar15 + 8;
      if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
    }
    if (h != (HeroInst_o *)0x0) {
      __this_02 = (HeroInfo_o *)(*(h->klass->vtable)._4_GetInfo.methodPtr)(h);
      pIVar1 = (__this->fields).ParamsEquipLvl;
      if ((pIVar1 != (I2_Loc_LocalizationParamsManager_o *)0x0) &&
         (pUVar12 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0),
         pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar12,true,(MethodInfo *)0x0);
        I2_Loc_LocUtl__SetParameterValue
                  ((__this->fields).ParamsEquipLvl,StringLiteral_17519,(h->fields).super.Lvl + 1,
                   (MethodInfo *)0x0);
        pEVar2 = (__this->fields).DescPanel;
        if ((pEVar2 != (EquipmentDescPanel_o *)0x0) &&
           ((pIVar3 = (pEVar2->fields).LocDesc, __this_02 != (HeroInfo_o *)0x0 &&
            (pSVar13 = UpgradeInfo__GetDescSlug((UpgradeInfo_o *)__this_02,(MethodInfo *)0x0),
            pIVar3 != (I2_Loc_Localize_o *)0x0)))) {
          I2_Loc_Localize__SetTerm__ICF2(pIVar3,pSVar13,(MethodInfo *)0x0);
          pEVar2 = (__this->fields).DescPanel;
          if (pEVar2 != (EquipmentDescPanel_o *)0x0) {
            UpgradeInst<object>__ApplyUpgradeParams
                      ((UpgradeInst_T__o *)h,(h->fields).super.Lvl,(pEVar2->fields).ParamsDesc,-1,
                       false,(MethodInfo_D0D170 *)Method_UpgradeInst<HeroInfo>_ApplyUpgradeParams__)
            ;
            pEVar2 = (__this->fields).DescPanel;
            if ((pEVar2 != (EquipmentDescPanel_o *)0x0) &&
               (pTVar4 = (pEVar2->fields).TxtDesc, pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0)) {
              (*(pTVar4->klass->vtable)._106_ForceMeshUpdate.methodPtr)();
              pIVar1 = (__this->fields).ParamsEquipDmg;
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar8 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0,
                                 (MethodInfo *)0x0);
              if (bVar8) {
                iVar9 = HeroInst__GetMinDamage(h,-1,(MethodInfo *)0x0);
                iVar10 = HeroInst__GetMaxDamage(h,-1,(MethodInfo *)0x0);
                if ((iVar9 < 1) && (iVar10 < 1)) {
                  bVar8 = false;
                }
                else if (CharBattleInst_TypeInfo->static_fields->I == (CharBattleInst_o *)0x0) {
                  bVar8 = true;
                }
                else {
                  bVar8 = CharBattleInst__HasProp
                                    (CharBattleInst_TypeInfo->static_fields->I,0xd,(MethodInfo *)0x0
                                    );
                  bVar8 = !bVar8;
                }
                pIVar1 = (__this->fields).ParamsEquipDmg;
                if ((pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0) ||
                   (pUVar12 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0),
                   pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180519148;
                UnityEngine_GameObject__SetActive(pUVar12,bVar8,(MethodInfo *)0x0);
                if (bVar8 != false) {
                  pIVar1 = (__this->fields).ParamsEquipDmg;
                  iVar9 = HeroInst__GetMinDamage(h,-1,(MethodInfo *)0x0);
                  I2_Loc_LocUtl__SetParameterValue(pIVar1,StringLiteral_801,iVar9,(MethodInfo *)0x0)
                  ;
                  pIVar1 = (__this->fields).ParamsEquipDmg;
                  iVar9 = HeroInst__GetMaxDamage(h,-1,(MethodInfo *)0x0);
                  I2_Loc_LocUtl__SetParameterValue(pIVar1,StringLiteral_242,iVar9,(MethodInfo *)0x0)
                  ;
                }
              }
              __this_01 = (System_Collections_Generic_List_int__o *)(h->fields).super.CombinedHeroes
              ;
              if (__this_01 != (System_Collections_Generic_List_int__o *)0x0) {
                if ((__this_01->fields)._size < 1) {
                  pPVar5 = (__this->fields).NameAutosizer;
                  pSVar13 = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)__this_02,(MethodInfo *)0x0);
                  if (pPVar5 == (PixelFontAutosizer_o *)0x0) goto LAB_180519148;
                  PixelFontAutosizer__SetLoc(pPVar5,pSVar13,(MethodInfo *)0x0);
                }
                else {
                  if (__this_01 == (System_Collections_Generic_List_int__o *)0x0)
                  goto LAB_180519148;
                  iVar9 = System_Collections_Generic_List<int>__get_Item
                                    (__this_01,0,
                                     (MethodInfo_1382E30 *)
                                     Method_System_Collections_Generic_List<HeroType>_get_Item__);
                  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  comboInf = StatUtl__GetInfo(iVar9,(MethodInfo *)0x0);
                  pIVar1 = (__this->fields).ParamsEquipName;
                  pSVar13 = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)__this_02,(MethodInfo *)0x0);
                  if (pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_180519148;
                  I2_Loc_LocalizationParamsManager__SetParameterValue
                            (pIVar1,StringLiteral_17400,pSVar13,true,(MethodInfo *)0x0);
                  pIVar1 = (__this->fields).ParamsEquipName;
                  if ((comboInf == (HeroInfo_o *)0x0) ||
                     (pSVar13 = UpgradeInfo__GetNameSlug
                                          ((UpgradeInfo_o *)comboInf,(MethodInfo *)0x0),
                     pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_180519148;
                  I2_Loc_LocalizationParamsManager__SetParameterValue
                            (pIVar1,StringLiteral_17407,pSVar13,true,(MethodInfo *)0x0);
                  pPVar5 = (__this->fields).NameAutosizer;
                  if (pPVar5 == (PixelFontAutosizer_o *)0x0) goto LAB_180519148;
                  PixelFontAutosizer__SetLoc(pPVar5,StringLiteral_3699,(MethodInfo *)0x0);
                  pEVar11 = (__this->fields).ExtraDescPanels;
                  if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
                  if (*(int *)&pEVar11->max_length == 0) {
LAB_180519142:
                    FUN_1802b5700();
                    pcVar7 = (code *)swi(3);
                    (*pcVar7)();
                    return;
                  }
                  if ((pEVar11->m_Items[0] == (EquipmentDescPanel_o *)0x0) ||
                     (pUVar12 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)pEVar11->m_Items[0],
                                           (MethodInfo *)0x0),
                     pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180519148;
                  UnityEngine_GameObject__SetActive(pUVar12,true,(MethodInfo *)0x0);
                  pEVar11 = (__this->fields).ExtraDescPanels;
                  if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
                  if (*(int *)&pEVar11->max_length == 0) goto LAB_180519142;
                  if (((pEVar11->m_Items[0] == (EquipmentDescPanel_o *)0x0) ||
                      (pUVar6 = (pEVar11->m_Items[0]->fields).XfmSpacer,
                      pUVar6 == (UnityEngine_RectTransform_o *)0x0)) ||
                     (pUVar12 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0),
                     pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180519148;
                  UnityEngine_GameObject__SetActive(pUVar12,true,(MethodInfo *)0x0);
                  pEVar11 = (__this->fields).ExtraDescPanels;
                  if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
                  if (*(int *)&pEVar11->max_length == 0) goto LAB_180519142;
                  if (pEVar11->m_Items[0] == (EquipmentDescPanel_o *)0x0) goto LAB_180519148;
                  pIVar3 = (pEVar11->m_Items[0]->fields).LocDesc;
                  pSVar13 = UpgradeInfo__GetDescSlug((UpgradeInfo_o *)comboInf,(MethodInfo *)0x0);
                  if (pIVar3 == (I2_Loc_Localize_o *)0x0) goto LAB_180519148;
                  I2_Loc_Localize__SetTerm__ICF2(pIVar3,pSVar13,(MethodInfo *)0x0);
                  pEVar11 = (__this->fields).ExtraDescPanels;
                  if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
                  if (*(int *)&pEVar11->max_length == 0) goto LAB_180519142;
                  if (pEVar11->m_Items[0] == (EquipmentDescPanel_o *)0x0) goto LAB_180519148;
                  UpgradeInst<object>__ApplyUpgradeParams
                            ((UpgradeInst_T__o *)h,(h->fields).super.Lvl,
                             (pEVar11->m_Items[0]->fields).ParamsDesc,0,false,
                             (MethodInfo_D0D170 *)Method_UpgradeInst<HeroInfo>_ApplyUpgradeParams__)
                  ;
                  pEVar11 = (__this->fields).ExtraDescPanels;
                  if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
                  if (*(int *)&pEVar11->max_length == 0) goto LAB_180519142;
                  if ((pEVar11->m_Items[0] == (EquipmentDescPanel_o *)0x0) ||
                     (pTVar4 = (pEVar11->m_Items[0]->fields).TxtDesc,
                     pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_180519148;
                  (*(pTVar4->klass->vtable)._106_ForceMeshUpdate.methodPtr)();
                  pEVar11 = (__this->fields).ExtraDescPanels;
                  if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
                  if (1 < (int)*(uint *)&pEVar11->max_length) {
                    if (*(uint *)&pEVar11->max_length < 2) goto LAB_180519142;
                    pEVar2 = pEVar11->m_Items[1];
                    if (pEVar2 == (EquipmentDescPanel_o *)0x0) goto LAB_180519148;
                    bVar8 = HeroInfo__ApplyComboDetails
                                      (__this_02,comboInf,(pEVar2->fields).LocDesc,
                                       (pEVar2->fields).ParamsDesc,(MethodInfo *)0x0);
                    if (bVar8) {
                      pEVar11 = (__this->fields).ExtraDescPanels;
                      if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
                      if (*(uint *)&pEVar11->max_length < 2) goto LAB_180519142;
                      if ((pEVar11->m_Items[1] == (EquipmentDescPanel_o *)0x0) ||
                         (pUVar12 = UnityEngine_Component__get_gameObject
                                              ((UnityEngine_Component_o *)pEVar11->m_Items[1],
                                               (MethodInfo *)0x0),
                         pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180519148;
                      UnityEngine_GameObject__SetActive(pUVar12,true,(MethodInfo *)0x0);
                      pEVar11 = (__this->fields).ExtraDescPanels;
                      if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
                      if (*(uint *)&pEVar11->max_length < 2) goto LAB_180519142;
                      if (((pEVar11->m_Items[1] == (EquipmentDescPanel_o *)0x0) ||
                          (pUVar6 = (pEVar11->m_Items[1]->fields).XfmSpacer,
                          pUVar6 == (UnityEngine_RectTransform_o *)0x0)) ||
                         (pUVar12 = UnityEngine_Component__get_gameObject
                                              ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0),
                         pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180519148;
                      UnityEngine_GameObject__SetActive(pUVar12,true,(MethodInfo *)0x0);
                      pEVar11 = (__this->fields).ExtraDescPanels;
                      if (pEVar11 == (EquipmentDescPanel_array *)0x0) goto LAB_180519148;
                      if (*(uint *)&pEVar11->max_length < 2) goto LAB_180519142;
                      if ((pEVar11->m_Items[1] == (EquipmentDescPanel_o *)0x0) ||
                         (pTVar4 = (pEVar11->m_Items[1]->fields).TxtDesc,
                         pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_180519148;
                      (*(pTVar4->klass->vtable)._106_ForceMeshUpdate.methodPtr)();
                    }
                  }
                }
                if (DAT_18344262d == '\0') {
                  FUN_1802b54c0(&EquipmentInfoPanel_<_Test>d__23_TypeInfo);
                  DAT_18344262d = '\x01';
                }
                __this_03 = (Joint2D_o *)
                            thunk_FUN_1802f0450(EquipmentInfoPanel_<_Test>d__23_TypeInfo);
                Joint2D___ctor__ICF601(__this_03,0,(MethodInfo *)0x0);
                if (__this_03 != (Joint2D_o *)0x0) {
                  (__this_03->fields).gameObject = (UnityEngine_GameObject_o *)__this;
                  thunk_FUN_180331db0(&(__this_03->fields).gameObject);
                  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  MEC_Timing__RunCoroutine
                            ((System_Collections_Generic_IEnumerator_float__o *)__this_03,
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
LAB_180519148:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== EquipmentInfoPanel :: public void SetBaby() { } | RVA 0x518530 | VA 0x180518530 | Ghidra 函数: EquipmentInfoPanel$$SetBaby ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquipmentInfoPanel__SetBaby(EquipmentInfoPanel_o *__this,MethodInfo *method)

{
  int32_t value;
  int32_t value_00;
  UnityEngine_Component_o *__this_00;
  I2_Loc_LocalizationParamsManager_o *pIVar1;
  EquipmentDescPanel_o *pEVar2;
  I2_Loc_Localize_o *__this_01;
  UpgradeMgr_o *pUVar3;
  PixelFontAutosizer_o *__this_02;
  code *pcVar4;
  bool bVar5;
  EquipmentDescPanel_array *pEVar6;
  UnityEngine_GameObject_o *pUVar7;
  Joint2D_o *__this_03;
  longlong lVar8;
  uint uVar9;
  
  if (DAT_18344262a == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_801);
    FUN_1802b54c0(&StringLiteral_242);
    FUN_1802b54c0(&StringLiteral_3007);
    DAT_18344262a = '\x01';
  }
  pEVar6 = (__this->fields).ExtraDescPanels;
  uVar9 = 0;
  if (pEVar6 != (EquipmentDescPanel_array *)0x0) {
    lVar8 = 0x20;
    while ((int)uVar9 < *(int *)&pEVar6->max_length) {
      pEVar6 = (__this->fields).ExtraDescPanels;
      if (pEVar6 == (EquipmentDescPanel_array *)0x0) goto LAB_1805187aa;
      if (*(uint *)&pEVar6->max_length <= uVar9) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      __this_00 = *(UnityEngine_Component_o **)((longlong)pEVar6->m_Items + lVar8 + -0x20);
      if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
         (pUVar7 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
         pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805187aa;
      UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
      pEVar6 = (__this->fields).ExtraDescPanels;
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + 8;
      if (pEVar6 == (EquipmentDescPanel_array *)0x0) goto LAB_1805187aa;
    }
    pIVar1 = (__this->fields).ParamsEquipLvl;
    if ((pIVar1 != (I2_Loc_LocalizationParamsManager_o *)0x0) &&
       (pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0),
       pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
      pEVar2 = (__this->fields).DescPanel;
      if ((pEVar2 != (EquipmentDescPanel_o *)0x0) &&
         ((__this_01 = (pEVar2->fields).LocDesc, __this_01 != (I2_Loc_Localize_o *)0x0 &&
          (pUVar7 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
          pUVar7 != (UnityEngine_GameObject_o *)0x0)))) {
        UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
        pIVar1 = (__this->fields).ParamsEquipDmg;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar5) {
          pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar3 == (UpgradeMgr_o *)0x0) goto LAB_1805187aa;
          pIVar1 = (__this->fields).ParamsEquipDmg;
          value = (pUVar3->fields).FollowerDamageMin;
          value_00 = (pUVar3->fields).FollowerDamageMax;
          if ((pIVar1 == (I2_Loc_LocalizationParamsManager_o *)0x0) ||
             (pUVar7 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0),
             pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805187aa;
          UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
          I2_Loc_LocUtl__SetParameterValue
                    ((__this->fields).ParamsEquipDmg,StringLiteral_801,value,(MethodInfo *)0x0);
          I2_Loc_LocUtl__SetParameterValue
                    ((__this->fields).ParamsEquipDmg,StringLiteral_242,value_00,(MethodInfo *)0x0);
        }
        __this_02 = (__this->fields).NameAutosizer;
        if (__this_02 != (PixelFontAutosizer_o *)0x0) {
          PixelFontAutosizer__SetLoc(__this_02,StringLiteral_3007,(MethodInfo *)0x0);
          if (DAT_18344262d == '\0') {
            FUN_1802b54c0(&EquipmentInfoPanel_<_Test>d__23_TypeInfo);
            DAT_18344262d = '\x01';
          }
          __this_03 = (Joint2D_o *)thunk_FUN_1802f0450(EquipmentInfoPanel_<_Test>d__23_TypeInfo);
          Joint2D___ctor__ICF601(__this_03,0,(MethodInfo *)0x0);
          if (__this_03 != (Joint2D_o *)0x0) {
            (__this_03->fields).gameObject = (UnityEngine_GameObject_o *)__this;
            thunk_FUN_180331db0(&(__this_03->fields).gameObject);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)__this_03,
                       (MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1805187aa:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== EquipmentInfoPanel :: public void SetPassive(PassiveInst p) { } | RVA 0x519150 | VA 0x180519150 | Ghidra 函数: EquipmentInfoPanel$$SetPassive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquipmentInfoPanel__SetPassive
               (EquipmentInfoPanel_o *__this,PassiveInst_o *p,MethodInfo *method)

{
  code *pcVar1;
  UpgradeInfo_o *inf;
  
  if (p != (PassiveInst_o *)0x0) {
    inf = (UpgradeInfo_o *)
          (*(p->klass->vtable)._4_GetInfo.methodPtr)(p,(p->klass->vtable)._4_GetInfo.method);
    EquipmentInfoPanel__SetUpgrade(__this,inf,(p->fields).super.Lvl,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== EquipmentInfoPanel :: public void SetChar(CharInfo inf) { } | RVA 0x5187C0 | VA 0x1805187C0 | Ghidra 函数: EquipmentInfoPanel$$SetChar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquipmentInfoPanel__SetChar(EquipmentInfoPanel_o *__this,CharInfo_o *inf,MethodInfo *method)

{
  UnityEngine_Component_o *__this_00;
  I2_Loc_LocalizationParamsManager_o *pIVar1;
  PixelFontAutosizer_o *__this_01;
  EquipmentDescPanel_o *pEVar2;
  I2_Loc_Localize_o *__this_02;
  code *pcVar3;
  EquipmentDescPanel_array *pEVar4;
  UnityEngine_GameObject_o *pUVar5;
  System_String_o *pSVar6;
  longlong lVar7;
  uint uVar8;
  
  if (DAT_18344262b == '\0') {
    FUN_1802b54c0(&StringLiteral_7062);
    FUN_1802b54c0(&StringLiteral_7069);
    FUN_1802b54c0();
    DAT_18344262b = '\x01';
  }
  pEVar4 = (__this->fields).ExtraDescPanels;
  uVar8 = 0;
  if (pEVar4 != (EquipmentDescPanel_array *)0x0) {
    lVar7 = 0x20;
    while ((int)uVar8 < *(int *)&pEVar4->max_length) {
      pEVar4 = (__this->fields).ExtraDescPanels;
      if (pEVar4 == (EquipmentDescPanel_array *)0x0) goto LAB_1805189b8;
      if (*(uint *)&pEVar4->max_length <= uVar8) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      __this_00 = *(UnityEngine_Component_o **)((longlong)pEVar4->m_Items + lVar7 + -0x20);
      if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
         (pUVar5 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
         pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805189b8;
      UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
      pEVar4 = (__this->fields).ExtraDescPanels;
      uVar8 = uVar8 + 1;
      lVar7 = lVar7 + 8;
      if (pEVar4 == (EquipmentDescPanel_array *)0x0) goto LAB_1805189b8;
    }
    pIVar1 = (__this->fields).ParamsEquipLvl;
    if ((pIVar1 != (I2_Loc_LocalizationParamsManager_o *)0x0) &&
       (pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0),
       pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
      pIVar1 = (__this->fields).ParamsEquipDmg;
      if ((pIVar1 != (I2_Loc_LocalizationParamsManager_o *)0x0) &&
         (pUVar5 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0),
         pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
        __this_01 = (__this->fields).NameAutosizer;
        if ((inf != (CharInfo_o *)0x0) &&
           (pSVar6 = CharInfo__GetNameSlug(inf,(MethodInfo *)0x0),
           __this_01 != (PixelFontAutosizer_o *)0x0)) {
          PixelFontAutosizer__SetLoc(__this_01,pSVar6,(MethodInfo *)0x0);
          pEVar2 = (__this->fields).DescPanel;
          if ((pEVar2 != (EquipmentDescPanel_o *)0x0) &&
             (__this_02 = (pEVar2->fields).LocDesc, __this_02 != (I2_Loc_Localize_o *)0x0)) {
            I2_Loc_Localize__SetTerm__ICF2(__this_02,StringLiteral_2973,(MethodInfo *)0x0);
            pEVar2 = (__this->fields).DescPanel;
            if (pEVar2 != (EquipmentDescPanel_o *)0x0) {
              pIVar1 = (pEVar2->fields).ParamsDesc;
              pSVar6 = CharInfo__GetFlavorDescSlug(inf,(MethodInfo *)0x0);
              if (pIVar1 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
                I2_Loc_LocalizationParamsManager__SetParameterValue
                          (pIVar1,StringLiteral_7062,pSVar6,true,(MethodInfo *)0x0);
                pEVar2 = (__this->fields).DescPanel;
                if (pEVar2 != (EquipmentDescPanel_o *)0x0) {
                  pIVar1 = (pEVar2->fields).ParamsDesc;
                  pSVar6 = CharInfo__GetGameplayDescSlug(inf,(MethodInfo *)0x0);
                  if (pIVar1 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
                    I2_Loc_LocalizationParamsManager__SetParameterValue
                              (pIVar1,StringLiteral_7069,pSVar6,true,(MethodInfo *)0x0);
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
LAB_1805189b8:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== EquipmentInfoPanel :: public void InitEncyclopedia(UpgradeInfo inf) { } | RVA 0x517D00 | VA 0x180517D00 | Ghidra 函数: EquipmentInfoPanel$$InitEncyclopedia ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquipmentInfoPanel__InitEncyclopedia
               (EquipmentInfoPanel_o *__this,UpgradeInfo_o *inf,MethodInfo *method)

{
  PixelFontAutosizer_o *pPVar1;
  I2_Loc_Localize_o *pIVar2;
  EquipmentDescPanel_o *pEVar3;
  UnityEngine_Component_o *pUVar4;
  UpgradeInfo_array_array *pUVar5;
  longlong lVar6;
  EquipmentEvoPanel_o *__this_00;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  System_String_o *pSVar10;
  UnityEngine_GameObject_array *pUVar11;
  UnityEngine_GameObject_o *pUVar12;
  EquipmentEvoPanel_array *pEVar13;
  uint uVar14;
  longlong lVar15;
  uint uVar16;
  longlong lVar17;
  
  pPVar1 = (__this->fields).NameAutosizer;
  if (((pPVar1 != (PixelFontAutosizer_o *)0x0) &&
      (pIVar2 = (pPVar1->fields).Loc, inf != (UpgradeInfo_o *)0x0)) &&
     (pSVar10 = UpgradeInfo__GetNameSlug(inf,(MethodInfo *)0x0), pIVar2 != (I2_Loc_Localize_o *)0x0)
     ) {
    I2_Loc_Localize__SetTerm__ICF2(pIVar2,pSVar10,(MethodInfo *)0x0);
    pEVar3 = (__this->fields).DescPanel;
    if (pEVar3 != (EquipmentDescPanel_o *)0x0) {
      pIVar2 = (pEVar3->fields).LocDesc;
      pSVar10 = UpgradeInfo__GetDescSlug(inf,(MethodInfo *)0x0);
      if (pIVar2 != (I2_Loc_Localize_o *)0x0) {
        I2_Loc_Localize__SetTerm__ICF2(pIVar2,pSVar10,(MethodInfo *)0x0);
        pEVar3 = (__this->fields).DescPanel;
        if (pEVar3 != (EquipmentDescPanel_o *)0x0) {
          UpgradeInfo__ApplyUnmodifiedUpgradeParams
                    (inf,0,(pEVar3->fields).ParamsDesc,(MethodInfo *)0x0);
          pUVar11 = (__this->fields).WrapperEvoOr;
          uVar16 = 0;
          uVar14 = 0;
          if (pUVar11 != (UnityEngine_GameObject_array *)0x0) {
            lVar17 = 0x20;
            lVar15 = 0x20;
            do {
              if (*(int *)&pUVar11->max_length <= (int)uVar14) {
                bVar8 = UpgradeInfo__IsMerged(inf,(MethodInfo *)0x0);
                pEVar13 = (__this->fields).EvoPanels;
                if (bVar8) {
                  uVar14 = 0;
                  if (pEVar13 != (EquipmentEvoPanel_array *)0x0) {
                    lVar15 = 0x20;
                    goto LAB_180517ea7;
                  }
                }
                else if (pEVar13 != (EquipmentEvoPanel_array *)0x0) goto LAB_180517e36;
                break;
              }
              if (pUVar11 == (UnityEngine_GameObject_array *)0x0) break;
              if (*(uint *)&pUVar11->max_length <= uVar14) goto LAB_180518069;
              pUVar12 = *(UnityEngine_GameObject_o **)((longlong)pUVar11->m_Items + lVar15 + -0x20);
              if (pUVar12 == (UnityEngine_GameObject_o *)0x0) break;
              UnityEngine_GameObject__SetActive(pUVar12,false,(MethodInfo *)0x0);
              pUVar11 = (__this->fields).WrapperEvoOr;
              uVar14 = uVar14 + 1;
              lVar15 = lVar15 + 8;
            } while (pUVar11 != (UnityEngine_GameObject_array *)0x0);
          }
        }
      }
    }
  }
LAB_180518063:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
LAB_180517ea7:
  if (*(int *)&pEVar13->max_length <= (int)uVar14) {
    return;
  }
  pEVar13 = (__this->fields).EvoPanels;
  if (pEVar13 == (EquipmentEvoPanel_array *)0x0) goto LAB_180518063;
  if (*(uint *)&pEVar13->max_length <= uVar14) goto LAB_180518069;
  pUVar4 = *(UnityEngine_Component_o **)((longlong)pEVar13->m_Items + lVar15 + -0x20);
  if (pUVar4 == (UnityEngine_Component_o *)0x0) goto LAB_180518063;
  pUVar12 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0);
  pUVar5 = (inf->fields).MergeComponents;
  if ((pUVar5 == (UpgradeInfo_array_array *)0x0) || (pUVar12 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_180518063;
  UnityEngine_GameObject__SetActive
            (pUVar12,(int)uVar14 < *(int *)&pUVar5->max_length,(MethodInfo *)0x0);
  pUVar5 = (inf->fields).MergeComponents;
  if (pUVar5 == (UpgradeInfo_array_array *)0x0) goto LAB_180518063;
  if ((int)uVar14 < *(int *)&pUVar5->max_length) {
    uVar16 = 0;
    lVar17 = 0x20;
    while( true ) {
      pUVar5 = (inf->fields).MergeComponents;
      if (pUVar5 == (UpgradeInfo_array_array *)0x0) goto LAB_180518063;
      if (*(uint *)&pUVar5->max_length <= uVar14) goto LAB_180518069;
      lVar6 = *(longlong *)((longlong)pUVar5->m_Items + lVar15 + -0x20);
      if (lVar6 == 0) goto LAB_180518063;
      if ((int)*(uint *)(lVar6 + 0x18) <= (int)uVar16) {
        pEVar13 = (__this->fields).EvoPanels;
        if (pEVar13 == (EquipmentEvoPanel_array *)0x0) goto LAB_180518063;
        if (*(uint *)&pEVar13->max_length <= uVar14) goto LAB_180518069;
        pUVar5 = (inf->fields).MergeComponents;
        if (pUVar5 == (UpgradeInfo_array_array *)0x0) goto LAB_180518063;
        if (*(uint *)&pUVar5->max_length <= uVar14) goto LAB_180518069;
        __this_00 = *(EquipmentEvoPanel_o **)((longlong)pEVar13->m_Items + lVar15 + -0x20);
        if (__this_00 == (EquipmentEvoPanel_o *)0x0) goto LAB_180518063;
        EquipmentEvoPanel__InitEvo
                  (__this_00,*(UpgradeInfo_array **)((longlong)pUVar5->m_Items + lVar15 + -0x20),
                   (UpgradeInfo_o *)0x0,(MethodInfo *)0x0);
        if ((int)uVar14 < 1) goto LAB_18051802f;
        pUVar11 = (__this->fields).WrapperEvoOr;
        if (pUVar11 == (UnityEngine_GameObject_array *)0x0) goto LAB_180518063;
        if (*(uint *)&pUVar11->max_length <= uVar14 - 1) goto LAB_180518069;
        pUVar12 = *(UnityEngine_GameObject_o **)((longlong)pUVar11->m_Items + lVar15 + -0x28);
        if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto LAB_180518063;
        bVar8 = true;
        goto LAB_180518027;
      }
      if (*(uint *)(lVar6 + 0x18) <= uVar16) goto LAB_180518069;
      if (*(longlong **)(lVar17 + lVar6) == (longlong *)0x0) goto LAB_180518063;
      cVar9 = (**(code **)(**(longlong **)(lVar17 + lVar6) + 0x268))();
      if (cVar9 == '\0') break;
      uVar16 = uVar16 + 1;
      lVar17 = lVar17 + 8;
    }
    pEVar13 = (__this->fields).EvoPanels;
    if (pEVar13 == (EquipmentEvoPanel_array *)0x0) goto LAB_180518063;
    if (*(uint *)&pEVar13->max_length <= uVar14) goto LAB_180518069;
    pUVar4 = *(UnityEngine_Component_o **)((longlong)pEVar13->m_Items + lVar15 + -0x20);
    if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
       (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
       pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180518063;
    bVar8 = false;
LAB_180518027:
    UnityEngine_GameObject__SetActive(pUVar12,bVar8,(MethodInfo *)0x0);
  }
LAB_18051802f:
  pEVar13 = (__this->fields).EvoPanels;
  uVar14 = uVar14 + 1;
  lVar15 = lVar15 + 8;
  if (pEVar13 == (EquipmentEvoPanel_array *)0x0) goto LAB_180518063;
  goto LAB_180517ea7;
LAB_180517e36:
  if (*(int *)&pEVar13->max_length <= (int)uVar16) {
    return;
  }
  pEVar13 = (__this->fields).EvoPanels;
  if (pEVar13 == (EquipmentEvoPanel_array *)0x0) goto LAB_180518063;
  if (*(uint *)&pEVar13->max_length <= uVar16) {
LAB_180518069:
    FUN_1802b5700();
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  pUVar4 = *(UnityEngine_Component_o **)((longlong)pEVar13->m_Items + lVar17 + -0x20);
  if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
     (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
     pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180518063;
  UnityEngine_GameObject__SetActive(pUVar12,false,(MethodInfo *)0x0);
  pEVar13 = (__this->fields).EvoPanels;
  uVar16 = uVar16 + 1;
  lVar17 = lVar17 + 8;
  if (pEVar13 == (EquipmentEvoPanel_array *)0x0) goto LAB_180518063;
  goto LAB_180517e36;
}

/* ==================== EquipmentInfoPanel :: public void InitTgtEvoPanels(UpgradeInfo inf) { } | RVA 0x518070 | VA 0x180518070 | Ghidra 函数: EquipmentInfoPanel$$InitTgtEvoPanels ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquipmentInfoPanel__InitTgtEvoPanels
               (EquipmentInfoPanel_o *__this,UpgradeInfo_o *inf,MethodInfo *method)

{
  I2_Loc_Localize_o *pIVar1;
  System_Collections_Generic_List_UpgradeInfo__o *pSVar2;
  MetaSaveData_o *pMVar3;
  UnityEngine_Component_o *pUVar4;
  UpgradeInfo_array_array *pUVar5;
  EquipmentEvoPanel_o *__this_00;
  I2_Loc_LocalizationParamsManager_o *pIVar6;
  code *pcVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  UnityEngine_Transform_o *pUVar12;
  UpgradeInfo_o *__this_01;
  UnityEngine_GameObject_o *pUVar13;
  EquipmentEvoPanel_array *pEVar14;
  bool bVar15;
  HeroMetaStats_array *pHVar16;
  int iVar17;
  uint uVar18;
  longlong lVar19;
  int iStackX_8;
  
  if (DAT_18344262c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2347);
    DAT_18344262c = '\x01';
  }
  pIVar1 = (__this->fields).LocEvoLabel;
  if ((pIVar1 != (I2_Loc_Localize_o *)0x0) &&
     (pUVar12 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0),
     pUVar12 != (UnityEngine_Transform_o *)0x0)) {
    UnityEngine_Transform__SetAsLastSibling(pUVar12,(MethodInfo *)0x0);
    pUVar13 = (__this->fields).WrapperEvoDivider;
    if ((pUVar13 != (UnityEngine_GameObject_o *)0x0) &&
       (pUVar12 = UnityEngine_GameObject__get_transform(pUVar13,(MethodInfo *)0x0),
       pUVar12 != (UnityEngine_Transform_o *)0x0)) {
      UnityEngine_Transform__SetAsLastSibling(pUVar12,(MethodInfo *)0x0);
      uVar18 = 0;
      iStackX_8 = 0;
      iVar17 = 0;
      if (inf != (UpgradeInfo_o *)0x0) {
        lVar19 = 0x20;
        while (pSVar2 = (inf->fields).Evolutions,
              pSVar2 != (System_Collections_Generic_List_UpgradeInfo__o *)0x0) {
          if ((pSVar2->fields)._size <= iVar17) {
LAB_1805183a3:
            pIVar1 = (__this->fields).LocEvoLabel;
            if ((pIVar1 != (I2_Loc_Localize_o *)0x0) &&
               (pUVar13 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pIVar1,(MethodInfo *)0x0),
               pUVar13 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive(pUVar13,0 < (int)uVar18,(MethodInfo *)0x0);
              pUVar13 = (__this->fields).WrapperEvoDivider;
              if (pUVar13 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar13,0 < (int)uVar18,(MethodInfo *)0x0);
                pEVar14 = (__this->fields).TgtEvoPanels;
                if (pEVar14 != (EquipmentEvoPanel_array *)0x0) {
                  lVar19 = (longlong)(int)uVar18 * 8 + 0x20;
                  uVar9 = uVar18;
                  goto LAB_180518410;
                }
              }
            }
            break;
          }
          pEVar14 = (__this->fields).TgtEvoPanels;
          if (pEVar14 == (EquipmentEvoPanel_array *)0x0) break;
          if (*(int *)&pEVar14->max_length <= (int)uVar18) goto LAB_1805183a3;
          __this_01 = (UpgradeInfo_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)(inf->fields).Evolutions
                                 ,iVar17,(MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<UpgradeInfo>_get_Item__
                                );
          if (__this_01 == (UpgradeInfo_o *)0x0) break;
          uVar9 = UpgradeInfo__GetMergeComponentIdx(__this_01,inf,(MethodInfo *)0x0);
          iVar10 = (*(inf->klass->vtable)._9_GetUpgradeType.methodPtr)
                             (inf,(inf->klass->vtable)._9_GetUpgradeType.method);
          if (iVar10 == 0) {
            pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
            if (pMVar3 == (MetaSaveData_o *)0x0) break;
            pHVar16 = (pMVar3->fields).HeroStats;
LAB_180518238:
            uVar11 = (*(__this_01->klass->vtable)._10_GetIdx.methodPtr)
                               (__this_01,(__this_01->klass->vtable)._10_GetIdx.method);
            if (pHVar16 == (HeroMetaStats_array *)0x0) break;
            if (*(uint *)&pHVar16->max_length <= uVar11) goto LAB_180518522;
            if (pHVar16->m_Items[(int)uVar11] == (HeroMetaStats_o *)0x0) break;
            bVar15 = 0 < (pHVar16->m_Items[(int)uVar11]->fields).NumObtained;
          }
          else {
            bVar15 = false;
            iVar10 = (*(inf->klass->vtable)._9_GetUpgradeType.methodPtr)
                               (inf,(inf->klass->vtable)._9_GetUpgradeType.method);
            if (iVar10 == 1) {
              pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
              if (pMVar3 != (MetaSaveData_o *)0x0) {
                pHVar16 = (HeroMetaStats_array *)(pMVar3->fields).PassiveStats;
                goto LAB_180518238;
              }
              break;
            }
          }
          cVar8 = (*(__this_01->klass->vtable)._19_IncludeInGame.methodPtr)(__this_01);
          if (cVar8 == '\0') {
            iStackX_8 = iStackX_8 + 1;
            iVar17 = iVar17 + 1;
          }
          else {
            if ((bVar15 & (byte)~(byte)(uVar9 >> 0x18) >> 7) != 0) {
              pEVar14 = (__this->fields).TgtEvoPanels;
              if (pEVar14 == (EquipmentEvoPanel_array *)0x0) break;
              if (*(uint *)&pEVar14->max_length <= uVar18) goto LAB_180518522;
              pUVar4 = *(UnityEngine_Component_o **)((longlong)pEVar14->m_Items + lVar19 + -0x20);
              if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
                 (pUVar13 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
                 pUVar13 == (UnityEngine_GameObject_o *)0x0)) break;
              UnityEngine_GameObject__SetActive(pUVar13,true,(MethodInfo *)0x0);
              pEVar14 = (__this->fields).TgtEvoPanels;
              if (pEVar14 == (EquipmentEvoPanel_array *)0x0) break;
              if (*(uint *)&pEVar14->max_length <= uVar18) goto LAB_180518522;
              pUVar5 = (__this_01->fields).MergeComponents;
              if (pUVar5 == (UpgradeInfo_array_array *)0x0) break;
              if (*(uint *)&pUVar5->max_length <= uVar9) goto LAB_180518522;
              __this_00 = *(EquipmentEvoPanel_o **)((longlong)pEVar14->m_Items + lVar19 + -0x20);
              if (__this_00 == (EquipmentEvoPanel_o *)0x0) break;
              EquipmentEvoPanel__InitEvo
                        (__this_00,pUVar5->m_Items[(int)uVar9],__this_01,(MethodInfo *)0x0);
              pEVar14 = (__this->fields).TgtEvoPanels;
              if (pEVar14 == (EquipmentEvoPanel_array *)0x0) break;
              if (*(uint *)&pEVar14->max_length <= uVar18) goto LAB_180518522;
              pUVar4 = *(UnityEngine_Component_o **)((longlong)pEVar14->m_Items + lVar19 + -0x20);
              if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
                 (pUVar12 = UnityEngine_Component__get_transform(pUVar4,(MethodInfo *)0x0),
                 pUVar12 == (UnityEngine_Transform_o *)0x0)) break;
              UnityEngine_Transform__SetAsLastSibling(pUVar12,(MethodInfo *)0x0);
              uVar18 = uVar18 + 1;
              lVar19 = lVar19 + 8;
            }
            iVar17 = iVar17 + 1;
          }
        }
      }
    }
  }
LAB_18051851c:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
LAB_180518410:
  if (*(int *)&pEVar14->max_length <= (int)uVar9) {
    pSVar2 = (inf->fields).Evolutions;
    if (pSVar2 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0) goto LAB_18051851c;
    pIVar6 = (__this->fields).ParamsUnknownEvos;
    iVar17 = ((pSVar2->fields)._size - iStackX_8) - uVar18;
    if ((pIVar6 == (I2_Loc_LocalizationParamsManager_o *)0x0) ||
       (pUVar13 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pIVar6,(MethodInfo *)0x0),
       pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18051851c;
    UnityEngine_GameObject__SetActive(pUVar13,0 < iVar17,(MethodInfo *)0x0);
    if (0 < iVar17) {
      pIVar6 = (__this->fields).ParamsUnknownEvos;
      if ((pIVar6 == (I2_Loc_LocalizationParamsManager_o *)0x0) ||
         (pUVar12 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pIVar6,(MethodInfo *)0x0),
         pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_18051851c;
      UnityEngine_Transform__SetAsLastSibling(pUVar12,(MethodInfo *)0x0);
      I2_Loc_LocUtl__SetParameterValue
                ((__this->fields).ParamsUnknownEvos,StringLiteral_2347,iVar17,(MethodInfo *)0x0);
    }
    return;
  }
  pEVar14 = (__this->fields).TgtEvoPanels;
  if (pEVar14 == (EquipmentEvoPanel_array *)0x0) goto LAB_18051851c;
  if (*(uint *)&pEVar14->max_length <= uVar9) {
LAB_180518522:
    FUN_1802b5700();
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  pUVar4 = *(UnityEngine_Component_o **)((longlong)pEVar14->m_Items + lVar19 + -0x20);
  if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
     (pUVar13 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
     pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18051851c;
  UnityEngine_GameObject__SetActive(pUVar13,false,(MethodInfo *)0x0);
  pEVar14 = (__this->fields).TgtEvoPanels;
  uVar9 = uVar9 + 1;
  lVar19 = lVar19 + 8;
  if (pEVar14 == (EquipmentEvoPanel_array *)0x0) goto LAB_18051851c;
  goto LAB_180518410;
}

/* ==================== EquipmentInfoPanel :: private IEnumerator<float> _Test() { } | RVA 0x519450 | VA 0x180519450 | Ghidra 函数: EquipmentInfoPanel$$_Test ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
EquipmentInfoPanel___Test(EquipmentInfoPanel_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_18344262d == '\0') {
    FUN_1802b54c0(&EquipmentInfoPanel_<_Test>d__23_TypeInfo);
    DAT_18344262d = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(EquipmentInfoPanel_<_Test>d__23_TypeInfo);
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

/* ==================== EquipmentInfoPanel :: public void .ctor() { } | RVA 0x5194C0 | VA 0x1805194C0 | Ghidra 函数: EquipmentInfoPanel$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquipmentInfoPanel___ctor(EquipmentInfoPanel_o *__this,MethodInfo *method)

{
  (__this->fields).ShowExtraDesc = true;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== EquipmentInfoPanel.<_Test>d__23 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== EquipmentInfoPanel.<_Test>d__23 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== EquipmentInfoPanel.<_Test>d__23 :: private bool MoveNext() { } | RVA 0x52D800 | VA 0x18052D800 | Ghidra 函数: EquipmentInfoPanel.<_Test>d__23$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EquipmentInfoPanel_<_Test>d__23__MoveNext
               (EquipmentInfoPanel___Test_d__23_o *__this,MethodInfo *method)

{
  int iVar1;
  EquipmentInfoPanel_o *pEVar2;
  UnityEngine_RectTransform_o *pUVar3;
  code *pcVar4;
  undefined uVar5;
  UnityEngine_GameObject_o *pUVar6;
  
  if (DAT_18344262e == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_LayoutRebuilder_TypeInfo);
    DAT_18344262e = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pEVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((pEVar2 != (EquipmentInfoPanel_o *)0x0) &&
        (pUVar3 = (pEVar2->fields).Wrapper, pUVar3 != (UnityEngine_RectTransform_o *)0x0)) &&
       (pUVar6 = UnityEngine_Component__get_gameObject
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
    if (((pEVar2 != (EquipmentInfoPanel_o *)0x0) &&
        (pUVar3 = (pEVar2->fields).Wrapper, pUVar3 != (UnityEngine_RectTransform_o *)0x0)) &&
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
       pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
      pUVar3 = (pEVar2->fields).Wrapper;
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

/* ==================== EquipmentInfoPanel.<_Test>d__23 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== EquipmentInfoPanel.<_Test>d__23 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x52D8F0 | VA 0x18052D8F0 | Ghidra 函数: EquipmentInfoPanel.<_Test>d__23$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquipmentInfoPanel_<_Test>d__23__System_Collections_IEnumerator_Reset
               (EquipmentInfoPanel___Test_d__23_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_EquipmentInfoPanel_<_Test>d__23_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== EquipmentInfoPanel.<_Test>d__23 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
