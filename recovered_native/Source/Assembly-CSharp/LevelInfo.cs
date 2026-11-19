// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LevelInfo
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[CreateAssetMenu(fileName = "LevelInfo", menuName = "Bouncer/LevelInfo")]
public class LevelInfo : SerializedScriptableObject // TypeDefIndex: 900
{
	// Fields
	public LevelType Type; // 0x58
	public Sprite SprIcon; // 0x60
	public Sprite SprPreview; // 0x68
	public string Name; // 0x70
	[TextArea]
	public string Desc; // 0x78
	public GridPieceInfo BossInfo; // 0x80
	public float DefaultTurnLength; // 0x88
	public int[] BossTurns; // 0x90
	public int[] FuserTurns; // 0x98
	public float XPMult; // 0xA0
	[FormerlySerializedAs("Enemies")]
	public GridPieceInfo[] PreviewEnemies; // 0xA8
	public GridPieceInfo[] EnemyList; // 0xB0
	public Sprite SprHUDInactive; // 0xB8
	public Sprite SprHUDActive; // 0xC0
	public Vector2 HUDPlacement; // 0xC8
	public Vector2 HUDBurstPlacement; // 0xD0
	public Vector2 HUDOverallOffset; // 0xD8
	public float HUDBurstExtraSpacing; // 0xE0
	[Header("Loading")]
	public LevelAssetSet Assets; // 0xE8
	[BankRef]
	public string BankPath; // 0xF0
	[Header("Sounds")]
	public EventReference[] MusicSections; // 0xF8
	public EventReference DefaultEnemyHitSFX; // 0x100
	public EventReference DefaultWallBounceSFX; // 0x110
	public EventReference DefaultEnemyBreakSFX; // 0x120
	public EventReference DefaultBigEnemyBreakSFX; // 0x130
	public EventReference DefaultEnemyLandSFX; // 0x140
	public EventReference LevelExpandSFX; // 0x150
	public ObstacleType[] Obstacles; // 0x160
	public Color DustColor; // 0x168
	public Color DustColor2; // 0x178
	public Color FakeLightColor; // 0x188
	public float FakeLightIntensity; // 0x198
	public bool OverrideCamBackgroundColor; // 0x19C
	public Color CamBackgroundColor; // 0x1A0
	public Color LightBarColor; // 0x1B0
	public PartSys EnviroParts; // 0x1C0
	public Vector3 EnviroPartPos; // 0x1C8
	public Vector3 EnviroPartRot; // 0x1D4
	[HideInInspector]
	public string Slug; // 0x1E0
	public BeatLength ChantBeat; // 0x1E8
	public bool[,] ChantPatterns; // 0x1F0
	public bool[,] ChantPatterns2; // 0x1F8
	public bool[,] ChantPatterns3; // 0x200
	public bool[,] ChantPatternsBoss; // 0x208

	// Methods

