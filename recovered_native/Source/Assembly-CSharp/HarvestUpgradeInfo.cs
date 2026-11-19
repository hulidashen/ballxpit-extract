// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: HarvestUpgradeInfo
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[CreateAssetMenu(fileName = "HarvestUpgradeInfo", menuName = "Bouncer/HarvestUpgradeInfo")]
public class HarvestUpgradeInfo : ScriptableObject // TypeDefIndex: 875
{
	// Fields
	[HideInInspector]
	public HarvestUpgradeType Type; // 0x18
	public Sprite Icon; // 0x20
	public string Name; // 0x28
	[HideInInspector]
	public string Slug; // 0x30
	public bool IsInGame; // 0x38
	public int DLCVersion; // 0x3C
	[TextArea]
	public string Desc; // 0x40

	// Methods

	// RVA: 0x4C8460 Offset: 0x4C7860 VA: 0x1804C8460
	public void GenerateSlug()
	{
		// Ghidra: void HarvestUpgradeInfo__GenerateSlug(HarvestUpgradeInfo_o *this, MethodInfo *method)
		code *pcVar1;
		System_String_o *pSVar2;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_1834423fa == '\0') {
			FUN_1802b54c0(&HarvestUpgradeType_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14405/*"hvst_"*/);
			DAT_1834423fa = '\x01';
		}
		SStack_28.klass = (System_Enum_c *)HarvestUpgradeType_TypeInfo;
		iStack_18 = this->Type;
		SStack_28.monitor = (void *)0xffffffffffffffff;
		pSVar2 = System_Enum__ToString(&SStack_28);
		if (pSVar2 != (System_String_o *)0x0) {
			pSVar2 = System_String__Substring(pSVar2,1);
			if (pSVar2 != (System_String_o *)0x0) {
				pSVar2 = System_String__ToLower(pSVar2);
				pSVar2 = System_String__Concat("hvst_",pSVar2);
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

	// RVA: 0x4C85F0 Offset: 0x4C79F0 VA: 0x1804C85F0
	public string GetNameSlug()
	{
		// Ghidra: System_String_o * HarvestUpgradeInfo__GetNameSlug(HarvestUpgradeInfo_o *this, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_1834423fb == '\0') {
			FUN_1802b54c0(&StringLiteral_17497/*"_name"*/);
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			DAT_1834423fb = '\x01';
		}
		pSVar1 = System_String__Concat("Generated/",this->Slug,"_name");
		return pSVar1;
	}

	// RVA: 0x4C85A0 Offset: 0x4C79A0 VA: 0x1804C85A0
	public string GetDescSlug()
	{
		// Ghidra: System_String_o * HarvestUpgradeInfo__GetDescSlug(HarvestUpgradeInfo_o *this, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_1834423fc == '\0') {
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			FUN_1802b54c0(&StringLiteral_17322/*"_desc"*/);
			DAT_1834423fc = '\x01';
		}
		pSVar1 = System_String__Concat("Generated/",this->Slug,"_desc");
		return pSVar1;
	}

	// RVA: 0x4C8380 Offset: 0x4C7780 VA: 0x1804C8380
	public void ExportLoc(LanguageSourceAsset loc)
	{
		// Ghidra: void HarvestUpgradeInfo__ExportLoc(HarvestUpgradeInfo_o *this, I2_Loc_LanguageSourceAsset_o *loc, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_1834423fb == '\0') {
			FUN_1802b54c0(&StringLiteral_17497/*"_name"*/);
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			DAT_1834423fb = '\x01';
		}
		pSVar1 = System_String__Concat("Generated/",this->Slug,"_name");
		I2_Loc_LocUtl__SetTerm(loc,pSVar1,this->Name,true);
		if (DAT_1834423fc == '\0') {
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			FUN_1802b54c0(&StringLiteral_17322/*"_desc"*/);
			DAT_1834423fc = '\x01';
		}
		pSVar1 = System_String__Concat("Generated/",this->Slug,"_desc");
		I2_Loc_LocUtl__SetTerm(loc,pSVar1,this->Desc,true);
		return;
	}

	// RVA: 0x4C8230 Offset: 0x4C7630 VA: 0x1804C8230
	public void ApplyDesc(Localize loc, LocalizationParamsManager prms, int lvl)
	{
		// Ghidra: void HarvestUpgradeInfo__ApplyDesc(HarvestUpgradeInfo_o *this, I2_Loc_Localize_o *loc, I2_Loc_LocalizationParamsManager_o *prms, int32_t lvl, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		System_String_o *pSVar3;

		if (DAT_1834423fd == '\0') {
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_470/*"F1"*/);
			DAT_1834423fd = '\x01';
		}
		if (DAT_1834423fc == '\0') {
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			FUN_1802b54c0(&StringLiteral_17322/*"_desc"*/);
			DAT_1834423fc = '\x01';
		}
		pSVar3 = System_String__Concat("Generated/",this->Slug,"_desc");
		if (loc != (I2_Loc_Localize_o *)0x0) {
			I2_Loc_Localize__SetTerm__ICF2(loc,pSVar3);
			if (((this->Type == 0xc) || (this->Type == 0xb)) || (this->Type == 10)) {
				iVar2 = HarvestUpgradeInfo__GetBonusAmt(this,lvl);
				pSVar3 = System_Single__ToString((float)iVar2 * 0.2,"F1");
				if (prms == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1804c8375;
				I2_Loc_LocalizationParamsManager__SetParameterValue(prms,"num",pSVar3,true);
			}
			else {
				iVar2 = HarvestUpgradeInfo__GetBonusAmt(this,lvl);
				I2_Loc_LocUtl__SetParameterValue(prms,"num",iVar2);
			}
			return;
		}
	LAB_1804c8375:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4C8510 Offset: 0x4C7910 VA: 0x1804C8510
	public int GetBonusAmt(int lvl)
	{
		// Ghidra: int32_t HarvestUpgradeInfo__GetBonusAmt(HarvestUpgradeInfo_o *this, int32_t lvl, MethodInfo *method)
		switch(this->Type) {
		case 1:
		case 2:
		case 3:
		case 0x13:
			return lvl + 1;
		default:
			return 0;
		case 8:
			return lvl * 2;
		case 9:
		case 0xe:
		case 0xf:
		case 0x10:
			return lvl * 0x14;
		case 10:
		case 0xb:
		case 0xc:
		case 0xd:
		case 0x11:
		case 0x14:
			return lvl;
		}
	}

	// RVA: 0x4C8640 Offset: 0x4C7A40 VA: 0x1804C8640
	public void .ctor()
	{
		// Ghidra: void HarvestUpgradeInfo___ctor(HarvestUpgradeInfo_o *this, MethodInfo *method)
		this->IsInGame = true;
		UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)this);
		return;
	}
}
