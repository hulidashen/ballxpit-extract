// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BattleSaveData
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class BattleSaveData // TypeDefIndex: 836
{
	// Fields
	public static BattleSaveData I; // 0x0
	public CharBattleInst CurChar; // 0x10
	public LevelType CurLevel; // 0x18
	public int CurDifficulty; // 0x1C
	public int CurNGPlusLvl; // 0x20
	public List<HeroInst> Heroes; // 0x28
	public int NumHeroesGotten; // 0x30
	public List<PassiveInst> Passives; // 0x38
	public List<PlayerStatusEffect> PlayerStatusEffects; // 0x40
	public List<HeroCombo> IgnoredFusions; // 0x48
	public int Seed; // 0x50
	public int CurTurn; // 0x54
	public int NumBossTurnsElapsed; // 0x58
	public int NumFuserTurnsElapsed; // 0x5C
	public bool DidDropFuserBlueprint; // 0x60
	public int NumTimesExpanded; // 0x64
	public int NextObstacleTurn; // 0x68
	public int NumBanishes; // 0x6C
	public List<UpgradeInfo> BanishedItems; // 0x70
	public float LastBossTime; // 0x78
	public float LastTurnTime; // 0x7C
	public float ElapsedTime; // 0x80
	public float SkippedTime; // 0x84
	public float ElapsedRealTime; // 0x88
	public float PlayerX; // 0x8C
	public float CurHealth; // 0x90
	public float CurXP; // 0x94
	public int UpgradeLvl; // 0x98
	public int NumLevelUpsAvail; // 0x9C
	public int NumFissionsDone; // 0xA0
	public int NumFissionUpgradesReceived; // 0xA4
	public int LastFissionCount; // 0xA8
	public int NumCombosFused; // 0xAC
	public int NumEvosFused; // 0xB0
	public Cost NumResources; // 0xB8
	public Cost PrevResources; // 0xC0
	public int NumTreasures; // 0xC8
	public int NumRevives; // 0xCC
	public bool IsEndless; // 0xD0
	public int EndlessStartTurn; // 0xD4
	public List<GridPieceInst> Pieces; // 0xD8
	public List<PickupInst> Pickups; // 0xE0
	public int NumRows; // 0xE8
	public int NumCols; // 0xEC
	public int NumKills; // 0xF0
	public int NumEndlessKills; // 0xF4
	public int NumLvlUpRerolls; // 0xF8
	public int NumRerollsInARow; // 0xFC
	public int NumFreeRerolls; // 0x100
	public int NumClearBonuses; // 0x104
	public float DifficultyModifier; // 0x108
	public List<HeroInst> OldHeroes; // 0x110
	public HeroStatData CombinedHeroStats; // 0x118
	public int BabyNumLaunched; // 0x120
	public int BabyDamageDealt; // 0x124
	public int BabyKills; // 0x128
	public int FinalBossTurn; // 0x12C
	public bool CompletedLevel; // 0x130
	public int NumNewCharCompletions; // 0x134
	public int NumGearsGotten; // 0x138
	public bool IsLatestUnlockedLvlWithGearSpace; // 0x13C
	public bool IsFirstTimeCompletingDifficultyWithChar; // 0x13D
	public int NumBossBlueprintsDropped; // 0x140
	public bool Cheated; // 0x144
	public GameState CurState; // 0x148
	public List<BuildingType> QueuedFoundBlueprints; // 0x150
	public List<BuildingType> FoundBlueprints; // 0x158

	// Methods

	// RVA: 0x4ABB10 Offset: 0x4AAF10 VA: 0x1804ABB10
	public void .ctor(CharBattleInst ct)
	{
		// Ghidra: void BattleSaveData___ctor(BattleSaveData_o *this, CharBattleInst_o *ct, MethodInfo *method)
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
		this->CurDifficulty = 1;
		this->NextObstacleTurn = -1;
		__this_00 = (System_Collections_Generic_List_UpgradeInfo__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<UpgradeInfo>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<UpgradeInfo>__ctor__);
		this->BanishedItems = __this_00;
		thunk_FUN_180331db0(&this->BanishedItems);
		this->DifficultyModifier = 1.0;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->CurChar = ct;
		thunk_FUN_180331db0(&this->fields,ct);
		pSVar4 = (System_Collections_Generic_List_HeroInst__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<HeroInst>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar4,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<HeroInst>__ctor__);
		this->Heroes = pSVar4;
		thunk_FUN_180331db0(&this->Heroes,pSVar4);
		__this_01 = (System_Collections_Generic_List_PassiveInst__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<PassiveInst>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<PassiveInst>__ctor__);
		this->Passives = __this_01;
		thunk_FUN_180331db0(&this->Passives,__this_01);
		__this_02 = (System_Collections_Generic_List_PlayerStatusEffect__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<PlayerStatusEffect>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_02,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<PlayerStatusEffect>__ctor__);
		this->PlayerStatusEffects = __this_02;
		thunk_FUN_180331db0(&this->PlayerStatusEffects,__this_02);
		__this_03 = (System_Collections_Generic_List_HeroCombo__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<HeroCombo>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_03,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<HeroCombo>__ctor__);
		this->IgnoredFusions = __this_03;
		thunk_FUN_180331db0(&this->IgnoredFusions);
		this->CurTurn = 1;
		pCVar5 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
		Cost___ctor(pCVar5);
		this->NumResources = pCVar5;
		thunk_FUN_180331db0(&this->NumResources);
		pCVar5 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
		Cost___ctor(pCVar5);
		this->PrevResources = pCVar5;
		thunk_FUN_180331db0(&this->PrevResources,pCVar5);
		this->NumRows = 9;
		this->NumCols = 7;
		__this_04 = (System_Collections_Generic_List_GridPieceInst__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<GridPieceInst>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_04,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<GridPieceInst>__ctor__);
		this->Pieces = __this_04;
		thunk_FUN_180331db0(&this->Pieces,__this_04);
		__this_05 = (System_Collections_Generic_List_PickupInst__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<PickupInst>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_05,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<PickupInst>__ctor__);
		this->Pickups = __this_05;
		thunk_FUN_180331db0(&this->Pickups,__this_05);
		pSVar4 = (System_Collections_Generic_List_HeroInst__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<HeroInst>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar4,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<HeroInst>__ctor__);
		this->OldHeroes = pSVar4;
		thunk_FUN_180331db0(&this->OldHeroes,pSVar4);
		this->NumRerollsInARow = 0;
		pSVar6 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingType>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2(pSVar6,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingType>__ctor__);
		this->QueuedFoundBlueprints = (System_Collections_Generic_List_BuildingType__o *)pSVar6;
		thunk_FUN_180331db0(&this->QueuedFoundBlueprints,pSVar6);
		pSVar6 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingType>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2(pSVar6,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingType>__ctor__);
		this->FoundBlueprints = (System_Collections_Generic_List_BuildingType__o *)pSVar6;
		thunk_FUN_180331db0(&this->FoundBlueprints);
		__this_06 = (HeroStatData_o *)thunk_FUN_1802f0450(HeroStatData_TypeInfo);
		Mathd___ctor__ICF1881((Mathd_o *)__this_06);
		this->CombinedHeroStats = __this_06;
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)&this->CombinedHeroStats >> 0xc);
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

	// RVA: 0x4AB610 Offset: 0x4AAA10 VA: 0x1804AB610
	public int GetCurTurnSeed()
	{
		// Ghidra: int32_t BattleSaveData__GetCurTurnSeed(BattleSaveData_o *this, MethodInfo *method)
		return this->CurTurn * 10000 + this->Seed;
	}

	// RVA: 0x4AB5F0 Offset: 0x4AA9F0 VA: 0x1804AB5F0
	public int GetCurLvlSeed()
	{
		// Ghidra: int32_t BattleSaveData__GetCurLvlSeed(BattleSaveData_o *this, MethodInfo *method)
		return (this->UpgradeLvl - this->NumLevelUpsAvail) * 100 + this->NumLvlUpRerolls + this->Seed;
	}

	// RVA: 0x4AB9A0 Offset: 0x4AADA0 VA: 0x1804AB9A0
	public int GetNumResources(ResourceType rt)
	{
		// Ghidra: int32_t BattleSaveData__GetNumResources(BattleSaveData_o *this, int32_t rt, MethodInfo *method)
		Cost_o *__this_00;
		code *pcVar1;
		int32_t iVar2;

		__this_00 = this->NumResources;
		if (__this_00 != (Cost_o *)0x0) {
			iVar2 = Cost__get_Item__ICF3(__this_00,rt);
			return iVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x4AB620 Offset: 0x4AAA20 VA: 0x1804AB620
	public string GetElapsedTimeStr()
	{
		// Ghidra: System_String_o * BattleSaveData__GetElapsedTimeStr(BattleSaveData_o *this, MethodInfo *method)
		float sec;
		System_String_o *pSVar1;

		if (DAT_183442326 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183442326 = '\x01';
		}
		sec = this->ElapsedTime;
		pSVar1 = Mathk__FormatSeconds(sec);
		return pSVar1;
	}

	// RVA: 0x4AB7E0 Offset: 0x4AABE0 VA: 0x1804AB7E0
	public int GetNumAOEHeroes()
	{
		// Ghidra: int32_t BattleSaveData__GetNumAOEHeroes(BattleSaveData_o *this, MethodInfo *method)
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
		pSVar1 = this->Heroes;
		while (pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
			if (pSVar1->_size <= index) {
				return iVar4;
			}
			pSVar1 = this->Heroes;
			if ((pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0) || (__this_00 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),__this_00 == (HeroInst_o *)0x0)) break;
			iVar3 = HeroInst__GetNumAOE(__this_00);
			iVar4 = iVar4 + iVar3;
			index = index + 1;
			pSVar1 = this->Heroes;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x4AB890 Offset: 0x4AAC90 VA: 0x1804AB890
	public int GetNumActiveEnemies()
	{
		// Ghidra: int32_t BattleSaveData__GetNumActiveEnemies(BattleSaveData_o *this, MethodInfo *method)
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
		pSVar1 = this->Pieces;
		while (pSVar1 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
			if (pSVar1->_size <= index) {
				return iVar6;
			}
			pSVar1 = this->Pieces;
			if ((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),iVar5 == 0)) break;
			iVar4 = *(int32_t *)(iVar5 + 0x10);
			bVar3 = StatUtl__IsPassivePiece(iVar4);
			if (!bVar3) {
				pSVar1 = this->Pieces;
				if ((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),iVar5 == 0)) break;
				if (*(int *)(iVar5 + 0x48) != 1) {
					iVar6 = iVar6 + 1;
				}
			}
			index = index + 1;
			pSVar1 = this->Pieces;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x4AB490 Offset: 0x4AA890 VA: 0x1804AB490
	public float GetActiveEnemyArea()
	{
		// Ghidra: float BattleSaveData__GetActiveEnemyArea(BattleSaveData_o *this, MethodInfo *method)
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
		pSVar1 = this->Pieces;
		while (pSVar1 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
			if (pSVar1->_size <= index) {
				return fVar6;
			}
			pSVar1 = this->Pieces;
			if ((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),iVar4 == 0)) break;
			p = *(int32_t *)(iVar4 + 0x10);
			bVar3 = StatUtl__IsPassivePiece(p);
			if (!bVar3) {
				pSVar1 = this->Pieces;
				if ((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),iVar4 == 0)) break;
				if (*(int *)(iVar4 + 0x48) != 1) {
					pSVar1 = this->Pieces;
					if (((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) || (__this_00 = (GridPieceInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__), __this_00 == (GridPieceInst_o *)0x0)) || (pGVar5 = GridPieceInst__GetInfo(__this_00),pGVar5 == (GridPieceInfo_o *)0x0)) break;
					fVar6 = fVar6 + pGVar5->GridHeight * pGVar5->GridWidth;
				}
			}
			index = index + 1;
			pSVar1 = this->Pieces;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar6 = (float)(*pcVar2)();
		return fVar6;
	}

	// RVA: 0x4AB680 Offset: 0x4AAA80 VA: 0x1804AB680
	public float GetLowestEnemyY()
	{
		// Ghidra: float BattleSaveData__GetLowestEnemyY(BattleSaveData_o *this, MethodInfo *method)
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
		pSVar1 = this->Pieces;
		while (pSVar1 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
			if (pSVar1->_size <= index) {
				return fVar6;
			}
			pSVar1 = this->Pieces;
			if ((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),iVar4 == 0)) break;
			p = *(int32_t *)(iVar4 + 0x10);
			bVar3 = StatUtl__IsPassivePiece(p);
			if (!bVar3) {
				pSVar1 = this->Pieces;
				if ((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),iVar4 == 0)) break;
				if (*(int *)(iVar4 + 0x48) != 1) {
					pSVar1 = this->Pieces;
					if (((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),iVar4 == 0)) || (*(GridPieceObj_o **)(iVar4 + 0x80) == (GridPieceObj_o *)0x0)) break;
					fVar5 = GridPieceObj__GetBotY(*(GridPieceObj_o **)(iVar4 + 0x80));
					if (fVar5 < fVar6) {
						fVar6 = fVar5;
					}
				}
			}
			index = index + 1;
			pSVar1 = this->Pieces;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar6 = (float)(*pcVar2)();
		return fVar6;
	}

	// RVA: 0x4AB9D0 Offset: 0x4AADD0 VA: 0x1804AB9D0
	public bool HasBossPiece()
	{
		// Ghidra: bool BattleSaveData__HasBossPiece(BattleSaveData_o *this, MethodInfo *method)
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
		pSVar1 = this->Pieces;
		while (pSVar1 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
			if (pSVar1->_size <= index) {
				return false;
			}
			pSVar1 = this->Pieces;
			if ((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),iVar5 == 0)) break;
			if (*(int *)(iVar5 + 0x48) != 1) {
				pSVar1 = this->Pieces;
				if ((pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),iVar5 == 0)) break;
				p = *(int32_t *)(iVar5 + 0x10);
				bVar3 = StatUtl__IsBoss(p);
				if (bVar3) {
					return true;
				}
			}
			index = index + 1;
			pSVar1 = this->Pieces;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x4ABAF0 Offset: 0x4AAEF0 VA: 0x1804ABAF0
	public bool IsGameplayOver()
	{
		// Ghidra: bool BattleSaveData__IsGameplayOver(BattleSaveData_o *this, MethodInfo *method)
		if (this->CompletedLevel == false) {
			return false;
		}
		return this->IsEndless == false;
	}
}
