// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CharInfo
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[CreateAssetMenu(fileName = "CharInfo", menuName = "Bouncer/CharInfo")]
public class CharInfo : SerializedScriptableObject // TypeDefIndex: 866
{
	// Fields
	public CharType Type; // 0x58
	public bool IsInGame; // 0x5C
	public int MinVersion; // 0x60
	public int DLCVersion; // 0x64
	public Sprite Icon; // 0x68
	public Sprite[] MatchmadeIcons; // 0x70
	public Sprite IconSmall; // 0x78
	[NamedArray(typeof(PrincipleDir))]
	public CharBaseAnimSet[] BaseAnimsPrinciple; // 0x80
	public List<CharProp> Props; // 0x88
	public PlayerCharController PrefabChar; // 0x90
	public PlayerCharController PrefabCharSecond; // 0x98
	public string Name; // 0xA0
	[TextArea]
	public string FlavorDesc; // 0xA8
	[TextArea]
	public string GameplayDesc; // 0xB0
	[HideInInspector]
	public string Slug; // 0xB8
	public UpgradeInfo StarterUpgrade; // 0xC0
	public EventReference SFXOnShoot; // 0xC8
	[Header("UI")]
	public Vector2 WidgetOffset; // 0xD8
	public Vector2 WidgetOverlaySize; // 0xE0
	public Vector2 WidgetOverlayPos; // 0xE8
	public Vector2 WidgetXPSize; // 0xF0
	public Vector2 WidgetXPPos; // 0xF8
	public Sprite SprWidgetOverlay; // 0x100
	[Header("Stats")]
	[NamedArray(typeof(StatType))]
	public int[] Stats; // 0x108
	[NamedArray(typeof(StatType))]
	[HideInInspector]
	public float[] BattleStatWeights; // 0x110
	public float BattleStatTotalWeight; // 0x118

	// Methods

	// RVA: 0x4C3FD0 Offset: 0x4C33D0 VA: 0x1804C3FD0
	public void GenerateSlug()
	{
		// Ghidra: void CharInfo__GenerateSlug(CharInfo_o *this, MethodInfo *method)
		code *pcVar1;
		System_String_o *pSVar2;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_1834423c7 == '\0') {
			FUN_1802b54c0(&CharType_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2966/*"char_"*/);
			DAT_1834423c7 = '\x01';
		}
		SStack_28.klass = (System_Enum_c *)CharType_TypeInfo;
		iStack_18 = this->Type;
		SStack_28.monitor = (void *)0xffffffffffffffff;
		pSVar2 = System_Enum__ToString(&SStack_28);
		if (pSVar2 != (System_String_o *)0x0) {
			pSVar2 = System_String__Substring(pSVar2,1);
			if (pSVar2 != (System_String_o *)0x0) {
				pSVar2 = System_String__ToLower(pSVar2);
				pSVar2 = System_String__Concat("char_",pSVar2);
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

	// RVA: 0x4C4430 Offset: 0x4C3830 VA: 0x1804C4430
	public string GetNameSlug()
	{
		// Ghidra: System_String_o * CharInfo__GetNameSlug(CharInfo_o *this, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_1834423c8 == '\0') {
			FUN_1802b54c0(&StringLiteral_17497/*"_name"*/);
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			DAT_1834423c8 = '\x01';
		}
		pSVar1 = System_String__Concat("Generated/",this->Slug,"_name");
		return pSVar1;
	}

	// RVA: 0x4C4180 Offset: 0x4C3580 VA: 0x1804C4180
	public string GetFlavorDescSlug()
	{
		// Ghidra: System_String_o * CharInfo__GetFlavorDescSlug(CharInfo_o *this, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_1834423c9 == '\0') {
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			FUN_1802b54c0(&StringLiteral_17364/*"_flavordesc"*/);
			DAT_1834423c9 = '\x01';
		}
		pSVar1 = System_String__Concat("Generated/",this->Slug,"_flavordesc");
		return pSVar1;
	}

