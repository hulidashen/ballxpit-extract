// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizeTargetDesc<T>
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public abstract class LocalizeTargetDesc<T> : ILocalizeTargetDescriptor // TypeDefIndex: 1756
{
	// Methods

	// RVA: -1 Offset: -1 Slot: 5
	public override ILocalizeTarget CreateTarget(Localize cmp) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x14A70E0 Offset: 0x14A64E0 VA: 0x1814A70E0
	|-LocalizeTargetDesc<object>.CreateTarget
	*/

	// ▼ 泛型实例: LocalizeTargetDesc<object>.CreateTarget   (RVA: 0x14A70E0  VA: 0x1814A70E0)
	public override ILocalizeTarget CreateTarget(Localize cmp)
	{
		// Ghidra: I2_Loc_ILocalizeTarget_o * I2_Loc_LocalizeTargetDesc<object>__CreateTarget(I2_Loc_LocalizeTargetDesc_T__o *this, I2_Loc_Localize_o *cmp, MethodInfo_14A70E0 *method)
		I2_Loc_ILocalizeTarget_o *pIVar1;

		pIVar1 = (I2_Loc_ILocalizeTarget_o *)UnityEngine_ScriptableObject__CreateInstance<object> ((MethodInfo_9C7410 *)method->klass->rgctx_data->_0_UnityEngine_ScriptableObject_CreateInstance_T_);
		return pIVar1;
	}

	// RVA: -1 Offset: -1 Slot: 6
	public override Type GetTargetType() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x14A7100 Offset: 0x14A6500 VA: 0x1814A7100
	|-LocalizeTargetDesc<object>.GetTargetType
	*/

	// ▼ 泛型实例: LocalizeTargetDesc<object>.GetTargetType   (RVA: 0x14A7100  VA: 0x1814A7100)
	public override Type GetTargetType()
	{
		// Ghidra: System_Type_o * I2_Loc_LocalizeTargetDesc<object>__GetTargetType(I2_Loc_LocalizeTargetDesc_T__o *this, MethodInfo_14A7100 *method)
		System_RuntimeTypeHandle_o handle;
		System_Type_o *pSVar1;

		handle.value = (System_RuntimeTypeHandle_Fields)method->klass->rgctx_data->_2_T;
		if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
			il2cpp_runtime_class_init();
		}
		pSVar1 = System_Type__GetTypeFromHandle(handle);
		return pSVar1;
	}

	// RVA: -1 Offset: -1
	protected void .ctor() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xAF55D0 Offset: 0xAF49D0 VA: 0x180AF55D0
	|-LocalizeTargetDesc<object>..ctor
	*/

	// ▼ 泛型实例: LocalizeTargetDesc<object>..ctor   (RVA: 0xAF55D0  VA: 0x180AF55D0)
	protected void .ctor()
	{
		// Ghidra: void System_Enum___ctor__ICF547(System_Enum_o *this, MethodInfo *method)
		// 注意: 这段机器码被 602 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathd___ctor__ICF1881((Mathd_o *)this);
		return;
	}
}
