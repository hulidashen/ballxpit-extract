// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BuildingInfo
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[CreateAssetMenu(fileName = "BuildingInfo", menuName = "Bouncer/BuildingInfo")]
public class BuildingInfo : SerializedScriptableObject // TypeDefIndex: 844
{
	// Fields
	public BuildingType Type; // 0x58
	public BuildingCat Cat; // 0x5C
	public Sprite Icon; // 0x60
	public Sprite[] LevelIcons; // 0x68
	public bool IsMeshBorrowed; // 0x70
	public BuildingMeshObj MeshPrefab; // 0x78
	public bool IsScaffoldBorrowed; // 0x80
	public BaseScaffoldObj ScaffoldPrefab; // 0x88
	public ColliderType ColType; // 0x90
	public Vector2Int TileSize; // 0x94
	public bool[,] InnerGrid; // 0xA0
	public float NumTiles; // 0xA8
	public Vector2[] PolyColPoints; // 0xB0
	[HideInInspector]
	public Vector2[] PolyColPointsScaled; // 0xB8
	public Cost BuildCost; // 0xC0
	public Cost BaseUpgradeCost; // 0xC8
	public string Name; // 0xD0
	[TextArea]
	public string BuildDesc; // 0xD8
	[TextArea]
	public string Desc; // 0xE0
	[TextArea]
	public string UpgradeDesc; // 0xE8
	public int NumScaffoldBounces; // 0xF0
	[HideInInspector]
	public string Slug; // 0xF8
	public bool IsInGame; // 0x100
	public int MinVersion; // 0x104
	public int DLCVersion; // 0x108
	public float SortOrder; // 0x10C
	public float UnlockOrder; // 0x110
	public Vector3 IconMeshPlacement; // 0x114
	public Vector3 IconMeshScale; // 0x120
	public Quaternion IconMeshRot; // 0x12C
	[FormerlySerializedAs("SfxPalette")]
	[Header("SFX")]
	public BuildingSFXPalette SFXPalette; // 0x140
	public BuildingSFXPalette[] LayeredSFX; // 0x148

	// Methods

