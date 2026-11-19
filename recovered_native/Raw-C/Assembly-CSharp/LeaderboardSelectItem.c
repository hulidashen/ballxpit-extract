/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LeaderboardSelectItem :: private void Awake() { } | RVA 0x538930 | VA 0x180538930 | Ghidra 函数: LeaderboardSelectItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardSelectItem__Awake(LeaderboardSelectItem_o *__this,MethodInfo *method)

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
  
  if (DAT_18344271f == '\0') {
    FUN_1802b54c0(&Method_LeaderboardSelectItem_OnClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_18344271f = '\x01';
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
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_LeaderboardSelectItem_OnClicked__,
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

/* ==================== LeaderboardSelectItem :: private void InitInternal() { } | RVA 0x538A40 | VA 0x180538A40 | Ghidra 函数: LeaderboardSelectItem$$InitInternal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardSelectItem__InitInternal(LeaderboardSelectItem_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  UnityEngine_UI_Image_o *__this_00;
  I2_Loc_Localize_o *__this_01;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_RectTransform_o *__this_03;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183442720 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    DAT_183442720 = '\x01';
  }
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (DAT_183441b81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441b81 = '\x01';
  }
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.fields.x = (pUVar1->zeroVector).fields.x;
    UStack_18.fields.y = (pUVar1->zeroVector).fields.y;
    UStack_18.fields.z = (pUVar1->zeroVector).fields.z;
    UnityEngine_Transform__set_localPosition(pUVar3,&UStack_18,(MethodInfo *)0x0);
    pUVar3 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetAsLastSibling(pUVar3,(MethodInfo *)0x0);
      __this_00 = (__this->fields).ImgChar;
      if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
        __this_02 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(__this_02,false,(MethodInfo *)0x0);
          __this_01 = (__this->fields).LocName;
          if (__this_01 != (I2_Loc_Localize_o *)0x0) {
            __this_03 = (UnityEngine_RectTransform_o *)
                        UnityEngine_Component__GetComponent<object>
                                  ((UnityEngine_Component_o *)__this_01,
                                   (MethodInfo_8B6A30 *)
                                   Method_UnityEngine_Component_GetComponent<RectTransform>__);
            if (__this_03 != (UnityEngine_RectTransform_o *)0x0) {
              UnityEngine_RectTransform__set_offsetMin
                        (__this_03,(UnityEngine_Vector2_o)0x4120000042480000,(MethodInfo *)0x0);
              return;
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

/* ==================== LeaderboardSelectItem :: public void Init(LBParams prams) { } | RVA 0x538D50 | VA 0x180538D50 | Ghidra 函数: LeaderboardSelectItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardSelectItem__Init
               (LeaderboardSelectItem_o *__this,LBParams_o *prams,MethodInfo *method)

{
  uint uVar1;
  InfoDB_o *pIVar2;
  LevelInfo_array *pLVar3;
  UnityEngine_UI_Image_o *pUVar4;
  CharInfo_array *pCVar5;
  I2_Loc_Localize_o *pIVar6;
  BuildingMgr_o *__this_00;
  I2_Loc_LocalizationParamsManager_o *pIVar7;
  code *pcVar8;
  int32_t iVar9;
  int32_t iVar10;
  LeaderboardSelectItem_Fields *pLVar11;
  bool bVar12;
  undefined2 uVar13;
  bool bVar14;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_RectTransform_o *__this_02;
  System_String_o *pSVar15;
  System_String_o *pSVar16;
  
  if (DAT_183442721 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_16649);
    FUN_1802b54c0(&StringLiteral_1526);
    FUN_1802b54c0(&StringLiteral_1529);
    FUN_1802b54c0(&StringLiteral_5813);
    FUN_1802b54c0(&StringLiteral_1490);
    FUN_1802b54c0(&StringLiteral_3940);
    FUN_1802b54c0(&StringLiteral_2849);
    FUN_1802b54c0(&StringLiteral_17450);
    FUN_1802b54c0(&StringLiteral_1909);
    FUN_1802b54c0(&StringLiteral_1532);
    DAT_183442721 = '\x01';
  }
  iVar9 = (prams->fields).TgtLvl;
  bVar14 = (prams->fields).ShowPairScores;
  bVar12 = (prams->fields).ShowEndlessScores;
  uVar13 = *(undefined2 *)&(prams->fields).field_0xa;
  iVar10 = (prams->fields).NGPlus;
  (__this->fields).TgtParams.fields.TgtChar = (prams->fields).TgtChar;
  (__this->fields).TgtParams.fields.TgtLvl = iVar9;
  pLVar11 = &__this->fields;
  (pLVar11->TgtParams).fields.ShowPairScores = bVar14;
  (pLVar11->TgtParams).fields.ShowEndlessScores = bVar12;
  *(undefined2 *)&(pLVar11->TgtParams).fields.field_0xa = uVar13;
  (__this->fields).TgtParams.fields.NGPlus = iVar10;
  LeaderboardSelectItem__InitInternal(__this,(MethodInfo *)0x0);
  pIVar2 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar2 == (InfoDB_o *)0x0) ||
     (pLVar3 = (pIVar2->fields).Levels, pLVar3 == (LevelInfo_array *)0x0)) goto LAB_180539210;
  uVar1 = (prams->fields).TgtLvl;
  if (*(uint *)&pLVar3->max_length <= uVar1) {
LAB_180539216:
    FUN_1802b5700();
    pcVar8 = (code *)swi(3);
    (*pcVar8)();
    return;
  }
  if ((pLVar3->m_Items[(int)uVar1] == (LevelInfo_o *)0x0) ||
     (pUVar4 = (__this->fields).ImgLvl, pUVar4 == (UnityEngine_UI_Image_o *)0x0))
  goto LAB_180539210;
  UnityEngine_UI_Image__set_sprite
            (pUVar4,(pLVar3->m_Items[(int)uVar1]->fields).SprIcon,(MethodInfo *)0x0);
  if (0x1e < (prams->fields).TgtChar) goto LAB_1805390ff;
  pUVar4 = (__this->fields).ImgChar;
  if ((pUVar4 == (UnityEngine_UI_Image_o *)0x0) ||
     (__this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0),
     __this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180539210;
  UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
  pUVar4 = (__this->fields).ImgChar;
  pIVar2 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar2 == (InfoDB_o *)0x0) ||
     (pCVar5 = (pIVar2->fields).Chars, pCVar5 == (CharInfo_array *)0x0)) goto LAB_180539210;
  uVar1 = (prams->fields).TgtChar;
  if (*(uint *)&pCVar5->max_length <= uVar1) goto LAB_180539216;
  if ((pCVar5->m_Items[(int)uVar1] == (CharInfo_o *)0x0) ||
     (pUVar4 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_180539210;
  UnityEngine_UI_Image__set_sprite
            (pUVar4,(pCVar5->m_Items[(int)uVar1]->fields).IconSmall,(MethodInfo *)0x0);
  pIVar6 = (__this->fields).LocName;
  if ((pIVar6 == (I2_Loc_Localize_o *)0x0) ||
     (__this_02 = (UnityEngine_RectTransform_o *)
                  UnityEngine_Component__GetComponent<object>
                            ((UnityEngine_Component_o *)pIVar6,
                             (MethodInfo_8B6A30 *)
                             Method_UnityEngine_Component_GetComponent<RectTransform>__),
     __this_02 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180539210;
  UnityEngine_RectTransform__set_offsetMin
            (__this_02,(UnityEngine_Vector2_o)0x41200000428c0000,(MethodInfo *)0x0);
  if ((prams->fields).TgtChar < 0x1f) {
    __this_00 = BuildingMgr_TypeInfo->static_fields->I;
    if (__this_00 == (BuildingMgr_o *)0x0) goto LAB_180539210;
    bVar14 = BuildingMgr__IsBuildingBuilt(__this_00,0x3e,(MethodInfo *)0x0);
    if ((!bVar14) && ((prams->fields).TgtChar != 0x16)) goto LAB_1805390ff;
    pIVar6 = (__this->fields).LocName;
    if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_180539210;
    if ((prams->fields).NGPlus < 1) {
      I2_Loc_Localize__SetTerm__ICF2(pIVar6,StringLiteral_1526,(MethodInfo *)0x0);
    }
    else {
      I2_Loc_Localize__SetTerm__ICF2(pIVar6,StringLiteral_1532,(MethodInfo *)0x0);
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar15 = I2_Loc_LocalizationManager__GetTranslation
                          (StringLiteral_1909,true,0,true,false,(UnityEngine_GameObject_o *)0x0,
                           (System_String_o *)0x0,true,(MethodInfo *)0x0);
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar16 = StatUtl__GetNGPlusStr((prams->fields).NGPlus,(MethodInfo *)0x0);
      pSVar15 = System_String__Concat(pSVar15,pSVar16,(MethodInfo *)0x0);
      pIVar7 = (__this->fields).ParamsName;
      if (pIVar7 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_180539210;
      I2_Loc_LocalizationParamsManager__SetParameterValue
                (pIVar7,StringLiteral_5813,pSVar15,true,(MethodInfo *)0x0);
    }
    pSVar15 = StringLiteral_16649;
    if ((prams->fields).ShowEndlessScores == false) {
      pSVar15 = StringLiteral_1529;
    }
    pIVar7 = (__this->fields).ParamsName;
    if (pIVar7 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_180539210;
    I2_Loc_LocalizationParamsManager__SetParameterValue
              (pIVar7,StringLiteral_1490,pSVar15,true,(MethodInfo *)0x0);
    pSVar15 = StringLiteral_2849;
    if ((prams->fields).ShowPairScores == false) {
      pSVar15 = StringLiteral_17450;
    }
    pIVar7 = (__this->fields).ParamsName;
  }
  else {
LAB_1805390ff:
    pIVar6 = (__this->fields).LocName;
    if ((prams->fields).NGPlus < 1) {
      pSVar15 = StringLiteral_1529;
      if ((prams->fields).ShowEndlessScores != false) {
        pSVar15 = StringLiteral_16649;
      }
      if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
        I2_Loc_Localize__SetTerm__ICF2(pIVar6,pSVar15,(MethodInfo *)0x0);
        return;
      }
      goto LAB_180539210;
    }
    if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_180539210;
    I2_Loc_Localize__SetTerm__ICF2(pIVar6,StringLiteral_1526,(MethodInfo *)0x0);
    pSVar15 = StringLiteral_16649;
    if ((prams->fields).ShowEndlessScores == false) {
      pSVar15 = StringLiteral_1529;
    }
    pIVar7 = (__this->fields).ParamsName;
    if (pIVar7 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_180539210;
    I2_Loc_LocalizationParamsManager__SetParameterValue
              (pIVar7,StringLiteral_1490,pSVar15,true,(MethodInfo *)0x0);
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar15 = I2_Loc_LocalizationManager__GetTranslation
                        (StringLiteral_1909,true,0,true,false,(UnityEngine_GameObject_o *)0x0,
                         (System_String_o *)0x0,true,(MethodInfo *)0x0);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar16 = StatUtl__GetNGPlusStr((prams->fields).NGPlus,(MethodInfo *)0x0);
    pSVar15 = System_String__Concat(pSVar15,pSVar16,(MethodInfo *)0x0);
    pIVar7 = (__this->fields).ParamsName;
  }
  if (pIVar7 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
    I2_Loc_LocalizationParamsManager__SetParameterValue
              (pIVar7,StringLiteral_3940,pSVar15,true,(MethodInfo *)0x0);
    return;
  }
LAB_180539210:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== LeaderboardSelectItem :: public void Init(LevelType lvl) { } | RVA 0x538B60 | VA 0x180538B60 | Ghidra 函数: LeaderboardSelectItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardSelectItem__Init(LeaderboardSelectItem_o *__this,int32_t lvl,MethodInfo *method)

{
  uint uVar1;
  LeaderboardUI_o *pLVar2;
  UnityEngine_UI_Image_o *pUVar3;
  InfoDB_o *pIVar4;
  CharInfo_array *pCVar5;
  I2_Loc_Localize_o *pIVar6;
  LevelInfo_array *pLVar7;
  LevelInfo_o *__this_00;
  code *pcVar8;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_RectTransform_o *__this_02;
  System_String_o *primary;
  
  if (DAT_183442722 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LeaderboardUI_TypeInfo);
    DAT_183442722 = '\x01';
  }
  (__this->fields).TgtParams.fields.TgtLvl = lvl;
  LeaderboardSelectItem__InitInternal(__this,(MethodInfo *)0x0);
  pLVar2 = LeaderboardUI_TypeInfo->static_fields->I;
  if (pLVar2 == (LeaderboardUI_o *)0x0) goto LAB_180538d36;
  if ((pLVar2->fields).TgtChar < 0x1f) {
    pUVar3 = (__this->fields).ImgChar;
    if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180538d36;
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0);
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_180538d36;
    UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).ImgChar;
    pIVar4 = InfoDB_TypeInfo->static_fields->I;
    if (pIVar4 == (InfoDB_o *)0x0) goto LAB_180538d36;
    pLVar2 = LeaderboardUI_TypeInfo->static_fields->I;
    if ((pLVar2 == (LeaderboardUI_o *)0x0) ||
       (pCVar5 = (pIVar4->fields).Chars, pCVar5 == (CharInfo_array *)0x0)) goto LAB_180538d36;
    uVar1 = (pLVar2->fields).TgtChar;
    if (*(uint *)&pCVar5->max_length <= uVar1) goto LAB_180538d3c;
    if ((pCVar5->m_Items[(int)uVar1] == (CharInfo_o *)0x0) ||
       (pUVar3 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_180538d36;
    UnityEngine_UI_Image__set_sprite
              (pUVar3,(pCVar5->m_Items[(int)uVar1]->fields).IconSmall,(MethodInfo *)0x0);
    pIVar6 = (__this->fields).LocName;
    if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_180538d36;
    __this_02 = (UnityEngine_RectTransform_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)pIVar6,
                           (MethodInfo_8B6A30 *)
                           Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (__this_02 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180538d36;
    UnityEngine_RectTransform__set_offsetMin
              (__this_02,(UnityEngine_Vector2_o)0x41200000428c0000,(MethodInfo *)0x0);
  }
  pIVar4 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar4 != (InfoDB_o *)0x0) &&
     (pLVar7 = (pIVar4->fields).Levels, pLVar7 != (LevelInfo_array *)0x0)) {
    if (*(uint *)&pLVar7->max_length <= (uint)lvl) {
LAB_180538d3c:
      FUN_1802b5700();
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    __this_00 = pLVar7->m_Items[lvl];
    if ((__this_00 != (LevelInfo_o *)0x0) &&
       (pUVar3 = (__this->fields).ImgLvl, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_sprite(pUVar3,(__this_00->fields).SprIcon,(MethodInfo *)0x0);
      pIVar6 = (__this->fields).LocName;
      primary = LevelInfo__GetNameSlug(__this_00,(MethodInfo *)0x0);
      if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
        I2_Loc_Localize__SetTerm__ICF2(pIVar6,primary,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180538d36:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== LeaderboardSelectItem :: private void OnClicked() { } | RVA 0x539220 | VA 0x180539220 | Ghidra 函数: LeaderboardSelectItem$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardSelectItem__OnClicked(LeaderboardSelectItem_o *__this,MethodInfo *method)

{
  LeaderboardUI_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442723 == '\0') {
    FUN_1802b54c0(&LeaderboardUI_TypeInfo);
    DAT_183442723 = '\x01';
  }
  __this_00 = LeaderboardUI_TypeInfo->static_fields->I;
  if (__this_00 != (LeaderboardUI_o *)0x0) {
    LeaderboardUI__SelectItem(__this_00,__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LeaderboardSelectItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
