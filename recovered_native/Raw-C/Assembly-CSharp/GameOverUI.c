/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GameOverUI :: private void Awake() { } | RVA 0x526250 | VA 0x180526250 | Ghidra 函数: GameOverUI$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverUI__Awake(GameOverUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CoolButton_o *pCVar4;
  MetaSaveData_o *pMVar5;
  UnityEngine_UI_Graphic_o *pUVar6;
  I2_Loc_Localize_o *__this_00;
  code *pcVar7;
  System_Action_o *pSVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_RectTransform_o *pUVar11;
  DelegateUtl_NoArgsEvent_o *pDVar12;
  DelegateUtl_NoArgsEvent_o *pDVar13;
  uint uVar14;
  
  if (DAT_183442685 == '\0') {
    FUN_1802b54c0(&Method_GameOverUI_OnBaseClicked__);
    FUN_1802b54c0(&Method_GameOverUI_OnEndlessClicked__);
    FUN_1802b54c0(&Method_GameOverUI_OnRestartClicked__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7362);
    DAT_183442685 = '\x01';
  }
  pCVar4 = (__this->fields).BtnBase;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar13 = (pCVar4->fields).OnClicked;
    pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar8,(Il2CppObject *)__this,(intptr_t)Method_GameOverUI_OnBaseClicked__,
               (MethodInfo *)0x0);
    pDVar9 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar13,(System_Delegate_o *)pSVar8,(MethodInfo *)0x0);
    pDVar13 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar12 = pDVar13;
      if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar12 = pDVar9;
      }
      if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar9);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      (pCVar4->fields).OnClicked = pDVar12;
      pDVar12 = pDVar13;
      if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar12 = pDVar9;
      }
      if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar4->fields).OnClicked);
    pCVar4 = (__this->fields).BtnRestart;
    if ((pCVar4 != (CoolButton_o *)0x0) &&
       (pUVar10 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pCVar4,(MethodInfo *)0x0),
       pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
      pCVar4 = (__this->fields).BtnEndless;
      if ((pCVar4 != (CoolButton_o *)0x0) &&
         (pUVar10 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pCVar4,(MethodInfo *)0x0),
         pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
        pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar5 != (MetaSaveData_o *)0x0) {
          if (0 < (pMVar5->fields).NumBattlesPlayed) {
            pCVar4 = (__this->fields).BtnBase;
            if (((pCVar4 == (CoolButton_o *)0x0) ||
                (pUVar6 = (pCVar4->fields).ImgBackground, pUVar6 == (UnityEngine_UI_Graphic_o *)0x0)
                ) || (pUVar11 = UnityEngine_UI_Graphic__get_rectTransform(pUVar6,(MethodInfo *)0x0),
                     pUVar11 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180526628;
            UnityEngine_RectTransform__set_sizeDelta
                      (pUVar11,(UnityEngine_Vector2_o)0x43160000,(MethodInfo *)0x0);
            pCVar4 = (__this->fields).BtnBase;
            if (((pCVar4 == (CoolButton_o *)0x0) ||
                (pUVar6 = (pCVar4->fields).ImgBackground, pUVar6 == (UnityEngine_UI_Graphic_o *)0x0)
                ) || (pUVar11 = UnityEngine_UI_Graphic__get_rectTransform(pUVar6,(MethodInfo *)0x0),
                     pUVar11 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180526628;
            UnityEngine_RectTransform__set_anchoredPosition
                      (pUVar11,(UnityEngine_Vector2_o)0xc2a00000,(MethodInfo *)0x0);
            pCVar4 = (__this->fields).BtnRestart;
            if (pCVar4 == (CoolButton_o *)0x0) goto LAB_180526628;
            pDVar9 = (pCVar4->fields).OnClicked;
            pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
            System_Action___ctor__ICF34
                      (pSVar8,(Il2CppObject *)__this,(intptr_t)Method_GameOverUI_OnRestartClicked__,
                       (MethodInfo *)0x0);
            pDVar9 = (DelegateUtl_NoArgsEvent_o *)
                     System_Delegate__Combine
                               ((System_Delegate_o *)pDVar9,(System_Delegate_o *)pSVar8,
                                (MethodInfo *)0x0);
            if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
            }
            else {
              pDVar12 = pDVar13;
              if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                pDVar12 = pDVar9;
              }
              if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar9);
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              (pCVar4->fields).OnClicked = pDVar12;
              pDVar12 = pDVar13;
              if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                pDVar12 = pDVar9;
              }
              if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
            }
            thunk_FUN_180331db0(&(pCVar4->fields).OnClicked);
            pCVar4 = (__this->fields).BtnRestart;
            if ((pCVar4 == (CoolButton_o *)0x0) ||
               (pUVar10 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pCVar4,(MethodInfo *)0x0),
               pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180526628;
            UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
            __this_00 = (__this->fields).LocBtnRestart;
            if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_180526628;
            I2_Loc_Localize__SetTerm__ICF2(__this_00,StringLiteral_7362,(MethodInfo *)0x0);
          }
          pCVar4 = (__this->fields).BtnEndless;
          if (pCVar4 != (CoolButton_o *)0x0) {
            pDVar9 = (pCVar4->fields).OnClicked;
            pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
            System_Action___ctor__ICF34
                      (pSVar8,(Il2CppObject *)__this,(intptr_t)Method_GameOverUI_OnEndlessClicked__,
                       (MethodInfo *)0x0);
            pDVar9 = (DelegateUtl_NoArgsEvent_o *)
                     System_Delegate__Combine
                               ((System_Delegate_o *)pDVar9,(System_Delegate_o *)pSVar8,
                                (MethodInfo *)0x0);
            if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
            }
            else {
              pDVar12 = pDVar13;
              if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                pDVar12 = pDVar9;
              }
              if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar9);
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              (pCVar4->fields).OnClicked = pDVar12;
              if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                pDVar13 = pDVar9;
              }
              if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                FUN_1802b4830(pDVar9);
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
            }
            if (_DAT_183459b48 != 0) {
              uVar14 = (uint)((ulonglong)&(pCVar4->fields).OnClicked >> 0xc);
              puVar1 = (ulonglong *)((ulonglong)((uVar14 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
              do {
                uVar3 = *puVar1;
                LOCK();
                uVar2 = *puVar1;
                if (uVar3 == uVar2) {
                  *puVar1 = uVar3 | 1L << (uVar14 & 0x3f);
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
LAB_180526628:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== GameOverUI :: private void AddChildStats(HeroInst h, int childLvl) { } | RVA 0x526060 | VA 0x180526060 | Ghidra 函数: GameOverUI$$AddChildStats ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverUI__AddChildStats
               (GameOverUI_o *__this,HeroInst_o *h,int32_t childLvl,MethodInfo *method)

{
  System_Collections_Generic_List_HeroInst__o *pSVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  SerializedObjectPool_T__o *__this_00;
  code *pcVar3;
  HeroInst_o *h_00;
  GameOverBallStatItem_o *__this_01;
  BattleSaveData_o *pBVar4;
  int index;
  
  if (DAT_183442686 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<GameOverBallStatItem>_Get__);
    FUN_1802b54c0(&StringLiteral_15098);
    DAT_183442686 = '\x01';
  }
  if (99 < childLvl) {
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_15098,(MethodInfo *)0x0);
    return;
  }
  index = 0;
  pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar4 != (BattleSaveData_o *)0x0) {
    while (pSVar1 = (pBVar4->fields).OldHeroes,
          pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
        return;
      }
      pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
      if ((((pBVar4 == (BattleSaveData_o *)0x0) ||
           (pSVar1 = (pBVar4->fields).OldHeroes,
           pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
          (h_00 = (HeroInst_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<HeroInst>_get_Item__),
          h_00 == (HeroInst_o *)0x0)) || (h == (HeroInst_o *)0x0)) break;
      if ((h_00->fields).ParentId == (h->fields).Id) {
        pUVar2 = (__this->fields).ScrlStats;
        if (((pUVar2 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
            (__this_00 = (SerializedObjectPool_T__o *)(__this->fields).BallStatItemPool,
            __this_00 == (SerializedObjectPool_T__o *)0x0)) ||
           (__this_01 = (GameOverBallStatItem_o *)
                        SerializedObjectPool<object>__Get
                                  (__this_00,(UnityEngine_Transform_o *)(pUVar2->fields).m_Content,
                                   (MethodInfo_BEB120 *)
                                   Method_SerializedObjectPool<GameOverBallStatItem>_Get__),
           __this_01 == (GameOverBallStatItem_o *)0x0)) break;
        GameOverBallStatItem__Init(__this_01,h_00,childLvl,(MethodInfo *)0x0);
        GameOverUI__AddChildStats(__this,h_00,childLvl + 1,(MethodInfo *)0x0);
      }
      index = index + 1;
      pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar4 == (BattleSaveData_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GameOverUI :: public override void Activate() { } | RVA 0x524F10 | VA 0x180524F10 | Ghidra 函数: GameOverUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverUI__Activate(GameOverUI_o *__this,MethodInfo *method)

{
  float sec;
  int32_t amt;
  I2_Loc_Localize_o *pIVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  System_Int32_array *pSVar3;
  SerializedObjectPool_T__o *pSVar4;
  UnityEngine_UI_ScrollRect_o *pUVar5;
  System_Collections_Generic_List_HeroInst__o *pSVar6;
  System_Collections_Generic_List_PassiveInst__o *pSVar7;
  CharInfoPanel_o *pCVar8;
  UpgradeMgr_o *pUVar9;
  CharInfo_o *__this_00;
  System_Collections_Generic_List_CharType__o *pSVar10;
  CharInfoPanel_array *pCVar11;
  MetaSaveData_o *pMVar12;
  CharMetaInst_array *pCVar13;
  System_Collections_Generic_List_int__o *pSVar14;
  GameCheatMgr_o *pGVar15;
  SlidingPanel_o *pSVar16;
  UnityEngine_RectTransform_o *pUVar17;
  System_Collections_Generic_List_BuildingType__o *pSVar18;
  UnityEngine_Component_o *pUVar19;
  UnityEngine_UI_Image_o *__this_01;
  InfoDB_o *pIVar20;
  BuildingInfo_array *pBVar21;
  LevelMgr_o *pLVar22;
  GameCompleteObj_o *pGVar23;
  AudioMgr_o *__this_02;
  SaveMgr_o *pSVar24;
  SceneMgr_o *__this_03;
  code *pcVar25;
  bool bVar26;
  uint uVar27;
  System_String_o *pSVar28;
  Cost_o *pCVar29;
  System_String_o *str1;
  GameOverBallStatItem_o *pGVar30;
  HeroInst_o *pHVar31;
  PassiveInst_o *p;
  CharMetaInst_o *c;
  UnityEngine_GameObject_o *pUVar32;
  UnityEngine_UI_Image_array *pUVar33;
  BattleSaveData_o *pBVar34;
  LevelData_o *pLVar35;
  ColoredGraphic_o *__this_04;
  Il2CppObject *msg;
  CharBattleInst_o *pCVar36;
  longlong lVar37;
  uint uVar38;
  int iVar39;
  longlong lVar40;
  int32_t aiStackX_18 [4];
  
  if (DAT_183442687 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ColoredGraphic>__);
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&GameCompleteObj_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingType>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<GameOverBallStatItem>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<GameOverBallStatItem>_Get__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_16649);
    FUN_1802b54c0(&StringLiteral_3556);
    FUN_1802b54c0(&StringLiteral_3451);
    FUN_1802b54c0(&StringLiteral_211);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_3532);
    FUN_1802b54c0(&StringLiteral_18149);
    FUN_1802b54c0(&StringLiteral_8325);
    FUN_1802b54c0(&StringLiteral_8353);
    FUN_1802b54c0(&StringLiteral_17386);
    FUN_1802b54c0(&StringLiteral_8346);
    FUN_1802b54c0(&StringLiteral_8339);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_2790);
    FUN_1802b54c0(&StringLiteral_10207);
    DAT_183442687 = '\x01';
  }
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar34 != (BattleSaveData_o *)0x0) {
    if ((pBVar34->fields).IsEndless == false) {
      pSVar28 = StringLiteral_2790;
      if ((pBVar34->fields).CompletedLevel != false) {
        pSVar28 = StringLiteral_3451;
      }
      pIVar1 = (__this->fields).LocTitle;
    }
    else {
      pIVar1 = (__this->fields).LocTitle;
      pSVar28 = StringLiteral_211;
    }
    if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
      I2_Loc_Localize__SetTerm__ICF2(pIVar1,pSVar28,(MethodInfo *)0x0);
      pTVar2 = (__this->fields).TxtFinalTime;
      pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar34 != (BattleSaveData_o *)0x0) {
        sec = (pBVar34->fields).ElapsedRealTime;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar28 = Mathk__FormatSeconds(sec,(MethodInfo *)0x0);
        if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
          (*(pTVar2->klass->vtable)._66_set_text.methodPtr)(pTVar2,pSVar28);
          pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar34 != (BattleSaveData_o *)0x0) {
            pTVar2 = (__this->fields).TxtNumKills;
            if ((pBVar34->fields).IsEndless == false) {
              iVar39 = (int)pBVar34 + 0xf0;
            }
            else {
              if (pBVar34 == (BattleSaveData_o *)0x0) goto LAB_18052604b;
              iVar39 = (int)pBVar34 + 0xf4;
            }
            System_Int32__ToString(iVar39,StringLiteral_17386,(MethodInfo *)0x0);
            if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
              (*(pTVar2->klass->vtable)._66_set_text.methodPtr)(pTVar2);
              pUVar32 = (__this->fields).WrapperXP;
              if (pUVar32 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar32,false,(MethodInfo *)0x0);
                pTVar2 = (__this->fields).TxtNumXP;
                aiStackX_18[0] = GameOverUI__CalculateXPEarned(__this,(MethodInfo *)0x0);
                pSVar28 = System_Int32__ToString
                                    ((int32_t)aiStackX_18,StringLiteral_17386,(MethodInfo *)0x0);
                if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
                  (*(pTVar2->klass->vtable)._66_set_text.methodPtr)(pTVar2,pSVar28);
                  pSVar28 = StringLiteral_2694;
                  pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
                  if (pBVar34 != (BattleSaveData_o *)0x0) {
                    pCVar29 = Cost__op_Addition((pBVar34->fields).NumResources,
                                                (pBVar34->fields).PrevResources,(MethodInfo *)0x0);
                    uVar38 = 0;
                    lVar40 = 0x20;
                    lVar37 = 0x20;
                    if (pCVar29 != (Cost_o *)0x0) {
                      do {
                        pSVar3 = (pCVar29->fields).Num;
                        if (pSVar3 == (System_Int32_array *)0x0) goto LAB_18052604b;
                        if (*(uint *)&pSVar3->max_length <= uVar38) goto LAB_180526045;
                        amt = *(int32_t *)((longlong)pSVar3->m_Items + lVar37 + -0x20);
                        if ((0 < amt) || (uVar38 == 0)) {
                          if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          str1 = BuildingUtl__GetResourceTxt(uVar38,amt,(MethodInfo *)0x0);
                          pSVar28 = System_String__Concat
                                              (pSVar28,str1,StringLiteral_3532,(MethodInfo *)0x0);
                        }
                        uVar38 = uVar38 + 1;
                        lVar37 = lVar37 + 4;
                      } while ((int)uVar38 < 5);
                      pSVar4 = (SerializedObjectPool_T__o *)(__this->fields).BallStatItemPool;
                      if (pSVar4 != (SerializedObjectPool_T__o *)0x0) {
                        SerializedObjectPool<object>__DisableAll
                                  (pSVar4,(MethodInfo_BEAB70 *)
                                          Method_SerializedObjectPool<GameOverBallStatItem>_DisableAll__
                                  );
                        pCVar36 = CharBattleInst_TypeInfo->static_fields->I;
                        if (pCVar36 != (CharBattleInst_o *)0x0) {
                          bVar26 = CharBattleInst__HasProp(pCVar36,0x1a,(MethodInfo *)0x0);
                          if (bVar26) {
                            pUVar5 = (__this->fields).ScrlStats;
                            if ((pUVar5 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
                               (pSVar4 = (SerializedObjectPool_T__o *)
                                         (__this->fields).BallStatItemPool,
                               pSVar4 == (SerializedObjectPool_T__o *)0x0)) goto LAB_18052604b;
                            pGVar30 = (GameOverBallStatItem_o *)
                                      SerializedObjectPool<object>__Get
                                                (pSVar4,(UnityEngine_Transform_o *)
                                                        (pUVar5->fields).m_Content,
                                                 (MethodInfo_BEB120 *)
                                                 Method_SerializedObjectPool<GameOverBallStatItem>_Get__
                                                );
                            pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
                            if ((pBVar34 == (BattleSaveData_o *)0x0) ||
                               (pGVar30 == (GameOverBallStatItem_o *)0x0)) goto LAB_18052604b;
                            GameOverBallStatItem__Init
                                      (pGVar30,(pBVar34->fields).CombinedHeroStats,(MethodInfo *)0x0
                                      );
                          }
                          iVar39 = 0;
                          pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
                          if (pBVar34 != (BattleSaveData_o *)0x0) {
                            while( true ) {
                              pSVar6 = (pBVar34->fields).Heroes;
                              if ((pSVar6 == (System_Collections_Generic_List_HeroInst__o *)0x0) ||
                                 (pUVar5 = (__this->fields).ScrlStats,
                                 pUVar5 == (UnityEngine_UI_ScrollRect_o *)0x0)) goto LAB_18052604b;
                              pSVar4 = (SerializedObjectPool_T__o *)
                                       (__this->fields).BallStatItemPool;
                              if ((pSVar6->fields)._size <= iVar39) break;
                              if (pSVar4 == (SerializedObjectPool_T__o *)0x0) goto LAB_18052604b;
                              pGVar30 = (GameOverBallStatItem_o *)
                                        SerializedObjectPool<object>__Get
                                                  (pSVar4,(UnityEngine_Transform_o *)
                                                          (pUVar5->fields).m_Content,
                                                   (MethodInfo_BEB120 *)
                                                                                                      
                                                  Method_SerializedObjectPool<GameOverBallStatItem>_Get__
                                                  );
                              pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
                              if (((pBVar34 == (BattleSaveData_o *)0x0) ||
                                  (pSVar6 = (pBVar34->fields).Heroes,
                                  pSVar6 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
                                 (pHVar31 = (HeroInst_o *)
                                            System_Collections_Generic_List<long>__get_Item__ICF2
                                                      ((System_Collections_Generic_List_long__o *)
                                                       pSVar6,iVar39,
                                                       (MethodInfo_1370710 *)
                                                                                                              
                                                  Method_System_Collections_Generic_List<HeroInst>_get_Item__
                                                  ), pGVar30 == (GameOverBallStatItem_o *)0x0))
                              goto LAB_18052604b;
                              GameOverBallStatItem__Init(pGVar30,pHVar31,0,(MethodInfo *)0x0);
                              pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
                              if ((pBVar34 == (BattleSaveData_o *)0x0) ||
                                 (pSVar6 = (pBVar34->fields).Heroes,
                                 pSVar6 == (System_Collections_Generic_List_HeroInst__o *)0x0))
                              goto LAB_18052604b;
                              pHVar31 = (HeroInst_o *)
                                        System_Collections_Generic_List<long>__get_Item__ICF2
                                                  ((System_Collections_Generic_List_long__o *)pSVar6
                                                   ,iVar39,(MethodInfo_1370710 *)
                                                                                                                      
                                                  Method_System_Collections_Generic_List<HeroInst>_get_Item__
                                                  );
                              GameOverUI__AddChildStats(__this,pHVar31,1,(MethodInfo *)0x0);
                              iVar39 = iVar39 + 1;
                              pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
                              if (pBVar34 == (BattleSaveData_o *)0x0) goto LAB_18052604b;
                            }
                            if ((pSVar4 != (SerializedObjectPool_T__o *)0x0) &&
                               (pGVar30 = (GameOverBallStatItem_o *)
                                          SerializedObjectPool<object>__Get
                                                    (pSVar4,(UnityEngine_Transform_o *)
                                                            (pUVar5->fields).m_Content,
                                                     (MethodInfo_BEB120 *)
                                                                                                          
                                                  Method_SerializedObjectPool<GameOverBallStatItem>_Get__
                                                  ), pGVar30 != (GameOverBallStatItem_o *)0x0)) {
                              GameOverBallStatItem__InitBaby(pGVar30,(MethodInfo *)0x0);
                              iVar39 = 0;
                              pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
                              if (pBVar34 != (BattleSaveData_o *)0x0) goto LAB_1805255d1;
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
LAB_18052604b:
  FUN_1802b5710();
  pcVar25 = (code *)swi(3);
  (*pcVar25)();
  return;
LAB_1805255d1:
  pSVar7 = (pBVar34->fields).Passives;
  if (pSVar7 == (System_Collections_Generic_List_PassiveInst__o *)0x0) goto LAB_18052604b;
  if ((pSVar7->fields)._size <= iVar39) {
    pTVar2 = (__this->fields).TxtResources;
    if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
      (*(pTVar2->klass->vtable)._66_set_text.methodPtr)();
      pCVar8 = (__this->fields).CharInfPanel;
      pUVar9 = UpgradeMgr_TypeInfo->static_fields->I;
      if (((pUVar9 != (UpgradeMgr_o *)0x0) &&
          (__this_00 = (pUVar9->fields).CurChar, __this_00 != (CharInfo_o *)0x0)) &&
         (c = CharInfo__GetInst(__this_00,(MethodInfo *)0x0), pCVar8 != (CharInfoPanel_o *)0x0)) {
        CharInfoPanel__SetChar(pCVar8,c,(MethodInfo *)0x0);
        uVar38 = 0;
        pCVar36 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar36 != (CharBattleInst_o *)0x0) {
          lVar37 = 0x20;
          goto LAB_180525750;
        }
      }
    }
    goto LAB_18052604b;
  }
  pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar34 == (BattleSaveData_o *)0x0) ||
     (pSVar7 = (pBVar34->fields).Passives,
     pSVar7 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_18052604b;
  System_Collections_Generic_List<long>__get_Item__ICF2
            ((System_Collections_Generic_List_long__o *)pSVar7,iVar39,
             (MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
  pUVar5 = (__this->fields).ScrlStats;
  if ((pUVar5 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
     (pSVar4 = (SerializedObjectPool_T__o *)(__this->fields).BallStatItemPool,
     pSVar4 == (SerializedObjectPool_T__o *)0x0)) goto LAB_18052604b;
  pGVar30 = (GameOverBallStatItem_o *)
            SerializedObjectPool<object>__Get
                      (pSVar4,(UnityEngine_Transform_o *)(pUVar5->fields).m_Content,
                       (MethodInfo_BEB120 *)Method_SerializedObjectPool<GameOverBallStatItem>_Get__)
  ;
  pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
  if (((pBVar34 == (BattleSaveData_o *)0x0) ||
      (pSVar7 = (pBVar34->fields).Passives,
      pSVar7 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) ||
     (p = (PassiveInst_o *)
          System_Collections_Generic_List<long>__get_Item__ICF2
                    ((System_Collections_Generic_List_long__o *)pSVar7,iVar39,
                     (MethodInfo_1370710 *)
                     Method_System_Collections_Generic_List<PassiveInst>_get_Item__),
     pGVar30 == (GameOverBallStatItem_o *)0x0)) goto LAB_18052604b;
  GameOverBallStatItem__InitPassive(pGVar30,p,(MethodInfo *)0x0);
  iVar39 = iVar39 + 1;
  pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar34 == (BattleSaveData_o *)0x0) goto LAB_18052604b;
  goto LAB_1805255d1;
LAB_180525750:
  pSVar10 = (pCVar36->fields).CombinedTypes;
  if (pSVar10 == (System_Collections_Generic_List_CharType__o *)0x0) goto LAB_18052604b;
  if ((pSVar10->fields)._size <= (int)uVar38) {
    if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pGVar15 = GameCheatMgr_TypeInfo->static_fields->I;
    if (pGVar15 != (GameCheatMgr_o *)0x0) {
      if ((pGVar15->fields).EnableAutoTesting == false) {
        pSVar16 = (__this->fields).PanelMain;
        if (pSVar16 != (SlidingPanel_o *)0x0) {
          pUVar17 = (pSVar16->fields).Xfm;
          if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UIUtl__SetAnchors(pUVar17,(UnityEngine_Vector2_o)0x3e800000,
                            (UnityEngine_Vector2_o)0x3f8000003f400000,(MethodInfo *)0x0);
          pSVar16 = (__this->fields).PanelMain;
          if ((pSVar16 != (SlidingPanel_o *)0x0) &&
             (pUVar17 = (pSVar16->fields).Xfm, pUVar17 != (UnityEngine_RectTransform_o *)0x0)) {
            UnityEngine_RectTransform__set_offsetMin
                      (pUVar17,(UnityEngine_Vector2_o)0x42a00000c1700000,(MethodInfo *)0x0);
            pSVar16 = (__this->fields).PanelStats;
            if ((pSVar16 != (SlidingPanel_o *)0x0) &&
               (pUVar32 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pSVar16,(MethodInfo *)0x0),
               pUVar32 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive(pUVar32,false,(MethodInfo *)0x0);
              pUVar32 = (__this->fields).WrapperTrophyBonus;
              if (pUVar32 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar32,false,(MethodInfo *)0x0);
                pUVar32 = (__this->fields).WrapperBlueprintsFound;
                if (pUVar32 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar32,false,(MethodInfo *)0x0);
                  pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
                  if ((pBVar34 != (BattleSaveData_o *)0x0) &&
                     (pSVar18 = (pBVar34->fields).FoundBlueprints,
                     pSVar18 != (System_Collections_Generic_List_BuildingType__o *)0x0)) {
                    if ((pSVar18->fields)._size < 1) goto LAB_180525ba9;
                    I2_Loc_LocUtl__SetParameterValue
                              ((__this->fields).ParamsBlueprintsFound,StringLiteral_2347,
                               (((BattleSaveData_TypeInfo->static_fields->I->fields).FoundBlueprints
                                )->fields)._size,(MethodInfo *)0x0);
                    pUVar33 = (__this->fields).ImgBlueprintsFound;
                    uVar38 = 0;
                    if (pUVar33 != (UnityEngine_UI_Image_array *)0x0) {
                      lVar37 = 0x20;
                      goto LAB_1805259e2;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pGVar15 = GameCheatMgr_TypeInfo->static_fields->I;
        if (pGVar15 != (GameCheatMgr_o *)0x0) {
          GameCheatMgr__LogAutoTest(pGVar15,(MethodInfo *)0x0);
          if (DAT_18344268f == '\0') {
            FUN_1802b54c0(&SaveMgr_TypeInfo);
            FUN_1802b54c0(&SceneMgr_TypeInfo);
            DAT_18344268f = '\x01';
          }
          pSVar24 = SaveMgr_TypeInfo->static_fields->I;
          if (pSVar24 != (SaveMgr_o *)0x0) {
            SaveMgr__PreserveBattleResources(pSVar24,(MethodInfo *)0x0);
            pSVar24 = SaveMgr_TypeInfo->static_fields->I;
            if (pSVar24 != (SaveMgr_o *)0x0) {
              SaveMgr__ClearBattle(pSVar24,(MethodInfo *)0x0);
              __this_03 = SceneMgr_TypeInfo->static_fields->I;
              if (__this_03 != (SceneMgr_o *)0x0) {
                SceneMgr__LoadScene(__this_03,3,0.5,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    goto LAB_18052604b;
  }
  pCVar11 = (__this->fields).CharComboInfPanels;
  if (pCVar11 == (CharInfoPanel_array *)0x0) goto LAB_18052604b;
  if (*(uint *)&pCVar11->max_length <= uVar38) goto LAB_180526045;
  pCVar8 = *(CharInfoPanel_o **)((longlong)pCVar11->m_Items + lVar37 + -0x20);
  pMVar12 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar12 == (MetaSaveData_o *)0x0) goto LAB_18052604b;
  pCVar13 = (pMVar12->fields).Chars;
  pCVar36 = CharBattleInst_TypeInfo->static_fields->I;
  if (((pCVar36 == (CharBattleInst_o *)0x0) ||
      (pSVar14 = (System_Collections_Generic_List_int__o *)(pCVar36->fields).CombinedTypes,
      pSVar14 == (System_Collections_Generic_List_int__o *)0x0)) ||
     (uVar27 = System_Collections_Generic_List<int>__get_Item
                         (pSVar14,uVar38,
                          (MethodInfo_1382E30 *)
                          Method_System_Collections_Generic_List<CharType>_get_Item__),
     pCVar13 == (CharMetaInst_array *)0x0)) goto LAB_18052604b;
  if (*(uint *)&pCVar13->max_length <= uVar27) goto LAB_180526045;
  if (pCVar8 == (CharInfoPanel_o *)0x0) goto LAB_18052604b;
  CharInfoPanel__SetChar(pCVar8,pCVar13->m_Items[(int)uVar27],(MethodInfo *)0x0);
  uVar38 = uVar38 + 1;
  lVar37 = lVar37 + 8;
  pCVar36 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar36 == (CharBattleInst_o *)0x0) goto LAB_18052604b;
  goto LAB_180525750;
LAB_1805259e2:
  if (*(int *)&pUVar33->max_length <= (int)uVar38) {
    uVar38 = 0;
    pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar34 != (BattleSaveData_o *)0x0) goto LAB_180525a70;
    goto LAB_18052604b;
  }
  pUVar33 = (__this->fields).ImgBlueprintsFound;
  if (pUVar33 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18052604b;
  if (*(uint *)&pUVar33->max_length <= uVar38) goto LAB_180526045;
  pUVar19 = *(UnityEngine_Component_o **)((longlong)pUVar33->m_Items + lVar37 + -0x20);
  if ((pUVar19 == (UnityEngine_Component_o *)0x0) ||
     (pUVar32 = UnityEngine_Component__get_gameObject(pUVar19,(MethodInfo *)0x0),
     pUVar32 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18052604b;
  UnityEngine_GameObject__SetActive(pUVar32,false,(MethodInfo *)0x0);
  pUVar33 = (__this->fields).ImgBlueprintsFound;
  uVar38 = uVar38 + 1;
  lVar37 = lVar37 + 8;
  if (pUVar33 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18052604b;
  goto LAB_1805259e2;
LAB_180525a70:
  pSVar18 = (pBVar34->fields).FoundBlueprints;
  if (pSVar18 == (System_Collections_Generic_List_BuildingType__o *)0x0) goto LAB_18052604b;
  if ((pSVar18->fields)._size <= (int)uVar38) goto LAB_180525ba9;
  pUVar33 = (__this->fields).ImgBlueprintsFound;
  if (pUVar33 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18052604b;
  if ((int)*(uint *)&pUVar33->max_length <= (int)uVar38) goto LAB_180525ba9;
  if (*(uint *)&pUVar33->max_length <= uVar38) {
LAB_180526045:
    FUN_1802b5700();
    pcVar25 = (code *)swi(3);
    (*pcVar25)();
    return;
  }
  pUVar19 = *(UnityEngine_Component_o **)((longlong)pUVar33->m_Items + lVar40 + -0x20);
  if ((pUVar19 == (UnityEngine_Component_o *)0x0) ||
     (pUVar32 = UnityEngine_Component__get_gameObject(pUVar19,(MethodInfo *)0x0),
     pUVar32 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18052604b;
  UnityEngine_GameObject__SetActive(pUVar32,true,(MethodInfo *)0x0);
  pUVar33 = (__this->fields).ImgBlueprintsFound;
  if (pUVar33 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18052604b;
  if (*(uint *)&pUVar33->max_length <= uVar38) goto LAB_180526045;
  __this_01 = *(UnityEngine_UI_Image_o **)((longlong)pUVar33->m_Items + lVar40 + -0x20);
  pIVar20 = InfoDB_TypeInfo->static_fields->I;
  if (pIVar20 == (InfoDB_o *)0x0) goto LAB_18052604b;
  pBVar21 = (pIVar20->fields).Buildings;
  pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
  if (((pBVar34 == (BattleSaveData_o *)0x0) ||
      (pSVar14 = (System_Collections_Generic_List_int__o *)(pBVar34->fields).FoundBlueprints,
      pSVar14 == (System_Collections_Generic_List_int__o *)0x0)) ||
     (uVar27 = System_Collections_Generic_List<int>__get_Item
                         (pSVar14,uVar38,
                          (MethodInfo_1382E30 *)
                          Method_System_Collections_Generic_List<BuildingType>_get_Item__),
     pBVar21 == (BuildingInfo_array *)0x0)) goto LAB_18052604b;
  if (*(uint *)&pBVar21->max_length <= uVar27) goto LAB_180526045;
  if ((pBVar21->m_Items[(int)uVar27] == (BuildingInfo_o *)0x0) ||
     (__this_01 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18052604b;
  UnityEngine_UI_Image__set_sprite
            (__this_01,(pBVar21->m_Items[(int)uVar27]->fields).Icon,(MethodInfo *)0x0);
  uVar38 = uVar38 + 1;
  lVar40 = lVar40 + 8;
  pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar34 == (BattleSaveData_o *)0x0) goto LAB_18052604b;
  goto LAB_180525a70;
LAB_180525ba9:
  pUVar32 = (__this->fields).WrapperGears;
  if ((pUVar32 == (UnityEngine_GameObject_o *)0x0) ||
     (pUVar32 = (UnityEngine_GameObject_o *)
                System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar32,(MethodInfo *)0x0),
     pUVar32 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18052604b;
  UnityEngine_GameObject__SetActive(pUVar32,false,(MethodInfo *)0x0);
  pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar34 == (BattleSaveData_o *)0x0) goto LAB_18052604b;
  if ((pBVar34->fields).IsEndless != false) {
    pIVar1 = (__this->fields).LocLabelTime;
    if (pIVar1 == (I2_Loc_Localize_o *)0x0) goto LAB_18052604b;
    I2_Loc_Localize__SetTerm__ICF2(pIVar1,StringLiteral_16649,(MethodInfo *)0x0);
    pIVar1 = (__this->fields).LocFinalTime;
    if (pIVar1 == (I2_Loc_Localize_o *)0x0) goto LAB_18052604b;
    I2_Loc_Localize__SetTerm__ICF2(pIVar1,StringLiteral_8339,(MethodInfo *)0x0);
    pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar34 == (BattleSaveData_o *)0x0) goto LAB_18052604b;
    iVar39 = (pBVar34->fields).CurTurn - (pBVar34->fields).EndlessStartTurn;
    I2_Loc_LocUtl__SetParameterValue
              ((__this->fields).ParamsFinalTime,StringLiteral_2347,iVar39,(MethodInfo *)0x0);
    pMVar12 = MetaSaveData_TypeInfo->static_fields->I;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar22 = LevelMgr_TypeInfo->static_fields->I;
    if (((pLVar22 == (LevelMgr_o *)0x0) || (pMVar12 == (MetaSaveData_o *)0x0)) ||
       (pLVar35 = MetaSaveData__GetLvlData
                            (pMVar12,(pLVar22->fields).CurLevel,(pLVar22->fields).CurNGPlusLvl,
                             (MethodInfo *)0x0), pLVar35 == (LevelData_o *)0x0)) goto LAB_18052604b;
    if ((pLVar35->fields).BestEndlessDepth < iVar39) {
      (pLVar35->fields).BestEndlessDepth = iVar39;
      pIVar1 = (__this->fields).LocLabelBest;
      if (pIVar1 == (I2_Loc_Localize_o *)0x0) goto LAB_18052604b;
      I2_Loc_Localize__SetTerm__ICF2(pIVar1,StringLiteral_18149,(MethodInfo *)0x0);
      pIVar1 = (__this->fields).LocLabelBest;
      if ((pIVar1 == (I2_Loc_Localize_o *)0x0) ||
         (__this_04 = (ColoredGraphic_o *)
                      UnityEngine_Component__GetComponent<object>
                                ((UnityEngine_Component_o *)pIVar1,
                                 (MethodInfo_8B6A30 *)
                                 Method_UnityEngine_Component_GetComponent<ColoredGraphic>__),
         __this_04 == (ColoredGraphic_o *)0x0)) goto LAB_18052604b;
      ColoredGraphic__SetColor(__this_04,1,(MethodInfo *)0x0);
      pTVar2 = (__this->fields).TxtBest;
      if ((pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) ||
         (pUVar32 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pTVar2,(MethodInfo *)0x0),
         pUVar32 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18052604b;
      UnityEngine_GameObject__SetActive(pUVar32,false,(MethodInfo *)0x0);
    }
    else {
      pIVar1 = (__this->fields).LocLabelBest;
      if (pIVar1 == (I2_Loc_Localize_o *)0x0) goto LAB_18052604b;
      I2_Loc_Localize__SetTerm__ICF2(pIVar1,StringLiteral_3556,(MethodInfo *)0x0);
      pTVar2 = (__this->fields).TxtBest;
      if ((pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) ||
         (pUVar32 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pTVar2,(MethodInfo *)0x0),
         pUVar32 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18052604b;
      UnityEngine_GameObject__SetActive(pUVar32,true,(MethodInfo *)0x0);
      pIVar1 = (__this->fields).LocBest;
      if (pIVar1 == (I2_Loc_Localize_o *)0x0) goto LAB_18052604b;
      I2_Loc_Localize__SetTerm__ICF2(pIVar1,StringLiteral_8339,(MethodInfo *)0x0);
      I2_Loc_LocUtl__SetParameterValue
                ((__this->fields).ParamsBest,StringLiteral_2347,(pLVar35->fields).BestEndlessDepth,
                 (MethodInfo *)0x0);
    }
    pIVar1 = (__this->fields).LocLabelResources;
    if (pIVar1 == (I2_Loc_Localize_o *)0x0) goto LAB_18052604b;
    I2_Loc_Localize__SetTerm__ICF2(pIVar1,StringLiteral_8346,(MethodInfo *)0x0);
    pIVar1 = (__this->fields).LocLabelKills;
    if (pIVar1 == (I2_Loc_Localize_o *)0x0) goto LAB_18052604b;
    I2_Loc_Localize__SetTerm__ICF2(pIVar1,StringLiteral_8325,(MethodInfo *)0x0);
    pIVar1 = (__this->fields).LocLabelXP;
    if (pIVar1 == (I2_Loc_Localize_o *)0x0) goto LAB_18052604b;
    I2_Loc_Localize__SetTerm__ICF2(pIVar1,StringLiteral_8353,(MethodInfo *)0x0);
  }
  pGVar23 = GameCompleteObj_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar26 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)pGVar23,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
  ;
  if (!bVar26) {
    pGVar23 = GameCompleteObj_TypeInfo->static_fields->I;
    if (pGVar23 == (GameCompleteObj_o *)0x0) goto LAB_18052604b;
    if ((pGVar23->fields).DidRunGameComplete != false) goto LAB_180525ef0;
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_02 = AudioMgr_TypeInfo->static_fields->I;
  if (__this_02 != (AudioMgr_o *)0x0) {
    AudioMgr__PlayMusic(__this_02,StringLiteral_10207,(MethodInfo *)0x0);
LAB_180525ef0:
    if (DAT_18344268b == '\0') {
      FUN_1802b54c0(&GameOverUI_<_Run>d__56_TypeInfo);
      DAT_18344268b = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(GameOverUI_<_Run>d__56_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine
              ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    return;
  }
  goto LAB_18052604b;
}

/* ==================== GameOverUI :: protected override void MyUpdate() { } | RVA 0x5268D0 | VA 0x1805268D0 | Ghidra 函数: GameOverUI$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverUI__MyUpdate(GameOverUI_o *__this,MethodInfo *method)

{
  SlidingPanel_o *__this_00;
  InputMgr_o *pIVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  UnityEngine_RectTransform_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Vector2_o UVar6;
  float fVar7;
  float fVar8;
  float fStackX_c;
  
  if (DAT_183442688 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442688 = '\x01';
  }
  OverlayUI__MyUpdate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).PanelStats;
  if ((__this_00 != (SlidingPanel_o *)0x0) &&
     (__this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
     __this_01 != (UnityEngine_GameObject_o *)0x0)) {
    bVar5 = UnityEngine_GameObject__get_activeSelf(__this_01,(MethodInfo *)0x0);
    if (bVar5) {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar1 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180526aa2;
      fVar7 = InputMgr__GetAxis(pIVar1,0x17,(MethodInfo *)0x0);
      if (fVar7 != 0.0) {
        pUVar2 = (__this->fields).ScrlStats;
        if ((pUVar2 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
           (pUVar3 = (pUVar2->fields).m_Content, pUVar3 == (UnityEngine_RectTransform_o *)0x0))
        goto LAB_180526aa2;
        UVar6 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3,(MethodInfo *)0x0);
        fVar8 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
        fStackX_c = UVar6.fields.y;
        UnityEngine_RectTransform__set_anchoredPosition
                  (pUVar3,(UnityEngine_Vector2_o)
                          ((ulonglong)(uint)(fStackX_c - fVar8 * fVar7 * 120.0) << 0x20),
                   (MethodInfo *)0x0);
      }
    }
    if ((__this->fields)._isRunning != false) {
      return;
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 != (InputMgr_o *)0x0) {
      fVar7 = InputMgr__GetAxis(pIVar1,0x15,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).ScrlMain;
      if ((pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
         (pUVar3 = (pUVar2->fields).m_Content, pUVar3 != (UnityEngine_RectTransform_o *)0x0)) {
        UVar6 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3,(MethodInfo *)0x0);
        fVar8 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
        fStackX_c = UVar6.fields.y;
        UnityEngine_RectTransform__set_anchoredPosition
                  (pUVar3,(UnityEngine_Vector2_o)
                          ((ulonglong)(uint)(fStackX_c - fVar8 * fVar7 * 120.0) << 0x20),
                   (MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180526aa2:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== GameOverUI :: public override void Shake(float amt, float len) { } | RVA 0x526DA0 | VA 0x180526DA0 | Ghidra 函数: GameOverUI$$Shake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverUI__Shake(GameOverUI_o *__this,float amt,float len,MethodInfo *method)

{
  code *pcVar1;
  InputMgr_o *__this_00;
  float intensity;
  
  if (DAT_183442689 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442689 = '\x01';
  }
  OverlayUI__Shake((OverlayUI_o *)__this,amt,len,(MethodInfo *)0x0);
  if (3.0 < amt) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    __this_00 = InputMgr_TypeInfo->static_fields->I;
    if (__this_00 == (InputMgr_o *)0x0) goto LAB_180526e6b;
    intensity = 1.0;
  }
  else {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    __this_00 = InputMgr_TypeInfo->static_fields->I;
    if (__this_00 == (InputMgr_o *)0x0) {
LAB_180526e6b:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    intensity = 0.0;
  }
  InputMgr__RunHaptics(__this_00,intensity,(MethodInfo *)0x0);
  return;
}

/* ==================== GameOverUI :: private int CalculateXPEarned() { } | RVA 0x526670 | VA 0x180526670 | Ghidra 函数: GameOverUI$$CalculateXPEarned ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GameOverUI__CalculateXPEarned(GameOverUI_o *__this,MethodInfo *method)

{
  UpgradeMgr_o *pUVar1;
  LevelMgr_o *pLVar2;
  LevelInfo_o *pLVar3;
  BattleSaveData_o *pBVar4;
  GameCheatMgr_o *pGVar5;
  code *pcVar6;
  int32_t iVar7;
  double dVar8;
  float fVar9;
  
  if (DAT_18344268a == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344268a = '\x01';
  }
  pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar1 != (UpgradeMgr_o *)0x0) {
    fVar9 = (pUVar1->fields).BonusCharXP;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar2 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar2 != (LevelMgr_o *)0x0) &&
       (pLVar3 = (pLVar2->fields).CurLevelInfo, pLVar3 != (LevelInfo_o *)0x0)) {
      fVar9 = (fVar9 + 1.0) * (pLVar3->fields).XPMult;
      if (0 < (LevelMgr_TypeInfo->static_fields->I->fields).CurNGPlusLvl) {
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pLVar2 = LevelMgr_TypeInfo->static_fields->I;
        if (pLVar2 == (LevelMgr_o *)0x0) goto LAB_18052683f;
        fVar9 = fVar9 + (float)((pLVar2->fields).CurNGPlusLvl * 2);
      }
      pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar4 != (BattleSaveData_o *)0x0) {
        if ((pBVar4->fields).IsEndless == false) {
          iVar7 = (pBVar4->fields).NumKills;
        }
        else {
          iVar7 = (pBVar4->fields).NumEndlessKills;
        }
        if (DAT_183441d8d == '\0') {
          FUN_1802b54c0(&System_Math_TypeInfo);
          DAT_183441d8d = '\x01';
        }
        if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        dVar8 = (double)FUN_18034a5b0((double)((float)iVar7 * fVar9));
        if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
        }
        pGVar5 = GameCheatMgr_TypeInfo->static_fields->I;
        if (pGVar5 != (GameCheatMgr_o *)0x0) {
          iVar7 = 0;
          if ((pGVar5->fields).EnableAutoTesting == false) {
            iVar7 = (int)dVar8;
          }
          return iVar7;
        }
      }
    }
  }
LAB_18052683f:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  iVar7 = (*pcVar6)();
  return iVar7;
}

/* ==================== GameOverUI :: private IEnumerator<float> _Run() { } | RVA 0x526E80 | VA 0x180526E80 | Ghidra 函数: GameOverUI$$_Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GameOverUI___Run(GameOverUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344268b == '\0') {
    FUN_1802b54c0(&GameOverUI_<_Run>d__56_TypeInfo);
    DAT_18344268b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GameOverUI_<_Run>d__56_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GameOverUI :: public bool IsRunning() { } | RVA 0x5268C0 | VA 0x1805268C0 | Ghidra 函数: GameOverUI$$IsRunning ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameOverUI__IsRunning(GameOverUI_o *__this,MethodInfo *method)

{
  return (__this->fields)._isRunning;
}

/* ==================== GameOverUI :: public override void Deactivate() { } | RVA 0x526850 | VA 0x180526850 | Ghidra 函数: GameOverUI$$Deactivate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverUI__Deactivate(GameOverUI_o *__this,MethodInfo *method)

{
  CamMgr_o *pCVar1;
  UnityEngine_Camera_o *__this_00;
  code *pcVar2;
  
  if (DAT_18344268c == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    DAT_18344268c = '\x01';
  }
  OverlayUI__Deactivate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  pCVar1 = CamMgr_TypeInfo->static_fields->I;
  if ((pCVar1 != (CamMgr_o *)0x0) &&
     (__this_00 = (pCVar1->fields).Cam, __this_00 != (UnityEngine_Camera_o *)0x0)) {
    UnityEngine_Camera__set_cullingMask
              (__this_00,(pCVar1->fields).DefaultCullingMask,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GameOverUI :: protected override void OnEntryComplete() { } | RVA 0x526B50 | VA 0x180526B50 | Ghidra 函数: GameOverUI$$OnEntryComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverUI__OnEntryComplete(GameOverUI_o *__this,MethodInfo *method)

{
  CamMgr_o *pCVar1;
  UnityEngine_Camera_o *__this_00;
  code *pcVar2;
  int32_t value;
  System_String_array *layerNames;
  
  if (DAT_18344268d == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_4243);
    DAT_18344268d = '\x01';
  }
  OverlayUI__OnEntryComplete((OverlayUI_o *)__this,(MethodInfo *)0x0);
  pCVar1 = CamMgr_TypeInfo->static_fields->I;
  if (pCVar1 != (CamMgr_o *)0x0) {
    __this_00 = (pCVar1->fields).Cam;
    layerNames = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
    if (layerNames != (System_String_array *)0x0) {
      if (*(int *)&layerNames->max_length == 0) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      layerNames->m_Items[0] = StringLiteral_4243;
      thunk_FUN_180331db0(layerNames->m_Items);
      value = UnityEngine_LayerMask__GetMask(layerNames,(MethodInfo *)0x0);
      if (__this_00 != (UnityEngine_Camera_o *)0x0) {
        UnityEngine_Camera__set_cullingMask(__this_00,value,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GameOverUI :: private void OnBaseClicked() { } | RVA 0x526AB0 | VA 0x180526AB0 | Ghidra 函数: GameOverUI$$OnBaseClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverUI__OnBaseClicked(GameOverUI_o *__this,MethodInfo *method)

{
  GameMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_18344268e == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    DAT_18344268e = '\x01';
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

/* ==================== GameOverUI :: private void OnRestartClicked() { } | RVA 0x526D00 | VA 0x180526D00 | Ghidra 函数: GameOverUI$$OnRestartClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverUI__OnRestartClicked(GameOverUI_o *__this,MethodInfo *method)

{
  SaveMgr_o *pSVar1;
  SceneMgr_o *__this_00;
  code *pcVar2;
  
  if (DAT_18344268f == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_18344268f = '\x01';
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

/* ==================== GameOverUI :: private void OnExitDemoClicked() { } | RVA 0x526C20 | VA 0x180526C20 | Ghidra 函数: GameOverUI$$OnExitDemoClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverUI__OnExitDemoClicked(GameOverUI_o *__this,MethodInfo *method)

{
  SceneMgr_o *__this_00;
  FullScreenMessageUI_o *pFVar1;
  I2_Loc_Localize_o *__this_01;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183442690 == '\0') {
    FUN_1802b54c0(&FullScreenMessageUI_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_183442690 = '\x01';
  }
  __this_00 = SceneMgr_TypeInfo->static_fields->I;
  if (__this_00 != (SceneMgr_o *)0x0) {
    bVar3 = SceneMgr__IsLoading(__this_00,(MethodInfo *)0x0);
    if (bVar3) {
      return;
    }
    pFVar1 = FullScreenMessageUI_TypeInfo->static_fields->I;
    if (pFVar1 != (FullScreenMessageUI_o *)0x0) {
      if (DAT_18344264b == '\0') {
        FUN_1802b54c0(&StringLiteral_10746);
        DAT_18344264b = '\x01';
      }
      (*(pFVar1->klass->vtable)._24_Activate.methodPtr)
                (pFVar1,(pFVar1->klass->vtable)._24_Activate.method);
      __this_01 = (pFVar1->fields).LocMessage;
      (pFVar1->fields).Type = 0;
      if (__this_01 != (I2_Loc_Localize_o *)0x0) {
        I2_Loc_Localize__SetTerm__ICF2(__this_01,StringLiteral_10746,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GameOverUI :: private void OnEndlessClicked() { } | RVA 0x526B00 | VA 0x180526B00 | Ghidra 函数: GameOverUI$$OnEndlessClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverUI__OnEndlessClicked(GameOverUI_o *__this,MethodInfo *method)

{
  GameMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442691 == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    DAT_183442691 = '\x01';
  }
  __this_00 = GameMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GameMgr_o *)0x0) {
    GameMgr__EnterEndless(__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GameOverUI :: public void .ctor() { } | RVA 0x526EF0 | VA 0x180526EF0 | Ghidra 函数: GameOverUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverUI___ctor(GameOverUI_o *__this,MethodInfo *method)

{
  if (DAT_183442692 == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_183442692 = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GameOverUI.<_Run>d__56 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GameOverUI.<_Run>d__56 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GameOverUI.<_Run>d__56 :: private bool MoveNext() { } | RVA 0x52B080 | VA 0x18052B080 | Ghidra 函数: GameOverUI.<_Run>d__56$$MoveNext ==================== */
/* WARNING: Removing unreachable block (ram,0x00018052bc44) */
/* WARNING: Removing unreachable block (ram,0x00018052bc7f) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameOverUI_<_Run>d__56__MoveNext(GameOverUI___Run_d__56_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  GameOverUI_o *__this_00;
  PetDisplayItem_array *pPVar3;
  UnityEngine_Component_o *pUVar4;
  MetaSaveData_o *pMVar5;
  CharMetaInst_array *pCVar6;
  System_Collections_Generic_List_int__o *__this_01;
  CharInfoPanel_array *pCVar7;
  CharInfo_o *__this_02;
  AudioMgr_o *pAVar8;
  InputMgr_o *__this_03;
  GameCharInfoUI_o *pGVar9;
  System_Collections_Generic_List_CharType__o *pSVar10;
  System_Collections_Generic_List_BuildingType__o *pSVar11;
  IconMgr_o *pIVar12;
  LevelMgr_o *pLVar13;
  InfoDB_o *pIVar14;
  BuildingInfo_array *pBVar15;
  BuildingInfo_o *__this_04;
  UnityEngine_UI_Image_o *pUVar16;
  I2_Loc_Localize_o *pIVar17;
  I2_Loc_LocalizationParamsManager_o *__this_05;
  UpgradeMgr_o *pUVar18;
  CharBattleInst_o *pCVar19;
  UnityEngine_UI_ScrollRect_o *pUVar20;
  SaveMgr_o *__this_06;
  SlidingPanel_o *pSVar21;
  UnityEngine_RectTransform_o *pUVar22;
  AnimCurveMgr_o *pAVar23;
  UnityEngine_AnimationCurve_o *curve;
  BuildingMgr_o *pBVar24;
  BattleSaveData_o *pBVar25;
  GameCompleteObj_o *pGVar26;
  GameCompleteObjDLC_o *pGVar27;
  CoolButton_o *pCVar28;
  code *pcVar29;
  char cVar30;
  bool bVar31;
  undefined uVar32;
  uint uVar33;
  int iVar34;
  int32_t iVar35;
  CharMetaInst_o *pCVar36;
  UnityEngine_RectTransform_o *pUVar37;
  System_String_o *pSVar38;
  UnityEngine_GameObject_o *pUVar39;
  UnityEngine_Vector2_o UVar40;
  System_Collections_Generic_IEnumerator_float__o *pSVar41;
  UnityEngine_Vector2_o startOffsetMin;
  UnityEngine_Vector2_o startOffsetMax;
  CharInfoPanel_o *pCVar42;
  uint uVar43;
  int32_t iVar44;
  longlong lVar45;
  longlong lVar46;
  float fVar47;
  double dVar48;
  UnityEngine_Vector2_Fields value;
  float fVar49;
  float fStackX_8;
  
  if (DAT_183442693 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GameCharInfoUI_TypeInfo);
    FUN_1802b54c0(&GameCompleteObjDLC_TypeInfo);
    FUN_1802b54c0(&GameCompleteObj_TypeInfo);
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_UI_LayoutRebuilder_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10676);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_1410);
    FUN_1802b54c0(&StringLiteral_10648);
    DAT_183442693 = '\x01';
  }
  uVar33 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (0x15 < uVar33) {
    return false;
  }
  uVar43 = 0;
  switch(uVar33) {
  case 0:
    (__this->fields).__1__state = -1;
    if (__this_00 != (GameOverUI_o *)0x0) {
      pUVar39 = (__this_00->fields).WrapperTime;
      (__this_00->fields)._isRunning = true;
      if (pUVar39 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar39,false,(MethodInfo *)0x0);
        pUVar39 = (__this_00->fields).WrapperKills;
        if (pUVar39 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar39,false,(MethodInfo *)0x0);
          pUVar39 = (__this_00->fields).WrapperResources;
          if (pUVar39 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar39,false,(MethodInfo *)0x0);
            pCVar42 = (__this_00->fields).CharInfPanel;
            if ((pCVar42 != (CharInfoPanel_o *)0x0) &&
               (pUVar39 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pCVar42,(MethodInfo *)0x0),
               pUVar39 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive(pUVar39,false,(MethodInfo *)0x0);
              pUVar39 = (__this_00->fields).WrapperBtns;
              if (pUVar39 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar39,false,(MethodInfo *)0x0);
                pUVar39 = (__this_00->fields).WrapperBlueprintsFound;
                if (pUVar39 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar39,false,(MethodInfo *)0x0);
                  pUVar39 = (__this_00->fields).WrapperTrophyBonus;
                  if (pUVar39 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive(pUVar39,false,(MethodInfo *)0x0);
                    pUVar37 = (__this_00->fields).WrapperBest;
                    if ((pUVar37 != (UnityEngine_RectTransform_o *)0x0) &&
                       (pUVar39 = UnityEngine_Component__get_gameObject
                                            ((UnityEngine_Component_o *)pUVar37,(MethodInfo *)0x0),
                       pUVar39 != (UnityEngine_GameObject_o *)0x0)) {
                      UnityEngine_GameObject__SetActive(pUVar39,false,(MethodInfo *)0x0);
                      lVar45 = 0x20;
                      lVar46 = 0x20;
                      uVar33 = uVar43;
                      while (pPVar3 = (__this_00->fields).PetInfPanels,
                            pPVar3 != (PetDisplayItem_array *)0x0) {
                        if (*(int *)&pPVar3->max_length <= (int)uVar33) goto code_r0x00018052b3f0;
                        if (*(uint *)&pPVar3->max_length <= uVar33) goto code_r0x00018052cd55;
                        pUVar4 = *(UnityEngine_Component_o **)
                                  ((longlong)pPVar3->m_Items + lVar46 + -0x20);
                        if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
                           (pUVar39 = UnityEngine_Component__get_gameObject
                                                (pUVar4,(MethodInfo *)0x0),
                           pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
                        UnityEngine_GameObject__SetActive(pUVar39,false,(MethodInfo *)0x0);
                        uVar33 = uVar33 + 1;
                        lVar46 = lVar46 + 8;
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
    break;
  case 1:
    (__this->fields).__1__state = -1;
    if (__this_00 != (GameOverUI_o *)0x0) {
code_r0x00018052b452:
      cVar30 = (*(__this_00->klass->vtable)._35_IsAnimating.methodPtr)(__this_00);
      if (cVar30 == '\0') {
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar47 = MEC_Timing__WaitForSeconds(0.25,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar47;
        (__this->fields).__1__state = 2;
        return true;
      }
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    break;
  case 2:
    (__this->fields).__1__state = -1;
    pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
    if (((pCVar19 != (CharBattleInst_o *)0x0) &&
        (CharBattleInst__PlayShootSFX(pCVar19,(MethodInfo *)0x0), __this_00 != (GameOverUI_o *)0x0))
       && (pUVar39 = (__this_00->fields).WrapperTime, pUVar39 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar39,true,(MethodInfo *)0x0);
      (*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
      pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar25 != (BattleSaveData_o *)0x0) {
        if ((pBVar25->fields).IsEndless != false) {
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          fVar47 = MEC_Timing__WaitForSeconds(0.4,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar47;
          (__this->fields).__1__state = 3;
          return true;
        }
        goto code_r0x00018052b605;
      }
    }
    break;
  case 3:
    (__this->fields).__1__state = -1;
    pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
    if (((pCVar19 != (CharBattleInst_o *)0x0) &&
        (CharBattleInst__PlayShootSFX(pCVar19,(MethodInfo *)0x0), __this_00 != (GameOverUI_o *)0x0))
       && ((pUVar37 = (__this_00->fields).WrapperBest, pUVar37 != (UnityEngine_RectTransform_o *)0x0
           && (pUVar39 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pUVar37,(MethodInfo *)0x0),
              pUVar39 != (UnityEngine_GameObject_o *)0x0)))) {
      UnityEngine_GameObject__SetActive(pUVar39,true,(MethodInfo *)0x0);
      (*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
code_r0x00018052b605:
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar47 = MEC_Timing__WaitForSeconds(0.4,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar47;
      (__this->fields).__1__state = 4;
      return true;
    }
    break;
  case 4:
    (__this->fields).__1__state = -1;
    pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
    if (((pCVar19 != (CharBattleInst_o *)0x0) &&
        (CharBattleInst__PlayShootSFX(pCVar19,(MethodInfo *)0x0), __this_00 != (GameOverUI_o *)0x0))
       && (pUVar39 = (__this_00->fields).WrapperResources,
          pUVar39 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar39,true,(MethodInfo *)0x0);
      (*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar47 = MEC_Timing__WaitForSeconds(0.4,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar47;
      (__this->fields).__1__state = 5;
      return true;
    }
    break;
  case 5:
    (__this->fields).__1__state = -1;
    pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
    if (((pCVar19 != (CharBattleInst_o *)0x0) &&
        (CharBattleInst__PlayShootSFX(pCVar19,(MethodInfo *)0x0), __this_00 != (GameOverUI_o *)0x0))
       && (pUVar39 = (__this_00->fields).WrapperKills, pUVar39 != (UnityEngine_GameObject_o *)0x0))
    {
      UnityEngine_GameObject__SetActive(pUVar39,true,(MethodInfo *)0x0);
      (*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar47 = MEC_Timing__WaitForSeconds(0.4,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar47;
      (__this->fields).__1__state = 6;
      return true;
    }
    break;
  case 6:
    (__this->fields).__1__state = -1;
    pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
    if (((pCVar19 == (CharBattleInst_o *)0x0) ||
        (CharBattleInst__PlayShootSFX(pCVar19,(MethodInfo *)0x0), __this_00 == (GameOverUI_o *)0x0))
       || (pUVar39 = (__this_00->fields).WrapperXP, pUVar39 == (UnityEngine_GameObject_o *)0x0))
    break;
    UnityEngine_GameObject__SetActive(pUVar39,true,(MethodInfo *)0x0);
    (*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
    (__this->fields)._i_5__2 = 0;
    goto code_r0x00018052bf42;
  case 7:
    (__this->fields).__1__state = -1;
    if (__this_00 != (GameOverUI_o *)0x0) {
      iVar35 = GameOverUI__CalculateXPEarned(__this_00,(MethodInfo *)0x0);
      (__this->fields)._numXPGained_5__3 = iVar35;
      if ((__this->fields)._i_5__2 == 0) {
        pUVar18 = UpgradeMgr_TypeInfo->static_fields->I;
        if ((pUVar18 == (UpgradeMgr_o *)0x0) ||
           (__this_02 = (pUVar18->fields).CurChar, __this_02 == (CharInfo_o *)0x0)) break;
        pCVar36 = CharInfo__GetInst(__this_02,(MethodInfo *)0x0);
        (__this->fields)._ch_5__4 = pCVar36;
        thunk_FUN_180331db0(&(__this->fields)._ch_5__4,pCVar36);
        pCVar42 = (__this_00->fields).CharInfPanel;
      }
      else {
        pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar5 == (MetaSaveData_o *)0x0) break;
        pCVar6 = (pMVar5->fields).Chars;
        pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
        if (((pCVar19 == (CharBattleInst_o *)0x0) ||
            (__this_01 = (System_Collections_Generic_List_int__o *)(pCVar19->fields).CombinedTypes,
            __this_01 == (System_Collections_Generic_List_int__o *)0x0)) ||
           (uVar33 = System_Collections_Generic_List<int>__get_Item
                               (__this_01,(__this->fields)._i_5__2 + -1,
                                (MethodInfo_1382E30 *)
                                Method_System_Collections_Generic_List<CharType>_get_Item__),
           pCVar6 == (CharMetaInst_array *)0x0)) break;
        if (*(uint *)&pCVar6->max_length <= uVar33) {
code_r0x00018052cd55:
          FUN_1802b5700();
          pcVar29 = (code *)swi(3);
          uVar32 = (*pcVar29)();
          return (bool)uVar32;
        }
        (__this->fields)._ch_5__4 = pCVar6->m_Items[(int)uVar33];
        thunk_FUN_180331db0(&(__this->fields)._ch_5__4);
        pCVar7 = (__this_00->fields).CharComboInfPanels;
        if (pCVar7 == (CharInfoPanel_array *)0x0) break;
        iVar2 = (__this->fields)._i_5__2;
        if (*(uint *)&pCVar7->max_length <= iVar2 - 1U) goto code_r0x00018052cd55;
        pCVar42 = pCVar7->m_Items[(longlong)iVar2 + -1];
      }
      (__this->fields)._tgtPanel_5__5 = pCVar42;
      thunk_FUN_180331db0(&(__this->fields)._tgtPanel_5__5);
      pCVar36 = (__this->fields)._ch_5__4;
      if (pCVar36 != (CharMetaInst_o *)0x0) {
        piVar1 = &(pCVar36->fields).NumBattles;
        *piVar1 = *piVar1 + 1;
        pCVar42 = (__this->fields)._tgtPanel_5__5;
        if ((pCVar42 != (CharInfoPanel_o *)0x0) &&
           (pUVar39 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pCVar42,(MethodInfo *)0x0),
           pUVar39 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar39,true,(MethodInfo *)0x0);
          pUVar20 = (__this_00->fields).ScrlMain;
          if (pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0) {
            UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2
                      (pUVar20,0.0,(MethodInfo *)0x0);
            (__this->fields).__1__state = 8;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
    break;
  case 8:
    (__this->fields).__1__state = -1;
    if ((__this_00 != (GameOverUI_o *)0x0) &&
       (pUVar20 = (__this_00->fields).ScrlMain, pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
      pUVar37 = (pUVar20->fields).m_Content;
      if (*(int *)&(UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar37,(MethodInfo *)0x0);
      UnityEngine_Canvas__ForceUpdateCanvases((MethodInfo *)0x0);
      pUVar20 = (__this_00->fields).ScrlMain;
      if (pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0) {
        UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2
                  (pUVar20,0.0,(MethodInfo *)0x0);
        pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar19 != (CharBattleInst_o *)0x0) {
          CharBattleInst__PlayShootSFX(pCVar19,(MethodInfo *)0x0);
          (*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          fVar47 = MEC_Timing__WaitForSeconds(0.25,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar47;
          (__this->fields).__1__state = 9;
          return true;
        }
      }
    }
    break;
  case 9:
    pCVar42 = (__this->fields)._tgtPanel_5__5;
    (__this->fields).__1__state = -1;
    if (pCVar42 == (CharInfoPanel_o *)0x0) break;
    CharInfoPanel__EnterXPActive(pCVar42,(MethodInfo *)0x0);
    (__this->fields)._lastTickTime_5__6 = 0.0;
    goto code_r0x00018052bab2;
  case 10:
    (__this->fields).__1__state = -1;
    goto code_r0x00018052bb6d;
  case 0xb:
    (__this->fields).__1__state = -1;
    goto code_r0x00018052bed5;
  case 0xc:
    (__this->fields).__1__state = -1;
code_r0x00018052bab2:
    if (0 < (__this->fields)._numXPGained_5__3) {
      pCVar36 = (__this->fields)._ch_5__4;
      if (pCVar36 == (CharMetaInst_o *)0x0) break;
      if ((pCVar36->fields).Lvl < 99) {
        fVar47 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        pCVar36 = (__this->fields)._ch_5__4;
        (__this->fields)._startTime_5__7 = fVar47;
        if (pCVar36 != (CharMetaInst_o *)0x0) {
          iVar35 = CharMetaInst__GetTgtXP(pCVar36,-1,(MethodInfo *)0x0);
          pCVar36 = (__this->fields)._ch_5__4;
          (__this->fields)._tgtXP_5__8 = iVar35;
          if (pCVar36 != (CharMetaInst_o *)0x0) {
            iVar44 = (pCVar36->fields).CurXP + (__this->fields)._numXPGained_5__3;
            if (iVar35 < iVar44) {
              iVar44 = iVar35;
            }
            (__this->fields)._nextXP_5__9 = iVar44;
            if (pCVar36 != (CharMetaInst_o *)0x0) {
              iVar34 = iVar35 - (pCVar36->fields).CurXP;
              iVar2 = (__this->fields)._numXPGained_5__3;
              if (iVar34 <= iVar2) {
                iVar2 = iVar34;
              }
              (__this->fields)._curBarXPGain_5__10 = iVar2;
              fVar47 = (float)iVar2 / (float)iVar35;
              if (fVar47 != 1.0) {
                fVar47 = 1.0;
              }
              fVar47 = fVar47 * 0.5;
              if (fVar47 < 0.05) {
                fVar47 = 0.05;
              }
              (__this->fields)._xpGainLen_5__11 = fVar47;
code_r0x00018052bb6d:
              fVar47 = UnityEngine_Time__get_time((MethodInfo *)0x0);
              if (fVar47 - (__this->fields)._startTime_5__7 < (__this->fields)._xpGainLen_5__11) {
                fVar47 = UnityEngine_Time__get_time((MethodInfo *)0x0);
                pCVar36 = (__this->fields)._ch_5__4;
                if (pCVar36 != (CharMetaInst_o *)0x0) {
                  iVar2 = (__this->fields)._nextXP_5__9;
                  fVar49 = (float)(pCVar36->fields).CurXP;
                  fVar47 = (fVar47 - (__this->fields)._startTime_5__7) /
                           (__this->fields)._xpGainLen_5__11;
                  if (fVar47 < 0.0) {
                    fVar47 = 0.0;
                  }
                  else if (1.0 < fVar47) {
                    fVar47 = 1.0;
                  }
                  if (DAT_183441c9f == '\0') {
                    FUN_1802b54c0(&System_Math_TypeInfo);
                    DAT_183441c9f = '\x01';
                  }
                  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  if (((float)iVar2 - fVar49) * fVar47 + fVar49 < 0.0) {
                    dVar48 = (double)FUN_18034a220();
                    if (dVar48 == -0.5) {
                      dVar48 = 0.0;
                    }
                    else {
                      dVar48 = (double)FUN_18034a5b0();
                    }
                  }
                  else {
                    dVar48 = (double)FUN_18034a220();
                    if (dVar48 == 0.5) {
                      dVar48 = 0.0;
                    }
                    else {
                      dVar48 = (double)FUN_18034a680();
                    }
                  }
                  pCVar42 = (__this->fields)._tgtPanel_5__5;
                  if (pCVar42 != (CharInfoPanel_o *)0x0) {
                    CharInfoPanel__SetXPVal(pCVar42,(int)dVar48,(MethodInfo *)0x0);
                    fVar47 = UnityEngine_Time__get_time((MethodInfo *)0x0);
                    if (fVar47 - (__this->fields)._lastTickTime_5__6 < 0.05) {
code_r0x00018052bd5b:
                      (__this->fields).__1__state = 10;
                      (__this->fields).__2__current = 0.0;
                      return true;
                    }
                    fVar47 = UnityEngine_Time__get_time((MethodInfo *)0x0);
                    (__this->fields)._lastTickTime_5__6 = fVar47;
                    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                    }
                    pAVar8 = AudioMgr_TypeInfo->static_fields->I;
                    if (pAVar8 != (AudioMgr_o *)0x0) {
                      AudioMgr__PlayEvent(pAVar8,StringLiteral_10676,(UnityEngine_Transform_o *)0x0,
                                          1.0,(MethodInfo *)0x0);
                      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(InputMgr_TypeInfo);
                      }
                      __this_03 = InputMgr_TypeInfo->static_fields->I;
                      if (__this_03 != (InputMgr_o *)0x0) {
                        InputMgr__RunHaptics(__this_03,0.0,(MethodInfo *)0x0);
                        goto code_r0x00018052bd5b;
                      }
                    }
                  }
                }
              }
              else {
                pCVar36 = (__this->fields)._ch_5__4;
                if ((__this->fields)._nextXP_5__9 == (__this->fields)._tgtXP_5__8) {
                  (__this->fields)._numXPGained_5__3 =
                       (__this->fields)._numXPGained_5__3 - (__this->fields)._curBarXPGain_5__10;
                  if (pCVar36 != (CharMetaInst_o *)0x0) {
                    (pCVar36->fields).CurXP = (__this->fields)._tgtXP_5__8;
                    pCVar36 = (__this->fields)._ch_5__4;
                    if (pCVar36 != (CharMetaInst_o *)0x0) {
                      CharMetaInst__AddLvl(pCVar36,(MethodInfo *)0x0);
                      pCVar42 = (__this->fields)._tgtPanel_5__5;
                      if ((pCVar42 != (CharInfoPanel_o *)0x0) &&
                         (CharInfoPanel__SetChar
                                    (pCVar42,(__this->fields)._ch_5__4,(MethodInfo *)0x0),
                         __this_00 != (GameOverUI_o *)0x0)) {
                        (*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
                        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                        }
                        pAVar8 = AudioMgr_TypeInfo->static_fields->I;
                        if (pAVar8 != (AudioMgr_o *)0x0) {
                          AudioMgr__PlayEvent(pAVar8,StringLiteral_10648,
                                              (UnityEngine_Transform_o *)0x0,1.0,(MethodInfo *)0x0);
                          pGVar9 = GameCharInfoUI_TypeInfo->static_fields->I;
                          if (pGVar9 != (GameCharInfoUI_o *)0x0) {
                            (pGVar9->fields)._curChar = (__this->fields)._ch_5__4;
                            thunk_FUN_180331db0(&(pGVar9->fields)._curChar);
                            GameCharInfoUI__SetPage(pGVar9,0,false,(MethodInfo *)0x0);
                            (*(pGVar9->klass->vtable)._24_Activate.methodPtr)(pGVar9);
code_r0x00018052bed5:
                            pGVar9 = GameCharInfoUI_TypeInfo->static_fields->I;
                            if (pGVar9 != (GameCharInfoUI_o *)0x0) {
                              bVar31 = UnityEngine_Behaviour__get_isActiveAndEnabled
                                                 ((UnityEngine_Behaviour_o *)pGVar9,
                                                  (MethodInfo *)0x0);
                              if (bVar31) {
                                (__this->fields).__1__state = 0xb;
                                (__this->fields).__2__current = 0.0;
                                return true;
                              }
                              goto code_r0x00018052bdb1;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else if (pCVar36 != (CharMetaInst_o *)0x0) {
                  (pCVar36->fields).CurXP =
                       (pCVar36->fields).CurXP + (__this->fields)._numXPGained_5__3;
                  pCVar36 = (__this->fields)._ch_5__4;
                  if ((pCVar36 != (CharMetaInst_o *)0x0) &&
                     (pCVar42 = (__this->fields)._tgtPanel_5__5, pCVar42 != (CharInfoPanel_o *)0x0))
                  {
                    CharInfoPanel__SetXPVal(pCVar42,(pCVar36->fields).CurXP,(MethodInfo *)0x0);
                    (__this->fields)._numXPGained_5__3 = 0;
code_r0x00018052bdb1:
                    (__this->fields).__1__state = 0xc;
                    (__this->fields).__2__current = 0.0;
                    return true;
                  }
                }
              }
            }
          }
        }
        break;
      }
    }
    pCVar42 = (__this->fields)._tgtPanel_5__5;
    if (pCVar42 == (CharInfoPanel_o *)0x0) break;
    CharInfoPanel__ExitXPActive(pCVar42,(MethodInfo *)0x0);
    (__this->fields)._ch_5__4 = (CharMetaInst_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._ch_5__4);
    (__this->fields)._tgtPanel_5__5 = (CharInfoPanel_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._tgtPanel_5__5);
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
code_r0x00018052bf42:
    pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
    if ((pCVar19 == (CharBattleInst_o *)0x0) ||
       (pSVar10 = (pCVar19->fields).CombinedTypes,
       pSVar10 == (System_Collections_Generic_List_CharType__o *)0x0)) break;
    if ((__this->fields)._i_5__2 <= (pSVar10->fields)._size) {
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar47 = MEC_Timing__WaitForSeconds(0.4,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar47;
      (__this->fields).__1__state = 7;
      return true;
    }
    pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar25 == (BattleSaveData_o *)0x0) ||
       (pSVar11 = (pBVar25->fields).FoundBlueprints,
       pSVar11 == (System_Collections_Generic_List_BuildingType__o *)0x0)) break;
    if (0 < (pSVar11->fields)._size) {
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar47 = MEC_Timing__WaitForSeconds(0.25,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar47;
      (__this->fields).__1__state = 0xd;
      return true;
    }
code_r0x00018052c158:
    pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar25 == (BattleSaveData_o *)0x0) break;
    if ((pBVar25->fields).CompletedLevel != false) {
      if ((pBVar25->fields).IsLatestUnlockedLvlWithGearSpace != false) {
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar47 = MEC_Timing__WaitForSeconds(0.5,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar47;
        (__this->fields).__1__state = 0x10;
        return true;
      }
code_r0x00018052c5eb:
      pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar25 == (BattleSaveData_o *)0x0) break;
      if (((pBVar25->fields).IsFirstTimeCompletingDifficultyWithChar != false) &&
         ((pBVar25->fields).IsEndless == false)) {
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(LevelMgr_TypeInfo);
        }
        pLVar13 = LevelMgr_TypeInfo->static_fields->I;
        if (pLVar13 == (LevelMgr_o *)0x0) break;
        iVar35 = (pLVar13->fields).CurLevel;
        if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        iVar35 = BuildingUtl__GetCompletionIdol(iVar35,(MethodInfo *)0x0);
        (__this->fields)._idolType_5__12 = iVar35;
        if (iVar35 != 0x7d) {
          pBVar24 = BuildingMgr_TypeInfo->static_fields->I;
          if (pBVar24 == (BuildingMgr_o *)0x0) break;
          bVar31 = BuildingMgr__IsBuildingBuilt(pBVar24,iVar35,(MethodInfo *)0x0);
          if (bVar31) {
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            fVar47 = MEC_Timing__WaitForSeconds(0.5,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar47;
            (__this->fields).__1__state = 0x13;
            return true;
          }
        }
      }
    }
code_r0x00018052c910:
    __this_06 = SaveMgr_TypeInfo->static_fields->I;
    if ((((__this_06 == (SaveMgr_o *)0x0) ||
         (SaveMgr__MarkMetaDirty(__this_06,(MethodInfo *)0x0), __this_00 == (GameOverUI_o *)0x0)) ||
        (pSVar21 = (__this_00->fields).PanelStats, pSVar21 == (SlidingPanel_o *)0x0)) ||
       (pUVar39 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pSVar21,(MethodInfo *)0x0),
       pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
    UnityEngine_GameObject__SetActive(pUVar39,true,(MethodInfo *)0x0);
    pSVar21 = (__this_00->fields).PanelStats;
    if (pSVar21 == (SlidingPanel_o *)0x0) break;
    SlidingPanel__AnimateEntry(pSVar21,3,0.25,0.2,(MethodInfo *)0x0);
    pSVar21 = (__this_00->fields).PanelStats;
    if (pSVar21 == (SlidingPanel_o *)0x0) break;
    pUVar37 = (pSVar21->fields).Xfm;
    pUVar22 = (pSVar21->fields).Xfm;
    if (pUVar37 == (UnityEngine_RectTransform_o *)0x0) break;
    UVar40 = UnityEngine_RectTransform__get_offsetMin(pUVar37,(MethodInfo *)0x0);
    fStackX_8 = UVar40.fields.x;
    UVar40.fields.y = 80.0;
    UVar40.fields.x = fStackX_8;
    UnityEngine_RectTransform__set_offsetMin(pUVar22,UVar40,(MethodInfo *)0x0);
    pSVar21 = (__this_00->fields).PanelMain;
    if (pSVar21 == (SlidingPanel_o *)0x0) break;
    pUVar37 = (pSVar21->fields).Xfm;
    pAVar23 = AnimCurveMgr_TypeInfo->static_fields->I;
    if (pAVar23 == (AnimCurveMgr_o *)0x0) break;
    curve = (pAVar23->fields).CrvEaseOut;
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar41 = UIUtl___MoveAnchorsTo
                        (pUVar37,(UnityEngine_Vector2_o)0x0,
                         (UnityEngine_Vector2_o)0x3f8000003f000000,0.25,curve,0.0,(MethodInfo *)0x0)
    ;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine(pSVar41,(MethodInfo *)0x0);
    pSVar21 = (__this_00->fields).PanelMain;
    if ((pSVar21 == (SlidingPanel_o *)0x0) ||
       (pUVar37 = (pSVar21->fields).Xfm, pUVar37 == (UnityEngine_RectTransform_o *)0x0)) break;
    UVar40 = UnityEngine_RectTransform__get_offsetMax(pUVar37,(MethodInfo *)0x0);
    pSVar21 = (__this_00->fields).PanelMain;
    if (pSVar21 == (SlidingPanel_o *)0x0) break;
    pUVar37 = (pSVar21->fields).Xfm;
    pUVar22 = (pSVar21->fields).Xfm;
    if (pUVar37 == (UnityEngine_RectTransform_o *)0x0) break;
    startOffsetMin = UnityEngine_RectTransform__get_offsetMin(pUVar37,(MethodInfo *)0x0);
    pSVar21 = (__this_00->fields).PanelMain;
    if ((pSVar21 == (SlidingPanel_o *)0x0) ||
       (pUVar37 = (pSVar21->fields).Xfm, pUVar37 == (UnityEngine_RectTransform_o *)0x0)) break;
    startOffsetMax = UnityEngine_RectTransform__get_offsetMax(pUVar37,(MethodInfo *)0x0);
    pSVar41 = UIUtl___AnimateOffsets
                        (pUVar22,startOffsetMin,startOffsetMax,
                         (UnityEngine_Vector2_o)0x42a0000042200000,UVar40,0.25,(MethodInfo *)0x0);
    MEC_Timing__RunCoroutine(pSVar41,(MethodInfo *)0x0);
    pUVar39 = (__this_00->fields).WrapperBtns;
    if (pUVar39 == (UnityEngine_GameObject_o *)0x0) break;
    UnityEngine_GameObject__SetActive(pUVar39,true,(MethodInfo *)0x0);
    pBVar24 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar24 == (BuildingMgr_o *)0x0) break;
    if ((pBVar24->fields).EndlessModeUnlocked == false) {
code_r0x00018052ccad:
      pCVar28 = (__this_00->fields).BtnEndless;
      if ((pCVar28 == (CoolButton_o *)0x0) ||
         (pUVar39 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pCVar28,(MethodInfo *)0x0),
         pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
      bVar31 = false;
    }
    else {
      pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar25 == (BattleSaveData_o *)0x0) break;
      if (((pBVar25->fields).CompletedLevel == false) || ((pBVar25->fields).IsEndless != false))
      goto code_r0x00018052ccad;
      pGVar26 = GameCompleteObj_TypeInfo->static_fields->I;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar31 = UnityEngine_Object__op_Equality
                         ((UnityEngine_Object_o *)pGVar26,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (!bVar31) {
        pGVar26 = GameCompleteObj_TypeInfo->static_fields->I;
        if (pGVar26 == (GameCompleteObj_o *)0x0) break;
        if (((pGVar26->fields).DidRunCompleteProgress != false) ||
           ((pGVar26->fields).DidRunGameComplete != false)) goto code_r0x00018052ccad;
      }
      pGVar27 = GameCompleteObjDLC_TypeInfo->static_fields->I;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar31 = UnityEngine_Object__op_Equality
                         ((UnityEngine_Object_o *)pGVar27,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (!bVar31) {
        pGVar27 = GameCompleteObjDLC_TypeInfo->static_fields->I;
        if (pGVar27 == (GameCompleteObjDLC_o *)0x0) break;
        if (((pGVar27->fields).DidRunCompleteProgress != false) ||
           ((pGVar27->fields).DidRunDLCComplete != false)) goto code_r0x00018052ccad;
      }
      pCVar28 = (__this_00->fields).BtnEndless;
      if ((pCVar28 == (CoolButton_o *)0x0) ||
         (pUVar39 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pCVar28,(MethodInfo *)0x0),
         pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
      bVar31 = true;
    }
    UnityEngine_GameObject__SetActive(pUVar39,bVar31,(MethodInfo *)0x0);
    pCVar28 = (__this_00->fields).BtnBase;
    if (pCVar28 != (CoolButton_o *)0x0) {
      (*(pCVar28->klass->vtable)._15_Select.methodPtr)
                (pCVar28,4,(pCVar28->klass->vtable)._15_Select.method);
      (__this_00->fields)._isRunning = false;
      return false;
    }
    break;
  case 0xd:
    (__this->fields).__1__state = -1;
    pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
    if (((pCVar19 != (CharBattleInst_o *)0x0) &&
        (CharBattleInst__PlayShootSFX(pCVar19,(MethodInfo *)0x0), __this_00 != (GameOverUI_o *)0x0))
       && (pUVar39 = (__this_00->fields).WrapperBlueprintsFound,
          pUVar39 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar39,true,(MethodInfo *)0x0);
      (*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
      pUVar20 = (__this_00->fields).ScrlMain;
      if (pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0) {
        UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2
                  (pUVar20,0.0,(MethodInfo *)0x0);
        (__this->fields).__1__state = 0xe;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
    break;
  case 0xe:
    (__this->fields).__1__state = -1;
    if ((__this_00 != (GameOverUI_o *)0x0) &&
       (pUVar20 = (__this_00->fields).ScrlMain, pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
      pUVar37 = (pUVar20->fields).m_Content;
      if (*(int *)&(UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar37,(MethodInfo *)0x0);
      UnityEngine_Canvas__ForceUpdateCanvases((MethodInfo *)0x0);
      pUVar20 = (__this_00->fields).ScrlMain;
      if (pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0) {
        UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2
                  (pUVar20,0.0,(MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar47 = MEC_Timing__WaitForSeconds(0.5,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar47;
        (__this->fields).__1__state = 0xf;
        return true;
      }
    }
    break;
  case 0xf:
    (__this->fields).__1__state = -1;
    goto code_r0x00018052c158;
  case 0x10:
    (__this->fields).__1__state = -1;
    if ((__this_00 != (GameOverUI_o *)0x0) &&
       (pBVar25 = BattleSaveData_TypeInfo->static_fields->I, pBVar25 != (BattleSaveData_o *)0x0)) {
      I2_Loc_LocUtl__SetParameterValue
                ((__this_00->fields).ParamsGearsFound,StringLiteral_2347,
                 (pBVar25->fields).NumGearsGotten,(MethodInfo *)0x0);
      pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar25 != (BattleSaveData_o *)0x0) {
        pIVar17 = (__this_00->fields).LocHowToEarnGears;
        if ((pBVar25->fields).NumGearsGotten < 1) {
          if ((pIVar17 == (I2_Loc_Localize_o *)0x0) ||
             (pUVar39 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pIVar17,(MethodInfo *)0x0),
             pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
          UnityEngine_GameObject__SetActive(pUVar39,true,(MethodInfo *)0x0);
          pUVar16 = (__this_00->fields).ImgGear1;
          if ((pUVar16 == (UnityEngine_UI_Image_o *)0x0) ||
             (pUVar39 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar16,(MethodInfo *)0x0),
             pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
          UnityEngine_GameObject__SetActive(pUVar39,false,(MethodInfo *)0x0);
          pUVar16 = (__this_00->fields).ImgGear2;
          if ((pUVar16 == (UnityEngine_UI_Image_o *)0x0) ||
             (pUVar39 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar16,(MethodInfo *)0x0),
             pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
          UnityEngine_GameObject__SetActive(pUVar39,false,(MethodInfo *)0x0);
        }
        else {
          if ((pIVar17 == (I2_Loc_Localize_o *)0x0) ||
             (pUVar39 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pIVar17,(MethodInfo *)0x0),
             pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
          UnityEngine_GameObject__SetActive(pUVar39,false,(MethodInfo *)0x0);
          pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar25 == (BattleSaveData_o *)0x0) break;
          pUVar16 = (__this_00->fields).ImgGear2;
          if ((pBVar25->fields).NumGearsGotten == 1) {
            if ((pUVar16 == (UnityEngine_UI_Image_o *)0x0) ||
               (pUVar39 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pUVar16,(MethodInfo *)0x0),
               pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
            UnityEngine_GameObject__SetActive(pUVar39,false,(MethodInfo *)0x0);
            pUVar16 = (__this_00->fields).ImgGear1;
            if ((pUVar16 == (UnityEngine_UI_Image_o *)0x0) ||
               (pUVar37 = UnityEngine_UI_Graphic__get_rectTransform
                                    ((UnityEngine_UI_Graphic_o *)pUVar16,(MethodInfo *)0x0),
               pUVar37 == (UnityEngine_RectTransform_o *)0x0)) break;
            value.x = 0.0;
            value.y = -8.0;
          }
          else {
            if ((pUVar16 == (UnityEngine_UI_Image_o *)0x0) ||
               (pUVar39 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pUVar16,(MethodInfo *)0x0),
               pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
            UnityEngine_GameObject__SetActive(pUVar39,true,(MethodInfo *)0x0);
            pUVar16 = (__this_00->fields).ImgGear1;
            if ((pUVar16 == (UnityEngine_UI_Image_o *)0x0) ||
               (pUVar37 = UnityEngine_UI_Graphic__get_rectTransform
                                    ((UnityEngine_UI_Graphic_o *)pUVar16,(MethodInfo *)0x0),
               pUVar37 == (UnityEngine_RectTransform_o *)0x0)) break;
            UnityEngine_RectTransform__set_anchoredPosition
                      (pUVar37,(UnityEngine_Vector2_o)0xc1000000c1a00000,(MethodInfo *)0x0);
            pUVar16 = (__this_00->fields).ImgGear2;
            if ((pUVar16 == (UnityEngine_UI_Image_o *)0x0) ||
               (pUVar37 = UnityEngine_UI_Graphic__get_rectTransform
                                    ((UnityEngine_UI_Graphic_o *)pUVar16,(MethodInfo *)0x0),
               pUVar37 == (UnityEngine_RectTransform_o *)0x0)) break;
            value.x = 20.0;
            value.y = -8.0;
          }
          UnityEngine_RectTransform__set_anchoredPosition
                    (pUVar37,(UnityEngine_Vector2_o)value,(MethodInfo *)0x0);
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          pLVar13 = LevelMgr_TypeInfo->static_fields->I;
          if (pLVar13 == (LevelMgr_o *)0x0) break;
          bVar31 = DLCUtl__IsDLC((pLVar13->fields).CurLevel,(MethodInfo *)0x0);
          if (bVar31) {
            pIVar12 = IconMgr_TypeInfo->static_fields->I;
            if ((pIVar12 == (IconMgr_o *)0x0) ||
               (pUVar16 = (__this_00->fields).ImgGear1, pUVar16 == (UnityEngine_UI_Image_o *)0x0))
            break;
            UnityEngine_UI_Image__set_sprite
                      (pUVar16,(pIVar12->fields).IconGearDLC,(MethodInfo *)0x0);
            pIVar12 = IconMgr_TypeInfo->static_fields->I;
            if ((pIVar12 == (IconMgr_o *)0x0) ||
               (pUVar16 = (__this_00->fields).ImgGear2, pUVar16 == (UnityEngine_UI_Image_o *)0x0))
            break;
            UnityEngine_UI_Image__set_sprite
                      (pUVar16,(pIVar12->fields).IconGearDLC,(MethodInfo *)0x0);
          }
        }
        pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar19 != (CharBattleInst_o *)0x0) {
          CharBattleInst__PlayShootSFX(pCVar19,(MethodInfo *)0x0);
          pUVar39 = (__this_00->fields).WrapperGears;
          if (pUVar39 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar39,true,(MethodInfo *)0x0);
            (*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
            pUVar20 = (__this_00->fields).ScrlMain;
            if (pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0) {
              UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2
                        (pUVar20,0.0,(MethodInfo *)0x0);
              (__this->fields).__1__state = 0x11;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
        }
      }
    }
    break;
  case 0x11:
    (__this->fields).__1__state = -1;
    if ((__this_00 != (GameOverUI_o *)0x0) &&
       (pUVar20 = (__this_00->fields).ScrlMain, pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
      pUVar37 = (pUVar20->fields).m_Content;
      if (*(int *)&(UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar37,(MethodInfo *)0x0);
      UnityEngine_Canvas__ForceUpdateCanvases((MethodInfo *)0x0);
      pUVar20 = (__this_00->fields).ScrlMain;
      if (pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0) {
        UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2
                  (pUVar20,0.0,(MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar47 = MEC_Timing__WaitForSeconds(0.5,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar47;
        (__this->fields).__1__state = 0x12;
        return true;
      }
    }
    break;
  case 0x12:
    (__this->fields).__1__state = -1;
    goto code_r0x00018052c5eb;
  case 0x13:
    (__this->fields).__1__state = -1;
    pIVar14 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar14 != (InfoDB_o *)0x0) &&
       (pBVar15 = (pIVar14->fields).Buildings, pBVar15 != (BuildingInfo_array *)0x0)) {
      uVar33 = (__this->fields)._idolType_5__12;
      if (*(uint *)&pBVar15->max_length <= uVar33) goto code_r0x00018052cd55;
      if (((__this_00 != (GameOverUI_o *)0x0) &&
          (__this_04 = pBVar15->m_Items[(int)uVar33], __this_04 != (BuildingInfo_o *)0x0)) &&
         (pUVar16 = (__this_00->fields).ImgTrophyIcon, pUVar16 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar16,(__this_04->fields).Icon,(MethodInfo *)0x0);
        pIVar17 = (__this_00->fields).LocTrophyName;
        pSVar38 = BuildingInfo__GetNameSlug(__this_04,(MethodInfo *)0x0);
        if (pIVar17 != (I2_Loc_Localize_o *)0x0) {
          I2_Loc_Localize__SetTerm__ICF2(pIVar17,pSVar38,(MethodInfo *)0x0);
          iVar35 = (__this_04->fields).Type;
          if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar35 = BuildingUtl__GetTrophyProp(iVar35,(MethodInfo *)0x0);
          __this_05 = (__this_00->fields).ParamsTrophyBonus;
          pUVar18 = UpgradeMgr_TypeInfo->static_fields->I;
          if ((pUVar18 != (UpgradeMgr_o *)0x0) &&
             (pSVar38 = UpgradeMgr__GetStatPropLabelSlug(pUVar18,iVar35,(MethodInfo *)0x0),
             __this_05 != (I2_Loc_LocalizationParamsManager_o *)0x0)) {
            I2_Loc_LocalizationParamsManager__SetParameterValue
                      (__this_05,StringLiteral_1410,pSVar38,true,(MethodInfo *)0x0);
            pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
            if (pCVar19 != (CharBattleInst_o *)0x0) {
              CharBattleInst__PlayShootSFX(pCVar19,(MethodInfo *)0x0);
              pUVar39 = (__this_00->fields).WrapperTrophyBonus;
              if (pUVar39 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar39,true,(MethodInfo *)0x0);
                (*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
                pUVar20 = (__this_00->fields).ScrlMain;
                if (pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0) {
                  UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2
                            (pUVar20,0.0,(MethodInfo *)0x0);
                  (__this->fields).__1__state = 0x14;
                  (__this->fields).__2__current = 0.0;
                  return true;
                }
              }
            }
          }
        }
      }
    }
    break;
  case 0x14:
    (__this->fields).__1__state = -1;
    if ((__this_00 != (GameOverUI_o *)0x0) &&
       (pUVar20 = (__this_00->fields).ScrlMain, pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
      pUVar37 = (pUVar20->fields).m_Content;
      if (*(int *)&(UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar37,(MethodInfo *)0x0);
      UnityEngine_Canvas__ForceUpdateCanvases((MethodInfo *)0x0);
      pUVar20 = (__this_00->fields).ScrlMain;
      if (pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0) {
        UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2
                  (pUVar20,0.0,(MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar47 = MEC_Timing__WaitForSeconds(0.5,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar47;
        (__this->fields).__1__state = 0x15;
        return true;
      }
    }
    break;
  case 0x15:
    (__this->fields).__1__state = -1;
    goto code_r0x00018052c910;
  }
code_r0x00018052cd4f:
  FUN_1802b5710();
  pcVar29 = (code *)swi(3);
  uVar32 = (*pcVar29)();
  return (bool)uVar32;
code_r0x00018052b3f0:
  pCVar7 = (__this_00->fields).CharComboInfPanels;
  if (pCVar7 == (CharInfoPanel_array *)0x0) goto code_r0x00018052cd4f;
  if (*(int *)&pCVar7->max_length <= (int)uVar43) goto code_r0x00018052b452;
  if (*(uint *)&pCVar7->max_length <= uVar43) goto code_r0x00018052cd55;
  pUVar4 = *(UnityEngine_Component_o **)((longlong)pCVar7->m_Items + lVar45 + -0x20);
  if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
     (pUVar39 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
     pUVar39 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018052cd4f;
  UnityEngine_GameObject__SetActive(pUVar39,false,(MethodInfo *)0x0);
  uVar43 = uVar43 + 1;
  lVar45 = lVar45 + 8;
  goto code_r0x00018052b3f0;
}

/* ==================== GameOverUI.<_Run>d__56 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GameOverUI.<_Run>d__56 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x52CDC0 | VA 0x18052CDC0 | Ghidra 函数: GameOverUI.<_Run>d__56$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverUI_<_Run>d__56__System_Collections_IEnumerator_Reset
               (GameOverUI___Run_d__56_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_GameOverUI_<_Run>d__56_System_Collections_IEnumerator_Reset__)
  ;
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GameOverUI.<_Run>d__56 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