	// RVA: 0x4AD1D0 Offset: 0x4AC5D0 VA: 0x1804AD1D0
	public void GenerateSlug()
	{
		// Ghidra: void BuildingInfo__GenerateSlug(BuildingInfo_o *this, MethodInfo *method)
		code *pcVar1;
		System_String_o *pSVar2;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_18344232d == '\0') {
			FUN_1802b54c0(&BuildingType_TypeInfo);
			FUN_1802b54c0(&StringLiteral_1296/*"bld_"*/);
			DAT_18344232d = '\x01';
		}
		SStack_28.klass = (System_Enum_c *)BuildingType_TypeInfo;
		iStack_18 = this->Type;
		SStack_28.monitor = (void *)0xffffffffffffffff;
		pSVar2 = System_Enum__ToString(&SStack_28);
		if (pSVar2 != (System_String_o *)0x0) {
			pSVar2 = System_String__Substring(pSVar2,1);
			if (pSVar2 != (System_String_o *)0x0) {
				pSVar2 = System_String__ToLower(pSVar2);
				pSVar2 = System_String__Concat("bld_",pSVar2);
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

	// RVA: 0x4ADD20 Offset: 0x4AD120 VA: 0x1804ADD20
	public string GetUpgradeSlug(int lvl)
	{
		// Ghidra: System_String_o * BuildingInfo__GetUpgradeSlug(BuildingInfo_o *this, int32_t lvl, MethodInfo *method)
		System_String_o *str3;
		System_String_o *pSVar1;
		int32_t aiStackX_10 [6];

		aiStackX_10[0] = lvl;
		if (DAT_18344232e == '\0') {
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			FUN_1802b54c0(&StringLiteral_17483/*"_lvl"*/);
			DAT_18344232e = '\x01';
		}
		pSVar1 = this->Slug;
		str3 = System_Int32__ToString((int32_t)aiStackX_10);
		pSVar1 = System_String__Concat("Generated/",pSVar1,"_lvl",str3);
		return pSVar1;
	}

	// RVA: 0x4AD690 Offset: 0x4ACA90 VA: 0x1804AD690
	public string GetNameSlug()
	{
		// Ghidra: System_String_o * BuildingInfo__GetNameSlug(BuildingInfo_o *this, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_18344232f == '\0') {
			FUN_1802b54c0(&StringLiteral_17497/*"_name"*/);
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			DAT_18344232f = '\x01';
		}
		pSVar1 = System_String__Concat("Generated/",this->Slug,"_name");
		return pSVar1;
	}

	// RVA: 0x4AD300 Offset: 0x4AC700 VA: 0x1804AD300
	public string GetBuildDescSlug()
	{
		// Ghidra: System_String_o * BuildingInfo__GetBuildDescSlug(BuildingInfo_o *this, MethodInfo *method)
		bool bVar1;
		System_String_o *pSVar2;

		if (DAT_183442330 == '\0') {
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			FUN_1802b54c0(&StringLiteral_13817/*"housing_desc"*/);
			FUN_1802b54c0(&StringLiteral_17182/*"_builddesc"*/);
			DAT_183442330 = '\x01';
		}
		bVar1 = System_String__IsNullOrEmpty(this->BuildDesc);
		if (!bVar1) {
			pSVar2 = System_String__Concat("Generated/",this->Slug,"_builddesc");
			return pSVar2;
		}
		if (this->Cat != 2) {
			pSVar2 = BuildingInfo__GetDescSlug(this);
			return pSVar2;
		}
		return "housing_desc";
	}

	// RVA: 0x4AD3B0 Offset: 0x4AC7B0 VA: 0x1804AD3B0
	public string GetDescSlug()
	{
		// Ghidra: System_String_o * BuildingInfo__GetDescSlug(BuildingInfo_o *this, MethodInfo *method)
		BuildingMgr_o *pBVar1;
		System_Collections_Generic_List_BuildingInst__array *pSVar2;
		System_Collections_Generic_List_long__o *__this_00;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		int64_t iVar6;
		System_String_o *pSVar7;
		uint uVar8;
		int iVar9;
		longlong lVar10;

		if (DAT_183442331 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&StringLiteral_1943/*"building_desc_stat_bonus_infinite"*/);
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			FUN_1802b54c0(&StringLiteral_11857/*"floating_fortress_defense_desc"*/);
			FUN_1802b54c0(&StringLiteral_17322/*"_desc"*/);
			FUN_1802b54c0(&StringLiteral_11871/*"floating_fortress_desc_defense_cumulative"*/);
			FUN_1802b54c0(&StringLiteral_1937/*"building_desc_stat_bonus"*/);
			FUN_1802b54c0(&StringLiteral_1949/*"building_desc_stat_scaling"*/);
			FUN_1802b54c0(&StringLiteral_11864/*"floating_fortress_desc"*/);
			DAT_183442331 = '\x01';
		}
		bVar4 = System_String__IsNullOrEmpty(this->Desc);
		if (bVar4) {
			iVar5 = this->Type;
			iVar5 = BuildingUtl__GetStatScalingBonus(iVar5);
			if (iVar5 != 6) {
				return "building_desc_stat_scaling";
			}
			iVar5 = BuildingInfo__GetStatBonus(this);
			iVar9 = this->Type;
			if (iVar5 != 6) {
				bVar4 = BuildingUtl__IsInfiniteUpgrade(iVar9);
				pSVar7 = "building_desc_stat_bonus_infinite";
				if (!bVar4) {
					pSVar7 = "building_desc_stat_bonus";
				}
				return pSVar7;
			}
			if (iVar9 - 0x69U < 3) {
				iVar9 = 0;
				uVar8 = 0x69;
				lVar10 = 0x368;
				while( true ) {
					pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
					if ((pBVar1 == (BuildingMgr_o *)0x0) || (pSVar2 = pBVar1->BuildingsByType,pSVar2 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) break;
					if (*(uint *)&pSVar2->max_length <= uVar8) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						pSVar7 = (System_String_o *)(*pcVar3)();
						return pSVar7;
					}
					if (this->Type != uVar8) {
						__this_00 = *(System_Collections_Generic_List_long__o **)((longlong)pSVar2->m_Items + lVar10 + -0x20);
						if (__this_00 == (System_Collections_Generic_List_long__o *)0x0) break;
						if (0 < __this_00->_size) {
							iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2(__this_00,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
							if (iVar6 == 0) break;
							if (*(int *)(iVar6 + 0x3c) != 1) {
								iVar9 = iVar9 + 1;
							}
						}
					}
					uVar8 = uVar8 + 1;
					lVar10 = lVar10 + 8;
					if (0x378 < lVar10) {
						pSVar7 = "floating_fortress_desc_defense_cumulative";
						if (iVar9 < 1) {
							pSVar7 = "floating_fortress_defense_desc";
						}
						return pSVar7;
					}
				}
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				pSVar7 = (System_String_o *)(*pcVar3)();
				return pSVar7;
			}
			if (iVar9 == 0x6c) {
				return "floating_fortress_desc";
			}
		}
		pSVar7 = System_String__Concat("Generated/",this->Slug,"_desc");
		return pSVar7;
	}

	// RVA: 0x4ADC00 Offset: 0x4AD000 VA: 0x1804ADC00
	public string GetUpgradeDescSlug()
	{
		// Ghidra: System_String_o * BuildingInfo__GetUpgradeDescSlug(BuildingInfo_o *this, MethodInfo *method)
		bool bVar1;
		int32_t iVar2;
		System_String_o *pSVar3;

		if (DAT_183442332 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			FUN_1802b54c0(&StringLiteral_1937/*"building_desc_stat_bonus"*/);
			FUN_1802b54c0(&StringLiteral_1949/*"building_desc_stat_scaling"*/);
			FUN_1802b54c0(&StringLiteral_17581/*"_upgdesc"*/);
			DAT_183442332 = '\x01';
		}
		bVar1 = System_String__IsNullOrEmpty(this->Desc);
		if (bVar1) {
			iVar2 = this->Type;
			iVar2 = BuildingUtl__GetStatScalingBonus(iVar2);
			if (iVar2 != 6) {
				return "building_desc_stat_scaling";
			}
			iVar2 = BuildingInfo__GetStatBonus(this);
			if (iVar2 != 6) {
				return "building_desc_stat_bonus";
			}
		}
		iVar2 = this->Type;
		iVar2 = BuildingUtl__GetHousingUpgradeStat(iVar2);
		if (iVar2 != 6) {
			return "building_desc_stat_bonus";
		}
		pSVar3 = System_String__Concat("Generated/",this->Slug,"_upgdesc");
		return pSVar3;
	}

	// RVA: 0x4ABF60 Offset: 0x4AB360 VA: 0x1804ABF60
	public void ApplyDescParams(LocalizationParamsManager locParams, int lvl, bool isUpgrade)
	{
		// Ghidra: void BuildingInfo__ApplyDescParams(BuildingInfo_o *this, I2_Loc_LocalizationParamsManager_o *locParams, int32_t lvl, bool isUpgrade, MethodInfo *method)
		ColorMgr_o *pCVar1;
		BuildingMgr_o *pBVar2;
		System_Collections_Generic_List_BuildingInst__array *pSVar3;
		System_Collections_Generic_List_long__o *__this_00;
		MetaSaveData_o *pMVar4;
		System_Collections_Generic_List_LevelData____o *pSVar5;
		IconMgr_o *pIVar6;
		UpgradeMgr_o *pUVar7;
		code *pcVar8;
		int iVar9;
		bool bVar10;
		int32_t iVar11;
		int32_t iVar12;
		System_String_o *pSVar13;
		int64_t iVar14;
		BuildingInst_o *__this_01;
		uint uVar15;
		longlong lVar16;
		float __this_02;
		float __this_03;
		float __this_04;
		float __this_05;
		int32_t iStack_58;
		int iStack_54;
		float fStack_50;

		if (DAT_183442333 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14559/*"icon"*/);
			FUN_1802b54c0(&StringLiteral_11587/*"total"*/);
			FUN_1802b54c0(&StringLiteral_13222/*"harvest_length"*/);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_13006/*"0.000"*/);
			FUN_1802b54c0(&StringLiteral_7244/*"scaling"*/);
			FUN_1802b54c0(&StringLiteral_11357/*"time"*/);
			FUN_1802b54c0(&StringLiteral_12999/*"0.00"*/);
			FUN_1802b54c0(&StringLiteral_7416/*"each"*/);
			FUN_1802b54c0(&StringLiteral_9587/*"stat_icon"*/);
			FUN_1802b54c0(&StringLiteral_18164/*"limit"*/);
			FUN_1802b54c0(&StringLiteral_12985/*"0.0"*/);
			FUN_1802b54c0(&StringLiteral_2603/*"capacity"*/);
			FUN_1802b54c0(&StringLiteral_3443/*"or_ngplus"*/);
			FUN_1802b54c0(&StringLiteral_5018/*"prop"*/);
			FUN_1802b54c0(&StringLiteral_18092/*"affects"*/);
			FUN_1802b54c0(&StringLiteral_9552/*"stat"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_1410/*"bonus"*/);
			FUN_1802b54c0(&StringLiteral_11242/*"fasteach"*/);
			DAT_183442333 = '\x01';
		}
		iVar11 = this->Type;
		iStack_58 = 0;
		iVar11 = BuildingUtl__GetStatScalingBonus(iVar11);
		if (iVar11 != 6) {
			pIVar6 = IconMgr_TypeInfo->static_fields->I;
			if ((pIVar6 != (IconMgr_o *)0x0) && (pSVar13 = IconMgr__GetStatIconTag(pIVar6,iVar11),locParams != (I2_Loc_LocalizationParamsManager_o *)0x0)) {
				I2_Loc_LocalizationParamsManager__SetParameterValue(locParams,"stat_icon",pSVar13,true);
				pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar7 != (UpgradeMgr_o *)0x0) {
					pSVar13 = UpgradeMgr__GetStatLabelSlug(pUVar7,iVar11);
					I2_Loc_LocalizationParamsManager__SetParameterValue(locParams,"stat",pSVar13,true);
					pSVar13 = StatUtl__GetScalingStr(lvl + 1);
					if (isUpgrade) {
						pCVar1 = ColorMgr_TypeInfo->static_fields->I;
						if (pCVar1 == (ColorMgr_o *)0x0) goto LAB_1804acbe1;
						pSVar13 = ColorMgr__GetUIColorTag(pCVar1,1,pSVar13);
					}
					I2_Loc_LocalizationParamsManager__SetParameterValue(locParams,"scaling",pSVar13,true);
					iVar12 = 0xf;
					switch(iVar11) {
					case 0:
						iVar12 = 0;
						break;
					case 1:
						iVar12 = 1;
						break;
					case 2:
						iVar12 = 3;
						break;
					case 3:
						iVar12 = 6;
						break;
					case 4:
						iVar12 = 10;
						break;
					case 5:
						iVar12 = 0xb;
					}
					pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
					if (pUVar7 != (UpgradeMgr_o *)0x0) {
						pSVar13 = UpgradeMgr__GetStatPropLabelSlug(pUVar7,iVar12);
						I2_Loc_LocalizationParamsManager__SetParameterValue(locParams,"prop",pSVar13,true);
						return;
					}
				}
			}
	LAB_1804acbe1:
			FUN_1802b5710();
			pcVar8 = (code *)swi(3);
			(*pcVar8)();
			return;
		}
		iVar11 = BuildingInfo__GetStatBonusAmt(this,lvl);
		if (this->Type == 0x5a) {
			pSVar13 = System_Single__ToString((float)iVar11 * 0.01,"0.00");
		}
		else {
			iStack_58 = iVar11;
			pSVar13 = System_Int32__ToString((int32_t)&iStack_58);
			if (isUpgrade) {
				pCVar1 = ColorMgr_TypeInfo->static_fields->I;
				if (pCVar1 == (ColorMgr_o *)0x0) goto LAB_1804acbe1;
				pSVar13 = ColorMgr__GetUIColorTag(pCVar1,1,pSVar13);
			}
		}
		if (locParams == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1804acbe1;
		I2_Loc_LocalizationParamsManager__SetParameterValue(locParams,"bonus",pSVar13,true);
		iVar12 = BuildingInfo__GetStatBonus(this);
		iVar11 = this->Type;
		iVar11 = BuildingUtl__GetHousingUpgradeStat(iVar11);
		if (iVar11 != 6) {
			iVar11 = this->Type;
			iVar12 = BuildingUtl__GetHousingUpgradeStat(iVar11);
		}
		if (iVar12 != 6) {
			pIVar6 = IconMgr_TypeInfo->static_fields->I;
			if (pIVar6 != (IconMgr_o *)0x0) {
				pSVar13 = IconMgr__GetStatIconTag(pIVar6,iVar12);
				I2_Loc_LocalizationParamsManager__SetParameterValue(locParams,"icon",pSVar13,true);
				pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar7 != (UpgradeMgr_o *)0x0) {
					pSVar13 = UpgradeMgr__GetStatLabelSlug(pUVar7,iVar12);
					I2_Loc_LocalizationParamsManager__SetParameterValue(locParams,"stat",pSVar13,true);
					pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
					if (pUVar7 != (UpgradeMgr_o *)0x0) {
						pSVar13 = UpgradeMgr__GetStatEffectsSlug(pUVar7,iVar12);
						I2_Loc_LocalizationParamsManager__SetParameterValue(locParams,"affects",pSVar13,true);
						return;
					}
				}
			}
			goto LAB_1804acbe1;
		}
		if ((this->Type == 0x1a) || (this->Type == 0x7a)) {
			I2_Loc_LocUtl__SetParameterValue(locParams,"limit",100);
			return;
		}
		if (this->Type == 0x77) {
			I2_Loc_LocUtl__SetParameterValue(locParams,"limit",100);
			iStack_58 = BuildingInfo__GetStatBonusAmt(this,lvl);
			pSVar13 = System_Int32__ToString((int32_t)&iStack_58);
			pSVar13 = StatUtl__FormatPct(pSVar13);
	LAB_1804ac972:
			I2_Loc_LocalizationParamsManager__SetParameterValue(locParams,"bonus",pSVar13,true);
			return;
		}
		iVar11 = this->Type;
		bVar10 = BuildingUtl__IsWorkstation(iVar11);
		if (bVar10) {
	LAB_1804ac836:
			iVar11 = this->Type;
			iVar11 = BuildingUtl__GetResourceCapacity(iVar11,lvl);
			I2_Loc_LocUtl__SetParameterValue(locParams,"capacity",iVar11);
			bVar10 = BuildingUtl__IsStorage(this->Type);
			if (!bVar10) {
				iVar11 = this->Type;
				iVar11 = BuildingUtl__GetHarvestTime(iVar11,lvl);
				I2_Loc_LocUtl__SetParameterValue(locParams,"time",iVar11);
				if (this->Type == 0x2e) {
					iVar11 = this->Type;
					iVar11 = BuildingUtl__GetHarvestLength(iVar11,lvl);
					I2_Loc_LocUtl__SetParameterValue(locParams,"harvest_length",iVar11);
				}
				else {
					I2_Loc_LocUtl__SetParameterValue(locParams,"num",lvl + 1);
				}
			}
			return;
		}
		iVar11 = this->Type;
		bVar10 = BuildingUtl__IsStorage(iVar11);
		if (bVar10) goto LAB_1804ac836;
		iVar11 = this->Type;
		bVar10 = BuildingUtl__IsLevelCompletionBonus(iVar11);
		if (bVar10) {
			pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar2 != (BuildingMgr_o *)0x0) {
				fStack_50 = BuildingMgr__GetLevelCompletionBonusAmt(pBVar2,this->Type,true);
				iVar11 = BuildingInfo__GetStatBonusAmt(this,lvl);
				pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
				if ((pMVar4 != (MetaSaveData_o *)0x0) && (pSVar5 = pMVar4->NGPlusLvlData,pSVar5 != (System_Collections_Generic_List_LevelData____o *)0x0)) {
					pSVar13 = "";
					if (0 < pSVar5->_size) {
						pSVar13 = "or_ngplus";
					}
					I2_Loc_LocalizationParamsManager__SetParameterValue(locParams,"or_ngplus",pSVar13,true);
					if ((((this->Type != 0x2c) && (this->Type != 0x5f)) && (this->Type != 0x3c)) && ((this->Type != 0x6f && (this->Type != 0x70)))) {
						if (this->Type == 0x3d) {
							pSVar13 = System_Single__ToString((float)iVar11 * 0.1,"0.0");
							I2_Loc_LocalizationParamsManager__SetParameterValue(locParams,"each",pSVar13,true);
							pSVar13 = System_Single__ToString(__this_04,"0.00");
							I2_Loc_LocalizationParamsManager__SetParameterValue(locParams,"fasteach",pSVar13,true);
							__this_03 = fStack_50 * 0.1;
							pSVar13 = "0.00";
						}
						else {
							pSVar13 = System_Single__ToString((float)iVar11 * 0.01,"0.00");
							I2_Loc_LocalizationParamsManager__SetParameterValue(locParams,"each",pSVar13,true);
							pSVar13 = System_Single__ToString(__this_02,"0.000");
							I2_Loc_LocalizationParamsManager__SetParameterValue(locParams,"fasteach",pSVar13,true);
							__this_03 = fStack_50 * 0.01;
							pSVar13 = "0.000";
						}
						pSVar13 = System_Single__ToString(__this_03,pSVar13);
						I2_Loc_LocalizationParamsManager__SetParameterValue(locParams,"bonus",pSVar13,true);
						return;
					}
					I2_Loc_LocUtl__SetParameterValue(locParams,"each",iVar11);
					pSVar13 = System_Single__ToString((float)iVar11 * 0.1,"0.0");
					I2_Loc_LocalizationParamsManager__SetParameterValue(locParams,"fasteach",pSVar13,true);
					pSVar13 = System_Single__ToString(__this_05,"0.0");
					goto LAB_1804ac972;
				}
			}
			goto LAB_1804acbe1;
		}
		iVar11 = this->Type;
		bVar10 = BuildingUtl__IsFertilizer(iVar11);
		iVar11 = this->Type;
		if (bVar10) {
	LAB_1804ac564:
			iVar11 = BuildingUtl__GetResourceCapacity(iVar11,lvl);
		}
		else {
			bVar10 = BuildingUtl__IsBabyWorker(iVar11);
			uVar15 = this->Type;
			if (!bVar10) {
				if (uVar15 == 0x36) {
					iVar11 = 0x36;
					goto LAB_1804ac564;
				}
				if (uVar15 == 0x3f) {
					iVar11 = BuildingInfo__GetStatBonusAmt(this,lvl);
					pSVar13 = System_Single__ToString((float)iVar11 * 0.01,"0.0");
					if (isUpgrade) {
						pCVar1 = ColorMgr_TypeInfo->static_fields->I;
						if (pCVar1 == (ColorMgr_o *)0x0) goto LAB_1804acbe1;
						pSVar13 = ColorMgr__GetUIColorTag(pCVar1,1,pSVar13);
					}
					goto LAB_1804ac972;
				}
				if (uVar15 != 0x4d) {
					if ((int)uVar15 < 0x69) {
						return;
					}
					if (0x6b < uVar15) {
						return;
					}
					iStack_54 = BuildingInfo__GetStatBonusAmt(this,lvl);
					uVar15 = 0x69;
					lVar16 = 0x368;
					do {
						pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
						if ((pBVar2 == (BuildingMgr_o *)0x0) || (pSVar3 = pBVar2->BuildingsByType,pSVar3 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto LAB_1804acbe1;
						if (*(uint *)&pSVar3->max_length <= uVar15) {
							FUN_1802b5700();
							pcVar8 = (code *)swi(3);
							(*pcVar8)();
							return;
						}
						if (this->Type != uVar15) {
							__this_00 = *(System_Collections_Generic_List_long__o **)((longlong)pSVar3->m_Items + lVar16 + -0x20);
							if (__this_00 == (System_Collections_Generic_List_long__o *)0x0) goto LAB_1804acbe1;
							if (0 < __this_00->_size) {
								iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2(__this_00,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
								iVar9 = iStack_54;
								if (iVar14 == 0) goto LAB_1804acbe1;
								if (*(int *)(iVar14 + 0x3c) != 1) {
									__this_01 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2(__this_00,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
									if (__this_01 == (BuildingInst_o *)0x0) goto LAB_1804acbe1;
									iVar11 = BuildingInst__GetStatBonusAmt(__this_01);
									iStack_54 = iVar11 + iVar9;
								}
							}
						}
						uVar15 = uVar15 + 1;
						lVar16 = lVar16 + 8;
					} while (lVar16 < 0x379);
					pSVar13 = System_Int32__ToString((int32_t)&iStack_54);
					if (isUpgrade) {
						pCVar1 = ColorMgr_TypeInfo->static_fields->I;
						if (pCVar1 == (ColorMgr_o *)0x0) goto LAB_1804acbe1;
						pSVar13 = ColorMgr__GetUIColorTag(pCVar1,1,pSVar13);
					}
					I2_Loc_LocalizationParamsManager__SetParameterValue(locParams,"total",pSVar13,true);
					return;
				}
			}
			iVar11 = BuildingUtl__GetBabyWorkerBounceLimit(uVar15,lvl);
		}
		I2_Loc_LocUtl__SetParameterValue(locParams,"num",iVar11);
		return;
	}

	// RVA: 0x4ACC10 Offset: 0x4AC010 VA: 0x1804ACC10
	public void ApplyDesc(Localize loc, LocalizationParamsManager locParams, int lvl, bool isBuild = False)
	{
		// Ghidra: void BuildingInfo__ApplyDesc(BuildingInfo_o *this, I2_Loc_Localize_o *loc, I2_Loc_LocalizationParamsManager_o *locParams, int32_t lvl, bool isBuild, MethodInfo *method)
		code *pcVar1;
		System_String_o *primary;

		if (isBuild) {
			primary = BuildingInfo__GetBuildDescSlug(this);
		}
		else {
			primary = BuildingInfo__GetDescSlug(this);
		}
		if (loc != (I2_Loc_Localize_o *)0x0) {
			I2_Loc_Localize__SetTerm__ICF2(loc,primary);
			BuildingInfo__ApplyDescParams(this,locParams,lvl,false);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4ACC90 Offset: 0x4AC090 VA: 0x1804ACC90
	public void ApplyUpgradeDesc(Localize loc, LocalizationParamsManager locParams, BuildingInst bInst)
	{
		// Ghidra: void BuildingInfo__ApplyUpgradeDesc(BuildingInfo_o *this, I2_Loc_Localize_o *loc, I2_Loc_LocalizationParamsManager_o *locParams, BuildingInst_o *bInst, MethodInfo *method)
		int32_t iVar1;
		int iVar2;
		ColorMgr_o *__this_00;
		code *pcVar3;
		bool bVar4;
		System_String_o *pSVar5;
		int32_t aiStackX_8 [2];

		if (DAT_183442334 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11587/*"total"*/);
			DAT_183442334 = '\x01';
		}
		bVar4 = System_String__IsNullOrWhiteSpace(this->UpgradeDesc);
		if (bVar4) {
			pSVar5 = BuildingInfo__GetDescSlug(this);
		}
		else {
			pSVar5 = BuildingInfo__GetUpgradeDescSlug(this);
		}
		if (loc != (I2_Loc_Localize_o *)0x0) {
			I2_Loc_Localize__SetTerm__ICF2(loc,pSVar5);
			iVar1 = this->Type;
			bVar4 = BuildingUtl__IsResource(iVar1);
			if (bVar4) {
				__this_00 = ColorMgr_TypeInfo->static_fields->I;
				if (bInst != (BuildingInst_o *)0x0) {
					iVar1 = bInst->Type;
					iVar2 = bInst->UpgradeLvl;
					aiStackX_8[0] = BuildingUtl__GetResourceCapacity(iVar1,iVar2 + 1);
					pSVar5 = System_Int32__ToString((int32_t)aiStackX_8);
					if ((__this_00 != (ColorMgr_o *)0x0) && (pSVar5 = ColorMgr__GetUIColorTag(__this_00,1,pSVar5),locParams != (I2_Loc_LocalizationParamsManager_o *)0x0)) {
						I2_Loc_LocalizationParamsManager__SetParameterValue(locParams,"total",pSVar5,true);
						return;
					}
				}
			}
			else if (bInst != (BuildingInst_o *)0x0) {
				BuildingInfo__ApplyDescParams(this,locParams,bInst->UpgradeLvl + 1,true);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4AD040 Offset: 0x4AC440 VA: 0x1804AD040
	public void ExportLoc(LanguageSourceAsset loc)
	{
		// Ghidra: void BuildingInfo__ExportLoc(BuildingInfo_o *this, I2_Loc_LanguageSourceAsset_o *loc, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		System_String_o *pSVar3;
		System_String_o *pSVar4;

		if (DAT_18344232f == '\0') {
			FUN_1802b54c0(&StringLiteral_17497/*"_name"*/);
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			DAT_18344232f = '\x01';
		}
		pSVar3 = System_String__Concat("Generated/",this->Slug,"_name");
		pSVar4 = this->Name;
		if (pSVar4 != (System_String_o *)0x0) {
			pSVar4 = System_String__Trim(pSVar4);
			I2_Loc_LocUtl__SetTerm(loc,pSVar3,pSVar4,true);
			bVar2 = System_String__IsNullOrEmpty(this->BuildDesc);
			if (!bVar2) {
				pSVar3 = BuildingInfo__GetBuildDescSlug(this);
				pSVar4 = this->BuildDesc;
				if (pSVar4 == (System_String_o *)0x0) goto LAB_1804ad1c2;
				pSVar4 = System_String__Trim(pSVar4);
				I2_Loc_LocUtl__SetTerm(loc,pSVar3,pSVar4,true);
			}
			bVar2 = System_String__IsNullOrEmpty(this->Desc);
			if (!bVar2) {
				pSVar3 = BuildingInfo__GetDescSlug(this);
				pSVar4 = this->Desc;
				if (pSVar4 == (System_String_o *)0x0) goto LAB_1804ad1c2;
				pSVar4 = System_String__Trim(pSVar4);
				I2_Loc_LocUtl__SetTerm(loc,pSVar3,pSVar4,true);
			}
			bVar2 = System_String__IsNullOrEmpty(this->UpgradeDesc);
			if (!bVar2) {
				pSVar3 = BuildingInfo__GetUpgradeDescSlug(this);
				pSVar4 = this->UpgradeDesc;
				if (pSVar4 == (System_String_o *)0x0) goto LAB_1804ad1c2;
				pSVar4 = System_String__Trim(pSVar4);
				I2_Loc_LocUtl__SetTerm(loc,pSVar3,pSVar4,true);
			}
			return;
		}
	LAB_1804ad1c2:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4AD8D0 Offset: 0x4ACCD0 VA: 0x1804AD8D0
	public StatType GetStatBonus()
	{
		// Ghidra: int32_t BuildingInfo__GetStatBonus(BuildingInfo_o *this, MethodInfo *method)
		int t;
		bool bVar1;
		int32_t iVar2;

		if (DAT_183442335 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_183442335 = '\x01';
		}
		t = this->Type;
		if (t == 3) {
	LAB_1804ad9d1:
			return 2;
		}
		switch(t) {
		case 0xd:
	code_r0x0001804ad967:
			return 5;
		case 0xe:
		case 0xf:
	LAB_1804ad972:
			bVar1 = BuildingUtl__HasHousingUpgrade(t);
			if (bVar1) {
				iVar2 = this->Type;
				iVar2 = BuildingUtl__GetHousingUpgradeStat(iVar2);
				return iVar2;
			}
			return 6;
		case 0x10:
	code_r0x0001804ad951:
			return 3;
		case 0x11:
	code_r0x0001804ad95c:
			return 4;
		case 0x12:
	code_r0x0001804ad946:
			return 1;
		case 0x13:
	code_r0x0001804ad93e:
			return 0;
		default:
			switch(t) {
			case 0x22:
				goto code_r0x0001804ad93e;
			case 0x23:
				goto code_r0x0001804ad946;
			case 0x24:
				goto LAB_1804ad9d1;
			case 0x25:
				goto code_r0x0001804ad951;
			case 0x26:
				goto code_r0x0001804ad95c;
			case 0x27:
				goto code_r0x0001804ad967;
			default:
				goto LAB_1804ad972;
			}
		}
	}

	// RVA: 0x4AD6F0 Offset: 0x4ACAF0 VA: 0x1804AD6F0
	public int GetStatBonusAmt(int lvl)
	{
		// Ghidra: int32_t BuildingInfo__GetStatBonusAmt(BuildingInfo_o *this, int32_t lvl, MethodInfo *method)
		int iVar1;

		iVar1 = lvl + 1;
		switch(this->Type) {
		case 4:
		case 0x1b:
		case 0x34:
		case 0x35:
		case 0x69:
		case 0x6a:
		case 0x6b:
		case 0x6c:
			return iVar1 * 5;
		default:
			return iVar1;
		case 8:
		case 10:
		case 0xc:
		case 0x15:
		case 0x1a:
		case 0x37:
		case 0x40:
		case 0x41:
		case 0x66:
		case 0x74:
			return lvl + 2;
		case 0x16:
		case 0x7b:
			return iVar1 * 0x19;
		case 0x1f:
			return (5 - lvl) * 10;
		case 0x21:
			return 10;
		case 0x29:
		case 0x2a:
		case 0x2b:
		case 0x2d:
		case 0x6d:
		case 0x6e:
			return 5;
		case 0x2c:
		case 0x44:
		case 0x45:
		case 0x46:
		case 0x5f:
		case 0x6f:
			return 1;
		case 0x31:
			return iVar1 * 3;
		case 0x39:
		case 0x55:
			return lvl + 2;
		case 0x3a:
		case 0x78:
			return iVar1 * 10;
		case 0x3b:
			return 0x32;
		case 0x3f:
			return iVar1 * 0x32;
		case 0x42:
			return iVar1 * 0x14;
		case 0x43:
		case 0x71:
			return lvl + 4;
		case 0x4d:
			return (lvl + 5) * 5;
		case 0x4e:
			return 10 - lvl;
		case 0x4f:
			return (lvl + 4) * 5;
		case 0x53:
		case 0x57:
		case 0x59:
		case 0x75:
			return lvl * 10 + 0x19;
		case 0x54:
			return (lvl + 2) * 0x19;
		case 0x5a:
			return lvl + 5;
		case 0x5b:
			return (lvl + 2) * 0x32;
		case 0x70:
			return 2;
		case 0x72:
			return lvl + 6;
		case 0x76:
			return iVar1 * 2 + 4;
		case 0x77:
			return (lvl + 3) * 10;
		case 0x7a:
			return (lvl + 4) * 10;
		case 0x7c:
			return lvl * 2 + 6;
		}
	}

	// RVA: 0x4AD3A0 Offset: 0x4AC7A0 VA: 0x1804AD3A0
	public Cost GetCost()
	{
		// Ghidra: Cost_o * BuildingInfo__GetCost__ICF26(BuildingInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 38 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->BuildCost;
	}

	// RVA: 0x4ACE20 Offset: 0x4AC220 VA: 0x1804ACE20
	public bool CanBuildMore()
	{
		// Ghidra: bool BuildingInfo__CanBuildMore(BuildingInfo_o *this, MethodInfo *method)
		uint uVar1;
		uint uVar2;
		int iVar3;
		BuildingMgr_o *pBVar4;
		System_Collections_Generic_List_BuildingInst__array *pSVar5;
		code *pcVar6;
		bool bVar7;
		undefined uVar8;

		if (DAT_183442336 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			DAT_183442336 = '\x01';
		}
		bVar7 = BuildingInfo__IncludeInGame(this);
		if (!bVar7) {
			return bVar7;
		}
		pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
		if ((pBVar4 == (BuildingMgr_o *)0x0) || (pSVar5 = pBVar4->BuildingsByType,pSVar5 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) {
	LAB_1804acf3f:
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			uVar8 = (*pcVar6)();
			return (bool)uVar8;
		}
		uVar1 = this->Type;
		if (*(uint *)&pSVar5->max_length <= uVar1) {
			FUN_1802b5700();
			pcVar6 = (code *)swi(3);
			uVar8 = (*pcVar6)();
			return (bool)uVar8;
		}
		if (pSVar5->m_Items[(int)uVar1] == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_1804acf3f;
		uVar2 = this->Type;
		iVar3 = (pSVar5->m_Items[(int)uVar1]->fields)._size;
		if ((int)uVar2 < 0x20) {
			if ((uVar2 < 0x20) && ((0x80900080U >> (uVar2 & 0x1f) & 1) != 0)) goto LAB_1804acf2a;
		}
		else if ((int)uVar2 < 0x3b) {
			if ((uVar2 - 0x36 < 2) || (uVar2 - 0x39 < 2)) goto LAB_1804acf2a;
		}
		else {
			if (uVar2 == 0x4b) goto LAB_1804acf2a;
			if (uVar2 - 0x66 < 3) {
				return iVar3 < 1;
			}
		}
		if ((this->Cat != 1) && (this->Cat != 2)) {
			return iVar3 < 999;
		}
		BuildingInfo__GetStatBonus(this);
	LAB_1804acf2a:
		return iVar3 < 1;
	}

	// RVA: 0x4ACF50 Offset: 0x4AC350 VA: 0x1804ACF50
	public bool CanDropBlueprint()
	{
		// Ghidra: bool BuildingInfo__CanDropBlueprint(BuildingInfo_o *this, MethodInfo *method)
		int32_t rt;
		SaveMgr_o *__this_00;
		MetaSaveData_o *__this_01;
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		System_Collections_Generic_List_CharType__o *pSVar4;

		if (DAT_183442337 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_183442337 = '\x01';
		}
		bVar2 = BuildingInfo__IncludeInGame(this);
		if (!bVar2) {
			return false;
		}
		__this_00 = SaveMgr_TypeInfo->static_fields->I;
		if (__this_00 != (SaveMgr_o *)0x0) {
			bVar2 = SaveMgr__HasBlueprint(__this_00,this->Type);
			if (bVar2) {
				return false;
			}
			rt = this->Type;
			bVar2 = BuildingUtl__IsWorkstation(rt);
			if (!bVar2) {
				return true;
			}
			__this_01 = MetaSaveData_TypeInfo->static_fields->I;
			if ((__this_01 != (MetaSaveData_o *)0x0) && (pSVar4 = MetaSaveData__GetUnlockedChars(__this_01),pSVar4 != (System_Collections_Generic_List_CharType__o *)0x0)) {
				return 1 < pSVar4->_size;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x4AD620 Offset: 0x4ACA20 VA: 0x1804AD620
	public int GetMaxBuildingInst()
	{
		// Ghidra: int32_t BuildingInfo__GetMaxBuildingInst(BuildingInfo_o *this, MethodInfo *method)
		uint uVar1;

		uVar1 = this->Type;
		if ((int)uVar1 < 0x20) {
			if ((uVar1 < 0x20) && ((0x80900080U >> (uVar1 & 0x1f) & 1) != 0)) {
				return 1;
			}
		}
		else if ((int)uVar1 < 0x3b) {
			if (uVar1 - 0x36 < 2) {
				return 1;
			}
			if (uVar1 - 0x39 < 2) {
				return 1;
			}
		}
		else {
			if (uVar1 == 0x4b) {
				return 1;
			}
			if (uVar1 - 0x66 < 3) {
				return 1;
			}
		}
		if ((this->Cat != 1) && (this->Cat != 2)) {
			return 999;
		}
		BuildingInfo__GetStatBonus(this);
		return 1;
	}

	// RVA: 0x4ADD90 Offset: 0x4AD190 VA: 0x1804ADD90
	public bool HasMesh()
	{
		// Ghidra: bool BuildingInfo__HasMesh(BuildingInfo_o *this, MethodInfo *method)
		BuildingMeshObj_o *x;
		bool bVar1;

		if (DAT_183442338 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442338 = '\x01';
		}
		x = this->MeshPrefab;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		return bVar1;
	}

	// RVA: 0x4ADA10 Offset: 0x4ACE10 VA: 0x1804ADA10
	public int GetSubCat()
	{
		// Ghidra: int32_t BuildingInfo__GetSubCat(BuildingInfo_o *this, MethodInfo *method)
		int iVar1;
		bool bVar2;
		int32_t iVar3;

		if (DAT_183442339 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_183442339 = '\x01';
		}
		iVar1 = this->Type;
		if (iVar1 < 0x3c) {
			switch(iVar1) {
			case 8:
			case 10:
			case 0xc:
			case 0x1a:
			case 0x21:
				goto LAB_1804adb87;
			case 9:
			case 0xb:
			case 0x20:
				goto LAB_1804ada65;
			case 0xd:
			case 0xe:
			case 0xf:
			case 0x10:
			case 0x11:
			case 0x12:
			case 0x13:
			case 0x15:
			case 0x16:
			case 0x18:
			case 0x19:
			case 0x1b:
				break;
			case 0x14:
			case 0x17:
			case 0x1f:
				goto LAB_1804adb57;
			case 0x1c:
			case 0x1d:
			case 0x1e:
				goto LAB_1804adb77;
			default:
				if (iVar1 == 0x28) {
					return 0;
				}
				switch(iVar1) {
				case 0x2e:
				case 0x31:
				case 0x34:
				case 0x35:
					goto LAB_1804adb87;
				case 0x32:
				case 0x33:
					goto LAB_1804ada65;
				case 0x39:
				case 0x3a:
				case 0x3b:
					goto LAB_1804adb67;
				}
			}
		}
		else if (iVar1 < 0x5f) {
			if (iVar1 - 0x48U < 3) {
				return 1;
			}
			if (iVar1 - 0x5cU < 3) {
				return 0;
			}
		}
		else {
			if (iVar1 == 0x73) {
				return 0;
			}
			if (iVar1 == 0x77) {
				return 1;
			}
		}
		if (this->Cat == 1) {
			iVar3 = BuildingInfo__GetStatBonus(this);
			if (iVar3 == 6) {
				iVar3 = this->Type;
				iVar3 = BuildingUtl__GetStatScalingBonus(iVar3);
				if (iVar3 != 6) {
	LAB_1804adb87:
					return 1;
				}
				iVar3 = this->Type;
				bVar2 = BuildingUtl__IsLevelCompletionBonus(iVar3);
				if (!bVar2) {
					if (this->Type != 0x37) {
						iVar1 = this->Type;
						if (iVar1 - 0x69U < 4) {
							return 4;
						}
						return (iVar1 - 0x71U < 2) + 3;
					}
	LAB_1804adb67:
					return 3;
				}
	LAB_1804adb77:
				return 2;
			}
		}
		else if (this->Cat == 0) {
	LAB_1804adb57:
			return 4;
		}
	LAB_1804ada65:
		return 0;
	}

	// RVA: 0x4AD290 Offset: 0x4AC690 VA: 0x1804AD290
	public BlueprintInst GetBlueprintInst()
	{
		// Ghidra: BlueprintInst_o * BuildingInfo__GetBlueprintInst(BuildingInfo_o *this, MethodInfo *method)
		uint uVar1;
		MetaSaveData_o *pMVar2;
		BlueprintInst_array *pBVar3;
		code *pcVar4;
		BlueprintInst_o *pBVar5;

		if (DAT_18344233a == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_18344233a = '\x01';
		}
		pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar2 != (MetaSaveData_o *)0x0) && (pBVar3 = pMVar2->Blueprints, pBVar3 != (BlueprintInst_array *)0x0)) {
			uVar1 = this->Type;
			if (uVar1 < *(uint *)&pBVar3->max_length) {
				return pBVar3->m_Items[(int)uVar1];
			}
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			pBVar5 = (BlueprintInst_o *)(*pcVar4)();
			return pBVar5;
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pBVar5 = (BlueprintInst_o *)(*pcVar4)();
		return pBVar5;
	}

	// RVA: 0x4ADE80 Offset: 0x4AD280 VA: 0x1804ADE80
	private bool IsInInnerGrid(int x, int y)
	{
		// Ghidra: bool BuildingInfo__IsInInnerGrid(BuildingInfo_o *this, int32_t x, int32_t y, MethodInfo *method)
		System_Boolean_array *pSVar1;
		longlong lVar2;
		code *pcVar3;
		undefined uVar4;
		int32_t iVar5;

		if (x < 0) {
			return false;
		}
		pSVar1 = this->InnerGrid;
		if (pSVar1 != (System_Boolean_array *)0x0) {
			iVar5 = System_Array__GetLength((System_Array_o *)pSVar1,0);
			if (iVar5 <= x) {
				return false;
			}
			if (y < 0) {
				return false;
			}
			pSVar1 = this->InnerGrid;
			if (pSVar1 != (System_Boolean_array *)0x0) {
				iVar5 = System_Array__GetLength((System_Array_o *)pSVar1,1);
				if (iVar5 <= y) {
					return false;
				}
				pSVar1 = this->InnerGrid;
				if (pSVar1 != (System_Boolean_array *)0x0) {
					if (((uint)x < *(uint *)&pSVar1->bounds->length) && (lVar2 = pSVar1->bounds[1].length, (uint)y < (uint)lVar2)) {
						return pSVar1->m_Items[(longlong)y + x * lVar2];
					}
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					uVar4 = (*pcVar3)();
					return (bool)uVar4;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	// RVA: 0x4ADF40 Offset: 0x4AD340 VA: 0x1804ADF40
	private void OnValidate()
	{
		// Ghidra: void BuildingInfo__OnValidate(BuildingInfo_o *this, MethodInfo *method)
		float fVar1;
		UnityEngine_Vector2_array *pUVar2;
		longlong lVar3;
		code *pcVar4;
		int32_t iVar5;
		System_Boolean_array *pSVar6;
		UnityEngine_Vector2_array *pUVar7;
		uint uVar8;
		longlong lVar9;
		uint uVar10;
		longlong lVar11;
		longlong lStack_28;
		longlong lStack_20;

		if (DAT_18344233b == '\0') {
			FUN_1802b54c0(&bool____TypeInfo);
			FUN_1802b54c0(&UnityEngine_Vector2___TypeInfo);
			DAT_18344233b = '\x01';
		}
		if (this->ColType != 1) {
			this->NumTiles = (float)(this->TileSize.m_Y * this->TileSize.m_X);
			return;
		}
		if ((this->InnerGrid == (System_Boolean_array *)0x0) || (iVar5 = System_Array__GetLength((System_Array_o *)this->InnerGrid,0),iVar5 != this->TileSize.m_X)) {
	LAB_1804adffd:
			lStack_28 = (longlong)this->TileSize.m_X;
			lStack_20 = (longlong)this->TileSize.m_Y;
			pSVar6 = (System_Boolean_array *)FUN_1802b47e0(bool____TypeInfo,&lStack_28);
			this->InnerGrid = pSVar6;
			thunk_FUN_180331db0(&this->InnerGrid);
		}
		else {
			pSVar6 = this->InnerGrid;
			if (pSVar6 == (System_Boolean_array *)0x0) goto LAB_1804ae1ea;
			iVar5 = System_Array__GetLength((System_Array_o *)pSVar6,1);
			if (iVar5 != this->TileSize.m_Y) goto LAB_1804adffd;
		}
		if (this->PolyColPoints == (UnityEngine_Vector2_array *)0x0) {
	LAB_1804ae10b:
			pSVar6 = this->InnerGrid;
			uVar8 = 0;
			this->NumTiles = 0.0;
			if (pSVar6 != (System_Boolean_array *)0x0) {
				lVar11 = 0;
				do {
					iVar5 = System_Array__GetLength((System_Array_o *)pSVar6,0);
					if (iVar5 <= (int)uVar8) {
						return;
					}
					uVar10 = 0;
					lVar9 = 0;
					while( true ) {
						pSVar6 = this->InnerGrid;
						if (pSVar6 == (System_Boolean_array *)0x0) goto LAB_1804ae1ea;
						iVar5 = System_Array__GetLength((System_Array_o *)pSVar6,1);
						pSVar6 = this->InnerGrid;
						if (iVar5 <= (int)uVar10) break;
						if (pSVar6 == (System_Boolean_array *)0x0) goto LAB_1804ae1ea;
						if ((*(uint *)&pSVar6->bounds->length <= uVar8) || (lVar3 = pSVar6->bounds[1].length, (uint)lVar3 <= uVar10)) goto LAB_1804ae1f0;
						if (pSVar6->m_Items[lVar11 * lVar3 + lVar9] != false) {
							this->NumTiles = this->NumTiles + 1.0;
						}
						uVar10 = uVar10 + 1;
						lVar9 = lVar9 + 1;
					}
					uVar8 = uVar8 + 1;
					lVar11 = lVar11 + 1;
				} while (pSVar6 != (System_Boolean_array *)0x0);
			}
		}
		else {
			pUVar7 = (UnityEngine_Vector2_array *)FUN_1802b4870(UnityEngine_Vector2___TypeInfo,*(undefined4 *)&(this->PolyColPoints)->max_length);
			this->PolyColPointsScaled = pUVar7;
			thunk_FUN_180331db0();
			pUVar7 = this->PolyColPoints;
			uVar8 = 0;
			if (pUVar7 != (UnityEngine_Vector2_array *)0x0) {
				lVar11 = 0x20;
				do {
					if (*(int *)&pUVar7->max_length <= (int)uVar8) goto LAB_1804ae10b;
					pUVar7 = this->PolyColPoints;
					pUVar2 = this->PolyColPointsScaled;
					if (pUVar7 == (UnityEngine_Vector2_array *)0x0) break;
					if (*(uint *)&pUVar7->max_length <= uVar8) {
	LAB_1804ae1f0:
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					fVar1 = *(float *)((longlong)pUVar7->m_Items + lVar11 + -0x1c);
					if (pUVar2 == (UnityEngine_Vector2_array *)0x0) break;
					if (*(uint *)&pUVar2->max_length <= uVar8) goto LAB_1804ae1f0;
					*(float *)((longlong)&(((UnityEngine_Vector2_array *)(pUVar2->m_Items + -4))->obj).klass + lVar11) = *(float *)((longlong) &(((UnityEngine_Vector2_array *)(pUVar7->m_Items + -4))->obj).klass + lVar11) * 1.125;
					uVar8 = uVar8 + 1;
					*(float *)((longlong)pUVar2->m_Items + lVar11 + -0x1c) = fVar1 * 1.125;
					lVar11 = lVar11 + 8;
					pUVar7 = this->PolyColPoints;
				} while (pUVar7 != (UnityEngine_Vector2_array *)0x0);
			}
		}
	LAB_1804ae1ea:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x4ADDE0 Offset: 0x4AD1E0 VA: 0x1804ADDE0
	public bool IncludeInGame()
	{
		// Ghidra: bool BuildingInfo__IncludeInGame(BuildingInfo_o *this, MethodInfo *method)
		bool bVar1;

		if (DAT_18344233c == '\0') {
			FUN_1802b54c0();
			DAT_18344233c = '\x01';
		}
		bVar1 = this->IsInGame;
		if (this->DLCVersion < 1) {
			if (bVar1 != false) {
				if (this->MinVersion < 4) {
					return true;
				}
				return PlayerPrefsMgr_TypeInfo->static_fields->sCheatShowPostLaunch;
			}
		}
		else if (bVar1 != false) {
			bVar1 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0);
			return bVar1;
		}
		return false;
	}

	// RVA: 0x4AE200 Offset: 0x4AD600 VA: 0x1804AE200
	public void .ctor()
	{
		// Ghidra: void BuildingInfo___ctor(BuildingInfo_o *this, MethodInfo *method)
		float fVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		undefined8 uVar3;

		this->TileSize.fields = (UnityEngine_Vector2Int_Fields)0x200000002;
		this->IsInGame = true;
		if (DAT_183441c9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9d = '\x01';
		}
		pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
		uVar3._0_4_ = (pUVar2->oneVector).x;
		uVar3._4_4_ = (pUVar2->oneVector).y;
		fVar1 = (pUVar2->oneVector).z;
		uVar3 = CONCAT44((pUVar2->oneVector).y * 1.15,(float)uVar3 * 1.15);
		this->IconMeshScale.x = (float)(int)uVar3;
		this->IconMeshScale.y = (float)(int)((ulonglong)uVar3 >> 0x20);
		this->IconMeshScale.z = fVar1 * 1.15;
		ListBtnViz___ctor__ICF42((ListBtnViz_o *)this);
		return;
	}
}
