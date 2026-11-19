// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PetUpgradeInst
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class PetUpgradeInst : UpgradeInst<PetUpgradeInfo> // TypeDefIndex: 404
{
	// Fields
	public PetUpgradeType Type; // 0x20

	// Methods

	// RVA: 0x753A60 Offset: 0x752E60 VA: 0x180753A60
	public void .ctor(PetUpgradeType pt)
	{
		// Ghidra: void PetUpgradeInst___ctor(PetUpgradeInst_o *this, int32_t pt, MethodInfo *method)
		BuildingMgr_o *pBVar1;
		code *pcVar2;

		if (DAT_183443644 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&Method_UpgradeInst<PetUpgradeInfo>__ctor__);
			DAT_183443644 = '\x01';
		}
		UpgradeInst<object>___ctor((UpgradeInst_T__o *)this,(MethodInfo_D0DDA0 *)Method_UpgradeInst<PetUpgradeInfo>__ctor__);
		this->Type = pt;
		pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
		if (pBVar1 != (BuildingMgr_o *)0x0) {
			this->super.Lvl = pBVar1->PetUpgradeStarterLevel;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 4
	public override PetUpgradeInfo GetInfo()
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}
}
