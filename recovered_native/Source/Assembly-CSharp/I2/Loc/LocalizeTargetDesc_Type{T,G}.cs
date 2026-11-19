// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizeTargetDesc_Type<T, G>
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class LocalizeTargetDesc_Type<T, G> : LocalizeTargetDesc<G> // TypeDefIndex: 1757
{
	// Methods

	// RVA: -1 Offset: -1 Slot: 4
	public override bool CanLocalize(Localize cmp) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x14A7140 Offset: 0x14A6540 VA: 0x1814A7140
	|-LocalizeTargetDesc_Type<object, object>.CanLocalize
	*/

	// ▼ 泛型实例: LocalizeTargetDesc_Type<object, object>.CanLocalize   (RVA: 0x14A7140  VA: 0x1814A7140)
	public override bool CanLocalize(Localize cmp)
	{
		// Ghidra: bool I2_Loc_LocalizeTargetDesc_Type<object, _object>__CanLocalize(I2_Loc_LocalizeTargetDesc_Type_T__G__o *this, I2_Loc_Localize_o *cmp, MethodInfo_14A7140 *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		UnityEngine_Object_o *x;

		if (DAT_183447074 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183447074 = '\x01';
		}
		if (cmp != (I2_Loc_Localize_o *)0x0) {
			x = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)cmp,(MethodInfo_8B6A30 *)method->klass->rgctx_data->_0_UnityEngine_Component_GetComponent_T_);
			bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: -1 Offset: -1 Slot: 5
	public override ILocalizeTarget CreateTarget(Localize cmp) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x14A71C0 Offset: 0x14A65C0 VA: 0x1814A71C0
	|-LocalizeTargetDesc_Type<object, object>.CreateTarget
	*/

	// ▼ 泛型实例: LocalizeTargetDesc_Type<object, object>.CreateTarget   (RVA: 0x14A71C0  VA: 0x1814A71C0)
	public override ILocalizeTarget CreateTarget(Localize cmp)
	{
		// Ghidra: I2_Loc_ILocalizeTarget_o * I2_Loc_LocalizeTargetDesc_Type<object, _object>__CreateTarget(I2_Loc_LocalizeTargetDesc_Type_T__G__o *this, I2_Loc_Localize_o *cmp, MethodInfo_14A71C0 *method)
		code *pcVar1;
		bool bVar2;
		I2_Loc_ILocalizeTarget_c *x;
		I2_Loc_ILocalizeTarget_o *pIVar3;

		if (DAT_183447075 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183447075 = '\x01';
		}
		if (cmp != (I2_Loc_Localize_o *)0x0) {
			x = (I2_Loc_ILocalizeTarget_c *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)cmp,(MethodInfo_8B6A30 *)method->klass->rgctx_data->_0_UnityEngine_Component_GetComponent_T_);
			bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (bVar2) {
				return (I2_Loc_ILocalizeTarget_o *)0x0;
			}
			pIVar3 = (I2_Loc_ILocalizeTarget_o *)UnityEngine_ScriptableObject__CreateInstance<object> ((MethodInfo_9C7410 *)method->klass->rgctx_data->_2_UnityEngine_ScriptableObject_CreateInstance_G_);
			if (pIVar3 != (I2_Loc_ILocalizeTarget_o *)0x0) {
				pIVar3[1].klass = x;
				thunk_FUN_180331db0(pIVar3 + 1,x);
				return pIVar3;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pIVar3 = (I2_Loc_ILocalizeTarget_o *)(*pcVar1)();
		return pIVar3;
	}

	// RVA: -1 Offset: -1
	public void .ctor() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xAF55D0 Offset: 0xAF49D0 VA: 0x180AF55D0
	|-LocalizeTargetDesc_Type<object, object>..ctor
	*/

	// ▼ 泛型实例: LocalizeTargetDesc_Type<object, object>..ctor   (RVA: 0xAF55D0  VA: 0x180AF55D0)
	public void .ctor()
	{
		// Ghidra: void System_Enum___ctor__ICF547(System_Enum_o *this, MethodInfo *method)
		// 注意: 这段机器码被 602 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathd___ctor__ICF1881((Mathd_o *)this);
		return;
	}
}
