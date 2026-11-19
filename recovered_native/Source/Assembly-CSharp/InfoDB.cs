// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: InfoDB
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class InfoDB : SerializedMonoBehaviour // TypeDefIndex: 893
{
	// Fields
	public static InfoDB I; // 0x0
	[NamedArray(typeof(HeroType))]
	public HeroInfo[] Heroes; // 0x60
	public List<HeroInfo> HeroOrder; // 0x68
	public HeroInfo[] BaseHeroes; // 0x70
	[NamedArray(typeof(PassiveType))]
	public PassiveInfo[] Passives; // 0x78
	public List<PassiveInfo> PassiveOrder; // 0x80
	[NamedArray(typeof(LevelType))]
	public List<UpgradeInfo>[] UnlocksByLevel; // 0x88
	[NamedArray(typeof(BuildingType))]
	public BuildingInfo[] Buildings; // 0x90
	public List<BuildingInfo>[] BuildingsByCat; // 0x98
	public List<BuildingInfo>[][] BuildingsBySubCat; // 0xA0
	public List<BuildingInfo> BossDropBlueprints; // 0xA8
	public List<BuildingInfo> FuserDropBlueprints; // 0xB0
	public List<BuildingInfo>[] BlueprintsByLevel; // 0xB8
	[NamedArray(typeof(ResourceType))]
	public List<BuildingInfo>[] ResourceBuildings; // 0xC0
	[NamedArray(typeof(CharType))]
	public BuildingInfo[] CharHousing; // 0xC8
	[NamedArray(typeof(GridPieceType))]
	public GridPieceInfo[] GridPieces; // 0xD0
	[NamedArray(typeof(CharType))]
	public CharInfo[] Chars; // 0xD8
	[NamedArray(typeof(HarvestUpgradeType))]
	public HarvestUpgradeInfo[] HarvestUpgrades; // 0xE0
	[NamedArray(typeof(LevelType))]
	public LevelInfo[] Levels; // 0xE8
	[Header("Editor Refs")]
	public PoolMgr Pool; // 0xF0
	public FXMgr FX; // 0xF8
	public LanguageSourceAsset Loc; // 0x100
	public LanguageSourceAsset LocDLC; // 0x108
	public bool FocusAfterCreate; // 0x110
	public ShaderVariantCollection GameplayShaderCollection; // 0x118
	public const int kNumUpgradeLvls = 4;
	public const int kMaxSoloLvl = 2;
	private const int kFreezeDmgPct = 25;

	// Methods

	// RVA: 0x4CE010 Offset: 0x4CD410 VA: 0x1804CE010
	private void Awake()
	{
		// Ghidra: void InfoDB__Awake(InfoDB_o *this, MethodInfo *method)
		if (DAT_18344243c == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_18344243c = '\x01';
		}
		InfoDB_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(InfoDB_TypeInfo->static_fields,this);
		InfoDB__InsertLvlBlueprint(this,1,3,0x68);
		InfoDB__InsertLvlBlueprint(this,5,0,0x60);
		InfoDB__InsertLvlBlueprint(this,5,3,0x61);
		InfoDB__InsertLvlBlueprint(this,6,3,99);
		InfoDB__InsertLvlBlueprint(this,2,3,0x67);
		InfoDB__InsertLvlBlueprint(this,6,0,0x62);
		InfoDB__InsertLvlBlueprint(this,7,0,100);
		InfoDB__InsertLvlBlueprint(this,7,3,0x65);
		return;
	}

	// RVA: 0x4CE160 Offset: 0x4CD560 VA: 0x1804CE160
	private void InsertLvlBlueprint(int lvlIdx, int bpIdx, BuildingType buildingType)
	{
		// Ghidra: void InfoDB__InsertLvlBlueprint(InfoDB_o *this, int32_t lvlIdx, int32_t bpIdx, int32_t buildingType, MethodInfo *method)
		BuildingInfo_array *pBVar1;
		BuildingInfo_o *__this_00;
		System_Collections_Generic_List_BuildingInfo__array *pSVar2;
		code *pcVar3;
		bool bVar4;

		if (DAT_18344243d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_Insert__);
			DAT_18344243d = '\x01';
		}
		pBVar1 = this->Buildings;
		if (pBVar1 != (BuildingInfo_array *)0x0) {
			if (*(uint *)&pBVar1->max_length <= (uint)buildingType) {
	LAB_1804ce20d:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			__this_00 = pBVar1->m_Items[buildingType];
			if (__this_00 != (BuildingInfo_o *)0x0) {
				bVar4 = BuildingInfo__IncludeInGame(__this_00);
				if (!bVar4) {
					return;
				}
				pSVar2 = this->BlueprintsByLevel;
				if (pSVar2 != (System_Collections_Generic_List_BuildingInfo__array *)0x0) {
					if (*(uint *)&pSVar2->max_length <= (uint)lvlIdx) goto LAB_1804ce20d;
					if (pSVar2->m_Items[lvlIdx] != (System_Collections_Generic_List_BuildingInfo__o *)0x0) {
						System_Collections_Generic_List<object>__Insert((System_Collections_Generic_List_object__o *)pSVar2->m_Items[lvlIdx],bpIdx,(Il2CppObject *)__this_00,(MethodInfo_13D5D10 *)Method_System_Collections_Generic_List<BuildingInfo>_Insert__);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4CDF10 Offset: 0x4CD310 VA: 0x1804CDF10
	public void AddPostLaunchBlueprints()
	{
		// Ghidra: void InfoDB__AddPostLaunchBlueprints(InfoDB_o *this, MethodInfo *method)
		InfoDB__InsertLvlBlueprint(this,1,3,0x68);
		InfoDB__InsertLvlBlueprint(this,5,0,0x60);
		InfoDB__InsertLvlBlueprint(this,5,3,0x61);
		InfoDB__InsertLvlBlueprint(this,6,3,99);
		InfoDB__InsertLvlBlueprint(this,2,3,0x67);
		InfoDB__InsertLvlBlueprint(this,6,0,0x62);
		InfoDB__InsertLvlBlueprint(this,7,0,100);
		InfoDB__InsertLvlBlueprint(this,7,3,0x65);
		return;
	}

	// RVA: 0x4CE220 Offset: 0x4CD620 VA: 0x1804CE220
	public void RemovePostLaunchBlueprints()
	{
		// Ghidra: void InfoDB__RemovePostLaunchBlueprints(InfoDB_o *this, MethodInfo *method)
		System_Collections_Generic_List_object__o *__this_00;
		code *pcVar1;
		System_Collections_Generic_List_BuildingInfo__array *pSVar2;
		int64_t iVar3;
		int index;
		uint uVar4;
		longlong lVar5;

		if (DAT_18344243e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
			FUN_1802b54c0();
			DAT_18344243e = '\x01';
		}
		pSVar2 = this->BlueprintsByLevel;
		uVar4 = 0;
		if (pSVar2 != (System_Collections_Generic_List_BuildingInfo__array *)0x0) {
			lVar5 = 0x20;
			do {
				if (*(int *)&pSVar2->max_length <= (int)uVar4) {
					return;
				}
				pSVar2 = this->BlueprintsByLevel;
				if (pSVar2 == (System_Collections_Generic_List_BuildingInfo__array *)0x0) break;
				if (*(uint *)&pSVar2->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				__this_00 = *(System_Collections_Generic_List_object__o **)((longlong)pSVar2->m_Items + lVar5 + -0x20);
				index = 0;
				if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
				for (; index < __this_00->_size; index = index + 1) {
					iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
					if (iVar3 == 0) goto LAB_1804ce32e;
					if (3 < *(int *)(iVar3 + 0x104)) {
						System_Collections_Generic_List<object>__RemoveAt(__this_00,index,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<BuildingInfo>_RemoveAt__);
						index = index + -1;
					}
				}
				pSVar2 = this->BlueprintsByLevel;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
			} while (pSVar2 != (System_Collections_Generic_List_BuildingInfo__array *)0x0);
		}
	LAB_1804ce32e:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4CE340 Offset: 0x4CD740 VA: 0x1804CE340
	public void .ctor()
	{
		// Ghidra: void InfoDB___ctor(InfoDB_o *this, MethodInfo *method)
		System_Collections_Generic_List_HeroInfo__o *__this_00;
		System_Collections_Generic_List_PassiveInfo__o *__this_01;

		if (DAT_18344243f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInfo>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInfo>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<HeroInfo>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<PassiveInfo>_TypeInfo);
			DAT_18344243f = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_HeroInfo__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<HeroInfo>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<HeroInfo>__ctor__);
		this->HeroOrder = __this_00;
		thunk_FUN_180331db0(&this->HeroOrder,__this_00);
		__this_01 = (System_Collections_Generic_List_PassiveInfo__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<PassiveInfo>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<PassiveInfo>__ctor__);
		this->PassiveOrder = __this_01;
		thunk_FUN_180331db0(&this->PassiveOrder);
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}
