// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: HarvestDisplayItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class HarvestDisplayItem : MonoBehaviour // TypeDefIndex: 1050
{
	// Fields
	public Image ImgIcon; // 0x20
	public Localize LocName; // 0x28
	public Localize LocDesc; // 0x30
	public LocalizationParamsManager ParamsDesc; // 0x38
	private HarvestUpgradeType _tgtType; // 0x40

	// Methods

	// RVA: 0x528960 Offset: 0x527D60 VA: 0x180528960
	public void Init(HarvestUpgradeInst inst)
	{
		// Ghidra: void HarvestDisplayItem__Init(HarvestDisplayItem_o *this, HarvestUpgradeInst_o *inst, MethodInfo *method)
		uint uVar1;
		int32_t lvl;
		InfoDB_o *pIVar2;
		HarvestUpgradeInfo_array *pHVar3;
		HarvestUpgradeInfo_o *__this_00;
		UnityEngine_UI_Image_o *__this_01;
		I2_Loc_Localize_o *__this_02;
		code *pcVar4;
		System_String_o *primary;

		if (inst != (HarvestUpgradeInst_o *)0x0) {
			uVar1 = inst->Type;
			lvl = inst->Lvl;
			if (DAT_1834426a0 == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_1834426a0 = '\x01';
			}
			this->_tgtType = uVar1;
			pIVar2 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar2 != (InfoDB_o *)0x0) && (pHVar3 = pIVar2->HarvestUpgrades, pHVar3 != (HarvestUpgradeInfo_array *)0x0)) {
				if (*(uint *)&pHVar3->max_length <= uVar1) {
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				__this_00 = pHVar3->m_Items[(int)uVar1];
				if ((__this_00 != (HarvestUpgradeInfo_o *)0x0) && (__this_01 = this->ImgIcon, __this_01 != (UnityEngine_UI_Image_o *)0x0)) {
					UnityEngine_UI_Image__set_sprite(__this_01,__this_00->Icon);
					__this_02 = this->LocName;
					primary = HarvestUpgradeInfo__GetNameSlug(__this_00);
					if (__this_02 != (I2_Loc_Localize_o *)0x0) {
						I2_Loc_Localize__SetTerm__ICF2(__this_02,primary);
						HarvestUpgradeInfo__ApplyDesc(__this_00,this->LocDesc,this->ParamsDesc,lvl);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x528A50 Offset: 0x527E50 VA: 0x180528A50
	public void Init(HarvestUpgradeType ht, int lvl)
	{
		// Ghidra: void HarvestDisplayItem__Init(HarvestDisplayItem_o *this, int32_t ht, int32_t lvl, MethodInfo *method)
		InfoDB_o *pIVar1;
		HarvestUpgradeInfo_array *pHVar2;
		HarvestUpgradeInfo_o *__this_00;
		UnityEngine_UI_Image_o *__this_01;
		I2_Loc_Localize_o *__this_02;
		code *pcVar3;
		System_String_o *primary;

		if (DAT_1834426a0 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834426a0 = '\x01';
		}
		this->_tgtType = ht;
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pHVar2 = pIVar1->HarvestUpgrades, pHVar2 != (HarvestUpgradeInfo_array *)0x0)) {
			if (*(uint *)&pHVar2->max_length <= (uint)ht) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			__this_00 = pHVar2->m_Items[ht];
			if ((__this_00 != (HarvestUpgradeInfo_o *)0x0) && (__this_01 = this->ImgIcon, __this_01 != (UnityEngine_UI_Image_o *)0x0)) {
				UnityEngine_UI_Image__set_sprite(__this_01,__this_00->Icon);
				__this_02 = this->LocName;
				primary = HarvestUpgradeInfo__GetNameSlug(__this_00);
				if (__this_02 != (I2_Loc_Localize_o *)0x0) {
					I2_Loc_Localize__SetTerm__ICF2(__this_02,primary);
					HarvestUpgradeInfo__ApplyDesc(__this_00,this->LocDesc,this->ParamsDesc,lvl);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
