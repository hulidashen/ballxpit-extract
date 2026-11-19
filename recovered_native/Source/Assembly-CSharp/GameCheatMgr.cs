// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GameCheatMgr（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GameCheatMgr : MonoBehaviour // TypeDefIndex: 305
{
	// Fields
	public static GameCheatMgr I; // 0x0
	public LevelType EditorLevelType; // 0x20
	public bool AllowEditorChar; // 0x24
	public CharType EditorChar; // 0x28
	public bool AllowEditorCharCombo; // 0x2C
	public List<CharType> EditorCharCombos; // 0x30
	public bool IsGodMode; // 0x38
	public bool IsBallCrashing; // 0x39
	public bool UnkillableEnemies; // 0x3A
	public bool OneHitKills; // 0x3B
	public bool DebugShowTut; // 0x3C
	public int EditorDifficulty; // 0x40
	public bool LoadSaveOnStart; // 0x44
	public bool SaveOnExitPlayMode; // 0x45
	[Header("Starters")]
	public bool AllowEditorStarter; // 0x46
	public HeroType EditorStarterHero; // 0x48
	public bool AllowEditorStarterCombo; // 0x4C
	public HeroType EditorStarterBallCombo; // 0x50
	public bool AllowEditorStarterPassive; // 0x54
	public List<PassiveType> EditorStarterPassive; // 0x58
	public bool AllowEditorStarterPets; // 0x60
	public List<PetType> EditorStarterPets; // 0x68
	public bool SkipStarterChoice; // 0x70
	[Header("Level Gen")]
	public bool AllowEditorGridPiece; // 0x71
	public List<GridPieceType> EditorGridPieces; // 0x78
	public bool LimitEditorGridPiece; // 0x80
	public bool AbundantPickups; // 0x81
	public PickupType AbundantPickupType; // 0x84
	public int EditorStackSize; // 0x88
	public bool AllowEditorSeed; // 0x8C
	public int EditorSeed; // 0x90
	public bool StopEnemySpawning; // 0x94
	public bool DisableAllPickups; // 0x95
	[Header("Ball Boosts")]
	public bool AlwaysFreeze; // 0x96
	public bool AlwaysBirth; // 0x97
	public bool AlwaysLifesteal; // 0x98
	public bool AlwaysCharm; // 0x99
	public bool AlwaysDodge; // 0x9A
	[Header("Misc Stuff")]
	public bool DisableLevelUp; // 0x9B
	public bool DebugGameCompletion; // 0x9C
	public int GameCompletionProgress; // 0xA0
	[Header("Automated Testing")]
	public static bool Autoplay; // 0x8
	public static int sAutoTestSeed; // 0xC
	public static int sCurTestNumAtSeed; // 0x10
	public int TestsPerSeed; // 0xA4
	public bool EnableAutoTesting; // 0xA8
	public GameSpeed TestSpeed; // 0xAC
	public static List<AutoTestResult> TestResults; // 0x18
	public bool ForceLeaderboardSubmission; // 0xB0
	private TextMeshProUGUI _debugTxt; // 0xB8

	// Methods

	// RVA: 0x70C6C0 Offset: 0x70BAC0 VA: 0x18070C6C0
	private void Awake()
	{
		// Ghidra: void GameCheatMgr__Awake(GameCheatMgr_o *this, MethodInfo *method)
		int32_t spd;
		SceneMgr_o *pSVar1;
		code *pcVar2;

		if (DAT_18344350d == '\0') {
			FUN_1802b54c0(&GameCheatMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			DAT_18344350d = '\x01';
		}
		GameCheatMgr_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(GameCheatMgr_TypeInfo->static_fields);
		pSVar1 = SceneMgr_TypeInfo->static_fields->I;
		if (pSVar1 == (SceneMgr_o *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		if (pSVar1->PrevScene != 99) {
			if (this->EnableAutoTesting != false) goto LAB_18070c7ed;
			this->AllowEditorChar = false;
			this->AllowEditorCharCombo = false;
			this->AllowEditorStarter = false;
			this->SkipStarterChoice = false;
			this->AllowEditorGridPiece = false;
			this->AllowEditorStarterPets = false;
			this->AbundantPickups = false;
			this->StopEnemySpawning = false;
			this->DisableAllPickups = false;
			this->AlwaysFreeze = false;
			this->AlwaysBirth = false;
			this->AlwaysLifesteal = false;
			this->EditorStackSize = 0;
			this->EditorLevelType = 0xc;
			this->AllowEditorSeed = false;
			this->AlwaysDodge = false;
			this->DisableLevelUp = false;
			this->EnableAutoTesting = false;
			this->DebugShowTut = false;
			this->EditorDifficulty = -1;
			this->DebugGameCompletion = false;
			this->AllowEditorStarterPassive = false;
			this->ForceLeaderboardSubmission = false;
			this->LoadSaveOnStart = false;
		}
		if (this->EnableAutoTesting == false) {
			return;
		}
	LAB_18070c7ed:
		GameCheatMgr_TypeInfo->static_fields->Autoplay = true;
		spd = this->TestSpeed;
		PlayerPrefsMgr__SetGameSpeed(spd);
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void Start()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void MyUpdate()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x70D840 Offset: 0x70CC40 VA: 0x18070D840
	private void UseUpExtraXP()
	{
		// Ghidra: void GameCheatMgr__UseUpExtraXP(GameCheatMgr_o *this, MethodInfo *method)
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
				if (pBVar16->CurXP < (float)pUVar3->TgtXP) {
					GameCheatMgr__MaxOutItems(this);
					return;
				}
				pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar16 == (BattleSaveData_o *)0x0) break;
				pBVar16->CurXP = pBVar16->CurXP - (float)(UpgradeMgr_TypeInfo->static_fields->I->fields).TgtXP;
				pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar16 == (BattleSaveData_o *)0x0) break;
				piVar1 = &pBVar16->UpgradeLvl;
				*piVar1 = *piVar1 + 1;
				pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar16 == (BattleSaveData_o *)0x0) || (pCVar4 = pBVar16->CurChar, pCVar4 == (CharBattleInst_o *)0x0)) break;
				pSVar5 = pCVar4->Stats;
				__this_00 = CharBattleInst__GetInfo(pBVar16->CurChar);
				__this_01 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
				System_Random___ctor(__this_01);
				if ((__this_00 == (CharInfo_o *)0x0) || (uVar11 = CharInfo__PickLvlUpStat(__this_00,__this_01),pSVar5 == (System_Int32_array *)0x0)) break;
				if (*(uint *)&pSVar5->max_length <= uVar11) {
					FUN_1802b5700();
					pcVar9 = (code *)swi(3);
					(*pcVar9)();
					return;
				}
				pSVar5->m_Items[(int)uVar11] = pSVar5->m_Items[(int)uVar11] + 1;
				pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar16 == (BattleSaveData_o *)0x0) || (pSVar6 = pBVar16->Heroes,pSVar6 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
				iVar2 = pSVar6->_size;
				iVar12 = StatUtl__GetMaxHeroes();
				if (iVar2 < iVar12) {
					do {
						pIVar7 = InfoDB_TypeInfo->static_fields->I;
						if (((pIVar7 == (InfoDB_o *)0x0) || (pIVar13 = ListUtl__PickRandomItem<object> ((System_Object_array *)pIVar7->Heroes,(System_Random_o *)0x0,(MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<HeroInfo>__),pIVar13 == (Il2CppObject *)0x0)) || (pUVar3 = UpgradeMgr_TypeInfo->static_fields->I, pUVar3 == (UpgradeMgr_o *)0x0)) goto LAB_18070dc5d;
						pHVar14 = UpgradeMgr__GetHero(pUVar3,*(int32_t *)&pIVar13[0xb].monitor);
					} while (pHVar14 != (HeroInst_o *)0x0);
					pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
					if (pUVar3 == (UpgradeMgr_o *)0x0) break;
					UpgradeMgr__AddHero(pUVar3,*(int32_t *)&pIVar13[0xb].monitor,0);
				}
				pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar16 == (BattleSaveData_o *)0x0) || (pSVar8 = pBVar16->Passives,pSVar8 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) break;
				iVar2 = pSVar8->_size;
				iVar12 = StatUtl__GetMaxPassives();
				if (iVar2 < iVar12) {
					do {
						pIVar7 = InfoDB_TypeInfo->static_fields->I;
						if (((pIVar7 == (InfoDB_o *)0x0) || (inf = (UpgradeInfo_o *)ListUtl__PickRandomItem<object> ((System_Object_array *)pIVar7->Passives,(System_Random_o *)0x0,(MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<PassiveInfo>__),inf == (UpgradeInfo_o *)0x0)) || (pUVar3 = UpgradeMgr_TypeInfo->static_fields->I, pUVar3 == (UpgradeMgr_o *)0x0)) goto LAB_18070dc5d;
						pPVar15 = UpgradeMgr__GetPassive(pUVar3,*(int32_t *)&inf[1].klass);
					} while (pPVar15 != (PassiveInst_o *)0x0);
					_auStack_48 = ZEXT816(0);
					pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
					_auStack_38 = _auStack_48;
					UpgradeChoice___ctor((UpgradeChoice_o *)auStack_48,inf,true);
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
					UpgradeMgr__ApplyUpgrade(pUVar3,(UpgradeChoice_o *)auStack_28);
				}
				pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar3 == (UpgradeMgr_o *)0x0) break;
				UpgradeMgr__CalculateTgtXP(pUVar3);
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

	// RVA: 0x70CD50 Offset: 0x70C150 VA: 0x18070CD50
	private void MaxOutItems()
	{
		// Ghidra: void GameCheatMgr__MaxOutItems(GameCheatMgr_o *this, MethodInfo *method)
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
			while (pSVar2 = pBVar13->Heroes,pSVar2 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
				if (pSVar2->_size <= iVar14) {
					pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar13 != (BattleSaveData_o *)0x0) goto LAB_18070cfe0;
					break;
				}
				pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
				if (((pBVar13 == (BattleSaveData_o *)0x0) || (pSVar2 = pBVar13->Heroes,pSVar2 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (plVar9 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar14,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),plVar9 == (longlong *)0x0)) break;
				while (cVar8 = (**(code **)(*plVar9 + 0x1e8))(plVar9,*(undefined8 *)(*plVar9 + 0x1f0)),cVar8 != '\0') {
					pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
					pUVar10 = (UpgradeInfo_o *)(**(code **)(*plVar9 + 0x178))(plVar9);
					_auStack_58 = ZEXT816(0);
					_auStack_48 = ZEXT816(0);
					UpgradeChoice___ctor((UpgradeChoice_o *)auStack_58,0,iVar14,pUVar10,false,0);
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
					UpgradeMgr__ApplyUpgrade(pUVar3,(UpgradeChoice_o *)auStack_38);
					pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar13 == (BattleSaveData_o *)0x0) goto LAB_18070d23f;
					piVar1 = &pBVar13->UpgradeLvl;
					*piVar1 = *piVar1 + 1;
					pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
					if ((pBVar13 == (BattleSaveData_o *)0x0) || (pCVar4 = pBVar13->CurChar, pCVar4 == (CharBattleInst_o *)0x0)) goto LAB_18070d23f;
					pCVar11 = CharBattleInst__GetInfo(pCVar4);
					pSVar12 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
					System_Random___ctor(pSVar12);
					if (pCVar11 == (CharInfo_o *)0x0) goto LAB_18070d23f;
					st = CharInfo__PickLvlUpStat(pCVar11,pSVar12);
					CharBattleInst__AddStat(pCVar4,st,1);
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
		pSVar5 = pBVar13->Passives;
		if (pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0) goto LAB_18070d239;
		if (pSVar5->_size <= index) {
			pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar13 != (BattleSaveData_o *)0x0) && (__this_00 = pBVar13->NumResources, __this_00 != (Cost_o *)0x0)) {
				iVar14 = Cost__get_Item__ICF3(__this_00,0);
				Cost__set_Item(__this_00,0,iVar14 + 100);
				return;
			}
			goto LAB_18070d239;
		}
		pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
		if (((pBVar13 == (BattleSaveData_o *)0x0) || (pSVar5 = pBVar13->Passives,pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) || (plVar9 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__),plVar9 == (longlong *)0x0)) goto LAB_18070d239;
		while (cVar8 = (**(code **)(*plVar9 + 0x1e8))(plVar9,*(undefined8 *)(*plVar9 + 0x1f0)),cVar8 != '\0') {
			pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
			pUVar10 = (UpgradeInfo_o *)(**(code **)(*plVar9 + 0x178))(plVar9,*(undefined8 *)(*plVar9 + 0x180));
			_auStack_58 = ZEXT816(0);
			_auStack_48 = ZEXT816(0);
			UpgradeChoice___ctor((UpgradeChoice_o *)auStack_58,1,index,pUVar10,false,0);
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
			UpgradeMgr__ApplyUpgrade(pUVar3,(UpgradeChoice_o *)auStack_38);
			pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar13 == (BattleSaveData_o *)0x0) goto LAB_18070d245;
			piVar1 = &pBVar13->UpgradeLvl;
			*piVar1 = *piVar1 + 1;
			pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar13 == (BattleSaveData_o *)0x0) || (pCVar4 = pBVar13->CurChar, pCVar4 == (CharBattleInst_o *)0x0)) goto LAB_18070d245;
			CharBattleInst__AddStat(pCVar4,2,1);
			pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar13 == (BattleSaveData_o *)0x0) || (pCVar4 = pBVar13->CurChar, pCVar4 == (CharBattleInst_o *)0x0)) goto LAB_18070d245;
			pCVar11 = CharBattleInst__GetInfo(pCVar4);
			pSVar12 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
			System_Random___ctor(pSVar12);
			if (pCVar11 == (CharInfo_o *)0x0) goto LAB_18070d245;
			iVar14 = CharInfo__PickLvlUpStat(pCVar11,pSVar12);
			CharBattleInst__AddStat(pCVar4,iVar14,1);
		}
		index = index + 1;
		pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar13 == (BattleSaveData_o *)0x0) goto LAB_18070d239;
		goto LAB_18070cfe0;
	}

	// RVA: 0x70CB00 Offset: 0x70BF00 VA: 0x18070CB00
	public void LogAutoTest()
	{
		// Ghidra: void GameCheatMgr__LogAutoTest(GameCheatMgr_o *this, MethodInfo *method)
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
			FUN_1802b54c0(&StringLiteral_18193/*"AUTOTEST COMPLETE: "*/);
			DAT_183443510 = '\x01';
		}
		msg = (AutoTestResult_o *)thunk_FUN_1802f0450(AutoTestResult_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		if (msg != (AutoTestResult_o *)0x0) {
			msg->Seed = GameCheatMgr_TypeInfo->static_fields->sAutoTestSeed;
			pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar3 != (BattleSaveData_o *)0x0) {
				(&msg->Seed)[1] = pBVar3->NumKills;
				pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar3 != (BattleSaveData_o *)0x0) {
					msg->Time = pBVar3->ElapsedTime;
					pMVar6 = Method_System_Collections_Generic_List<AutoTestResult>_Add__;
					__this_00 = GameCheatMgr_TypeInfo->static_fields->TestResults;
					if (__this_00 != (System_Collections_Generic_List_AutoTestResult__o *)0x0) {
						piVar1 = &__this_00->_version;
						*piVar1 = *piVar1 + 1;
						pAVar4 = __this_00->_items;
						if (pAVar4 != (AutoTestResult_array *)0x0) {
							uVar2 = __this_00->_size;
							if (uVar2 < *(uint *)&pAVar4->max_length) {
								__this_00->_size = uVar2 + 1;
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
								System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)msg,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
							}
							GameCheatMgr_TypeInfo->static_fields->sCurTestNumAtSeed = GameCheatMgr_TypeInfo->static_fields->sCurTestNumAtSeed + 1;
							if (this->TestsPerSeed <= GameCheatMgr_TypeInfo->static_fields->sCurTestNumAtSeed) {
								GameCheatMgr_TypeInfo->static_fields->sAutoTestSeed = GameCheatMgr_TypeInfo->static_fields->sAutoTestSeed + 1;
								GameCheatMgr_TypeInfo->static_fields->sCurTestNumAtSeed = 0;
							}
							pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar3 != (BattleSaveData_o *)0x0) {
								pSVar7 = BattleSaveData__GetElapsedTimeStr(pBVar3);
								pSVar7 = System_String__Concat("AUTOTEST COMPLETE: ",pSVar7);
								UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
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

	// RVA: 0x70D250 Offset: 0x70C650 VA: 0x18070D250
	private void OnDestroy()
	{
		// Ghidra: void GameCheatMgr__OnDestroy(GameCheatMgr_o *this, MethodInfo *method)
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
			FUN_1802b54c0(&StringLiteral_2995/*"\n"*/);
			FUN_1802b54c0(&StringLiteral_2739/*"Average Seed Time: "*/);
			FUN_1802b54c0(&StringLiteral_2725/*"Average Kills: "*/);
			FUN_1802b54c0(&StringLiteral_2732/*"Average Seed Kills: "*/);
			FUN_1802b54c0(&StringLiteral_10733/*", "*/);
			FUN_1802b54c0(&StringLiteral_2746/*"Average Time: "*/);
			FUN_1802b54c0(&StringLiteral_3009/*"\n\n"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_183443511 = '\x01';
		}
		pSVar5 = "";
		pSVar1 = GameCheatMgr_TypeInfo->static_fields->TestResults;
		if (pSVar1 != (System_Collections_Generic_List_AutoTestResult__o *)0x0) {
			if (pSVar1->_size == 0) {
				return;
			}
			fVar10 = 0.0;
			pSVar1 = GameCheatMgr_TypeInfo->static_fields->TestResults;
			if ((pSVar1 != (System_Collections_Generic_List_AutoTestResult__o *)0x0) && (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<AutoTestResult>_get_Item__),iVar3 != 0)) {
				iVar7 = *(int *)(iVar3 + 0x10);
				iVar6 = 0;
				fVar9 = 0.0;
				index = iVar6;
				while( true ) {
					pSVar1 = GameCheatMgr_TypeInfo->static_fields->TestResults;
					if (pSVar1 == (System_Collections_Generic_List_AutoTestResult__o *)0x0) goto LAB_18070d825;
					if (pSVar1->_size <= index) {
						pSVar1 = GameCheatMgr_TypeInfo->static_fields->TestResults;
						if (pSVar1 != (System_Collections_Generic_List_AutoTestResult__o *)0x0) {
							iVar7 = pSVar1->_size;
							pSVar4 = Mathk__FormatSeconds(fVar10 / (float)iVar7);
							pSVar5 = System_String__Concat(pSVar5,"Average Time: ",pSVar4,"\n");
							pSVar1 = GameCheatMgr_TypeInfo->static_fields->TestResults;
							if (pSVar1 != (System_Collections_Generic_List_AutoTestResult__o *)0x0) {
								pSVar4 = System_Single__ToString((float)pSVar1->_size);
								pSVar5 = System_String__Concat(pSVar5,"Average Kills: ",pSVar4,"\n");
								UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
								return;
							}
						}
						goto LAB_18070d825;
					}
					pSVar1 = GameCheatMgr_TypeInfo->static_fields->TestResults;
					if ((pSVar1 == (System_Collections_Generic_List_AutoTestResult__o *)0x0) || (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<AutoTestResult>_get_Item__),iVar3 == 0)) goto LAB_18070d825;
					if (*(int *)(iVar3 + 0x10) != iVar7) {
						pSVar4 = Mathk__FormatSeconds(fVar9 / (float)iVar6);
						pSVar5 = System_String__Concat(pSVar5,"Average Seed Time: ",pSVar4,"\n");
						pSVar4 = System_Single__ToString((float)iVar6);
						pSVar5 = System_String__Concat(pSVar5,"Average Seed Kills: ",pSVar4,"\n\n");
						iVar7 = iVar7 + 1;
						fVar9 = 0.0;
						iVar6 = 0;
					}
					values = (System_String_array *)FUN_1802b4870(string___TypeInfo,9);
					if (values == (System_String_array *)0x0) goto LAB_18070d825;
					if (*(int *)&values->max_length == 0) break;
					values->m_Items[0] = pSVar5;
					thunk_FUN_180331db0(values->m_Items);
					pSVar5 = System_Int32__ToString((int)iVar3 + 0x10);
					if (*(uint *)&values->max_length < 2) break;
					values->m_Items[1] = pSVar5;
					thunk_FUN_180331db0(values->m_Items + 1,pSVar5);
					if (*(uint *)&values->max_length < 3) break;
					values->m_Items[2] = ", ";
					thunk_FUN_180331db0(values->m_Items + 2);
					pSVar5 = System_Int32__ToString((int)iVar3 + 0x14);
					if (*(uint *)&values->max_length < 4) break;
					values->m_Items[3] = pSVar5;
					thunk_FUN_180331db0(values->m_Items + 3,pSVar5);
					if (*(uint *)&values->max_length < 5) break;
					values->m_Items[4] = ", ";
					fVar8 = (float)thunk_FUN_180331db0(values->m_Items + 4);
					pSVar5 = System_Single__ToString(fVar8);
					if (*(uint *)&values->max_length < 6) break;
					values->m_Items[5] = pSVar5;
					thunk_FUN_180331db0(values->m_Items + 5,pSVar5);
					if (*(uint *)&values->max_length < 7) break;
					values->m_Items[6] = ", ";
					thunk_FUN_180331db0(values->m_Items + 6);
					fVar8 = *(float *)(iVar3 + 0x18);
					pSVar5 = Mathk__FormatSeconds(fVar8);
					if (*(uint *)&values->max_length < 8) break;
					values->m_Items[7] = pSVar5;
					thunk_FUN_180331db0(values->m_Items + 7,pSVar5);
					if (*(uint *)&values->max_length < 9) break;
					values->m_Items[8] = "\n";
					thunk_FUN_180331db0(values->m_Items + 8);
					pSVar5 = System_String__Concat(values);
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

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void ApplyCheat(GameCheatType t)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[IteratorStateMachine(typeof(GameCheatMgr.<_TestAllCombos>d__57))]
	// RVA: 0x70DD10 Offset: 0x70D110 VA: 0x18070DD10
	private IEnumerator<float> _TestAllCombos()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameCheatMgr___TestAllCombos(GameCheatMgr_o *this, MethodInfo *method)
		Joint2D_o *__this_00;

		if (DAT_183443512 == '\0') {
			FUN_1802b54c0(&GameCheatMgr_<_TestAllCombos>d__57_TypeInfo);
			DAT_183443512 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GameCheatMgr_<_TestAllCombos>d__57_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
	}

	[IteratorStateMachine(typeof(GameCheatMgr.<_SpamBalls>d__58))]
	// RVA: 0x70DCC0 Offset: 0x70D0C0 VA: 0x18070DCC0
	private IEnumerator<float> _SpamBalls()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameCheatMgr___SpamBalls(GameCheatMgr_o *this, MethodInfo *method)
		Joint2D_o *__this_00;

		if (DAT_183443513 == '\0') {
			FUN_1802b54c0(&GameCheatMgr_<_SpamBalls>d__58_TypeInfo);
			DAT_183443513 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GameCheatMgr_<_SpamBalls>d__58_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
	}

	[IteratorStateMachine(typeof(GameCheatMgr.<_BallCrash>d__59))]
	// RVA: 0x70DC70 Offset: 0x70D070 VA: 0x18070DC70
	private IEnumerator<float> _BallCrash()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameCheatMgr___BallCrash(GameCheatMgr_o *this, MethodInfo *method)
		Joint2D_o *__this_00;

		if (DAT_183443514 == '\0') {
			FUN_1802b54c0(&GameCheatMgr_<_BallCrash>d__59_TypeInfo);
			DAT_183443514 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GameCheatMgr_<_BallCrash>d__59_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
	}

	// RVA: 0x70C910 Offset: 0x70BD10 VA: 0x18070C910
	public void CreateDebugText(string str)
	{
		// Ghidra: void GameCheatMgr__CreateDebugText(GameCheatMgr_o *this, System_String_o *str, MethodInfo *method)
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
		pTVar4 = this->_debugTxt;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pTVar4,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pIVar1 = InGameUI_TypeInfo->static_fields->I;
			if (pIVar1 == (InGameUI_o *)0x0) goto LAB_18070caef;
			pTVar4 = pIVar1->TxtGold;
			pUVar5 = pIVar1->WrapperSafeArea;
			pTVar4 = (TMPro_TextMeshProUGUI_o *)UnityEngine_Object__Instantiate<object> ((Il2CppObject *)pTVar4,(UnityEngine_Transform_o *)pUVar5,(MethodInfo_95DA00 *)Method_UnityEngine_Object_Instantiate<TextMeshProUGUI>__);
			this->_debugTxt = pTVar4;
			thunk_FUN_180331db0(&this->_debugTxt);
			pTVar4 = this->_debugTxt;
			if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18070caef;
			pUVar5 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar4);
			UIUtl__SetAnchors(pUVar5,(UnityEngine_Vector2_o)0x3f800000,(UnityEngine_Vector2_o)0x3f800000);
			pTVar4 = this->_debugTxt;
			if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18070caef;
			pUVar5 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar4);
			if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18070caef;
			UnityEngine_RectTransform__set_anchoredPosition(pUVar5,(UnityEngine_Vector2_o)0x42c80000c1200000);
			pTVar4 = this->_debugTxt;
			if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18070caef;
			TMPro_TMP_Text__set_alignment((TMPro_TMP_Text_o *)pTVar4,0x404);
		}
		pTVar4 = this->_debugTxt;
		if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pTVar4->set_text(str) /*virtual slot 66*/;
			return;
		}
	LAB_18070caef:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x70C850 Offset: 0x70BC50 VA: 0x18070C850
	public void ClearDebugText()
	{
		// Ghidra: void GameCheatMgr__ClearDebugText(GameCheatMgr_o *this, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *obj;

		if (DAT_183443516 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443516 = '\x01';
		}
		pTVar1 = this->_debugTxt;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pTVar1 = this->_debugTxt;
			if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			obj = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar1);
			UnityEngine_Object__Destroy(obj);
			this->_debugTxt = (TMPro_TextMeshProUGUI_o *)0x0;
			thunk_FUN_180331db0(&this->_debugTxt,0);
		}
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void TestCharCombos(CharType ct)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void TestCharPassives(CharType ct)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x70DE10 Offset: 0x70D210 VA: 0x18070DE10
	public void .ctor()
	{
		// Ghidra: void GameCheatMgr___ctor(GameCheatMgr_o *this, MethodInfo *method)
		this->EditorDifficulty = 1;
		this->GameCompletionProgress = 8;
		this->TestsPerSeed = 5;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}

	// RVA: 0x70DD60 Offset: 0x70D160 VA: 0x18070DD60
	private static void .cctor()
	{
		// Ghidra: void GameCheatMgr___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Collections_Generic_List_AutoTestResult__o *this;
		uint uVar4;

		if (DAT_183443517 == '\0') {
			FUN_1802b54c0(&GameCheatMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<AutoTestResult>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<AutoTestResult>_TypeInfo);
			DAT_183443517 = '\x01';
		}
		GameCheatMgr_TypeInfo->static_fields->sAutoTestSeed = 0;
		GameCheatMgr_TypeInfo->static_fields->sCurTestNumAtSeed = 0;
		this = (System_Collections_Generic_List_AutoTestResult__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<AutoTestResult>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)this,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<AutoTestResult>__ctor__);
		GameCheatMgr_TypeInfo->static_fields->TestResults = this;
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
}

// Namespace: 
[CompilerGenerated]
private sealed class GameCheatMgr.<_BallCrash>d__59 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 302
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	private int <curNum>5__2; // 0x18

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x719C50 Offset: 0x719050 VA: 0x180719C50 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameCheatMgr_<_BallCrash>d__59__MoveNext(GameCheatMgr___BallCrash_d__59_o *this, MethodInfo *method)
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
		iVar2 = this->__1__state;
		if (iVar2 == 0) {
			this->_curNum_5__2 = 0;
		}
		else if (iVar2 != 1) {
			return false;
		}
		this->__1__state = -1;
		if (this->_curNum_5__2 == (this->_curNum_5__2 / 10) * 10) {
			pIVar4 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar4 != (InfoDB_o *)0x0) && (pIVar9 = ListUtl__PickRandomItem<object> ((System_Object_array *)pIVar4->Heroes,(System_Random_o *)0x0,(MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<HeroInfo>__),pIVar9 != (Il2CppObject *)0x0)) {
				while ((cVar7 = (*pIVar9->klass->vtable[0x13].methodPtr)(pIVar9), cVar7 == '\0' || (0 < *(int *)((longlong)&pIVar9[10].klass + 4)))) {
					pIVar4 = InfoDB_TypeInfo->static_fields->I;
					if ((pIVar4 == (InfoDB_o *)0x0) || (pIVar9 = ListUtl__PickRandomItem<object> ((System_Object_array *)pIVar4->Heroes,(System_Random_o *)0x0,(MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<HeroInfo>__),pIVar9 == (Il2CppObject *)0x0)) goto LAB_180719efc;
				}
				type = *(int32_t *)&pIVar9[0xb].monitor;
				pBVar11 = BallMgr_TypeInfo->static_fields->I;
				__this_00 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
				HeroInst___ctor(__this_00,type);
				pGVar3 = GameBallPreview_TypeInfo->static_fields->I;
				if ((pGVar3 != (GameBallPreview_o *)0x0) && (fVar13 = pGVar3->super._aimDir.y, pBVar11 != (BallMgr_o *)0x0)) {
					fVar12 = pGVar3->super._aimDir.x;
					isBaby = false;
					goto LAB_180719e59;
				}
			}
		}
		else {
			pGVar3 = GameBallPreview_TypeInfo->static_fields->I;
			if (pGVar3 != (GameBallPreview_o *)0x0) {
				fVar13 = pGVar3->super._aimDir.y;
				pBVar11 = BallMgr_TypeInfo->static_fields->I;
				if (pBVar11 != (BallMgr_o *)0x0) {
					fVar12 = pGVar3->super._aimDir.x;
					isBaby = true;
					__this_00 = (HeroInst_o *)0x0;
	LAB_180719e59:
					aimDir.y = fVar13;
					aimDir.x = fVar12;
					pBVar10 = BallMgr__CreateBall(pBVar11,__this_00,isBaby,aimDir,0);
					pBVar11 = BallMgr_TypeInfo->static_fields->I;
					if ((pBVar11 != (BallMgr_o *)0x0) && (pSVar5 = pBVar11->ActiveBalls,pSVar5 != (System_Collections_Generic_List_BallObj__o *)0x0)) {
						FUN_180001f30(pSVar5,pBVar10,Method_System_Collections_Generic_List<BallObj>_Add__);
						piVar1 = &this->_curNum_5__2;
						*piVar1 = *piVar1 + 1;
						fVar13 = MEC_Timing__WaitForSeconds(1.0);
						this->__2__current = fVar13;
						this->__1__state = 1;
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

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x719F10 Offset: 0x719310 VA: 0x180719F10 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameCheatMgr_<_BallCrash>d__59__System_Collections_IEnumerator_Reset(GameCheatMgr___BallCrash_d__59_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameCheatMgr_<_BallCrash>d__59_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GameCheatMgr.<_SpamBalls>d__58 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 303
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	private int <curNum>5__2; // 0x18

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x7242C0 Offset: 0x7236C0 VA: 0x1807242C0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameCheatMgr_<_SpamBalls>d__58__MoveNext(GameCheatMgr___SpamBalls_d__58_o *this, MethodInfo *method)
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
		iVar2 = this->__1__state;
		if (iVar2 == 0) {
			this->_curNum_5__2 = 0;
		}
		else if (iVar2 != 1) {
			return false;
		}
		this->__1__state = -1;
		if (this->_curNum_5__2 == (this->_curNum_5__2 / 10) * 10) {
			pIVar4 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar4 != (InfoDB_o *)0x0) && (pIVar9 = ListUtl__PickRandomItem<object> ((System_Object_array *)pIVar4->Heroes,(System_Random_o *)0x0,(MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<HeroInfo>__),pIVar9 != (Il2CppObject *)0x0)) {
				while ((cVar7 = (*pIVar9->klass->vtable[0x13].methodPtr)(pIVar9), cVar7 == '\0' || (0 < *(int *)((longlong)&pIVar9[10].klass + 4)))) {
					pIVar4 = InfoDB_TypeInfo->static_fields->I;
					if ((pIVar4 == (InfoDB_o *)0x0) || (pIVar9 = ListUtl__PickRandomItem<object> ((System_Object_array *)pIVar4->Heroes,(System_Random_o *)0x0,(MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<HeroInfo>__),pIVar9 == (Il2CppObject *)0x0)) goto LAB_180724535;
				}
				type = *(int32_t *)&pIVar9[0xb].monitor;
				pBVar11 = BallMgr_TypeInfo->static_fields->I;
				__this_00 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
				HeroInst___ctor(__this_00,type);
				pGVar3 = GameBallPreview_TypeInfo->static_fields->I;
				if ((pGVar3 != (GameBallPreview_o *)0x0) && (fVar13 = pGVar3->super._aimDir.y, pBVar11 != (BallMgr_o *)0x0)) {
					fVar12 = pGVar3->super._aimDir.x;
					isBaby = false;
					goto LAB_1807244ba;
				}
			}
		}
		else {
			pGVar3 = GameBallPreview_TypeInfo->static_fields->I;
			if (pGVar3 != (GameBallPreview_o *)0x0) {
				fVar13 = pGVar3->super._aimDir.y;
				pBVar11 = BallMgr_TypeInfo->static_fields->I;
				if (pBVar11 != (BallMgr_o *)0x0) {
					fVar12 = pGVar3->super._aimDir.x;
					isBaby = true;
					__this_00 = (HeroInst_o *)0x0;
	LAB_1807244ba:
					aimDir.y = fVar13;
					aimDir.x = fVar12;
					pBVar10 = BallMgr__CreateBall(pBVar11,__this_00,isBaby,aimDir,0);
					pBVar11 = BallMgr_TypeInfo->static_fields->I;
					if ((pBVar11 != (BallMgr_o *)0x0) && (pSVar5 = pBVar11->ActiveBalls,pSVar5 != (System_Collections_Generic_List_BallObj__o *)0x0)) {
						FUN_180001f30(pSVar5,pBVar10,Method_System_Collections_Generic_List<BallObj>_Add__);
						piVar1 = &this->_curNum_5__2;
						*piVar1 = *piVar1 + 1;
						this->__1__state = 1;
						this->__2__current = 0.0;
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

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x724540 Offset: 0x723940 VA: 0x180724540 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameCheatMgr_<_SpamBalls>d__58__System_Collections_IEnumerator_Reset(GameCheatMgr___SpamBalls_d__58_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameCheatMgr_<_SpamBalls>d__58_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GameCheatMgr.<_TestAllCombos>d__57 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 304
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	private int <i>5__2; // 0x18
	private HeroInst <h1Inst>5__3; // 0x20
	private int <j>5__4; // 0x28

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x724580 Offset: 0x723980 VA: 0x180724580 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameCheatMgr_<_TestAllCombos>d__57__MoveNext(GameCheatMgr___TestAllCombos_d__57_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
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
		iVar2 = this->__1__state;
		if (iVar2 == 0) {
			this->__1__state = -1;
			this->_i_5__2 = 0;
			goto LAB_180724629;
		}
		if (iVar2 != 1) {
			if (iVar2 == 2) {
				this->__1__state = -1;
			}
			return false;
		}
		piVar1 = &this->_j_5__4;
		*piVar1 = *piVar1 + 1;
		this->__1__state = -1;
		do {
			while( true ) {
				pIVar5 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar5 == (InfoDB_o *)0x0) || (pHVar6 = pIVar5->Heroes, pHVar6 == (HeroInfo_array *)0x0)) goto LAB_180724879;
				if (this->_j_5__4 < *(int *)&pHVar6->max_length) break;
				this->_h1Inst_5__3 = (HeroInst_o *)0x0;
				thunk_FUN_180331db0(&this->_h1Inst_5__3,0);
				do {
					piVar1 = &this->_i_5__2;
					*piVar1 = *piVar1 + 1;
	LAB_180724629:
					pIVar5 = InfoDB_TypeInfo->static_fields->I;
					if ((pIVar5 == (InfoDB_o *)0x0) || (pHVar6 = pIVar5->Heroes, pHVar6 == (HeroInfo_array *)0x0)) goto LAB_180724879;
					if (*(int *)&pHVar6->max_length <= this->_i_5__2) {
						this->__1__state = 2;
						this->__2__current = 0.0;
						return (bool)1;
					}
					uVar3 = this->_i_5__2;
					pHVar6 = (InfoDB_TypeInfo->static_fields->I->fields).Heroes;
					if (*(uint *)&pHVar6->max_length <= uVar3) goto LAB_18072487f;
					pHVar7 = pHVar6->m_Items[(int)uVar3];
					if (pHVar7 == (HeroInfo_o *)0x0) goto LAB_180724879;
					cVar12 = pHVar7->IncludeInGame() /*virtual slot 19*/;
				} while (cVar12 == '\0');
				iVar4 = pHVar7->Type;
				pHVar15 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
				HeroInst___ctor(pHVar15,iVar4);
				this->_h1Inst_5__3 = pHVar15;
				thunk_FUN_180331db0(&this->_h1Inst_5__3,pHVar15);
				this->_j_5__4 = 0;
			}
			uVar3 = this->_j_5__4;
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
			iVar4 = pHVar7->Type;
			pHVar15 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
			HeroInst___ctor(pHVar15,iVar4);
			cVar12 = (*(pHVar7->klass->vtable)._19_IncludeInGame.methodPtr)(pHVar7);
			if (cVar12 != '\0') {
				__this_00 = this->_h1Inst_5__3;
				if (__this_00 == (HeroInst_o *)0x0) goto LAB_180724879;
				bVar13 = HeroInst__CanCombine(__this_00,pHVar15);
				if (bVar13) {
					if (pHVar15 != (HeroInst_o *)0x0) {
						HeroInst__CombineWith(pHVar15,this->_h1Inst_5__3);
						pGVar8 = GameBallPreview_TypeInfo->static_fields->I;
						if (pGVar8 != (GameBallPreview_o *)0x0) {
							pBVar9 = BallMgr_TypeInfo->static_fields->I;
							if (pBVar9 != (BallMgr_o *)0x0) {
								aimDir.y = pGVar8->super._aimDir.y;
								aimDir.x = pGVar8->super._aimDir.x;
								pBVar16 = BallMgr__CreateBall(pBVar9,pHVar15,false,aimDir,0);
								pBVar9 = BallMgr_TypeInfo->static_fields->I;
								if ((pBVar9 != (BallMgr_o *)0x0) && (pSVar10 = pBVar9->ActiveBalls,pSVar10 != (System_Collections_Generic_List_BallObj__o *)0x0)) {
									FUN_180001f30(pSVar10,pBVar16,Method_System_Collections_Generic_List<BallObj>_Add__);
									this->__1__state = 1;
									this->__2__current = 0.0;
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
			piVar1 = &this->_j_5__4;
			*piVar1 = *piVar1 + 1;
		} while( true );
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x724890 Offset: 0x723C90 VA: 0x180724890 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameCheatMgr_<_TestAllCombos>d__57__System_Collections_IEnumerator_Reset(GameCheatMgr___TestAllCombos_d__57_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameCheatMgr_<_TestAllCombos>d__57_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}
