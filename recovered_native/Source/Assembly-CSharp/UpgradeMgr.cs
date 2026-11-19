// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: UpgradeMgr
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class UpgradeMgr : SerializedMonoBehaviour // TypeDefIndex: 925
{
	// Fields
	public static UpgradeMgr I; // 0x0
	[Header("Loc")]
	[NamedArray(typeof(PropertyType))]
	public string[] PropertySlugs; // 0x60
	[NamedArray(typeof(PropertyType))]
	public string[] PropertyLabels; // 0x68
	[NamedArray(typeof(StatType))]
	public string[] StatSlugs; // 0x70
	[NamedArray(typeof(StatType))]
	public string[] StatLabels; // 0x78
	[NamedArray(typeof(StatPropType))]
	public string[] StatPropertyLabels; // 0x80
	[NamedArray(typeof(StatType))]
	public string[] StatEffectLabels; // 0x88
	[Header("Crv")]
	[NamedArray(typeof(StatCrvType))]
	public AnimationCurve[] CrvStatWeight; // 0x90
	[NamedArray(typeof(StatCrvType))]
	public float[][] StatLvlWeight; // 0x98
	[Header("Runtime")]
	public float DefenseMult; // 0xA0
	public float HeroDamageMult; // 0xA4
	public float AOEDamageMult; // 0xA8
	public float StatusEffectDamageMult; // 0xAC
	public float StatusEffectLengthMult; // 0xB0
	public float PassivePowerMult; // 0xB4
	public float BackCritChance; // 0xB8
	public float RightCritChance; // 0xBC
	public float LeftCritChance; // 0xC0
	public float FrontCritChance; // 0xC4
	public CharInfo CurChar; // 0xC8
	public List<CharInfo> ComboChars; // 0xD0
	public int MaxHealth; // 0xD8
	public int BonusHeroDamage; // 0xDC
	public int NumFollowers; // 0xE0
	public int BaseNumFollowers; // 0xE4
	public int NumMultiHeroes; // 0xE8
	public int FollowerDamageMin; // 0xEC
	public int FollowerDamageMax; // 0xF0
	public int BonusFollowerDamageMin; // 0xF4
	public int BonusFollowerDamageMax; // 0xF8
	public float MoveSpeed; // 0xFC
	public float MoveSpeedWhileShooting; // 0x100
	public float BaseSpeed; // 0x104
	public float PeakSpeed; // 0x108
	public float Acceleration; // 0x10C
	public float CritChance; // 0x110
	public float CritMultiplier; // 0x114
	public float FireRate; // 0x118
	public float ReloadTime; // 0x11C
	public float BallReturnSpeed; // 0x120
	public float BounceBonusDamagePct; // 0x124
	public float EachBabyBallBonusDmgPct; // 0x128
	public float PickupRange; // 0x12C
	public float BonusCatchRange; // 0x130
	public float BonusXPDropped; // 0x134
	public float BonusGoldDropped; // 0x138
	public float BonusCharXP; // 0x13C
	public float DamageReduction; // 0x140
	public int ThornsAmt; // 0x144
	public float DodgeChance; // 0x148
	public float ProjSpeedMult; // 0x14C
	public int SelfDamagePerShot; // 0x150
	public int HealthPerKill; // 0x154
	public float AimScatter; // 0x158
	public float BounceScatter; // 0x15C
	public float GemBabyChance; // 0x160
	public int GemWindBallLvl; // 0x164
	public float OverhealEfficiency; // 0x168
	public float WallBonusDamagePct; // 0x16C
	public float NonWallBonusDamagePct; // 0x170
	public float NonBackBonusDamagePct; // 0x174
	public bool IsEthereal; // 0x178
	public int MinCatchBabies; // 0x17C
	public int MaxCatchBabies; // 0x180
	public float ShootKnockbackAmt; // 0x184
	public float MaxDecayingDamagePct; // 0x188
	public float DamageDecayPerBounce; // 0x18C
	public float MinDecayingDamagePct; // 0x190
	public float AllyHealthMult; // 0x194
	public float ColumnSlowPct; // 0x198
	public float PoisonZombieChance; // 0x19C
	public int MinHealBabies; // 0x1A0
	public int MaxHealBabies; // 0x1A4
	public int MinFrozenSpikeDamage; // 0x1A8
	public int MaxFrozenSpikeDamage; // 0x1AC
	public int MinBonusFireBallDamage; // 0x1B0
	public int MaxBonusFireBallDamage; // 0x1B4
	public bool PierceAllies; // 0x1B8
	public int AllyPierceHeal; // 0x1BC
	public float AllyPierceHealChance; // 0x1C0
	public int AllyHitSelfHeal; // 0x1C4
	public int ProjHealAmt; // 0x1C8
	public float ProjHealChance; // 0x1CC
	public float ProjReflectChance; // 0x1D0
	public int ProjArrowReflectMin; // 0x1D4
	public int ProjArrowReflectMax; // 0x1D8
	public float OnionRange; // 0x1DC
	public int OnionMinDamage; // 0x1E0
	public int OnionMaxDamage; // 0x1E4
	public PassiveInst BabyRattlePassive; // 0x1E8
	public PassiveInst UpturnedHatchetPassive; // 0x1F0
	public float BallDamageMult; // 0x1F8
	public float EachEnemyBonusDmgPct; // 0x1FC
	public float CurseKillChance; // 0x200
	public float CharmKillChance; // 0x204
	public float BlindCritChance; // 0x208
	public float ColCritChance; // 0x20C
	public float DetectKillChance; // 0x210
	public float TouchKillChance; // 0x214
	public float ShieldCooldownLength; // 0x218
	public bool IsSideGhost; // 0x21C
	public int CritBonusDamageMin; // 0x220
	public int CritBonusDamageMax; // 0x224
	public int CorpseExplodeDamageMin; // 0x228
	public int CorpseExplodeDamageMax; // 0x22C
	public int CorpseBombLvl; // 0x230
	public float EtherealDamagePct; // 0x234
	public float GhostDamagePct; // 0x238
	public float SideGhostDamagePct; // 0x23C
	public int MinCornucopiaBabies; // 0x240
	public int MaxCornucopiaBabies; // 0x244
	public float CritKillChance; // 0x248
	public bool AvoidObstacles; // 0x24C
	public float BounceRandomDamage; // 0x250
	public PassiveInst SpikedCollarPassive; // 0x258
	public PassiveInst MagicStaffPassive; // 0x260
	public PassiveInst BoulderPassive; // 0x268
	public int[] MiscBonusesInt; // 0x270
	public float[] MiscBonusesFloat; // 0x278
	public int TgtXP; // 0x280
	public DelegateUtl.NoArgsEvent OnHeroesChanged; // 0x288
	public DelegateUtl.NoArgsEvent OnPassivesChanged; // 0x290
	public const int kEnduranceHealthFactor = 10;

	// Methods

	// RVA: 0x4E6C20 Offset: 0x4E6020 VA: 0x1804E6C20
	private void Awake()
	{
		// Ghidra: void UpgradeMgr__Awake(UpgradeMgr_o *this, MethodInfo *method)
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
		UpgradeMgr_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(UpgradeMgr_TypeInfo->static_fields,this);
		pSVar4 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0x1f);
		this->MiscBonusesInt = pSVar4;
		thunk_FUN_180331db0(&this->MiscBonusesInt,pSVar4);
		pSVar5 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,0x13);
		this->MiscBonusesFloat = pSVar5;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->MiscBonusesFloat >> 0xc);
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

	// RVA: 0x4ED930 Offset: 0x4ECD30 VA: 0x1804ED930
	private void Start()
	{
		// Ghidra: void UpgradeMgr__Start(UpgradeMgr_o *this, MethodInfo *method)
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
		if (pSVar2->MetaSave != (MetaSaveData_o *)0x0) {
			pCVar3 = this->CurChar;
			bVar8 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar3,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				pSVar2 = SaveMgr_TypeInfo->static_fields->I;
				if ((pSVar2 != (SaveMgr_o *)0x0) && (pMVar4 = pSVar2->MetaSave, pMVar4 != (MetaSaveData_o *)0x0)) {
					if (0x1e < pMVar4->LastChar) {
						return;
					}
					pIVar5 = InfoDB_TypeInfo->static_fields->I;
					if (pIVar5 != (InfoDB_o *)0x0) {
						pCVar6 = pIVar5->Chars;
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
							if (((pSVar2 != (SaveMgr_o *)0x0) && (pCVar3 != (CharInfo_o *)0x0)) && (pMVar4 = pSVar2->MetaSave, pMVar4 != (MetaSaveData_o *)0x0)) {
								pMVar4->LastChar = pCVar3->Type;
								pSVar2 = SaveMgr_TypeInfo->static_fields->I;
								if (pSVar2 != (SaveMgr_o *)0x0) {
									SaveMgr__MarkMetaDirty(pSVar2);
									this->CurChar = pCVar3;
									thunk_FUN_180331db0(&this->CurChar,pCVar3);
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

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void InitGame()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x4E7BB0 Offset: 0x4E6FB0 VA: 0x1804E7BB0
	public void CalculateStats()
	{
		// Ghidra: void UpgradeMgr__CalculateStats(UpgradeMgr_o *this, MethodInfo *method)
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
		fVar35 = UpgradeMgr__CalculateStatPropFloat(this,1);
		this->HeroDamageMult = fVar35;
		fVar35 = UpgradeMgr__CalculateStatPropFloat(this,0xe);
		this->DefenseMult = fVar35;
		fVar35 = UpgradeMgr__CalculateStatPropFloat(this,0xb);
		this->AOEDamageMult = fVar35;
		pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
		if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_1804eb5d0;
		fVar36 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x2a,false);
		this->AOEDamageMult = fVar36 * 0.01 + fVar35;
		fVar35 = UpgradeMgr__CalculateStatPropFloat(this,0xc);
		this->StatusEffectDamageMult = fVar35;
		pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
		if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_1804eb5d0;
		fVar36 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x29,false);
		this->StatusEffectDamageMult = fVar36 * 0.01 + fVar35;
		fVar35 = UpgradeMgr__CalculateStatPropFloat(this,0xd);
		this->PassivePowerMult = fVar35;
		pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
		if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_1804eb5d0;
		fVar36 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x2d,false);
		iVar2 = this->NumFollowers;
		this->StatusEffectLengthMult = 1.0;
		fVar35 = fVar36 * 0.01 + fVar35;
		this->PassivePowerMult = fVar35;
		this->AllyHealthMult = fVar35;
		iVar19 = UpgradeMgr__CalculateStatPropInt(this,2);
		this->NumFollowers = iVar19;
		pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
		if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1804eb5d0;
		bVar18 = CharBattleInst__HasProp(pCVar4,0xd);
		index = 0;
		if (bVar18) {
	LAB_1804e7f08:
			this->NumFollowers = 0;
		}
		else {
			pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
			if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1804eb5d0;
			bVar18 = CharBattleInst__HasProp(pCVar4,0xb);
			if (bVar18) goto LAB_1804e7f08;
			pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
			if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1804eb5d0;
			bVar18 = CharBattleInst__HasProp(pCVar4,0x1a);
			if (bVar18) goto LAB_1804e7f08;
		}
		bVar18 = DAT_1834424bd == '\0';
		this->BaseNumFollowers = this->NumFollowers;
		if (bVar18) {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_1834424bd = '\x01';
		}
		iVar19 = StatUtl__GetScalingStat(3);
		iVar19 = UpgradeMgr__GetCurStat(this,iVar19);
		pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
		iVar20 = StatUtl__GetScalingStat(3);
		if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_1804eb5d0;
		iVar20 = BuildingMgr__GetScaling(pBVar3,iVar20);
		if (DAT_1834424be == '\0') {
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_1834424be = '\x01';
		}
		fVar35 = StatUtl__GetScalingMult(iVar20);
		method_00 = (MethodInfo *)0x0;
		auVar39._0_4_ = (fVar35 * (float)iVar19) / 5.0;
		auVar39._4_12_ = extraout_var;
		FUN_1803925a0(auVar39._0_8_);
		System_UInt32__GetTypeCode__ICF14(0,method_00);
		iVar21 = FUN_1803925a0();
		if (CharBattleInst_TypeInfo->static_fields->I != (CharBattleInst_o *)0x0) {
			fVar35 = CharBattleInst__GetBallDamageMult(CharBattleInst_TypeInfo->static_fields->I);
			auVar40._0_4_ = fVar35 * (float)iVar21;
			auVar40._4_12_ = extraout_var_00;
			iVar21 = FUN_1803925a0(auVar40._0_8_,0);
		}
		this->FollowerDamageMin = iVar21;
		iVar19 = UpgradeMgr__CalculateStatPropIntMax(this,3);
		this->FollowerDamageMax = iVar19;
		this->BonusFollowerDamageMin = 0;
		this->BonusFollowerDamageMax = 0;
		iVar19 = UpgradeMgr__CalculateStatPropInt(this,4);
		this->NumMultiHeroes = iVar19;
		fVar35 = UpgradeMgr__CalculateStatPropFloat(this,6);
		this->MoveSpeed = fVar35;
		this->MoveSpeedWhileShooting = fVar35 * 0.7;
		pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
		if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1804eb5d0;
		bVar18 = CharBattleInst__HasProp(pCVar4,9);
		if (bVar18) {
	LAB_1804e8134:
			this->MoveSpeedWhileShooting = this->MoveSpeed;
		}
		else {
			pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
			if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1804eb5d0;
			iVar19 = CharBattleInst__GetAimMode(pCVar4);
			if (iVar19 == 1) goto LAB_1804e8134;
			pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
			if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1804eb5d0;
			bVar18 = CharBattleInst__HasProp(pCVar4,3);
			if (bVar18) goto LAB_1804e8134;
		}
		fVar35 = UpgradeMgr__CalculateStatPropFloat(this,5);
		this->BaseSpeed = fVar35;
		pGVar5 = GridMgr_TypeInfo->static_fields->I;
		bVar18 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar5,(UnityEngine_Object_o *)0x0);
		if (bVar18) {
			pGVar5 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar5 == (GridMgr_o *)0x0) goto LAB_1804eb5d0;
			if (pGVar5->CurTwitchEvent == 6) {
				this->BaseSpeed = this->BaseSpeed * 0.25;
			}
		}
		fVar35 = this->BaseSpeed;
		this->PeakSpeed = fVar35 + fVar35;
		fVar35 = UpgradeMgr__CalculateStatPropFloat(this,7);
		this->Acceleration = fVar35;
		pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
		if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1804eb5d0;
		bVar18 = CharBattleInst__HasProp(pCVar4,7);
		if (bVar18) {
	LAB_1804e8286:
			this->Acceleration = this->Acceleration * 0.5;
		}
		else {
			pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
			if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1804eb5d0;
			bVar18 = CharBattleInst__HasProp(pCVar4,3);
			if (bVar18) goto LAB_1804e8286;
		}
		fVar35 = UpgradeMgr__CalculateStatPropFloat(this,8);
		this->CritChance = fVar35;
		pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
		if (pCVar4 != (CharBattleInst_o *)0x0) {
			bVar18 = CharBattleInst__HasType(pCVar4,0xb);
			if (bVar18) {
				fVar35 = this->CritChance + 0.1;
				if (1.0 < fVar35) {
					fVar35 = 1.0;
				}
				this->CritChance = fVar35;
			}
			pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
			if (pCVar4 != (CharBattleInst_o *)0x0) {
				iVar19 = CharBattleInst__GetTimeMode(pCVar4);
				if (iVar19 == 1) {
					this->BaseSpeed = this->BaseSpeed * 1.5;
					fVar35 = this->Acceleration;
					this->PeakSpeed = this->PeakSpeed * 10.0;
					this->Acceleration = fVar35 + fVar35;
				}
				fVar35 = UpgradeMgr__CalculateStatPropFloat(this,9);
				this->FireRate = fVar35;
				pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
				if (pCVar4 != (CharBattleInst_o *)0x0) {
					bVar18 = CharBattleInst__HasProp(pCVar4,9);
					if (bVar18) {
						fVar35 = this->FireRate;
						this->FireRate = fVar35 + fVar35;
					}
					fVar35 = UpgradeMgr__CalculateStatPropFloat(this,10);
					this->BallReturnSpeed = 8.0;
					this->ReloadTime = fVar35 * 3.0;
					iVar19 = UpgradeMgr__CalculateStatPropInt(this,0);
					this->MaxHealth = iVar19;
					pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
					if (pCVar4 != (CharBattleInst_o *)0x0) {
						bVar18 = CharBattleInst__HasProp(pCVar4,0x13);
						if (bVar18) {
							iVar21 = this->MaxHealth;
							this->MaxHealth = (int)(iVar21 + (iVar21 >> 0x1f & 3U)) >> 2;
						}
						this->BonusHeroDamage = 0;
						pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
						if (pCVar4 != (CharBattleInst_o *)0x0) {
							fVar35 = CharBattleInst__GetAimScatter__ICF2(pCVar4);
							this->AimScatter = fVar35;
							pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
							if (pCVar4 != (CharBattleInst_o *)0x0) {
								fVar35 = CharBattleInst__GetAimScatter__ICF2(pCVar4);
								this->BounceScatter = fVar35;
								pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
								if (pBVar3 != (BuildingMgr_o *)0x0) {
									this->PickupRange = pBVar3->BonusPickupRange + 0.85;
									pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
									if (pCVar4 != (CharBattleInst_o *)0x0) {
										bVar18 = CharBattleInst__HasProp(pCVar4,3);
										if (bVar18) {
											this->PickupRange = this->PickupRange + 0.25;
										}
										this->BonusCatchRange = 0.0;
										this->BonusXPDropped = 0.0;
										this->BonusCharXP = 0.0;
										pLVar6 = LevelMgr_TypeInfo->static_fields->I;
										if (pLVar6 != (LevelMgr_o *)0x0) {
											iVar19 = LevelMgr__GetGoldBonusPct(LevelMgr_TypeInfo->static_fields->I,pLVar6->CurDifficulty);
											this->DamageReduction = 0.0;
											this->ThornsAmt = 0;
											this->DodgeChance = 0.0;
											this->ProjSpeedMult = 1.0;
											this->SelfDamagePerShot = 0;
											this->HealthPerKill = 0;
											this->GemBabyChance = 0.0;
											this->GemWindBallLvl = 0;
											this->BackCritChance = 0.0;
											this->RightCritChance = 0.0;
											this->LeftCritChance = 0.0;
											this->FrontCritChance = 0.0;
											this->OverhealEfficiency = 0.0;
											this->WallBonusDamagePct = 0.0;
											this->NonWallBonusDamagePct = 0.0;
											this->NonBackBonusDamagePct = 0.0;
											this->IsEthereal = false;
											this->MinCatchBabies = 0;
											this->MaxCatchBabies = 0;
											this->BonusGoldDropped = (float)iVar19 * 0.01;
											this->ShootKnockbackAmt = 0.0;
											this->MaxDecayingDamagePct = 0.0;
											this->DamageDecayPerBounce = 0.0;
											this->MinDecayingDamagePct = 0.0;
											this->ColumnSlowPct = 0.0;
											this->PoisonZombieChance = 0.0;
											this->MinHealBabies = 0;
											this->MaxHealBabies = 0;
											this->MinFrozenSpikeDamage = 0;
											this->MaxFrozenSpikeDamage = 0;
											this->MinBonusFireBallDamage = 0;
											this->MaxBonusFireBallDamage = 0;
											this->PierceAllies = false;
											this->AllyPierceHeal = 0;
											this->AllyPierceHealChance = 0.0;
											this->AllyHitSelfHeal = 0;
											this->ProjHealAmt = 0;
											this->ProjHealChance = 0.0;
											this->ProjReflectChance = 0.0;
											this->OnionRange = 0.0;
											this->OnionMinDamage = 0;
											this->OnionMaxDamage = 0;
											this->BabyRattlePassive = (PassiveInst_o *)0x0;
											thunk_FUN_180331db0(&this->BabyRattlePassive,0);
											this->UpturnedHatchetPassive = (PassiveInst_o *)0x0;
											thunk_FUN_180331db0(&this->UpturnedHatchetPassive,0);
											this->CurseKillChance = 0.0;
											this->CharmKillChance = 0.0;
											this->BlindCritChance = 0.0;
											this->ColCritChance = 0.0;
											this->SpikedCollarPassive = (PassiveInst_o *)0x0;
											thunk_FUN_180331db0(&this->SpikedCollarPassive,0);
											this->DetectKillChance = 0.0;
											this->TouchKillChance = 0.0;
											this->ShieldCooldownLength = 0.0;
											this->IsSideGhost = false;
											this->CritBonusDamageMin = 0;
											this->CritBonusDamageMax = 0;
											this->CorpseExplodeDamageMin = 0;
											this->CorpseExplodeDamageMax = 0;
											this->CorpseBombLvl = 0;
											this->EtherealDamagePct = 0.0;
											this->GhostDamagePct = 0.0;
											this->SideGhostDamagePct = 0.0;
											this->MinCornucopiaBabies = 0;
											this->MaxCornucopiaBabies = 0;
											this->CritKillChance = 0.0;
											this->AvoidObstacles = false;
											this->ProjArrowReflectMin = 0;
											this->ProjArrowReflectMax = 0;
											this->BounceBonusDamagePct = 0.0;
											this->EachBabyBallBonusDmgPct = 0.0;
											this->BallDamageMult = 1.0;
											this->EachEnemyBonusDmgPct = 0.0;
											this->BounceRandomDamage = 0.0;
											this->MagicStaffPassive = (PassiveInst_o *)0x0;
											thunk_FUN_180331db0(&this->MagicStaffPassive,0);
											this->BoulderPassive = (PassiveInst_o *)0x0;
											thunk_FUN_180331db0(&this->BoulderPassive,0);
											pSVar24 = this->MiscBonusesInt;
											if (pSVar24 != (System_Int32_array *)0x0) {
												lVar33 = 0x20;
												lVar34 = 0x20;
												uVar28 = index;
												do {
													if (*(int *)&pSVar24->max_length <= (int)uVar28) {
														pSVar25 = this->MiscBonusesFloat;
														uVar28 = index;
														if (pSVar25 != (System_Single_array *)0x0) goto LAB_1804e8762;
														break;
													}
													if (pSVar24 == (System_Int32_array *)0x0) break;
													if (*(uint *)&pSVar24->max_length <= uVar28) goto LAB_1804eb5d6;
													*(undefined4 *)((longlong)pSVar24->m_Items + lVar34 + -0x20) = 0;
													uVar28 = uVar28 + 1;
													pSVar24 = this->MiscBonusesInt;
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
			pSVar25 = this->MiscBonusesFloat;
			lVar33 = lVar33 + 4;
			uVar28 = uVar28 + 1;
			if (pSVar25 == (System_Single_array *)0x0) break;
	LAB_1804e8762:
			if (*(int *)&pSVar25->max_length <= (int)uVar28) {
				if (BattleSaveData_TypeInfo->static_fields->I == (BattleSaveData_o *)0x0) goto LAB_1804e88c9;
				this->MoveSpeed = (float)(BattleSaveData_TypeInfo->static_fields->I->fields).NumTimesExpanded + this->MoveSpeed;
				pBVar29 = BattleSaveData_TypeInfo->static_fields->I;
				uVar28 = index;
				if (pBVar29 != (BattleSaveData_o *)0x0) goto LAB_1804e87f0;
				break;
			}
		}
		goto LAB_1804eb5d0;
	LAB_1804e87f0:
		pSVar7 = pBVar29->PlayerStatusEffects;
		if (pSVar7 == (System_Collections_Generic_List_PlayerStatusEffect__o *)0x0) goto LAB_1804eb5d0;
		if (pSVar7->_size <= (int)uVar28) goto LAB_1804e88c9;
		pBVar29 = BattleSaveData_TypeInfo->static_fields->I;
		if (((pBVar29 == (BattleSaveData_o *)0x0) || (pSVar7 = pBVar29->PlayerStatusEffects,pSVar7 == (System_Collections_Generic_List_PlayerStatusEffect__o *)0x0)) || (iVar26 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,uVar28,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PlayerStatusEffect>_get_Item__),iVar26 == 0)) goto LAB_1804eb5d0;
		if (*(int *)(iVar26 + 0x10) == 0) {
			this->HeroDamageMult = ((float)*(int *)(iVar26 + 0x1c) * 0.01 + 1.0) * this->HeroDamageMult;
		}
		else if (*(int *)(iVar26 + 0x10) == 1) {
			this->MoveSpeed = (float)*(int *)(iVar26 + 0x1c) * 0.01 * this->MoveSpeed;
			this->MoveSpeedWhileShooting = (float)*(int *)(iVar26 + 0x1c) * 0.01 * this->MoveSpeedWhileShooting;
		}
		uVar28 = uVar28 + 1;
		pBVar29 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar29 == (BattleSaveData_o *)0x0) goto LAB_1804eb5d0;
		goto LAB_1804e87f0;
	joined_r0x0001804e8a59:
		if (pSVar11 == (SaveMgr_o *)0x0) goto LAB_1804eb5d0;
		ppPVar32 = &this->SpikedCollarPassive;
		ppPVar31 = &this->UpturnedHatchetPassive;
		pBVar29 = pSVar11->BattleSave;
		if ((pBVar29 == (BattleSaveData_o *)0x0) || (pSVar13 = pBVar29->Passives,pSVar13 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_1804eb5d0;
		if (pSVar13->_size <= (int)uVar28) goto LAB_1804eae2c;
		pSVar11 = SaveMgr_TypeInfo->static_fields->I;
		if (((pSVar11 == (SaveMgr_o *)0x0) || (pBVar29 = pSVar11->BattleSave, pBVar29 == (BattleSaveData_o *)0x0)) || ((pSVar13 = pBVar29->Passives,pSVar13 == (System_Collections_Generic_List_PassiveInst__o *)0x0 || (pPVar27 = (PassiveInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar13,uVar28,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__),pPVar27 == (PassiveInst_o *)0x0)))) goto LAB_1804eb5d0;
		switch(pPVar27->Type) {
		case 0:
			fVar35 = this->HeroDamageMult;
			iVar21 = FUN_1800037f0(5,pPVar27,10);
			this->HeroDamageMult = ((float)iVar21 * 0.01 + 1.0) * fVar35;
			break;
		case 1:
			iVar21 = this->FollowerDamageMin;
			iVar23 = FUN_1800037f0(5,pPVar27,10,0xffffffff);
			iVar19 = FUN_1803a7970((float)iVar23 * 0.01 * (float)iVar21,0);
			iVar21 = this->FollowerDamageMax;
			this->BonusFollowerDamageMin = iVar19;
			iVar23 = FUN_1800037f0(5,pPVar27,10);
			iVar19 = FUN_1803a7970((float)iVar23 * 0.01 * (float)iVar21,0);
			this->BonusFollowerDamageMax = iVar19;
			break;
		case 2:
			fVar35 = this->MoveSpeed;
			iVar21 = FUN_1800037f0(5,pPVar27,0x4d);
			fVar35 = ((float)iVar21 * 0.01 + 1.0) * fVar35;
			this->MoveSpeed = fVar35;
			this->MoveSpeedWhileShooting = fVar35;
			break;
		case 3:
			fVar35 = this->BaseSpeed;
			iVar21 = FUN_1800037f0(5,pPVar27,0xe);
			this->BaseSpeed = ((float)iVar21 * 0.01 + 1.0) * fVar35;
			this->ShootKnockbackAmt = this->ShootKnockbackAmt + 0.1;
			break;
		case 4:
			fVar35 = this->NonWallBonusDamagePct;
			iVar21 = FUN_1800037f0(5,pPVar27,10);
			this->NonWallBonusDamagePct = (float)iVar21 * 0.01 + fVar35;
			break;
		case 5:
			fVar35 = this->PickupRange;
			iVar21 = FUN_1800037f0(5,pPVar27,0x1b,0xffffffff);
			fVar36 = this->BonusCatchRange;
			this->PickupRange = (float)iVar21 * 0.01 + fVar35;
			iVar21 = FUN_1800037f0(5,pPVar27,0x1b);
			this->BonusCatchRange = (float)iVar21 * 0.01 * 0.5 + fVar36;
			break;
		case 7:
			this->BabyRattlePassive = pPVar27;
			thunk_FUN_180331db0(&this->BabyRattlePassive,pPVar27);
			iVar21 = this->NumFollowers;
			iVar23 = FUN_1800037f0(5,pPVar27,0x49);
			iVar19 = FUN_1803925a0((float)(iVar23 * iVar21) * 0.01,0);
			this->NumFollowers = iVar19;
			this->AimScatter = this->AimScatter + 0.075;
			break;
		case 10:
			fVar35 = this->DamageReduction;
			iVar21 = FUN_1800037f0(5,pPVar27,0x27);
			this->DamageReduction = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0xb:
			fVar35 = this->FireRate;
			iVar21 = FUN_1800037f0(5,pPVar27,0x28);
			this->FireRate = ((float)iVar21 * 0.01 + 1.0) * fVar35;
			break;
		case 0xc:
			fVar35 = this->AOEDamageMult;
			iVar21 = FUN_1800037f0(5,pPVar27,0x29);
			this->AOEDamageMult = (float)iVar21 * 0.01 + fVar35;
			this->MagicStaffPassive = pPVar27;
			thunk_FUN_180331db0(&this->MagicStaffPassive,pPVar27);
			break;
		case 0xd:
		case 0x40:
			iVar21 = FUN_1800037f0(5,pPVar27,10,0xffffffff);
			this->MaxDecayingDamagePct = (float)iVar21 * 0.01;
			iVar21 = FUN_1800037f0(5,pPVar27,0x4f,0xffffffff);
			this->DamageDecayPerBounce = (float)iVar21 * 0.01;
			iVar21 = FUN_1800037f0(5,pPVar27,0x50);
			this->MinDecayingDamagePct = (float)iVar21 * 0.01;
			break;
		case 0xe:
			fVar35 = this->AllyHealthMult;
			iVar21 = FUN_1800037f0(5,pPVar27,0x53);
			this->AllyHealthMult = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0xf:
			iVar21 = this->ThornsAmt;
			iVar23 = FUN_1800037f0(5,pPVar27,0x2c);
			this->ThornsAmt = iVar23 + iVar21;
			break;
		case 0x10:
			fVar35 = this->DodgeChance;
			iVar21 = FUN_1800037f0(5,pPVar27,0x2d);
			this->DodgeChance = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x11:
			iVar21 = this->MinCatchBabies;
			iVar22 = FUN_1800037f0(5,pPVar27,0x32,0xffffffff);
			iVar23 = this->MaxCatchBabies;
			this->MinCatchBabies = iVar22 + iVar21;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x33,0xffffffff);
			this->MaxCatchBabies = iVar21 + iVar23;
			break;
		case 0x14:
			piVar1 = &this->SelfDamagePerShot;
			*piVar1 = *piVar1 + 2;
			iVar21 = this->HealthPerKill;
			iVar23 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x48,0xffffffff);
			this->HealthPerKill = iVar23 + iVar21;
			break;
		case 0x15:
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x9b,0xffffffff);
			this->ProjReflectChance = (float)iVar21 * 0.01;
			break;
		case 0x16:
			fVar35 = this->GemBabyChance;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x4a,0xffffffff);
			this->GemBabyChance = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x17:
			this->IsEthereal = true;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,10,0xffffffff);
			this->EtherealDamagePct = (float)iVar21 * 0.01;
			break;
		case 0x18:
		case 100:
			fVar35 = this->BackCritChance;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x52,0xffffffff);
			this->BackCritChance = (float)iVar21 * 0.001 + fVar35;
			break;
		case 0x19:
			fVar35 = this->RightCritChance;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x52,0xffffffff);
			this->RightCritChance = (float)iVar21 * 0.001 + fVar35;
			break;
		case 0x1a:
			fVar35 = this->LeftCritChance;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x52,0xffffffff);
			this->LeftCritChance = (float)iVar21 * 0.001 + fVar35;
			break;
		case 0x1b:
			fVar35 = this->FrontCritChance;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x52,0xffffffff);
			this->FrontCritChance = (float)iVar21 * 0.001 + fVar35;
			break;
		case 0x1c:
			fVar35 = this->OverhealEfficiency;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x4c,0xffffffff);
			this->OverhealEfficiency = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x1d:
			fVar35 = this->WallBonusDamagePct;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,10,0xffffffff);
			this->WallBonusDamagePct = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x1f:
			fVar35 = this->ColumnSlowPct;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x35,0xffffffff);
			this->ColumnSlowPct = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x21:
			fVar35 = this->PoisonZombieChance;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x56,0xffffffff);
			this->PoisonZombieChance = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x22:
			iVar21 = this->MinHealBabies;
			iVar22 = pPVar27->GetProperty(0x32,0xffffffff) /*virtual slot 5*/;
			iVar23 = this->MaxHealBabies;
			this->MinHealBabies = iVar22 + iVar21;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x33,0xffffffff);
			this->MaxHealBabies = iVar21 + iVar23;
			break;
		case 0x23:
			iVar21 = this->MinFrozenSpikeDamage;
			iVar22 = pPVar27->GetProperty(0,0xffffffff) /*virtual slot 5*/;
			iVar23 = this->MaxFrozenSpikeDamage;
			this->MinFrozenSpikeDamage = iVar22 + iVar21;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,1,0xffffffff);
			this->MaxFrozenSpikeDamage = iVar21 + iVar23;
			break;
		case 0x24:
			goto code_r0x0001804eaab9;
		case 0x25:
			fVar36 = this->CritChance;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x52,0xffffffff);
			goto code_r0x0001804e932b;
		case 0x26:
			iVar21 = this->HealthPerKill;
			iVar23 = pPVar27->GetProperty(0x48,0xffffffff) /*virtual slot 5*/;
			fVar35 = this->OverhealEfficiency;
			this->HealthPerKill = iVar23 + iVar21;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x4c,0xffffffff);
			this->OverhealEfficiency = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x27:
			this->PierceAllies = true;
			iVar19 = pPVar27->GetProperty(0x6c,0xffffffff) /*virtual slot 5*/;
			this->AllyPierceHeal = iVar19;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x7c,0xffffffff);
			this->AllyPierceHealChance = (float)iVar21 * 0.01;
			break;
		case 0x28:
			iVar19 = pPVar27->GetProperty(0x6c,0xffffffff) /*virtual slot 5*/;
			this->ProjHealAmt = iVar19;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x7c,0xffffffff);
			this->ProjHealChance = (float)iVar21 * 0.01;
			break;
		case 0x29:
			iVar19 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x6c,0xffffffff);
			this->AllyHitSelfHeal = iVar19;
			break;
		case 0x2a:
			iVar21 = pPVar27->GetProperty(0x16,0xffffffff) /*virtual slot 5*/;
			this->OnionRange = (float)iVar21;
			iVar19 = pPVar27->GetProperty(0,0xffffffff) /*virtual slot 5*/;
			this->OnionMinDamage = iVar19;
			iVar19 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,1,0xffffffff);
			this->OnionMaxDamage = iVar19;
			break;
		case 0x2b:
			*ppPVar31 = pPVar27;
			thunk_FUN_180331db0(ppPVar31,pPVar27);
			break;
		case 0x2c:
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x76,0xffffffff);
			this->CurseKillChance = (float)iVar21 * 0.01;
			break;
		case 0x2d:
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x77,0xffffffff);
			this->CharmKillChance = (float)iVar21 * 0.01;
			break;
		case 0x2e:
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x52,0xffffffff);
			this->BlindCritChance = (float)iVar21 * 0.001;
			break;
		case 0x2f:
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x52,0xffffffff);
			this->ColCritChance = (float)iVar21 * 0.001;
			break;
		case 0x30:
			*ppPVar32 = pPVar27;
			thunk_FUN_180331db0(ppPVar32,pPVar27);
			break;
		case 0x31:
			iVar21 = FUN_1800037f0(5,pPVar27,0x78);
			this->DetectKillChance = (float)iVar21 * 0.01;
			break;
		case 0x32:
			iVar21 = FUN_1800037f0(5,pPVar27,0x80);
			this->ShieldCooldownLength = (float)iVar21;
			break;
		case 0x33:
			this->IsSideGhost = true;
			iVar21 = FUN_1800037f0(5,pPVar27,10);
			this->SideGhostDamagePct = (float)iVar21 * 0.01;
			break;
		case 0x34:
			iVar19 = FUN_1800037f0(5,pPVar27,0,0xffffffff);
			this->CritBonusDamageMin = iVar19;
			iVar19 = FUN_1800037f0(5,pPVar27,1);
			this->CritBonusDamageMax = iVar19;
			break;
		case 0x35:
		case 0x62:
			iVar19 = FUN_1800037f0(5,pPVar27,0,0xffffffff);
			this->CorpseExplodeDamageMin = iVar19;
			iVar19 = FUN_1800037f0(5,pPVar27,1);
			this->CorpseExplodeDamageMax = iVar19;
			break;
		case 0x36:
			fVar36 = this->BaseSpeed * 0.5;
			this->BaseSpeed = fVar36;
			iVar21 = FUN_1800037f0(5,pPVar27,0xf,0xffffffff);
			fVar35 = this->BaseSpeed;
			this->Acceleration = (float)iVar21 * (fVar36 + fVar36) * 0.01;
			iVar21 = FUN_1800037f0(5,pPVar27,0x10);
			this->PeakSpeed = (float)iVar21 * (fVar35 + fVar35) * 0.01;
			break;
		case 0x37:
			this->IsEthereal = true;
			iVar21 = FUN_1800037f0(5,pPVar27,10);
			this->GhostDamagePct = (float)iVar21 * 0.01;
			break;
		case 0x38:
			iVar21 = this->MinCornucopiaBabies;
			iVar22 = FUN_1800037f0(5,pPVar27,0x32,0xffffffff);
			iVar23 = this->MaxCornucopiaBabies;
			this->MinCornucopiaBabies = iVar22 + iVar21;
			iVar21 = FUN_1800037f0(5,pPVar27,0x33);
			this->MaxCornucopiaBabies = iVar21 + iVar23;
			break;
		case 0x39:
			fVar35 = this->CritKillChance;
			iVar21 = FUN_1800037f0(5,pPVar27,0x99);
			this->CritKillChance = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x3a:
			fVar35 = this->MoveSpeed;
			iVar21 = FUN_1800037f0(5,pPVar27,0x4d,0xffffffff);
			fVar35 = ((float)iVar21 * 0.01 + 1.0) * fVar35;
			fVar36 = this->BaseSpeed;
			this->MoveSpeed = fVar35;
			this->MoveSpeedWhileShooting = fVar35;
			iVar21 = FUN_1800037f0(5,pPVar27,0xe);
			this->AvoidObstacles = true;
			this->BaseSpeed = ((float)iVar21 * 0.01 + 1.0) * fVar36;
			break;
		case 0x3b:
			iVar21 = FUN_1800037f0(5,pPVar27,0x9a);
			this->TouchKillChance = (float)iVar21 * 0.01;
			break;
		case 0x3c:
			fVar35 = this->CritKillChance;
			iVar21 = FUN_1800037f0(5,pPVar27,0x99,0xffffffff);
			fVar36 = this->CritChance;
			this->CritKillChance = (float)iVar21 * 0.01 + fVar35;
			iVar21 = FUN_1800037f0(5,pPVar27,0x52);
	code_r0x0001804e932b:
			this->CritChance = (float)iVar21 * 0.001 + fVar36;
			break;
		case 0x3d:
			iVar19 = FUN_1800037f0(5,pPVar27,0x32,0xffffffff);
			this->ProjArrowReflectMin = iVar19;
			iVar19 = FUN_1800037f0(5,pPVar27,0x33);
			this->ProjArrowReflectMax = iVar19;
			break;
		case 0x3e:
			fVar35 = this->BaseSpeed;
			iVar21 = FUN_1800037f0(5,pPVar27,0xf,0xffffffff);
			fVar36 = this->BaseSpeed;
			this->Acceleration = (float)iVar21 * (fVar35 + fVar35) * 0.01;
			iVar21 = FUN_1800037f0(5,pPVar27,0x10,0xffffffff);
			this->PeakSpeed = (float)iVar21 * (fVar36 + fVar36) * 0.01;
			iVar21 = FUN_1800037f0(5,pPVar27,10);
			this->BounceBonusDamagePct = (float)iVar21 * 0.01;
			break;
		case 0x3f:
			iVar19 = FUN_1800037f0(5,pPVar27,0xb3);
			this->GemWindBallLvl = iVar19;
			break;
		case 0x41:
			goto code_r0x0001804e9bb8;
		case 0x42:
			iVar21 = FUN_1800037f0(5,pPVar27,10,0xffffffff);
			this->EachEnemyBonusDmgPct = (float)iVar21 * 0.01;
			fVar35 = this->BallDamageMult;
			iVar21 = FUN_1800037f0(5,pPVar27,0x27);
			this->BallDamageMult = (1.0 - (float)iVar21 * 0.01) * fVar35;
			break;
		case 0x43:
			iVar21 = FUN_1800037f0(5,pPVar27,0xb4,0xffffffff);
			this->EachEnemyBonusDmgPct = (float)iVar21 * 0.001;
	code_r0x0001804e9bb8:
			iVar21 = FUN_1800037f0(5,pPVar27,0xb4);
			this->EachBabyBallBonusDmgPct = (float)iVar21 * 0.001;
			break;
		case 0x44:
			iVar19 = FUN_1800037f0(5,pPVar27,0xb3);
			this->CorpseBombLvl = iVar19;
			break;
		case 0x45:
			iVar21 = FUN_1800037f0(5,pPVar27,10);
			this->NonBackBonusDamagePct = (float)iVar21 * 0.01;
			break;
		case 0x46:
			iVar21 = FUN_1800037f0(5,pPVar27,10);
			this->BounceRandomDamage = (float)iVar21 * 0.01;
			break;
		case 0x48:
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(int *)&pSVar24->max_length == 0) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[0];
			iVar23 = FUN_1800037f0(5,pPVar27,0x17);
			pSVar24->m_Items[0] = iVar23 + iVar21;
			break;
		case 0x49:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(int *)&pSVar25->max_length == 0) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[0];
			iVar21 = FUN_1800037f0(5,pPVar27,10);
			pSVar25->m_Items[0] = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x4a:
		case 0x61:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 2) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[1];
			iVar21 = FUN_1800037f0(5,pPVar27,10);
			pSVar25->m_Items[1] = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x4b:
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 2) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[1];
			iVar23 = FUN_1800037f0(5,pPVar27,0,0xffffffff);
			pSVar24->m_Items[1] = iVar23 + iVar21;
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 3) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[2];
			iVar23 = FUN_1800037f0(5,pPVar27,1);
			pSVar24->m_Items[2] = iVar23 + iVar21;
			break;
		case 0x4c:
		case 99:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 3) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[2];
			iVar21 = FUN_1800037f0(5,pPVar27,0x4a);
			pSVar25->m_Items[2] = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x4d:
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 4) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[3];
			iVar23 = FUN_1800037f0(5,pPVar27,0,0xffffffff);
			pSVar24->m_Items[3] = iVar23 + iVar21;
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 5) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[4];
			iVar23 = FUN_1800037f0(5,pPVar27,1);
			pSVar24->m_Items[4] = iVar23 + iVar21;
			break;
		case 0x4e:
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 6) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[5];
			iVar23 = FUN_1800037f0(5,pPVar27,0,0xffffffff);
			pSVar24->m_Items[5] = iVar23 + iVar21;
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 7) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[6];
			iVar23 = FUN_1800037f0(5,pPVar27,1);
			pSVar24->m_Items[6] = iVar23 + iVar21;
			break;
		case 0x4f:
			fVar35 = this->BonusGoldDropped;
			iVar21 = FUN_1800037f0(5,pPVar27,0x26,0xffffffff);
			this->BonusGoldDropped = (float)iVar21 * 0.01 + fVar35;
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 8) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[7];
			iVar23 = FUN_1800037f0(5,pPVar27,0x32,0xffffffff);
			pSVar24->m_Items[7] = iVar23 + iVar21;
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 9) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[8];
			iVar23 = FUN_1800037f0(5,pPVar27,0x33);
			pSVar24->m_Items[8] = iVar23 + iVar21;
			break;
		case 0x50:
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 10) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[9];
			iVar23 = FUN_1800037f0(5,pPVar27,0x32,0xffffffff);
			pSVar24->m_Items[9] = iVar23 + iVar21;
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0xb) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[10];
			iVar23 = FUN_1800037f0(5,pPVar27,0x33);
			pSVar24->m_Items[10] = iVar23 + iVar21;
			break;
		case 0x51:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 4) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[3];
			iVar21 = FUN_1800037f0(5,pPVar27,10);
			pSVar25->m_Items[3] = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x52:
		case 0x68:
		case 0x6f:
			fVar35 = this->AOEDamageMult;
			iVar21 = FUN_1800037f0(5,pPVar27,10,0xffffffff);
			fVar36 = this->StatusEffectDamageMult;
			this->AOEDamageMult = (float)iVar21 * 0.01 + fVar35;
			iVar21 = FUN_1800037f0(5,pPVar27,10);
			this->StatusEffectDamageMult = (float)iVar21 * 0.01 + fVar36;
			this->BoulderPassive = pPVar27;
			thunk_FUN_180331db0(&this->BoulderPassive,pPVar27);
			break;
		case 0x53:
		case 0x6c:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 5) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[4];
			iVar21 = FUN_1800037f0(5,pPVar27,10);
			pSVar25->m_Items[4] = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x54:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 6) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[5];
			iVar21 = FUN_1800037f0(5,pPVar27,0xc2);
			pSVar25->m_Items[5] = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x55:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 7) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[6];
			iVar21 = FUN_1800037f0(5,pPVar27,10);
			pSVar25->m_Items[6] = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x56:
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0xc) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[0xb];
			iVar23 = FUN_1800037f0(5,pPVar27,0,0xffffffff);
			pSVar24->m_Items[0xb] = iVar23 + iVar21;
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0xd) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[0xc];
			iVar23 = FUN_1800037f0(5,pPVar27,1);
			pSVar24->m_Items[0xc] = iVar23 + iVar21;
			break;
		case 0x57:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 8) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[7];
			iVar21 = FUN_1800037f0(5,pPVar27,10);
			pSVar25->m_Items[7] = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x58:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 9) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[8];
			iVar21 = FUN_1800037f0(5,pPVar27,10);
			pSVar25->m_Items[8] = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x59:
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0xe) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[0xd];
			iVar23 = FUN_1800037f0(5,pPVar27,0x32,0xffffffff);
			pSVar24->m_Items[0xd] = iVar23 + iVar21;
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0xf) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[0xe];
			iVar23 = FUN_1800037f0(5,pPVar27,0x33);
			pSVar24->m_Items[0xe] = iVar23 + iVar21;
			break;
		case 0x5a:
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0x10) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[0xf];
			iVar23 = FUN_1800037f0(5,pPVar27,0x32,0xffffffff);
			pSVar24->m_Items[0xf] = iVar23 + iVar21;
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0x11) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[0x10];
			iVar23 = FUN_1800037f0(5,pPVar27,0x33);
			pSVar24->m_Items[0x10] = iVar23 + iVar21;
			break;
		case 0x5b:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 10) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[9];
			iVar21 = FUN_1800037f0(5,pPVar27,10);
			pSVar25->m_Items[9] = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x5c:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 0xb) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[10];
			iVar21 = FUN_1800037f0(5,pPVar27,0x1e);
			pSVar25->m_Items[10] = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x5d:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 0xc) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[0xb];
			iVar21 = FUN_1800037f0(5,pPVar27,10);
			pSVar25->m_Items[0xb] = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x5e:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 0xd) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[0xc];
			iVar21 = FUN_1800037f0(5,pPVar27,0xc3);
			pSVar25->m_Items[0xc] = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x5f:
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(int *)&pSVar24->max_length == 0) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[0];
			iVar23 = FUN_1800037f0(5,pPVar27,0x17,0xffffffff);
			pSVar24->m_Items[0] = iVar23 + iVar21;
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0x12) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[0x11];
			iVar23 = FUN_1800037f0(5,pPVar27,0x1d,0xffffffff);
			pSVar24->m_Items[0x11] = iVar23 + iVar21;
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 0xe) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[0xd];
			iVar21 = FUN_1800037f0(5,pPVar27,0x1c);
			pSVar25->m_Items[0xd] = (float)iVar21 * 0.001 + fVar35;
			break;
		case 0x60:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(int *)&pSVar25->max_length == 0) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[0];
			iVar21 = FUN_1800037f0(5,pPVar27,10,0xffffffff);
			pSVar25->m_Items[0] = (float)iVar21 * 0.01 + fVar35;
			fVar35 = this->BallReturnSpeed;
			iVar21 = FUN_1800037f0(5,pPVar27,0xe);
			this->BallReturnSpeed = ((float)iVar21 * 0.01 + 1.0) * fVar35;
			break;
		case 0x65:
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 6) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[5];
			iVar23 = FUN_1800037f0(5,pPVar27,0,0xffffffff);
			pSVar24->m_Items[5] = iVar23 + iVar21;
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 7) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[6];
			iVar23 = FUN_1800037f0(5,pPVar27,1);
			pSVar24->m_Items[6] = iVar23 + iVar21;
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 0xf) goto LAB_1804eb5d6;
			pSVar25->m_Items[0xe] = pSVar25->m_Items[0xe] + 1.0;
			break;
		case 0x66:
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0x13) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[0x12];
			iVar23 = FUN_1800037f0(5,pPVar27,0x32,0xffffffff);
			pSVar24->m_Items[0x12] = iVar23 + iVar21;
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0x14) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[0x13];
			iVar23 = FUN_1800037f0(5,pPVar27,0x33);
			pSVar24->m_Items[0x13] = iVar23 + iVar21;
			break;
		case 0x67:
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0x15) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[0x14];
			iVar23 = FUN_1800037f0(5,pPVar27,0x32,0xffffffff);
			pSVar24->m_Items[0x14] = iVar23 + iVar21;
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0x16) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[0x15];
			iVar23 = FUN_1800037f0(5,pPVar27,0x33);
			pSVar24->m_Items[0x15] = iVar23 + iVar21;
			break;
		case 0x69:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 6) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[5];
			iVar21 = FUN_1800037f0(5,pPVar27,0xc2,0xffffffff);
			pSVar25->m_Items[5] = (float)iVar21 * 0.01 + fVar35;
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0x17) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[0x16];
			iVar23 = FUN_1800037f0(5,pPVar27,0,0xffffffff);
			pSVar24->m_Items[0x16] = iVar23 + iVar21;
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0x18) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[0x17];
			iVar23 = FUN_1800037f0(5,pPVar27,1);
			pSVar24->m_Items[0x17] = iVar23 + iVar21;
			break;
		case 0x6a:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 0x10) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[0xf];
			iVar21 = FUN_1800037f0(5,pPVar27,0x52);
			pSVar25->m_Items[0xf] = (float)iVar21 * 0.001 + fVar35;
			break;
		case 0x6b:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 0x11) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[0x10];
			iVar21 = FUN_1800037f0(5,pPVar27,0xb4);
			pSVar25->m_Items[0x10] = (float)iVar21 * 0.001 + fVar35;
			break;
		case 0x6d:
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0x19) goto LAB_1804eb5d6;
			pSVar24->m_Items[0x18] = 1;
	code_r0x0001804eaab9:
			iVar21 = this->MinBonusFireBallDamage;
			iVar22 = pPVar27->GetProperty(0,0xffffffff) /*virtual slot 5*/;
			iVar23 = this->MaxBonusFireBallDamage;
			this->MinBonusFireBallDamage = iVar22 + iVar21;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,1,0xffffffff);
			this->MaxBonusFireBallDamage = iVar21 + iVar23;
			break;
		case 0x6e:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 0x12) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[0x11];
			iVar21 = FUN_1800037f0(5,pPVar27,0x52);
			pSVar25->m_Items[0x11] = (float)iVar21 * 0.001 + fVar35;
			break;
		case 0x70:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 0x13) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[0x12];
			iVar21 = FUN_1800037f0(5,pPVar27,0x1e);
			pSVar25->m_Items[0x12] = (float)iVar21 * 0.01 + fVar35;
			break;
		case 0x71:
			fVar35 = this->RightCritChance;
			iVar21 = (*(pPVar27->klass->vtable)._5_GetProperty.methodPtr)(pPVar27,0x52,0xffffffff);
			this->RightCritChance = (float)iVar21 * 0.001 + fVar35;
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0x1c) goto LAB_1804eb5d6;
			pSVar24->m_Items[0x1b] = 1;
			break;
		case 0x72:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 0xb) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[10];
			iVar21 = FUN_1800037f0(5,pPVar27,0x1e,0xffffffff);
			pSVar25->m_Items[10] = (float)iVar21 * 0.01 + fVar35;
			fVar35 = this->AOEDamageMult;
			iVar21 = FUN_1800037f0(5,pPVar27,0x29);
			this->AOEDamageMult = (float)iVar21 * 0.01 + fVar35;
			this->MagicStaffPassive = pPVar27;
			thunk_FUN_180331db0(&this->MagicStaffPassive,pPVar27);
			break;
		case 0x73:
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0x1d) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[0x1c];
			iVar23 = FUN_1800037f0(5,pPVar27,0xbc,0xffffffff);
			pSVar24->m_Items[0x1c] = iVar23 + iVar21;
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0x1e) goto LAB_1804eb5d6;
			iVar21 = pSVar24->m_Items[0x1d];
			iVar23 = FUN_1800037f0(5,pPVar27,0xbd);
			pSVar24->m_Items[0x1d] = iVar23 + iVar21;
			break;
		case 0x74:
			pSVar25 = this->MiscBonusesFloat;
			if (pSVar25 == (System_Single_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar25->max_length < 0xd) goto LAB_1804eb5d6;
			fVar35 = pSVar25->m_Items[0xc];
			iVar21 = FUN_1800037f0(5,pPVar27,0xc3,0xffffffff);
			pSVar25->m_Items[0xc] = (float)iVar21 * 0.01 + fVar35;
			fVar35 = this->FireRate;
			iVar21 = FUN_1800037f0(5,pPVar27,0x28);
			this->FireRate = ((float)iVar21 * 0.01 + 1.0) * fVar35;
			pSVar24 = this->MiscBonusesInt;
			if (pSVar24 == (System_Int32_array *)0x0) goto LAB_1804eb5d0;
			if (*(uint *)&pSVar24->max_length < 0x1f) goto LAB_1804eb5d6;
			pSVar24->m_Items[0x1e] = 1;
		}
		uVar28 = uVar28 + 1;
		pSVar11 = SaveMgr_TypeInfo->static_fields->I;
		goto joined_r0x0001804e8a59;
	LAB_1804eae2c:
		fVar35 = this->BaseSpeed;
		pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
		if (pBVar3 != (BuildingMgr_o *)0x0) {
			fVar36 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x2b,false);
			this->BaseSpeed = fVar36 * 0.01 + fVar35;
			pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar3 != (BuildingMgr_o *)0x0) {
				fVar35 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x2c,false);
				if (DAT_183441c97 == '\0') {
					FUN_1802b54c0(&System_Math_TypeInfo);
					DAT_183441c97 = '\x01';
				}
				dVar38 = (double)FUN_18034a680((double)fVar35);
				iVar21 = this->MaxHealth;
				piVar1 = &this->FollowerDamageMin;
				*piVar1 = *piVar1 + (int)dVar38;
				piVar1 = &this->FollowerDamageMax;
				*piVar1 = *piVar1 + (int)dVar38;
				pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
				if (pBVar3 != (BuildingMgr_o *)0x0) {
					fVar36 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x3c,false);
					fVar35 = this->CritChance;
					this->MaxHealth = (int)fVar36 + iVar21;
					pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
					if (pBVar3 != (BuildingMgr_o *)0x0) {
						fVar36 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x3d,false);
						this->CritChance = fVar36 * 0.001 + fVar35;
						pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
						if (pBVar3 != (BuildingMgr_o *)0x0) {
							fVar35 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x5f,false);
							if (DAT_183441c97 == '\0') {
								FUN_1802b54c0(&System_Math_TypeInfo);
								DAT_183441c97 = '\x01';
							}
							dVar38 = (double)FUN_18034a680((double)fVar35);
							this->BonusHeroDamage = (int)dVar38;
							pLVar6 = LevelMgr_TypeInfo->static_fields->I;
							if (pLVar6 != (LevelMgr_o *)0x0) {
								bVar18 = DLCUtl__IsDLC(pLVar6->CurLevel);
								if (bVar18) {
									if (DAT_183442494 == '\0') {
										FUN_1802b54c0(&SceneMgr_TypeInfo);
										DAT_183442494 = '\x01';
									}
									pSVar12 = SceneMgr_TypeInfo->static_fields->I;
									if (pSVar12 == (SceneMgr_o *)0x0) goto LAB_1804eb5d0;
									if (pSVar12->PendingScene == 3) {
										fVar35 = this->StatusEffectDamageMult;
										pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
										if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_1804eb5d0;
										fVar37 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x6d,false);
										fVar36 = this->AOEDamageMult;
										this->StatusEffectDamageMult = fVar37 * 0.01 + fVar35;
										pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
										if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_1804eb5d0;
										fVar35 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x6e,false);
										this->AOEDamageMult = fVar35 * 0.01 + fVar36;
										pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
										if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_1804eb5d0;
										fVar35 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x6f,false);
										fVar35 = fVar35 * 0.01 + 1.0;
										iVar19 = FUN_1803925a0((float)this->FollowerDamageMin * fVar35,0);
										this->FollowerDamageMin = iVar19;
										iVar19 = FUN_1803925a0((float)this->FollowerDamageMax * fVar35,0);
										this->FollowerDamageMax = iVar19;
										pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
										if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_1804eb5d0;
										fVar35 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar3,0x70,false);
										if (DAT_183441c97 == '\0') {
											FUN_1802b54c0(&System_Math_TypeInfo);
											DAT_183441c97 = '\x01';
										}
										dVar38 = (double)FUN_18034a680((double)fVar35);
										this->BonusHeroDamage = (int)dVar38;
									}
								}
								bVar18 = BuildingUtl__HasHousingUpgrade(0x4f);
								if (bVar18) {
									pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
									if ((pBVar3 == (BuildingMgr_o *)0x0) || (pSVar14 = pBVar3->BuildingsByType,pSVar14 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto LAB_1804eb5d0;
									if (*(uint *)&pSVar14->max_length < 0x50) {
	LAB_1804eb5d6:
										FUN_1802b5700();
										pcVar17 = (code *)swi(3);
										(*pcVar17)();
										return;
									}
									if (pSVar14->m_Items[0x4f] == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_1804eb5d0;
									__this_00 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar14->m_Items[0x4f],0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
									pIVar15 = InfoDB_TypeInfo->static_fields->I;
									if (((pIVar15 == (InfoDB_o *)0x0) || (pCVar9 = this->CurChar, pCVar9 == (CharInfo_o *)0x0)) || (pBVar16 = pIVar15->CharHousing, pBVar16 == (BuildingInfo_array *)0x0)) goto LAB_1804eb5d0;
									uVar28 = pCVar9->Type;
									if (*(uint *)&pBVar16->max_length <= uVar28) goto LAB_1804eb5d6;
									x = pBVar16->m_Items[(int)uVar28];
									bVar18 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
									if (bVar18) {
										pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
										if (((pBVar3 == (BuildingMgr_o *)0x0) || (x == (BuildingInfo_o *)0x0)) || (pSVar14 = pBVar3->BuildingsByType,pSVar14 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto LAB_1804eb5d0;
										uVar28 = x->Type;
										if (*(uint *)&pSVar14->max_length <= uVar28) goto LAB_1804eb5d6;
										if (pSVar14->m_Items[(int)uVar28] == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_1804eb5d0;
										if (0 < (pSVar14->m_Items[(int)uVar28]->fields)._size) {
											b = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)((BuildingMgr_TypeInfo->static_fields->I->fields).BuildingsByType)->m_Items[x->Type],0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
											if (__this_00 == (BuildingInst_o *)0x0) goto LAB_1804eb5d0;
											bVar18 = BuildingInst__IsInRange(__this_00,b);
											if (bVar18) {
												fVar35 = this->BonusCharXP;
												iVar19 = BuildingInst__GetStatBonusAmt(__this_00);
												this->BonusCharXP = (float)iVar19 * 0.01 + fVar35;
											}
										}
									}
								}
								pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
								if (pCVar4 != (CharBattleInst_o *)0x0) {
									bVar18 = CharBattleInst__HasProp(pCVar4,0xd);
									if (bVar18) {
										this->HeroDamageMult = 0.0;
										this->StatusEffectDamageMult = this->StatusEffectDamageMult * 4.0;
										this->AOEDamageMult = this->AOEDamageMult * 4.0;
									}
									pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
									if (pCVar4 != (CharBattleInst_o *)0x0) {
										bVar18 = CharBattleInst__HasProp(pCVar4,4);
										if (bVar18) {
											this->PeakSpeed = this->PeakSpeed * 5.0;
										}
										pSVar11 = SaveMgr_TypeInfo->static_fields->I;
										while (((pSVar11 != (SaveMgr_o *)0x0 && (pBVar29 = pSVar11->BattleSave,pBVar29 != (BattleSaveData_o *)0x0)) && (pSVar13 = pBVar29->Passives,pSVar13 != (System_Collections_Generic_List_PassiveInst__o *)0x0))) {
											if (pSVar13->_size <= (int)index) {
												if (this->NumFollowers != iVar2) {
													UpgradeMgr__RefreshFollowerOrder(this);
												}
												return;
											}
											pSVar11 = SaveMgr_TypeInfo->static_fields->I;
											if ((((pSVar11 == (SaveMgr_o *)0x0) || (pBVar29 = pSVar11->BattleSave, pBVar29 == (BattleSaveData_o *)0x0)) || (pSVar13 = pBVar29->Passives,pSVar13 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) || (iVar26 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar13,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__), iVar26 == 0)) break;
											if (*(int *)(iVar26 + 0x20) == 0x6f) {
												pSVar24 = this->MiscBonusesInt;
												if (pSVar24 == (System_Int32_array *)0x0) break;
												if (*(uint *)&pSVar24->max_length < 0x1a) goto LAB_1804eb5d6;
												iVar21 = pSVar24->m_Items[0x19];
												iVar23 = FUN_1800037f0(5,iVar26,0x19,0xffffffff);
												pSVar24->m_Items[0x19] = iVar23 + iVar21;
												pSVar24 = this->MiscBonusesInt;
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
			while (pSVar8 = pMVar30->BonusChars,pSVar8 != (System_Collections_Generic_List_CharType__o *)0x0) {
				if (pSVar8->_size <= (int)uVar28) {
					pSVar11 = SaveMgr_TypeInfo->static_fields->I;
					if (pSVar11 != (SaveMgr_o *)0x0) {
						if ((pSVar11->BattleSave == (BattleSaveData_o *)0x0) || (((pSVar11->BattleSave)->fields).Passives == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_1804eae2c;
						if (DAT_183442494 == '\0') {
							FUN_1802b54c0(&SceneMgr_TypeInfo);
							DAT_183442494 = '\x01';
						}
						pSVar12 = SceneMgr_TypeInfo->static_fields->I;
						if (pSVar12 != (SceneMgr_o *)0x0) {
							if (pSVar12->PendingScene != 3) goto LAB_1804eae2c;
							pSVar11 = SaveMgr_TypeInfo->static_fields->I;
							uVar28 = index;
							goto joined_r0x0001804e8a59;
						}
					}
					break;
				}
				pCVar9 = this->CurChar;
				if (pCVar9 == (CharInfo_o *)0x0) break;
				iVar21 = pCVar9->Type;
				pMVar30 = MetaSaveData_TypeInfo->static_fields->I;
				if ((pMVar30 == (MetaSaveData_o *)0x0) || (pSVar10 = (System_Collections_Generic_List_int__o *)pMVar30->BonusChars,pSVar10 == (System_Collections_Generic_List_int__o *)0x0)) break;
				iVar19 = System_Collections_Generic_List<int>__get_Item(pSVar10,uVar28,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
				if (iVar21 == iVar19) {
					fVar35 = this->BonusGoldDropped;
					pMVar30 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar30 == (MetaSaveData_o *)0x0) || (pSVar10 = pMVar30->BonusCharAmt,pSVar10 == (System_Collections_Generic_List_int__o *)0x0)) break;
					iVar19 = System_Collections_Generic_List<int>__get_Item(pSVar10,uVar28,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
					this->BonusGoldDropped = (float)iVar19 * 0.01 + fVar35;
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

	// RVA: 0x4EBBF0 Offset: 0x4EAFF0 VA: 0x1804EBBF0
	public int GetCurStat(StatType st)
	{
		// Ghidra: int32_t UpgradeMgr__GetCurStat(UpgradeMgr_o *this, int32_t st, MethodInfo *method)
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
			if (pSVar3->PendingScene == 2) {
				__this_00 = BuildingMgr_TypeInfo->static_fields->I;
				if (__this_00 != (BuildingMgr_o *)0x0) {
					iVar14 = BuildingMgr__GetBonusStat(__this_00,st);
					pCVar8 = this->CurChar;
					if ((pCVar8 != (CharInfo_o *)0x0) && (pSVar6 = pCVar8->Stats, pSVar6 != (System_Int32_array *)0x0)) {
						if (*(uint *)&pSVar6->max_length <= (uint)st) goto LAB_1804ebe1c;
						pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
						if (pMVar9 != (MetaSaveData_o *)0x0) {
							pCVar10 = pMVar9->Chars;
							if (pCVar10 != (CharMetaInst_array *)0x0) {
								uVar2 = ((this->CurChar)->fields).Type;
								if (uVar2 < *(uint *)&pCVar10->max_length) {
									if ((pCVar10->m_Items[(int)uVar2] == (CharMetaInst_o *)0x0) || (pSVar11 = (pCVar10->m_Items[(int)uVar2]->fields).BonusStats,pSVar11 == (System_Int32_array *)0x0)) goto LAB_1804ebe16;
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
				if (((pBVar4 != (BattleSaveData_o *)0x0) && (pCVar5 = pBVar4->CurChar, pCVar5 != (CharBattleInst_o *)0x0)) && (pSVar6 = pCVar5->Stats, pSVar6 != (System_Int32_array *)0x0)) {
					if (*(uint *)&pSVar6->max_length <= (uint)st) goto LAB_1804ebe1c;
					iVar1 = pSVar6->m_Items[st];
					pLVar7 = LevelMgr_TypeInfo->static_fields->I;
					if (pLVar7 != (LevelMgr_o *)0x0) {
						bVar13 = DLCUtl__IsDLC(pLVar7->CurLevel);
						if (((bVar13) && (DLCUtl_TypeInfo->static_fields->kAltitudeSickness != false)) && (iVar14 = DLCUtl__GetAltitudeSicknessMinStat(), iVar14 < iVar1)) {
							fVar15 = DLCUtl__GetAltitudeSicknessReductionPct();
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

	// RVA: 0x4EC680 Offset: 0x4EBA80 VA: 0x1804EC680
	public float GetStatWeight(StatCrvType st, int lvl)
	{
		// Ghidra: float UpgradeMgr__GetStatWeight(UpgradeMgr_o *this, int32_t st, int32_t lvl, MethodInfo *method)
		System_Single_array_array *pSVar1;
		System_Single_array *pSVar2;
		UnityEngine_AnimationCurve_array *pUVar3;
		code *pcVar4;
		float fVar5;
		float fVar6;

		pSVar1 = this->StatLvlWeight;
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
					pUVar3 = this->CrvStatWeight;
					fVar6 = pSVar2->m_Items[(longlong)*(int *)&pSVar2->max_length + -1];
					if (pUVar3 != (UnityEngine_AnimationCurve_array *)0x0) {
						if (*(uint *)&pUVar3->max_length <= (uint)st) goto LAB_1804ec746;
						if (pUVar3->m_Items[st] != (UnityEngine_AnimationCurve_o *)0x0) {
							fVar5 = UnityEngine_AnimationCurve__Evaluate(pUVar3->m_Items[st],1.0);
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

	// RVA: 0x4EBBB0 Offset: 0x4EAFB0 VA: 0x1804EBBB0
	public float GetCurStatWeight(StatType st, StatCrvType crv)
	{
		// Ghidra: float UpgradeMgr__GetCurStatWeight(UpgradeMgr_o *this, int32_t st, int32_t crv, MethodInfo *method)
		int32_t lvl;
		float fVar1;

		lvl = UpgradeMgr__GetCurStat(this,st);
		fVar1 = UpgradeMgr__GetStatWeight(this,crv,lvl);
		return fVar1;
	}

	// RVA: 0x4EB7B0 Offset: 0x4EABB0 VA: 0x1804EB7B0
	public void CalculateTgtXP()
	{
		// Ghidra: void UpgradeMgr__CalculateTgtXP(UpgradeMgr_o *this, MethodInfo *method)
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
			iVar3 = pBVar1->UpgradeLvl;
			iVar3 = StatUtl__GetBattleTgtXP(iVar3);
			this->TgtXP = iVar3;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4E5EC0 Offset: 0x4E52C0 VA: 0x1804E5EC0
	public void ApplyUpgrade(UpgradeChoice c)
	{
		// Ghidra: void UpgradeMgr__ApplyUpgrade(UpgradeMgr_o *this, UpgradeChoice_o *c, MethodInfo *method)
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
			FUN_1802b54c0(&StringLiteral_7288/*"Upgraded "*/);
			FUN_1802b54c0(&StringLiteral_6052/*" too high?"*/);
			DAT_1834424ac = '\x01';
		}
		auStack_38._0_8_ = *(undefined8 *)&c->fields;
		auStack_38._8_8_ = *(undefined8 *)&c->EvoIdx;
		pUVar28 = c->Info;
		if (pUVar28 == (UpgradeInfo_o *)0x0) goto LAB_1804e6c0d;
		iVar20 = pUVar28->GetUpgradeType() /*virtual slot 9*/;
		if (iVar20 == 0) {
			auStack_38._0_8_ = *(undefined8 *)&c->fields;
			auStack_38._8_8_ = *(undefined8 *)&c->EvoIdx;
			pUVar28 = c->Info;
			if (pUVar28 != (UpgradeInfo_o *)0x0) {
				lVar23 = pUVar28->ToHero() /*virtual slot 12*/;
				auVar3._0_4_ = c->Type;
				auVar3._4_4_ = c->EquipmentIdx;
				auVar3._8_4_ = c->EvoIdx;
				auVar3._12_4_ = *(undefined4 *)&c->field_0xc;
				iStack_28 = *(int32_t *)&c->Info;
				uStack_24 = *(undefined4 *)((longlong)&c->Info + 4);
				uStack_20 = *(undefined4 *)&c->IsNew;
				uStack_1c = *(undefined4 *)&c->field_0x1c;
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
							while (pSVar36 = pBVar35->Heroes,pSVar36 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
								iVar21 = (int32_t)plVar31;
								if (pSVar36->_size <= iVar21) goto LAB_1804e6ad9;
								pBVar35 = BattleSaveData_TypeInfo->static_fields->I;
								if (((pBVar35 == (BattleSaveData_o *)0x0) || (pSVar36 = pBVar35->Heroes,pSVar36 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (iVar30 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar36,iVar21,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),iVar30 == 0)) break;
								if (*(int *)(iVar30 + 0x20) == iVar20) {
									pBVar35 = BattleSaveData_TypeInfo->static_fields->I;
									if (((pBVar35 == (BattleSaveData_o *)0x0) || (pSVar36 = pBVar35->Heroes,pSVar36 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (plVar31 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar36,iVar21,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__), plVar31 == (longlong *)0x0)) break;
									cVar19 = (**(code **)(*plVar31 + 0x1e8))(plVar31,*(undefined8 *)(*plVar31 + 0x1f0));
									if (cVar19 != '\0') {
										pBVar35 = BattleSaveData_TypeInfo->static_fields->I;
										if ((pBVar35 != (BattleSaveData_o *)0x0) && (pSVar36 = pBVar35->Heroes,pSVar36 != (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_1804e6aca;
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
					if ((pBVar35 != (BattleSaveData_o *)0x0) && (pSVar36 = pBVar35->Heroes,pSVar36 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
						iVar21 = auVar3._4_4_;
	LAB_1804e6aca:
						plVar32 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar36,iVar21,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
	LAB_1804e6ad9:
						if (plVar32 != (longlong *)0x0) {
							auStack_38._0_8_ = *(undefined8 *)&c->fields;
							auStack_38._8_8_ = *(undefined8 *)&c->EvoIdx;
							if (c->IsNew == false) {
								cVar19 = (**(code **)(*plVar32 + 0x1e8))(plVar32);
								if (cVar19 == '\0') {
									auStack_38._0_8_ = HeroType_TypeInfo;
									iStack_28 = *(int32_t *)(plVar32 + 4);
									auStack_38._8_8_ = (void *)0xffffffffffffffff;
									pSVar25 = System_Enum__ToString((System_Enum_o *)auStack_38);
									pSVar25 = System_String__Concat("Upgraded ",pSVar25," too high?");
									UnityEngine_Debug__LogError((Il2CppObject *)pSVar25);
	LAB_1804e6bc5:
									if (this->OnHeroesChanged == (DelegateUtl_NoArgsEvent_o *)0x0) {
										return;
									}
									pDVar10 = this->OnHeroesChanged;
									(*(code *)pDVar10->super.super.invoke_impl)(pDVar10->super.super.method_code,pDVar10->super.super.method);
									return;
								}
								*(int *)(plVar32 + 2) = *(int *)(plVar32 + 2) + 1;
								pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
								if (((pMVar6 != (MetaSaveData_o *)0x0) && (lVar23 != 0)) && (pHVar15 = pMVar6->HeroStats, pHVar15 != (HeroMetaStats_array *)0x0)) {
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
							UpgradeMgr__AddHero(this,*(int32_t *)(lVar23 + 0xb8),c->EvoIdx);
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
		auStack_38._8_8_ = *(undefined8 *)&c->EvoIdx;
		pUVar28 = c->Info;
		if (pUVar28 == (UpgradeInfo_o *)0x0) goto LAB_1804e6c0d;
		lVar23 = pUVar28->ToPassive() /*virtual slot 11*/;
		auVar2._0_4_ = c->Type;
		auVar2._4_4_ = c->EquipmentIdx;
		auVar2._8_4_ = c->EvoIdx;
		auVar2._12_4_ = *(undefined4 *)&c->field_0xc;
		iStack_28 = *(int32_t *)&c->Info;
		uStack_24 = *(undefined4 *)((longlong)&c->Info + 4);
		uStack_20 = *(undefined4 *)&c->IsNew;
		uStack_1c = *(undefined4 *)&c->field_0x1c;
		if (auVar2._0_8_ < 0) {
			if (lVar23 == 0) goto LAB_1804e6c0d;
			pPVar24 = UpgradeMgr__GetPassive(this,*(int32_t *)(lVar23 + 0xb8));
		}
		else {
			pBVar35 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar35 == (BattleSaveData_o *)0x0) || (pSVar5 = pBVar35->Passives,pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_1804e6c0d;
			pPVar24 = (PassiveInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,auVar2._4_4_,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
		}
		if (pPVar24 == (PassiveInst_o *)0x0) {
	LAB_1804e63a2:
			pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
			if (((pMVar6 == (MetaSaveData_o *)0x0) || (lVar23 == 0)) || (pPVar7 = pMVar6->PassiveStats, pPVar7 == (PassiveMetaStats_array *)0x0)) goto LAB_1804e6c0d;
			if (*(uint *)&pPVar7->max_length <= *(uint *)(lVar23 + 0xb8)) {
	LAB_1804e6c13:
				FUN_1802b5700();
				pcVar16 = (code *)swi(3);
				(*pcVar16)();
				return;
			}
			pPVar11 = pPVar7->m_Items[(int)*(uint *)(lVar23 + 0xb8)];
			if (pPVar11 == (PassiveMetaStats_o *)0x0) goto LAB_1804e6c0d;
			iVar20 = pPVar11->NumObtained + 1;
			pPVar11->NumObtained = iVar20;
			if (iVar20 == 1) {
				__this_02 = AchMgr_TypeInfo->static_fields->I;
				if (__this_02 == (AchMgr_o *)0x0) goto LAB_1804e6c0d;
				AchMgr__CheckEncyclopediaAch(__this_02);
			}
			iVar21 = *(int32_t *)(lVar23 + 0xb8);
			pPVar24 = (PassiveInst_o *)thunk_FUN_1802f0450(PassiveInst_TypeInfo);
			PassiveInst___ctor(pPVar24,iVar21);
			if (((pPVar24 == (PassiveInst_o *)0x0) || (lVar27 = pPVar24->GetInfo() /*virtual slot 4*/, lVar27 == 0)) || (*(longlong *)(lVar27 + 0x80) == 0)) goto LAB_1804e6c0d;
			if (*(int *)(*(longlong *)(lVar27 + 0x80) + 0x18) != 0) {
				pUVar28 = (UpgradeInfo_o *)pPVar24->GetInfo() /*virtual slot 4*/;
				iStack_28 = *(int32_t *)&c->Info;
				uStack_24 = *(undefined4 *)((longlong)&c->Info + 4);
				uStack_20 = *(undefined4 *)&c->IsNew;
				uStack_1c = *(undefined4 *)&c->field_0x1c;
				UpgradeMgr__RemoveMergeComponents(this,pUVar28,c->EvoIdx,0);
			}
			pMVar17 = Method_System_Collections_Generic_List<PassiveInst>_Add__;
			pBVar35 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar35 == (BattleSaveData_o *)0x0) || (pSVar5 = pBVar35->Passives,pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_1804e6c0d;
			piVar1 = &pSVar5->_version;
			*piVar1 = *piVar1 + 1;
			pPVar12 = pSVar5->_items;
			if (pPVar12 == (PassiveInst_array *)0x0) goto LAB_1804e6c0d;
			uVar4 = pSVar5->_size;
			if (uVar4 < *(uint *)&pPVar12->max_length) {
				pSVar5->_size = uVar4 + 1;
				if (*(uint *)&pPVar12->max_length <= uVar4) goto LAB_1804e6c13;
				pPVar12->m_Items[(int)uVar4] = pPVar24;
				thunk_FUN_180331db0(pPVar12->m_Items + (int)uVar4);
			}
			else {
				System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)pPVar24,(MethodInfo_13CF940 *)pMVar17->klass->rgctx_data[0xe].method);
			}
			iVar20 = *(int *)(lVar23 + 0xb8);
			if (iVar20 < 0x2b) {
				if (iVar20 == 6) {
					pPVar14 = PoolMgr_TypeInfo->static_fields->I;
					if (pPVar14 == (PoolMgr_o *)0x0) goto LAB_1804e6c0d;
					pSVar33 = (SerializedObjectPool_T__o *)pPVar14->TurretPool;
	LAB_1804e6749:
					if ((pSVar33 == (SerializedObjectPool_T__o *)0x0) || (__this_04 = (TurretObj_o *)SerializedObjectPool<object>__Get(pSVar33,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<TurretObj>_Get__), __this_04 == (TurretObj_o *)0x0)) goto LAB_1804e6c0d;
					TurretObj__AttachToPlayer(__this_04,pPVar24);
				}
				else if (iVar20 == 0x1f) {
					pPVar9 = Player_TypeInfo->static_fields->I;
					if ((pPVar9 == (Player_o *)0x0) || (pPVar13 = pPVar9->FanParts, pPVar13 == (PartSys_o *)0x0)) goto LAB_1804e6c0d;
					pPVar13->Run() /*virtual slot 7*/;
				}
				else if (iVar20 == 0x2a) {
					pFVar34 = FXMgr_TypeInfo->static_fields->I;
					iVar20 = pPVar24->GetProperty(0x16,0xffffffff) /*virtual slot 5*/;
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
					FXMgr__CreatePlayerRadialVFX(pFVar34,iVar21,pPVar24,range);
				}
				else if (iVar20 == 0x47) {
					pPVar9 = Player_TypeInfo->static_fields->I;
					if (((pPVar9 == (Player_o *)0x0) || (pPVar13 = pPVar9->FanParts, pPVar13 == (PartSys_o *)0x0)) || (pUVar29 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar13),pUVar29 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804e6c0d;
					UnityEngine_GameObject__SetActive(pUVar29,false);
					pPVar14 = PoolMgr_TypeInfo->static_fields->I;
					if ((pPVar14 == (PoolMgr_o *)0x0) || (pSVar33 = (SerializedObjectPool_T__o *)pPVar14->TurretPool,pSVar33 == (SerializedObjectPool_T__o *)0x0)) goto LAB_1804e6c0d;
					SerializedObjectPool<object>__DisableAll(pSVar33,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<TurretObj>_DisableAll__);
					pPVar14 = PoolMgr_TypeInfo->static_fields->I;
					if (pPVar14 == (PoolMgr_o *)0x0) goto LAB_1804e6c0d;
					pSVar33 = (SerializedObjectPool_T__o *)pPVar14->TurretPool;
					goto LAB_1804e6749;
				}
			}
			else if ((iVar20 == 0x54) || (iVar20 == 0x69)) {
				pPVar9 = Player_TypeInfo->static_fields->I;
				if ((pPVar9 == (Player_o *)0x0) || (pUVar29 = pPVar9->WrapperShield, pUVar29 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804e6c0d;
				pUVar26 = UnityEngine_GameObject__get_transform(pUVar29);
				iVar20 = pPVar24->GetProperty(0xc2,0xffffffff) /*virtual slot 5*/;
				if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_1804e6c0d;
				auStack_38._0_8_ = CONCAT44(0x3f800000,((float)iVar20 * 0.01 + 1.0) * 1.2);
				auStack_38._8_8_ = CONCAT44(auStack_38._12_4_,0x3f800000);
				UnityEngine_Transform__set_localScale(pUVar26,(UnityEngine_Vector3_o *)auStack_38);
			}
			lVar27 = pPVar24->GetInfo() /*virtual slot 4*/;
			if (lVar27 == 0) goto LAB_1804e6c0d;
			if (DAT_183442497 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PropertyType,_int>_ContainsKey__);
				DAT_183442497 = '\x01';
			}
			if (*(System_Collections_Generic_Dictionary_TKey__TValue__o **)(lVar27 + 0x88) == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1804e6c0d;
			bVar18 = System_Collections_Generic_Dictionary<Int32Enum,_int>__ContainsKey(*(System_Collections_Generic_Dictionary_TKey__TValue__o **)(lVar27 + 0x88),0x46,(MethodInfo_FB6060 *)Method_System_Collections_Generic_Dictionary<PropertyType,_int>_ContainsKey__);
			if (bVar18) {
				pBVar35 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar35 == (BattleSaveData_o *)0x0) goto LAB_1804e6c0d;
				pPVar24->NextActiveTurn = pBVar35->CurTurn;
			}
			if (this->OnPassivesChanged == (DelegateUtl_NoArgsEvent_o *)0x0) goto LAB_1804e633e;
			pDVar10 = this->OnPassivesChanged;
			(*(code *)pDVar10->super.super.invoke_impl)(pDVar10->super.super.method_code);
			UpgradeMgr__CalculateStats(this);
		}
		else {
			auStack_38._0_8_ = *(undefined8 *)&c->fields;
			auStack_38._8_8_ = *(undefined8 *)&c->EvoIdx;
			if (c->IsNew != false) goto LAB_1804e63a2;
			if (pPVar24->super.Lvl < 2) {
				pPVar24->super.Lvl = pPVar24->super.Lvl + 1;
				pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
				if (((pMVar6 == (MetaSaveData_o *)0x0) || (lVar23 == 0)) || (pPVar7 = pMVar6->PassiveStats, pPVar7 == (PassiveMetaStats_array *)0x0)) goto LAB_1804e6c0d;
				if (*(uint *)&pPVar7->max_length <= *(uint *)(lVar23 + 0xb8)) goto LAB_1804e6c13;
				if (pPVar7->m_Items[(int)*(uint *)(lVar23 + 0xb8)] == (PassiveMetaStats_o *)0x0) goto LAB_1804e6c0d;
				piVar1 = &(pPVar7->m_Items[(int)*(uint *)(lVar23 + 0xb8)]->fields).NumUpgraded;
				*piVar1 = *piVar1 + 1;
			}
			else {
				auStack_38._0_8_ = PassiveType_TypeInfo;
				iStack_28 = pPVar24->Type;
				auStack_38._8_8_ = (void *)0xffffffffffffffff;
				pSVar25 = System_Enum__ToString((System_Enum_o *)auStack_38);
				pSVar25 = System_String__Concat("Upgraded ",pSVar25," too high?");
				UnityEngine_Debug__LogError((Il2CppObject *)pSVar25);
			}
			iVar20 = pPVar24->Type;
			if (iVar20 == 0x2a) {
				pFVar34 = FXMgr_TypeInfo->static_fields->I;
				if ((pFVar34 == (FXMgr_o *)0x0) || (pSVar8 = pFVar34->RadialVFXPool,pSVar8 == (SerializedObjectPool_RadialVFX__array *)0x0)) goto LAB_1804e6c0d;
				if (*(uint *)&pSVar8->max_length < 7) goto LAB_1804e6c13;
				__this_00 = pSVar8->m_Items[6];
				iVar20 = 0;
				if (__this_00 == (SerializedObjectPool_RadialVFX__o *)0x0) goto LAB_1804e6c0d;
				for (; iVar21 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)__this_00,(MethodInfo_AEC120 *)Method_SerializedObjectPool<RadialVFX>_get_Count__),iVar20 < iVar21; iVar20 = iVar20 + 1) {
					__this_03 = (RadialVFX_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)__this_00,iVar20,(MethodInfo_AEC140 *)Method_SerializedObjectPool<RadialVFX>_get_Item__);
					iVar22 = pPVar24->GetProperty(0x16,0xffffffff) /*virtual slot 5*/;
					if (__this_03 == (RadialVFX_o *)0x0) goto LAB_1804e6c0d;
					RadialVFX__SetRadius(__this_03,(float)iVar22);
				}
			}
			else if ((iVar20 == 0x54) || (iVar20 == 0x69)) {
				pPVar9 = Player_TypeInfo->static_fields->I;
				if ((pPVar9 == (Player_o *)0x0) || (pUVar29 = pPVar9->WrapperShield, pUVar29 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804e6c0d;
				pUVar26 = UnityEngine_GameObject__get_transform(pUVar29);
				iVar20 = pPVar24->GetProperty(0xc2,0xffffffff) /*virtual slot 5*/;
				if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_1804e6c0d;
				auStack_38._0_8_ = CONCAT44(0x3f800000,((float)iVar20 * 0.01 + 1.0) * 1.2);
				auStack_38._8_8_ = CONCAT44(auStack_38._12_4_,0x3f800000);
				UnityEngine_Transform__set_localScale(pUVar26,(UnityEngine_Vector3_o *)auStack_38);
			}
			if (this->OnPassivesChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
				pDVar10 = this->OnPassivesChanged;
				(*(code *)pDVar10->super.super.invoke_impl)(pDVar10->super.super.method_code);
			}
	LAB_1804e633e:
			UpgradeMgr__CalculateStats(this);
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
			InGameUI__RefreshHealthBar(__this_01,true);
		}
		return;
	}

	// RVA: 0x4ECE10 Offset: 0x4EC210 VA: 0x1804ECE10
	public bool HasUncombinedUpgrade(UpgradeInfo inf)
	{
		// Ghidra: bool UpgradeMgr__HasUncombinedUpgrade(UpgradeMgr_o *this, UpgradeInfo_o *inf, MethodInfo *method)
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
			iVar6 = inf->GetUpgradeType() /*virtual slot 9*/;
			if (iVar6 == 0) {
				iVar6 = 0;
				pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar9 != (BattleSaveData_o *)0x0) {
					while (pSVar2 = pBVar9->Heroes,pSVar2 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
						if (pSVar2->_size <= iVar6) {
							return false;
						}
						pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
						if (((pBVar9 == (BattleSaveData_o *)0x0) || (pSVar2 = pBVar9->Heroes,pSVar2 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar6,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),iVar8 == 0)) break;
						iVar1 = *(int *)(iVar8 + 0x20);
						iVar7 = inf->GetIdx() /*virtual slot 10*/;
						if (iVar1 == iVar7) {
							pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
							if (((pBVar9 == (BattleSaveData_o *)0x0) || (pSVar2 = pBVar9->Heroes,pSVar2 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || ((iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar6,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),iVar8 == 0 || (*(longlong *)(iVar8 + 0x18) == 0)))) break;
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
					while (pSVar3 = pBVar9->Passives,pSVar3 != (System_Collections_Generic_List_PassiveInst__o *)0x0) {
						if (pSVar3->_size <= iVar6) {
							return false;
						}
						pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
						if (((pBVar9 == (BattleSaveData_o *)0x0) || (pSVar3 = pBVar9->Passives,pSVar3 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) || (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,iVar6,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__),iVar8 == 0)) break;
						iVar1 = *(int *)(iVar8 + 0x20);
						iVar7 = inf->GetIdx() /*virtual slot 10*/;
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

	// RVA: 0x4ED370 Offset: 0x4EC770 VA: 0x1804ED370
	public void RemoveUpgrade(UpgradeInfo inf, int parentId)
	{
		// Ghidra: void UpgradeMgr__RemoveUpgrade(UpgradeMgr_o *this, UpgradeInfo_o *inf, int32_t parentId, MethodInfo *method)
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
			iVar8 = inf->GetUpgradeType() /*virtual slot 9*/;
			pIVar1 = (inf->klass->vtable)._10_GetIdx.methodPtr;
			if (iVar8 == 0) {
				iVar8 = (*pIVar1)(inf,(inf->klass->vtable)._10_GetIdx.method);
				index = 0;
				pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar10 != (BattleSaveData_o *)0x0) {
					while (pSVar5 = pBVar10->Heroes,pSVar5 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
						if (pSVar5->_size <= index) {
							return;
						}
						pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
						if (((pBVar10 == (BattleSaveData_o *)0x0) || (pSVar5 = pBVar10->Heroes,pSVar5 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),iVar9 == 0)) break;
						if (*(int *)(iVar9 + 0x20) == iVar8) {
							pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
							if (((pBVar10 == (BattleSaveData_o *)0x0) || (pSVar5 = pBVar10->Heroes,pSVar5 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || ((iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),iVar9 == 0 || (*(longlong *)(iVar9 + 0x18) == 0)))) break;
							if (*(int *)(*(longlong *)(iVar9 + 0x18) + 0x18) == 0) {
								pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
								if (((pBVar10 != (BattleSaveData_o *)0x0) && (pSVar5 = pBVar10->Heroes,pSVar5 != (System_Collections_Generic_List_HeroInst__o *)0x0)) && (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),iVar9 != 0)) {
									*(int32_t *)(iVar9 + 0x40) = parentId;
									pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
									if ((pBVar10 != (BattleSaveData_o *)0x0) && (pSVar5 = pBVar10->Heroes,pSVar5 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
										iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
										pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
										if ((pBVar10 != (BattleSaveData_o *)0x0) && (iVar9 != 0)) {
											*(float *)(iVar9 + 0x30) = pBVar10->ElapsedTime;
											pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
											if (pBVar10 != (BattleSaveData_o *)0x0) {
												pSVar5 = pBVar10->Heroes;
												pSVar6 = pBVar10->OldHeroes;
												if ((pSVar5 != (System_Collections_Generic_List_HeroInst__o *)0x0) && (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),pSVar6 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
													FUN_180001f30(pSVar6,iVar9,Method_System_Collections_Generic_List<HeroInst>_Add__);
													pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
													if (pBVar10 != (BattleSaveData_o *)0x0) {
														pSVar5 = pBVar10->Heroes;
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
					while (pSVar2 = pBVar10->Passives,pSVar2 != (System_Collections_Generic_List_PassiveInst__o *)0x0) {
						if (pSVar2->_size <= index) {
							return;
						}
						pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
						if (((pBVar10 == (BattleSaveData_o *)0x0) || (pSVar2 = pBVar10->Passives,pSVar2 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) || (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__),iVar9 == 0)) break;
						if (*(int *)(iVar9 + 0x20) == iVar8) {
							if (iVar8 == 0x2a) {
								pFVar3 = FXMgr_TypeInfo->static_fields->I;
								if ((pFVar3 == (FXMgr_o *)0x0) || (pSVar4 = pFVar3->RadialVFXPool,pSVar4 == (SerializedObjectPool_RadialVFX__array *)0x0)) break;
								if (*(uint *)&pSVar4->max_length < 7) {
									FUN_1802b5700();
									pcVar7 = (code *)swi(3);
									(*pcVar7)();
									return;
								}
								if ((SerializedObjectPool_T__o *)pSVar4->m_Items[6] == (SerializedObjectPool_T__o *)0x0) break;
								SerializedObjectPool<object>__DisableAll((SerializedObjectPool_T__o *)pSVar4->m_Items[6],(MethodInfo_BEAB70 *)Method_SerializedObjectPool<RadialVFX>_DisableAll__);
							}
							pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar10 != (BattleSaveData_o *)0x0) {
								pSVar5 = (System_Collections_Generic_List_HeroInst__o *)pBVar10->Passives;
								method_00 = Method_System_Collections_Generic_List<PassiveInst>_RemoveAt__;
	joined_r0x0001804ed77a:
								if (pSVar5 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
									System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar5,index,(MethodInfo_13D6940 *)method_00);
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

	// RVA: 0x4ED2D0 Offset: 0x4EC6D0 VA: 0x1804ED2D0
	public void RemoveMergeComponents(UpgradeInfo inf, int evoIdx, int parentId)
	{
		// Ghidra: void UpgradeMgr__RemoveMergeComponents(UpgradeMgr_o *this, UpgradeInfo_o *inf, int32_t evoIdx, int32_t parentId, MethodInfo *method)
		UpgradeInfo_array_array *pUVar1;
		UpgradeInfo_array *pUVar2;
		code *pcVar3;
		uint uVar4;
		longlong lVar5;

		uVar4 = 0;
		if (inf != (UpgradeInfo_o *)0x0) {
			lVar5 = 0x20;
			while (pUVar1 = inf->MergeComponents, pUVar1 != (UpgradeInfo_array_array *)0x0) {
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
				UpgradeMgr__RemoveUpgrade(this,*(UpgradeInfo_o **)((longlong)pUVar2->m_Items + lVar5 + -0x20),parentId);
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4EB840 Offset: 0x4EAC40 VA: 0x1804EB840
	public void CombineHeroes(HeroCombo combo)
	{
		// Ghidra: void UpgradeMgr__CombineHeroes(UpgradeMgr_o *this, HeroCombo_o *combo, MethodInfo *method)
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
		if ((pBVar3 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar3->Heroes, pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_1804ebba4;
		__this_01 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,combo->Idx1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
		pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
		if ((pBVar3 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar3->Heroes, pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_1804ebba4;
		h2 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,combo->Idx2,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
		if (__this_01 == (HeroInst_o *)0x0) goto LAB_1804ebba4;
		lVar15 = __this_01->GetInfo() /*virtual slot 4*/;
		if ((lVar15 == 0) || (*(longlong *)(lVar15 + 0x80) == 0)) goto LAB_1804ebba4;
		if (*(int *)(*(longlong *)(lVar15 + 0x80) + 0x18) == 0) {
	LAB_1804eb9ed:
			HeroInst__CombineWith(__this_01,h2);
			if (h2 == (HeroInst_o *)0x0) goto LAB_1804ebba4;
		}
		else {
			if (h2 == (HeroInst_o *)0x0) goto LAB_1804ebba4;
			lVar15 = h2->GetInfo() /*virtual slot 4*/;
			if ((lVar15 == 0) || (*(longlong *)(lVar15 + 0x80) == 0)) goto LAB_1804ebba4;
			if (*(int *)(*(longlong *)(lVar15 + 0x80) + 0x18) == 0) goto LAB_1804eb9ed;
			__this_00 = AchMgr_TypeInfo->static_fields->I;
			if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804ebba4;
			AchMgr__Earn(__this_00,0x3c);
			HeroInst__CombineWith(__this_01,h2);
		}
		inf = (UpgradeInfo_o *)h2->GetInfo() /*virtual slot 4*/;
		UpgradeMgr__RemoveUpgrade(this,inf,__this_01->Id);
		if (this->OnHeroesChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar5 = this->OnHeroesChanged;
			(*(code *)pDVar5->super.super.invoke_impl)(pDVar5->super.super.method_code);
		}
		pBVar6 = __this_01->Obj;
		bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar6,(UnityEngine_Object_o *)0x0);
		if (bVar14) {
			pBVar7 = BallMgr_TypeInfo->static_fields->I;
			if (pBVar7 == (BallMgr_o *)0x0) goto LAB_1804ebba4;
			BallMgr__RemoveBall(pBVar7,__this_01->Obj,false,0);
		}
		pBVar6 = h2->Obj;
		bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar6,(UnityEngine_Object_o *)0x0);
		if (bVar14) {
			pBVar7 = BallMgr_TypeInfo->static_fields->I;
			if (pBVar7 == (BallMgr_o *)0x0) goto LAB_1804ebba4;
			BallMgr__RemoveBall(pBVar7,h2->Obj,false,0);
		}
		pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar8 == (MetaSaveData_o *)0x0) || (pHVar9 = pMVar8->HeroStats, pHVar9 == (HeroMetaStats_array *)0x0)) goto LAB_1804ebba4;
		uVar1 = __this_01->Type;
		if (uVar1 < *(uint *)&pHVar9->max_length) {
			uVar2 = h2->Type;
			pHVar10 = (MetaSaveData_TypeInfo->static_fields->I->fields).HeroStats;
			if (uVar2 < *(uint *)&pHVar10->max_length) {
				pHVar11 = pHVar10->m_Items[(int)uVar2];
				if ((pHVar9->m_Items[(int)uVar1] == (HeroMetaStats_o *)0x0) || (pSVar12 = (pHVar9->m_Items[(int)uVar1]->fields).NumCombos,pSVar12 == (System_Int32_array *)0x0)) {
	LAB_1804ebba4:
					FUN_1802b5710();
					pcVar13 = (code *)swi(3);
					(*pcVar13)();
					return;
				}
				uVar1 = h2->Type;
				if (uVar1 < *(uint *)&pSVar12->max_length) {
					pSVar12->m_Items[(int)uVar1] = pSVar12->m_Items[(int)uVar1] + 1;
					if ((pHVar11 == (HeroMetaStats_o *)0x0) || (pSVar12 = pHVar11->NumCombos, pSVar12 == (System_Int32_array *)0x0)) goto LAB_1804ebba4;
					uVar1 = __this_01->Type;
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

	// RVA: 0x4E59F0 Offset: 0x4E4DF0 VA: 0x1804E59F0
	public void AddHero(HeroType ht, int evoIdx = 0)
	{
		// Ghidra: void UpgradeMgr__AddHero(UpgradeMgr_o *this, int32_t ht, int32_t evoIdx, MethodInfo *method)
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
		HeroInst___ctor(__this_02,ht);
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if ((pBVar2 != (BattleSaveData_o *)0x0) && (__this_02 != (HeroInst_o *)0x0)) {
			__this_02->Id = pBVar2->NumHeroesGotten;
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 != (BattleSaveData_o *)0x0) {
				piVar1 = &pBVar2->NumHeroesGotten;
				*piVar1 = *piVar1 + 1;
				__this_00 = FXMgr_TypeInfo->static_fields->I;
				if (__this_00 != (FXMgr_o *)0x0) {
					FXMgr__InitBallVFXPool(__this_00,__this_02->Type);
					inf = (UpgradeInfo_o *)__this_02->GetInfo() /*virtual slot 4*/;
					pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar3 != (MetaSaveData_o *)0x0) && (pHVar4 = pMVar3->HeroStats, pHVar4 != (HeroMetaStats_array *)0x0)) {
						if (*(uint *)&pHVar4->max_length <= (uint)ht) {
	LAB_1804e5eaf:
							FUN_1802b5700();
							pcVar11 = (code *)swi(3);
							(*pcVar11)();
							return;
						}
						pHVar5 = pHVar4->m_Items[ht];
						if (pHVar5 != (HeroMetaStats_o *)0x0) {
							iVar12 = pHVar5->NumObtained + 1;
							pHVar5->NumObtained = iVar12;
							if (iVar12 == 1) {
								__this_01 = AchMgr_TypeInfo->static_fields->I;
								if (__this_01 == (AchMgr_o *)0x0) goto LAB_1804e5ea9;
								AchMgr__CheckEncyclopediaAch(__this_01);
							}
							if ((inf != (UpgradeInfo_o *)0x0) && (pUVar6 = inf->MergeComponents, pUVar6 != (UpgradeInfo_array_array *)0x0)) {
								if (*(int *)&pUVar6->max_length == 0) {
									pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
									if ((pBVar2 != (BattleSaveData_o *)0x0) && (pSVar7 = pBVar2->Heroes,pSVar7 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
										FUN_180001f30(pSVar7,__this_02,Method_System_Collections_Generic_List<HeroInst>_Add__);
	LAB_1804e5e62:
										UpgradeMgr__RefreshFollowerOrder(this);
										if (this->OnHeroesChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
											pDVar10 = this->OnHeroesChanged;
											(*(code *)pDVar10->super.super.invoke_impl)(pDVar10->super.super.method_code,pDVar10->super.super.method);
										}
										return;
									}
								}
								else {
									uVar15 = 0;
									index = -1;
									lVar16 = 0x20;
									while (pUVar6 = inf->MergeComponents,pUVar6 != (UpgradeInfo_array_array *)0x0) {
										if (*(uint *)&pUVar6->max_length <= (uint)evoIdx) goto LAB_1804e5eaf;
										pUVar8 = pUVar6->m_Items[evoIdx];
										if (pUVar8 == (UpgradeInfo_array *)0x0) break;
										if (*(int *)&pUVar8->max_length <= (int)uVar15) {
											pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
											if (index < 0) {
												if ((pBVar2 == (BattleSaveData_o *)0x0) || (pSVar7 = pBVar2->Heroes,pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
												FUN_180001f30(pSVar7,__this_02);
												pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
												if ((pBVar2 == (BattleSaveData_o *)0x0) || ((pSVar7 = pBVar2->Heroes,pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0 || (__this_03 = BallMgr_TypeInfo->static_fields->I,__this_03 == (BallMgr_o *)0x0)))) break;
												index = pSVar7->_size + -1;
											}
											else {
												if ((pBVar2 == (BattleSaveData_o *)0x0) || (pSVar7 = pBVar2->Heroes,pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
												System_Collections_Generic_List<object>__Insert((System_Collections_Generic_List_object__o *)pSVar7,index,(Il2CppObject *)__this_02,(MethodInfo_13D5D10 *)Method_System_Collections_Generic_List<HeroInst>_Insert__);
												__this_03 = BallMgr_TypeInfo->static_fields->I;
												if (__this_03 == (BallMgr_o *)0x0) break;
											}
											BallMgr__SetCurBallIdx(__this_03,index);
											UpgradeMgr__RemoveMergeComponents(this,inf,evoIdx,__this_02->Id);
											goto LAB_1804e5e62;
										}
										if (*(uint *)&pUVar8->max_length <= uVar15) goto LAB_1804e5eaf;
										plVar9 = *(longlong **)((longlong)pUVar8->m_Items + lVar16 + -0x20);
										if (plVar9 == (longlong *)0x0) break;
										iVar13 = (**(code **)(*plVar9 + 0x1c8))(plVar9,*(undefined8 *)(*plVar9 + 0x1d0));
										iVar12 = index;
										if (iVar13 == 0) {
											pUVar6 = inf->MergeComponents;
											if (pUVar6 == (UpgradeInfo_array_array *)0x0) break;
											if (*(uint *)&pUVar6->max_length <= (uint)evoIdx) goto LAB_1804e5eaf;
											pUVar8 = pUVar6->m_Items[evoIdx];
											if (pUVar8 == (UpgradeInfo_array *)0x0) break;
											if (*(uint *)&pUVar8->max_length <= uVar15) goto LAB_1804e5eaf;
											plVar9 = *(longlong **)((longlong)pUVar8->m_Items + lVar16 + -0x20);
											if (plVar9 == (longlong *)0x0) break;
											ht_00 = (**(code **)(*plVar9 + 0x1d8))(plVar9,*(undefined8 *)(*plVar9 + 0x1e0));
											UpgradeMgr__GetHero(this,ht_00);
											if (index < 0) {
												iVar13 = 0;
												while( true ) {
													pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
													if ((pBVar2 == (BattleSaveData_o *)0x0) || (pSVar7 = pBVar2->Heroes,pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_1804e5ea9;
													iVar12 = index;
													if (pSVar7->_size <= iVar13) break;
													iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)(BattleSaveData_TypeInfo->static_fields->I->fields).Heroes,iVar13,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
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

	// RVA: 0x4EBEB0 Offset: 0x4EB2B0 VA: 0x1804EBEB0
	public HeroInst GetHero(HeroType ht)
	{
		// Ghidra: HeroInst_o * UpgradeMgr__GetHero(UpgradeMgr_o *this, int32_t ht, MethodInfo *method)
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
			while (pSVar1 = pBVar5->Heroes,pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
				if (pSVar1->_size <= index) {
					return (HeroInst_o *)0x0;
				}
				pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
				if (((pBVar5 == (BattleSaveData_o *)0x0) || (pSVar1 = pBVar5->Heroes,pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),iVar3 == 0)) break;
				if (*(int *)(iVar3 + 0x20) == ht) {
					pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
					if ((pBVar5 != (BattleSaveData_o *)0x0) && (pSVar1 = pBVar5->Heroes,pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
						pHVar4 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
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

	// RVA: 0x4ED0D0 Offset: 0x4EC4D0 VA: 0x1804ED0D0
	private void RefreshFollowerOrder()
	{
		// Ghidra: void UpgradeMgr__RefreshFollowerOrder(UpgradeMgr_o *this, MethodInfo *method)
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
			pSVar3 = pBVar8->Heroes;
			if (pSVar3 == (System_Collections_Generic_List_HeroInst__o *)0x0) {
	LAB_1804ed2c9:
				FUN_1802b5710();
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			if (pSVar3->_size <= index) {
				if (DAT_183442494 == '\0') {
					FUN_1802b54c0(&SceneMgr_TypeInfo);
					DAT_183442494 = '\x01';
				}
				pSVar5 = SceneMgr_TypeInfo->static_fields->I;
				if (pSVar5 != (SceneMgr_o *)0x0) {
					if (pSVar5->PendingScene != 3) {
						return;
					}
					__this_00 = InGameUI_TypeInfo->static_fields->I;
					if (__this_00 != (InGameUI_o *)0x0) {
						InGameUI__RefreshAmmoDisplay(__this_00);
						return;
					}
				}
				goto LAB_1804ed2c9;
			}
			pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar8 == (BattleSaveData_o *)0x0) || (pSVar3 = pBVar8->Heroes,pSVar3 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_1804ed2c9;
			iVar1 = pSVar3->_size;
			iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)(BattleSaveData_TypeInfo->static_fields->I->fields).Heroes,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_1804ed2c9;
			iVar2 = pUVar4->NumFollowers;
			if (DAT_183441c97 == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441c97 = '\x01';
			}
			if (iVar7 == 0) goto LAB_1804ed2c9;
			dVar9 = (double)FUN_18034a680((double)((float)iVar2 * ((float)index / (float)iVar1)));
			index = index + 1;
			*(int *)(iVar7 + 0x24) = (int)dVar9;
			pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1804ed2c9;
		} while( true );
	}

	// RVA: 0x4EC220 Offset: 0x4EB620 VA: 0x1804EC220
	public int GetSoloHeroIdx(HeroType ht)
	{
		// Ghidra: int32_t UpgradeMgr__GetSoloHeroIdx(UpgradeMgr_o *this, int32_t ht, MethodInfo *method)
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
			while (pSVar1 = pBVar6->Heroes,pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
				if (pSVar1->_size <= index) {
					return -1;
				}
				pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
				if (((pBVar6 == (BattleSaveData_o *)0x0) || (pSVar1 = pBVar6->Heroes,pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (__this_00 = (UpgradeInst_T__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),__this_00 == (UpgradeInst_T__o *)0x0)) break;
				bVar3 = UpgradeInst<object>__IsSolo(__this_00,(MethodInfo_D0DD50 *)Method_UpgradeInst<HeroInfo>_IsSolo__);
				if (bVar3) {
					pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
					if (((pBVar6 == (BattleSaveData_o *)0x0) || (pSVar1 = pBVar6->Heroes,pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),iVar5 == 0)) break;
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

	// RVA: 0x4EC750 Offset: 0x4EBB50 VA: 0x1804EC750
	public HeroInst GetUpgradableHero(HeroType ht)
	{
		// Ghidra: HeroInst_o * UpgradeMgr__GetUpgradableHero(UpgradeMgr_o *this, int32_t ht, MethodInfo *method)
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
			while (pSVar1 = pBVar7->Heroes,pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
				if (pSVar1->_size <= index) {
					return (HeroInst_o *)0x0;
				}
				pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
				if (((pBVar7 == (BattleSaveData_o *)0x0) || (pSVar1 = pBVar7->Heroes,pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),iVar4 == 0)) break;
				if (*(int *)(iVar4 + 0x20) == ht) {
					pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
					if (((pBVar7 == (BattleSaveData_o *)0x0) || (pSVar1 = pBVar7->Heroes,pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (plVar5 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),plVar5 == (longlong *)0x0)) break;
					cVar3 = (**(code **)(*plVar5 + 0x1e8))(plVar5,*(undefined8 *)(*plVar5 + 0x1f0));
					if (cVar3 != '\0') {
						pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
						if ((pBVar7 != (BattleSaveData_o *)0x0) && (pSVar1 = pBVar7->Heroes,pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
							pHVar6 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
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

	// RVA: 0x4EC040 Offset: 0x4EB440 VA: 0x1804EC040
	public PassiveInst GetPassive(PassiveType pt)
	{
		// Ghidra: PassiveInst_o * UpgradeMgr__GetPassive(UpgradeMgr_o *this, int32_t pt, MethodInfo *method)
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
			if ((pSVar1->BattleSave == (BattleSaveData_o *)0x0) || (((pSVar1->BattleSave)->fields).Passives == (System_Collections_Generic_List_PassiveInst__o *)0x0)) {
				return (PassiveInst_o *)0x0;
			}
			index = 0;
			pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar6 != (BattleSaveData_o *)0x0) {
				while (pSVar2 = pBVar6->Passives,pSVar2 != (System_Collections_Generic_List_PassiveInst__o *)0x0) {
					if (pSVar2->_size <= index) {
						return (PassiveInst_o *)0x0;
					}
					pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
					if (((pBVar6 == (BattleSaveData_o *)0x0) || (pSVar2 = pBVar6->Passives,pSVar2 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__),iVar4 == 0)) break;
					if (*(int *)(iVar4 + 0x20) == pt) {
						pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
						if ((pBVar6 != (BattleSaveData_o *)0x0) && (pSVar2 = pBVar6->Passives,pSVar2 != (System_Collections_Generic_List_PassiveInst__o *)0x0)) {
							pPVar5 = (PassiveInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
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

	// RVA: 0x4ED080 Offset: 0x4EC480 VA: 0x1804ED080
	public void LogPassiveBonusDamage(PassiveType pt, long dmg)
	{
		// Ghidra: void UpgradeMgr__LogPassiveBonusDamage(UpgradeMgr_o *this, int32_t pt, int64_t dmg, MethodInfo *method)
		code *pcVar1;
		PassiveInst_o *__this_00;
		PassiveStatData_o *__this_01;

		__this_00 = UpgradeMgr__GetPassive(this,pt);
		if (__this_00 == (PassiveInst_o *)0x0) {
			return;
		}
		__this_01 = PassiveInst__GetStatData(__this_00);
		if (__this_01 != (PassiveStatData_o *)0x0) {
			PassiveStatData__LogBonusDamage(__this_01,dmg);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4ECAD0 Offset: 0x4EBED0 VA: 0x1804ECAD0
	public bool HasPassive(PassiveType pt)
	{
		// Ghidra: bool UpgradeMgr__HasPassive(UpgradeMgr_o *this, int32_t pt, MethodInfo *method)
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
			if ((pSVar1->BattleSave == (BattleSaveData_o *)0x0) || (((pSVar1->BattleSave)->fields).Passives == (System_Collections_Generic_List_PassiveInst__o *)0x0)) {
				return false;
			}
			index = 0;
			pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar6 != (BattleSaveData_o *)0x0) {
				while (pSVar2 = pBVar6->Passives,pSVar2 != (System_Collections_Generic_List_PassiveInst__o *)0x0) {
					if (pSVar2->_size <= index) {
						return false;
					}
					pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
					if (((pBVar6 == (BattleSaveData_o *)0x0) || (pSVar2 = pBVar6->Passives,pSVar2 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__),iVar5 == 0)) break;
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

	// RVA: 0x4EC8D0 Offset: 0x4EBCD0 VA: 0x1804EC8D0
	public bool HasHitEffect(StatusEffectType hf)
	{
		// Ghidra: bool UpgradeMgr__HasHitEffect(UpgradeMgr_o *this, int32_t hf, MethodInfo *method)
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
			if ((pBVar1 == (BattleSaveData_o *)0x0) || (pSVar2 = pBVar1->Heroes,pSVar2 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
			if (pSVar2->_size <= index) {
				return false;
			}
			__this_00 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)(BattleSaveData_TypeInfo->static_fields->I->fields).Heroes,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			if (__this_00 == (HeroInst_o *)0x0) break;
			pSVar7 = HeroInst__GetHitEffects(__this_00);
			if (pSVar7 == (System_Collections_Generic_IEnumerable_StatusEffectType__o *)0x0) break;
			alStack_38[0] = FUN_180001de0(0,System_Collections_Generic_IEnumerable<StatusEffectType>_TypeInfo,pSVar7);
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

	// RVA: 0x4ECBF0 Offset: 0x4EBFF0 VA: 0x1804ECBF0
	public bool HasSpecial(BallSpecialType st, BallSpecialType st2 = 63)
	{
		// Ghidra: bool UpgradeMgr__HasSpecial(UpgradeMgr_o *this, int32_t st, int32_t st2, MethodInfo *method)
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
		while ((pBVar1 = BattleSaveData_TypeInfo->static_fields->I, pBVar1 != (BattleSaveData_o *)0x0 && (pSVar2 = pBVar1->Heroes,pSVar2 != (System_Collections_Generic_List_HeroInst__o *)0x0))) {
			if (pSVar2->_size <= index) {
				return false;
			}
			__this_00 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)(BattleSaveData_TypeInfo->static_fields->I->fields).Heroes,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			if ((__this_00 == (HeroInst_o *)0x0) || (pSVar7 = HeroInst__GetSpecials(__this_00),pSVar7 == (System_Collections_Generic_IEnumerable_BallSpecialType__o *)0x0)) break;
			alStack_40[0] = FUN_180001de0(0,System_Collections_Generic_IEnumerable<BallSpecialType>_TypeInfo,pSVar7);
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

	// RVA: 0x4ED890 Offset: 0x4ECC90 VA: 0x1804ED890
	public void SelectChar(CharInfo inf)
	{
		// Ghidra: void UpgradeMgr__SelectChar(UpgradeMgr_o *this, CharInfo_o *inf, MethodInfo *method)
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
		if (((pSVar4 != (SaveMgr_o *)0x0) && (inf != (CharInfo_o *)0x0)) && (pMVar5 = pSVar4->MetaSave, pMVar5 != (MetaSaveData_o *)0x0)) {
			pMVar5->LastChar = inf->Type;
			pSVar4 = SaveMgr_TypeInfo->static_fields->I;
			if (pSVar4 != (SaveMgr_o *)0x0) {
				SaveMgr__MarkMetaDirty(pSVar4);
				this->CurChar = inf;
				if (_DAT_183459b48 != 0) {
					uVar7 = (uint)((ulonglong)&this->CurChar >> 0xc);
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

	// RVA: 0x4ED7A0 Offset: 0x4ECBA0 VA: 0x1804ED7A0
	public void SelectCharFusion(CharInfo inf)
	{
		// Ghidra: void UpgradeMgr__SelectCharFusion(UpgradeMgr_o *this, CharInfo_o *inf, MethodInfo *method)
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
		pSVar5 = this->ComboChars;
		if (pSVar5 != (System_Collections_Generic_List_CharInfo__o *)0x0) {
			length = pSVar5->_size;
			piVar1 = &pSVar5->_version;
			*piVar1 = *piVar1 + 1;
			pSVar5->_size = 0;
			if (0 < length) {
				System_Array__Clear((System_Array_o *)pSVar5->_items,0,length);
			}
			pMVar8 = Method_System_Collections_Generic_List<CharInfo>_Add__;
			pSVar5 = this->ComboChars;
			if (pSVar5 != (System_Collections_Generic_List_CharInfo__o *)0x0) {
				piVar1 = &pSVar5->_version;
				*piVar1 = *piVar1 + 1;
				pCVar6 = pSVar5->_items;
				if (pCVar6 != (CharInfo_array *)0x0) {
					uVar9 = pSVar5->_size;
					if (*(uint *)&pCVar6->max_length <= uVar9) {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)inf,(MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
						return;
					}
					pSVar5->_size = uVar9 + 1;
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

	// RVA: 0x4EBE30 Offset: 0x4EB230 VA: 0x1804EBE30
	public StatPropDisplayType GetDisplayType(StatPropType pt)
	{
		// Ghidra: int32_t UpgradeMgr__GetDisplayType(UpgradeMgr_o *this, int32_t pt, MethodInfo *method)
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

	// RVA: 0x4EC5B0 Offset: 0x4EB9B0 VA: 0x1804EC5B0
	public int GetStatPropInt(StatPropType pt)
	{
		// Ghidra: int32_t UpgradeMgr__GetStatPropInt(UpgradeMgr_o *this, int32_t pt, MethodInfo *method)
		if (pt == 0) {
			return this->MaxHealth;
		}
		if (pt != 1) {
			if (pt == 2) {
				return this->NumFollowers;
			}
			if ((pt != 3) && (pt == 4)) {
				return this->NumMultiHeroes;
			}
		}
		return 0;
	}

	// RVA: 0x4E78D0 Offset: 0x4E6CD0 VA: 0x1804E78D0
	public int CalculateStatPropInt(StatPropType pt)
	{
		// Ghidra: int32_t UpgradeMgr__CalculateStatPropInt(UpgradeMgr_o *this, int32_t pt, MethodInfo *method)
		BuildingMgr_o *__this_00;
		code *pcVar1;
		int32_t iVar2;
		int32_t iVar3;

		if (DAT_1834424bb == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_1834424bb = '\x01';
		}
		iVar2 = StatUtl__GetScalingStat(pt);
		iVar2 = UpgradeMgr__GetCurStat(this,iVar2);
		__this_00 = BuildingMgr_TypeInfo->static_fields->I;
		iVar3 = StatUtl__GetScalingStat(pt);
		if (__this_00 != (BuildingMgr_o *)0x0) {
			iVar3 = BuildingMgr__GetScaling(__this_00,iVar3);
			iVar2 = UpgradeMgr__CalculateStatPropInt(this,pt,iVar2,iVar3);
			return iVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x4E7750 Offset: 0x4E6B50 VA: 0x1804E7750
	public int CalculateStatPropInt(StatPropType pt, int statVal, StatScaling sc)
	{
		// Ghidra: int32_t UpgradeMgr__CalculateStatPropInt(UpgradeMgr_o *this, int32_t pt, int32_t statVal, int32_t sc, MethodInfo *method)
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
		fVar5 = StatUtl__GetScalingMult(sc);
		iVar3 = FUN_1803925a0(fVar5 * (float)iVar3,0);
		if (pt == 4) {
			fVar5 = UpgradeMgr__GetStatWeight(this,5,statVal);
			iVar3 = 2;
			if (BattleSaveData_TypeInfo->static_fields->I != (BattleSaveData_o *)0x0) {
				pSVar1 = (BattleSaveData_TypeInfo->static_fields->I->fields).Heroes;
				if (pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0) {
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					iVar4 = (*pcVar2)();
					return iVar4;
				}
				iVar3 = pSVar1->_size;
				if (iVar3 < 2) {
					iVar3 = 2;
				}
			}
			fVar6 = StatUtl__GetScalingMult(sc);
			if (iVar3 <= (int)(fVar6 * fVar5)) {
				iVar3 = (int)(fVar6 * fVar5);
			}
		}
		else if (pt == 2) {
			fVar5 = UpgradeMgr__GetStatWeight(this,6,statVal);
			fVar6 = StatUtl__GetScalingMult(sc);
			iVar3 = (int)(fVar6 * fVar5);
		}
		return iVar3;
	}

	// RVA: 0x4E7540 Offset: 0x4E6940 VA: 0x1804E7540
	public int CalculateStatPropIntMin(StatPropType pt)
	{
		// Ghidra: int32_t UpgradeMgr__CalculateStatPropIntMin(UpgradeMgr_o *this, int32_t pt, MethodInfo *method)
		BuildingMgr_o *__this_00;
		code *pcVar1;
		int32_t iVar2;
		int32_t iVar3;

		if (DAT_1834424bd == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_1834424bd = '\x01';
		}
		iVar2 = StatUtl__GetScalingStat(pt);
		iVar2 = UpgradeMgr__GetCurStat(this,iVar2);
		__this_00 = BuildingMgr_TypeInfo->static_fields->I;
		iVar3 = StatUtl__GetScalingStat(pt);
		if (__this_00 != (BuildingMgr_o *)0x0) {
			iVar3 = BuildingMgr__GetScaling(__this_00,iVar3);
			iVar2 = UpgradeMgr__CalculateStatPropIntMin(this,pt,iVar2,iVar3);
			return iVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x4E7610 Offset: 0x4E6A10 VA: 0x1804E7610
	public int CalculateStatPropIntMin(StatPropType pt, int statVal, StatScaling sc)
	{
		// Ghidra: int32_t UpgradeMgr__CalculateStatPropIntMin(UpgradeMgr_o *this, int32_t pt, int32_t statVal, int32_t sc, MethodInfo *method)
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
			iVar1 = StatUtl__GetHeroDamageMin(0);
			fVar2 = UpgradeMgr__CalculateStatPropFloat(this,1,statVal,sc);
			auVar5 = extraout_var;
		}
		else {
			if (pt != 3) {
				return 0;
			}
			fVar2 = StatUtl__GetScalingMult(sc);
			method_00 = (MethodInfo *)0x0;
			auVar4._0_4_ = (fVar2 * (float)statVal) / 5.0;
			auVar4._4_12_ = extraout_var_00;
			FUN_1803925a0(auVar4._0_8_);
			System_UInt32__GetTypeCode__ICF14(0,method_00);
			iVar1 = FUN_1803925a0();
			if (CharBattleInst_TypeInfo->static_fields->I == (CharBattleInst_o *)0x0) {
				return iVar1;
			}
			fVar2 = CharBattleInst__GetBallDamageMult(CharBattleInst_TypeInfo->static_fields->I);
			auVar5 = extraout_var_01;
		}
		auVar3._0_4_ = fVar2 * (float)iVar1;
		auVar3._4_12_ = auVar5;
		iVar1 = FUN_1803925a0(auVar3._0_8_,0);
		return iVar1;
	}

	// RVA: 0x4EC520 Offset: 0x4EB920 VA: 0x1804EC520
	public int GetStatPropIntMax(StatPropType pt)
	{
		// Ghidra: int32_t UpgradeMgr__GetStatPropIntMax(UpgradeMgr_o *this, int32_t pt, MethodInfo *method)
		int32_t iVar1;

		if (DAT_1834424bf == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_1834424bf = '\x01';
		}
		if (pt == 1) {
			iVar1 = StatUtl__GetHeroDamageMax(0);
			return iVar1;
		}
		if (pt == 3) {
			return this->BonusFollowerDamageMax + this->FollowerDamageMax;
		}
		return 0;
	}

	// RVA: 0x4E7250 Offset: 0x4E6650 VA: 0x1804E7250
	public int CalculateStatPropIntMax(StatPropType pt)
	{
		// Ghidra: int32_t UpgradeMgr__CalculateStatPropIntMax(UpgradeMgr_o *this, int32_t pt, MethodInfo *method)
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
		iVar2 = StatUtl__GetScalingStat(pt);
		iVar2 = UpgradeMgr__GetCurStat(this,iVar2);
		__this_00 = BuildingMgr_TypeInfo->static_fields->I;
		iVar3 = StatUtl__GetScalingStat(pt);
		if (__this_00 != (BuildingMgr_o *)0x0) {
			iVar3 = BuildingMgr__GetScaling(__this_00,iVar3);
			if (DAT_1834424c1 == '\0') {
				FUN_1802b54c0(&CharBattleInst_TypeInfo);
				FUN_1802b54c0(&StatUtl_TypeInfo);
				DAT_1834424c1 = '\x01';
			}
			if (pt == 1) {
				iVar4 = StatUtl__GetHeroDamageMax(0);
				fVar5 = UpgradeMgr__CalculateStatPropFloat(this,1,iVar2,iVar3);
			}
			else {
				if (pt != 3) {
					return 0;
				}
				fVar5 = StatUtl__GetScalingMult(iVar3);
				method_00 = (MethodInfo *)0x0;
				iVar4 = FUN_1803925a0((fVar5 * (float)iVar2) / 5.0);
				iVar2 = System_DateTime__GetTypeCode__ICF9((System_DateTime_o)0x0,method_00);
				__this_01 = CharBattleInst_TypeInfo->static_fields->I;
				if (__this_01 == (CharBattleInst_o *)0x0) goto LAB_1804e73fc;
				fVar5 = CharBattleInst__GetBallDamageMult(__this_01);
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

	// RVA: 0x4E7410 Offset: 0x4E6810 VA: 0x1804E7410
	public int CalculateStatPropIntMax(StatPropType pt, int statVal, StatScaling sc)
	{
		// Ghidra: int32_t UpgradeMgr__CalculateStatPropIntMax(UpgradeMgr_o *this, int32_t pt, int32_t statVal, int32_t sc, MethodInfo *method)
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
			iVar2 = StatUtl__GetHeroDamageMax(0);
			fVar4 = UpgradeMgr__CalculateStatPropFloat(this,1,statVal,sc);
		}
		else {
			if (pt != 3) {
				return 0;
			}
			fVar4 = StatUtl__GetScalingMult(sc);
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
			fVar4 = CharBattleInst__GetBallDamageMult(__this_00);
			iVar2 = iVar3 + iVar2;
		}
		iVar3 = FUN_1803925a0(fVar4 * (float)iVar2,0);
		return iVar3;
	}

	// RVA: 0x4EC470 Offset: 0x4EB870 VA: 0x1804EC470
	public float GetStatPropFloat(StatPropType pt)
	{
		// Ghidra: float UpgradeMgr__GetStatPropFloat(UpgradeMgr_o *this, int32_t pt, MethodInfo *method)
		float fVar1;

		fVar1 = 0.0;
		switch(pt) {
		case 5:
			return this->BaseSpeed;
		case 6:
			return this->MoveSpeed;
		case 7:
			return this->Acceleration;
		case 8:
			return this->CritChance;
		case 9:
			return this->FireRate;
		case 10:
			return this->ReloadTime;
		case 0xb:
			return this->AOEDamageMult;
		case 0xc:
			return this->StatusEffectDamageMult;
		case 0xd:
			return this->PassivePowerMult;
		case 0xe:
			fVar1 = this->DefenseMult;
		}
		return fVar1;
	}

	// RVA: 0x4E6CE0 Offset: 0x4E60E0 VA: 0x1804E6CE0
	public float CalculateStatPropFloat(StatPropType pt)
	{
		// Ghidra: float UpgradeMgr__CalculateStatPropFloat(UpgradeMgr_o *this, int32_t pt, MethodInfo *method)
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
		iVar2 = StatUtl__GetScalingStat(pt);
		iVar2 = UpgradeMgr__GetCurStat(this,iVar2);
		__this_00 = BuildingMgr_TypeInfo->static_fields->I;
		iVar3 = StatUtl__GetScalingStat(pt);
		if (__this_00 != (BuildingMgr_o *)0x0) {
			iVar3 = BuildingMgr__GetScaling(__this_00,iVar3);
			fVar4 = UpgradeMgr__CalculateStatPropFloat(this,pt,iVar2,iVar3);
			return fVar4;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar4 = (float)(*pcVar1)();
		return fVar4;
	}

	// RVA: 0x4E6DB0 Offset: 0x4E61B0 VA: 0x1804E6DB0
	public float CalculateStatPropFloat(StatPropType pt, int statVal, StatScaling sc)
	{
		// Ghidra: float UpgradeMgr__CalculateStatPropFloat(UpgradeMgr_o *this, int32_t pt, int32_t statVal, int32_t sc, MethodInfo *method)
		float fVar1;
		float fVar2;

		if (DAT_1834424c3 == '\0') {
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_1834424c3 = '\x01';
		}
		switch(pt) {
		case 1:
			fVar2 = StatUtl__GetScalingMult(sc);
			fVar2 = fVar2 * (float)statVal * 0.055 + 1.0;
			if (CharBattleInst_TypeInfo->static_fields->I != (CharBattleInst_o *)0x0) {
				fVar1 = CharBattleInst__GetBallDamageMult(CharBattleInst_TypeInfo->static_fields->I);
				fVar2 = fVar2 * fVar1;
			}
			break;
		default:
			fVar2 = 0.0;
			break;
		case 5:
			fVar2 = UpgradeMgr__GetStatWeight(this,0,statVal);
			fVar1 = StatUtl__GetScalingMult(sc);
			fVar2 = fVar1 * fVar2 * 0.4 + 4.5;
			if (CharBattleInst_TypeInfo->static_fields->I != (CharBattleInst_o *)0x0) {
				fVar1 = CharBattleInst__GetLaunchSpeedMult(CharBattleInst_TypeInfo->static_fields->I);
				fVar2 = fVar2 * fVar1;
			}
			break;
		case 6:
			fVar2 = UpgradeMgr__GetStatWeight(this,7,statVal);
			fVar1 = StatUtl__GetScalingMult(sc);
			fVar2 = fVar1 * fVar2 * 0.13 + 2.5;
			if (CharBattleInst_TypeInfo->static_fields->I != (CharBattleInst_o *)0x0) {
				fVar1 = CharBattleInst__GetMoveSpeedMult(CharBattleInst_TypeInfo->static_fields->I);
				fVar2 = fVar2 * fVar1;
			}
			break;
		case 7:
			fVar1 = UpgradeMgr__GetStatWeight(this,2,statVal);
			fVar2 = StatUtl__GetScalingMult(sc);
			fVar2 = fVar2 * fVar1 * 0.05;
			break;
		case 8:
			fVar1 = UpgradeMgr__GetStatWeight(this,1,statVal);
			fVar2 = StatUtl__GetScalingMult(sc);
			fVar2 = fVar2 * fVar1 * 0.0008;
			break;
		case 9:
			fVar2 = UpgradeMgr__GetStatWeight(this,3,statVal);
			fVar1 = StatUtl__GetScalingMult(sc);
			fVar2 = fVar1 * fVar2 * 0.4 + 1.8;
			if (CharBattleInst_TypeInfo->static_fields->I != (CharBattleInst_o *)0x0) {
				fVar1 = CharBattleInst__GetFireRateMult(CharBattleInst_TypeInfo->static_fields->I);
				fVar2 = fVar2 * fVar1;
			}
			break;
		case 10:
			fVar2 = UpgradeMgr__GetStatWeight(this,4,statVal);
			fVar1 = StatUtl__GetScalingMult(sc);
			fVar1 = 1.5 - fVar1 * fVar2 * 0.035;
			fVar2 = 0.01;
			if (0.01 <= fVar1) {
				fVar2 = fVar1;
			}
			if (CharBattleInst_TypeInfo->static_fields->I != (CharBattleInst_o *)0x0) {
				fVar1 = CharBattleInst__GetReloadTimeMult(CharBattleInst_TypeInfo->static_fields->I);
				fVar2 = fVar1 * fVar2;
			}
			break;
		case 0xb:
			fVar2 = StatUtl__GetScalingMult(sc);
			fVar2 = fVar2 * (float)statVal * 0.035 + 0.75;
			break;
		case 0xc:
			fVar2 = StatUtl__GetScalingMult(sc);
			fVar2 = fVar2 * (float)statVal * 0.05 + 0.7;
			break;
		case 0xd:
			fVar2 = StatUtl__GetScalingMult(sc);
			fVar2 = fVar2 * (float)statVal * 0.05 + 0.82;
			break;
		case 0xe:
			fVar2 = StatUtl__GetScalingMult(sc);
			fVar2 = fVar2 * (float)statVal * 0.016 + 0.95;
		}
		return fVar2;
	}

	// RVA: 0x4E79A0 Offset: 0x4E6DA0 VA: 0x1804E79A0
	public string CalculateStatPropStr(StatPropType pt, int statVal, StatScaling sc)
	{
		// Ghidra: System_String_o * UpgradeMgr__CalculateStatPropStr(UpgradeMgr_o *this, int32_t pt, int32_t statVal, int32_t sc, MethodInfo *method)
		System_String_o *pSVar1;
		System_String_o *str2;
		float fVar2;
		int32_t aiStackX_10 [2];

		if (DAT_1834424c4 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12999/*"0.00"*/);
			FUN_1802b54c0(&StringLiteral_3819/*" - "*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_1834424c4 = '\x01';
		}
		aiStackX_10[0] = 0;
		pSVar1 = "";
		switch(pt) {
		case 0:
		case 2:
		case 4:
			aiStackX_10[0] = UpgradeMgr__CalculateStatPropInt(this,pt,statVal,sc);
			pSVar1 = System_Int32__ToString((int32_t)aiStackX_10);
			break;
		case 1:
		case 3:
			aiStackX_10[0] = UpgradeMgr__CalculateStatPropIntMin(this,pt,statVal,sc);
			pSVar1 = System_Int32__ToString((int32_t)aiStackX_10);
			aiStackX_10[0] = UpgradeMgr__CalculateStatPropIntMin(this,pt,statVal,sc);
			str2 = System_Int32__ToString((int32_t)aiStackX_10);
			pSVar1 = System_String__Concat(pSVar1," - ",str2);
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
			fVar2 = UpgradeMgr__CalculateStatPropFloat(this,pt,statVal,sc);
			pSVar1 = System_Single__ToString(fVar2,"0.00");
			break;
		case 8:
			fVar2 = UpgradeMgr__CalculateStatPropFloat(this,pt,statVal,sc);
			aiStackX_10[0] = FUN_1803925a0(fVar2 * 100.0);
			pSVar1 = System_Int32__ToString((int32_t)aiStackX_10);
			pSVar1 = StatUtl__FormatPct(pSVar1);
		}
		return pSVar1;
	}

	// RVA: 0x4EC1A0 Offset: 0x4EB5A0 VA: 0x1804EC1A0
	public string GetPropertyLabelSlug(PropertyType pt)
	{
		// Ghidra: System_String_o * UpgradeMgr__GetPropertyLabelSlug(UpgradeMgr_o *this, int32_t pt, MethodInfo *method)
		System_String_array *pSVar1;
		code *pcVar2;
		System_String_o *pSVar3;

		if (DAT_1834424c5 == '\0') {
			FUN_1802b54c0(&StringLiteral_3000/*"Generated/prop_"*/);
			FUN_1802b54c0(&StringLiteral_17469/*"_label"*/);
			DAT_1834424c5 = '\x01';
		}
		pSVar1 = this->PropertySlugs;
		if (pSVar1 != (System_String_array *)0x0) {
			if ((uint)pt < *(uint *)&pSVar1->max_length) {
				pSVar3 = System_String__Concat("Generated/prop_",pSVar1->m_Items[pt],"_label");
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

	// RVA: 0x4EC3F0 Offset: 0x4EB7F0 VA: 0x1804EC3F0
	public string GetStatLabelSlug(StatType st)
	{
		// Ghidra: System_String_o * UpgradeMgr__GetStatLabelSlug(UpgradeMgr_o *this, int32_t st, MethodInfo *method)
		System_String_array *pSVar1;
		code *pcVar2;
		System_String_o *pSVar3;

		if (DAT_1834424c6 == '\0') {
			FUN_1802b54c0(&StringLiteral_3014/*"Generated/stat_"*/);
			FUN_1802b54c0(&StringLiteral_17469/*"_label"*/);
			DAT_1834424c6 = '\x01';
		}
		pSVar1 = this->StatSlugs;
		if (pSVar1 != (System_String_array *)0x0) {
			if ((uint)st < *(uint *)&pSVar1->max_length) {
				pSVar3 = System_String__Concat("Generated/stat_",pSVar1->m_Items[st],"_label");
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

	// RVA: 0x4EC370 Offset: 0x4EB770 VA: 0x1804EC370
	public string GetStatEffectsSlug(StatType st)
	{
		// Ghidra: System_String_o * UpgradeMgr__GetStatEffectsSlug(UpgradeMgr_o *this, int32_t st, MethodInfo *method)
		System_String_array *pSVar1;
		code *pcVar2;
		System_String_o *pSVar3;

		if (DAT_1834424c7 == '\0') {
			FUN_1802b54c0(&StringLiteral_3014/*"Generated/stat_"*/);
			FUN_1802b54c0(&StringLiteral_17329/*"_effects"*/);
			DAT_1834424c7 = '\x01';
		}
		pSVar1 = this->StatSlugs;
		if (pSVar1 != (System_String_array *)0x0) {
			if ((uint)st < *(uint *)&pSVar1->max_length) {
				pSVar3 = System_String__Concat("Generated/stat_",pSVar1->m_Items[st],"_effects");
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

	// RVA: 0x4EC5E0 Offset: 0x4EB9E0 VA: 0x1804EC5E0
	public string GetStatPropLabelSlug(StatPropType spt)
	{
		// Ghidra: System_String_o * UpgradeMgr__GetStatPropLabelSlug(UpgradeMgr_o *this, int32_t spt, MethodInfo *method)
		code *pcVar1;
		System_String_o *pSVar2;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_1834424c8 == '\0') {
			FUN_1802b54c0(&StatPropType_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3021/*"Generated/statprop_"*/);
			FUN_1802b54c0(&StringLiteral_17469/*"_label"*/);
			DAT_1834424c8 = '\x01';
		}
		SStack_28.klass = (System_Enum_c *)StatPropType_TypeInfo;
		SStack_28.monitor = (void *)0xffffffffffffffff;
		iStack_18 = spt;
		pSVar2 = System_Enum__ToString(&SStack_28);
		if (pSVar2 != (System_String_o *)0x0) {
			pSVar2 = System_String__ToLower(pSVar2);
			pSVar2 = System_String__Concat("Generated/statprop_",pSVar2,"_label");
			return pSVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x4EBFD0 Offset: 0x4EB3D0 VA: 0x1804EBFD0
	public int GetMiscBonus(UpgradeIntBonusType bt)
	{
		// Ghidra: int32_t UpgradeMgr__GetMiscBonus(UpgradeMgr_o *this, int32_t bt, MethodInfo *method)
		System_Int32_array *pSVar1;
		code *pcVar2;
		int32_t iVar3;

		pSVar1 = this->MiscBonusesInt;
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

	// RVA: 0x4EC000 Offset: 0x4EB400 VA: 0x1804EC000
	public float GetMiscBonus(UpgradeFloatBonusType bt)
	{
		// Ghidra: float UpgradeMgr__GetMiscBonus(UpgradeMgr_o *this, int32_t bt, MethodInfo *method)
		System_Single_array *pSVar1;
		code *pcVar2;
		float fVar3;

		pSVar1 = this->MiscBonusesFloat;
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

	// RVA: 0x4EDAE0 Offset: 0x4ECEE0 VA: 0x1804EDAE0
	public void .ctor()
	{
		// Ghidra: void UpgradeMgr___ctor(UpgradeMgr_o *this, MethodInfo *method)
		System_Collections_Generic_List_CharInfo__o *__this_00;

		if (DAT_1834424c9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<CharInfo>_TypeInfo);
			DAT_1834424c9 = '\x01';
		}
		this->DefenseMult = 1.0;
		this->HeroDamageMult = 1.0;
		this->AOEDamageMult = 1.0;
		this->StatusEffectDamageMult = 1.0;
		this->StatusEffectLengthMult = 1.0;
		this->PassivePowerMult = 1.0;
		__this_00 = (System_Collections_Generic_List_CharInfo__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<CharInfo>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<CharInfo>__ctor__);
		this->ComboChars = __this_00;
		thunk_FUN_180331db0(&this->ComboChars);
		this->CritMultiplier = 2.0;
		this->ProjSpeedMult = 1.0;
		this->BallDamageMult = 1.0;
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}
