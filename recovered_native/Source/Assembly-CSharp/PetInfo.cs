// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PetInfo
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[CreateAssetMenu(fileName = "PetInfo", menuName = "Bouncer/PetInfo")]
public class PetInfo : UpgradeInfo // TypeDefIndex: 384
{
	// Fields
	[Header("Pet!")]
	public PetType Type; // 0xB8
	public Sprite IconSmall; // 0xC0
	public PetObj Prefab; // 0xC8
	public string EggDisplayName; // 0xD0
	public Sprite EggPortrait; // 0xD8
	public float IncubationTime; // 0xE0
	public float FusionTime; // 0xE4
	public Cost IncubationCost; // 0xE8
	public string[] DefaultNames; // 0xF0
	public PetUpgradeInfo[] Upgrades; // 0xF8

	// Methods

	// RVA: 0x747720 Offset: 0x746B20 VA: 0x180747720 Slot: 15
	public override void GenerateSlug()
	{
		// Ghidra: void PetInfo__GenerateSlug(PetInfo_o *this, MethodInfo *method)
		code *pcVar1;
		System_String_o *pSVar2;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_183443608 == '\0') {
			FUN_1802b54c0(&PetType_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4171/*"pet_"*/);
			DAT_183443608 = '\x01';
		}
		SStack_28.klass = (System_Enum_c *)PetType_TypeInfo;
		iStack_18 = this->Type;
		SStack_28.monitor = (void *)0xffffffffffffffff;
		pSVar2 = System_Enum__ToString(&SStack_28);
		if (pSVar2 != (System_String_o *)0x0) {
			pSVar2 = System_String__Substring(pSVar2,1);
			if (pSVar2 != (System_String_o *)0x0) {
				pSVar2 = System_String__ToLower(pSVar2);
				pSVar2 = System_String__Concat("pet_",pSVar2);
				this->super.Slug = pSVar2;
				thunk_FUN_180331db0(&this->super.Slug,pSVar2);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4C9240 Offset: 0x4C8640 VA: 0x1804C9240 Slot: 10
	public override int GetIdx()
	{
		// Ghidra: int32_t PetInfo__GetIdx__ICF8(PetInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->Type;
	}

	// RVA: 0x4767F0 Offset: 0x475BF0 VA: 0x1804767F0 Slot: 9
	public override UpgradeType GetUpgradeType()
	{
		// Ghidra: int32_t PetInfo__GetUpgradeType__ICF74(PetInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 102 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 2;
	}

	// RVA: 0x7477D0 Offset: 0x746BD0 VA: 0x1807477D0
	public string GetEggNameSlug()
	{
		// Ghidra: System_String_o * PetInfo__GetEggNameSlug(PetInfo_o *this, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_183443609 == '\0') {
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			FUN_1802b54c0(&StringLiteral_17336/*"_eggname"*/);
			DAT_183443609 = '\x01';
		}
		pSVar1 = System_String__Concat("Generated/",this->super.Slug,"_eggname");
		return pSVar1;
	}

	// RVA: 0x747640 Offset: 0x746A40 VA: 0x180747640 Slot: 16
	public override void ExportLoc(LanguageSourceAsset loc)
	{
		// Ghidra: void PetInfo__ExportLoc(PetInfo_o *this, I2_Loc_LanguageSourceAsset_o *loc, MethodInfo *method)
		bool bVar1;
		System_String_o *pSVar2;

		pSVar2 = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)this);
		I2_Loc_LocUtl__SetTerm(loc,pSVar2,this->super.Name,true);
		bVar1 = System_String__IsNullOrEmpty(this->super.Desc);
		if (!bVar1) {
			pSVar2 = UpgradeInfo__GetDescSlug((UpgradeInfo_o *)this);
			I2_Loc_LocUtl__SetTerm(loc,pSVar2,this->super.Desc,true);
		}
		if (DAT_183443609 == '\0') {
			FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
			FUN_1802b54c0(&StringLiteral_17336/*"_eggname"*/);
			DAT_183443609 = '\x01';
		}
		pSVar2 = System_String__Concat("Generated/",this->super.Slug,"_eggname");
		I2_Loc_LocUtl__SetTerm(loc,pSVar2,this->EggDisplayName,true);
		return;
	}

	// RVA: 0x7475D0 Offset: 0x7469D0 VA: 0x1807475D0
	public void ApplyDesc(Localize loc, LocalizationParamsManager prmMgr, int lvl)
	{
		// Ghidra: void PetInfo__ApplyDesc(PetInfo_o *this, I2_Loc_Localize_o *loc, I2_Loc_LocalizationParamsManager_o *prmMgr, int32_t lvl, MethodInfo *method)
		code *pcVar1;
		System_String_o *primary;

		primary = UpgradeInfo__GetDescSlug((UpgradeInfo_o *)this);
		if (loc != (I2_Loc_Localize_o *)0x0) {
			I2_Loc_Localize__SetTerm__ICF2(loc,primary);
			UpgradeInfo__ApplyUpgradeParams((UpgradeInfo_o *)this,lvl,prmMgr,false);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x747820 Offset: 0x746C20 VA: 0x180747820
	public void .ctor()
	{
		// Ghidra: void PetInfo___ctor(PetInfo_o *this, MethodInfo *method)
		this->IncubationTime = 900.0;
		this->FusionTime = 1200.0;
		UpgradeInfo___ctor((UpgradeInfo_o *)this);
		return;
	}
}
