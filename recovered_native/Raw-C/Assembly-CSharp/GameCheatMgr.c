/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GameCheatMgr :: private void Awake() { } | RVA 0x70C6C0 | VA 0x18070C6C0 | Ghidra 函数: GameCheatMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCheatMgr__Awake(GameCheatMgr_o *__this,MethodInfo *method)

{
  int32_t spd;
  SceneMgr_o *pSVar1;
  code *pcVar2;
  
  if (DAT_18344350d == '\0') {
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_18344350d = '\x01';
  }
  if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
  }
  GameCheatMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(GameCheatMgr_TypeInfo->static_fields);
  pSVar1 = SceneMgr_TypeInfo->static_fields->I;
  if (pSVar1 == (SceneMgr_o *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if ((pSVar1->fields).PrevScene != 99) {
    if ((__this->fields).EnableAutoTesting != false) goto LAB_18070c7ed;
    (__this->fields).AllowEditorChar = false;
    (__this->fields).AllowEditorCharCombo = false;
    (__this->fields).AllowEditorStarter = false;
    (__this->fields).SkipStarterChoice = false;
    (__this->fields).AllowEditorGridPiece = false;
    (__this->fields).AllowEditorStarterPets = false;
    (__this->fields).AbundantPickups = false;
    (__this->fields).StopEnemySpawning = false;
    (__this->fields).DisableAllPickups = false;
    (__this->fields).AlwaysFreeze = false;
    (__this->fields).AlwaysBirth = false;
    (__this->fields).AlwaysLifesteal = false;
    (__this->fields).EditorStackSize = 0;
    (__this->fields).EditorLevelType = 0xc;
    (__this->fields).AllowEditorSeed = false;
    (__this->fields).AlwaysDodge = false;
    (__this->fields).DisableLevelUp = false;
    (__this->fields).EnableAutoTesting = false;
    (__this->fields).DebugShowTut = false;
    (__this->fields).EditorDifficulty = -1;
    (__this->fields).DebugGameCompletion = false;
    (__this->fields).AllowEditorStarterPassive = false;
    (__this->fields).ForceLeaderboardSubmission = false;
    (__this->fields).LoadSaveOnStart = false;
  }
  if ((__this->fields).EnableAutoTesting == false) {
    return;
  }
LAB_18070c7ed:
  if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
  }
  GameCheatMgr_TypeInfo->static_fields->Autoplay = true;
  spd = (__this->fields).TestSpeed;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  PlayerPrefsMgr__SetGameSpeed(spd,(MethodInfo *)0x0);
  return;
}