	// RVA: 0x4C41E0 Offset: 0x4C35E0 VA: 0x1804C41E0
	public string GetGameplayDescSlug()
	{
		// Ghidra: System_String_o * CharInfo__GetGameplayDescSlug(CharInfo_o *this, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_1834423ca == '\0') {
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			FUN_1802b54c0(&StringLiteral_17322/*"_desc"*/);
			DAT_1834423ca = '\x01';
		}
		pSVar1 = System_String__Concat("Generated/",this->Slug,"_desc");
		return pSVar1;
	}

	// RVA: 0x4C3E80 Offset: 0x4C3280 VA: 0x1804C3E80
	public void ExportLoc(LanguageSourceAsset loc)
	{
		// Ghidra: void CharInfo__ExportLoc(CharInfo_o *this, I2_Loc_LanguageSourceAsset_o *loc, MethodInfo *method)
		System_String_o *pSVar1;

		if (this->IsInGame != false) {
			if (DAT_1834423c8 == '\0') {
				FUN_1802b54c0(&StringLiteral_17497/*"_name"*/);
				FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
				DAT_1834423c8 = '\x01';
			}
			pSVar1 = System_String__Concat("Generated/",this->Slug,"_name");
			I2_Loc_LocUtl__SetTerm(loc,pSVar1,this->Name,true);
			if (DAT_1834423ca == '\0') {
				FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
				FUN_1802b54c0(&StringLiteral_17322/*"_desc"*/);
				DAT_1834423ca = '\x01';
			}
			pSVar1 = System_String__Concat("Generated/",this->Slug,"_desc");
			I2_Loc_LocUtl__SetTerm(loc,pSVar1,this->GameplayDesc,true);
			if (DAT_1834423c9 == '\0') {
				FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
				FUN_1802b54c0(&StringLiteral_17364/*"_flavordesc"*/);
				DAT_1834423c9 = '\x01';
			}
			pSVar1 = System_String__Concat("Generated/",this->Slug,"_flavordesc");
			I2_Loc_LocUtl__SetTerm(loc,pSVar1,this->FlavorDesc,true);
		}
		return;
	}

	// RVA: 0x4C4090 Offset: 0x4C3490 VA: 0x1804C4090
	public AimMode GetAimMode()
	{
		// Ghidra: int32_t CharInfo__GetAimMode(CharInfo_o *this, MethodInfo *method)
		int iVar1;
		int32_t iVar2;

		iVar1 = this->Type;
		if (iVar1 == 0xb) {
			return 1;
		}
		if (iVar1 == 0x13) {
			return 2;
		}
		iVar2 = 0;
		if (iVar1 == 0x17) {
			iVar2 = 3;
		}
		return iVar2;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0
	public MoveMode GetMoveMode()
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x4C42F0 Offset: 0x4C36F0 VA: 0x1804C42F0
	public CharMetaInst GetInst()
	{
		// Ghidra: CharMetaInst_o * CharInfo__GetInst(CharInfo_o *this, MethodInfo *method)
		uint uVar1;
		MetaSaveData_o *pMVar2;
		CharMetaInst_array *pCVar3;
		code *pcVar4;
		CharMetaInst_o *pCVar5;

		if (DAT_1834423cb == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834423cb = '\x01';
		}
		pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar2 != (MetaSaveData_o *)0x0) && (pCVar3 = pMVar2->Chars, pCVar3 != (CharMetaInst_array *)0x0)) {
			uVar1 = this->Type;
			if (uVar1 < *(uint *)&pCVar3->max_length) {
				return pCVar3->m_Items[(int)uVar1];
			}
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			pCVar5 = (CharMetaInst_o *)(*pcVar4)();
			return pCVar5;
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pCVar5 = (CharMetaInst_o *)(*pcVar4)();
		return pCVar5;
	}

	// RVA: 0x4C4880 Offset: 0x4C3C80 VA: 0x1804C4880
	public StatType PickLvlUpStat(Random rnd)
	{
		// Ghidra: int32_t CharInfo__PickLvlUpStat(CharInfo_o *this, System_Random_o *rnd, MethodInfo *method)
		System_Single_array *pSVar1;
		System_Single_array *pSVar2;
		code *pcVar3;
		uint uVar4;
		int32_t iVar5;
		longlong lVar6;
		float fVar7;

		if (DAT_1834423cc == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_1834423cc = '\x01';
		}
		fVar7 = Mathk__RandomValue(rnd);
		pSVar1 = this->BattleStatWeights;
		uVar4 = 0;
		fVar7 = fVar7 * this->BattleStatTotalWeight;
		if (pSVar1 != (System_Single_array *)0x0) {
			lVar6 = 0x20;
			pSVar2 = this->BattleStatWeights;
			while( true ) {
				if (*(int *)&pSVar1->max_length <= (int)uVar4) {
					return 5;
				}
				if (*(uint *)&pSVar2->max_length <= uVar4) break;
				if (fVar7 < *(float *)((longlong)pSVar2->m_Items + lVar6 + -0x20)) {
					return uVar4;
				}
				fVar7 = fVar7 - *(float *)((longlong)pSVar2->m_Items + lVar6 + -0x20);
				uVar4 = uVar4 + 1;
				lVar6 = lVar6 + 4;
			}
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			iVar5 = (*pcVar3)();
			return iVar5;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar5 = (*pcVar3)();
		return iVar5;
	}

	// RVA: 0x4C4240 Offset: 0x4C3640 VA: 0x1804C4240
	public Sprite GetIconSprite()
	{
		// Ghidra: UnityEngine_Sprite_o * CharInfo__GetIconSprite__ICF51(CharInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 51 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->IconSmall;
	}

	// RVA: 0x4C4730 Offset: 0x4C3B30 VA: 0x1804C4730
	public bool HasStat(StatType st)
	{
		// Ghidra: bool CharInfo__HasStat(CharInfo_o *this, int32_t st, MethodInfo *method)
		int32_t iVar1;

		if (DAT_1834423cd == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_1834423cd = '\x01';
		}
		iVar1 = this->Type;
		iVar1 = StatUtl__GetTimeMode(iVar1);
		if (iVar1 == 1) {
			return st != 3;
		}
		return true;
	}

	// RVA: 0x4C4560 Offset: 0x4C3960 VA: 0x1804C4560
	public bool HasProp(StatPropType pt)
	{
		// Ghidra: bool CharInfo__HasProp(CharInfo_o *this, int32_t pt, MethodInfo *method)
		System_Collections_Generic_List_T__o *__this_00;
		code *pcVar1;
		undefined uVar2;
		bool bVar3;
		int32_t iVar4;
		undefined8 unaff_RDI;
		undefined8 in_R9;

		if (DAT_1834423ce == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_1834423ce = '\x01';
		}
		bVar3 = StatUtl__IsHidden(pt);
		if (!bVar3) {
			iVar4 = StatUtl__GetScalingStat(pt);
			bVar3 = CharInfo__HasStat(this,iVar4);
			if (bVar3) {
				switch(pt) {
				case 1:
					bVar3 = CharInfo__HasProp(this,0xd);
					return !bVar3;
				case 2:
				case 3:
					bVar3 = CharInfo__HasProp(this,0xb);
					if ((!bVar3) && (bVar3 = CharInfo__HasProp(this,0xd), !bVar3)) {
						bVar3 = CharInfo__HasProp(this,0x1a);
						return !bVar3;
					}
					break;
				case 4:
					bVar3 = CharInfo__HasProp(this,0xb);
					if (!bVar3) {
						if (DAT_1834423d0 == '\0') {
							FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_Contains__,3,0,in_R9,unaff_RDI);
							DAT_1834423d0 = '\x01';
						}
						__this_00 = (System_Collections_Generic_List_T__o *)this->Props;
						if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
							bVar3 = System_Collections_Generic_List<Int32Enum>__Contains(__this_00,3,(MethodInfo_13B16A0 *)Method_System_Collections_Generic_List<CharProp>_Contains__);
							return bVar3;
						}
						FUN_1802b5710();
						pcVar1 = (code *)swi(3);
						uVar2 = (*pcVar1)();
						return (bool)uVar2;
					}
				default:
					return true;
				case 9:
					bVar3 = CharInfo__HasProp(this,10);
					if (!bVar3) {
						iVar4 = this->Type;
						iVar4 = StatUtl__GetTimeMode(iVar4);
						return iVar4 != 1;
					}
				}
			}
		}
		return false;
	}

	// RVA: 0x4C40C0 Offset: 0x4C34C0 VA: 0x1804C40C0
	public float GetBallDamageMult()
	{
		// Ghidra: float CharInfo__GetBallDamageMult(CharInfo_o *this, MethodInfo *method)
		System_Collections_Generic_List_T__o *__this_00;
		code *pcVar1;
		bool bVar2;
		float fVar3;

		fVar3 = 1.0;
		if (DAT_1834423d0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_Contains__);
			DAT_1834423d0 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_T__o *)this->Props;
		if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
			bVar2 = System_Collections_Generic_List<Int32Enum>__Contains(__this_00,2,(MethodInfo_13B16A0 *)Method_System_Collections_Generic_List<CharProp>_Contains__);
			if (bVar2) {
				fVar3 = 0.5;
			}
			return fVar3;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar3 = (float)(*pcVar1)();
		return fVar3;
	}

	// RVA: 0x4C4360 Offset: 0x4C3760 VA: 0x1804C4360
	public float GetLaunchSpeedMult()
	{
		// Ghidra: float CharInfo__GetLaunchSpeedMult(CharInfo_o *this, MethodInfo *method)
		System_Collections_Generic_List_CharProp__o *pSVar1;
		System_Collections_Generic_List_int__o *__this_00;
		code *pcVar2;
		int32_t iVar3;
		int index;
		float fVar4;

		if (DAT_1834423cf == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_get_Item__);
			DAT_1834423cf = '\x01';
		}
		index = 0;
		pSVar1 = this->Props;
		while (pSVar1 != (System_Collections_Generic_List_CharProp__o *)0x0) {
			if (pSVar1->_size <= index) {
				return 1.0;
			}
			__this_00 = (System_Collections_Generic_List_int__o *)this->Props;
			if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) break;
			iVar3 = System_Collections_Generic_List<int>__get_Item(__this_00,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharProp>_get_Item__);
			if ((iVar3 == 3) || (iVar3 == 4)) {
				return 0.5;
			}
			if ((iVar3 != 5) && (iVar3 == 6)) {
				return 2.0;
			}
			index = index + 1;
			pSVar1 = this->Props;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar4 = (float)(*pcVar2)();
		return fVar4;
	}

	// RVA: 0x4C4170 Offset: 0x4C3570 VA: 0x1804C4170
	public float GetFireRateMult()
	{
		// Ghidra: float CharInfo__GetFireRateMult__ICF4(CharInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 1.0;
	}

	// RVA: 0x4C4490 Offset: 0x4C3890 VA: 0x1804C4490
	public float GetReloadTimeMult()
	{
		// Ghidra: float CharInfo__GetReloadTimeMult(CharInfo_o *this, MethodInfo *method)
		System_Collections_Generic_List_T__o *__this_00;
		code *pcVar1;
		bool bVar2;
		float fVar3;

		if (DAT_1834423d0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_Contains__);
			DAT_1834423d0 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_T__o *)this->Props;
		if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
			bVar2 = System_Collections_Generic_List<Int32Enum>__Contains(__this_00,3,(MethodInfo_13B16A0 *)Method_System_Collections_Generic_List<CharProp>_Contains__);
			if (!bVar2) {
				return 1.0;
			}
			return 2.0;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar3 = (float)(*pcVar1)();
		return fVar3;
	}

	// RVA: 0x4C4170 Offset: 0x4C3570 VA: 0x1804C4170
	public float GetMoveSpeedMult()
	{
		// Ghidra: float CharInfo__GetFireRateMult__ICF4(CharInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 1.0;
	}

	// RVA: 0x4C4500 Offset: 0x4C3900 VA: 0x1804C4500
	public bool HasProp(CharProp prop)
	{
		// Ghidra: bool CharInfo__HasProp(CharInfo_o *this, int32_t prop, MethodInfo *method)
		System_Collections_Generic_List_T__o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_1834423d0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_Contains__);
			DAT_1834423d0 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_T__o *)this->Props;
		if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
			bVar2 = System_Collections_Generic_List<Int32Enum>__Contains(__this_00,prop,(MethodInfo_13B16A0 *)Method_System_Collections_Generic_List<CharProp>_Contains__);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}

	// RVA: 0x4C4250 Offset: 0x4C3650 VA: 0x1804C4250
	public Sprite GetIcon()
	{
		// Ghidra: UnityEngine_Sprite_o * CharInfo__GetIcon(CharInfo_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		IconMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Sprite_o *pUVar4;

		if (DAT_1834423d1 == '\0') {
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834423d1 = '\x01';
		}
		x = (UnityEngine_Object_o *)this->Icon;
		bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			return this->Icon;
		}
		pIVar1 = IconMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (IconMgr_o *)0x0) {
			return pIVar1->SprCharPortrait;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pUVar4 = (UnityEngine_Sprite_o *)(*pcVar2)();
		return pUVar4;
	}

	// RVA: 0x4C3B10 Offset: 0x4C2F10 VA: 0x1804C3B10
	private bool CanCombinePropInternal(CharProp p1, CharProp p2)
	{
		// Ghidra: bool CharInfo__CanCombinePropInternal(CharInfo_o *this, int32_t p1, int32_t p2, MethodInfo *method)
		switch(p1) {
		case 2:
			return p2 != 0xf;
		case 3:
			if (p2 != 7) {
				return p2 != 0xc;
			}
			break;
		case 4:
			if (p2 != 3) {
	code_r0x0001804c3b6d:
				return p2 != 7;
			}
			break;
		case 5:
			if (p2 != 7) {
				return p2 != 3;
			}
			break;
		case 6:
		case 7:
		case 8:
		case 9:
		case 0xb:
			return true;
		case 10:
			return p2 != 2;
		case 0xc:
			if (p2 != 5) goto code_r0x0001804c3b6d;
			break;
		default:
			if (p1 == 0x11) {
	LAB_1804c3b7a:
				return p2 != 4;
			}
			if (p1 == 0x16) {
				return p2 != 0xe;
			}
			if (p1 == 0x17) {
				return true;
			}
			if (p1 == 0x18) {
				if ((0x17 < (uint)p2) || ((0x8694bcU >> (p2 & 0x1fU) & 1) == 0)) {
					return p2 != 0x14;
				}
			}
			else {
				if (p1 == 0x19) {
					if (p2 == 0x10) {
						return false;
					}
					goto LAB_1804c3b7a;
				}
				if (p1 != 0x1a) {
					return true;
				}
				if (p2 != 10) {
					return p2 != 0xb;
				}
			}
		}
		return false;
	}

	// RVA: 0x4C3C10 Offset: 0x4C3010 VA: 0x1804C3C10
	private bool CanCombineProp(CharProp p1, CharProp p2)
	{
		// Ghidra: bool CharInfo__CanCombineProp(CharInfo_o *this, int32_t p1, int32_t p2, MethodInfo *method)
		bool bVar1;

		bVar1 = CharInfo__CanCombinePropInternal(this,p1,p2);
		if (!bVar1) {
			return bVar1;
		}
		bVar1 = CharInfo__CanCombinePropInternal(this,p2,p1);
		return bVar1;
	}

	// RVA: 0x4C39A0 Offset: 0x4C2DA0 VA: 0x1804C39A0
	private bool CanCombineCharsInternal(CharType c1, CharType c2)
	{
		// Ghidra: bool CharInfo__CanCombineCharsInternal(CharInfo_o *this, int32_t c1, int32_t c2, MethodInfo *method)
		bool bVar1;

		if (c1 < 7) {
			if (c1 != 2) {
				if (c1 != 6) {
					return true;
				}
				bVar1 = c2 == 0x14;
	LAB_1804c3a0a:
				if (bVar1) {
					return false;
				}
				return c2 != 0x1a;
			}
		}
		else {
			if (c1 == 0xc) {
				return c2 != 0x13;
			}
			if (c1 == 0xd) {
				return true;
			}
			if (c1 != 0xe) {
				if (c1 == 0xf) {
					if (c2 == 0xc) {
						return false;
					}
					if (c2 == 7) {
						return false;
					}
					return c2 != 0xb;
				}
				if (c1 != 0x10) {
					if (c1 == 0x16) {
						return false;
					}
					if (c1 != 0x17) {
						return true;
					}
					bVar1 = (c2 - 0x11U & 0xfffffff7) == 0;
					goto LAB_1804c3a0a;
				}
			}
		}
		return c2 != 6;
	}

	// RVA: 0x4C3A20 Offset: 0x4C2E20 VA: 0x1804C3A20
	private bool CanCombineChars(CharType c1, CharType c2)
	{
		// Ghidra: bool CharInfo__CanCombineChars(CharInfo_o *this, int32_t c1, int32_t c2, MethodInfo *method)
		bool bVar1;

		if (c1 < 7) {
			if (c1 == 2) goto LAB_1804c3a76;
			if (c1 != 6) goto LAB_1804c3a92;
			bVar1 = c2 == 0x14;
	LAB_1804c3a85:
			if (bVar1) {
				return false;
			}
			bVar1 = c2 == 0x1a;
	LAB_1804c3a8b:
			if (bVar1) {
				return false;
			}
		}
		else {
			if (c1 == 0xc) {
				bVar1 = c2 == 0x13;
				goto LAB_1804c3a8b;
			}
			if (c1 != 0xd) {
				if (c1 != 0xe) {
					if (c1 == 0xf) {
						if (c2 == 0xc) {
							return false;
						}
						if (c2 == 7) {
							return false;
						}
						bVar1 = c2 == 0xb;
						goto LAB_1804c3a8b;
					}
					if (c1 != 0x10) {
						if (c1 == 0x16) {
							return false;
						}
						if (c1 == 0x17) {
							bVar1 = (c2 - 0x11U & 0xfffffff7) == 0;
							goto LAB_1804c3a85;
						}
						goto LAB_1804c3a92;
					}
				}
	LAB_1804c3a76:
				bVar1 = c2 == 6;
				goto LAB_1804c3a8b;
			}
		}
	LAB_1804c3a92:
		if (c2 < 7) {
			if (c2 != 2) {
				if (c2 != 6) {
					return true;
				}
				bVar1 = c1 == 0x14;
	LAB_1804c3ac8:
				if (bVar1) {
					return false;
				}
				return c1 != 0x1a;
			}
		}
		else {
			if (c2 == 0xc) {
				return c1 != 0x13;
			}
			if (c2 == 0xd) {
				return true;
			}
			if (c2 != 0xe) {
				if (c2 == 0xf) {
					if (c1 == 0xc) {
						return false;
					}
					if (c1 == 7) {
						return false;
					}
					return c1 != 0xb;
				}
				if (c2 != 0x10) {
					if (c2 == 0x16) {
						return false;
					}
					if (c2 != 0x17) {
						return true;
					}
					bVar1 = (c1 - 0x11U & 0xfffffff7) == 0;
					goto LAB_1804c3ac8;
				}
			}
		}
		return c1 != 6;
	}

	// RVA: 0x4C3C70 Offset: 0x4C3070 VA: 0x1804C3C70
	public bool CanCombine(CharInfo inf)
	{
		// Ghidra: bool CharInfo__CanCombine(CharInfo_o *this, CharInfo_o *inf, MethodInfo *method)
		System_Collections_Generic_List_int__o *pSVar1;
		System_Collections_Generic_List_CharProp__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		int32_t iVar6;
		int32_t iVar7;
		int iVar8;
		int iVar9;
		int iVar10;

		if (DAT_1834423d2 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_1834423d2 = '\x01';
		}
		bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)this,(UnityEngine_Object_o *)inf);
		if (!bVar4) {
			iVar10 = this->Type;
			iVar9 = 1;
			if (iVar10 == 0xb) {
				iVar8 = 1;
			}
			else if (iVar10 == 0x13) {
				iVar8 = 2;
			}
			else {
				iVar8 = 0;
				if (iVar10 == 0x17) {
					iVar8 = 3;
				}
			}
			if (inf == (CharInfo_o *)0x0) {
	LAB_1804c3e70:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				uVar5 = (*pcVar3)();
				return (bool)uVar5;
			}
			iVar10 = inf->Type;
			if (iVar10 != 0xb) {
				if (iVar10 == 0x13) {
					iVar9 = 2;
				}
				else {
					iVar9 = 0;
					if (iVar10 == 0x17) {
						iVar9 = 3;
					}
				}
			}
			if (((iVar8 == iVar9) || (iVar8 == 0)) || (iVar9 == 0)) {
				iVar6 = this->Type;
				iVar6 = StatUtl__GetTimeMode(iVar6);
				iVar7 = StatUtl__GetTimeMode(inf->Type);
				if (((iVar6 == iVar7) || (iVar6 == 0)) || (iVar7 == 0)) {
					pSVar1 = (System_Collections_Generic_List_int__o *)this->Props;
					iVar10 = 0;
					while (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
						if (pSVar1->_size <= iVar10) {
							bVar4 = CharInfo__CanCombineChars(this,this->Type,inf->Type);
							if (!bVar4) {
								return false;
							}
							return true;
						}
						iVar9 = 0;
						while( true ) {
							pSVar2 = inf->Props;
							if (pSVar2 == (System_Collections_Generic_List_CharProp__o *)0x0) goto LAB_1804c3e70;
							pSVar1 = (System_Collections_Generic_List_int__o *)this->Props;
							if (pSVar2->_size <= iVar9) break;
							if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804c3e70;
							iVar6 = System_Collections_Generic_List<int>__get_Item(pSVar1,iVar10,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharProp>_get_Item__);
							pSVar1 = (System_Collections_Generic_List_int__o *)inf->Props;
							if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804c3e70;
							iVar7 = System_Collections_Generic_List<int>__get_Item(pSVar1,iVar9,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharProp>_get_Item__);
							bVar4 = CharInfo__CanCombineProp(this,iVar6,iVar7);
							if (!bVar4) {
								return false;
							}
							iVar9 = iVar9 + 1;
						}
						iVar10 = iVar10 + 1;
					}
					goto LAB_1804c3e70;
				}
			}
		}
		return false;
	}

	// RVA: 0x4C4130 Offset: 0x4C3530 VA: 0x1804C4130
	public Sprite GetComboIcon(int idx)
	{
		// Ghidra: UnityEngine_Sprite_o * CharInfo__GetComboIcon(CharInfo_o *this, int32_t idx, MethodInfo *method)
		UnityEngine_Sprite_array *pUVar1;
		code *pcVar2;
		UnityEngine_Sprite_o *pUVar3;

		pUVar1 = this->MatchmadeIcons;
		if (pUVar1 == (UnityEngine_Sprite_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pUVar3 = (UnityEngine_Sprite_o *)(*pcVar2)();
			return pUVar3;
		}
		if ((int)*(uint *)&pUVar1->max_length <= idx) {
			return this->Icon;
		}
		if ((uint)idx < *(uint *)&pUVar1->max_length) {
			return pUVar1->m_Items[idx];
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		pUVar3 = (UnityEngine_Sprite_o *)(*pcVar2)();
		return pUVar3;
	}

	// RVA: 0x4C47A0 Offset: 0x4C3BA0 VA: 0x1804C47A0
	public bool IncludeInGame()
	{
		// Ghidra: bool CharInfo__IncludeInGame(CharInfo_o *this, MethodInfo *method)
		TwitchMgr_o *pTVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;

		if (DAT_1834423d3 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0();
			DAT_1834423d3 = '\x01';
		}
		if (this->Type != 0x16) {
			bVar3 = this->IsInGame;
			if (this->DLCVersion < 1) {
				if (bVar3 != false) {
					if (this->MinVersion < 4) {
						return true;
					}
					return PlayerPrefsMgr_TypeInfo->static_fields->sCheatShowPostLaunch;
				}
			}
			else if (bVar3 != false) {
				bVar3 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0);
				return bVar3;
			}
			return false;
		}
		pTVar1 = TwitchMgr_TypeInfo->static_fields->I;
		if (pTVar1 != (TwitchMgr_o *)0x0) {
			return pTVar1->IsAuthed;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x4C4940 Offset: 0x4C3D40 VA: 0x1804C4940
	public void .ctor()
	{
		// Ghidra: void CharInfo___ctor(CharInfo_o *this, MethodInfo *method)
		System_Int32_array *pSVar1;
		System_Single_array *pSVar2;

		if (DAT_1834423d4 == '\0') {
			FUN_1802b54c0(&int___TypeInfo);
			FUN_1802b54c0(&float___TypeInfo);
			DAT_1834423d4 = '\x01';
		}
		this->IsInGame = true;
		this->WidgetOverlaySize.x = 72.0;
		this->WidgetOverlaySize.y = 188.0;
		this->WidgetXPSize.x = 11.0;
		this->WidgetXPSize.y = 113.0;
		this->WidgetXPPos.x = 2.0;
		this->WidgetXPPos.y = 44.0;
		pSVar1 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,6);
		this->Stats = pSVar1;
		thunk_FUN_180331db0(&this->Stats,pSVar1);
		pSVar2 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,6);
		this->BattleStatWeights = pSVar2;
		thunk_FUN_180331db0(&this->BattleStatWeights);
		ListBtnViz___ctor__ICF42((ListBtnViz_o *)this);
		return;
	}
}
