/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GameCharInfoUI :: private void Awake() { } | RVA 0x5214E0 | VA 0x1805214E0 | Ghidra 函数: GameCharInfoUI$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCharInfoUI__Awake(GameCharInfoUI_o *__this,MethodInfo *method)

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
  
  if (DAT_183442669 == '\0') {
    FUN_1802b54c0(&Method_GameCharInfoUI_OnCloseClicked__);
    FUN_1802b54c0(&GameCharInfoUI_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442669 = '\x01';
  }
  GameCharInfoUI_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(GameCharInfoUI_TypeInfo->static_fields,__this);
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
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_GameCharInfoUI_OnCloseClicked__,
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

/* ==================== GameCharInfoUI :: public void ActivateLevelUp(CharMetaInst cInst) { } | RVA 0x521490 | VA 0x180521490 | Ghidra 函数: GameCharInfoUI$$ActivateLevelUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCharInfoUI__ActivateLevelUp
               (GameCharInfoUI_o *__this,CharMetaInst_o *cInst,MethodInfo *method)

{
  (__this->fields)._curChar = cInst;
  thunk_FUN_180331db0(&(__this->fields)._curChar);
  GameCharInfoUI__SetPage(__this,0,false,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001805214d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._24_Activate.methodPtr)
            (__this,(__this->klass->vtable)._24_Activate.method);
  return;
}

/* ==================== GameCharInfoUI :: public void SetPage(GameCharPage pg, bool animateExit) { } | RVA 0x521980 | VA 0x180521980 | Ghidra 函数: GameCharInfoUI$$SetPage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCharInfoUI__SetPage
               (GameCharInfoUI_o *__this,int32_t pg,bool animateExit,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_18344266a == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344266a = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_18344266b == '\0') {
    FUN_1802b54c0(&GameCharInfoUI_<_SwitchPage>d__20_TypeInfo);
    DAT_18344266b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GameCharInfoUI_<_SwitchPage>d__20_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  *(int32_t *)((longlong)&msg[2].klass + 4) = pg;
  *(bool *)&msg[2].klass = animateExit;
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._curAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== GameCharInfoUI :: private IEnumerator<float> _SwitchPage(GameCharPage pg, bool animateExit) { } | RVA 0x521A60 | VA 0x180521A60 | Ghidra 函数: GameCharInfoUI$$_SwitchPage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GameCharInfoUI___SwitchPage(GameCharInfoUI_o *__this,int32_t pg,bool animateExit,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344266b == '\0') {
    FUN_1802b54c0(&GameCharInfoUI_<_SwitchPage>d__20_TypeInfo);
    DAT_18344266b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GameCharInfoUI_<_SwitchPage>d__20_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(int32_t *)((longlong)&msg[2].klass + 4) = pg;
  *(bool *)&msg[2].klass = animateExit;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GameCharInfoUI :: public bool IsSwitching() { } | RVA 0x521620 | VA 0x180521620 | Ghidra 函数: GameCharInfoUI$$IsSwitching__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameCharInfoUI__IsSwitching__ICF2(GameCharInfoUI_o *__this,MethodInfo *method)

{
  return (__this->fields)._isSwitching;
}

/* ==================== GameCharInfoUI :: public void SelectHarvestUpgrade(HarvestUpgradeType ht) { } | RVA 0x5217E0 | VA 0x1805217E0 | Ghidra 函数: GameCharInfoUI$$SelectHarvestUpgrade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCharInfoUI__SelectHarvestUpgrade(GameCharInfoUI_o *__this,int32_t ht,MethodInfo *method)

{
  int iVar1;
  CharMetaInst_o *pCVar2;
  System_Collections_Generic_List_HarvestUpgradeInst__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  int lvl;
  
  pCVar2 = (__this->fields)._curChar;
  if (pCVar2 == (CharMetaInst_o *)0x0) {
LAB_18052196f:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  CharMetaInst__AddHarvestUpgrade(pCVar2,ht,(MethodInfo *)0x0);
  if (DAT_18344266c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Count__);
    DAT_18344266c = '\x01';
  }
  if ((__this->fields)._isSwitching == false) {
    iVar1 = (__this->fields).CurPage;
    if (iVar1 == 0) {
      pCVar2 = (__this->fields)._curChar;
      if (pCVar2 != (CharMetaInst_o *)0x0) {
        bVar5 = CharMetaInst__ShouldGainHarvestUpgrade
                          ((__this->fields)._curChar,(pCVar2->fields).Lvl,(MethodInfo *)0x0);
        if (bVar5) {
LAB_180521944:
          GameCharInfoUI__SetPage(__this,1,true,(MethodInfo *)0x0);
          return;
        }
        pCVar2 = (__this->fields)._curChar;
        if (pCVar2 != (CharMetaInst_o *)0x0) {
          bVar5 = CharMetaInst__ShouldGainHousingUpgrade
                            ((__this->fields)._curChar,(pCVar2->fields).Lvl,(MethodInfo *)0x0);
          if (bVar5) {
            GameCharInfoUI__SetPage(__this,2,true,(MethodInfo *)0x0);
            return;
          }
          pCVar2 = (__this->fields)._curChar;
          lvl = 0;
          iVar1 = 0;
          while (pCVar2 != (CharMetaInst_o *)0x0) {
            if ((pCVar2->fields).Lvl <= lvl) {
              pSVar3 = (pCVar2->fields).HarvestUpgrades;
              if (pSVar3 != (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) {
                if ((pSVar3->fields)._size < iVar1) goto LAB_180521944;
                goto LAB_1805218fc;
              }
              break;
            }
            if (pCVar2 == (CharMetaInst_o *)0x0) break;
            bVar5 = CharMetaInst__ShouldGainHarvestUpgrade(pCVar2,lvl,(MethodInfo *)0x0);
            pCVar2 = (__this->fields)._curChar;
            iVar6 = iVar1 + 1;
            if (!bVar5) {
              iVar6 = iVar1;
            }
            lvl = lvl + 1;
            iVar1 = iVar6;
          }
        }
      }
      goto LAB_18052196f;
    }
    if (iVar1 - 1U < 2) {
LAB_1805218fc:
      (*(__this->klass->vtable)._25_Deactivate.methodPtr)
                (__this,(__this->klass->vtable)._25_Deactivate.method);
    }
  }
  return;
}

/* ==================== GameCharInfoUI :: public override bool OnBPressed() { } | RVA 0x521630 | VA 0x180521630 | Ghidra 函数: GameCharInfoUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameCharInfoUI__OnBPressed(GameCharInfoUI_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  if ((__this->fields).CurPage != 1) {
    bVar1 = OverlayUI__OnBPressed((OverlayUI_o *)__this,(MethodInfo *)0x0);
    return bVar1;
  }
  return false;
}

/* ==================== GameCharInfoUI :: private void OnCloseClicked() { } | RVA 0x521650 | VA 0x180521650 | Ghidra 函数: GameCharInfoUI$$OnCloseClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCharInfoUI__OnCloseClicked(GameCharInfoUI_o *__this,MethodInfo *method)

{
  int iVar1;
  CharMetaInst_o *pCVar2;
  System_Collections_Generic_List_HarvestUpgradeInst__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  int32_t pg;
  int lvl;
  
  if (DAT_18344266c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Count__);
    DAT_18344266c = '\x01';
  }
  if ((__this->fields)._isSwitching == false) {
    iVar1 = (__this->fields).CurPage;
    if (iVar1 == 0) {
      pCVar2 = (__this->fields)._curChar;
      if (pCVar2 == (CharMetaInst_o *)0x0) goto LAB_1805217d0;
      bVar5 = CharMetaInst__ShouldGainHarvestUpgrade
                        ((__this->fields)._curChar,(pCVar2->fields).Lvl,(MethodInfo *)0x0);
      if (bVar5) {
LAB_1805217a0:
        pg = 1;
      }
      else {
        pCVar2 = (__this->fields)._curChar;
        if (pCVar2 == (CharMetaInst_o *)0x0) {
LAB_1805217d0:
          FUN_1802b5710();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        bVar5 = CharMetaInst__ShouldGainHousingUpgrade
                          ((__this->fields)._curChar,(pCVar2->fields).Lvl,(MethodInfo *)0x0);
        if (!bVar5) {
          pCVar2 = (__this->fields)._curChar;
          lvl = 0;
          iVar1 = 0;
          while (pCVar2 != (CharMetaInst_o *)0x0) {
            if ((pCVar2->fields).Lvl <= lvl) {
              pSVar3 = (pCVar2->fields).HarvestUpgrades;
              if (pSVar3 != (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) {
                if (iVar1 <= (pSVar3->fields)._size) {
                    /* WARNING: Could not recover jumptable at 0x00018052177a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(__this->klass->vtable)._25_Deactivate.methodPtr)
                            (__this,(__this->klass->vtable)._25_Deactivate.method);
                  return;
                }
                goto LAB_1805217a0;
              }
              break;
            }
            if (pCVar2 == (CharMetaInst_o *)0x0) break;
            bVar5 = CharMetaInst__ShouldGainHarvestUpgrade(pCVar2,lvl,(MethodInfo *)0x0);
            pCVar2 = (__this->fields)._curChar;
            iVar6 = iVar1 + 1;
            if (!bVar5) {
              iVar6 = iVar1;
            }
            lvl = lvl + 1;
            iVar1 = iVar6;
          }
          goto LAB_1805217d0;
        }
        pg = 2;
      }
      GameCharInfoUI__SetPage(__this,pg,true,(MethodInfo *)0x0);
    }
    else if (iVar1 - 1U < 2) {
                    /* WARNING: Could not recover jumptable at 0x0001805217cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(__this->klass->vtable)._25_Deactivate.methodPtr)
                (__this,(__this->klass->vtable)._25_Deactivate.method);
      return;
    }
  }
  return;
}

/* ==================== GameCharInfoUI :: public void .ctor() { } | RVA 0x521AF0 | VA 0x180521AF0 | Ghidra 函数: GameCharInfoUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCharInfoUI___ctor(GameCharInfoUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *__this_00;
  
  if (DAT_18344266d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeType>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<HarvestUpgradeType>_TypeInfo);
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_18344266d = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_int__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<HarvestUpgradeType>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            (__this_00,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<HarvestUpgradeType>__ctor__);
  (__this->fields)._availUpgs = (System_Collections_Generic_List_HarvestUpgradeType__o *)__this_00;
  thunk_FUN_180331db0(&(__this->fields)._availUpgs);
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GameCharInfoUI.<_SwitchPage>d__20 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GameCharInfoUI.<_SwitchPage>d__20 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GameCharInfoUI.<_SwitchPage>d__20 :: private bool MoveNext() { } | RVA 0x52CE00 | VA 0x18052CE00 | Ghidra 函数: GameCharInfoUI.<_SwitchPage>d__20$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameCharInfoUI_<_SwitchPage>d__20__MoveNext
               (GameCharInfoUI___SwitchPage_d__20_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  GameCharInfoUI_o *pGVar3;
  CharInfoPanel_o *pCVar4;
  InfoDB_o *pIVar5;
  CharMetaInst_o *pCVar6;
  BuildingInfo_array *pBVar7;
  BuildingInfo_o *pBVar8;
  UnityEngine_UI_Image_o *__this_00;
  BuildingMgr_o *pBVar9;
  System_Collections_Generic_List_BuildingInst__array *pSVar10;
  I2_Loc_Localize_o *pIVar11;
  CoolButton_o *pCVar12;
  UnityEngine_CanvasGroup_array *pUVar13;
  System_Collections_Generic_List_HarvestUpgradeType__o *pSVar14;
  System_Collections_Generic_List_T__o *ts;
  HarvestUpgradeBtn_array *pHVar15;
  UnityEngine_Component_o *pUVar16;
  System_Collections_Generic_List_int__o *__this_01;
  HarvestUpgradeBtn_o *__this_02;
  StatDisplayGroup_o *pSVar17;
  StatDisplayItem_array *pSVar18;
  UnityEngine_CanvasGroup_o *pUVar19;
  AnimCurveMgr_o *pAVar20;
  UnityEngine_AnimationCurve_o *pUVar21;
  CoolSelectable_o *pCVar22;
  code *pcVar23;
  System_String_o *primary;
  bool bVar24;
  undefined uVar25;
  int32_t iVar26;
  BuildingInst_o *__this_03;
  UnityEngine_GameObject_o *pUVar27;
  System_Random_o *__this_04;
  System_Collections_Generic_List_StatType__o *__this_05;
  uint uVar28;
  uint uVar29;
  longlong lVar30;
  float fVar31;
  
  if (DAT_18344266e == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_Shuffle<HarvestUpgradeType>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeType>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatType>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeType>_get_Item__);
    FUN_1802b54c0(&System_Random_TypeInfo);
    FUN_1802b54c0(&StringLiteral_13831);
    FUN_1802b54c0(&StringLiteral_1955);
    FUN_1802b54c0(&StringLiteral_13824);
    DAT_18344266e = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  uVar29 = 0;
  pGVar3 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    fVar31 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar31;
    if (pGVar3 == (GameCharInfoUI_o *)0x0) goto LAB_18052d7a8;
    (pGVar3->fields)._isSwitching = true;
    if ((__this->fields).animateExit != false) {
      pUVar13 = (pGVar3->fields).CvsGrps;
      if (pUVar13 == (UnityEngine_CanvasGroup_array *)0x0) goto LAB_18052d7a8;
      uVar28 = (pGVar3->fields).CurPage;
      if (*(uint *)&pUVar13->max_length <= uVar28) goto LAB_18052d7ae;
      (__this->fields)._curCvs_5__4 = pUVar13->m_Items[(int)uVar28];
      thunk_FUN_180331db0();
      goto LAB_18052cf91;
    }
LAB_18052d050:
    pUVar27 = (pGVar3->fields).WrapperHarvest;
    (pGVar3->fields).CurPage = (__this->fields).pg;
    if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_18052d7a8;
    UnityEngine_GameObject__SetActive(pUVar27,false,(MethodInfo *)0x0);
    pUVar27 = (pGVar3->fields).WrapperStats;
    if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_18052d7a8;
    UnityEngine_GameObject__SetActive(pUVar27,false,(MethodInfo *)0x0);
    pUVar27 = (pGVar3->fields).WrapperHousing;
    if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_18052d7a8;
    UnityEngine_GameObject__SetActive(pUVar27,false,(MethodInfo *)0x0);
    pCVar4 = (pGVar3->fields).InfoPanel;
    if (pCVar4 == (CharInfoPanel_o *)0x0) goto LAB_18052d7a8;
    CharInfoPanel__SetChar(pCVar4,(pGVar3->fields)._curChar,(MethodInfo *)0x0);
    iVar2 = (pGVar3->fields).CurPage;
    if (iVar2 == 0) {
      pUVar27 = (pGVar3->fields).WrapperStats;
      if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_18052d7a8;
      UnityEngine_GameObject__SetActive(pUVar27,true,(MethodInfo *)0x0);
      pCVar6 = (pGVar3->fields)._curChar;
      if ((pCVar6 == (CharMetaInst_o *)0x0) ||
         (__this_05 = CharMetaInst__GetLvlUpStats
                                ((pGVar3->fields)._curChar,(pCVar6->fields).Lvl,(MethodInfo *)0x0),
         __this_05 == (System_Collections_Generic_List_StatType__o *)0x0)) goto LAB_18052d7a8;
      for (; (int)uVar29 < (__this_05->fields)._size; uVar29 = uVar29 + 1) {
        pCVar4 = (pGVar3->fields).InfoPanel;
        if ((pCVar4 == (CharInfoPanel_o *)0x0) ||
           (pSVar17 = (pCVar4->fields).StatGrp, pSVar17 == (StatDisplayGroup_o *)0x0))
        goto LAB_18052d7a8;
        pSVar18 = (pSVar17->fields).StatItems;
        uVar28 = System_Collections_Generic_List<int>__get_Item
                           ((System_Collections_Generic_List_int__o *)__this_05,uVar29,
                            (MethodInfo_1382E30 *)
                            Method_System_Collections_Generic_List<StatType>_get_Item__);
        if (pSVar18 == (StatDisplayItem_array *)0x0) goto LAB_18052d7a8;
        if (*(uint *)&pSVar18->max_length <= uVar28) goto LAB_18052d7ae;
        if (pSVar18->m_Items[(int)uVar28] == (StatDisplayItem_o *)0x0) goto LAB_18052d7a8;
        StatDisplayItem__AddChangeAmt(pSVar18->m_Items[(int)uVar28],1,(MethodInfo *)0x0);
      }
LAB_18052d23f:
      pCVar12 = (pGVar3->fields).BtnClose;
      if ((pCVar12 == (CoolButton_o *)0x0) ||
         (pUVar27 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pCVar12,(MethodInfo *)0x0),
         pUVar27 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18052d7a8;
      UnityEngine_GameObject__SetActive(pUVar27,true,(MethodInfo *)0x0);
      (pGVar3->fields).super.DefaultFocus = (CoolSelectable_o *)(pGVar3->fields).BtnClose;
      thunk_FUN_180331db0(&(pGVar3->fields).super.DefaultFocus);
    }
    else {
      if (iVar2 == 1) {
        pUVar27 = (pGVar3->fields).WrapperHarvest;
        if (pUVar27 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar27,true,(MethodInfo *)0x0);
          pSVar14 = (pGVar3->fields)._availUpgs;
          if (pSVar14 != (System_Collections_Generic_List_HarvestUpgradeType__o *)0x0) {
            piVar1 = &(pSVar14->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar14->fields)._size = 0;
            uVar28 = uVar29;
            do {
              pCVar6 = (pGVar3->fields)._curChar;
              if (pCVar6 == (CharMetaInst_o *)0x0) goto LAB_18052d7a8;
              bVar24 = CharMetaInst__CanAddHarvestUpgrade(pCVar6,uVar28,(MethodInfo *)0x0);
              if (bVar24) {
                pSVar14 = (pGVar3->fields)._availUpgs;
                if (pSVar14 == (System_Collections_Generic_List_HarvestUpgradeType__o *)0x0)
                goto LAB_18052d7a8;
                FUN_1800039a0(pSVar14,uVar28);
              }
              uVar28 = uVar28 + 1;
            } while ((int)uVar28 < 0x15);
            pCVar6 = (pGVar3->fields)._curChar;
            ts = (System_Collections_Generic_List_T__o *)(pGVar3->fields)._availUpgs;
            if (pCVar6 != (CharMetaInst_o *)0x0) {
              iVar26 = CharMetaInst__GetSeed
                                 ((pGVar3->fields)._curChar,(pCVar6->fields).Lvl,(MethodInfo *)0x0);
              __this_04 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
              System_Random___ctor(__this_04,iVar26,(MethodInfo *)0x0);
              ListUtl__Shuffle<Int32Enum>
                        (ts,__this_04,
                         (MethodInfo_94AF80 *)Method_ListUtl_Shuffle<HarvestUpgradeType>__);
              lVar30 = 0x20;
              while (pHVar15 = (pGVar3->fields).HarvestBtns,
                    pHVar15 != (HarvestUpgradeBtn_array *)0x0) {
                if (*(int *)&pHVar15->max_length <= (int)uVar29) {
                  if (pHVar15 != (HarvestUpgradeBtn_array *)0x0) {
                    if (*(int *)&pHVar15->max_length == 0) goto LAB_18052d7ae;
                    if (pHVar15->m_Items[0] != (HarvestUpgradeBtn_o *)0x0) {
                      (pGVar3->fields).super.DefaultFocus =
                           (CoolSelectable_o *)(pHVar15->m_Items[0]->fields).Btn;
                      thunk_FUN_180331db0(&(pGVar3->fields).super.DefaultFocus);
                      pCVar12 = (pGVar3->fields).BtnClose;
                      if ((pCVar12 != (CoolButton_o *)0x0) &&
                         (pUVar27 = UnityEngine_Component__get_gameObject
                                              ((UnityEngine_Component_o *)pCVar12,(MethodInfo *)0x0)
                         , pUVar27 != (UnityEngine_GameObject_o *)0x0)) {
                        UnityEngine_GameObject__SetActive(pUVar27,false,(MethodInfo *)0x0);
                        goto LAB_18052d286;
                      }
                    }
                  }
                  break;
                }
                pSVar14 = (pGVar3->fields)._availUpgs;
                if (pSVar14 == (System_Collections_Generic_List_HarvestUpgradeType__o *)0x0) break;
                if ((int)uVar29 < (pSVar14->fields)._size) {
                  if (*(uint *)&pHVar15->max_length <= uVar29) goto LAB_18052d7ae;
                  pUVar16 = *(UnityEngine_Component_o **)
                             ((longlong)pHVar15->m_Items + lVar30 + -0x20);
                  if ((pUVar16 == (UnityEngine_Component_o *)0x0) ||
                     (pUVar27 = UnityEngine_Component__get_gameObject(pUVar16,(MethodInfo *)0x0),
                     pUVar27 == (UnityEngine_GameObject_o *)0x0)) break;
                  UnityEngine_GameObject__SetActive(pUVar27,true,(MethodInfo *)0x0);
                  pHVar15 = (pGVar3->fields).HarvestBtns;
                  if (pHVar15 == (HarvestUpgradeBtn_array *)0x0) break;
                  if (*(uint *)&pHVar15->max_length <= uVar29) goto LAB_18052d7ae;
                  __this_01 = (System_Collections_Generic_List_int__o *)(pGVar3->fields)._availUpgs;
                  __this_02 = *(HarvestUpgradeBtn_o **)((longlong)pHVar15->m_Items + lVar30 + -0x20)
                  ;
                  pCVar6 = (pGVar3->fields)._curChar;
                  if ((__this_01 == (System_Collections_Generic_List_int__o *)0x0) ||
                     (iVar26 = System_Collections_Generic_List<int>__get_Item
                                         (__this_01,uVar29,
                                          (MethodInfo_1382E30 *)
                                          Method_System_Collections_Generic_List<HarvestUpgradeType>_get_Item__
                                         ), __this_02 == (HarvestUpgradeBtn_o *)0x0)) break;
                  HarvestUpgradeBtn__Init(__this_02,pCVar6,iVar26,(MethodInfo *)0x0);
                  uVar29 = uVar29 + 1;
                  lVar30 = lVar30 + 8;
                }
                else {
                  if (*(uint *)&pHVar15->max_length <= uVar29) goto LAB_18052d7ae;
                  pUVar16 = *(UnityEngine_Component_o **)
                             ((longlong)pHVar15->m_Items + lVar30 + -0x20);
                  if ((pUVar16 == (UnityEngine_Component_o *)0x0) ||
                     (pUVar27 = UnityEngine_Component__get_gameObject(pUVar16,(MethodInfo *)0x0),
                     pUVar27 == (UnityEngine_GameObject_o *)0x0)) break;
                  UnityEngine_GameObject__SetActive(pUVar27,false,(MethodInfo *)0x0);
                  uVar29 = uVar29 + 1;
                  lVar30 = lVar30 + 8;
                }
              }
            }
          }
        }
        goto LAB_18052d7a8;
      }
      if (iVar2 == 2) {
        pUVar27 = (pGVar3->fields).WrapperHousing;
        if (pUVar27 == (UnityEngine_GameObject_o *)0x0) goto LAB_18052d7a8;
        UnityEngine_GameObject__SetActive(pUVar27,true,(MethodInfo *)0x0);
        pIVar5 = InfoDB_TypeInfo->static_fields->I;
        if (((pIVar5 == (InfoDB_o *)0x0) ||
            (pCVar6 = (pGVar3->fields)._curChar, pCVar6 == (CharMetaInst_o *)0x0)) ||
           (pBVar7 = (pIVar5->fields).CharHousing, pBVar7 == (BuildingInfo_array *)0x0))
        goto LAB_18052d7a8;
        uVar29 = (pCVar6->fields).Type;
        if (*(uint *)&pBVar7->max_length <= uVar29) goto LAB_18052d7ae;
        pBVar8 = pBVar7->m_Items[(int)uVar29];
        if ((pBVar8 == (BuildingInfo_o *)0x0) ||
           (__this_00 = (pGVar3->fields).ImgHousing, __this_00 == (UnityEngine_UI_Image_o *)0x0))
        goto LAB_18052d7a8;
        UnityEngine_UI_Image__set_sprite(__this_00,(pBVar8->fields).Icon,(MethodInfo *)0x0);
        pBVar9 = BuildingMgr_TypeInfo->static_fields->I;
        if ((pBVar9 == (BuildingMgr_o *)0x0) ||
           (pSVar10 = (pBVar9->fields).BuildingsByType,
           pSVar10 == (System_Collections_Generic_List_BuildingInst__array *)0x0))
        goto LAB_18052d7a8;
        uVar29 = (pBVar8->fields).Type;
        if (*(uint *)&pSVar10->max_length <= uVar29) goto LAB_18052d7ae;
        if (pSVar10->m_Items[(int)uVar29] == (System_Collections_Generic_List_BuildingInst__o *)0x0)
        goto LAB_18052d7a8;
        if ((pSVar10->m_Items[(int)uVar29]->fields)._size == 0) {
          (*(pGVar3->klass->vtable)._25_Deactivate.methodPtr)
                    (pGVar3,(pGVar3->klass->vtable)._25_Deactivate.method);
          return false;
        }
        __this_03 = (BuildingInst_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)
                               ((BuildingMgr_TypeInfo->static_fields->I->fields).BuildingsByType)->
                               m_Items[(pBVar8->fields).Type],0,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
        pCVar6 = (pGVar3->fields)._curChar;
        if (pCVar6 == (CharMetaInst_o *)0x0) goto LAB_18052d7a8;
        bVar24 = CharMetaInst__HasHousingUpgrade
                           ((pGVar3->fields)._curChar,(pCVar6->fields).Lvl + -1,(MethodInfo *)0x0);
        if (bVar24) {
          pIVar5 = InfoDB_TypeInfo->static_fields->I;
          if (((pIVar5 == (InfoDB_o *)0x0) ||
              (pCVar6 = (pGVar3->fields)._curChar, pCVar6 == (CharMetaInst_o *)0x0)) ||
             (pBVar7 = (pIVar5->fields).CharHousing, pBVar7 == (BuildingInfo_array *)0x0))
          goto LAB_18052d7a8;
          uVar29 = (pCVar6->fields).Type;
          if (*(uint *)&pBVar7->max_length <= uVar29) goto LAB_18052d7ae;
          if (pBVar7->m_Items[(int)uVar29] == (BuildingInfo_o *)0x0) goto LAB_18052d7a8;
          iVar2 = (pBVar7->m_Items[(int)uVar29]->fields).Type;
          if ((iVar2 == 0x50) || (iVar2 == 0x56)) {
            pIVar11 = (pGVar3->fields).LocHousingUpgraded;
            primary = StringLiteral_1955;
          }
          else {
            pIVar11 = (pGVar3->fields).LocHousingUpgraded;
            primary = StringLiteral_13831;
          }
          if ((pIVar11 == (I2_Loc_Localize_o *)0x0) ||
             (I2_Loc_Localize__SetTerm__ICF2(pIVar11,primary,(MethodInfo *)0x0),
             __this_03 == (BuildingInst_o *)0x0)) goto LAB_18052d7a8;
          piVar1 = &(__this_03->fields).UpgradeLvl;
          *piVar1 = *piVar1 + 1;
          pCVar6 = (pGVar3->fields)._curChar;
          if (pCVar6 == (CharMetaInst_o *)0x0) goto LAB_18052d7a8;
          if ((pCVar6->fields).Type == 0x19) {
            pBVar9 = BuildingMgr_TypeInfo->static_fields->I;
            if (pBVar9 == (BuildingMgr_o *)0x0) goto LAB_18052d7a8;
            BuildingMgr__CalculateBonuses(pBVar9,(MethodInfo *)0x0);
          }
        }
        else {
          pIVar11 = (pGVar3->fields).LocHousingUpgraded;
          if (pIVar11 == (I2_Loc_Localize_o *)0x0) goto LAB_18052d7a8;
          I2_Loc_Localize__SetTerm__ICF2(pIVar11,StringLiteral_13824,(MethodInfo *)0x0);
          if (__this_03 == (BuildingInst_o *)0x0) goto LAB_18052d23f;
        }
        BuildingInst__ApplyHousingUpgradeDesc
                  (__this_03,(pGVar3->fields).LocHousingDesc,(pGVar3->fields).ParamsHousingDesc,
                   (MethodInfo *)0x0);
        goto LAB_18052d23f;
      }
    }
LAB_18052d286:
    pUVar13 = (pGVar3->fields).CvsGrps;
    if (pUVar13 == (UnityEngine_CanvasGroup_array *)0x0) goto LAB_18052d7a8;
    uVar29 = (pGVar3->fields).CurPage;
    if (*(uint *)&pUVar13->max_length <= uVar29) {
LAB_18052d7ae:
      FUN_1802b5700();
      pcVar23 = (code *)swi(3);
      uVar25 = (*pcVar23)();
      return (bool)uVar25;
    }
    (__this->fields)._newCvs_5__3 = pUVar13->m_Items[(int)uVar29];
    thunk_FUN_180331db0();
    fVar31 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar31;
  }
  else {
    if (iVar2 == 1) {
      (__this->fields).__1__state = -1;
LAB_18052cf91:
      fVar31 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      if (fVar31 - (__this->fields)._startTime_5__2 < 0.15) {
        fVar31 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        pUVar19 = (__this->fields)._curCvs_5__4;
        pAVar20 = AnimCurveMgr_TypeInfo->static_fields->I;
        if (((pAVar20 != (AnimCurveMgr_o *)0x0) &&
            (pUVar21 = (pAVar20->fields).CrvEaseOut, pUVar21 != (UnityEngine_AnimationCurve_o *)0x0)
            ) && (fVar31 = UnityEngine_AnimationCurve__Evaluate
                                     (pUVar21,(fVar31 - (__this->fields)._startTime_5__2) / 0.15,
                                      (MethodInfo *)0x0),
                 pUVar19 != (UnityEngine_CanvasGroup_o *)0x0)) {
          UnityEngine_CanvasGroup__set_alpha(pUVar19,1.0 - fVar31,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        goto LAB_18052d7a8;
      }
      (__this->fields)._curCvs_5__4 = (UnityEngine_CanvasGroup_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields)._curCvs_5__4);
      if (pGVar3 == (GameCharInfoUI_o *)0x0) goto LAB_18052d7a8;
      goto LAB_18052d050;
    }
    if (iVar2 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar31 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (0.15 <= fVar31 - (__this->fields)._startTime_5__2) {
    if ((pGVar3 != (GameCharInfoUI_o *)0x0) &&
       (pCVar22 = (pGVar3->fields).super.DefaultFocus, pCVar22 != (CoolSelectable_o *)0x0)) {
      (*(pCVar22->klass->vtable)._15_Select.methodPtr)
                (pCVar22,4,(pCVar22->klass->vtable)._15_Select.method);
      (pGVar3->fields)._isSwitching = false;
      return false;
    }
  }
  else {
    fVar31 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pUVar19 = (__this->fields)._newCvs_5__3;
    pAVar20 = AnimCurveMgr_TypeInfo->static_fields->I;
    if (((pAVar20 != (AnimCurveMgr_o *)0x0) &&
        (pUVar21 = (pAVar20->fields).CrvEaseOut, pUVar21 != (UnityEngine_AnimationCurve_o *)0x0)) &&
       (fVar31 = UnityEngine_AnimationCurve__Evaluate
                           (pUVar21,(fVar31 - (__this->fields)._startTime_5__2) / 0.15,
                            (MethodInfo *)0x0), pUVar19 != (UnityEngine_CanvasGroup_o *)0x0)) {
      UnityEngine_CanvasGroup__set_alpha(pUVar19,fVar31,(MethodInfo *)0x0);
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
LAB_18052d7a8:
  FUN_1802b5710();
  pcVar23 = (code *)swi(3);
  uVar25 = (*pcVar23)();
  return (bool)uVar25;
}

/* ==================== GameCharInfoUI.<_SwitchPage>d__20 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GameCharInfoUI.<_SwitchPage>d__20 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x52D7C0 | VA 0x18052D7C0 | Ghidra 函数: GameCharInfoUI.<_SwitchPage>d__20$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCharInfoUI_<_SwitchPage>d__20__System_Collections_IEnumerator_Reset
               (GameCharInfoUI___SwitchPage_d__20_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GameCharInfoUI_<_SwitchPage>d__20_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GameCharInfoUI.<_SwitchPage>d__20 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
