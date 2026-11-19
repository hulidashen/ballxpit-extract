/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== UpgradeMgr :: private void Awake() { } | RVA 0x4E6C20 | VA 0x1804E6C20 | Ghidra 函数: UpgradeMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeMgr__Awake(UpgradeMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Int32_array *pSVar4;
  System_Single_array *pSVar5;
  uint uVar6;
  
  if (DAT_1834424a7 == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&float___TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834424a7 = '\x01';
  }
  UpgradeMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(UpgradeMgr_TypeInfo->static_fields,__this);
  pSVar4 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0x1f);
  (__this->fields).MiscBonusesInt = pSVar4;
  thunk_FUN_180331db0(&(__this->fields).MiscBonusesInt,pSVar4);
  pSVar5 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,0x13);
  (__this->fields).MiscBonusesFloat = pSVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(__this->fields).MiscBonusesFloat >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== UpgradeMgr :: private void Start() { } | RVA 0x4ED930 | VA 0x1804ED930 | Ghidra 函数: UpgradeMgr$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeMgr__Start(UpgradeMgr_o *__this,MethodInfo *method)

{
  uint uVar1;
  SaveMgr_o *pSVar2;
  CharInfo_o *pCVar3;
  MetaSaveData_o *pMVar4;
  InfoDB_o *pIVar5;
  CharInfo_array *pCVar6;
  code *pcVar7;
  bool bVar8;
  
  if (DAT_1834424a8 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_1834424a8 = '\x01';
  }
  pSVar2 = SaveMgr_TypeInfo->static_fields->I;
  if (pSVar2 == (SaveMgr_o *)0x0) {
LAB_1804edac7:
    FUN_1802b5710();
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  if ((pSVar2->fields).MetaSave != (MetaSaveData_o *)0x0) {
    pCVar3 = (__this->fields).CurChar;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar8 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pCVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar8) {
      pSVar2 = SaveMgr_TypeInfo->static_fields->I;
      if ((pSVar2 != (SaveMgr_o *)0x0) &&
         (pMVar4 = (pSVar2->fields).MetaSave, pMVar4 != (MetaSaveData_o *)0x0)) {
        if (0x1e < (pMVar4->fields).LastChar) {
          return;
        }
        pIVar5 = InfoDB_TypeInfo->static_fields->I;
        if (pIVar5 != (InfoDB_o *)0x0) {
          pCVar6 = (pIVar5->fields).Chars;
          if (pCVar6 != (CharInfo_array *)0x0) {
            uVar1 = (((SaveMgr_TypeInfo->static_fields->I->fields).MetaSave)->fields).LastChar;
            if (*(uint *)&pCVar6->max_length <= uVar1) {
              FUN_1802b5700();
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
            pCVar3 = pCVar6->m_Items[(int)uVar1];
            if (DAT_1834424b9 == '\0') {
              FUN_1802b54c0(&SaveMgr_TypeInfo);
              DAT_1834424b9 = '\x01';
            }
            pSVar2 = SaveMgr_TypeInfo->static_fields->I;
            if (((pSVar2 != (SaveMgr_o *)0x0) && (pCVar3 != (CharInfo_o *)0x0)) &&
               (pMVar4 = (pSVar2->fields).MetaSave, pMVar4 != (MetaSaveData_o *)0x0)) {
              (pMVar4->fields).LastChar = (pCVar3->fields).Type;
              pSVar2 = SaveMgr_TypeInfo->static_fields->I;
              if (pSVar2 != (SaveMgr_o *)0x0) {
                SaveMgr__MarkMetaDirty(pSVar2,(MethodInfo *)0x0);
                (__this->fields).CurChar = pCVar3;
                thunk_FUN_180331db0(&(__this->fields).CurChar,pCVar3);
                return;
              }
            }
          }
        }
      }
      goto LAB_1804edac7;
    }
  }
  return;
}

/* ==================== UpgradeMgr :: public void InitGame() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== UpgradeMgr :: public void CalculateStats() { } | RVA 0x4E7BB0 | VA 0x1804E7BB0 | Ghidra 函数: UpgradeMgr$$CalculateStats ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeMgr__CalculateStats(UpgradeMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  BuildingMgr_o *pBVar3;
  CharBattleInst_o *pCVar4;
  GridMgr_o *pGVar5;
  LevelMgr_o *pLVar6;
  System_Collections_Generic_List_PlayerStatusEffect__o *pSVar7;
  System_Collections_Generic_List_CharType__o *pSVar8;
  CharInfo_o *pCVar9;
  System_Collections_Generic_List_int__o *pSVar10;
  SaveMgr_o *pSVar11;
  SceneMgr_o *pSVar12;
  System_Collections_Generic_List_PassiveInst__o *pSVar13;
  System_Collections_Generic_List_BuildingInst__array *pSVar14;
  InfoDB_o *pIVar15;
  BuildingInfo_array *pBVar16;
  BuildingInfo_o *x;
  code *pcVar17;
  bool bVar18;
  int32_t iVar19;
  int32_t iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  System_Int32_array *pSVar24;
  System_Single_array *pSVar25;
  int64_t iVar26;
  PassiveInst_o *pPVar27;
  BuildingInst_o *__this_00;
  BuildingInst_o *b;
  uint uVar28;
  BattleSaveData_o *pBVar29;
  MetaSaveData_o *pMVar30;
  MethodInfo *method_00;
  PassiveInst_o **ppPVar31;
  PassiveInst_o **ppPVar32;
  uint index;
  longlong lVar33;
  longlong lVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  double dVar38;
  undefined extraout_var [12];
  undefined auVar39 [16];
  undefined extraout_var_00 [12];
  undefined auVar40 [16];
  
  if (DAT_1834424a9 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerStatusEffect>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerStatusEffect>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_1834424a9 = '\x01';
  }
  fVar35 = UpgradeMgr__CalculateStatPropFloat(__this,1,(MethodInfo *)0x0);
  (__this->fields).HeroDamageMult = fVar35;
  fVar35 = UpgradeMgr__CalculateStatPropFloat(__this,0xe,(MethodInfo *)0x0);
  (__this->fields).DefenseMult = fVar35;
  fVar35 = UpgradeMgr__CalculateStatPropFloat(__this,0xb,(MethodInfo *)0x0);
  (__this->fields).AOEDamageMult = fVar35;
  pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
  if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_1804eb5d0;
  fVar36 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x2a,false,(MethodInfo *)0x0);
  (__this->fields).AOEDamageMult = fVar36 * 0.01 + fVar35;
  fVar35 = UpgradeMgr__CalculateStatPropFloat(__this,0xc,(MethodInfo *)0x0);
  (__this->fields).StatusEffectDamageMult = fVar35;
  pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
  if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_1804eb5d0;
  fVar36 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x29,false,(MethodInfo *)0x0);
  (__this->fields).StatusEffectDamageMult = fVar36 * 0.01 + fVar35;
  fVar35 = UpgradeMgr__CalculateStatPropFloat(__this,0xd,(MethodInfo *)0x0);
  (__this->fields).PassivePowerMult = fVar35;
  pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
  if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_1804eb5d0;
  fVar36 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x2d,false,(MethodInfo *)0x0);
  iVar2 = (__this->fields).NumFollowers;
  (__this->fields).StatusEffectLengthMult = 1.0;
  fVar35 = fVar36 * 0.01 + fVar35;
  (__this->fields).PassivePowerMult = fVar35;
  (__this->fields).AllyHealthMult = fVar35;
  iVar19 = UpgradeMgr__CalculateStatPropInt(__this,2,(MethodInfo *)0x0);
  (__this->fields).NumFollowers = iVar19;
  pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1804eb5d0;
  bVar18 = CharBattleInst__HasProp(pCVar4,0xd,(MethodInfo *)0x0);
  index = 0;
  if (bVar18) {
LAB_1804e7f08:
    (__this->fields).NumFollowers = 0;
  }
  else {
    pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1804eb5d0;
    bVar18 = CharBattleInst__HasProp(pCVar4,0xb,(MethodInfo *)0x0);
    if (bVar18) goto LAB_1804e7f08;
    pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1804eb5d0;
    bVar18 = CharBattleInst__HasProp(pCVar4,0x1a,(MethodInfo *)0x0);
    if (bVar18) goto LAB_1804e7f08;
  }
  bVar18 = DAT_1834424bd == '\0';
  (__this->fields).BaseNumFollowers = (__this->fields).NumFollowers;
  if (bVar18) {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834424bd = '\x01';
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar19 = StatUtl__GetScalingStat(3,(MethodInfo *)0x0);
  iVar19 = UpgradeMgr__GetCurStat(__this,iVar19,(MethodInfo *)0x0);
  pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
  iVar20 = StatUtl__GetScalingStat(3,(MethodInfo *)0x0);
  if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_1804eb5d0;
  iVar20 = BuildingMgr__GetScaling(pBVar3,iVar20,(MethodInfo *)0x0);
  if (DAT_1834424be == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834424be = '\x01';
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar35 = StatUtl__GetScalingMult(iVar20,(MethodInfo *)0x0);
  method_00 = (MethodInfo *)0x0;
  auVar39._0_4_ = (fVar35 * (float)iVar19) / 5.0;
  auVar39._4_12_ = extraout_var;
  FUN_1803925a0(auVar39._0_8_);
  System_UInt32__GetTypeCode__ICF14(0,method_00);
  iVar21 = FUN_1803925a0();
  if (CharBattleInst_TypeInfo->static_fields->I != (CharBattleInst_o *)0x0) {
    fVar35 = CharBattleInst__GetBallDamageMult
                       (CharBattleInst_TypeInfo->static_fields->I,(MethodInfo *)0x0);
    auVar40._0_4_ = fVar35 * (float)iVar21;
    auVar40._4_12_ = extraout_var_00;
    iVar21 = FUN_1803925a0(auVar40._0_8_,0);
  }
  (__this->fields).FollowerDamageMin = iVar21;
  iVar19 = UpgradeMgr__CalculateStatPropIntMax(__this,3,(MethodInfo *)0x0);
  (__this->fields).FollowerDamageMax = iVar19;
  (__this->fields).BonusFollowerDamageMin = 0;
  (__this->fields).BonusFollowerDamageMax = 0;
  iVar19 = UpgradeMgr__CalculateStatPropInt(__this,4,(MethodInfo *)0x0);
  (__this->fields).NumMultiHeroes = iVar19;
  fVar35 = UpgradeMgr__CalculateStatPropFloat(__this,6,(MethodInfo *)0x0);
  (__this->fields).MoveSpeed = fVar35;
  (__this->fields).MoveSpeedWhileShooting = fVar35 * 0.7;
  pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1804eb5d0;
  bVar18 = CharBattleInst__HasProp(pCVar4,9,(MethodInfo *)0x0);
  if (bVar18) {
LAB_1804e8134:
    (__this->fields).MoveSpeedWhileShooting = (__this->fields).MoveSpeed;
  }
  else {
    pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1804eb5d0;
    iVar19 = CharBattleInst__GetAimMode(pCVar4,(MethodInfo *)0x0);
    if (iVar19 == 1) goto LAB_1804e8134;
    pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1804eb5d0;
    bVar18 = CharBattleInst__HasProp(pCVar4,3,(MethodInfo *)0x0);
    if (bVar18) goto LAB_1804e8134;
  }
  fVar35 = UpgradeMgr__CalculateStatPropFloat(__this,5,(MethodInfo *)0x0);
  (__this->fields).BaseSpeed = fVar35;
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar5 = GridMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar18 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pGVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar18) {
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar5 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar5 == (GridMgr_o *)0x0) goto LAB_1804eb5d0;
    if ((pGVar5->fields).CurTwitchEvent == 6) {
      (__this->fields).BaseSpeed = (__this->fields).BaseSpeed * 0.25;
    }
  }
  fVar35 = (__this->fields).BaseSpeed;
  (__this->fields).PeakSpeed = fVar35 + fVar35;
  fVar35 = UpgradeMgr__CalculateStatPropFloat(__this,7,(MethodInfo *)0x0);
  (__this->fields).Acceleration = fVar35;
  pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1804eb5d0;
  bVar18 = CharBattleInst__HasProp(pCVar4,7,(MethodInfo *)0x0);
  if (bVar18) {
LAB_1804e8286:
    (__this->fields).Acceleration = (__this->fields).Acceleration * 0.5;
  }
  else {
    pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1804eb5d0;
    bVar18 = CharBattleInst__HasProp(pCVar4,3,(MethodInfo *)0x0);
    if (bVar18) goto LAB_1804e8286;
  }
  fVar35 = UpgradeMgr__CalculateStatPropFloat(__this,8,(MethodInfo *)0x0);
  (__this->fields).CritChance = fVar35;
  pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar4 != (CharBattleInst_o *)0x0) {
    bVar18 = CharBattleInst__HasType(pCVar4,0xb,(MethodInfo *)0x0);
    if (bVar18) {
      fVar35 = (__this->fields).CritChance + 0.1;
      if (1.0 < fVar35) {
        fVar35 = 1.0;
      }
      (__this->fields).CritChance = fVar35;
    }
    pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar4 != (CharBattleInst_o *)0x0) {
      iVar19 = CharBattleInst__GetTimeMode(pCVar4,(MethodInfo *)0x0);
      if (iVar19 == 1) {
        (__this->fields).BaseSpeed = (__this->fields).BaseSpeed * 1.5;
        fVar35 = (__this->fields).Acceleration;
        (__this->fields).PeakSpeed = (__this->fields).PeakSpeed * 10.0;
        (__this->fields).Acceleration = fVar35 + fVar35;
      }
      fVar35 = UpgradeMgr__CalculateStatPropFloat(__this,9,(MethodInfo *)0x0);
      (__this->fields).FireRate = fVar35;
      pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar4 != (CharBattleInst_o *)0x0) {
        bVar18 = CharBattleInst__HasProp(pCVar4,9,(MethodInfo *)0x0);
        if (bVar18) {
          fVar35 = (__this->fields).FireRate;
          (__this->fields).FireRate = fVar35 + fVar35;
        }
        fVar35 = UpgradeMgr__CalculateStatPropFloat(__this,10,(MethodInfo *)0x0);
        (__this->fields).BallReturnSpeed = 8.0;
        (__this->fields).ReloadTime = fVar35 * 3.0;
        iVar19 = UpgradeMgr__CalculateStatPropInt(__this,0,(MethodInfo *)0x0);
        (__this->fields).MaxHealth = iVar19;
        pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar4 != (CharBattleInst_o *)0x0) {
          bVar18 = CharBattleInst__HasProp(pCVar4,0x13,(MethodInfo *)0x0);
          if (bVar18) {
            iVar21 = (__this->fields).MaxHealth;
            (__this->fields).MaxHealth = (int)(iVar21 + (iVar21 >> 0x1f & 3U)) >> 2;
          }
          (__this->fields).BonusHeroDamage = 0;
          pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
          if (pCVar4 != (CharBattleInst_o *)0x0) {
            fVar35 = CharBattleInst__GetAimScatter__ICF2(pCVar4,(MethodInfo *)0x0);
            (__this->fields).AimScatter = fVar35;
            pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
            if (pCVar4 != (CharBattleInst_o *)0x0) {
              fVar35 = CharBattleInst__GetAimScatter__ICF2(pCVar4,(MethodInfo *)0x0);
              (__this->fields).BounceScatter = fVar35;
              pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
              if (pBVar3 != (BuildingMgr_o *)0x0) {
                (__this->fields).PickupRange = (pBVar3->fields).BonusPickupRange + 0.85;
                pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
                if (pCVar4 != (CharBattleInst_o *)0x0) {
                  bVar18 = CharBattleInst__HasProp(pCVar4,3,(MethodInfo *)0x0);
                  if (bVar18) {
                    (__this->fields).PickupRange = (__this->fields).PickupRange + 0.25;
                  }
                  (__this->fields).BonusCatchRange = 0.0;
                  (__this->fields).BonusXPDropped = 0.0;
                  (__this->fields).BonusCharXP = 0.0;
                  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  pLVar6 = LevelMgr_TypeInfo->static_fields->I;
                  if (pLVar6 != (LevelMgr_o *)0x0) {
                    iVar19 = LevelMgr__GetGoldBonusPct
                                       (LevelMgr_TypeInfo->static_fields->I,
                                        (pLVar6->fields).CurDifficulty,(MethodInfo *)0x0);
                    (__this->fields).DamageReduction = 0.0;
                    (__this->fields).ThornsAmt = 0;
                    (__this->fields).DodgeChance = 0.0;
                    (__this->fields).ProjSpeedMult = 1.0;
                    (__this->fields).SelfDamagePerShot = 0;
                    (__this->fields).HealthPerKill = 0;
                    (__this->fields).GemBabyChance = 0.0;
                    (__this->fields).GemWindBallLvl = 0;
                    (__this->fields).BackCritChance = 0.0;
                    (__this->fields).RightCritChance = 0.0;
                    (__this->fields).LeftCritChance = 0.0;
                    (__this->fields).FrontCritChance = 0.0;
                    (__this->fields).OverhealEfficiency = 0.0;
                    (__this->fields).WallBonusDamagePct = 0.0;
                    (__this->fields).NonWallBonusDamagePct = 0.0;
                    (__this->fields).NonBackBonusDamagePct = 0.0;
                    (__this->fields).IsEthereal = false;
                    (__this->fields).MinCatchBabies = 0;
                    (__this->fields).MaxCatchBabies = 0;
                    (__this->fields).BonusGoldDropped = (float)iVar19 * 0.01;
                    (__this->fields).ShootKnockbackAmt = 0.0;
                    (__this->fields).MaxDecayingDamagePct = 0.0;
                    (__this->fields).DamageDecayPerBounce = 0.0;
                    (__this->fields).MinDecayingDamagePct = 0.0;
                    (__this->fields).ColumnSlowPct = 0.0;
                    (__this->fields).PoisonZombieChance = 0.0;
                    (__this->fields).MinHealBabies = 0;
                    (__this->fields).MaxHealBabies = 0;
                    (__this->fields).MinFrozenSpikeDamage = 0;
                    (__this->fields).MaxFrozenSpikeDamage = 0;
                    (__this->fields).MinBonusFireBallDamage = 0;
                    (__this->fields).MaxBonusFireBallDamage = 0;
                    (__this->fields).PierceAllies = false;
                    (__this->fields).AllyPierceHeal = 0;
                    (__this->fields).AllyPierceHealChance = 0.0;
                    (__this->fields).AllyHitSelfHeal = 0;
                    (__this->fields).ProjHealAmt = 0;
                    (__this->fields).ProjHealChance = 0.0;
                    (__this->fields).ProjReflectChance = 0.0;
                    (__this->fields).OnionRange = 0.0;
                    (__this->fields).OnionMinDamage = 0;
                    (__this->fields).OnionMaxDamage = 0;
                    (__this->fields).BabyRattlePassive = (PassiveInst_o *)0x0;
                    thunk_FUN_180331db0(&(__this->fields).BabyRattlePassive,0);
                    (__this->fields).UpturnedHatchetPassive = (PassiveInst_o *)0x0;
                    thunk_FUN_180331db0(&(__this->fields).UpturnedHatchetPassive,0);
                    (__this->fields).CurseKillChance = 0.0;
                    (__this->fields).CharmKillChance = 0.0;
                    (__this->fields).BlindCritChance = 0.0;
                    (__this->fields).ColCritChance = 0.0;
                    (__this->fields).SpikedCollarPassive = (PassiveInst_o *)0x0;
                    thunk_FUN_180331db0(&(__this->fields).SpikedCollarPassive,0);
                    (__this->fields).DetectKillChance = 0.0;
                    (__this->fields).TouchKillChance = 0.0;
                    (__this->fields).ShieldCooldownLength = 0.0;
                    (__this->fields).IsSideGhost = false;
                    (__this->fields).CritBonusDamageMin = 0;
                    (__this->fields).CritBonusDamageMax = 0;
                    (__this->fields).CorpseExplodeDamageMin = 0;
                    (__this->fields).CorpseExplodeDamageMax = 0;
                    (__this->fields).CorpseBombLvl = 0;
                    (__this->fields).EtherealDamagePct = 0.0;
                    (__this->fields).GhostDamagePct = 0.0;
                    (__this->fields).SideGhostDamagePct = 0.0;
                    (__this->fields).MinCornucopiaBabies = 0;
                    (__this->fields).MaxCornucopiaBabies = 0;
                    (__this->fields).CritKillChance = 0.0;
                    (__this->fields).AvoidObstacles = false;
                    (__this->fields).ProjArrowReflectMin = 0;
                    (__this->fields).ProjArrowReflectMax = 0;
                    (__this->fields).BounceBonusDamagePct = 0.0;
                    (__this->fields).EachBabyBallBonusDmgPct = 0.0;
                    (__this->fields).BallDamageMult = 1.0;
                    (__this->fields).EachEnemyBonusDmgPct = 0.0;
                    (__this->fields).BounceRandomDamage = 0.0;
                    (__this->fields).MagicStaffPassive = (PassiveInst_o *)0x0;
                    thunk_FUN_180331db0(&(__this->fields).MagicStaffPassive,0);
                    (__this->fields).BoulderPassive = (PassiveInst_o *)0x0;
                    thunk_FUN_180331db0(&(__this->fields).BoulderPassive,0);
                    pSVar24 = (__this->fields).MiscBonusesInt;
                    if (pSVar24 != (System_Int32_array *)0x0) {
                      lVar33 = 0x20;
                      lVar34 = 0x20;
                      uVar28 = index;
                      do {
                        if (*(int *)&pSVar24->max_length <= (int)uVar28) {
                          pSVar25 = (__this->fields).MiscBonusesFloat;
                          uVar28 = index;
                          if (pSVar25 != (System_Single_array *)0x0) goto LAB_1804e8762;
                          break;
                        }
                        if (pSVar24 == (System_Int32_array *)0x0) break;
                        if (*(uint *)&pSVar24->max_length <= uVar28) goto LAB_1804eb5d6;
                        *(undefined4 *)((longlong)pSVar24->m_Items + lVar34 + -0x20) = 0;
                        uVar28 = uVar28 + 1;
                        pSVar24 = (__this->fields).MiscBonusesInt;
                        lVar34 = lVar34 + 4;
                      } while (pSVar24 != (System_Int32_array *)0x0);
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
  goto LAB_1804eb5d0;
  while( true ) {
    if (pSVar25 == (System_Single_array *)0x0) break;
    if (*(uint *)&pSVar25->max_length <= uVar28) goto LAB_1804eb5d6;
    *(undefined4 *)((longlong)pSVar25->m_Items + lVar33 + -0x20) = 0;
    pSVar25 = (__this->fields).MiscBonusesFloat;
    lVar33 = lVar33 + 4;
    uVar28 = uVar28 + 1;
    if (pSVar25 == (System_Single_array *)0x0) break;
LAB_1804e8762:
    if (*(int *)&pSVar25->max_length <= (int)uVar28) {
      if (BattleSaveData_TypeInfo->static_fields->I == (BattleSaveData_o *)0x0) goto LAB_1804e88c9;
      (__this->fields).MoveSpeed =
           (float)(BattleSaveData_TypeInfo->static_fields->I->fields).NumTimesExpanded +
           (__this->fields).MoveSpeed;
      pBVar29 = BattleSaveData_TypeInfo->static_fields->I;
      uVar28 = index;
      if (pBVar29 != (BattleSaveData_o *)0x0) goto LAB_1804e87f0;
      break;
    }
  }
  goto LAB_1804eb5d0;
LAB_1804e87f0:
  pSVar7 = (pBVar29->fields).PlayerStatusEffects;
  if (pSVar7 == (System_Collections_Generic_List_PlayerStatusEffect__o *)0x0) goto LAB_1804eb5d0;
  if ((pSVar7->fields)._size <= (int)uVar28) goto LAB_1804e88c9;
  pBVar29 = BattleSaveData_TypeInfo->static_fields->I;
  if (((pBVar29 == (BattleSaveData_o *)0x0) ||
      (pSVar7 = (pBVar29->fields).PlayerStatusEffects,
      pSVar7 == (System_Collections_Generic_List_PlayerStatusEffect__o *)0x0)) ||
     (iVar26 = System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar7,uVar28,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<PlayerStatusEffect>_get_Item__),
     iVar26 == 0)) goto LAB_1804eb5d0;
  if (*(int *)(iVar26 + 0x10) == 0) {
    (__this->fields).HeroDamageMult =
         ((float)*(int *)(iVar26 + 0x1c) * 0.01 + 1.0) * (__this->fields).HeroDamageMult;
  }
  else if (*(int *)(iVar26 + 0x10) == 1) {
    (__this->fields).MoveSpeed = (float)*(int *)(iVar26 + 0x1c) * 0.01 * (__this->fields).MoveSpeed;
    (__this->fields).MoveSpeedWhileShooting =
         (float)*(int *)(iVar26 + 0x1c) * 0.01 * (__this->fields).MoveSpeedWhileShooting;
  }
  uVar28 = uVar28 + 1;
  pBVar29 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar29 == (BattleSaveData_o *)0x0) goto LAB_1804eb5d0;
  goto LAB_1804e87f0;
joined_r0x0001804e8a59:
  if (pSVar11 == (SaveMgr_o *)0x0) goto LAB_1804eb5d0;
  ppPVar32 = &(__this->fields).SpikedCollarPassive;
  ppPVar31 = &(__this->fields).UpturnedHatchetPassive;
  pBVar29 = (pSVar11->fields).BattleSave;
  if ((pBVar29 == (BattleSaveData_o *)0x0) ||
     (pSVar13 = (pBVar29->fields).Passives,
     pSVar13 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_1804eb5d0;
  if ((pSVar13->fields)._size <= (int)uVar28) goto LAB_1804eae2c;
  pSVar11 = SaveMgr_TypeInfo->static_fields->I;
  if (((pSVar11 == (SaveMgr_o *)0x0) ||
      (pBVar29 = (pSVar11->fields).BattleSave, pBVar29 == (BattleSaveData_o *)0x0)) ||
     ((pSVar13 = (pBVar29->fields).Passives,
      pSVar13 == (System_Collections_Generic_List_PassiveInst__o *)0x0 ||
      (pPVar27 = (PassiveInst_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar13,uVar28,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<PassiveInst>_get_Item__),
      pPVar27 == (PassiveInst_o *)0x0)))) goto LAB_1804eb5d0;
  switch((pPVar27->fields).Type) {
  case 0:
    fVar35 = (__this->fields).HeroDamageMult;
    iVar21 = FUN_1800037f0(5,pPVar27,10);
    (__this->fields).HeroDamageMult = ((float)iVar21 * 0.01 + 1.0) * fVar35;
    break;
  case 1:
    iVar21 = (__this->fields).FollowerDamageMin;
    iVar23 = FUN_1800037f0(5,pPVar27,10,0xffffffff);
    iVar19 = FUN_1803a7970((float)iVar23 * 0.01 * (float)iVar21,0);
    iVar21 = (__this->fields).FollowerDamageMax;
    (__this->fields).BonusFollowerDamageMin = iVar19;
    iVar23 = FUN_1800037f0(5,pPVar27,10);
    iVar19 = FUN_1803a7970((float)iVar23 * 0.01 * (float)iVar21,0);
    (__this->fields).BonusFollowerDamageMax = iVar19;
    break;
  case 2:
    fVar35 = (__this->fields).MoveSpeed;
    iVar21 = FUN_1800037f0(5,pPVar27,0x4d);
    fVar35 = ((float)iVar21 * 0.01 + 1.0) * fVar35;
    (__this->fields).MoveSpeed = fVar35;
    (__this->fields).MoveSpeedWhileShooting = fVar35;
    break;
  case 3:
    fVar35 = (__this->fields).BaseSpeed;
    iVar21 = FUN_1800037f0(5,pPVar27,0xe);
    (__this->fields).BaseSpeed = ((float)iVar21 * 0.01 + 1.0) * fVar35;
    (__this->fields).ShootKnockbackAmt = (__this->fields).ShootKnockbackAmt + 0.1;
    break;
  case 4:
    fVar35 = (__this->fields).NonWallBonusDamagePct;
    iVar21 = FUN_1800037f0(5,pPVar27,10);
    (__this->fields).NonWallBonusDamagePct = (float)iVar21 * 0.01 + fVar35;
    break;
  case 5:
    fVar35 = (__this->fields).PickupRange;
    iVar21 = FUN_1800037f0(5,pPVar27,0x1b,0xffffffff);
    fVar36 = (__this->fields).BonusCatchRange;
    (__this->fields).PickupRange = (float)iVar21 * 0.01 + fVar35;
    iVar21 = FUN_1800037f0(5,pPVar27,0x1b);
    (__this->fields).BonusCatchRange = (float)iVar21 * 0.01 * 0.5 + fVar36;
    break;
  case 7:
    (__this->fields).BabyRattlePassive = pPVar27;
    thunk_FUN_180331db0(&(__this->fields).BabyRattlePassive,pPVar27);
    iVar21 = (__this->fields).NumFollowers;
    iVar23 = FUN_1800037f0(5,pPVar27,0x49);
    iVar19 = FUN_1803925a0((float)(iVar23 * iVar21) * 0.01,0);
    (__this->fields).NumFollowers = iVar19;
    (__this->fields).AimScatter = (__this->fields).AimScatter + 0.075;
    break;
  case 10:
    fVar35 = (__this->fields).DamageReduction;
    iVar21 = FUN_1800037f0(5,pPVar27,0x27);
    (__this->fields).DamageReduction = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0xb:
    fVar35 = (__this->fields).FireRate;
    iVar21 = FUN_1800037f0(5,pPVar27,0x28);
    (__this->fields).FireRate = ((float)iVar21 * 0.01 + 1.0) * fVar35;
    break;
  case 0xc:
    fVar35 = (__this->fields).AOEDamageMult;
    iVar21 = FUN_1800037f0(5,pPVar27,0x29);
    (__this->fields).AOEDamageMult = (float)iVar21 * 0.01 + fVar35;
    (__this->fields).MagicStaffPassive = pPVar27;
    thunk_FUN_180331db0(&(__this->fields).MagicStaffPassive,pPVar27);
    break;
  case 0xd:
  case 0x40:
    iVar21 = FUN_1800037f0(5,pPVar27,10,0xffffffff);
    (__this->fields).MaxDecayingDamagePct = (float)iVar21 * 0.01;
    iVar21 = FUN_1800037f0(5,pPVar27,0x4f,0xffffffff);
    (__this->fields).DamageDecayPerBounce = (float)iVar21 * 0.01;
    iVar21 = FUN_1800037f0(5,pPVar27,0x50);
    (__this->fields).MinDecayingDamagePct = (float)iVar21 * 0.01;
    break;
  case 0xe:
    fVar35 = (__this->fields).AllyHealthMult;
    iVar21 = FUN_1800037f0(5,pPVar27,0x53);
    (__this->fields).AllyHealthMult = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0xf:
    iVar21 = (__this->fields).ThornsAmt;
    iVar23 = FUN_1800037f0(5,pPVar27,0x2c);
    (__this->fields).ThornsAmt = iVar23 + iVar21;
    break;
  case 0x10:
    fVar35 = (__this->fields).DodgeChance;
    iVar21 = FUN_1800037f0(5,pPVar27,0x2d);
    (__this->fields).DodgeChance = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x11:
    iVar21 = (__this->fields).MinCatchBabies;
    iVar22 = FUN_1800037f0(5,pPVar27,0x32,0xffffffff);
    iVar23 = (__this->fields).MaxCatchBabies;
    (__this->fields).MinCatchBabies = iVar22 + iVar21;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x33,0xffffffff);
    (__this->fields).MaxCatchBabies = iVar21 + iVar23;
    break;
  case 0x14:
    piVar1 = &(__this->fields).SelfDamagePerShot;
    *piVar1 = *piVar1 + 2;
    iVar21 = (__this->fields).HealthPerKill;
    iVar23 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x48,0xffffffff);
    (__this->fields).HealthPerKill = iVar23 + iVar21;
    break;
  case 0x15:
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x9b,0xffffffff);
    (__this->fields).ProjReflectChance = (float)iVar21 * 0.01;
    break;
  case 0x16:
    fVar35 = (__this->fields).GemBabyChance;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x4a,0xffffffff);
    (__this->fields).GemBabyChance = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x17:
    (__this->fields).IsEthereal = true;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,10,0xffffffff);
    (__this->fields).EtherealDamagePct = (float)iVar21 * 0.01;
    break;
  case 0x18:
  case 100:
    fVar35 = (__this->fields).BackCritChance;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x52,0xffffffff);
    (__this->fields).BackCritChance = (float)iVar21 * 0.001 + fVar35;
    break;
  case 0x19:
    fVar35 = (__this->fields).RightCritChance;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x52,0xffffffff);
    (__this->fields).RightCritChance = (float)iVar21 * 0.001 + fVar35;
    break;
  case 0x1a:
    fVar35 = (__this->fields).LeftCritChance;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x52,0xffffffff);
    (__this->fields).LeftCritChance = (float)iVar21 * 0.001 + fVar35;
    break;
  case 0x1b:
    fVar35 = (__this->fields).FrontCritChance;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x52,0xffffffff);
    (__this->fields).FrontCritChance = (float)iVar21 * 0.001 + fVar35;
    break;
  case 0x1c:
    fVar35 = (__this->fields).OverhealEfficiency;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x4c,0xffffffff);
    (__this->fields).OverhealEfficiency = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x1d:
    fVar35 = (__this->fields).WallBonusDamagePct;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,10,0xffffffff);
    (__this->fields).WallBonusDamagePct = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x1f:
    fVar35 = (__this->fields).ColumnSlowPct;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x35,0xffffffff);
    (__this->fields).ColumnSlowPct = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x21:
    fVar35 = (__this->fields).PoisonZombieChance;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x56,0xffffffff);
    (__this->fields).PoisonZombieChance = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x22:
    iVar21 = (__this->fields).MinHealBabies;
    iVar22 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)
                       (pPVar27,0x32,0xffffffff,(pPVar27->klass->vtable)._5_GetProperty.method);
    iVar23 = (__this->fields).MaxHealBabies;
    (__this->fields).MinHealBabies = iVar22 + iVar21;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x33,0xffffffff);
    (__this->fields).MaxHealBabies = iVar21 + iVar23;
    break;
  case 0x23:
    iVar21 = (__this->fields).MinFrozenSpikeDamage;
    iVar22 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)
                       (pPVar27,0,0xffffffff,(pPVar27->klass->vtable)._5_GetProperty.method);
    iVar23 = (__this->fields).MaxFrozenSpikeDamage;
    (__this->fields).MinFrozenSpikeDamage = iVar22 + iVar21;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,1,0xffffffff);
    (__this->fields).MaxFrozenSpikeDamage = iVar21 + iVar23;
    break;
  case 0x24:
    goto code_r0x0001804eaab9;
  case 0x25:
    fVar36 = (__this->fields).CritChance;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x52,0xffffffff);
    goto code_r0x0001804e932b;
  case 0x26:
    iVar21 = (__this->fields).HealthPerKill;
    iVar23 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)
                       (pPVar27,0x48,0xffffffff,(pPVar27->klass->vtable)._5_GetProperty.method);
    fVar35 = (__this->fields).OverhealEfficiency;
    (__this->fields).HealthPerKill = iVar23 + iVar21;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x4c,0xffffffff);
    (__this->fields).OverhealEfficiency = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x27:
    (__this->fields).PierceAllies = true;
    iVar19 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)
                       (pPVar27,0x6c,0xffffffff,(pPVar27->klass->vtable)._5_GetProperty.method);
    (__this->fields).AllyPierceHeal = iVar19;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x7c,0xffffffff);
    (__this->fields).AllyPierceHealChance = (float)iVar21 * 0.01;
    break;
  case 0x28:
    iVar19 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)
                       (pPVar27,0x6c,0xffffffff,(pPVar27->klass->vtable)._5_GetProperty.method);
    (__this->fields).ProjHealAmt = iVar19;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x7c,0xffffffff);
    (__this->fields).ProjHealChance = (float)iVar21 * 0.01;
    break;
  case 0x29:
    iVar19 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x6c,0xffffffff);
    (__this->fields).AllyHitSelfHeal = iVar19;
    break;
  case 0x2a:
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)
                       (pPVar27,0x16,0xffffffff,(pPVar27->klass->vtable)._5_GetProperty.method);
    (__this->fields).OnionRange = (float)iVar21;
    iVar19 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)
                       (pPVar27,0,0xffffffff,(pPVar27->klass->vtable)._5_GetProperty.method);
    (__this->fields).OnionMinDamage = iVar19;
    iVar19 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,1,0xffffffff);
    (__this->fields).OnionMaxDamage = iVar19;
    break;
  case 0x2b:
    *ppPVar31 = pPVar27;
    thunk_FUN_180331db0(ppPVar31,pPVar27);
    break;
  case 0x2c:
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x76,0xffffffff);
    (__this->fields).CurseKillChance = (float)iVar21 * 0.01;
    break;
  case 0x2d:
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x77,0xffffffff);
    (__this->fields).CharmKillChance = (float)iVar21 * 0.01;
    break;
  case 0x2e:
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x52,0xffffffff);
    (__this->fields).BlindCritChance = (float)iVar21 * 0.001;
    break;
  case 0x2f:
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x52,0xffffffff);
    (__this->fields).ColCritChance = (float)iVar21 * 0.001;
    break;
  case 0x30:
    *ppPVar32 = pPVar27;
    thunk_FUN_180331db0(ppPVar32,pPVar27);
    break;
  case 0x31:
    iVar21 = FUN_1800037f0(5,pPVar27,0x78);
    (__this->fields).DetectKillChance = (float)iVar21 * 0.01;
    break;
  case 0x32:
    iVar21 = FUN_1800037f0(5,pPVar27,0x80);
    (__this->fields).ShieldCooldownLength = (float)iVar21;
    break;
  case 0x33:
    (__this->fields).IsSideGhost = true;
    iVar21 = FUN_1800037f0(5,pPVar27,10);
    (__this->fields).SideGhostDamagePct = (float)iVar21 * 0.01;
    break;
  case 0x34:
    iVar19 = FUN_1800037f0(5,pPVar27,0,0xffffffff);
    (__this->fields).CritBonusDamageMin = iVar19;
    iVar19 = FUN_1800037f0(5,pPVar27,1);
    (__this->fields).CritBonusDamageMax = iVar19;
    break;
  case 0x35:
  case 0x62:
    iVar19 = FUN_1800037f0(5,pPVar27,0,0xffffffff);
    (__this->fields).CorpseExplodeDamageMin = iVar19;
    iVar19 = FUN_1800037f0(5,pPVar27,1);
    (__this->fields).CorpseExplodeDamageMax = iVar19;
    break;
  case 0x36:
    fVar36 = (__this->fields).BaseSpeed * 0.5;
    (__this->fields).BaseSpeed = fVar36;
    iVar21 = FUN_1800037f0(5,pPVar27,0xf,0xffffffff);
    fVar35 = (__this->fields).BaseSpeed;
    (__this->fields).Acceleration = (float)iVar21 * (fVar36 + fVar36) * 0.01;
    iVar21 = FUN_1800037f0(5,pPVar27,0x10);
    (__this->fields).PeakSpeed = (float)iVar21 * (fVar35 + fVar35) * 0.01;
    break;
  case 0x37:
    (__this->fields).IsEthereal = true;
    iVar21 = FUN_1800037f0(5,pPVar27,10);
    (__this->fields).GhostDamagePct = (float)iVar21 * 0.01;
    break;
  case 0x38:
    iVar21 = (__this->fields).MinCornucopiaBabies;
    iVar22 = FUN_1800037f0(5,pPVar27,0x32,0xffffffff);
    iVar23 = (__this->fields).MaxCornucopiaBabies;
    (__this->fields).MinCornucopiaBabies = iVar22 + iVar21;
    iVar21 = FUN_1800037f0(5,pPVar27,0x33);
    (__this->fields).MaxCornucopiaBabies = iVar21 + iVar23;
    break;
  case 0x39:
    fVar35 = (__this->fields).CritKillChance;
    iVar21 = FUN_1800037f0(5,pPVar27,0x99);
    (__this->fields).CritKillChance = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x3a:
    fVar35 = (__this->fields).MoveSpeed;
    iVar21 = FUN_1800037f0(5,pPVar27,0x4d,0xffffffff);
    fVar35 = ((float)iVar21 * 0.01 + 1.0) * fVar35;
    fVar36 = (__this->fields).BaseSpeed;
    (__this->fields).MoveSpeed = fVar35;
    (__this->fields).MoveSpeedWhileShooting = fVar35;
    iVar21 = FUN_1800037f0(5,pPVar27,0xe);
    (__this->fields).AvoidObstacles = true;
    (__this->fields).BaseSpeed = ((float)iVar21 * 0.01 + 1.0) * fVar36;
    break;
  case 0x3b:
    iVar21 = FUN_1800037f0(5,pPVar27,0x9a);
    (__this->fields).TouchKillChance = (float)iVar21 * 0.01;
    break;
  case 0x3c:
    fVar35 = (__this->fields).CritKillChance;
    iVar21 = FUN_1800037f0(5,pPVar27,0x99,0xffffffff);
    fVar36 = (__this->fields).CritChance;
    (__this->fields).CritKillChance = (float)iVar21 * 0.01 + fVar35;
    iVar21 = FUN_1800037f0(5,pPVar27,0x52);
code_r0x0001804e932b:
    (__this->fields).CritChance = (float)iVar21 * 0.001 + fVar36;
    break;
  case 0x3d:
    iVar19 = FUN_1800037f0(5,pPVar27,0x32,0xffffffff);
    (__this->fields).ProjArrowReflectMin = iVar19;
    iVar19 = FUN_1800037f0(5,pPVar27,0x33);
    (__this->fields).ProjArrowReflectMax = iVar19;
    break;
  case 0x3e:
    fVar35 = (__this->fields).BaseSpeed;
    iVar21 = FUN_1800037f0(5,pPVar27,0xf,0xffffffff);
    fVar36 = (__this->fields).BaseSpeed;
    (__this->fields).Acceleration = (float)iVar21 * (fVar35 + fVar35) * 0.01;
    iVar21 = FUN_1800037f0(5,pPVar27,0x10,0xffffffff);
    (__this->fields).PeakSpeed = (float)iVar21 * (fVar36 + fVar36) * 0.01;
    iVar21 = FUN_1800037f0(5,pPVar27,10);
    (__this->fields).BounceBonusDamagePct = (float)iVar21 * 0.01;
    break;
  case 0x3f:
    iVar19 = FUN_1800037f0(5,pPVar27,0xb3);
    (__this->fields).GemWindBallLvl = iVar19;
    break;
  case 0x41:
    goto code_r0x0001804e9bb8;
  case 0x42:
    iVar21 = FUN_1800037f0(5,pPVar27,10,0xffffffff);
    (__this->fields).EachEnemyBonusDmgPct = (float)iVar21 * 0.01;
    fVar35 = (__this->fields).BallDamageMult;
    iVar21 = FUN_1800037f0(5,pPVar27,0x27);
    (__this->fields).BallDamageMult = (1.0 - (float)iVar21 * 0.01) * fVar35;
    break;
  case 0x43:
    iVar21 = FUN_1800037f0(5,pPVar27,0xb4,0xffffffff);
    (__this->fields).EachEnemyBonusDmgPct = (float)iVar21 * 0.001;
code_r0x0001804e9bb8:
    iVar21 = FUN_1800037f0(5,pPVar27,0xb4);
    (__this->fields).EachBabyBallBonusDmgPct = (float)iVar21 * 0.001;
    break;
  case 0x44:
    iVar19 = FUN_1800037f0(5,pPVar27,0xb3);
    (__this->fields).CorpseBombLvl = iVar19;
    break;
  case 0x45:
    iVar21 = FUN_1800037f0(5,pPVar27,10);
    (__this->fields).NonBackBonusDamagePct = (float)iVar21 * 0.01;
    break;
  case 0x46:
    iVar21 = FUN_1800037f0(5,pPVar27,10);
    (__this->fields).BounceRandomDamage = (float)iVar21 * 0.01;
    break;
  case 0x48:
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(int *)&pSVar24->max_length == 0) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[0];
    iVar23 = FUN_1800037f0(5,pPVar27,0x17);
    pSVar24->m_Items[0] = iVar23 + iVar21;
    break;
  case 0x49:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(int *)&pSVar25->max_length == 0) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[0];
    iVar21 = FUN_1800037f0(5,pPVar27,10);
    pSVar25->m_Items[0] = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x4a:
  case 0x61:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 2) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[1];
    iVar21 = FUN_1800037f0(5,pPVar27,10);
    pSVar25->m_Items[1] = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x4b:
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 2) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[1];
    iVar23 = FUN_1800037f0(5,pPVar27,0,0xffffffff);
    pSVar24->m_Items[1] = iVar23 + iVar21;
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 3) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[2];
    iVar23 = FUN_1800037f0(5,pPVar27,1);
    pSVar24->m_Items[2] = iVar23 + iVar21;
    break;
  case 0x4c:
  case 99:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 3) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[2];
    iVar21 = FUN_1800037f0(5,pPVar27,0x4a);
    pSVar25->m_Items[2] = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x4d:
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 4) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[3];
    iVar23 = FUN_1800037f0(5,pPVar27,0,0xffffffff);
    pSVar24->m_Items[3] = iVar23 + iVar21;
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 5) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[4];
    iVar23 = FUN_1800037f0(5,pPVar27,1);
    pSVar24->m_Items[4] = iVar23 + iVar21;
    break;
  case 0x4e:
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 6) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[5];
    iVar23 = FUN_1800037f0(5,pPVar27,0,0xffffffff);
    pSVar24->m_Items[5] = iVar23 + iVar21;
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 7) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[6];
    iVar23 = FUN_1800037f0(5,pPVar27,1);
    pSVar24->m_Items[6] = iVar23 + iVar21;
    break;
  case 0x4f:
    fVar35 = (__this->fields).BonusGoldDropped;
    iVar21 = FUN_1800037f0(5,pPVar27,0x26,0xffffffff);
    (__this->fields).BonusGoldDropped = (float)iVar21 * 0.01 + fVar35;
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 8) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[7];
    iVar23 = FUN_1800037f0(5,pPVar27,0x32,0xffffffff);
    pSVar24->m_Items[7] = iVar23 + iVar21;
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 9) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[8];
    iVar23 = FUN_1800037f0(5,pPVar27,0x33);
    pSVar24->m_Items[8] = iVar23 + iVar21;
    break;
  case 0x50:
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 10) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[9];
    iVar23 = FUN_1800037f0(5,pPVar27,0x32,0xffffffff);
    pSVar24->m_Items[9] = iVar23 + iVar21;
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0xb) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[10];
    iVar23 = FUN_1800037f0(5,pPVar27,0x33);
    pSVar24->m_Items[10] = iVar23 + iVar21;
    break;
  case 0x51:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 4) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[3];
    iVar21 = FUN_1800037f0(5,pPVar27,10);
    pSVar25->m_Items[3] = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x52:
  case 0x68:
  case 0x6f:
    fVar35 = (__this->fields).AOEDamageMult;
    iVar21 = FUN_1800037f0(5,pPVar27,10,0xffffffff);
    fVar36 = (__this->fields).StatusEffectDamageMult;
    (__this->fields).AOEDamageMult = (float)iVar21 * 0.01 + fVar35;
    iVar21 = FUN_1800037f0(5,pPVar27,10);
    (__this->fields).StatusEffectDamageMult = (float)iVar21 * 0.01 + fVar36;
    (__this->fields).BoulderPassive = pPVar27;
    thunk_FUN_180331db0(&(__this->fields).BoulderPassive,pPVar27);
    break;
  case 0x53:
  case 0x6c:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 5) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[4];
    iVar21 = FUN_1800037f0(5,pPVar27,10);
    pSVar25->m_Items[4] = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x54:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 6) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[5];
    iVar21 = FUN_1800037f0(5,pPVar27,0xc2);
    pSVar25->m_Items[5] = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x55:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 7) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[6];
    iVar21 = FUN_1800037f0(5,pPVar27,10);
    pSVar25->m_Items[6] = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x56:
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0xc) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[0xb];
    iVar23 = FUN_1800037f0(5,pPVar27,0,0xffffffff);
    pSVar24->m_Items[0xb] = iVar23 + iVar21;
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0xd) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[0xc];
    iVar23 = FUN_1800037f0(5,pPVar27,1);
    pSVar24->m_Items[0xc] = iVar23 + iVar21;
    break;
  case 0x57:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 8) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[7];
    iVar21 = FUN_1800037f0(5,pPVar27,10);
    pSVar25->m_Items[7] = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x58:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 9) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[8];
    iVar21 = FUN_1800037f0(5,pPVar27,10);
    pSVar25->m_Items[8] = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x59:
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0xe) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[0xd];
    iVar23 = FUN_1800037f0(5,pPVar27,0x32,0xffffffff);
    pSVar24->m_Items[0xd] = iVar23 + iVar21;
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0xf) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[0xe];
    iVar23 = FUN_1800037f0(5,pPVar27,0x33);
    pSVar24->m_Items[0xe] = iVar23 + iVar21;
    break;
  case 0x5a:
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0x10) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[0xf];
    iVar23 = FUN_1800037f0(5,pPVar27,0x32,0xffffffff);
    pSVar24->m_Items[0xf] = iVar23 + iVar21;
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0x11) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[0x10];
    iVar23 = FUN_1800037f0(5,pPVar27,0x33);
    pSVar24->m_Items[0x10] = iVar23 + iVar21;
    break;
  case 0x5b:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 10) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[9];
    iVar21 = FUN_1800037f0(5,pPVar27,10);
    pSVar25->m_Items[9] = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x5c:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 0xb) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[10];
    iVar21 = FUN_1800037f0(5,pPVar27,0x1e);
    pSVar25->m_Items[10] = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x5d:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 0xc) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[0xb];
    iVar21 = FUN_1800037f0(5,pPVar27,10);
    pSVar25->m_Items[0xb] = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x5e:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 0xd) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[0xc];
    iVar21 = FUN_1800037f0(5,pPVar27,0xc3);
    pSVar25->m_Items[0xc] = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x5f:
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(int *)&pSVar24->max_length == 0) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[0];
    iVar23 = FUN_1800037f0(5,pPVar27,0x17,0xffffffff);
    pSVar24->m_Items[0] = iVar23 + iVar21;
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0x12) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[0x11];
    iVar23 = FUN_1800037f0(5,pPVar27,0x1d,0xffffffff);
    pSVar24->m_Items[0x11] = iVar23 + iVar21;
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 0xe) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[0xd];
    iVar21 = FUN_1800037f0(5,pPVar27,0x1c);
    pSVar25->m_Items[0xd] = (float)iVar21 * 0.001 + fVar35;
    break;
  case 0x60:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(int *)&pSVar25->max_length == 0) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[0];
    iVar21 = FUN_1800037f0(5,pPVar27,10,0xffffffff);
    pSVar25->m_Items[0] = (float)iVar21 * 0.01 + fVar35;
    fVar35 = (__this->fields).BallReturnSpeed;
    iVar21 = FUN_1800037f0(5,pPVar27,0xe);
    (__this->fields).BallReturnSpeed = ((float)iVar21 * 0.01 + 1.0) * fVar35;
    break;
  case 0x65:
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 6) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[5];
    iVar23 = FUN_1800037f0(5,pPVar27,0,0xffffffff);
    pSVar24->m_Items[5] = iVar23 + iVar21;
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 7) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[6];
    iVar23 = FUN_1800037f0(5,pPVar27,1);
    pSVar24->m_Items[6] = iVar23 + iVar21;
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 0xf) goto LAB_1804eb5d6;
    pSVar25->m_Items[0xe] = pSVar25->m_Items[0xe] + 1.0;
    break;
  case 0x66:
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0x13) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[0x12];
    iVar23 = FUN_1800037f0(5,pPVar27,0x32,0xffffffff);
    pSVar24->m_Items[0x12] = iVar23 + iVar21;
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0x14) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[0x13];
    iVar23 = FUN_1800037f0(5,pPVar27,0x33);
    pSVar24->m_Items[0x13] = iVar23 + iVar21;
    break;
  case 0x67:
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0x15) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[0x14];
    iVar23 = FUN_1800037f0(5,pPVar27,0x32,0xffffffff);
    pSVar24->m_Items[0x14] = iVar23 + iVar21;
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0x16) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[0x15];
    iVar23 = FUN_1800037f0(5,pPVar27,0x33);
    pSVar24->m_Items[0x15] = iVar23 + iVar21;
    break;
  case 0x69:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 6) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[5];
    iVar21 = FUN_1800037f0(5,pPVar27,0xc2,0xffffffff);
    pSVar25->m_Items[5] = (float)iVar21 * 0.01 + fVar35;
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0x17) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[0x16];
    iVar23 = FUN_1800037f0(5,pPVar27,0,0xffffffff);
    pSVar24->m_Items[0x16] = iVar23 + iVar21;
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0x18) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[0x17];
    iVar23 = FUN_1800037f0(5,pPVar27,1);
    pSVar24->m_Items[0x17] = iVar23 + iVar21;
    break;
  case 0x6a:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 0x10) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[0xf];
    iVar21 = FUN_1800037f0(5,pPVar27,0x52);
    pSVar25->m_Items[0xf] = (float)iVar21 * 0.001 + fVar35;
    break;
  case 0x6b:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 0x11) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[0x10];
    iVar21 = FUN_1800037f0(5,pPVar27,0xb4);
    pSVar25->m_Items[0x10] = (float)iVar21 * 0.001 + fVar35;
    break;
  case 0x6d:
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0x19) goto LAB_1804eb5d6;
    pSVar24->m_Items[0x18] = 1;
code_r0x0001804eaab9:
    iVar21 = (__this->fields).MinBonusFireBallDamage;
    iVar22 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)
                       (pPVar27,0,0xffffffff,(pPVar27->klass->vtable)._5_GetProperty.method);
    iVar23 = (__this->fields).MaxBonusFireBallDamage;
    (__this->fields).MinBonusFireBallDamage = iVar22 + iVar21;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,1,0xffffffff);
    (__this->fields).MaxBonusFireBallDamage = iVar21 + iVar23;
    break;
  case 0x6e:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 0x12) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[0x11];
    iVar21 = FUN_1800037f0(5,pPVar27,0x52);
    pSVar25->m_Items[0x11] = (float)iVar21 * 0.001 + fVar35;
    break;
  case 0x70:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 0x13) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[0x12];
    iVar21 = FUN_1800037f0(5,pPVar27,0x1e);
    pSVar25->m_Items[0x12] = (float)iVar21 * 0.01 + fVar35;
    break;
  case 0x71:
    fVar35 = (__this->fields).RightCritChance;
    iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x52,0xffffffff);
    (__this->fields).RightCritChance = (float)iVar21 * 0.001 + fVar35;
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0x1c) goto LAB_1804eb5d6;
    pSVar24->m_Items[0x1b] = 1;
    break;
  case 0x72:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 0xb) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[10];
    iVar21 = FUN_1800037f0(5,pPVar27,0x1e,0xffffffff);
    pSVar25->m_Items[10] = (float)iVar21 * 0.01 + fVar35;
    fVar35 = (__this->fields).AOEDamageMult;
    iVar21 = FUN_1800037f0(5,pPVar27,0x29);
    (__this->fields).AOEDamageMult = (float)iVar21 * 0.01 + fVar35;
    (__this->fields).MagicStaffPassive = pPVar27;
    thunk_FUN_180331db0(&(__this->fields).MagicStaffPassive,pPVar27);
    break;
  case 0x73:
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0x1d) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[0x1c];
    iVar23 = FUN_1800037f0(5,pPVar27,0xbc,0xffffffff);
    pSVar24->m_Items[0x1c] = iVar23 + iVar21;
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0x1e) goto LAB_1804eb5d6;
    iVar21 = pSVar24->m_Items[0x1d];
    iVar23 = FUN_1800037f0(5,pPVar27,0xbd);
    pSVar24->m_Items[0x1d] = iVar23 + iVar21;
    break;
  case 0x74:
    pSVar25 = (__this->fields).MiscBonusesFloat;
    if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar25->max_length < 0xd) goto LAB_1804eb5d6;
    fVar35 = pSVar25->m_Items[0xc];
    iVar21 = FUN_1800037f0(5,pPVar27,0xc3,0xffffffff);
    pSVar25->m_Items[0xc] = (float)iVar21 * 0.01 + fVar35;
    fVar35 = (__this->fields).FireRate;
    iVar21 = FUN_1800037f0(5,pPVar27,0x28);
    (__this->fields).FireRate = ((float)iVar21 * 0.01 + 1.0) * fVar35;
    pSVar24 = (__this->fields).MiscBonusesInt;
    if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
    if (*(uint *)&pSVar24->max_length < 0x1f) goto LAB_1804eb5d6;
    pSVar24->m_Items[0x1e] = 1;
  }
  uVar28 = uVar28 + 1;
  pSVar11 = SaveMgr_TypeInfo->static_fields->I;
  goto joined_r0x0001804e8a59;
LAB_1804eae2c:
  fVar35 = (__this->fields).BaseSpeed;
  pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
  if (pBVar3 != (BuildingMgr_o *)0x0) {
    fVar36 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x2b,false,(MethodInfo *)0x0);
    (__this->fields).BaseSpeed = fVar36 * 0.01 + fVar35;
    pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar3 != (BuildingMgr_o *)0x0) {
      fVar35 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x2c,false,(MethodInfo *)0x0);
      if (DAT_183441c97 == '\0') {
        FUN_1802b54c0(&System_Math_TypeInfo);
        DAT_183441c97 = '\x01';
      }
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      dVar38 = (double)FUN_18034a680((double)fVar35);
      iVar21 = (__this->fields).MaxHealth;
      piVar1 = &(__this->fields).FollowerDamageMin;
      *piVar1 = *piVar1 + (int)dVar38;
      piVar1 = &(__this->fields).FollowerDamageMax;
      *piVar1 = *piVar1 + (int)dVar38;
      pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
      if (pBVar3 != (BuildingMgr_o *)0x0) {
        fVar36 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x3c,false,(MethodInfo *)0x0);
        fVar35 = (__this->fields).CritChance;
        (__this->fields).MaxHealth = (int)fVar36 + iVar21;
        pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
        if (pBVar3 != (BuildingMgr_o *)0x0) {
          fVar36 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x3d,false,(MethodInfo *)0x0);
          (__this->fields).CritChance = fVar36 * 0.001 + fVar35;
          pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
          if (pBVar3 != (BuildingMgr_o *)0x0) {
            fVar35 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x5f,false,(MethodInfo *)0x0);
            if (DAT_183441c97 == '\0') {
              FUN_1802b54c0(&System_Math_TypeInfo);
              DAT_183441c97 = '\x01';
            }
            if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            dVar38 = (double)FUN_18034a680((double)fVar35);
            (__this->fields).BonusHeroDamage = (int)dVar38;
            if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(LevelMgr_TypeInfo);
            }
            pLVar6 = LevelMgr_TypeInfo->static_fields->I;
            if (pLVar6 != (LevelMgr_o *)0x0) {
              bVar18 = DLCUtl__IsDLC((pLVar6->fields).CurLevel,(MethodInfo *)0x0);
              if (bVar18) {
                if (DAT_183442494 == '\0') {
                  FUN_1802b54c0(&SceneMgr_TypeInfo);
                  DAT_183442494 = '\x01';
                }
                pSVar12 = SceneMgr_TypeInfo->static_fields->I;
                if (pSVar12 == (SceneMgr_o *)0x0) goto LAB_1804eb5d0;
                if ((pSVar12->fields).PendingScene == 3) {
                  fVar35 = (__this->fields).StatusEffectDamageMult;
                  pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
                  if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_1804eb5d0;
                  fVar37 = BuildingMgr__GetLevelCompletionBonusAmt
                                     (pBVar3,0x6d,false,(MethodInfo *)0x0);
                  fVar36 = (__this->fields).AOEDamageMult;
                  (__this->fields).StatusEffectDamageMult = fVar37 * 0.01 + fVar35;
                  pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
                  if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_1804eb5d0;
                  fVar35 = BuildingMgr__GetLevelCompletionBonusAmt
                                     (pBVar3,0x6e,false,(MethodInfo *)0x0);
                  (__this->fields).AOEDamageMult = fVar35 * 0.01 + fVar36;
                  pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
                  if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_1804eb5d0;
                  fVar35 = BuildingMgr__GetLevelCompletionBonusAmt
                                     (pBVar3,0x6f,false,(MethodInfo *)0x0);
                  fVar35 = fVar35 * 0.01 + 1.0;
                  iVar19 = FUN_1803925a0((float)(__this->fields).FollowerDamageMin * fVar35,0);
                  (__this->fields).FollowerDamageMin = iVar19;
                  iVar19 = FUN_1803925a0((float)(__this->fields).FollowerDamageMax * fVar35,0);
                  (__this->fields).FollowerDamageMax = iVar19;
                  pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
                  if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_1804eb5d0;
                  fVar35 = BuildingMgr__GetLevelCompletionBonusAmt
                                     (pBVar3,0x70,false,(MethodInfo *)0x0);
                  if (DAT_183441c97 == '\0') {
                    FUN_1802b54c0(&System_Math_TypeInfo);
                    DAT_183441c97 = '\x01';
                  }
                  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  dVar38 = (double)FUN_18034a680((double)fVar35);
                  (__this->fields).BonusHeroDamage = (int)dVar38;
                }
              }
              if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar18 = BuildingUtl__HasHousingUpgrade(0x4f,(MethodInfo *)0x0);
              if (bVar18) {
                pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
                if ((pBVar3 == (BuildingMgr_o *)0x0) ||
                   (pSVar14 = (pBVar3->fields).BuildingsByType,
                   pSVar14 == (System_Collections_Generic_List_BuildingInst__array *)0x0))
                goto LAB_1804eb5d0;
                if (*(uint *)&pSVar14->max_length < 0x50) {
LAB_1804eb5d6:
                  FUN_1802b5700();
                  pcVar17 = (code *)swi(3);
                  (*pcVar17)();
                  return;
                }
                if (pSVar14->m_Items[0x4f] == (System_Collections_Generic_List_BuildingInst__o *)0x0
                   ) goto LAB_1804eb5d0;
                __this_00 = (BuildingInst_o *)
                            System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)
                                       pSVar14->m_Items[0x4f],0,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<BuildingInst>_get_Item__
                                      );
                pIVar15 = InfoDB_TypeInfo->static_fields->I;
                if (((pIVar15 == (InfoDB_o *)0x0) ||
                    (pCVar9 = (__this->fields).CurChar, pCVar9 == (CharInfo_o *)0x0)) ||
                   (pBVar16 = (pIVar15->fields).CharHousing, pBVar16 == (BuildingInfo_array *)0x0))
                goto LAB_1804eb5d0;
                uVar28 = (pCVar9->fields).Type;
                if (*(uint *)&pBVar16->max_length <= uVar28) goto LAB_1804eb5d6;
                x = pBVar16->m_Items[(int)uVar28];
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar18 = UnityEngine_Object__op_Inequality
                                   ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,
                                    (MethodInfo *)0x0);
                if (bVar18) {
                  pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
                  if (((pBVar3 == (BuildingMgr_o *)0x0) || (x == (BuildingInfo_o *)0x0)) ||
                     (pSVar14 = (pBVar3->fields).BuildingsByType,
                     pSVar14 == (System_Collections_Generic_List_BuildingInst__array *)0x0))
                  goto LAB_1804eb5d0;
                  uVar28 = (x->fields).Type;
                  if (*(uint *)&pSVar14->max_length <= uVar28) goto LAB_1804eb5d6;
                  if (pSVar14->m_Items[(int)uVar28] ==
                      (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_1804eb5d0;
                  if (0 < (pSVar14->m_Items[(int)uVar28]->fields)._size) {
                    b = (BuildingInst_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)
                                   ((BuildingMgr_TypeInfo->static_fields->I->fields).BuildingsByType
                                   )->m_Items[(x->fields).Type],0,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
                    if (__this_00 == (BuildingInst_o *)0x0) goto LAB_1804eb5d0;
                    bVar18 = BuildingInst__IsInRange(__this_00,b,(MethodInfo *)0x0);
                    if (bVar18) {
                      fVar35 = (__this->fields).BonusCharXP;
                      iVar19 = BuildingInst__GetStatBonusAmt(__this_00,(MethodInfo *)0x0);
                      (__this->fields).BonusCharXP = (float)iVar19 * 0.01 + fVar35;
                    }
                  }
                }
              }
              pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
              if (pCVar4 != (CharBattleInst_o *)0x0) {
                bVar18 = CharBattleInst__HasProp(pCVar4,0xd,(MethodInfo *)0x0);
                if (bVar18) {
                  (__this->fields).HeroDamageMult = 0.0;
                  (__this->fields).StatusEffectDamageMult =
                       (__this->fields).StatusEffectDamageMult * 4.0;
                  (__this->fields).AOEDamageMult = (__this->fields).AOEDamageMult * 4.0;
                }
                pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
                if (pCVar4 != (CharBattleInst_o *)0x0) {
                  bVar18 = CharBattleInst__HasProp(pCVar4,4,(MethodInfo *)0x0);
                  if (bVar18) {
                    (__this->fields).PeakSpeed = (__this->fields).PeakSpeed * 5.0;
                  }
                  pSVar11 = SaveMgr_TypeInfo->static_fields->I;
                  while (((pSVar11 != (SaveMgr_o *)0x0 &&
                          (pBVar29 = (pSVar11->fields).BattleSave,
                          pBVar29 != (BattleSaveData_o *)0x0)) &&
                         (pSVar13 = (pBVar29->fields).Passives,
                         pSVar13 != (System_Collections_Generic_List_PassiveInst__o *)0x0))) {
                    if ((pSVar13->fields)._size <= (int)index) {
                      if ((__this->fields).NumFollowers != iVar2) {
                        UpgradeMgr__RefreshFollowerOrder(__this,(MethodInfo *)0x0);
                      }
                      return;
                    }
                    pSVar11 = SaveMgr_TypeInfo->static_fields->I;
                    if ((((pSVar11 == (SaveMgr_o *)0x0) ||
                         (pBVar29 = (pSVar11->fields).BattleSave, pBVar29 == (BattleSaveData_o *)0x0
                         )) || (pSVar13 = (pBVar29->fields).Passives,
                               pSVar13 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) ||
                       (iVar26 = System_Collections_Generic_List<long>__get_Item__ICF2
                                           ((System_Collections_Generic_List_long__o *)pSVar13,index
                                            ,(MethodInfo_1370710 *)
                                             Method_System_Collections_Generic_List<PassiveInst>_get_Item__
                                           ), iVar26 == 0)) break;
                    if (*(int *)(iVar26 + 0x20) == 0x6f) {
                      pSVar24 = (__this->fields).MiscBonusesInt;
                      if (pSVar24 == (System_Int32_array *)0x0) break;
                      if (*(uint *)&pSVar24->max_length < 0x1a) goto LAB_1804eb5d6;
                      iVar21 = pSVar24->m_Items[0x19];
                      iVar23 = FUN_1800037f0(5,iVar26,0x19,0xffffffff);
                      pSVar24->m_Items[0x19] = iVar23 + iVar21;
                      pSVar24 = (__this->fields).MiscBonusesInt;
                      if (pSVar24 == (System_Int32_array *)0x0) break;
                      if (*(uint *)&pSVar24->max_length < 0x1b) goto LAB_1804eb5d6;
                      iVar21 = pSVar24->m_Items[0x1a];
                      iVar23 = FUN_1800037f0(5,iVar26,0x1a,0xffffffff);
                      pSVar24->m_Items[0x1a] = iVar23 + iVar21;
                    }
                    index = index + 1;
                    pSVar11 = SaveMgr_TypeInfo->static_fields->I;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LAB_1804eb5d0;
LAB_1804e88c9:
  pMVar30 = MetaSaveData_TypeInfo->static_fields->I;
  uVar28 = index;
  if (pMVar30 != (MetaSaveData_o *)0x0) {
    while (pSVar8 = (pMVar30->fields).BonusChars,
          pSVar8 != (System_Collections_Generic_List_CharType__o *)0x0) {
      if ((pSVar8->fields)._size <= (int)uVar28) {
        pSVar11 = SaveMgr_TypeInfo->static_fields->I;
        if (pSVar11 != (SaveMgr_o *)0x0) {
          if (((pSVar11->fields).BattleSave == (BattleSaveData_o *)0x0) ||
             ((((pSVar11->fields).BattleSave)->fields).Passives ==
              (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_1804eae2c;
          if (DAT_183442494 == '\0') {
            FUN_1802b54c0(&SceneMgr_TypeInfo);
            DAT_183442494 = '\x01';
          }
          pSVar12 = SceneMgr_TypeInfo->static_fields->I;
          if (pSVar12 != (SceneMgr_o *)0x0) {
            if ((pSVar12->fields).PendingScene != 3) goto LAB_1804eae2c;
            pSVar11 = SaveMgr_TypeInfo->static_fields->I;
            uVar28 = index;
            goto joined_r0x0001804e8a59;
          }
        }
        break;
      }
      pCVar9 = (__this->fields).CurChar;
      if (pCVar9 == (CharInfo_o *)0x0) break;
      iVar21 = (pCVar9->fields).Type;
      pMVar30 = MetaSaveData_TypeInfo->static_fields->I;
      if ((pMVar30 == (MetaSaveData_o *)0x0) ||
         (pSVar10 = (System_Collections_Generic_List_int__o *)(pMVar30->fields).BonusChars,
         pSVar10 == (System_Collections_Generic_List_int__o *)0x0)) break;
      iVar19 = System_Collections_Generic_List<int>__get_Item
                         (pSVar10,uVar28,
                          (MethodInfo_1382E30 *)
                          Method_System_Collections_Generic_List<CharType>_get_Item__);
      if (iVar21 == iVar19) {
        fVar35 = (__this->fields).BonusGoldDropped;
        pMVar30 = MetaSaveData_TypeInfo->static_fields->I;
        if ((pMVar30 == (MetaSaveData_o *)0x0) ||
           (pSVar10 = (pMVar30->fields).BonusCharAmt,
           pSVar10 == (System_Collections_Generic_List_int__o *)0x0)) break;
        iVar19 = System_Collections_Generic_List<int>__get_Item
                           (pSVar10,uVar28,
                            (MethodInfo_1382E30 *)
                            Method_System_Collections_Generic_List<int>_get_Item__);
        (__this->fields).BonusGoldDropped = (float)iVar19 * 0.01 + fVar35;
      }
      pMVar30 = MetaSaveData_TypeInfo->static_fields->I;
      uVar28 = uVar28 + 1;
      if (pMVar30 == (MetaSaveData_o *)0x0) break;
    }
  }
LAB_1804eb5d0:
  FUN_1802b5710();
  pcVar17 = (code *)swi(3);
  (*pcVar17)();
  return;
}

/* ==================== UpgradeMgr :: public int GetCurStat(StatType st) { } | RVA 0x4EBBF0 | VA 0x1804EBBF0 | Ghidra 函数: UpgradeMgr$$GetCurStat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeMgr__GetCurStat(UpgradeMgr_o *__this,int32_t st,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  SceneMgr_o *pSVar3;
  BattleSaveData_o *pBVar4;
  CharBattleInst_o *pCVar5;
  System_Int32_array *pSVar6;
  LevelMgr_o *pLVar7;
  BuildingMgr_o *__this_00;
  CharInfo_o *pCVar8;
  MetaSaveData_o *pMVar9;
  CharMetaInst_array *pCVar10;
  System_Int32_array *pSVar11;
  code *pcVar12;
  bool bVar13;
  int32_t iVar14;
  float fVar15;
  
  if (DAT_1834424aa == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&DLCUtl_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_1834424aa = '\x01';
  }
  if (DAT_183442494 == '\0') {
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_183442494 = '\x01';
  }
  pSVar3 = SceneMgr_TypeInfo->static_fields->I;
  if (pSVar3 != (SceneMgr_o *)0x0) {
    if ((pSVar3->fields).PendingScene == 2) {
      __this_00 = BuildingMgr_TypeInfo->static_fields->I;
      if (__this_00 != (BuildingMgr_o *)0x0) {
        iVar14 = BuildingMgr__GetBonusStat(__this_00,st,(MethodInfo *)0x0);
        pCVar8 = (__this->fields).CurChar;
        if ((pCVar8 != (CharInfo_o *)0x0) &&
           (pSVar6 = (pCVar8->fields).Stats, pSVar6 != (System_Int32_array *)0x0)) {
          if (*(uint *)&pSVar6->max_length <= (uint)st) goto LAB_1804ebe1c;
          pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
          if (pMVar9 != (MetaSaveData_o *)0x0) {
            pCVar10 = (pMVar9->fields).Chars;
            if (pCVar10 != (CharMetaInst_array *)0x0) {
              uVar2 = (((__this->fields).CurChar)->fields).Type;
              if (uVar2 < *(uint *)&pCVar10->max_length) {
                if ((pCVar10->m_Items[(int)uVar2] == (CharMetaInst_o *)0x0) ||
                   (pSVar11 = (pCVar10->m_Items[(int)uVar2]->fields).BonusStats,
                   pSVar11 == (System_Int32_array *)0x0)) goto LAB_1804ebe16;
                if ((uint)st < *(uint *)&pSVar11->max_length) {
                  return pSVar11->m_Items[st] + pSVar6->m_Items[st] + iVar14;
                }
              }
LAB_1804ebe1c:
              FUN_1802b5700();
              pcVar12 = (code *)swi(3);
              iVar14 = (*pcVar12)();
              return iVar14;
            }
          }
        }
      }
    }
    else {
      pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
      if (((pBVar4 != (BattleSaveData_o *)0x0) &&
          (pCVar5 = (pBVar4->fields).CurChar, pCVar5 != (CharBattleInst_o *)0x0)) &&
         (pSVar6 = (pCVar5->fields).Stats, pSVar6 != (System_Int32_array *)0x0)) {
        if (*(uint *)&pSVar6->max_length <= (uint)st) goto LAB_1804ebe1c;
        iVar1 = pSVar6->m_Items[st];
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(LevelMgr_TypeInfo);
        }
        pLVar7 = LevelMgr_TypeInfo->static_fields->I;
        if (pLVar7 != (LevelMgr_o *)0x0) {
          bVar13 = DLCUtl__IsDLC((pLVar7->fields).CurLevel,(MethodInfo *)0x0);
          if (((bVar13) && (DLCUtl_TypeInfo->static_fields->kAltitudeSickness != false)) &&
             (iVar14 = DLCUtl__GetAltitudeSicknessMinStat((MethodInfo *)0x0), iVar14 < iVar1)) {
            fVar15 = DLCUtl__GetAltitudeSicknessReductionPct((MethodInfo *)0x0);
            return (int)((1.0 - fVar15) * (float)(iVar1 - iVar14)) + iVar14;
          }
          return iVar1;
        }
      }
    }
  }
LAB_1804ebe16:
  FUN_1802b5710();
  pcVar12 = (code *)swi(3);
  iVar14 = (*pcVar12)();
  return iVar14;
}

/* ==================== UpgradeMgr :: public float GetStatWeight(StatCrvType st, int lvl) { } | RVA 0x4EC680 | VA 0x1804EC680 | Ghidra 函数: UpgradeMgr$$GetStatWeight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UpgradeMgr__GetStatWeight(UpgradeMgr_o *__this,int32_t st,int32_t lvl,MethodInfo *method)

{
  System_Single_array_array *pSVar1;
  System_Single_array *pSVar2;
  UnityEngine_AnimationCurve_array *pUVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  
  pSVar1 = (__this->fields).StatLvlWeight;
  if (pSVar1 != (System_Single_array_array *)0x0) {
    if ((uint)st < *(uint *)&pSVar1->max_length) {
      pSVar2 = pSVar1->m_Items[st];
      if (pSVar2 == (System_Single_array *)0x0) goto LAB_1804ec740;
      if (lvl < (int)*(uint *)&pSVar2->max_length) {
        if ((uint)lvl < *(uint *)&pSVar2->max_length) {
          return pSVar2->m_Items[lvl];
        }
      }
      else if (*(int *)&pSVar2->max_length - 1U < *(uint *)&pSVar2->max_length) {
        pUVar3 = (__this->fields).CrvStatWeight;
        fVar6 = pSVar2->m_Items[(longlong)*(int *)&pSVar2->max_length + -1];
        if (pUVar3 != (UnityEngine_AnimationCurve_array *)0x0) {
          if (*(uint *)&pUVar3->max_length <= (uint)st) goto LAB_1804ec746;
          if (pUVar3->m_Items[st] != (UnityEngine_AnimationCurve_o *)0x0) {
            fVar5 = UnityEngine_AnimationCurve__Evaluate(pUVar3->m_Items[st],1.0,(MethodInfo *)0x0);
            return (float)((lvl - *(int *)&pSVar2->max_length) + 1) * fVar5 + fVar6;
          }
        }
        goto LAB_1804ec740;
      }
    }
LAB_1804ec746:
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    fVar6 = (float)(*pcVar4)();
    return fVar6;
  }
LAB_1804ec740:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  fVar6 = (float)(*pcVar4)();
  return fVar6;
}

/* ==================== UpgradeMgr :: public float GetCurStatWeight(StatType st, StatCrvType crv) { } | RVA 0x4EBBB0 | VA 0x1804EBBB0 | Ghidra 函数: UpgradeMgr$$GetCurStatWeight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UpgradeMgr__GetCurStatWeight(UpgradeMgr_o *__this,int32_t st,int32_t crv,MethodInfo *method)

{
  int32_t lvl;
  float fVar1;
  
  lvl = UpgradeMgr__GetCurStat(__this,st,(MethodInfo *)0x0);
  fVar1 = UpgradeMgr__GetStatWeight(__this,crv,lvl,(MethodInfo *)0x0);
  return fVar1;
}

/* ==================== UpgradeMgr :: public void CalculateTgtXP() { } | RVA 0x4EB7B0 | VA 0x1804EB7B0 | Ghidra 函数: UpgradeMgr$$CalculateTgtXP ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeMgr__CalculateTgtXP(UpgradeMgr_o *__this,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_1834424ab == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834424ab = '\x01';
  }
  pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar1 != (BattleSaveData_o *)0x0) {
    iVar3 = (pBVar1->fields).UpgradeLvl;
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar3 = StatUtl__GetBattleTgtXP(iVar3,(MethodInfo *)0x0);
    (__this->fields).TgtXP = iVar3;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UpgradeMgr :: public void ApplyUpgrade(UpgradeChoice c) { } | RVA 0x4E5EC0 | VA 0x1804E5EC0 | Ghidra 函数: UpgradeMgr$$ApplyUpgrade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeMgr__ApplyUpgrade(UpgradeMgr_o *__this,UpgradeChoice_o *c,MethodInfo *method)

{
  int32_t *piVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  uint uVar4;
  System_Collections_Generic_List_PassiveInst__o *pSVar5;
  MetaSaveData_o *pMVar6;
  PassiveMetaStats_array *pPVar7;
  SerializedObjectPool_RadialVFX__array *pSVar8;
  SerializedObjectPool_RadialVFX__o *__this_00;
  Player_o *pPVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  InGameUI_o *__this_01;
  PassiveMetaStats_o *pPVar11;
  AchMgr_o *__this_02;
  PassiveInst_array *pPVar12;
  PartSys_o *pPVar13;
  PoolMgr_o *pPVar14;
  HeroMetaStats_array *pHVar15;
  code *pcVar16;
  MethodInfo *pMVar17;
  bool bVar18;
  char cVar19;
  int iVar20;
  int32_t iVar21;
  int iVar22;
  longlong lVar23;
  PassiveInst_o *pPVar24;
  System_String_o *pSVar25;
  RadialVFX_o *__this_03;
  UnityEngine_Transform_o *pUVar26;
  longlong lVar27;
  UpgradeInfo_o *pUVar28;
  UnityEngine_GameObject_o *pUVar29;
  TurretObj_o *__this_04;
  int64_t iVar30;
  longlong *plVar31;
  longlong *plVar32;
  SerializedObjectPool_T__o *pSVar33;
  FXMgr_o *pFVar34;
  BattleSaveData_o *pBVar35;
  System_Collections_Generic_List_HeroInst__o *pSVar36;
  float range;
  undefined auStack_38 [16];
  int32_t iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1834424ac == '\0') {
    FUN_1802b54c0(&AchMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&HeroType_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&PassiveInst_TypeInfo);
    FUN_1802b54c0(&PassiveType_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<TurretObj>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<TurretObj>_Get__);
    FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_get_Item__);
    FUN_1802b54c0(&StringLiteral_7288);
    FUN_1802b54c0(&StringLiteral_6052);
    DAT_1834424ac = '\x01';
  }
  auStack_38._0_8_ = *(undefined8 *)&c->fields;
  auStack_38._8_8_ = *(undefined8 *)&(c->fields).EvoIdx;
  pUVar28 = (c->fields).Info;
  if (pUVar28 == (UpgradeInfo_o *)0x0) goto LAB_1804e6c0d;
  iVar20 = (*(pUVar28->klass->vtable)._9_GetUpgradeType.methodPtr)
                     (pUVar28,(pUVar28->klass->vtable)._9_GetUpgradeType.method);
  if (iVar20 == 0) {
    auStack_38._0_8_ = *(undefined8 *)&c->fields;
    auStack_38._8_8_ = *(undefined8 *)&(c->fields).EvoIdx;
    pUVar28 = (c->fields).Info;
    if (pUVar28 != (UpgradeInfo_o *)0x0) {
      lVar23 = (*(pUVar28->klass->vtable)._12_ToHero.methodPtr)
                         (pUVar28,(pUVar28->klass->vtable)._12_ToHero.method);
      auVar3._0_4_ = (c->fields).Type;
      auVar3._4_4_ = (c->fields).EquipmentIdx;
      auVar3._8_4_ = (c->fields).EvoIdx;
      auVar3._12_4_ = *(undefined4 *)&(c->fields).field_0xc;
      iStack_28 = *(int32_t *)&(c->fields).Info;
      uStack_24 = *(undefined4 *)((longlong)&(c->fields).Info + 4);
      uStack_20 = *(undefined4 *)&(c->fields).IsNew;
      uStack_1c = *(undefined4 *)&(c->fields).field_0x1c;
      if (auVar3._0_8_ < 0) {
        if (lVar23 != 0) {
          iVar20 = *(int *)(lVar23 + 0xb8);
          if (DAT_1834424b4 == '\0') {
            FUN_1802b54c0(&BattleSaveData_TypeInfo);
            FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
            FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
            DAT_1834424b4 = '\x01';
          }
          plVar32 = (longlong *)0x0;
          pBVar35 = BattleSaveData_TypeInfo->static_fields->I;
          plVar31 = plVar32;
          if (pBVar35 != (BattleSaveData_o *)0x0) {
            while (pSVar36 = (pBVar35->fields).Heroes,
                  pSVar36 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
              iVar21 = (int32_t)plVar31;
              if ((pSVar36->fields)._size <= iVar21) goto LAB_1804e6ad9;
              pBVar35 = BattleSaveData_TypeInfo->static_fields->I;
              if (((pBVar35 == (BattleSaveData_o *)0x0) ||
                  (pSVar36 = (pBVar35->fields).Heroes,
                  pSVar36 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
                 (iVar30 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar36,iVar21,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<HeroInst>_get_Item__),
                 iVar30 == 0)) break;
              if (*(int *)(iVar30 + 0x20) == iVar20) {
                pBVar35 = BattleSaveData_TypeInfo->static_fields->I;
                if (((pBVar35 == (BattleSaveData_o *)0x0) ||
                    (pSVar36 = (pBVar35->fields).Heroes,
                    pSVar36 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
                   (plVar31 = (longlong *)
                              System_Collections_Generic_List<long>__get_Item__ICF2
                                        ((System_Collections_Generic_List_long__o *)pSVar36,iVar21,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<HeroInst>_get_Item__
                                        ), plVar31 == (longlong *)0x0)) break;
                cVar19 = (**(code **)(*plVar31 + 0x1e8))(plVar31,*(undefined8 *)(*plVar31 + 0x1f0));
                if (cVar19 != '\0') {
                  pBVar35 = BattleSaveData_TypeInfo->static_fields->I;
                  if ((pBVar35 != (BattleSaveData_o *)0x0) &&
                     (pSVar36 = (pBVar35->fields).Heroes,
                     pSVar36 != (System_Collections_Generic_List_HeroInst__o *)0x0))
                  goto LAB_1804e6aca;
                  break;
                }
              }
              plVar31 = (longlong *)(ulonglong)(iVar21 + 1);
              pBVar35 = BattleSaveData_TypeInfo->static_fields->I;
              if (pBVar35 == (BattleSaveData_o *)0x0) break;
            }
          }
        }
      }
      else {
        pBVar35 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar35 != (BattleSaveData_o *)0x0) &&
           (pSVar36 = (pBVar35->fields).Heroes,
           pSVar36 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
          iVar21 = auVar3._4_4_;
LAB_1804e6aca:
          plVar32 = (longlong *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar36,iVar21,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<HeroInst>_get_Item__);
LAB_1804e6ad9:
          if (plVar32 != (longlong *)0x0) {
            auStack_38._0_8_ = *(undefined8 *)&c->fields;
            auStack_38._8_8_ = *(undefined8 *)&(c->fields).EvoIdx;
            if ((c->fields).IsNew == false) {
              cVar19 = (**(code **)(*plVar32 + 0x1e8))(plVar32);
              if (cVar19 == '\0') {
                auStack_38._0_8_ = HeroType_TypeInfo;
                iStack_28 = *(int32_t *)(plVar32 + 4);
                auStack_38._8_8_ = (void *)0xffffffffffffffff;
                pSVar25 = System_Enum__ToString((System_Enum_o *)auStack_38,(MethodInfo *)0x0);
                pSVar25 = System_String__Concat
                                    (StringLiteral_7288,pSVar25,StringLiteral_6052,(MethodInfo *)0x0
                                    );
                if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                UnityEngine_Debug__LogError((Il2CppObject *)pSVar25,(MethodInfo *)0x0);
LAB_1804e6bc5:
                if ((__this->fields).OnHeroesChanged == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  return;
                }
                pDVar10 = (__this->fields).OnHeroesChanged;
                (*(code *)(pDVar10->fields).super.super.invoke_impl)
                          ((pDVar10->fields).super.super.method_code,
                           (pDVar10->fields).super.super.method);
                return;
              }
              *(int *)(plVar32 + 2) = *(int *)(plVar32 + 2) + 1;
              pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
              if (((pMVar6 != (MetaSaveData_o *)0x0) && (lVar23 != 0)) &&
                 (pHVar15 = (pMVar6->fields).HeroStats, pHVar15 != (HeroMetaStats_array *)0x0)) {
                if (*(uint *)&pHVar15->max_length <= *(uint *)(lVar23 + 0xb8)) goto LAB_1804e6c13;
                if (pHVar15->m_Items[(int)*(uint *)(lVar23 + 0xb8)] != (HeroMetaStats_o *)0x0) {
                  piVar1 = &(pHVar15->m_Items[(int)*(uint *)(lVar23 + 0xb8)]->fields).NumUpgraded;
                  *piVar1 = *piVar1 + 1;
                  goto LAB_1804e6bc5;
                }
              }
              goto LAB_1804e6c0d;
            }
          }
          if (lVar23 != 0) {
            UpgradeMgr__AddHero(__this,*(int32_t *)(lVar23 + 0xb8),(c->fields).EvoIdx,
                                (MethodInfo *)0x0);
            return;
          }
        }
      }
    }
    goto LAB_1804e6c0d;
  }
  if (iVar20 != 1) {
    return;
  }
  auStack_38._0_8_ = *(undefined8 *)&c->fields;
  auStack_38._8_8_ = *(undefined8 *)&(c->fields).EvoIdx;
  pUVar28 = (c->fields).Info;
  if (pUVar28 == (UpgradeInfo_o *)0x0) goto LAB_1804e6c0d;
  lVar23 = (*(pUVar28->klass->vtable)._11_ToPassive.methodPtr)
                     (pUVar28,(pUVar28->klass->vtable)._11_ToPassive.method);
  auVar2._0_4_ = (c->fields).Type;
  auVar2._4_4_ = (c->fields).EquipmentIdx;
  auVar2._8_4_ = (c->fields).EvoIdx;
  auVar2._12_4_ = *(undefined4 *)&(c->fields).field_0xc;
  iStack_28 = *(int32_t *)&(c->fields).Info;
  uStack_24 = *(undefined4 *)((longlong)&(c->fields).Info + 4);
  uStack_20 = *(undefined4 *)&(c->fields).IsNew;
  uStack_1c = *(undefined4 *)&(c->fields).field_0x1c;
  if (auVar2._0_8_ < 0) {
    if (lVar23 == 0) goto LAB_1804e6c0d;
    pPVar24 = UpgradeMgr__GetPassive(__this,*(int32_t *)(lVar23 + 0xb8),(MethodInfo *)0x0);
  }
  else {
    pBVar35 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar35 == (BattleSaveData_o *)0x0) ||
       (pSVar5 = (pBVar35->fields).Passives,
       pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_1804e6c0d;
    pPVar24 = (PassiveInst_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar5,auVar2._4_4_,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
  }
  if (pPVar24 == (PassiveInst_o *)0x0) {
LAB_1804e63a2:
    pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
    if (((pMVar6 == (MetaSaveData_o *)0x0) || (lVar23 == 0)) ||
       (pPVar7 = (pMVar6->fields).PassiveStats, pPVar7 == (PassiveMetaStats_array *)0x0))
    goto LAB_1804e6c0d;
    if (*(uint *)&pPVar7->max_length <= *(uint *)(lVar23 + 0xb8)) {
LAB_1804e6c13:
      FUN_1802b5700();
      pcVar16 = (code *)swi(3);
      (*pcVar16)();
      return;
    }
    pPVar11 = pPVar7->m_Items[(int)*(uint *)(lVar23 + 0xb8)];
    if (pPVar11 == (PassiveMetaStats_o *)0x0) goto LAB_1804e6c0d;
    iVar20 = (pPVar11->fields).NumObtained + 1;
    (pPVar11->fields).NumObtained = iVar20;
    if (iVar20 == 1) {
      if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AchMgr_TypeInfo);
      }
      __this_02 = AchMgr_TypeInfo->static_fields->I;
      if (__this_02 == (AchMgr_o *)0x0) goto LAB_1804e6c0d;
      AchMgr__CheckEncyclopediaAch(__this_02,(MethodInfo *)0x0);
    }
    iVar21 = *(int32_t *)(lVar23 + 0xb8);
    pPVar24 = (PassiveInst_o *)thunk_FUN_1802f0450(PassiveInst_TypeInfo);
    PassiveInst___ctor(pPVar24,iVar21,(MethodInfo *)0x0);
    if (((pPVar24 == (PassiveInst_o *)0x0) ||
        (lVar27 = (*(pPVar24->klass->vtable)._4_GetInfo.methodPtr)
                            (pPVar24,(pPVar24->klass->vtable)._4_GetInfo.method), lVar27 == 0)) ||
       (*(longlong *)(lVar27 + 0x80) == 0)) goto LAB_1804e6c0d;
    if (*(int *)(*(longlong *)(lVar27 + 0x80) + 0x18) != 0) {
      pUVar28 = (UpgradeInfo_o *)
                (*(pPVar24->klass->vtable)._4_GetInfo.methodPtr)
                          (pPVar24,(pPVar24->klass->vtable)._4_GetInfo.method);
      iStack_28 = *(int32_t *)&(c->fields).Info;
      uStack_24 = *(undefined4 *)((longlong)&(c->fields).Info + 4);
      uStack_20 = *(undefined4 *)&(c->fields).IsNew;
      uStack_1c = *(undefined4 *)&(c->fields).field_0x1c;
      UpgradeMgr__RemoveMergeComponents(__this,pUVar28,(c->fields).EvoIdx,0,(MethodInfo *)0x0);
    }
    pMVar17 = Method_System_Collections_Generic_List<PassiveInst>_Add__;
    pBVar35 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar35 == (BattleSaveData_o *)0x0) ||
       (pSVar5 = (pBVar35->fields).Passives,
       pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_1804e6c0d;
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    pPVar12 = (pSVar5->fields)._items;
    if (pPVar12 == (PassiveInst_array *)0x0) goto LAB_1804e6c0d;
    uVar4 = (pSVar5->fields)._size;
    if (uVar4 < *(uint *)&pPVar12->max_length) {
      (pSVar5->fields)._size = uVar4 + 1;
      if (*(uint *)&pPVar12->max_length <= uVar4) goto LAB_1804e6c13;
      pPVar12->m_Items[(int)uVar4] = pPVar24;
      thunk_FUN_180331db0(pPVar12->m_Items + (int)uVar4);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)pPVar24,
                 (MethodInfo_13CF940 *)pMVar17->klass->rgctx_data[0xe].method);
    }
    iVar20 = *(int *)(lVar23 + 0xb8);
    if (iVar20 < 0x2b) {
      if (iVar20 == 6) {
        pPVar14 = PoolMgr_TypeInfo->static_fields->I;
        if (pPVar14 == (PoolMgr_o *)0x0) goto LAB_1804e6c0d;
        pSVar33 = (SerializedObjectPool_T__o *)(pPVar14->fields).TurretPool;
LAB_1804e6749:
        if ((pSVar33 == (SerializedObjectPool_T__o *)0x0) ||
           (__this_04 = (TurretObj_o *)
                        SerializedObjectPool<object>__Get
                                  (pSVar33,(UnityEngine_Transform_o *)0x0,
                                   (MethodInfo_BEB120 *)Method_SerializedObjectPool<TurretObj>_Get__
                                  ), __this_04 == (TurretObj_o *)0x0)) goto LAB_1804e6c0d;
        TurretObj__AttachToPlayer(__this_04,pPVar24,(MethodInfo *)0x0);
      }
      else if (iVar20 == 0x1f) {
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        pPVar9 = Player_TypeInfo->static_fields->I;
        if ((pPVar9 == (Player_o *)0x0) ||
           (pPVar13 = (pPVar9->fields).FanParts, pPVar13 == (PartSys_o *)0x0)) goto LAB_1804e6c0d;
        (*(pPVar13->klass->vtable)._7_Run.methodPtr)(pPVar13,(pPVar13->klass->vtable)._7_Run.method)
        ;
      }
      else if (iVar20 == 0x2a) {
        pFVar34 = FXMgr_TypeInfo->static_fields->I;
        iVar20 = (*(pPVar24->klass->vtable)._5_GetProperty.methodPtr)
                           (pPVar24,0x16,0xffffffff,(pPVar24->klass->vtable)._5_GetProperty.method);
        if (pFVar34 == (FXMgr_o *)0x0) goto LAB_1804e6c0d;
        iVar21 = 6;
        range = (float)iVar20;
        goto LAB_1804e6823;
      }
    }
    else if (iVar20 < 0x48) {
      if (iVar20 == 0x32) {
        pFVar34 = FXMgr_TypeInfo->static_fields->I;
        if (pFVar34 == (FXMgr_o *)0x0) goto LAB_1804e6c0d;
        range = 1.0;
        iVar21 = 7;
LAB_1804e6823:
        FXMgr__CreatePlayerRadialVFX(pFVar34,iVar21,pPVar24,range,(MethodInfo *)0x0);
      }
      else if (iVar20 == 0x47) {
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        pPVar9 = Player_TypeInfo->static_fields->I;
        if (((pPVar9 == (Player_o *)0x0) ||
            (pPVar13 = (pPVar9->fields).FanParts, pPVar13 == (PartSys_o *)0x0)) ||
           (pUVar29 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pPVar13,(MethodInfo *)0x0),
           pUVar29 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804e6c0d;
        UnityEngine_GameObject__SetActive(pUVar29,false,(MethodInfo *)0x0);
        pPVar14 = PoolMgr_TypeInfo->static_fields->I;
        if ((pPVar14 == (PoolMgr_o *)0x0) ||
           (pSVar33 = (SerializedObjectPool_T__o *)(pPVar14->fields).TurretPool,
           pSVar33 == (SerializedObjectPool_T__o *)0x0)) goto LAB_1804e6c0d;
        SerializedObjectPool<object>__DisableAll
                  (pSVar33,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<TurretObj>_DisableAll__)
        ;
        pPVar14 = PoolMgr_TypeInfo->static_fields->I;
        if (pPVar14 == (PoolMgr_o *)0x0) goto LAB_1804e6c0d;
        pSVar33 = (SerializedObjectPool_T__o *)(pPVar14->fields).TurretPool;
        goto LAB_1804e6749;
      }
    }
    else if ((iVar20 == 0x54) || (iVar20 == 0x69)) {
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pPVar9 = Player_TypeInfo->static_fields->I;
      if ((pPVar9 == (Player_o *)0x0) ||
         (pUVar29 = (pPVar9->fields).WrapperShield, pUVar29 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_1804e6c0d;
      pUVar26 = UnityEngine_GameObject__get_transform(pUVar29,(MethodInfo *)0x0);
      iVar20 = (*(pPVar24->klass->vtable)._5_GetProperty.methodPtr)
                         (pPVar24,0xc2,0xffffffff,(pPVar24->klass->vtable)._5_GetProperty.method);
      if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_1804e6c0d;
      auStack_38._0_8_ = CONCAT44(0x3f800000,((float)iVar20 * 0.01 + 1.0) * 1.2);
      auStack_38._8_8_ = CONCAT44(auStack_38._12_4_,0x3f800000);
      UnityEngine_Transform__set_localScale
                (pUVar26,(UnityEngine_Vector3_o *)auStack_38,(MethodInfo *)0x0);
    }
    lVar27 = (*(pPVar24->klass->vtable)._4_GetInfo.methodPtr)
                       (pPVar24,(pPVar24->klass->vtable)._4_GetInfo.method);
    if (lVar27 == 0) goto LAB_1804e6c0d;
    if (DAT_183442497 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_int>_ContainsKey__);
      DAT_183442497 = '\x01';
    }
    if (*(System_Collections_Generic_Dictionary_TKey__TValue__o **)(lVar27 + 0x88) ==
        (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1804e6c0d;
    bVar18 = System_Collections_Generic_Dictionary<Int32Enum,_int>__ContainsKey
                       (*(System_Collections_Generic_Dictionary_TKey__TValue__o **)(lVar27 + 0x88),
                        0x46,(MethodInfo_FB6060 *)
                             Method_System_Collections_Generic_Dictionary<PropertyType,_int>_ContainsKey__
                       );
    if (bVar18) {
      pBVar35 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar35 == (BattleSaveData_o *)0x0) goto LAB_1804e6c0d;
      (pPVar24->fields).NextActiveTurn = (pBVar35->fields).CurTurn;
    }
    if ((__this->fields).OnPassivesChanged == (DelegateUtl_NoArgsEvent_o *)0x0) goto LAB_1804e633e;
    pDVar10 = (__this->fields).OnPassivesChanged;
    (*(code *)(pDVar10->fields).super.super.invoke_impl)((pDVar10->fields).super.super.method_code);
    UpgradeMgr__CalculateStats(__this,(MethodInfo *)0x0);
  }
  else {
    auStack_38._0_8_ = *(undefined8 *)&c->fields;
    auStack_38._8_8_ = *(undefined8 *)&(c->fields).EvoIdx;
    if ((c->fields).IsNew != false) goto LAB_1804e63a2;
    if ((pPVar24->fields).super.Lvl < 2) {
      (pPVar24->fields).super.Lvl = (pPVar24->fields).super.Lvl + 1;
      pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
      if (((pMVar6 == (MetaSaveData_o *)0x0) || (lVar23 == 0)) ||
         (pPVar7 = (pMVar6->fields).PassiveStats, pPVar7 == (PassiveMetaStats_array *)0x0))
      goto LAB_1804e6c0d;
      if (*(uint *)&pPVar7->max_length <= *(uint *)(lVar23 + 0xb8)) goto LAB_1804e6c13;
      if (pPVar7->m_Items[(int)*(uint *)(lVar23 + 0xb8)] == (PassiveMetaStats_o *)0x0)
      goto LAB_1804e6c0d;
      piVar1 = &(pPVar7->m_Items[(int)*(uint *)(lVar23 + 0xb8)]->fields).NumUpgraded;
      *piVar1 = *piVar1 + 1;
    }
    else {
      auStack_38._0_8_ = PassiveType_TypeInfo;
      iStack_28 = (pPVar24->fields).Type;
      auStack_38._8_8_ = (void *)0xffffffffffffffff;
      pSVar25 = System_Enum__ToString((System_Enum_o *)auStack_38,(MethodInfo *)0x0);
      pSVar25 = System_String__Concat
                          (StringLiteral_7288,pSVar25,StringLiteral_6052,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar25,(MethodInfo *)0x0);
    }
    iVar20 = (pPVar24->fields).Type;
    if (iVar20 == 0x2a) {
      pFVar34 = FXMgr_TypeInfo->static_fields->I;
      if ((pFVar34 == (FXMgr_o *)0x0) ||
         (pSVar8 = (pFVar34->fields).RadialVFXPool,
         pSVar8 == (SerializedObjectPool_RadialVFX__array *)0x0)) goto LAB_1804e6c0d;
      if (*(uint *)&pSVar8->max_length < 7) goto LAB_1804e6c13;
      __this_00 = pSVar8->m_Items[6];
      iVar20 = 0;
      if (__this_00 == (SerializedObjectPool_RadialVFX__o *)0x0) goto LAB_1804e6c0d;
      for (; iVar21 = FastPool<object>__get_Count__ICF9
                                ((FastPool_T__o *)__this_00,
                                 (MethodInfo_AEC120 *)
                                 Method_SerializedObjectPool<RadialVFX>_get_Count__),
          iVar20 < iVar21; iVar20 = iVar20 + 1) {
        __this_03 = (RadialVFX_o *)
                    FastPool<object>__get_Item__ICF3
                              ((FastPool_T__o *)__this_00,iVar20,
                               (MethodInfo_AEC140 *)
                               Method_SerializedObjectPool<RadialVFX>_get_Item__);
        iVar22 = (*(pPVar24->klass->vtable)._5_GetProperty.methodPtr)
                           (pPVar24,0x16,0xffffffff,(pPVar24->klass->vtable)._5_GetProperty.method);
        if (__this_03 == (RadialVFX_o *)0x0) goto LAB_1804e6c0d;
        RadialVFX__SetRadius(__this_03,(float)iVar22,(MethodInfo *)0x0);
      }
    }
    else if ((iVar20 == 0x54) || (iVar20 == 0x69)) {
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pPVar9 = Player_TypeInfo->static_fields->I;
      if ((pPVar9 == (Player_o *)0x0) ||
         (pUVar29 = (pPVar9->fields).WrapperShield, pUVar29 == (UnityEngine_GameObject_o *)0x0))
      goto LAB_1804e6c0d;
      pUVar26 = UnityEngine_GameObject__get_transform(pUVar29,(MethodInfo *)0x0);
      iVar20 = (*(pPVar24->klass->vtable)._5_GetProperty.methodPtr)
                         (pPVar24,0xc2,0xffffffff,(pPVar24->klass->vtable)._5_GetProperty.method);
      if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_1804e6c0d;
      auStack_38._0_8_ = CONCAT44(0x3f800000,((float)iVar20 * 0.01 + 1.0) * 1.2);
      auStack_38._8_8_ = CONCAT44(auStack_38._12_4_,0x3f800000);
      UnityEngine_Transform__set_localScale
                (pUVar26,(UnityEngine_Vector3_o *)auStack_38,(MethodInfo *)0x0);
    }
    if ((__this->fields).OnPassivesChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
      pDVar10 = (__this->fields).OnPassivesChanged;
      (*(code *)(pDVar10->fields).super.super.invoke_impl)
                ((pDVar10->fields).super.super.method_code);
    }
LAB_1804e633e:
    UpgradeMgr__CalculateStats(__this,(MethodInfo *)0x0);
    if (lVar23 == 0) goto LAB_1804e6c0d;
  }
  if (*(int *)(lVar23 + 0xb8) == 0xe) {
    __this_01 = InGameUI_TypeInfo->static_fields->I;
    if (__this_01 == (InGameUI_o *)0x0) {
LAB_1804e6c0d:
      FUN_1802b5710();
      pcVar16 = (code *)swi(3);
      (*pcVar16)();
      return;
    }
    InGameUI__RefreshHealthBar(__this_01,true,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== UpgradeMgr :: public bool HasUncombinedUpgrade(UpgradeInfo inf) { } | RVA 0x4ECE10 | VA 0x1804ECE10 | Ghidra 函数: UpgradeMgr$$HasUncombinedUpgrade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeMgr__HasUncombinedUpgrade(UpgradeMgr_o *__this,UpgradeInfo_o *inf,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_HeroInst__o *pSVar2;
  System_Collections_Generic_List_PassiveInst__o *pSVar3;
  code *pcVar4;
  undefined uVar5;
  int iVar6;
  int iVar7;
  int64_t iVar8;
  BattleSaveData_o *pBVar9;
  
  if (DAT_1834424ad == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
    DAT_1834424ad = '\x01';
  }
  if (inf != (UpgradeInfo_o *)0x0) {
    iVar6 = (*(inf->klass->vtable)._9_GetUpgradeType.methodPtr)
                      (inf,(inf->klass->vtable)._9_GetUpgradeType.method);
    if (iVar6 == 0) {
      iVar6 = 0;
      pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar9 != (BattleSaveData_o *)0x0) {
        while (pSVar2 = (pBVar9->fields).Heroes,
              pSVar2 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
          if ((pSVar2->fields)._size <= iVar6) {
            return false;
          }
          pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
          if (((pBVar9 == (BattleSaveData_o *)0x0) ||
              (pSVar2 = (pBVar9->fields).Heroes,
              pSVar2 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
             (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar2,iVar6,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<HeroInst>_get_Item__),
             iVar8 == 0)) break;
          iVar1 = *(int *)(iVar8 + 0x20);
          iVar7 = (*(inf->klass->vtable)._10_GetIdx.methodPtr)
                            (inf,(inf->klass->vtable)._10_GetIdx.method);
          if (iVar1 == iVar7) {
            pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
            if (((pBVar9 == (BattleSaveData_o *)0x0) ||
                (pSVar2 = (pBVar9->fields).Heroes,
                pSVar2 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
               ((iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar2,iVar6,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<HeroInst>_get_Item__),
                iVar8 == 0 || (*(longlong *)(iVar8 + 0x18) == 0)))) break;
            if (*(int *)(*(longlong *)(iVar8 + 0x18) + 0x18) == 0) {
              return true;
            }
          }
          iVar6 = iVar6 + 1;
          pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar9 == (BattleSaveData_o *)0x0) break;
        }
      }
    }
    else {
      if (iVar6 != 1) {
        return false;
      }
      iVar6 = 0;
      pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar9 != (BattleSaveData_o *)0x0) {
        while (pSVar3 = (pBVar9->fields).Passives,
              pSVar3 != (System_Collections_Generic_List_PassiveInst__o *)0x0) {
          if ((pSVar3->fields)._size <= iVar6) {
            return false;
          }
          pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
          if (((pBVar9 == (BattleSaveData_o *)0x0) ||
              (pSVar3 = (pBVar9->fields).Passives,
              pSVar3 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) ||
             (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar3,iVar6,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<PassiveInst>_get_Item__),
             iVar8 == 0)) break;
          iVar1 = *(int *)(iVar8 + 0x20);
          iVar7 = (*(inf->klass->vtable)._10_GetIdx.methodPtr)
                            (inf,(inf->klass->vtable)._10_GetIdx.method);
          if (iVar1 == iVar7) {
            return true;
          }
          iVar6 = iVar6 + 1;
          pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar9 == (BattleSaveData_o *)0x0) break;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== UpgradeMgr :: public void RemoveUpgrade(UpgradeInfo inf, int parentId) { } | RVA 0x4ED370 | VA 0x1804ED370 | Ghidra 函数: UpgradeMgr$$RemoveUpgrade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeMgr__RemoveUpgrade
               (UpgradeMgr_o *__this,UpgradeInfo_o *inf,int32_t parentId,MethodInfo *method)

{
  Il2CppMethodPointer pIVar1;
  System_Collections_Generic_List_PassiveInst__o *pSVar2;
  FXMgr_o *pFVar3;
  SerializedObjectPool_RadialVFX__array *pSVar4;
  System_Collections_Generic_List_HeroInst__o *pSVar5;
  System_Collections_Generic_List_HeroInst__o *pSVar6;
  code *pcVar7;
  MethodInfo *method_00;
  int iVar8;
  int64_t iVar9;
  BattleSaveData_o *pBVar10;
  int32_t index;
  
  if (DAT_1834424ae == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_DisableAll__);
    DAT_1834424ae = '\x01';
  }
  if (inf != (UpgradeInfo_o *)0x0) {
    iVar8 = (*(inf->klass->vtable)._9_GetUpgradeType.methodPtr)
                      (inf,(inf->klass->vtable)._9_GetUpgradeType.method);
    pIVar1 = (inf->klass->vtable)._10_GetIdx.methodPtr;
    if (iVar8 == 0) {
      iVar8 = (*pIVar1)(inf,(inf->klass->vtable)._10_GetIdx.method);
      index = 0;
      pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar10 != (BattleSaveData_o *)0x0) {
        while (pSVar5 = (pBVar10->fields).Heroes,
              pSVar5 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
          if ((pSVar5->fields)._size <= index) {
            return;
          }
          pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
          if (((pBVar10 == (BattleSaveData_o *)0x0) ||
              (pSVar5 = (pBVar10->fields).Heroes,
              pSVar5 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
             (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar5,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<HeroInst>_get_Item__),
             iVar9 == 0)) break;
          if (*(int *)(iVar9 + 0x20) == iVar8) {
            pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
            if (((pBVar10 == (BattleSaveData_o *)0x0) ||
                (pSVar5 = (pBVar10->fields).Heroes,
                pSVar5 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
               ((iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar5,index,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<HeroInst>_get_Item__),
                iVar9 == 0 || (*(longlong *)(iVar9 + 0x18) == 0)))) break;
            if (*(int *)(*(longlong *)(iVar9 + 0x18) + 0x18) == 0) {
              pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
              if (((pBVar10 != (BattleSaveData_o *)0x0) &&
                  (pSVar5 = (pBVar10->fields).Heroes,
                  pSVar5 != (System_Collections_Generic_List_HeroInst__o *)0x0)) &&
                 (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar5,index,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<HeroInst>_get_Item__),
                 iVar9 != 0)) {
                *(int32_t *)(iVar9 + 0x40) = parentId;
                pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
                if ((pBVar10 != (BattleSaveData_o *)0x0) &&
                   (pSVar5 = (pBVar10->fields).Heroes,
                   pSVar5 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
                  iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar5,index,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<HeroInst>_get_Item__);
                  pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
                  if ((pBVar10 != (BattleSaveData_o *)0x0) && (iVar9 != 0)) {
                    *(float *)(iVar9 + 0x30) = (pBVar10->fields).ElapsedTime;
                    pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
                    if (pBVar10 != (BattleSaveData_o *)0x0) {
                      pSVar5 = (pBVar10->fields).Heroes;
                      pSVar6 = (pBVar10->fields).OldHeroes;
                      if ((pSVar5 != (System_Collections_Generic_List_HeroInst__o *)0x0) &&
                         (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                                            ((System_Collections_Generic_List_long__o *)pSVar5,index
                                             ,(MethodInfo_1370710 *)
                                              Method_System_Collections_Generic_List<HeroInst>_get_Item__
                                            ),
                         pSVar6 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
                        FUN_180001f30(pSVar6,iVar9,
                                      Method_System_Collections_Generic_List<HeroInst>_Add__);
                        pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
                        if (pBVar10 != (BattleSaveData_o *)0x0) {
                          pSVar5 = (pBVar10->fields).Heroes;
                          method_00 = Method_System_Collections_Generic_List<HeroInst>_RemoveAt__;
                          goto joined_r0x0001804ed77a;
                        }
                      }
                    }
                  }
                }
              }
              break;
            }
          }
          index = index + 1;
          pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar10 == (BattleSaveData_o *)0x0) break;
        }
      }
    }
    else {
      iVar8 = (*pIVar1)();
      index = 0;
      pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar10 != (BattleSaveData_o *)0x0) {
        while (pSVar2 = (pBVar10->fields).Passives,
              pSVar2 != (System_Collections_Generic_List_PassiveInst__o *)0x0) {
          if ((pSVar2->fields)._size <= index) {
            return;
          }
          pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
          if (((pBVar10 == (BattleSaveData_o *)0x0) ||
              (pSVar2 = (pBVar10->fields).Passives,
              pSVar2 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) ||
             (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<PassiveInst>_get_Item__),
             iVar9 == 0)) break;
          if (*(int *)(iVar9 + 0x20) == iVar8) {
            if (iVar8 == 0x2a) {
              pFVar3 = FXMgr_TypeInfo->static_fields->I;
              if ((pFVar3 == (FXMgr_o *)0x0) ||
                 (pSVar4 = (pFVar3->fields).RadialVFXPool,
                 pSVar4 == (SerializedObjectPool_RadialVFX__array *)0x0)) break;
              if (*(uint *)&pSVar4->max_length < 7) {
                FUN_1802b5700();
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              if ((SerializedObjectPool_T__o *)pSVar4->m_Items[6] ==
                  (SerializedObjectPool_T__o *)0x0) break;
              SerializedObjectPool<object>__DisableAll
                        ((SerializedObjectPool_T__o *)pSVar4->m_Items[6],
                         (MethodInfo_BEAB70 *)Method_SerializedObjectPool<RadialVFX>_DisableAll__);
            }
            pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar10 != (BattleSaveData_o *)0x0) {
              pSVar5 = (System_Collections_Generic_List_HeroInst__o *)(pBVar10->fields).Passives;
              method_00 = Method_System_Collections_Generic_List<PassiveInst>_RemoveAt__;
joined_r0x0001804ed77a:
              if (pSVar5 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
                System_Collections_Generic_List<object>__RemoveAt
                          ((System_Collections_Generic_List_object__o *)pSVar5,index,
                           (MethodInfo_13D6940 *)method_00);
                return;
              }
            }
            break;
          }
          index = index + 1;
          pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar10 == (BattleSaveData_o *)0x0) break;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== UpgradeMgr :: public void RemoveMergeComponents(UpgradeInfo inf, int evoIdx, int parentId) { } | RVA 0x4ED2D0 | VA 0x1804ED2D0 | Ghidra 函数: UpgradeMgr$$RemoveMergeComponents ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeMgr__RemoveMergeComponents
               (UpgradeMgr_o *__this,UpgradeInfo_o *inf,int32_t evoIdx,int32_t parentId,
               MethodInfo *method)

{
  UpgradeInfo_array_array *pUVar1;
  UpgradeInfo_array *pUVar2;
  code *pcVar3;
  uint uVar4;
  longlong lVar5;
  
  uVar4 = 0;
  if (inf != (UpgradeInfo_o *)0x0) {
    lVar5 = 0x20;
    while (pUVar1 = (inf->fields).MergeComponents, pUVar1 != (UpgradeInfo_array_array *)0x0) {
      if (*(uint *)&pUVar1->max_length <= (uint)evoIdx) {
LAB_1804ed35e:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      pUVar2 = pUVar1->m_Items[evoIdx];
      if (pUVar2 == (UpgradeInfo_array *)0x0) break;
      if (*(int *)&pUVar2->max_length <= (int)uVar4) {
        return;
      }
      if (*(uint *)&pUVar2->max_length <= uVar4) goto LAB_1804ed35e;
      UpgradeMgr__RemoveUpgrade
                (__this,*(UpgradeInfo_o **)((longlong)pUVar2->m_Items + lVar5 + -0x20),parentId,
                 (MethodInfo *)0x0);
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== UpgradeMgr :: public void CombineHeroes(HeroCombo combo) { } | RVA 0x4EB840 | VA 0x1804EB840 | Ghidra 函数: UpgradeMgr$$CombineHeroes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeMgr__CombineHeroes(UpgradeMgr_o *__this,HeroCombo_o *combo,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  BattleSaveData_o *pBVar3;
  System_Collections_Generic_List_HeroInst__o *pSVar4;
  AchMgr_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  BallObj_o *pBVar6;
  BallMgr_o *pBVar7;
  MetaSaveData_o *pMVar8;
  HeroMetaStats_array *pHVar9;
  HeroMetaStats_array *pHVar10;
  HeroMetaStats_o *pHVar11;
  System_Int32_array *pSVar12;
  code *pcVar13;
  bool bVar14;
  HeroInst_o *__this_01;
  HeroInst_o *h2;
  longlong lVar15;
  UpgradeInfo_o *inf;
  
  if (DAT_1834424af == '\0') {
    FUN_1802b54c0(&AchMgr_TypeInfo);
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834424af = '\x01';
  }
  pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar3 == (BattleSaveData_o *)0x0) ||
     (pSVar4 = (pBVar3->fields).Heroes, pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0
     )) goto LAB_1804ebba4;
  __this_01 = (HeroInst_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar4,(combo->fields).Idx1,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<HeroInst>_get_Item__);
  pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar3 == (BattleSaveData_o *)0x0) ||
     (pSVar4 = (pBVar3->fields).Heroes, pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0
     )) goto LAB_1804ebba4;
  h2 = (HeroInst_o *)
       System_Collections_Generic_List<long>__get_Item__ICF2
                 ((System_Collections_Generic_List_long__o *)pSVar4,(combo->fields).Idx2,
                  (MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__)
  ;
  if (__this_01 == (HeroInst_o *)0x0) goto LAB_1804ebba4;
  lVar15 = (*(__this_01->klass->vtable)._4_GetInfo.methodPtr)
                     (__this_01,(__this_01->klass->vtable)._4_GetInfo.method);
  if ((lVar15 == 0) || (*(longlong *)(lVar15 + 0x80) == 0)) goto LAB_1804ebba4;
  if (*(int *)(*(longlong *)(lVar15 + 0x80) + 0x18) == 0) {
LAB_1804eb9ed:
    HeroInst__CombineWith(__this_01,h2,(MethodInfo *)0x0);
    if (h2 == (HeroInst_o *)0x0) goto LAB_1804ebba4;
  }
  else {
    if (h2 == (HeroInst_o *)0x0) goto LAB_1804ebba4;
    lVar15 = (*(h2->klass->vtable)._4_GetInfo.methodPtr)(h2,(h2->klass->vtable)._4_GetInfo.method);
    if ((lVar15 == 0) || (*(longlong *)(lVar15 + 0x80) == 0)) goto LAB_1804ebba4;
    if (*(int *)(*(longlong *)(lVar15 + 0x80) + 0x18) == 0) goto LAB_1804eb9ed;
    if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AchMgr_TypeInfo);
    }
    __this_00 = AchMgr_TypeInfo->static_fields->I;
    if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804ebba4;
    AchMgr__Earn(__this_00,0x3c,(MethodInfo *)0x0);
    HeroInst__CombineWith(__this_01,h2,(MethodInfo *)0x0);
  }
  inf = (UpgradeInfo_o *)
        (*(h2->klass->vtable)._4_GetInfo.methodPtr)(h2,(h2->klass->vtable)._4_GetInfo.method);
  UpgradeMgr__RemoveUpgrade(__this,inf,(__this_01->fields).Id,(MethodInfo *)0x0);
  if ((__this->fields).OnHeroesChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
    pDVar5 = (__this->fields).OnHeroesChanged;
    (*(code *)(pDVar5->fields).super.super.invoke_impl)((pDVar5->fields).super.super.method_code);
  }
  pBVar6 = (__this_01->fields).Obj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar14 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pBVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar14) {
    pBVar7 = BallMgr_TypeInfo->static_fields->I;
    if (pBVar7 == (BallMgr_o *)0x0) goto LAB_1804ebba4;
    BallMgr__RemoveBall(pBVar7,(__this_01->fields).Obj,false,0,(MethodInfo *)0x0);
  }
  pBVar6 = (h2->fields).Obj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar14 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pBVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar14) {
    pBVar7 = BallMgr_TypeInfo->static_fields->I;
    if (pBVar7 == (BallMgr_o *)0x0) goto LAB_1804ebba4;
    BallMgr__RemoveBall(pBVar7,(h2->fields).Obj,false,0,(MethodInfo *)0x0);
  }
  pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar8 == (MetaSaveData_o *)0x0) ||
     (pHVar9 = (pMVar8->fields).HeroStats, pHVar9 == (HeroMetaStats_array *)0x0))
  goto LAB_1804ebba4;
  uVar1 = (__this_01->fields).Type;
  if (uVar1 < *(uint *)&pHVar9->max_length) {
    uVar2 = (h2->fields).Type;
    pHVar10 = (MetaSaveData_TypeInfo->static_fields->I->fields).HeroStats;
    if (uVar2 < *(uint *)&pHVar10->max_length) {
      pHVar11 = pHVar10->m_Items[(int)uVar2];
      if ((pHVar9->m_Items[(int)uVar1] == (HeroMetaStats_o *)0x0) ||
         (pSVar12 = (pHVar9->m_Items[(int)uVar1]->fields).NumCombos,
         pSVar12 == (System_Int32_array *)0x0)) {
LAB_1804ebba4:
        FUN_1802b5710();
        pcVar13 = (code *)swi(3);
        (*pcVar13)();
        return;
      }
      uVar1 = (h2->fields).Type;
      if (uVar1 < *(uint *)&pSVar12->max_length) {
        pSVar12->m_Items[(int)uVar1] = pSVar12->m_Items[(int)uVar1] + 1;
        if ((pHVar11 == (HeroMetaStats_o *)0x0) ||
           (pSVar12 = (pHVar11->fields).NumCombos, pSVar12 == (System_Int32_array *)0x0))
        goto LAB_1804ebba4;
        uVar1 = (__this_01->fields).Type;
        if (uVar1 < *(uint *)&pSVar12->max_length) {
          pSVar12->m_Items[(int)uVar1] = pSVar12->m_Items[(int)uVar1] + 1;
          return;
        }
      }
    }
  }
  FUN_1802b5700();
  pcVar13 = (code *)swi(3);
  (*pcVar13)();
  return;
}

/* ==================== UpgradeMgr :: public void AddHero(HeroType ht, int evoIdx = 0) { } | RVA 0x4E59F0 | VA 0x1804E59F0 | Ghidra 函数: UpgradeMgr$$AddHero ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeMgr__AddHero(UpgradeMgr_o *__this,int32_t ht,int32_t evoIdx,MethodInfo *method)

{
  int32_t *piVar1;
  BattleSaveData_o *pBVar2;
  FXMgr_o *__this_00;
  MetaSaveData_o *pMVar3;
  HeroMetaStats_array *pHVar4;
  HeroMetaStats_o *pHVar5;
  AchMgr_o *__this_01;
  UpgradeInfo_array_array *pUVar6;
  System_Collections_Generic_List_HeroInst__o *pSVar7;
  UpgradeInfo_array *pUVar8;
  longlong *plVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  code *pcVar11;
  int iVar12;
  int iVar13;
  int32_t ht_00;
  HeroInst_o *__this_02;
  UpgradeInfo_o *inf;
  int64_t iVar14;
  BallMgr_o *__this_03;
  uint uVar15;
  int32_t index;
  longlong lVar16;
  
  if (DAT_1834424b0 == '\0') {
    FUN_1802b54c0(&AchMgr_TypeInfo);
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&HeroInst_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_Insert__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_1834424b0 = '\x01';
  }
  __this_02 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
  HeroInst___ctor(__this_02,ht,(MethodInfo *)0x0);
  pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar2 != (BattleSaveData_o *)0x0) && (__this_02 != (HeroInst_o *)0x0)) {
    (__this_02->fields).Id = (pBVar2->fields).NumHeroesGotten;
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar2 != (BattleSaveData_o *)0x0) {
      piVar1 = &(pBVar2->fields).NumHeroesGotten;
      *piVar1 = *piVar1 + 1;
      __this_00 = FXMgr_TypeInfo->static_fields->I;
      if (__this_00 != (FXMgr_o *)0x0) {
        FXMgr__InitBallVFXPool(__this_00,(__this_02->fields).Type,(MethodInfo *)0x0);
        inf = (UpgradeInfo_o *)
              (*(__this_02->klass->vtable)._4_GetInfo.methodPtr)
                        (__this_02,(__this_02->klass->vtable)._4_GetInfo.method);
        pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
        if ((pMVar3 != (MetaSaveData_o *)0x0) &&
           (pHVar4 = (pMVar3->fields).HeroStats, pHVar4 != (HeroMetaStats_array *)0x0)) {
          if (*(uint *)&pHVar4->max_length <= (uint)ht) {
LAB_1804e5eaf:
            FUN_1802b5700();
            pcVar11 = (code *)swi(3);
            (*pcVar11)();
            return;
          }
          pHVar5 = pHVar4->m_Items[ht];
          if (pHVar5 != (HeroMetaStats_o *)0x0) {
            iVar12 = (pHVar5->fields).NumObtained + 1;
            (pHVar5->fields).NumObtained = iVar12;
            if (iVar12 == 1) {
              if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AchMgr_TypeInfo);
              }
              __this_01 = AchMgr_TypeInfo->static_fields->I;
              if (__this_01 == (AchMgr_o *)0x0) goto LAB_1804e5ea9;
              AchMgr__CheckEncyclopediaAch(__this_01,(MethodInfo *)0x0);
            }
            if ((inf != (UpgradeInfo_o *)0x0) &&
               (pUVar6 = (inf->fields).MergeComponents, pUVar6 != (UpgradeInfo_array_array *)0x0)) {
              if (*(int *)&pUVar6->max_length == 0) {
                pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
                if ((pBVar2 != (BattleSaveData_o *)0x0) &&
                   (pSVar7 = (pBVar2->fields).Heroes,
                   pSVar7 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
                  FUN_180001f30(pSVar7,__this_02,
                                Method_System_Collections_Generic_List<HeroInst>_Add__);
LAB_1804e5e62:
                  UpgradeMgr__RefreshFollowerOrder(__this,(MethodInfo *)0x0);
                  if ((__this->fields).OnHeroesChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
                    pDVar10 = (__this->fields).OnHeroesChanged;
                    (*(code *)(pDVar10->fields).super.super.invoke_impl)
                              ((pDVar10->fields).super.super.method_code,
                               (pDVar10->fields).super.super.method);
                  }
                  return;
                }
              }
              else {
                uVar15 = 0;
                index = -1;
                lVar16 = 0x20;
                while (pUVar6 = (inf->fields).MergeComponents,
                      pUVar6 != (UpgradeInfo_array_array *)0x0) {
                  if (*(uint *)&pUVar6->max_length <= (uint)evoIdx) goto LAB_1804e5eaf;
                  pUVar8 = pUVar6->m_Items[evoIdx];
                  if (pUVar8 == (UpgradeInfo_array *)0x0) break;
                  if (*(int *)&pUVar8->max_length <= (int)uVar15) {
                    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
                    if (index < 0) {
                      if ((pBVar2 == (BattleSaveData_o *)0x0) ||
                         (pSVar7 = (pBVar2->fields).Heroes,
                         pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
                      FUN_180001f30(pSVar7,__this_02);
                      pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
                      if ((pBVar2 == (BattleSaveData_o *)0x0) ||
                         ((pSVar7 = (pBVar2->fields).Heroes,
                          pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0 ||
                          (__this_03 = BallMgr_TypeInfo->static_fields->I,
                          __this_03 == (BallMgr_o *)0x0)))) break;
                      index = (pSVar7->fields)._size + -1;
                    }
                    else {
                      if ((pBVar2 == (BattleSaveData_o *)0x0) ||
                         (pSVar7 = (pBVar2->fields).Heroes,
                         pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
                      System_Collections_Generic_List<object>__Insert
                                ((System_Collections_Generic_List_object__o *)pSVar7,index,
                                 (Il2CppObject *)__this_02,
                                 (MethodInfo_13D5D10 *)
                                 Method_System_Collections_Generic_List<HeroInst>_Insert__);
                      __this_03 = BallMgr_TypeInfo->static_fields->I;
                      if (__this_03 == (BallMgr_o *)0x0) break;
                    }
                    BallMgr__SetCurBallIdx(__this_03,index,(MethodInfo *)0x0);
                    UpgradeMgr__RemoveMergeComponents
                              (__this,inf,evoIdx,(__this_02->fields).Id,(MethodInfo *)0x0);
                    goto LAB_1804e5e62;
                  }
                  if (*(uint *)&pUVar8->max_length <= uVar15) goto LAB_1804e5eaf;
                  plVar9 = *(longlong **)((longlong)pUVar8->m_Items + lVar16 + -0x20);
                  if (plVar9 == (longlong *)0x0) break;
                  iVar13 = (**(code **)(*plVar9 + 0x1c8))(plVar9,*(undefined8 *)(*plVar9 + 0x1d0));
                  iVar12 = index;
                  if (iVar13 == 0) {
                    pUVar6 = (inf->fields).MergeComponents;
                    if (pUVar6 == (UpgradeInfo_array_array *)0x0) break;
                    if (*(uint *)&pUVar6->max_length <= (uint)evoIdx) goto LAB_1804e5eaf;
                    pUVar8 = pUVar6->m_Items[evoIdx];
                    if (pUVar8 == (UpgradeInfo_array *)0x0) break;
                    if (*(uint *)&pUVar8->max_length <= uVar15) goto LAB_1804e5eaf;
                    plVar9 = *(longlong **)((longlong)pUVar8->m_Items + lVar16 + -0x20);
                    if (plVar9 == (longlong *)0x0) break;
                    ht_00 = (**(code **)(*plVar9 + 0x1d8))(plVar9,*(undefined8 *)(*plVar9 + 0x1e0));
                    UpgradeMgr__GetHero(__this,ht_00,(MethodInfo *)0x0);
                    if (index < 0) {
                      iVar13 = 0;
                      while( true ) {
                        pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
                        if ((pBVar2 == (BattleSaveData_o *)0x0) ||
                           (pSVar7 = (pBVar2->fields).Heroes,
                           pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0))
                        goto LAB_1804e5ea9;
                        iVar12 = index;
                        if ((pSVar7->fields)._size <= iVar13) break;
                        iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2
                                           ((System_Collections_Generic_List_long__o *)
                                            (BattleSaveData_TypeInfo->static_fields->I->fields).
                                            Heroes,iVar13,
                                            (MethodInfo_1370710 *)
                                            Method_System_Collections_Generic_List<HeroInst>_get_Item__
                                           );
                        if (iVar14 == 0) goto LAB_1804e5ea9;
                        iVar12 = iVar13;
                        if (*(int *)(iVar14 + 0x20) == ht_00) break;
                        iVar13 = iVar13 + 1;
                      }
                    }
                  }
                  index = iVar12;
                  uVar15 = uVar15 + 1;
                  lVar16 = lVar16 + 8;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1804e5ea9:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}

/* ==================== UpgradeMgr :: public HeroInst GetHero(HeroType ht) { } | RVA 0x4EBEB0 | VA 0x1804EBEB0 | Ghidra 函数: UpgradeMgr$$GetHero ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HeroInst_o * UpgradeMgr__GetHero(UpgradeMgr_o *__this,int32_t ht,MethodInfo *method)

{
  System_Collections_Generic_List_HeroInst__o *pSVar1;
  code *pcVar2;
  int64_t iVar3;
  HeroInst_o *pHVar4;
  BattleSaveData_o *pBVar5;
  int index;
  
  if (DAT_1834424b1 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    DAT_1834424b1 = '\x01';
  }
  index = 0;
  pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar5 != (BattleSaveData_o *)0x0) {
    while (pSVar1 = (pBVar5->fields).Heroes,
          pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
        return (HeroInst_o *)0x0;
      }
      pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
      if (((pBVar5 == (BattleSaveData_o *)0x0) ||
          (pSVar1 = (pBVar5->fields).Heroes,
          pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
         (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<HeroInst>_get_Item__),
         iVar3 == 0)) break;
      if (*(int *)(iVar3 + 0x20) == ht) {
        pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar5 != (BattleSaveData_o *)0x0) &&
           (pSVar1 = (pBVar5->fields).Heroes,
           pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
          pHVar4 = (HeroInst_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar1,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<HeroInst>_get_Item__);
          return pHVar4;
        }
        break;
      }
      index = index + 1;
      pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar5 == (BattleSaveData_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pHVar4 = (HeroInst_o *)(*pcVar2)();
  return pHVar4;
}

/* ==================== UpgradeMgr :: private void RefreshFollowerOrder() { } | RVA 0x4ED0D0 | VA 0x1804ED0D0 | Ghidra 函数: UpgradeMgr$$RefreshFollowerOrder ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeMgr__RefreshFollowerOrder(UpgradeMgr_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Collections_Generic_List_HeroInst__o *pSVar3;
  UpgradeMgr_o *pUVar4;
  SceneMgr_o *pSVar5;
  InGameUI_o *__this_00;
  code *pcVar6;
  int64_t iVar7;
  BattleSaveData_o *pBVar8;
  int index;
  double dVar9;
  
  if (DAT_1834424b2 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834424b2 = '\x01';
  }
  if (BattleSaveData_TypeInfo->static_fields->I == (BattleSaveData_o *)0x0) {
    return;
  }
  pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
  index = 0;
  do {
    pSVar3 = (pBVar8->fields).Heroes;
    if (pSVar3 == (System_Collections_Generic_List_HeroInst__o *)0x0) {
LAB_1804ed2c9:
      FUN_1802b5710();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    if ((pSVar3->fields)._size <= index) {
      if (DAT_183442494 == '\0') {
        FUN_1802b54c0(&SceneMgr_TypeInfo);
        DAT_183442494 = '\x01';
      }
      pSVar5 = SceneMgr_TypeInfo->static_fields->I;
      if (pSVar5 != (SceneMgr_o *)0x0) {
        if ((pSVar5->fields).PendingScene != 3) {
          return;
        }
        __this_00 = InGameUI_TypeInfo->static_fields->I;
        if (__this_00 != (InGameUI_o *)0x0) {
          InGameUI__RefreshAmmoDisplay(__this_00,(MethodInfo *)0x0);
          return;
        }
      }
      goto LAB_1804ed2c9;
    }
    pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar8 == (BattleSaveData_o *)0x0) ||
       (pSVar3 = (pBVar8->fields).Heroes,
       pSVar3 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_1804ed2c9;
    iVar1 = (pSVar3->fields)._size;
    iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)
                       (BattleSaveData_TypeInfo->static_fields->I->fields).Heroes,index,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_1804ed2c9;
    iVar2 = (pUVar4->fields).NumFollowers;
    if (DAT_183441c97 == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c97 = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (iVar7 == 0) goto LAB_1804ed2c9;
    dVar9 = (double)FUN_18034a680((double)((float)iVar2 * ((float)index / (float)iVar1)));
    index = index + 1;
    *(int *)(iVar7 + 0x24) = (int)dVar9;
    pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1804ed2c9;
  } while( true );
}

/* ==================== UpgradeMgr :: public int GetSoloHeroIdx(HeroType ht) { } | RVA 0x4EC220 | VA 0x1804EC220 | Ghidra 函数: UpgradeMgr$$GetSoloHeroIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeMgr__GetSoloHeroIdx(UpgradeMgr_o *__this,int32_t ht,MethodInfo *method)

{
  System_Collections_Generic_List_HeroInst__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UpgradeInst_T__o *__this_00;
  int64_t iVar5;
  BattleSaveData_o *pBVar6;
  int index;
  
  if (DAT_1834424b3 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_IsSolo__);
    DAT_1834424b3 = '\x01';
  }
  index = 0;
  pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar6 != (BattleSaveData_o *)0x0) {
    while (pSVar1 = (pBVar6->fields).Heroes,
          pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
        return -1;
      }
      pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
      if (((pBVar6 == (BattleSaveData_o *)0x0) ||
          (pSVar1 = (pBVar6->fields).Heroes,
          pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
         (__this_00 = (UpgradeInst_T__o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<HeroInst>_get_Item__),
         __this_00 == (UpgradeInst_T__o *)0x0)) break;
      bVar3 = UpgradeInst<object>__IsSolo
                        (__this_00,(MethodInfo_D0DD50 *)Method_UpgradeInst<HeroInfo>_IsSolo__);
      if (bVar3) {
        pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
        if (((pBVar6 == (BattleSaveData_o *)0x0) ||
            (pSVar1 = (pBVar6->fields).Heroes,
            pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
           (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar1,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<HeroInst>_get_Item__),
           iVar5 == 0)) break;
        if (*(int *)(iVar5 + 0x20) == ht) {
          return index;
        }
      }
      index = index + 1;
      pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar6 == (BattleSaveData_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar4 = (*pcVar2)();
  return iVar4;
}

/* ==================== UpgradeMgr :: public HeroInst GetUpgradableHero(HeroType ht) { } | RVA 0x4EC750 | VA 0x1804EC750 | Ghidra 函数: UpgradeMgr$$GetUpgradableHero ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HeroInst_o * UpgradeMgr__GetUpgradableHero(UpgradeMgr_o *__this,int32_t ht,MethodInfo *method)

{
  System_Collections_Generic_List_HeroInst__o *pSVar1;
  code *pcVar2;
  char cVar3;
  int64_t iVar4;
  longlong *plVar5;
  HeroInst_o *pHVar6;
  BattleSaveData_o *pBVar7;
  int index;
  
  if (DAT_1834424b4 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    DAT_1834424b4 = '\x01';
  }
  index = 0;
  pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar7 != (BattleSaveData_o *)0x0) {
    while (pSVar1 = (pBVar7->fields).Heroes,
          pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
        return (HeroInst_o *)0x0;
      }
      pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
      if (((pBVar7 == (BattleSaveData_o *)0x0) ||
          (pSVar1 = (pBVar7->fields).Heroes,
          pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
         (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<HeroInst>_get_Item__),
         iVar4 == 0)) break;
      if (*(int *)(iVar4 + 0x20) == ht) {
        pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
        if (((pBVar7 == (BattleSaveData_o *)0x0) ||
            (pSVar1 = (pBVar7->fields).Heroes,
            pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
           (plVar5 = (longlong *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<HeroInst>_get_Item__),
           plVar5 == (longlong *)0x0)) break;
        cVar3 = (**(code **)(*plVar5 + 0x1e8))(plVar5,*(undefined8 *)(*plVar5 + 0x1f0));
        if (cVar3 != '\0') {
          pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
          if ((pBVar7 != (BattleSaveData_o *)0x0) &&
             (pSVar1 = (pBVar7->fields).Heroes,
             pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
            pHVar6 = (HeroInst_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<HeroInst>_get_Item__);
            return pHVar6;
          }
          break;
        }
      }
      index = index + 1;
      pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar7 == (BattleSaveData_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pHVar6 = (HeroInst_o *)(*pcVar2)();
  return pHVar6;
}

/* ==================== UpgradeMgr :: public PassiveInst GetPassive(PassiveType pt) { } | RVA 0x4EC040 | VA 0x1804EC040 | Ghidra 函数: UpgradeMgr$$GetPassive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PassiveInst_o * UpgradeMgr__GetPassive(UpgradeMgr_o *__this,int32_t pt,MethodInfo *method)

{
  SaveMgr_o *pSVar1;
  System_Collections_Generic_List_PassiveInst__o *pSVar2;
  code *pcVar3;
  int64_t iVar4;
  PassiveInst_o *pPVar5;
  BattleSaveData_o *pBVar6;
  int index;
  
  if (DAT_1834424b5 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_1834424b5 = '\x01';
  }
  pSVar1 = SaveMgr_TypeInfo->static_fields->I;
  if (pSVar1 != (SaveMgr_o *)0x0) {
    if (((pSVar1->fields).BattleSave == (BattleSaveData_o *)0x0) ||
       ((((pSVar1->fields).BattleSave)->fields).Passives ==
        (System_Collections_Generic_List_PassiveInst__o *)0x0)) {
      return (PassiveInst_o *)0x0;
    }
    index = 0;
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar6 != (BattleSaveData_o *)0x0) {
      while (pSVar2 = (pBVar6->fields).Passives,
            pSVar2 != (System_Collections_Generic_List_PassiveInst__o *)0x0) {
        if ((pSVar2->fields)._size <= index) {
          return (PassiveInst_o *)0x0;
        }
        pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
        if (((pBVar6 == (BattleSaveData_o *)0x0) ||
            (pSVar2 = (pBVar6->fields).Passives,
            pSVar2 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) ||
           (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<PassiveInst>_get_Item__),
           iVar4 == 0)) break;
        if (*(int *)(iVar4 + 0x20) == pt) {
          pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
          if ((pBVar6 != (BattleSaveData_o *)0x0) &&
             (pSVar2 = (pBVar6->fields).Passives,
             pSVar2 != (System_Collections_Generic_List_PassiveInst__o *)0x0)) {
            pPVar5 = (PassiveInst_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
            return pPVar5;
          }
          break;
        }
        index = index + 1;
        pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar6 == (BattleSaveData_o *)0x0) break;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pPVar5 = (PassiveInst_o *)(*pcVar3)();
  return pPVar5;
}

/* ==================== UpgradeMgr :: public void LogPassiveBonusDamage(PassiveType pt, long dmg) { } | RVA 0x4ED080 | VA 0x1804ED080 | Ghidra 函数: UpgradeMgr$$LogPassiveBonusDamage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeMgr__LogPassiveBonusDamage
               (UpgradeMgr_o *__this,int32_t pt,int64_t dmg,MethodInfo *method)

{
  code *pcVar1;
  PassiveInst_o *__this_00;
  PassiveStatData_o *__this_01;
  
  __this_00 = UpgradeMgr__GetPassive(__this,pt,(MethodInfo *)0x0);
  if (__this_00 == (PassiveInst_o *)0x0) {
    return;
  }
  __this_01 = PassiveInst__GetStatData(__this_00,(MethodInfo *)0x0);
  if (__this_01 != (PassiveStatData_o *)0x0) {
    PassiveStatData__LogBonusDamage(__this_01,dmg,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UpgradeMgr :: public bool HasPassive(PassiveType pt) { } | RVA 0x4ECAD0 | VA 0x1804ECAD0 | Ghidra 函数: UpgradeMgr$$HasPassive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeMgr__HasPassive(UpgradeMgr_o *__this,int32_t pt,MethodInfo *method)

{
  SaveMgr_o *pSVar1;
  System_Collections_Generic_List_PassiveInst__o *pSVar2;
  code *pcVar3;
  undefined uVar4;
  int64_t iVar5;
  BattleSaveData_o *pBVar6;
  int index;
  
  if (DAT_1834424b6 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_1834424b6 = '\x01';
  }
  pSVar1 = SaveMgr_TypeInfo->static_fields->I;
  if (pSVar1 != (SaveMgr_o *)0x0) {
    if (((pSVar1->fields).BattleSave == (BattleSaveData_o *)0x0) ||
       ((((pSVar1->fields).BattleSave)->fields).Passives ==
        (System_Collections_Generic_List_PassiveInst__o *)0x0)) {
      return false;
    }
    index = 0;
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar6 != (BattleSaveData_o *)0x0) {
      while (pSVar2 = (pBVar6->fields).Passives,
            pSVar2 != (System_Collections_Generic_List_PassiveInst__o *)0x0) {
        if ((pSVar2->fields)._size <= index) {
          return false;
        }
        pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
        if (((pBVar6 == (BattleSaveData_o *)0x0) ||
            (pSVar2 = (pBVar6->fields).Passives,
            pSVar2 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) ||
           (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<PassiveInst>_get_Item__),
           iVar5 == 0)) break;
        if (*(int *)(iVar5 + 0x20) == pt) {
          return true;
        }
        index = index + 1;
        pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar6 == (BattleSaveData_o *)0x0) break;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== UpgradeMgr :: public bool HasHitEffect(StatusEffectType hf) { } | RVA 0x4EC8D0 | VA 0x1804EC8D0 | Ghidra 函数: UpgradeMgr$$HasHitEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeMgr__HasHitEffect(UpgradeMgr_o *__this,int32_t hf,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  System_Collections_Generic_List_HeroInst__o *pSVar2;
  code *pcVar3;
  char cVar4;
  undefined uVar5;
  int iVar6;
  HeroInst_o *__this_00;
  System_Collections_Generic_IEnumerable_StatusEffectType__o *pSVar7;
  int index;
  longlong alStack_38 [2];
  undefined8 uStack_28;
  longlong *plStack_20;
  
  if (DAT_1834424b7 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&System_IDisposable_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerable<StatusEffectType>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerator<StatusEffectType>_TypeInfo);
    FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    DAT_1834424b7 = '\x01';
  }
  index = 0;
  alStack_38[0] = 0;
  while( true ) {
    pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar1 == (BattleSaveData_o *)0x0) ||
       (pSVar2 = (pBVar1->fields).Heroes,
       pSVar2 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
    if ((pSVar2->fields)._size <= index) {
      return false;
    }
    __this_00 = (HeroInst_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)
                           (BattleSaveData_TypeInfo->static_fields->I->fields).Heroes,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    if (__this_00 == (HeroInst_o *)0x0) break;
    pSVar7 = HeroInst__GetHitEffects(__this_00,(MethodInfo *)0x0);
    if (pSVar7 == (System_Collections_Generic_IEnumerable_StatusEffectType__o *)0x0) break;
    alStack_38[0] =
         FUN_180001de0(0,System_Collections_Generic_IEnumerable<StatusEffectType>_TypeInfo,pSVar7);
    uStack_28 = 0;
    plStack_20 = alStack_38;
    while( true ) {
      if (alStack_38[0] == 0) goto LAB_1804ecac4;
      cVar4 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
      if (cVar4 == '\0') break;
      if (alStack_38[0] == 0) goto LAB_1804ecabe;
      iVar6 = FUN_180001de0(0,System_Collections_Generic_IEnumerator<StatusEffectType>_TypeInfo);
      if (iVar6 == hf) {
        if (alStack_38[0] != 0) {
          FUN_180001de0(0,System_IDisposable_TypeInfo,alStack_38[0]);
        }
        return true;
      }
    }
    if (alStack_38[0] != 0) {
      FUN_180001de0(0,System_IDisposable_TypeInfo,alStack_38[0]);
    }
    index = index + 1;
  }
  FUN_1802b5710();
LAB_1804ecabe:
  FUN_1802b5710();
LAB_1804ecac4:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== UpgradeMgr :: public bool HasSpecial(BallSpecialType st, BallSpecialType st2 = 63) { } | RVA 0x4ECBF0 | VA 0x1804ECBF0 | Ghidra 函数: UpgradeMgr$$HasSpecial ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UpgradeMgr__HasSpecial(UpgradeMgr_o *__this,int32_t st,int32_t st2,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  System_Collections_Generic_List_HeroInst__o *pSVar2;
  code *pcVar3;
  char cVar4;
  undefined uVar5;
  int iVar6;
  HeroInst_o *__this_00;
  System_Collections_Generic_IEnumerable_BallSpecialType__o *pSVar7;
  int index;
  longlong alStack_40 [2];
  undefined8 uStack_30;
  longlong *plStack_28;
  
  if (DAT_1834424b8 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&System_IDisposable_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerable<BallSpecialType>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerator<BallSpecialType>_TypeInfo);
    FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    DAT_1834424b8 = '\x01';
  }
  index = 0;
  alStack_40[0] = 0;
  while ((pBVar1 = BattleSaveData_TypeInfo->static_fields->I, pBVar1 != (BattleSaveData_o *)0x0 &&
         (pSVar2 = (pBVar1->fields).Heroes,
         pSVar2 != (System_Collections_Generic_List_HeroInst__o *)0x0))) {
    if ((pSVar2->fields)._size <= index) {
      return false;
    }
    __this_00 = (HeroInst_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)
                           (BattleSaveData_TypeInfo->static_fields->I->fields).Heroes,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    if ((__this_00 == (HeroInst_o *)0x0) ||
       (pSVar7 = HeroInst__GetSpecials(__this_00,(MethodInfo *)0x0),
       pSVar7 == (System_Collections_Generic_IEnumerable_BallSpecialType__o *)0x0)) break;
    alStack_40[0] =
         FUN_180001de0(0,System_Collections_Generic_IEnumerable<BallSpecialType>_TypeInfo,pSVar7);
    uStack_30 = 0;
    plStack_28 = alStack_40;
    while( true ) {
      if (alStack_40[0] == 0) goto LAB_1804ecdfe;
      cVar4 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
      if (cVar4 == '\0') break;
      if (alStack_40[0] == 0) goto LAB_1804ecdf8;
      iVar6 = FUN_180001de0(0,System_Collections_Generic_IEnumerator<BallSpecialType>_TypeInfo);
      if ((iVar6 == st) || (iVar6 == st2)) {
        if (alStack_40[0] != 0) {
          FUN_180001de0(0,System_IDisposable_TypeInfo,alStack_40[0]);
        }
        return true;
      }
    }
    if (alStack_40[0] != 0) {
      FUN_180001de0(0,System_IDisposable_TypeInfo,alStack_40[0]);
    }
    index = index + 1;
  }
  FUN_1802b5710();
LAB_1804ecdf8:
  FUN_1802b5710();
LAB_1804ecdfe:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== UpgradeMgr :: public void SelectChar(CharInfo inf) { } | RVA 0x4ED890 | VA 0x1804ED890 | Ghidra 函数: UpgradeMgr$$SelectChar ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeMgr__SelectChar(UpgradeMgr_o *__this,CharInfo_o *inf,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  SaveMgr_o *pSVar4;
  MetaSaveData_o *pMVar5;
  code *pcVar6;
  uint uVar7;
  
  if (DAT_1834424b9 == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_1834424b9 = '\x01';
  }
  pSVar4 = SaveMgr_TypeInfo->static_fields->I;
  if (((pSVar4 != (SaveMgr_o *)0x0) && (inf != (CharInfo_o *)0x0)) &&
     (pMVar5 = (pSVar4->fields).MetaSave, pMVar5 != (MetaSaveData_o *)0x0)) {
    (pMVar5->fields).LastChar = (inf->fields).Type;
    pSVar4 = SaveMgr_TypeInfo->static_fields->I;
    if (pSVar4 != (SaveMgr_o *)0x0) {
      SaveMgr__MarkMetaDirty(pSVar4,(MethodInfo *)0x0);
      (__this->fields).CurChar = inf;
      if (_DAT_183459b48 != 0) {
        uVar7 = (uint)((ulonglong)&(__this->fields).CurChar >> 0xc);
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
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== UpgradeMgr :: public void SelectCharFusion(CharInfo inf) { } | RVA 0x4ED7A0 | VA 0x1804ED7A0 | Ghidra 函数: UpgradeMgr$$SelectCharFusion ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeMgr__SelectCharFusion(UpgradeMgr_o *__this,CharInfo_o *inf,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  int32_t length;
  ulonglong uVar4;
  System_Collections_Generic_List_CharInfo__o *pSVar5;
  CharInfo_array *pCVar6;
  code *pcVar7;
  MethodInfo *pMVar8;
  uint uVar9;
  
  if (DAT_1834424ba == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_Clear__);
    DAT_1834424ba = '\x01';
  }
  pSVar5 = (__this->fields).ComboChars;
  if (pSVar5 != (System_Collections_Generic_List_CharInfo__o *)0x0) {
    length = (pSVar5->fields)._size;
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar5->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length,(MethodInfo *)0x0);
    }
    pMVar8 = Method_System_Collections_Generic_List<CharInfo>_Add__;
    pSVar5 = (__this->fields).ComboChars;
    if (pSVar5 != (System_Collections_Generic_List_CharInfo__o *)0x0) {
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      pCVar6 = (pSVar5->fields)._items;
      if (pCVar6 != (CharInfo_array *)0x0) {
        uVar9 = (pSVar5->fields)._size;
        if (*(uint *)&pCVar6->max_length <= uVar9) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)inf,
                     (MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
          return;
        }
        (pSVar5->fields)._size = uVar9 + 1;
        if (*(uint *)&pCVar6->max_length <= uVar9) {
          FUN_1802b5700();
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        pCVar6->m_Items[(int)uVar9] = inf;
        if (_DAT_183459b48 != 0) {
          uVar9 = (uint)((ulonglong)(pCVar6->m_Items + (int)uVar9) >> 0xc);
          puVar2 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
          do {
            uVar4 = *puVar2;
            LOCK();
            uVar3 = *puVar2;
            if (uVar4 == uVar3) {
              *puVar2 = uVar4 | 1L << (uVar9 & 0x3f);
            }
            UNLOCK();
          } while (uVar4 != uVar3);
        }
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== UpgradeMgr :: public StatPropDisplayType GetDisplayType(StatPropType pt) { } | RVA 0x4EBE30 | VA 0x1804EBE30 | Ghidra 函数: UpgradeMgr$$GetDisplayType ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeMgr__GetDisplayType(UpgradeMgr_o *__this,int32_t pt,MethodInfo *method)

{
  switch(pt) {
  case 0:
  case 2:
  case 4:
    return 0;
  case 1:
  case 3:
    return 1;
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    return 2;
  case 8:
    return 3;
  default:
    return 4;
  }
}

/* ==================== UpgradeMgr :: public int GetStatPropInt(StatPropType pt) { } | RVA 0x4EC5B0 | VA 0x1804EC5B0 | Ghidra 函数: UpgradeMgr$$GetStatPropInt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeMgr__GetStatPropInt(UpgradeMgr_o *__this,int32_t pt,MethodInfo *method)

{
  if (pt == 0) {
    return (__this->fields).MaxHealth;
  }
  if (pt != 1) {
    if (pt == 2) {
      return (__this->fields).NumFollowers;
    }
    if ((pt != 3) && (pt == 4)) {
      return (__this->fields).NumMultiHeroes;
    }
  }
  return 0;
}

/* ==================== UpgradeMgr :: public int CalculateStatPropInt(StatPropType pt) { } | RVA 0x4E78D0 | VA 0x1804E78D0 | Ghidra 函数: UpgradeMgr$$CalculateStatPropInt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeMgr__CalculateStatPropInt(UpgradeMgr_o *__this,int32_t pt,MethodInfo *method)

{
  BuildingMgr_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  int32_t iVar3;
  
  if (DAT_1834424bb == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834424bb = '\x01';
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar2 = StatUtl__GetScalingStat(pt,(MethodInfo *)0x0);
  iVar2 = UpgradeMgr__GetCurStat(__this,iVar2,(MethodInfo *)0x0);
  __this_00 = BuildingMgr_TypeInfo->static_fields->I;
  iVar3 = StatUtl__GetScalingStat(pt,(MethodInfo *)0x0);
  if (__this_00 != (BuildingMgr_o *)0x0) {
    iVar3 = BuildingMgr__GetScaling(__this_00,iVar3,(MethodInfo *)0x0);
    iVar2 = UpgradeMgr__CalculateStatPropInt(__this,pt,iVar2,iVar3,(MethodInfo *)0x0);
    return iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== UpgradeMgr :: public int CalculateStatPropInt(StatPropType pt, int statVal, StatScaling sc) { } | RVA 0x4E7750 | VA 0x1804E7750 | Ghidra 函数: UpgradeMgr$$CalculateStatPropInt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeMgr__CalculateStatPropInt
                  (UpgradeMgr_o *__this,int32_t pt,int32_t statVal,int32_t sc,MethodInfo *method)

{
  System_Collections_Generic_List_HeroInst__o *pSVar1;
  code *pcVar2;
  int iVar3;
  int32_t iVar4;
  float fVar5;
  float fVar6;
  
  if (DAT_1834424bc == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834424bc = '\x01';
  }
  iVar3 = statVal;
  if (pt == 0) {
    iVar3 = statVal * 10;
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar5 = StatUtl__GetScalingMult(sc,(MethodInfo *)0x0);
  iVar3 = FUN_1803925a0(fVar5 * (float)iVar3,0);
  if (pt == 4) {
    fVar5 = UpgradeMgr__GetStatWeight(__this,5,statVal,(MethodInfo *)0x0);
    iVar3 = 2;
    if (BattleSaveData_TypeInfo->static_fields->I != (BattleSaveData_o *)0x0) {
      pSVar1 = (BattleSaveData_TypeInfo->static_fields->I->fields).Heroes;
      if (pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0) {
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        iVar4 = (*pcVar2)();
        return iVar4;
      }
      iVar3 = (pSVar1->fields)._size;
      if (iVar3 < 2) {
        iVar3 = 2;
      }
    }
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar6 = StatUtl__GetScalingMult(sc,(MethodInfo *)0x0);
    if (iVar3 <= (int)(fVar6 * fVar5)) {
      iVar3 = (int)(fVar6 * fVar5);
    }
  }
  else if (pt == 2) {
    fVar5 = UpgradeMgr__GetStatWeight(__this,6,statVal,(MethodInfo *)0x0);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar6 = StatUtl__GetScalingMult(sc,(MethodInfo *)0x0);
    iVar3 = (int)(fVar6 * fVar5);
  }
  return iVar3;
}

/* ==================== UpgradeMgr :: public int CalculateStatPropIntMin(StatPropType pt) { } | RVA 0x4E7540 | VA 0x1804E7540 | Ghidra 函数: UpgradeMgr$$CalculateStatPropIntMin ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeMgr__CalculateStatPropIntMin(UpgradeMgr_o *__this,int32_t pt,MethodInfo *method)

{
  BuildingMgr_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  int32_t iVar3;
  
  if (DAT_1834424bd == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834424bd = '\x01';
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar2 = StatUtl__GetScalingStat(pt,(MethodInfo *)0x0);
  iVar2 = UpgradeMgr__GetCurStat(__this,iVar2,(MethodInfo *)0x0);
  __this_00 = BuildingMgr_TypeInfo->static_fields->I;
  iVar3 = StatUtl__GetScalingStat(pt,(MethodInfo *)0x0);
  if (__this_00 != (BuildingMgr_o *)0x0) {
    iVar3 = BuildingMgr__GetScaling(__this_00,iVar3,(MethodInfo *)0x0);
    iVar2 = UpgradeMgr__CalculateStatPropIntMin(__this,pt,iVar2,iVar3,(MethodInfo *)0x0);
    return iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== UpgradeMgr :: public int CalculateStatPropIntMin(StatPropType pt, int statVal, StatScaling sc) { } | RVA 0x4E7610 | VA 0x1804E7610 | Ghidra 函数: UpgradeMgr$$CalculateStatPropIntMin ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeMgr__CalculateStatPropIntMin
                  (UpgradeMgr_o *__this,int32_t pt,int32_t statVal,int32_t sc,MethodInfo *method)

{
  int32_t iVar1;
  MethodInfo *method_00;
  float fVar2;
  undefined extraout_var [12];
  undefined auVar5 [12];
  undefined auVar3 [16];
  undefined extraout_var_00 [12];
  undefined auVar4 [16];
  undefined extraout_var_01 [12];
  
  if (DAT_1834424be == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834424be = '\x01';
  }
  if (pt == 1) {
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar1 = StatUtl__GetHeroDamageMin(0,(MethodInfo *)0x0);
    fVar2 = UpgradeMgr__CalculateStatPropFloat(__this,1,statVal,sc,(MethodInfo *)0x0);
    auVar5 = extraout_var;
  }
  else {
    if (pt != 3) {
      return 0;
    }
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar2 = StatUtl__GetScalingMult(sc,(MethodInfo *)0x0);
    method_00 = (MethodInfo *)0x0;
    auVar4._0_4_ = (fVar2 * (float)statVal) / 5.0;
    auVar4._4_12_ = extraout_var_00;
    FUN_1803925a0(auVar4._0_8_);
    System_UInt32__GetTypeCode__ICF14(0,method_00);
    iVar1 = FUN_1803925a0();
    if (CharBattleInst_TypeInfo->static_fields->I == (CharBattleInst_o *)0x0) {
      return iVar1;
    }
    fVar2 = CharBattleInst__GetBallDamageMult
                      (CharBattleInst_TypeInfo->static_fields->I,(MethodInfo *)0x0);
    auVar5 = extraout_var_01;
  }
  auVar3._0_4_ = fVar2 * (float)iVar1;
  auVar3._4_12_ = auVar5;
  iVar1 = FUN_1803925a0(auVar3._0_8_,0);
  return iVar1;
}

/* ==================== UpgradeMgr :: public int GetStatPropIntMax(StatPropType pt) { } | RVA 0x4EC520 | VA 0x1804EC520 | Ghidra 函数: UpgradeMgr$$GetStatPropIntMax ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeMgr__GetStatPropIntMax(UpgradeMgr_o *__this,int32_t pt,MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_1834424bf == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834424bf = '\x01';
  }
  if (pt == 1) {
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar1 = StatUtl__GetHeroDamageMax(0,(MethodInfo *)0x0);
    return iVar1;
  }
  if (pt == 3) {
    return (__this->fields).BonusFollowerDamageMax + (__this->fields).FollowerDamageMax;
  }
  return 0;
}

/* ==================== UpgradeMgr :: public int CalculateStatPropIntMax(StatPropType pt) { } | RVA 0x4E7250 | VA 0x1804E7250 | Ghidra 函数: UpgradeMgr$$CalculateStatPropIntMax ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeMgr__CalculateStatPropIntMax(UpgradeMgr_o *__this,int32_t pt,MethodInfo *method)

{
  BuildingMgr_o *__this_00;
  CharBattleInst_o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  int32_t iVar3;
  int iVar4;
  MethodInfo *method_00;
  float fVar5;
  
  if (DAT_1834424c0 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834424c0 = '\x01';
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar2 = StatUtl__GetScalingStat(pt,(MethodInfo *)0x0);
  iVar2 = UpgradeMgr__GetCurStat(__this,iVar2,(MethodInfo *)0x0);
  __this_00 = BuildingMgr_TypeInfo->static_fields->I;
  iVar3 = StatUtl__GetScalingStat(pt,(MethodInfo *)0x0);
  if (__this_00 != (BuildingMgr_o *)0x0) {
    iVar3 = BuildingMgr__GetScaling(__this_00,iVar3,(MethodInfo *)0x0);
    if (DAT_1834424c1 == '\0') {
      FUN_1802b54c0(&CharBattleInst_TypeInfo);
      FUN_1802b54c0(&StatUtl_TypeInfo);
      DAT_1834424c1 = '\x01';
    }
    if (pt == 1) {
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar4 = StatUtl__GetHeroDamageMax(0,(MethodInfo *)0x0);
      fVar5 = UpgradeMgr__CalculateStatPropFloat(__this,1,iVar2,iVar3,(MethodInfo *)0x0);
    }
    else {
      if (pt != 3) {
        return 0;
      }
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar5 = StatUtl__GetScalingMult(iVar3,(MethodInfo *)0x0);
      method_00 = (MethodInfo *)0x0;
      iVar4 = FUN_1803925a0((fVar5 * (float)iVar2) / 5.0);
      iVar2 = System_DateTime__GetTypeCode__ICF9((System_DateTime_o)0x0,method_00);
      __this_01 = CharBattleInst_TypeInfo->static_fields->I;
      if (__this_01 == (CharBattleInst_o *)0x0) goto LAB_1804e73fc;
      fVar5 = CharBattleInst__GetBallDamageMult(__this_01,(MethodInfo *)0x0);
      iVar4 = iVar2 + iVar4;
    }
    iVar2 = FUN_1803925a0(fVar5 * (float)iVar4,0);
    return iVar2;
  }
LAB_1804e73fc:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== UpgradeMgr :: public int CalculateStatPropIntMax(StatPropType pt, int statVal, StatScaling sc) { } | RVA 0x4E7410 | VA 0x1804E7410 | Ghidra 函数: UpgradeMgr$$CalculateStatPropIntMax ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeMgr__CalculateStatPropIntMax
                  (UpgradeMgr_o *__this,int32_t pt,int32_t statVal,int32_t sc,MethodInfo *method)

{
  CharBattleInst_o *__this_00;
  code *pcVar1;
  int iVar2;
  int32_t iVar3;
  MethodInfo *method_00;
  float fVar4;
  
  if (DAT_1834424c1 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834424c1 = '\x01';
  }
  if (pt == 1) {
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar2 = StatUtl__GetHeroDamageMax(0,(MethodInfo *)0x0);
    fVar4 = UpgradeMgr__CalculateStatPropFloat(__this,1,statVal,sc,(MethodInfo *)0x0);
  }
  else {
    if (pt != 3) {
      return 0;
    }
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar4 = StatUtl__GetScalingMult(sc,(MethodInfo *)0x0);
    method_00 = (MethodInfo *)0x0;
    iVar2 = FUN_1803925a0((fVar4 * (float)statVal) / 5.0);
    iVar3 = System_DateTime__GetTypeCode__ICF9((System_DateTime_o)0x0,method_00);
    __this_00 = CharBattleInst_TypeInfo->static_fields->I;
    if (__this_00 == (CharBattleInst_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      iVar3 = (*pcVar1)();
      return iVar3;
    }
    fVar4 = CharBattleInst__GetBallDamageMult(__this_00,(MethodInfo *)0x0);
    iVar2 = iVar3 + iVar2;
  }
  iVar3 = FUN_1803925a0(fVar4 * (float)iVar2,0);
  return iVar3;
}

/* ==================== UpgradeMgr :: public float GetStatPropFloat(StatPropType pt) { } | RVA 0x4EC470 | VA 0x1804EC470 | Ghidra 函数: UpgradeMgr$$GetStatPropFloat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UpgradeMgr__GetStatPropFloat(UpgradeMgr_o *__this,int32_t pt,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = 0.0;
  switch(pt) {
  case 5:
    return (__this->fields).BaseSpeed;
  case 6:
    return (__this->fields).MoveSpeed;
  case 7:
    return (__this->fields).Acceleration;
  case 8:
    return (__this->fields).CritChance;
  case 9:
    return (__this->fields).FireRate;
  case 10:
    return (__this->fields).ReloadTime;
  case 0xb:
    return (__this->fields).AOEDamageMult;
  case 0xc:
    return (__this->fields).StatusEffectDamageMult;
  case 0xd:
    return (__this->fields).PassivePowerMult;
  case 0xe:
    fVar1 = (__this->fields).DefenseMult;
  }
  return fVar1;
}

/* ==================== UpgradeMgr :: public float CalculateStatPropFloat(StatPropType pt) { } | RVA 0x4E6CE0 | VA 0x1804E6CE0 | Ghidra 函数: UpgradeMgr$$CalculateStatPropFloat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UpgradeMgr__CalculateStatPropFloat(UpgradeMgr_o *__this,int32_t pt,MethodInfo *method)

{
  BuildingMgr_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  int32_t iVar3;
  float fVar4;
  
  if (DAT_1834424c2 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834424c2 = '\x01';
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar2 = StatUtl__GetScalingStat(pt,(MethodInfo *)0x0);
  iVar2 = UpgradeMgr__GetCurStat(__this,iVar2,(MethodInfo *)0x0);
  __this_00 = BuildingMgr_TypeInfo->static_fields->I;
  iVar3 = StatUtl__GetScalingStat(pt,(MethodInfo *)0x0);
  if (__this_00 != (BuildingMgr_o *)0x0) {
    iVar3 = BuildingMgr__GetScaling(__this_00,iVar3,(MethodInfo *)0x0);
    fVar4 = UpgradeMgr__CalculateStatPropFloat(__this,pt,iVar2,iVar3,(MethodInfo *)0x0);
    return fVar4;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar4 = (float)(*pcVar1)();
  return fVar4;
}

/* ==================== UpgradeMgr :: public float CalculateStatPropFloat(StatPropType pt, int statVal, StatScaling sc) { } | RVA 0x4E6DB0 | VA 0x1804E6DB0 | Ghidra 函数: UpgradeMgr$$CalculateStatPropFloat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UpgradeMgr__CalculateStatPropFloat
                (UpgradeMgr_o *__this,int32_t pt,int32_t statVal,int32_t sc,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  if (DAT_1834424c3 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834424c3 = '\x01';
  }
  switch(pt) {
  case 1:
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar2 = StatUtl__GetScalingMult(sc,(MethodInfo *)0x0);
    fVar2 = fVar2 * (float)statVal * 0.055 + 1.0;
    if (CharBattleInst_TypeInfo->static_fields->I != (CharBattleInst_o *)0x0) {
      fVar1 = CharBattleInst__GetBallDamageMult
                        (CharBattleInst_TypeInfo->static_fields->I,(MethodInfo *)0x0);
      fVar2 = fVar2 * fVar1;
    }
    break;
  default:
    fVar2 = 0.0;
    break;
  case 5:
    fVar2 = UpgradeMgr__GetStatWeight(__this,0,statVal,(MethodInfo *)0x0);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar1 = StatUtl__GetScalingMult(sc,(MethodInfo *)0x0);
    fVar2 = fVar1 * fVar2 * 0.4 + 4.5;
    if (CharBattleInst_TypeInfo->static_fields->I != (CharBattleInst_o *)0x0) {
      fVar1 = CharBattleInst__GetLaunchSpeedMult
                        (CharBattleInst_TypeInfo->static_fields->I,(MethodInfo *)0x0);
      fVar2 = fVar2 * fVar1;
    }
    break;
  case 6:
    fVar2 = UpgradeMgr__GetStatWeight(__this,7,statVal,(MethodInfo *)0x0);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar1 = StatUtl__GetScalingMult(sc,(MethodInfo *)0x0);
    fVar2 = fVar1 * fVar2 * 0.13 + 2.5;
    if (CharBattleInst_TypeInfo->static_fields->I != (CharBattleInst_o *)0x0) {
      fVar1 = CharBattleInst__GetMoveSpeedMult
                        (CharBattleInst_TypeInfo->static_fields->I,(MethodInfo *)0x0);
      fVar2 = fVar2 * fVar1;
    }
    break;
  case 7:
    fVar1 = UpgradeMgr__GetStatWeight(__this,2,statVal,(MethodInfo *)0x0);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar2 = StatUtl__GetScalingMult(sc,(MethodInfo *)0x0);
    fVar2 = fVar2 * fVar1 * 0.05;
    break;
  case 8:
    fVar1 = UpgradeMgr__GetStatWeight(__this,1,statVal,(MethodInfo *)0x0);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar2 = StatUtl__GetScalingMult(sc,(MethodInfo *)0x0);
    fVar2 = fVar2 * fVar1 * 0.0008;
    break;
  case 9:
    fVar2 = UpgradeMgr__GetStatWeight(__this,3,statVal,(MethodInfo *)0x0);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar1 = StatUtl__GetScalingMult(sc,(MethodInfo *)0x0);
    fVar2 = fVar1 * fVar2 * 0.4 + 1.8;
    if (CharBattleInst_TypeInfo->static_fields->I != (CharBattleInst_o *)0x0) {
      fVar1 = CharBattleInst__GetFireRateMult
                        (CharBattleInst_TypeInfo->static_fields->I,(MethodInfo *)0x0);
      fVar2 = fVar2 * fVar1;
    }
    break;
  case 10:
    fVar2 = UpgradeMgr__GetStatWeight(__this,4,statVal,(MethodInfo *)0x0);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar1 = StatUtl__GetScalingMult(sc,(MethodInfo *)0x0);
    fVar1 = 1.5 - fVar1 * fVar2 * 0.035;
    fVar2 = 0.01;
    if (0.01 <= fVar1) {
      fVar2 = fVar1;
    }
    if (CharBattleInst_TypeInfo->static_fields->I != (CharBattleInst_o *)0x0) {
      fVar1 = CharBattleInst__GetReloadTimeMult
                        (CharBattleInst_TypeInfo->static_fields->I,(MethodInfo *)0x0);
      fVar2 = fVar1 * fVar2;
    }
    break;
  case 0xb:
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar2 = StatUtl__GetScalingMult(sc,(MethodInfo *)0x0);
    fVar2 = fVar2 * (float)statVal * 0.035 + 0.75;
    break;
  case 0xc:
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar2 = StatUtl__GetScalingMult(sc,(MethodInfo *)0x0);
    fVar2 = fVar2 * (float)statVal * 0.05 + 0.7;
    break;
  case 0xd:
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar2 = StatUtl__GetScalingMult(sc,(MethodInfo *)0x0);
    fVar2 = fVar2 * (float)statVal * 0.05 + 0.82;
    break;
  case 0xe:
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar2 = StatUtl__GetScalingMult(sc,(MethodInfo *)0x0);
    fVar2 = fVar2 * (float)statVal * 0.016 + 0.95;
  }
  return fVar2;
}

/* ==================== UpgradeMgr :: public string CalculateStatPropStr(StatPropType pt, int statVal, StatScaling sc) { } | RVA 0x4E79A0 | VA 0x1804E79A0 | Ghidra 函数: UpgradeMgr$$CalculateStatPropStr ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
UpgradeMgr__CalculateStatPropStr
          (UpgradeMgr_o *__this,int32_t pt,int32_t statVal,int32_t sc,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o *str2;
  float fVar2;
  int32_t aiStackX_10 [2];
  
  if (DAT_1834424c4 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12999);
    FUN_1802b54c0(&StringLiteral_3819);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_1834424c4 = '\x01';
  }
  aiStackX_10[0] = 0;
  pSVar1 = StringLiteral_2694;
  switch(pt) {
  case 0:
  case 2:
  case 4:
    aiStackX_10[0] = UpgradeMgr__CalculateStatPropInt(__this,pt,statVal,sc,(MethodInfo *)0x0);
    pSVar1 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
    break;
  case 1:
  case 3:
    aiStackX_10[0] = UpgradeMgr__CalculateStatPropIntMin(__this,pt,statVal,sc,(MethodInfo *)0x0);
    pSVar1 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
    aiStackX_10[0] = UpgradeMgr__CalculateStatPropIntMin(__this,pt,statVal,sc,(MethodInfo *)0x0);
    str2 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
    pSVar1 = System_String__Concat(pSVar1,StringLiteral_3819,str2,(MethodInfo *)0x0);
    break;
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    fVar2 = UpgradeMgr__CalculateStatPropFloat(__this,pt,statVal,sc,(MethodInfo *)0x0);
    pSVar1 = System_Single__ToString(fVar2,StringLiteral_12999,(MethodInfo *)0x0);
    break;
  case 8:
    fVar2 = UpgradeMgr__CalculateStatPropFloat(__this,pt,statVal,sc,(MethodInfo *)0x0);
    aiStackX_10[0] = FUN_1803925a0(fVar2 * 100.0);
    pSVar1 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = StatUtl__FormatPct(pSVar1,(MethodInfo *)0x0);
  }
  return pSVar1;
}

/* ==================== UpgradeMgr :: public string GetPropertyLabelSlug(PropertyType pt) { } | RVA 0x4EC1A0 | VA 0x1804EC1A0 | Ghidra 函数: UpgradeMgr$$GetPropertyLabelSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
UpgradeMgr__GetPropertyLabelSlug(UpgradeMgr_o *__this,int32_t pt,MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  if (DAT_1834424c5 == '\0') {
    FUN_1802b54c0(&StringLiteral_3000);
    FUN_1802b54c0(&StringLiteral_17469);
    DAT_1834424c5 = '\x01';
  }
  pSVar1 = (__this->fields).PropertySlugs;
  if (pSVar1 != (System_String_array *)0x0) {
    if ((uint)pt < *(uint *)&pSVar1->max_length) {
      pSVar3 = System_String__Concat
                         (StringLiteral_3000,pSVar1->m_Items[pt],StringLiteral_17469,
                          (MethodInfo *)0x0);
      return pSVar3;
    }
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar2)();
    return pSVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== UpgradeMgr :: public string GetStatLabelSlug(StatType st) { } | RVA 0x4EC3F0 | VA 0x1804EC3F0 | Ghidra 函数: UpgradeMgr$$GetStatLabelSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * UpgradeMgr__GetStatLabelSlug(UpgradeMgr_o *__this,int32_t st,MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  if (DAT_1834424c6 == '\0') {
    FUN_1802b54c0(&StringLiteral_3014);
    FUN_1802b54c0(&StringLiteral_17469);
    DAT_1834424c6 = '\x01';
  }
  pSVar1 = (__this->fields).StatSlugs;
  if (pSVar1 != (System_String_array *)0x0) {
    if ((uint)st < *(uint *)&pSVar1->max_length) {
      pSVar3 = System_String__Concat
                         (StringLiteral_3014,pSVar1->m_Items[st],StringLiteral_17469,
                          (MethodInfo *)0x0);
      return pSVar3;
    }
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar2)();
    return pSVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== UpgradeMgr :: public string GetStatEffectsSlug(StatType st) { } | RVA 0x4EC370 | VA 0x1804EC370 | Ghidra 函数: UpgradeMgr$$GetStatEffectsSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * UpgradeMgr__GetStatEffectsSlug(UpgradeMgr_o *__this,int32_t st,MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  if (DAT_1834424c7 == '\0') {
    FUN_1802b54c0(&StringLiteral_3014);
    FUN_1802b54c0(&StringLiteral_17329);
    DAT_1834424c7 = '\x01';
  }
  pSVar1 = (__this->fields).StatSlugs;
  if (pSVar1 != (System_String_array *)0x0) {
    if ((uint)st < *(uint *)&pSVar1->max_length) {
      pSVar3 = System_String__Concat
                         (StringLiteral_3014,pSVar1->m_Items[st],StringLiteral_17329,
                          (MethodInfo *)0x0);
      return pSVar3;
    }
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar2)();
    return pSVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== UpgradeMgr :: public string GetStatPropLabelSlug(StatPropType spt) { } | RVA 0x4EC5E0 | VA 0x1804EC5E0 | Ghidra 函数: UpgradeMgr$$GetStatPropLabelSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
UpgradeMgr__GetStatPropLabelSlug(UpgradeMgr_o *__this,int32_t spt,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_1834424c8 == '\0') {
    FUN_1802b54c0(&StatPropType_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3021);
    FUN_1802b54c0(&StringLiteral_17469);
    DAT_1834424c8 = '\x01';
  }
  SStack_28.klass = (System_Enum_c *)StatPropType_TypeInfo;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  iStack_18 = spt;
  pSVar2 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
  if (pSVar2 != (System_String_o *)0x0) {
    pSVar2 = System_String__ToLower(pSVar2,(MethodInfo *)0x0);
    pSVar2 = System_String__Concat(StringLiteral_3021,pSVar2,StringLiteral_17469,(MethodInfo *)0x0);
    return pSVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== UpgradeMgr :: public int GetMiscBonus(UpgradeIntBonusType bt) { } | RVA 0x4EBFD0 | VA 0x1804EBFD0 | Ghidra 函数: UpgradeMgr$$GetMiscBonus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeMgr__GetMiscBonus(UpgradeMgr_o *__this,int32_t bt,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = (__this->fields).MiscBonusesInt;
  if (pSVar1 == (System_Int32_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    iVar3 = (*pcVar2)();
    return iVar3;
  }
  if ((uint)bt < *(uint *)&pSVar1->max_length) {
    return pSVar1->m_Items[bt];
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== UpgradeMgr :: public float GetMiscBonus(UpgradeFloatBonusType bt) { } | RVA 0x4EC000 | VA 0x1804EC000 | Ghidra 函数: UpgradeMgr$$GetMiscBonus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UpgradeMgr__GetMiscBonus(UpgradeMgr_o *__this,int32_t bt,MethodInfo *method)

{
  System_Single_array *pSVar1;
  code *pcVar2;
  float fVar3;
  
  pSVar1 = (__this->fields).MiscBonusesFloat;
  if (pSVar1 == (System_Single_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if ((uint)bt < *(uint *)&pSVar1->max_length) {
    return pSVar1->m_Items[bt];
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== UpgradeMgr :: public void .ctor() { } | RVA 0x4EDAE0 | VA 0x1804EDAE0 | Ghidra 函数: UpgradeMgr$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeMgr___ctor(UpgradeMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CharInfo__o *__this_00;
  
  if (DAT_1834424c9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<CharInfo>_TypeInfo);
    DAT_1834424c9 = '\x01';
  }
  (__this->fields).DefenseMult = 1.0;
  (__this->fields).HeroDamageMult = 1.0;
  (__this->fields).AOEDamageMult = 1.0;
  (__this->fields).StatusEffectDamageMult = 1.0;
  (__this->fields).StatusEffectLengthMult = 1.0;
  (__this->fields).PassivePowerMult = 1.0;
  __this_00 = (System_Collections_Generic_List_CharInfo__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<CharInfo>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<CharInfo>__ctor__);
  (__this->fields).ComboChars = __this_00;
  thunk_FUN_180331db0(&(__this->fields).ComboChars);
  (__this->fields).CritMultiplier = 2.0;
  (__this->fields).ProjSpeedMult = 1.0;
  (__this->fields).BallDamageMult = 1.0;
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}