	// RVA: 0x4CF8E0 Offset: 0x4CECE0 VA: 0x1804CF8E0
	public void GenerateSlug()
	{
		// Ghidra: void LevelInfo__GenerateSlug(LevelInfo_o *this, MethodInfo *method)
		code *pcVar1;
		System_String_o *pSVar2;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_18344244f == '\0') {
			FUN_1802b54c0(&LevelType_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18626/*"lvl_"*/);
			DAT_18344244f = '\x01';
		}
		SStack_28.klass = (System_Enum_c *)LevelType_TypeInfo;
		iStack_18 = this->Type;
		SStack_28.monitor = (void *)0xffffffffffffffff;
		pSVar2 = System_Enum__ToString(&SStack_28);
		if (pSVar2 != (System_String_o *)0x0) {
			pSVar2 = System_String__Substring(pSVar2,1);
			if (pSVar2 != (System_String_o *)0x0) {
				pSVar2 = System_String__ToLower(pSVar2);
				pSVar2 = System_String__Concat("lvl_",pSVar2);
				this->Slug = pSVar2;
				thunk_FUN_180331db0(&this->Slug,pSVar2);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4CFA80 Offset: 0x4CEE80 VA: 0x1804CFA80
	public string GetNameSlug()
	{
		// Ghidra: System_String_o * LevelInfo__GetNameSlug(LevelInfo_o *this, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_183442450 == '\0') {
			FUN_1802b54c0(&StringLiteral_17497/*"_name"*/);
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			DAT_183442450 = '\x01';
		}
		pSVar1 = System_String__Concat("Generated/",this->Slug,"_name");
		return pSVar1;
	}

	// RVA: 0x4CFAE0 Offset: 0x4CEEE0 VA: 0x1804CFAE0
	public string GetNameTranslation(bool isTitle)
	{
		// Ghidra: System_String_o * LevelInfo__GetNameTranslation(LevelInfo_o *this, bool isTitle, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		System_String_o *pSVar3;

		if (DAT_183442451 == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17192/*"<voffset=2><size=16>"*/);
			FUN_1802b54c0(&StringLiteral_17129/*"<sprite name=x>"*/);
			FUN_1802b54c0(&StringLiteral_15393/*"</size></voffset>"*/);
			FUN_1802b54c0(&StringLiteral_18377/*"{[x]}"*/);
			DAT_183442451 = '\x01';
		}
		if (DAT_183442450 == '\0') {
			FUN_1802b54c0(&StringLiteral_17497/*"_name"*/);
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			DAT_183442450 = '\x01';
		}
		pSVar3 = System_String__Concat("Generated/",this->Slug,"_name");
		pSVar3 = I2_Loc_LocalizationManager__GetTranslation(pSVar3,true,0,true,false,(UnityEngine_GameObject_o *)0x0,(System_String_o *)0x0,true);
		bVar2 = System_String__IsNullOrEmpty(pSVar3);
		if (!bVar2) {
			if (pSVar3 == (System_String_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pSVar3 = (System_String_o *)(*pcVar1)();
				return pSVar3;
			}
			pSVar3 = System_String__Replace(pSVar3,"{[x]}","<sprite name=x>");
			if (isTitle) {
				pSVar3 = System_String__Concat("<voffset=2><size=16>",pSVar3,"</size></voffset>");
			}
		}
		return pSVar3;
	}

	// RVA: 0x4CF9A0 Offset: 0x4CEDA0 VA: 0x1804CF9A0
	public string GetDescSlug()
	{
		// Ghidra: System_String_o * LevelInfo__GetDescSlug(LevelInfo_o *this, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_183442452 == '\0') {
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			FUN_1802b54c0(&StringLiteral_17322/*"_desc"*/);
			DAT_183442452 = '\x01';
		}
		pSVar1 = System_String__Concat("Generated/",this->Slug,"_desc");
		return pSVar1;
	}

	// RVA: 0x4CF860 Offset: 0x4CEC60 VA: 0x1804CF860
	public void ExportLoc(LanguageSourceAsset loc)
	{
		// Ghidra: void LevelInfo__ExportLoc(LevelInfo_o *this, I2_Loc_LanguageSourceAsset_o *loc, MethodInfo *method)
		System_String_o *key;

		if (DAT_183442450 == '\0') {
			FUN_1802b54c0(&StringLiteral_17497/*"_name"*/);
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			DAT_183442450 = '\x01';
		}
		key = System_String__Concat("Generated/",this->Slug,"_name");
		I2_Loc_LocUtl__SetTerm(loc,key,this->Name,true);
		return;
	}

