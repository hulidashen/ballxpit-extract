/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BattleSaveData :: public void .ctor(CharBattleInst ct) { } | RVA 0x4ABB10 | VA 0x1804ABB10 | Ghidra 函数: BattleSaveData$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BattleSaveData___ctor(BattleSaveData_o *__this,CharBattleInst_o *ct,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_UpgradeInfo__o *__this_00;
  System_Collections_Generic_List_HeroInst__o *pSVar4;
  System_Collections_Generic_List_PassiveInst__o *__this_01;
  System_Collections_Generic_List_PlayerStatusEffect__o *__this_02;
  System_Collections_Generic_List_HeroCombo__o *__this_03;
  Cost_o *pCVar5;
  System_Collections_Generic_List_GridPieceInst__o *__this_04;
  System_Collections_Generic_List_PickupInst__o *__this_05;
  System_Collections_Generic_List_int__o *pSVar6;
  HeroStatData_o *__this_06;
  uint uVar7;
  
  if (DAT_183442325 == '\0') {
    FUN_1802b54c0(&Cost_TypeInfo);
    FUN_1802b54c0(&HeroStatData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerStatusEffect>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroCombo>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingType>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<HeroCombo>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<GridPieceInst>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<PlayerStatusEffect>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<UpgradeInfo>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<BuildingType>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<HeroInst>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<PickupInst>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<PassiveInst>_TypeInfo);
    DAT_183442325 = '\x01';
  }
  (__this->fields).CurDifficulty = 1;
  (__this->fields).NextObstacleTurn = -1;
  __this_00 = (System_Collections_Generic_List_UpgradeInfo__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<UpgradeInfo>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<UpgradeInfo>__ctor__);
  (__this->fields).BanishedItems = __this_00;
  thunk_FUN_180331db0(&(__this->fields).BanishedItems);
  (__this->fields).DifficultyModifier = 1.0;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).CurChar = ct;
  thunk_FUN_180331db0(&__this->fields,ct);
  pSVar4 = (System_Collections_Generic_List_HeroInst__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<HeroInst>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<HeroInst>__ctor__);
  (__this->fields).Heroes = pSVar4;
  thunk_FUN_180331db0(&(__this->fields).Heroes,pSVar4);
  __this_01 = (System_Collections_Generic_List_PassiveInst__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<PassiveInst>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<PassiveInst>__ctor__);
  (__this->fields).Passives = __this_01;
  thunk_FUN_180331db0(&(__this->fields).Passives,__this_01);
  __this_02 = (System_Collections_Generic_List_PlayerStatusEffect__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<PlayerStatusEffect>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_02,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<PlayerStatusEffect>__ctor__);
  (__this->fields).PlayerStatusEffects = __this_02;
  thunk_FUN_180331db0(&(__this->fields).PlayerStatusEffects,__this_02);
  __this_03 = (System_Collections_Generic_List_HeroCombo__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<HeroCombo>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_03,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<HeroCombo>__ctor__);
  (__this->fields).IgnoredFusions = __this_03;
  thunk_FUN_180331db0(&(__this->fields).IgnoredFusions);
  (__this->fields).CurTurn = 1;
  pCVar5 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
  Cost___ctor(pCVar5,(MethodInfo *)0x0);
  (__this->fields).NumResources = pCVar5;
  thunk_FUN_180331db0(&(__this->fields).NumResources);
  pCVar5 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
  Cost___ctor(pCVar5,(MethodInfo *)0x0);
  (__this->fields).PrevResources = pCVar5;
  thunk_FUN_180331db0(&(__this->fields).PrevResources,pCVar5);
  (__this->fields).NumRows = 9;
  (__this->fields).NumCols = 7;
  __this_04 = (System_Collections_Generic_List_GridPieceInst__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<GridPieceInst>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_04,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<GridPieceInst>__ctor__);
  (__this->fields).Pieces = __this_04;
  thunk_FUN_180331db0(&(__this->fields).Pieces,__this_04);
  __this_05 = (System_Collections_Generic_List_PickupInst__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<PickupInst>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_05,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<PickupInst>__ctor__);
  (__this->fields).Pickups = __this_05;
  thunk_FUN_180331db0(&(__this->fields).Pickups,__this_05);
  pSVar4 = (System_Collections_Generic_List_HeroInst__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<HeroInst>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<HeroInst>__ctor__);
  (__this->fields).OldHeroes = pSVar4;
  thunk_FUN_180331db0(&(__this->fields).OldHeroes,pSVar4);
  (__this->fields).NumRerollsInARow = 0;
  pSVar6 = (System_Collections_Generic_List_int__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingType>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            (pSVar6,(MethodInfo_1351510 *)
                    Method_System_Collections_Generic_List<BuildingType>__ctor__);
  (__this->fields).QueuedFoundBlueprints = (System_Collections_Generic_List_BuildingType__o *)pSVar6
  ;
  thunk_FUN_180331db0(&(__this->fields).QueuedFoundBlueprints,pSVar6);
  pSVar6 = (System_Collections_Generic_List_int__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingType>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            (pSVar6,(MethodInfo_1351510 *)
                    Method_System_Collections_Generic_List<BuildingType>__ctor__);
  (__this->fields).FoundBlueprints = (System_Collections_Generic_List_BuildingType__o *)pSVar6;
  thunk_FUN_180331db0(&(__this->fields).FoundBlueprints);
  __this_06 = (HeroStatData_o *)thunk_FUN_1802f0450(HeroStatData_TypeInfo);
  Mathd___ctor__ICF1881((Mathd_o *)__this_06,(MethodInfo *)0x0);
  (__this->fields).CombinedHeroStats = __this_06;
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&(__this->fields).CombinedHeroStats >> 0xc);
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

/* ==================== BattleSaveData :: public int GetCurTurnSeed() { } | RVA 0x4AB610 | VA 0x1804AB610 | Ghidra 函数: BattleSaveData$$GetCurTurnSeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BattleSaveData__GetCurTurnSeed(BattleSaveData_o *__this,MethodInfo *method)

{
  return (__this->fields).CurTurn * 10000 + (__this->fields).Seed;
}

/* ==================== BattleSaveData :: public int GetCurLvlSeed() { } | RVA 0x4AB5F0 | VA 0x1804AB5F0 | Ghidra 函数: BattleSaveData$$GetCurLvlSeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BattleSaveData__GetCurLvlSeed(BattleSaveData_o *__this,MethodInfo *method)

{
  return ((__this->fields).UpgradeLvl - (__this->fields).NumLevelUpsAvail) * 100 +
         (__this->fields).NumLvlUpRerolls + (__this->fields).Seed;
}

/* ==================== BattleSaveData :: public int GetNumResources(ResourceType rt) { } | RVA 0x4AB9A0 | VA 0x1804AB9A0 | Ghidra 函数: BattleSaveData$$GetNumResources ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BattleSaveData__GetNumResources(BattleSaveData_o *__this,int32_t rt,MethodInfo *method)

{
  Cost_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  
  __this_00 = (__this->fields).NumResources;
  if (__this_00 != (Cost_o *)0x0) {
    iVar2 = Cost__get_Item__ICF3(__this_00,rt,(MethodInfo *)0x0);
    return iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== BattleSaveData :: public string GetElapsedTimeStr() { } | RVA 0x4AB620 | VA 0x1804AB620 | Ghidra 函数: BattleSaveData$$GetElapsedTimeStr ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * BattleSaveData__GetElapsedTimeStr(BattleSaveData_o *__this,MethodInfo *method)

{
  float sec;
  System_String_o *pSVar1;
  
  if (DAT_183442326 == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_183442326 = '\x01';
  }
  sec = (__this->fields).ElapsedTime;
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = Mathk__FormatSeconds(sec,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== BattleSaveData :: public int GetNumAOEHeroes() { } | RVA 0x4AB7E0 | VA 0x1804AB7E0 | Ghidra 函数: BattleSaveData$$GetNumAOEHeroes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BattleSaveData__GetNumAOEHeroes(BattleSaveData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_HeroInst__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  HeroInst_o *__this_00;
  int index;
  int iVar4;
  
  if (DAT_183442327 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    DAT_183442327 = '\x01';
  }
  iVar4 = 0;
  index = 0;
  pSVar1 = (__this->fields).Heroes;
  while (pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return iVar4;
    }
    pSVar1 = (__this->fields).Heroes;
    if ((pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0) ||
       (__this_00 = (HeroInst_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar1,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<HeroInst>_get_Item__),
       __this_00 == (HeroInst_o *)0x0)) break;
    iVar3 = HeroInst__GetNumAOE(__this_00,(MethodInfo *)0x0);
    iVar4 = iVar4 + iVar3;
    index = index + 1;
    pSVar1 = (__this->fields).Heroes;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== BattleSaveData :: public int GetNumActiveEnemies() { } | RVA 0x4AB890 | VA 0x1804AB890 | Ghidra 函数: BattleSaveData$$GetNumActiveEnemies ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BattleSaveData__GetNumActiveEnemies(BattleSaveData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GridPieceInst__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  int64_t iVar5;
  int index;
  int iVar6;
  
  if (DAT_183442328 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442328 = '\x01';
  }
  iVar6 = 0;
  index = 0;
  pSVar1 = (__this->fields).Pieces;
  while (pSVar1 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return iVar6;
    }
    pSVar1 = (__this->fields).Pieces;
    if ((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) ||
       (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
       iVar5 == 0)) break;
    iVar4 = *(int32_t *)(iVar5 + 0x10);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = StatUtl__IsPassivePiece(iVar4,(MethodInfo *)0x0);
    if (!bVar3) {
      pSVar1 = (__this->fields).Pieces;
      if ((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) ||
         (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
         iVar5 == 0)) break;
      if (*(int *)(iVar5 + 0x48) != 1) {
        iVar6 = iVar6 + 1;
      }
    }
    index = index + 1;
    pSVar1 = (__this->fields).Pieces;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar4 = (*pcVar2)();
  return iVar4;
}

/* ==================== BattleSaveData :: public float GetActiveEnemyArea() { } | RVA 0x4AB490 | VA 0x1804AB490 | Ghidra 函数: BattleSaveData$$GetActiveEnemyArea ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BattleSaveData__GetActiveEnemyArea(BattleSaveData_o *__this,MethodInfo *method)

{
  int32_t p;
  System_Collections_Generic_List_GridPieceInst__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int64_t iVar4;
  GridPieceInst_o *__this_00;
  GridPieceInfo_o *pGVar5;
  int index;
  float fVar6;
  
  if (DAT_183442329 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442329 = '\x01';
  }
  index = 0;
  fVar6 = 0.0;
  pSVar1 = (__this->fields).Pieces;
  while (pSVar1 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return fVar6;
    }
    pSVar1 = (__this->fields).Pieces;
    if ((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) ||
       (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
       iVar4 == 0)) break;
    p = *(int32_t *)(iVar4 + 0x10);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = StatUtl__IsPassivePiece(p,(MethodInfo *)0x0);
    if (!bVar3) {
      pSVar1 = (__this->fields).Pieces;
      if ((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) ||
         (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
         iVar4 == 0)) break;
      if (*(int *)(iVar4 + 0x48) != 1) {
        pSVar1 = (__this->fields).Pieces;
        if (((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) ||
            (__this_00 = (GridPieceInst_o *)
                         System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                   ), __this_00 == (GridPieceInst_o *)0x0)) ||
           (pGVar5 = GridPieceInst__GetInfo(__this_00,(MethodInfo *)0x0),
           pGVar5 == (GridPieceInfo_o *)0x0)) break;
        fVar6 = fVar6 + (pGVar5->fields).GridHeight * (pGVar5->fields).GridWidth;
      }
    }
    index = index + 1;
    pSVar1 = (__this->fields).Pieces;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar6 = (float)(*pcVar2)();
  return fVar6;
}

/* ==================== BattleSaveData :: public float GetLowestEnemyY() { } | RVA 0x4AB680 | VA 0x1804AB680 | Ghidra 函数: BattleSaveData$$GetLowestEnemyY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BattleSaveData__GetLowestEnemyY(BattleSaveData_o *__this,MethodInfo *method)

{
  int32_t p;
  System_Collections_Generic_List_GridPieceInst__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int64_t iVar4;
  int index;
  float fVar5;
  float fVar6;
  
  if (DAT_18344232a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_18344232a = '\x01';
  }
  index = 0;
  fVar6 = 999.0;
  pSVar1 = (__this->fields).Pieces;
  while (pSVar1 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return fVar6;
    }
    pSVar1 = (__this->fields).Pieces;
    if ((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) ||
       (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
       iVar4 == 0)) break;
    p = *(int32_t *)(iVar4 + 0x10);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = StatUtl__IsPassivePiece(p,(MethodInfo *)0x0);
    if (!bVar3) {
      pSVar1 = (__this->fields).Pieces;
      if ((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) ||
         (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
         iVar4 == 0)) break;
      if (*(int *)(iVar4 + 0x48) != 1) {
        pSVar1 = (__this->fields).Pieces;
        if (((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) ||
            (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
            iVar4 == 0)) || (*(GridPieceObj_o **)(iVar4 + 0x80) == (GridPieceObj_o *)0x0)) break;
        fVar5 = GridPieceObj__GetBotY(*(GridPieceObj_o **)(iVar4 + 0x80),(MethodInfo *)0x0);
        if (fVar5 < fVar6) {
          fVar6 = fVar5;
        }
      }
    }
    index = index + 1;
    pSVar1 = (__this->fields).Pieces;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar6 = (float)(*pcVar2)();
  return fVar6;
}

/* ==================== BattleSaveData :: public bool HasBossPiece() { } | RVA 0x4AB9D0 | VA 0x1804AB9D0 | Ghidra 函数: BattleSaveData$$HasBossPiece ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BattleSaveData__HasBossPiece(BattleSaveData_o *__this,MethodInfo *method)

{
  int32_t p;
  System_Collections_Generic_List_GridPieceInst__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  int64_t iVar5;
  int index;
  
  if (DAT_18344232b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_18344232b = '\x01';
  }
  index = 0;
  pSVar1 = (__this->fields).Pieces;
  while (pSVar1 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    pSVar1 = (__this->fields).Pieces;
    if ((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) ||
       (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
       iVar5 == 0)) break;
    if (*(int *)(iVar5 + 0x48) != 1) {
      pSVar1 = (__this->fields).Pieces;
      if ((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) ||
         (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
         iVar5 == 0)) break;
      p = *(int32_t *)(iVar5 + 0x10);
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = StatUtl__IsBoss(p,(MethodInfo *)0x0);
      if (bVar3) {
        return true;
      }
    }
    index = index + 1;
    pSVar1 = (__this->fields).Pieces;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== BattleSaveData :: public bool IsGameplayOver() { } | RVA 0x4ABAF0 | VA 0x1804ABAF0 | Ghidra 函数: BattleSaveData$$IsGameplayOver ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BattleSaveData__IsGameplayOver(BattleSaveData_o *__this,MethodInfo *method)

{
  if ((__this->fields).CompletedLevel == false) {
    return false;
  }
  return (__this->fields).IsEndless == false;
}
