// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: UpgradeChoice
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public struct UpgradeChoice // TypeDefIndex: 1106
{
	// Fields
	public UpgradeType Type; // 0x0
	public int EquipmentIdx; // 0x4
	public int EvoIdx; // 0x8
	public UpgradeInfo Info; // 0x10
	public bool IsNew; // 0x18

	// Methods

	// RVA: 0x55EBB0 Offset: 0x55DFB0 VA: 0x18055EBB0
	public void .ctor(UpgradeType t, int eqIdx, UpgradeInfo inf, bool isNew, int evoIdx = 0)
	{
		// Ghidra: void UpgradeChoice___ctor(UpgradeChoice_o *this, int32_t t, int32_t eqIdx, UpgradeInfo_o *inf, bool isNew, int32_t evoIdx, MethodInfo *method)
		this->Type = t;
		this->EvoIdx = evoIdx;
		this->EquipmentIdx = eqIdx;
		this->Info = inf;
		thunk_FUN_180331db0(&this->Info,inf);
		this->IsNew = isNew;
		return;
	}

	// RVA: 0x55EB40 Offset: 0x55DF40 VA: 0x18055EB40
	public void .ctor(UpgradeInfo inf, bool isNew)
	{
		// Ghidra: void UpgradeChoice___ctor(UpgradeChoice_o *this, UpgradeInfo_o *inf, bool isNew, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;

		if (inf != (UpgradeInfo_o *)0x0) {
			iVar2 = inf->GetUpgradeType() /*virtual slot 9*/;
			this->Type = iVar2;
			this->EquipmentIdx = -1;
			this->EvoIdx = 0;
			this->Info = inf;
			thunk_FUN_180331db0(&this->Info,inf);
			this->IsNew = isNew;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}
