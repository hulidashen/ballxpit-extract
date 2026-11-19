// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PetUpgradeInfo
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[CreateAssetMenu(fileName = "PetUpgradeInfo", menuName = "Bouncer/PetUpgradeInfo")]
public class PetUpgradeInfo : UpgradeInfo // TypeDefIndex: 403
{
	// Fields
	[Header("Pet Upgrade!")]
	public PetUpgradeType Type; // 0xB8

	// Methods

	// RVA: 0x7539B0 Offset: 0x752DB0 VA: 0x1807539B0 Slot: 15
	public override void GenerateSlug()
	{
		// Ghidra: void PetUpgradeInfo__GenerateSlug(PetUpgradeInfo_o *this, MethodInfo *method)
		code *pcVar1;
		System_String_o *pSVar2;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_183443643 == '\0') {
			FUN_1802b54c0(&PetUpgradeType_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4178/*"petupg_"*/);
			DAT_183443643 = '\x01';
		}
		SStack_28.klass = (System_Enum_c *)PetUpgradeType_TypeInfo;
		iStack_18 = this->Type;
		SStack_28.monitor = (void *)0xffffffffffffffff;
		pSVar2 = System_Enum__ToString(&SStack_28);
		if (pSVar2 != (System_String_o *)0x0) {
			pSVar2 = System_String__Substring(pSVar2,1);
			if (pSVar2 != (System_String_o *)0x0) {
				pSVar2 = System_String__ToLower(pSVar2);
				pSVar2 = System_String__Concat("petupg_",pSVar2);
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

	// RVA: 0x753930 Offset: 0x752D30 VA: 0x180753930 Slot: 16
	public override void ExportLoc(LanguageSourceAsset loc)
	{
		// Ghidra: void PetUpgradeInfo__ExportLoc(PetUpgradeInfo_o *this, I2_Loc_LanguageSourceAsset_o *loc, MethodInfo *method)
		bool bVar1;
		System_String_o *pSVar2;

		pSVar2 = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)this);
		I2_Loc_LocUtl__SetTerm(loc,pSVar2,this->super.Name,true);
		bVar1 = System_String__IsNullOrEmpty(this->super.Desc);
		if (!bVar1) {
			pSVar2 = UpgradeInfo__GetDescSlug((UpgradeInfo_o *)this);
			I2_Loc_LocUtl__SetTerm(loc,pSVar2,this->super.Desc,true);
		}
		return;
	}

	// RVA: 0x4C9240 Offset: 0x4C8640 VA: 0x1804C9240 Slot: 10
	public override int GetIdx()
	{
		// Ghidra: int32_t PetInfo__GetIdx__ICF8(PetInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->Type;
	}

	// RVA: 0x44DD80 Offset: 0x44D180 VA: 0x18044DD80 Slot: 9
	public override UpgradeType GetUpgradeType()
	{
		// Ghidra: int32_t System_Boolean__GetTypeCode__ICF25(bool this, MethodInfo *method)
		// 注意: 这段机器码被 37 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 3;
	}

	// RVA: 0x4C9B20 Offset: 0x4C8F20 VA: 0x1804C9B20 Slot: 13
	public override PetUpgradeInfo ToPetUpgrade()
	{
		// Ghidra: System_String_o * SR__GetString__ICF90(System_String_o *name, MethodInfo *method)
		// 注意: 这段机器码被 593 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return name;
	}

	// RVA: 0x4D3730 Offset: 0x4D2B30 VA: 0x1804D3730
	public void .ctor()
	{
		// Ghidra: void PassiveInfo___ctor__ICF2(PassiveInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UpgradeInfo___ctor((UpgradeInfo_o *)this);
		return;
	}
}