/* ==================== GameCheatMgr :: private void Start() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GameCheatMgr :: private void UseUpExtraXP() { } | RVA 0x70D840 | VA 0x18070D840 | Ghidra 函数: GameCheatMgr$$UseUpExtraXP ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCheatMgr__UseUpExtraXP(GameCheatMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  UpgradeMgr_o *pUVar3;
  CharBattleInst_o *pCVar4;
  System_Int32_array *pSVar5;
  System_Collections_Generic_List_HeroInst__o *pSVar6;
  InfoDB_o *pIVar7;
  System_Collections_Generic_List_PassiveInst__o *pSVar8;
  code *pcVar9;
  undefined auVar10 [16];
  uint uVar11;
  int32_t iVar12;
  CharInfo_o *__this_00;
  System_Random_o *__this_01;
  Il2CppObject *pIVar13;
  HeroInst_o *pHVar14;
  UpgradeInfo_o *inf;
  PassiveInst_o *pPVar15;
  BattleSaveData_o *pBVar16;
  undefined auStack_48 [8];
  int32_t iStack_40;
  undefined4 uStack_3c;
  undefined auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined auStack_28 [16];
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_18344350e == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomItem<HeroInfo>__);
    FUN_1802b54c0(&Method_ListUtl_PickRandomItem<PassiveInfo>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
    FUN_1802b54c0(&System_Random_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344350e = '\x01';
  }
  pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar16 != (BattleSaveData_o *)0x0) {
    while (pUVar3 = UpgradeMgr_TypeInfo->static_fields->I, pUVar3 != (UpgradeMgr_o *)0x0) {
      if ((pBVar16->fields).CurXP < (float)(pUVar3->fields).TgtXP) {
        GameCheatMgr__MaxOutItems(__this,(MethodInfo *)0x0);
        return;
      }
      pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar16 == (BattleSaveData_o *)0x0) break;
      (pBVar16->fields).CurXP =
           (pBVar16->fields).CurXP - (float)(UpgradeMgr_TypeInfo->static_fields->I->fields).TgtXP;
      pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar16 == (BattleSaveData_o *)0x0) break;
      piVar1 = &(pBVar16->fields).UpgradeLvl;
      *piVar1 = *piVar1 + 1;
      pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar16 == (BattleSaveData_o *)0x0) ||
         (pCVar4 = (pBVar16->fields).CurChar, pCVar4 == (CharBattleInst_o *)0x0)) break;
      pSVar5 = (pCVar4->fields).Stats;
      __this_00 = CharBattleInst__GetInfo((pBVar16->fields).CurChar,(MethodInfo *)0x0);
      __this_01 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
      System_Random___ctor(__this_01,(MethodInfo *)0x0);
      if ((__this_00 == (CharInfo_o *)0x0) ||
         (uVar11 = CharInfo__PickLvlUpStat(__this_00,__this_01,(MethodInfo *)0x0),
         pSVar5 == (System_Int32_array *)0x0)) break;
      if (*(uint *)&pSVar5->max_length <= uVar11) {
        FUN_1802b5700();
        pcVar9 = (code *)swi(3);
        (*pcVar9)();
        return;
      }
      pSVar5->m_Items[(int)uVar11] = pSVar5->m_Items[(int)uVar11] + 1;
      pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar16 == (BattleSaveData_o *)0x0) ||
         (pSVar6 = (pBVar16->fields).Heroes,
         pSVar6 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
      iVar2 = (pSVar6->fields)._size;
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar12 = StatUtl__GetMaxHeroes((MethodInfo *)0x0);
      if (iVar2 < iVar12) {
        do {
          pIVar7 = InfoDB_TypeInfo->static_fields->I;
          if (((pIVar7 == (InfoDB_o *)0x0) ||
              (pIVar13 = ListUtl__PickRandomItem<object>
                                   ((System_Object_array *)(pIVar7->fields).Heroes,
                                    (System_Random_o *)0x0,
                                    (MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<HeroInfo>__),
              pIVar13 == (Il2CppObject *)0x0)) ||
             (pUVar3 = UpgradeMgr_TypeInfo->static_fields->I, pUVar3 == (UpgradeMgr_o *)0x0))
          goto LAB_18070dc5d;
          pHVar14 = UpgradeMgr__GetHero(pUVar3,*(int32_t *)&pIVar13[0xb].monitor,(MethodInfo *)0x0);
        } while (pHVar14 != (HeroInst_o *)0x0);
        pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar3 == (UpgradeMgr_o *)0x0) break;
        UpgradeMgr__AddHero(pUVar3,*(int32_t *)&pIVar13[0xb].monitor,0,(MethodInfo *)0x0);
      }
      pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar16 == (BattleSaveData_o *)0x0) ||
         (pSVar8 = (pBVar16->fields).Passives,
         pSVar8 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) break;
      iVar2 = (pSVar8->fields)._size;
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar12 = StatUtl__GetMaxPassives((MethodInfo *)0x0);
      if (iVar2 < iVar12) {
        do {
          pIVar7 = InfoDB_TypeInfo->static_fields->I;
          if (((pIVar7 == (InfoDB_o *)0x0) ||
              (inf = (UpgradeInfo_o *)
                     ListUtl__PickRandomItem<object>
                               ((System_Object_array *)(pIVar7->fields).Passives,
                                (System_Random_o *)0x0,
                                (MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<PassiveInfo>__),
              inf == (UpgradeInfo_o *)0x0)) ||
             (pUVar3 = UpgradeMgr_TypeInfo->static_fields->I, pUVar3 == (UpgradeMgr_o *)0x0))
          goto LAB_18070dc5d;
          pPVar15 = UpgradeMgr__GetPassive(pUVar3,*(int32_t *)&inf[1].klass,(MethodInfo *)0x0);
        } while (pPVar15 != (PassiveInst_o *)0x0);
        _auStack_48 = ZEXT816(0);
        pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
        _auStack_38 = _auStack_48;
        UpgradeChoice___ctor((UpgradeChoice_o *)auStack_48,inf,true,(MethodInfo *)0x0);
        auVar10 = _auStack_38;
        if (pUVar3 == (UpgradeMgr_o *)0x0) {
          FUN_1802b5710();
          pcVar9 = (code *)swi(3);
          (*pcVar9)();
          return;
        }
        auStack_28._0_4_ = auStack_48._0_4_;
        auStack_28._4_4_ = auStack_48._4_4_;
        auStack_28._8_4_ = iStack_40;
        auStack_28._12_4_ = uStack_3c;
        uStack_18 = auStack_38._0_4_;
        uStack_14 = auStack_38._4_4_;
        uStack_10._0_1_ = uStack_30._0_1_;
        uStack_10._1_3_ = uStack_30._1_3_;
        uStack_c = uStack_2c;
        _auStack_38 = auVar10;
        UpgradeMgr__ApplyUpgrade(pUVar3,(UpgradeChoice_o *)auStack_28,(MethodInfo *)0x0);
      }
      pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar3 == (UpgradeMgr_o *)0x0) break;
      UpgradeMgr__CalculateTgtXP(pUVar3,(MethodInfo *)0x0);
      pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar16 == (BattleSaveData_o *)0x0) break;
    }
  }
LAB_18070dc5d:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== GameCheatMgr :: private void MaxOutItems() { } | RVA 0x70CD50 | VA 0x18070CD50 | Ghidra 函数: GameCheatMgr$$MaxOutItems ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCheatMgr__MaxOutItems(GameCheatMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_HeroInst__o *pSVar2;
  UpgradeMgr_o *pUVar3;
  CharBattleInst_o *pCVar4;
  System_Collections_Generic_List_PassiveInst__o *pSVar5;
  Cost_o *__this_00;
  code *pcVar6;
  undefined auVar7 [16];
  char cVar8;
  int32_t st;
  longlong *plVar9;
  UpgradeInfo_o *pUVar10;
  CharInfo_o *pCVar11;
  System_Random_o *pSVar12;
  BattleSaveData_o *pBVar13;
  int32_t iVar14;
  int32_t index;
  undefined auStack_58 [8];
  int32_t iStack_50;
  undefined4 uStack_4c;
  undefined auStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined auStack_38 [16];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_18344350f == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
    FUN_1802b54c0(&System_Random_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344350f = '\x01';
  }
  index = 0;
  pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
  iVar14 = index;
  if (pBVar13 != (BattleSaveData_o *)0x0) {
    while (pSVar2 = (pBVar13->fields).Heroes,
          pSVar2 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
      if ((pSVar2->fields)._size <= iVar14) {
        pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar13 != (BattleSaveData_o *)0x0) goto LAB_18070cfe0;
        break;
      }
      pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
      if (((pBVar13 == (BattleSaveData_o *)0x0) ||
          (pSVar2 = (pBVar13->fields).Heroes,
          pSVar2 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
         (plVar9 = (longlong *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar2,iVar14,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<HeroInst>_get_Item__),
         plVar9 == (longlong *)0x0)) break;
      while (cVar8 = (**(code **)(*plVar9 + 0x1e8))(plVar9,*(undefined8 *)(*plVar9 + 0x1f0)),
            cVar8 != '\0') {
        pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
        pUVar10 = (UpgradeInfo_o *)(**(code **)(*plVar9 + 0x178))(plVar9);
        _auStack_58 = ZEXT816(0);
        _auStack_48 = ZEXT816(0);
        UpgradeChoice___ctor
                  ((UpgradeChoice_o *)auStack_58,0,iVar14,pUVar10,false,0,(MethodInfo *)0x0);
        auVar7 = _auStack_48;
        if (pUVar3 == (UpgradeMgr_o *)0x0) {
LAB_18070d23f:
          FUN_1802b5710();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        auStack_38._0_4_ = auStack_58._0_4_;
        auStack_38._4_4_ = auStack_58._4_4_;
        auStack_38._8_4_ = iStack_50;
        auStack_38._12_4_ = uStack_4c;
        uStack_28 = auStack_48._0_4_;
        uStack_24 = auStack_48._4_4_;
        uStack_20._0_1_ = uStack_40._0_1_;
        uStack_20._1_3_ = uStack_40._1_3_;
        uStack_1c = uStack_3c;
        _auStack_48 = auVar7;
        UpgradeMgr__ApplyUpgrade(pUVar3,(UpgradeChoice_o *)auStack_38,(MethodInfo *)0x0);
        pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar13 == (BattleSaveData_o *)0x0) goto LAB_18070d23f;
        piVar1 = &(pBVar13->fields).UpgradeLvl;
        *piVar1 = *piVar1 + 1;
        pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar13 == (BattleSaveData_o *)0x0) ||
           (pCVar4 = (pBVar13->fields).CurChar, pCVar4 == (CharBattleInst_o *)0x0))
        goto LAB_18070d23f;
        pCVar11 = CharBattleInst__GetInfo(pCVar4,(MethodInfo *)0x0);
        pSVar12 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
        System_Random___ctor(pSVar12,(MethodInfo *)0x0);
        if (pCVar11 == (CharInfo_o *)0x0) goto LAB_18070d23f;
        st = CharInfo__PickLvlUpStat(pCVar11,pSVar12,(MethodInfo *)0x0);
        CharBattleInst__AddStat(pCVar4,st,1,(MethodInfo *)0x0);
      }
      iVar14 = iVar14 + 1;
      pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar13 == (BattleSaveData_o *)0x0) break;
    }
  }
LAB_18070d239:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
LAB_18070cfe0:
  pSVar5 = (pBVar13->fields).Passives;
  if (pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0) goto LAB_18070d239;
  if ((pSVar5->fields)._size <= index) {
    pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar13 != (BattleSaveData_o *)0x0) &&
       (__this_00 = (pBVar13->fields).NumResources, __this_00 != (Cost_o *)0x0)) {
      iVar14 = Cost__get_Item__ICF3(__this_00,0,(MethodInfo *)0x0);
      Cost__set_Item(__this_00,0,iVar14 + 100,(MethodInfo *)0x0);
      return;
    }
    goto LAB_18070d239;
  }
  pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
  if (((pBVar13 == (BattleSaveData_o *)0x0) ||
      (pSVar5 = (pBVar13->fields).Passives,
      pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) ||
     (plVar9 = (longlong *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar5,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<PassiveInst>_get_Item__),
     plVar9 == (longlong *)0x0)) goto LAB_18070d239;
  while (cVar8 = (**(code **)(*plVar9 + 0x1e8))(plVar9,*(undefined8 *)(*plVar9 + 0x1f0)),
        cVar8 != '\0') {
    pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
    pUVar10 = (UpgradeInfo_o *)
              (**(code **)(*plVar9 + 0x178))(plVar9,*(undefined8 *)(*plVar9 + 0x180));
    _auStack_58 = ZEXT816(0);
    _auStack_48 = ZEXT816(0);
    UpgradeChoice___ctor((UpgradeChoice_o *)auStack_58,1,index,pUVar10,false,0,(MethodInfo *)0x0);
    auVar7 = _auStack_48;
    if (pUVar3 == (UpgradeMgr_o *)0x0) {
LAB_18070d245:
      FUN_1802b5710();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    auStack_38._0_4_ = auStack_58._0_4_;
    auStack_38._4_4_ = auStack_58._4_4_;
    auStack_38._8_4_ = iStack_50;
    auStack_38._12_4_ = uStack_4c;
    uStack_28 = auStack_48._0_4_;
    uStack_24 = auStack_48._4_4_;
    uStack_20._0_1_ = uStack_40._0_1_;
    uStack_20._1_3_ = uStack_40._1_3_;
    uStack_1c = uStack_3c;
    _auStack_48 = auVar7;
    UpgradeMgr__ApplyUpgrade(pUVar3,(UpgradeChoice_o *)auStack_38,(MethodInfo *)0x0);
    pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar13 == (BattleSaveData_o *)0x0) goto LAB_18070d245;
    piVar1 = &(pBVar13->fields).UpgradeLvl;
    *piVar1 = *piVar1 + 1;
    pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar13 == (BattleSaveData_o *)0x0) ||
       (pCVar4 = (pBVar13->fields).CurChar, pCVar4 == (CharBattleInst_o *)0x0)) goto LAB_18070d245;
    CharBattleInst__AddStat(pCVar4,2,1,(MethodInfo *)0x0);
    pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar13 == (BattleSaveData_o *)0x0) ||
       (pCVar4 = (pBVar13->fields).CurChar, pCVar4 == (CharBattleInst_o *)0x0)) goto LAB_18070d245;
    pCVar11 = CharBattleInst__GetInfo(pCVar4,(MethodInfo *)0x0);
    pSVar12 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
    System_Random___ctor(pSVar12,(MethodInfo *)0x0);
    if (pCVar11 == (CharInfo_o *)0x0) goto LAB_18070d245;
    iVar14 = CharInfo__PickLvlUpStat(pCVar11,pSVar12,(MethodInfo *)0x0);
    CharBattleInst__AddStat(pCVar4,iVar14,1,(MethodInfo *)0x0);
  }
  index = index + 1;
  pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar13 == (BattleSaveData_o *)0x0) goto LAB_18070d239;
  goto LAB_18070cfe0;
}

/* ==================== GameCheatMgr :: public void LogAutoTest() { } | RVA 0x70CB00 | VA 0x18070CB00 | Ghidra 函数: GameCheatMgr$$LogAutoTest ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCheatMgr__LogAutoTest(GameCheatMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  BattleSaveData_o *pBVar3;
  System_Collections_Generic_List_AutoTestResult__o *__this_00;
  AutoTestResult_array *pAVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  AutoTestResult_o *msg;
  System_String_o *pSVar7;
  
  if (DAT_183443510 == '\0') {
    FUN_1802b54c0(&AutoTestResult_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<AutoTestResult>_Add__);
    FUN_1802b54c0(&StringLiteral_18193);
    DAT_183443510 = '\x01';
  }
  msg = (AutoTestResult_o *)thunk_FUN_1802f0450(AutoTestResult_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
  }
  if (msg != (AutoTestResult_o *)0x0) {
    (msg->fields).Seed = GameCheatMgr_TypeInfo->static_fields->sAutoTestSeed;
    pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar3 != (BattleSaveData_o *)0x0) {
      (&(msg->fields).Seed)[1] = (pBVar3->fields).NumKills;
      pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar3 != (BattleSaveData_o *)0x0) {
        (msg->fields).Time = (pBVar3->fields).ElapsedTime;
        pMVar6 = Method_System_Collections_Generic_List<AutoTestResult>_Add__;
        __this_00 = GameCheatMgr_TypeInfo->static_fields->TestResults;
        if (__this_00 != (System_Collections_Generic_List_AutoTestResult__o *)0x0) {
          piVar1 = &(__this_00->fields)._version;
          *piVar1 = *piVar1 + 1;
          pAVar4 = (__this_00->fields)._items;
          if (pAVar4 != (AutoTestResult_array *)0x0) {
            uVar2 = (__this_00->fields)._size;
            if (uVar2 < *(uint *)&pAVar4->max_length) {
              (__this_00->fields)._size = uVar2 + 1;
              if (*(uint *)&pAVar4->max_length <= uVar2) {
                FUN_1802b5700();
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              pAVar4->m_Items[(int)uVar2] = msg;
              thunk_FUN_180331db0(pAVar4->m_Items + (int)uVar2,msg);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)msg,
                         (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
            }
            GameCheatMgr_TypeInfo->static_fields->sCurTestNumAtSeed =
                 GameCheatMgr_TypeInfo->static_fields->sCurTestNumAtSeed + 1;
            if ((__this->fields).TestsPerSeed <=
                GameCheatMgr_TypeInfo->static_fields->sCurTestNumAtSeed) {
              if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
              }
              GameCheatMgr_TypeInfo->static_fields->sAutoTestSeed =
                   GameCheatMgr_TypeInfo->static_fields->sAutoTestSeed + 1;
              GameCheatMgr_TypeInfo->static_fields->sCurTestNumAtSeed = 0;
            }
            pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar3 != (BattleSaveData_o *)0x0) {
              pSVar7 = BattleSaveData__GetElapsedTimeStr(pBVar3,(MethodInfo *)0x0);
              pSVar7 = System_String__Concat(StringLiteral_18193,pSVar7,(MethodInfo *)0x0);
              if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              UnityEngine_Debug__Log((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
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

/* ==================== GameCheatMgr :: private void OnDestroy() { } | RVA 0x70D250 | VA 0x18070D250 | Ghidra 函数: GameCheatMgr$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCheatMgr__OnDestroy(GameCheatMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_AutoTestResult__o *pSVar1;
  code *pcVar2;
  int64_t iVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  System_String_array *values;
  int index;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (DAT_183443511 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<AutoTestResult>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<AutoTestResult>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_2995);
    FUN_1802b54c0(&StringLiteral_2739);
    FUN_1802b54c0(&StringLiteral_2725);
    FUN_1802b54c0(&StringLiteral_2732);
    FUN_1802b54c0(&StringLiteral_10733);
    FUN_1802b54c0(&StringLiteral_2746);
    FUN_1802b54c0(&StringLiteral_3009);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183443511 = '\x01';
  }
  if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar5 = StringLiteral_2694;
  pSVar1 = GameCheatMgr_TypeInfo->static_fields->TestResults;
  if (pSVar1 != (System_Collections_Generic_List_AutoTestResult__o *)0x0) {
    if ((pSVar1->fields)._size == 0) {
      return;
    }
    fVar10 = 0.0;
    if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = GameCheatMgr_TypeInfo->static_fields->TestResults;
    if ((pSVar1 != (System_Collections_Generic_List_AutoTestResult__o *)0x0) &&
       (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,0,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<AutoTestResult>_get_Item__),
       iVar3 != 0)) {
      iVar7 = *(int *)(iVar3 + 0x10);
      iVar6 = 0;
      fVar9 = 0.0;
      index = iVar6;
      while( true ) {
        if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar1 = GameCheatMgr_TypeInfo->static_fields->TestResults;
        if (pSVar1 == (System_Collections_Generic_List_AutoTestResult__o *)0x0) goto LAB_18070d825;
        if ((pSVar1->fields)._size <= index) {
          if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar1 = GameCheatMgr_TypeInfo->static_fields->TestResults;
          if (pSVar1 != (System_Collections_Generic_List_AutoTestResult__o *)0x0) {
            iVar7 = (pSVar1->fields)._size;
            if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar4 = Mathk__FormatSeconds(fVar10 / (float)iVar7,(MethodInfo *)0x0);
            pSVar5 = System_String__Concat
                               (pSVar5,StringLiteral_2746,pSVar4,StringLiteral_2995,
                                (MethodInfo *)0x0);
            pSVar1 = GameCheatMgr_TypeInfo->static_fields->TestResults;
            if (pSVar1 != (System_Collections_Generic_List_AutoTestResult__o *)0x0) {
              pSVar4 = System_Single__ToString((float)(pSVar1->fields)._size,(MethodInfo *)0x0);
              pSVar5 = System_String__Concat
                                 (pSVar5,StringLiteral_2725,pSVar4,StringLiteral_2995,
                                  (MethodInfo *)0x0);
              if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              UnityEngine_Debug__Log((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
              return;
            }
          }
          goto LAB_18070d825;
        }
        if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar1 = GameCheatMgr_TypeInfo->static_fields->TestResults;
        if ((pSVar1 == (System_Collections_Generic_List_AutoTestResult__o *)0x0) ||
           (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar1,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<AutoTestResult>_get_Item__),
           iVar3 == 0)) goto LAB_18070d825;
        if (*(int *)(iVar3 + 0x10) != iVar7) {
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar4 = Mathk__FormatSeconds(fVar9 / (float)iVar6,(MethodInfo *)0x0);
          pSVar5 = System_String__Concat
                             (pSVar5,StringLiteral_2739,pSVar4,StringLiteral_2995,(MethodInfo *)0x0)
          ;
          pSVar4 = System_Single__ToString((float)iVar6,(MethodInfo *)0x0);
          pSVar5 = System_String__Concat
                             (pSVar5,StringLiteral_2732,pSVar4,StringLiteral_3009,(MethodInfo *)0x0)
          ;
          iVar7 = iVar7 + 1;
          fVar9 = 0.0;
          iVar6 = 0;
        }
        values = (System_String_array *)FUN_1802b4870(string___TypeInfo,9);
        if (values == (System_String_array *)0x0) goto LAB_18070d825;
        if (*(int *)&values->max_length == 0) break;
        values->m_Items[0] = pSVar5;
        thunk_FUN_180331db0(values->m_Items);
        pSVar5 = System_Int32__ToString((int)iVar3 + 0x10,(MethodInfo *)0x0);
        if (*(uint *)&values->max_length < 2) break;
        values->m_Items[1] = pSVar5;
        thunk_FUN_180331db0(values->m_Items + 1,pSVar5);
        if (*(uint *)&values->max_length < 3) break;
        values->m_Items[2] = StringLiteral_10733;
        thunk_FUN_180331db0(values->m_Items + 2);
        pSVar5 = System_Int32__ToString((int)iVar3 + 0x14,(MethodInfo *)0x0);
        if (*(uint *)&values->max_length < 4) break;
        values->m_Items[3] = pSVar5;
        thunk_FUN_180331db0(values->m_Items + 3,pSVar5);
        if (*(uint *)&values->max_length < 5) break;
        values->m_Items[4] = StringLiteral_10733;
        fVar8 = (float)thunk_FUN_180331db0(values->m_Items + 4);
        pSVar5 = System_Single__ToString(fVar8,(MethodInfo *)0x0);
        if (*(uint *)&values->max_length < 6) break;
        values->m_Items[5] = pSVar5;
        thunk_FUN_180331db0(values->m_Items + 5,pSVar5);
        if (*(uint *)&values->max_length < 7) break;
        values->m_Items[6] = StringLiteral_10733;
        thunk_FUN_180331db0(values->m_Items + 6);
        fVar8 = *(float *)(iVar3 + 0x18);
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar5 = Mathk__FormatSeconds(fVar8,(MethodInfo *)0x0);
        if (*(uint *)&values->max_length < 8) break;
        values->m_Items[7] = pSVar5;
        thunk_FUN_180331db0(values->m_Items + 7,pSVar5);
        if (*(uint *)&values->max_length < 9) break;
        values->m_Items[8] = StringLiteral_2995;
        thunk_FUN_180331db0(values->m_Items + 8);
        pSVar5 = System_String__Concat(values,(MethodInfo *)0x0);
        iVar6 = iVar6 + 1;
        fVar10 = fVar10 + *(float *)(iVar3 + 0x18);
        fVar9 = fVar9 + *(float *)(iVar3 + 0x18);
        index = index + 1;
      }
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
LAB_18070d825:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GameCheatMgr :: private IEnumerator<float> _TestAllCombos() { } | RVA 0x70DD10 | VA 0x18070DD10 | Ghidra 函数: GameCheatMgr$$_TestAllCombos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GameCheatMgr___TestAllCombos(GameCheatMgr_o *__this,MethodInfo *method)

{
  Joint2D_o *__this_00;
  
  if (DAT_183443512 == '\0') {
    FUN_1802b54c0(&GameCheatMgr_<_TestAllCombos>d__57_TypeInfo);
    DAT_183443512 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GameCheatMgr_<_TestAllCombos>d__57_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
}

/* ==================== GameCheatMgr :: private IEnumerator<float> _SpamBalls() { } | RVA 0x70DCC0 | VA 0x18070DCC0 | Ghidra 函数: GameCheatMgr$$_SpamBalls ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GameCheatMgr___SpamBalls(GameCheatMgr_o *__this,MethodInfo *method)

{
  Joint2D_o *__this_00;
  
  if (DAT_183443513 == '\0') {
    FUN_1802b54c0(&GameCheatMgr_<_SpamBalls>d__58_TypeInfo);
    DAT_183443513 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GameCheatMgr_<_SpamBalls>d__58_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
}

/* ==================== GameCheatMgr :: private IEnumerator<float> _BallCrash() { } | RVA 0x70DC70 | VA 0x18070DC70 | Ghidra 函数: GameCheatMgr$$_BallCrash ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GameCheatMgr___BallCrash(GameCheatMgr_o *__this,MethodInfo *method)

{
  Joint2D_o *__this_00;
  
  if (DAT_183443514 == '\0') {
    FUN_1802b54c0(&GameCheatMgr_<_BallCrash>d__59_TypeInfo);
    DAT_183443514 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GameCheatMgr_<_BallCrash>d__59_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
}

/* ==================== GameCheatMgr :: public void CreateDebugText(string str) { } | RVA 0x70C910 | VA 0x18070C910 | Ghidra 函数: GameCheatMgr$$CreateDebugText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCheatMgr__CreateDebugText(GameCheatMgr_o *__this,System_String_o *str,MethodInfo *method)

{
  InGameUI_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  UnityEngine_RectTransform_o *pUVar5;
  
  if (DAT_183443515 == '\0') {
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<TextMeshProUGUI>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_183443515 = '\x01';
  }
  pTVar4 = (__this->fields)._debugTxt;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pTVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pIVar1 = InGameUI_TypeInfo->static_fields->I;
    if (pIVar1 == (InGameUI_o *)0x0) goto LAB_18070caef;
    pTVar4 = (pIVar1->fields).TxtGold;
    pUVar5 = (pIVar1->fields).WrapperSafeArea;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pTVar4 = (TMPro_TextMeshProUGUI_o *)
             UnityEngine_Object__Instantiate<object>
                       ((Il2CppObject *)pTVar4,(UnityEngine_Transform_o *)pUVar5,
                        (MethodInfo_95DA00 *)
                        Method_UnityEngine_Object_Instantiate<TextMeshProUGUI>__);
    (__this->fields)._debugTxt = pTVar4;
    thunk_FUN_180331db0(&(__this->fields)._debugTxt);
    pTVar4 = (__this->fields)._debugTxt;
    if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18070caef;
    pUVar5 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar4,(MethodInfo *)0x0);
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UIUtl__SetAnchors(pUVar5,(UnityEngine_Vector2_o)0x3f800000,(UnityEngine_Vector2_o)0x3f800000,
                      (MethodInfo *)0x0);
    pTVar4 = (__this->fields)._debugTxt;
    if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18070caef;
    pUVar5 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar4,(MethodInfo *)0x0);
    if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18070caef;
    UnityEngine_RectTransform__set_anchoredPosition
              (pUVar5,(UnityEngine_Vector2_o)0x42c80000c1200000,(MethodInfo *)0x0);
    pTVar4 = (__this->fields)._debugTxt;
    if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18070caef;
    TMPro_TMP_Text__set_alignment((TMPro_TMP_Text_o *)pTVar4,0x404,(MethodInfo *)0x0);
  }
  pTVar4 = (__this->fields)._debugTxt;
  if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018070caec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pTVar4->klass->vtable)._66_set_text.methodPtr)
              (pTVar4,str,(pTVar4->klass->vtable)._66_set_text.method);
    return;
  }
LAB_18070caef:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GameCheatMgr :: public void ClearDebugText() { } | RVA 0x70C850 | VA 0x18070C850 | Ghidra 函数: GameCheatMgr$$ClearDebugText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCheatMgr__ClearDebugText(GameCheatMgr_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *obj;
  
  if (DAT_183443516 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443516 = '\x01';
  }
  pTVar1 = (__this->fields)._debugTxt;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pTVar1 = (__this->fields)._debugTxt;
    if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    obj = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar1,(MethodInfo *)0x0)
    ;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Object__Destroy(obj,(MethodInfo *)0x0);
    (__this->fields)._debugTxt = (TMPro_TextMeshProUGUI_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._debugTxt,0);
  }
  return;
}

/* ==================== GameCheatMgr :: public void .ctor() { } | RVA 0x70DE10 | VA 0x18070DE10 | Ghidra 函数: GameCheatMgr$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCheatMgr___ctor(GameCheatMgr_o *__this,MethodInfo *method)

{
  (__this->fields).EditorDifficulty = 1;
  (__this->fields).GameCompletionProgress = 8;
  (__this->fields).TestsPerSeed = 5;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GameCheatMgr :: private static void .cctor() { } | RVA 0x70DD60 | VA 0x18070DD60 | Ghidra 函数: GameCheatMgr$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCheatMgr___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_AutoTestResult__o *__this;
  uint uVar4;
  
  if (DAT_183443517 == '\0') {
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<AutoTestResult>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<AutoTestResult>_TypeInfo);
    DAT_183443517 = '\x01';
  }
  GameCheatMgr_TypeInfo->static_fields->sAutoTestSeed = 0;
  GameCheatMgr_TypeInfo->static_fields->sCurTestNumAtSeed = 0;
  __this = (System_Collections_Generic_List_AutoTestResult__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<AutoTestResult>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<AutoTestResult>__ctor__);
  GameCheatMgr_TypeInfo->static_fields->TestResults = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&GameCheatMgr_TypeInfo->static_fields->TestResults >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== GameCheatMgr.<_BallCrash>d__59 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GameCheatMgr.<_BallCrash>d__59 :: private bool MoveNext() { } | RVA 0x719C50 | VA 0x180719C50 | Ghidra 函数: GameCheatMgr.<_BallCrash>d__59$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameCheatMgr_<_BallCrash>d__59__MoveNext
               (GameCheatMgr___BallCrash_d__59_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t type;
  GameBallPreview_o *pGVar3;
  InfoDB_o *pIVar4;
  System_Collections_Generic_List_BallObj__o *pSVar5;
  code *pcVar6;
  UnityEngine_Vector2_o aimDir;
  char cVar7;
  undefined uVar8;
  Il2CppObject *pIVar9;
  HeroInst_o *__this_00;
  BallObj_o *pBVar10;
  BallMgr_o *pBVar11;
  bool isBaby;
  float fVar12;
  float fVar13;
  
  if (DAT_183443518 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&GameBallPreview_TypeInfo);
    FUN_1802b54c0(&HeroInst_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomItem<HeroInfo>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Add__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183443518 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields)._curNum_5__2 = 0;
  }
  else if (iVar2 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((__this->fields)._curNum_5__2 == ((__this->fields)._curNum_5__2 / 10) * 10) {
    pIVar4 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar4 != (InfoDB_o *)0x0) &&
       (pIVar9 = ListUtl__PickRandomItem<object>
                           ((System_Object_array *)(pIVar4->fields).Heroes,(System_Random_o *)0x0,
                            (MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<HeroInfo>__),
       pIVar9 != (Il2CppObject *)0x0)) {
      while ((cVar7 = (*pIVar9->klass->vtable[0x13].methodPtr)(pIVar9), cVar7 == '\0' ||
             (0 < *(int *)((longlong)&pIVar9[10].klass + 4)))) {
        pIVar4 = InfoDB_TypeInfo->static_fields->I;
        if ((pIVar4 == (InfoDB_o *)0x0) ||
           (pIVar9 = ListUtl__PickRandomItem<object>
                               ((System_Object_array *)(pIVar4->fields).Heroes,
                                (System_Random_o *)0x0,
                                (MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<HeroInfo>__),
           pIVar9 == (Il2CppObject *)0x0)) goto LAB_180719efc;
      }
      type = *(int32_t *)&pIVar9[0xb].monitor;
      pBVar11 = BallMgr_TypeInfo->static_fields->I;
      __this_00 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
      HeroInst___ctor(__this_00,type,(MethodInfo *)0x0);
      pGVar3 = GameBallPreview_TypeInfo->static_fields->I;
      if ((pGVar3 != (GameBallPreview_o *)0x0) &&
         (fVar13 = (pGVar3->fields).super._aimDir.fields.y, pBVar11 != (BallMgr_o *)0x0)) {
        fVar12 = (pGVar3->fields).super._aimDir.fields.x;
        isBaby = false;
        goto LAB_180719e59;
      }
    }
  }
  else {
    pGVar3 = GameBallPreview_TypeInfo->static_fields->I;
    if (pGVar3 != (GameBallPreview_o *)0x0) {
      fVar13 = (pGVar3->fields).super._aimDir.fields.y;
      pBVar11 = BallMgr_TypeInfo->static_fields->I;
      if (pBVar11 != (BallMgr_o *)0x0) {
        fVar12 = (pGVar3->fields).super._aimDir.fields.x;
        isBaby = true;
        __this_00 = (HeroInst_o *)0x0;
LAB_180719e59:
        aimDir.fields.y = fVar13;
        aimDir.fields.x = fVar12;
        pBVar10 = BallMgr__CreateBall(pBVar11,__this_00,isBaby,aimDir,0,(MethodInfo *)0x0);
        pBVar11 = BallMgr_TypeInfo->static_fields->I;
        if ((pBVar11 != (BallMgr_o *)0x0) &&
           (pSVar5 = (pBVar11->fields).ActiveBalls,
           pSVar5 != (System_Collections_Generic_List_BallObj__o *)0x0)) {
          FUN_180001f30(pSVar5,pBVar10,Method_System_Collections_Generic_List<BallObj>_Add__);
          piVar1 = &(__this->fields)._curNum_5__2;
          *piVar1 = *piVar1 + 1;
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          fVar13 = MEC_Timing__WaitForSeconds(1.0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar13;
          (__this->fields).__1__state = 1;
          return true;
        }
      }
    }
  }
LAB_180719efc:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar8 = (*pcVar6)();
  return (bool)uVar8;
}

/* ==================== GameCheatMgr.<_BallCrash>d__59 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GameCheatMgr.<_BallCrash>d__59 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x719F10 | VA 0x180719F10 | Ghidra 函数: GameCheatMgr.<_BallCrash>d__59$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCheatMgr_<_BallCrash>d__59__System_Collections_IEnumerator_Reset
               (GameCheatMgr___BallCrash_d__59_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GameCheatMgr_<_BallCrash>d__59_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GameCheatMgr.<_BallCrash>d__59 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GameCheatMgr.<_SpamBalls>d__58 :: private bool MoveNext() { } | RVA 0x7242C0 | VA 0x1807242C0 | Ghidra 函数: GameCheatMgr.<_SpamBalls>d__58$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameCheatMgr_<_SpamBalls>d__58__MoveNext
               (GameCheatMgr___SpamBalls_d__58_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t type;
  GameBallPreview_o *pGVar3;
  InfoDB_o *pIVar4;
  System_Collections_Generic_List_BallObj__o *pSVar5;
  code *pcVar6;
  UnityEngine_Vector2_o aimDir;
  char cVar7;
  undefined uVar8;
  Il2CppObject *pIVar9;
  HeroInst_o *__this_00;
  BallObj_o *pBVar10;
  BallMgr_o *pBVar11;
  bool isBaby;
  float fVar12;
  float fVar13;
  
  if (DAT_183443519 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&GameBallPreview_TypeInfo);
    FUN_1802b54c0(&HeroInst_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomItem<HeroInfo>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Add__);
    DAT_183443519 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields)._curNum_5__2 = 0;
  }
  else if (iVar2 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((__this->fields)._curNum_5__2 == ((__this->fields)._curNum_5__2 / 10) * 10) {
    pIVar4 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar4 != (InfoDB_o *)0x0) &&
       (pIVar9 = ListUtl__PickRandomItem<object>
                           ((System_Object_array *)(pIVar4->fields).Heroes,(System_Random_o *)0x0,
                            (MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<HeroInfo>__),
       pIVar9 != (Il2CppObject *)0x0)) {
      while ((cVar7 = (*pIVar9->klass->vtable[0x13].methodPtr)(pIVar9), cVar7 == '\0' ||
             (0 < *(int *)((longlong)&pIVar9[10].klass + 4)))) {
        pIVar4 = InfoDB_TypeInfo->static_fields->I;
        if ((pIVar4 == (InfoDB_o *)0x0) ||
           (pIVar9 = ListUtl__PickRandomItem<object>
                               ((System_Object_array *)(pIVar4->fields).Heroes,
                                (System_Random_o *)0x0,
                                (MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<HeroInfo>__),
           pIVar9 == (Il2CppObject *)0x0)) goto LAB_180724535;
      }
      type = *(int32_t *)&pIVar9[0xb].monitor;
      pBVar11 = BallMgr_TypeInfo->static_fields->I;
      __this_00 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
      HeroInst___ctor(__this_00,type,(MethodInfo *)0x0);
      pGVar3 = GameBallPreview_TypeInfo->static_fields->I;
      if ((pGVar3 != (GameBallPreview_o *)0x0) &&
         (fVar13 = (pGVar3->fields).super._aimDir.fields.y, pBVar11 != (BallMgr_o *)0x0)) {
        fVar12 = (pGVar3->fields).super._aimDir.fields.x;
        isBaby = false;
        goto LAB_1807244ba;
      }
    }
  }
  else {
    pGVar3 = GameBallPreview_TypeInfo->static_fields->I;
    if (pGVar3 != (GameBallPreview_o *)0x0) {
      fVar13 = (pGVar3->fields).super._aimDir.fields.y;
      pBVar11 = BallMgr_TypeInfo->static_fields->I;
      if (pBVar11 != (BallMgr_o *)0x0) {
        fVar12 = (pGVar3->fields).super._aimDir.fields.x;
        isBaby = true;
        __this_00 = (HeroInst_o *)0x0;
LAB_1807244ba:
        aimDir.fields.y = fVar13;
        aimDir.fields.x = fVar12;
        pBVar10 = BallMgr__CreateBall(pBVar11,__this_00,isBaby,aimDir,0,(MethodInfo *)0x0);
        pBVar11 = BallMgr_TypeInfo->static_fields->I;
        if ((pBVar11 != (BallMgr_o *)0x0) &&
           (pSVar5 = (pBVar11->fields).ActiveBalls,
           pSVar5 != (System_Collections_Generic_List_BallObj__o *)0x0)) {
          FUN_180001f30(pSVar5,pBVar10,Method_System_Collections_Generic_List<BallObj>_Add__);
          piVar1 = &(__this->fields)._curNum_5__2;
          *piVar1 = *piVar1 + 1;
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
LAB_180724535:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar8 = (*pcVar6)();
  return (bool)uVar8;
}

/* ==================== GameCheatMgr.<_SpamBalls>d__58 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x724540 | VA 0x180724540 | Ghidra 函数: GameCheatMgr.<_SpamBalls>d__58$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCheatMgr_<_SpamBalls>d__58__System_Collections_IEnumerator_Reset
               (GameCheatMgr___SpamBalls_d__58_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GameCheatMgr_<_SpamBalls>d__58_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GameCheatMgr.<_TestAllCombos>d__57 :: private bool MoveNext() { } | RVA 0x724580 | VA 0x180724580 | Ghidra 函数: GameCheatMgr.<_TestAllCombos>d__57$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameCheatMgr_<_TestAllCombos>d__57__MoveNext
               (GameCheatMgr___TestAllCombos_d__57_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  int32_t iVar4;
  InfoDB_o *pIVar5;
  HeroInfo_array *pHVar6;
  HeroInfo_o *pHVar7;
  HeroInst_o *__this_00;
  GameBallPreview_o *pGVar8;
  BallMgr_o *pBVar9;
  System_Collections_Generic_List_BallObj__o *pSVar10;
  code *pcVar11;
  UnityEngine_Vector2_o aimDir;
  char cVar12;
  bool bVar13;
  undefined uVar14;
  HeroInst_o *pHVar15;
  BallObj_o *pBVar16;
  
  if (DAT_18344351a == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&GameBallPreview_TypeInfo);
    FUN_1802b54c0(&HeroInst_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Add__);
    DAT_18344351a = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    (__this->fields)._i_5__2 = 0;
    goto LAB_180724629;
  }
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      (__this->fields).__1__state = -1;
    }
    return false;
  }
  piVar1 = &(__this->fields)._j_5__4;
  *piVar1 = *piVar1 + 1;
  (__this->fields).__1__state = -1;
  do {
    while( true ) {
      pIVar5 = InfoDB_TypeInfo->static_fields->I;
      if ((pIVar5 == (InfoDB_o *)0x0) ||
         (pHVar6 = (pIVar5->fields).Heroes, pHVar6 == (HeroInfo_array *)0x0)) goto LAB_180724879;
      if ((__this->fields)._j_5__4 < *(int *)&pHVar6->max_length) break;
      (__this->fields)._h1Inst_5__3 = (HeroInst_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields)._h1Inst_5__3,0);
      do {
        piVar1 = &(__this->fields)._i_5__2;
        *piVar1 = *piVar1 + 1;
LAB_180724629:
        pIVar5 = InfoDB_TypeInfo->static_fields->I;
        if ((pIVar5 == (InfoDB_o *)0x0) ||
           (pHVar6 = (pIVar5->fields).Heroes, pHVar6 == (HeroInfo_array *)0x0)) goto LAB_180724879;
        if (*(int *)&pHVar6->max_length <= (__this->fields)._i_5__2) {
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          return (bool)1;
        }
        uVar3 = (__this->fields)._i_5__2;
        pHVar6 = (InfoDB_TypeInfo->static_fields->I->fields).Heroes;
        if (*(uint *)&pHVar6->max_length <= uVar3) goto LAB_18072487f;
        pHVar7 = pHVar6->m_Items[(int)uVar3];
        if (pHVar7 == (HeroInfo_o *)0x0) goto LAB_180724879;
        cVar12 = (*(pHVar7->klass->vtable)._19_IncludeInGame.methodPtr)
                           (pHVar7,(pHVar7->klass->vtable)._19_IncludeInGame.method);
      } while (cVar12 == '\0');
      iVar4 = (pHVar7->fields).Type;
      pHVar15 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
      HeroInst___ctor(pHVar15,iVar4,(MethodInfo *)0x0);
      (__this->fields)._h1Inst_5__3 = pHVar15;
      thunk_FUN_180331db0(&(__this->fields)._h1Inst_5__3,pHVar15);
      (__this->fields)._j_5__4 = 0;
    }
    uVar3 = (__this->fields)._j_5__4;
    pHVar6 = (InfoDB_TypeInfo->static_fields->I->fields).Heroes;
    if (*(uint *)&pHVar6->max_length <= uVar3) {
LAB_18072487f:
      FUN_1802b5700();
      pcVar11 = (code *)swi(3);
      uVar14 = (*pcVar11)();
      return (bool)uVar14;
    }
    pHVar7 = pHVar6->m_Items[(int)uVar3];
    if (pHVar7 == (HeroInfo_o *)0x0) goto LAB_180724879;
    iVar4 = (pHVar7->fields).Type;
    pHVar15 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
    HeroInst___ctor(pHVar15,iVar4,(MethodInfo *)0x0);
    cVar12 = (*(pHVar7->klass->vtable)._19_IncludeInGame.methodPtr)(pHVar7);
    if (cVar12 != '\0') {
      __this_00 = (__this->fields)._h1Inst_5__3;
      if (__this_00 == (HeroInst_o *)0x0) goto LAB_180724879;
      bVar13 = HeroInst__CanCombine(__this_00,pHVar15,(MethodInfo *)0x0);
      if (bVar13) {
        if (pHVar15 != (HeroInst_o *)0x0) {
          HeroInst__CombineWith(pHVar15,(__this->fields)._h1Inst_5__3,(MethodInfo *)0x0);
          pGVar8 = GameBallPreview_TypeInfo->static_fields->I;
          if (pGVar8 != (GameBallPreview_o *)0x0) {
            pBVar9 = BallMgr_TypeInfo->static_fields->I;
            if (pBVar9 != (BallMgr_o *)0x0) {
              aimDir.fields.y = (pGVar8->fields).super._aimDir.fields.y;
              aimDir.fields.x = (pGVar8->fields).super._aimDir.fields.x;
              pBVar16 = BallMgr__CreateBall(pBVar9,pHVar15,false,aimDir,0,(MethodInfo *)0x0);
              pBVar9 = BallMgr_TypeInfo->static_fields->I;
              if ((pBVar9 != (BallMgr_o *)0x0) &&
                 (pSVar10 = (pBVar9->fields).ActiveBalls,
                 pSVar10 != (System_Collections_Generic_List_BallObj__o *)0x0)) {
                FUN_180001f30(pSVar10,pBVar16,Method_System_Collections_Generic_List<BallObj>_Add__)
                ;
                (__this->fields).__1__state = 1;
                (__this->fields).__2__current = 0.0;
                return true;
              }
            }
          }
        }
LAB_180724879:
        FUN_1802b5710();
        pcVar11 = (code *)swi(3);
        uVar14 = (*pcVar11)();
        return (bool)uVar14;
      }
    }
    piVar1 = &(__this->fields)._j_5__4;
    *piVar1 = *piVar1 + 1;
  } while( true );
}

/* ==================== GameCheatMgr.<_TestAllCombos>d__57 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x724890 | VA 0x180724890 | Ghidra 函数: GameCheatMgr.<_TestAllCombos>d__57$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameCheatMgr_<_TestAllCombos>d__57__System_Collections_IEnumerator_Reset
               (GameCheatMgr___TestAllCombos_d__57_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GameCheatMgr_<_TestAllCombos>d__57_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
