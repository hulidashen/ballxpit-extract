// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizeTargetDesc_Child
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class LocalizeTargetDesc_Child : LocalizeTargetDesc<LocalizeTarget_UnityStandard_Child> // TypeDefIndex: 1761
{
	// Methods

	// RVA: 0x6DB000 Offset: 0x6DA400 VA: 0x1806DB000 Slot: 4
	public override bool CanLocalize(Localize cmp)
	{
		// Ghidra: bool I2_Loc_LocalizeTargetDesc_Child__CanLocalize__ICF2(I2_Loc_LocalizeTargetDesc_Child_o *this, I2_Loc_Localize_o *cmp, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		undefined uVar2;
		int32_t iVar3;
		UnityEngine_Transform_o *__this_00;

		if (cmp != (I2_Loc_Localize_o *)0x0) {
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)cmp);
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				iVar3 = UnityEngine_Transform__get_childCount(__this_00);
				return 1 < iVar3;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}

	// RVA: 0x6DB040 Offset: 0x6DA440 VA: 0x1806DB040
	public void .ctor()
	{
		// Ghidra: void I2_Loc_LocalizeTargetDesc_Child___ctor(I2_Loc_LocalizeTargetDesc_Child_o *this, MethodInfo *method)
		if (DAT_1834432f2 == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Child>__ctor__);
			DAT_1834432f2 = '\x01';
		}
		System_Enum___ctor__ICF547((System_Enum_o *)this,Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Child>__ctor__);
		return;
	}
}