	// RVA: 0x4CFC30 Offset: 0x4CF030 VA: 0x1804CFC30
	public LevelData GetSaveData(int ngPlus)
	{
		// Ghidra: LevelData_o * LevelInfo__GetSaveData(LevelInfo_o *this, int32_t ngPlus, MethodInfo *method)
		uint uVar1;
		SaveMgr_o *pSVar2;
		MetaSaveData_o *pMVar3;
		LevelData_array *pLVar4;
		System_Collections_Generic_List_LevelData____o *__this_00;
		code *pcVar5;
		int64_t iVar6;
		LevelData_o *pLVar7;

		if (DAT_183442453 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_183442453 = '\x01';
		}
		if (ngPlus < 1) {
			pSVar2 = SaveMgr_TypeInfo->static_fields->I;
			if (((pSVar2 != (SaveMgr_o *)0x0) && (pMVar3 = pSVar2->MetaSave, pMVar3 != (MetaSaveData_o *)0x0)) && (pLVar4 = pMVar3->LvlData, pLVar4 != (LevelData_array *)0x0)) {
				uVar1 = this->Type;
				if (uVar1 < *(uint *)&pLVar4->max_length) {
					return pLVar4->m_Items[(int)uVar1];
				}
	LAB_1804cfd10:
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				pLVar7 = (LevelData_o *)(*pcVar5)();
				return pLVar7;
			}
		}
		else {
			pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar3 != (MetaSaveData_o *)0x0) && (__this_00 = pMVar3->NGPlusLvlData,__this_00 != (System_Collections_Generic_List_LevelData____o *)0x0)) {
				iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,ngPlus + -1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
				if (iVar6 != 0) {
					uVar1 = this->Type;
					if (uVar1 < *(uint *)(iVar6 + 0x18)) {
						return *(LevelData_o **)(iVar6 + 0x20 + (longlong)(int)uVar1 * 8);
					}
					goto LAB_1804cfd10;
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		pLVar7 = (LevelData_o *)(*pcVar5)();
		return pLVar7;
	}

	// RVA: 0x4CFA00 Offset: 0x4CEE00 VA: 0x1804CFA00
	public int GetLevelNum()
	{
		// Ghidra: int32_t LevelInfo__GetLevelNum(LevelInfo_o *this, MethodInfo *method)
		uint uVar1;
		System_Int32_array *pSVar2;
		code *pcVar3;
		int32_t iVar4;

		if (DAT_183442454 == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_183442454 = '\x01';
		}
		pSVar2 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
		if (pSVar2 != (System_Int32_array *)0x0) {
			uVar1 = this->Type;
			if (uVar1 < *(uint *)&pSVar2->max_length) {
				return pSVar2->m_Items[(int)uVar1] + 1;
			}
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			iVar4 = (*pcVar3)();
			return iVar4;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar4 = (*pcVar3)();
		return iVar4;
	}

	// RVA: 0x4CFE50 Offset: 0x4CF250 VA: 0x1804CFE50
	public Cost GetWarRoomReward(CharType charType)
	{
		// Ghidra: Cost_o * LevelInfo__GetWarRoomReward(LevelInfo_o *this, int32_t charType, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		LevelData_array *pLVar2;
		code *pcVar3;
		Cost_o *pCVar4;
		System_Int32_array *pSVar5;
		int32_t t;
		int32_t amt;
		uint uVar6;
		longlong lVar7;

		if (DAT_183442455 == '\0') {
			FUN_1802b54c0(&Cost_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183442455 = '\x01';
		}
		pCVar4 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
		if (DAT_1834423e9 == '\0') {
			FUN_1802b54c0(&int___TypeInfo);
			DAT_1834423e9 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)pCVar4);
		pSVar5 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,5);
		pCVar4->Num = pSVar5;
		thunk_FUN_180331db0(&pCVar4->fields,pSVar5);
		switch(this->Type) {
		case 0:
			Cost__AddResource(pCVar4,0,200);
			t = 1;
			amt = 5;
			break;
		case 1:
			Cost__AddResource(pCVar4,0,100);
			t = 2;
			amt = 0xf;
			break;
		case 2:
			Cost__AddResource(pCVar4,0,300);
			t = 1;
			amt = 0x32;
			break;
		case 3:
			Cost__AddResource(pCVar4,0,400);
			amt = 0x28;
			goto code_r0x0001804cfffb;
		case 4:
			Cost__AddResource(pCVar4,0,700);
			t = 1;
			amt = 0x96;
			break;
		case 5:
			Cost__AddResource(pCVar4,0,1000);
			amt = 100;
			goto code_r0x0001804cfffb;
		case 6:
			Cost__AddResource(pCVar4,0,200);
			t = 2;
			amt = 0x14;
			break;
		case 7:
			Cost__AddResource(pCVar4,0,0x96);
			amt = 10;
	code_r0x0001804cfffb:
			t = 3;
			break;
		default:
			goto LAB_1804d000b;
		}
		Cost__AddResource(pCVar4,t,amt);
	LAB_1804d000b:
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pLVar2 = pMVar1->LvlData, pLVar2 != (LevelData_array *)0x0)) {
			uVar6 = this->Type;
			if (*(uint *)&pLVar2->max_length <= uVar6) {
	LAB_1804d00ab:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				pCVar4 = (Cost_o *)(*pcVar3)();
				return pCVar4;
			}
			if ((pLVar2->m_Items[(int)uVar6] != (LevelData_o *)0x0) && (pSVar5 = (pLVar2->m_Items[(int)uVar6]->fields).BestDifficultyByChar,pSVar5 != (System_Int32_array *)0x0)) {
				if (*(uint *)&pSVar5->max_length <= (uint)charType) goto LAB_1804d00ab;
				if (0 < pSVar5->m_Items[charType]) {
					return pCVar4;
				}
				uVar6 = 0;
				lVar7 = 0x20;
				while (pSVar5 = pCVar4->Num, pSVar5 != (System_Int32_array *)0x0) {
					if (*(int *)&pSVar5->max_length <= (int)uVar6) {
						return pCVar4;
					}
					if (*(uint *)&pSVar5->max_length <= uVar6) goto LAB_1804d00ab;
					uVar6 = uVar6 + 1;
					*(int *)((longlong)pSVar5->m_Items + lVar7 + -0x20) = *(int *)((longlong)pSVar5->m_Items + lVar7 + -0x20) / 2;
					lVar7 = lVar7 + 4;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pCVar4 = (Cost_o *)(*pcVar3)();
		return pCVar4;
	}

	// RVA: 0x4CFD20 Offset: 0x4CF120 VA: 0x1804CFD20
	public int GetWarRoomLengthMinutes(CharType charType)
	{
		// Ghidra: int32_t LevelInfo__GetWarRoomLengthMinutes(LevelInfo_o *this, int32_t charType, MethodInfo *method)
		uint uVar1;
		MetaSaveData_o *pMVar2;
		LevelData_array *pLVar3;
		LevelData_o *pLVar4;
		System_Int32_array *pSVar5;
		code *pcVar6;
		int32_t iVar7;
		int iVar8;

		if (DAT_183442456 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183442456 = '\x01';
		}
		iVar8 = 0xf;
		switch(this->Type) {
		case 0:
			iVar8 = 0xc;
			break;
		case 1:
			iVar8 = 0xe;
			break;
		case 2:
			iVar8 = 0x12;
			break;
		case 3:
			iVar8 = 0x17;
			break;
		case 4:
			iVar8 = 0x19;
			break;
		case 5:
			iVar8 = 0x1e;
			break;
		case 6:
			iVar8 = 0x15;
		}
		pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar2 == (MetaSaveData_o *)0x0) || (pLVar3 = pMVar2->LvlData, pLVar3 == (LevelData_array *)0x0)) {
	LAB_1804cfe18:
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			iVar7 = (*pcVar6)();
			return iVar7;
		}
		if (this->Type < *(int *)&pLVar3->max_length) {
			uVar1 = this->Type;
			pLVar3 = (MetaSaveData_TypeInfo->static_fields->I->fields).LvlData;
			if (*(uint *)&pLVar3->max_length <= uVar1) {
	LAB_1804cfe1e:
				FUN_1802b5700();
				pcVar6 = (code *)swi(3);
				iVar7 = (*pcVar6)();
				return iVar7;
			}
			pLVar4 = pLVar3->m_Items[(int)uVar1];
			if (pLVar4 != (LevelData_o *)0x0) {
				pSVar5 = pLVar4->BestDifficultyByChar;
				if (pSVar5 == (System_Int32_array *)0x0) goto LAB_1804cfe18;
				if (*(uint *)&pSVar5->max_length <= (uint)charType) goto LAB_1804cfe1e;
				if (pSVar5->m_Items[charType] < 1) {
					iVar8 = iVar8 * 2;
				}
			}
		}
		return iVar8;
	}

	// RVA: 0x4D00E0 Offset: 0x4CF4E0 VA: 0x1804D00E0
	public void .ctor()
	{
		// Ghidra: void LevelInfo___ctor(LevelInfo_o *this, MethodInfo *method)
		this->DefaultTurnLength = 7.0;
		this->XPMult = 1.0;
		this->ChantBeat = 1;
		ListBtnViz___ctor__ICF42((ListBtnViz_o *)this);
		return;
	}
}
