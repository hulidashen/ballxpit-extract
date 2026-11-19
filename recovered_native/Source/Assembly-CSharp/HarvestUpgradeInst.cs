// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: HarvestUpgradeInst
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class HarvestUpgradeInst // TypeDefIndex: 876
{
	// Fields
	public HarvestUpgradeType Type; // 0x10
	public int Lvl; // 0x14

	// Methods

	// RVA: 0x4C8740 Offset: 0x4C7B40 VA: 0x1804C8740
	public void .ctor(HarvestUpgradeType type)
	{
		// Ghidra: void HarvestUpgradeInst___ctor(HarvestUpgradeInst_o *this, int32_t type, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->Type = type;
		this->Lvl = 1;
		return;
	}

	// RVA: 0x4C86D0 Offset: 0x4C7AD0 VA: 0x1804C86D0
	public HarvestUpgradeInfo GetInfo()
	{
		// Ghidra: HarvestUpgradeInfo_o * HarvestUpgradeInst__GetInfo(HarvestUpgradeInst_o *this, MethodInfo *method)
		uint uVar1;
		InfoDB_o *pIVar2;
		HarvestUpgradeInfo_array *pHVar3;
		code *pcVar4;
		HarvestUpgradeInfo_o *pHVar5;

		if (DAT_1834423fe == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834423fe = '\x01';
		}
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 != (InfoDB_o *)0x0) && (pHVar3 = pIVar2->HarvestUpgrades, pHVar3 != (HarvestUpgradeInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (uVar1 < *(uint *)&pHVar3->max_length) {
				return pHVar3->m_Items[(int)uVar1];
			}
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			pHVar5 = (HarvestUpgradeInfo_o *)(*pcVar4)();
			return pHVar5;
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pHVar5 = (HarvestUpgradeInfo_o *)(*pcVar4)();
		return pHVar5;
	}

	// RVA: 0x4C8650 Offset: 0x4C7A50 VA: 0x1804C8650
	public int GetBonusAmt()
	{
		// Ghidra: int32_t HarvestUpgradeInst__GetBonusAmt(HarvestUpgradeInst_o *this, MethodInfo *method)
		uint uVar1;
		InfoDB_o *pIVar2;
		HarvestUpgradeInfo_array *pHVar3;
		code *pcVar4;
		int32_t iVar5;

		if (DAT_1834423fe == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834423fe = '\x01';
		}
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 != (InfoDB_o *)0x0) && (pHVar3 = pIVar2->HarvestUpgrades, pHVar3 != (HarvestUpgradeInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (*(uint *)&pHVar3->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				iVar5 = (*pcVar4)();
				return iVar5;
			}
			if (pHVar3->m_Items[(int)uVar1] != (HarvestUpgradeInfo_o *)0x0) {
				iVar5 = HarvestUpgradeInfo__GetBonusAmt(pHVar3->m_Items[(int)uVar1],this->Lvl);
				return iVar5;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		iVar5 = (*pcVar4)();
		return iVar5;
	}
}
