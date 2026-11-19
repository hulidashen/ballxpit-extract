// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizeTargetDesc_Prefab
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class LocalizeTargetDesc_Prefab : LocalizeTargetDesc<LocalizeTarget_UnityStandard_Prefab> // TypeDefIndex: 1764
{
	// Methods

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 4
	public override bool CanLocalize(Localize cmp)
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x6DB080 Offset: 0x6DA480 VA: 0x1806DB080
	public void .ctor()
	{
		// Ghidra: void I2_Loc_LocalizeTargetDesc_Prefab___ctor(I2_Loc_LocalizeTargetDesc_Prefab_o *this, MethodInfo *method)
		if (DAT_1834432fa == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Prefab>__ctor__);
			DAT_1834432fa = '\x01';
		}
		System_Enum___ctor__ICF547((System_Enum_o *)this,Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Prefab>__ctor__);
		return;
	}
}
