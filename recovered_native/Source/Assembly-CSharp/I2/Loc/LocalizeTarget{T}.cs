// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizeTarget<T>
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public abstract class LocalizeTarget<T> : ILocalizeTarget // TypeDefIndex: 1754
{
	// Fields
	public T mTarget; // 0x0

	// Methods

	// RVA: -1 Offset: -1 Slot: 4
	public override bool IsValid(Localize cmp) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x14A7290 Offset: 0x14A6690 VA: 0x1814A7290
	|-LocalizeTarget<object>.IsValid
	*/

	// ▼ 泛型实例: LocalizeTarget<object>.IsValid   (RVA: 0x14A7290  VA: 0x1814A7290)
	public override bool IsValid(Localize cmp)
	{
		// Ghidra: bool I2_Loc_LocalizeTarget<object>__IsValid(I2_Loc_LocalizeTarget_T__o *this, I2_Loc_Localize_o *cmp, MethodInfo_14A7290 *method )
		byte bVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		UnityEngine_Object_o *pUVar5;
		UnityEngine_Object_o *pUVar6;
		Il2CppObject *pIVar7;

		if (DAT_183447076 == '\0') {
			FUN_1802b54c0(&UnityEngine_Component_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183447076 = '\x01';
		}
		pUVar5 = (UnityEngine_Object_o *)this->mTarget;
		bVar3 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pUVar5 = (UnityEngine_Object_o *)this->mTarget;
			pUVar6 = (UnityEngine_Object_o *)0x0;
			if (pUVar5 != (UnityEngine_Object_o *)0x0) {
				bVar1 = (UnityEngine_Component_TypeInfo->_2).naturalAligment;
				if (((((Il2CppClass *)pUVar5->klass)->_2).naturalAligment < bVar1) || (bVar3 = true,(((Il2CppClass *)pUVar5->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_Component_TypeInfo)) {
					bVar3 = false;
				}
				if (bVar3) {
					pUVar6 = pUVar5;
				}
			}
			bVar3 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				if (pUVar6 == (UnityEngine_Object_o *)0x0) goto LAB_1814a7462;
				pUVar5 = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar6);
				if (cmp == (I2_Loc_Localize_o *)0x0) goto LAB_1814a7462;
				pUVar6 = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)cmp);
				bVar3 = UnityEngine_Object__op_Inequality(pUVar5,pUVar6);
				if (bVar3) {
					this->mTarget = (Il2CppObject *)0x0;
				}
			}
		}
		pUVar5 = (UnityEngine_Object_o *)this->mTarget;
		bVar3 = UnityEngine_Object__op_Equality(pUVar5,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			if (cmp == (I2_Loc_Localize_o *)0x0) {
	LAB_1814a7462:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar4 = (*pcVar2)();
				return (bool)uVar4;
			}
			pIVar7 = UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)cmp,(MethodInfo_8B6A30 *)method->klass->rgctx_data->_2_UnityEngine_Component_GetComponent_T_);
			this->mTarget = pIVar7;
			thunk_FUN_180331db0(&this->mTarget);
		}
		pUVar5 = (UnityEngine_Object_o *)this->mTarget;
		bVar3 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0);
		return bVar3;
	}

	// RVA: -1 Offset: -1
	protected void .ctor() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x49AAE0 Offset: 0x499EE0 VA: 0x18049AAE0
	|-LocalizeTarget<object>..ctor
	*/

	// ▼ 泛型实例: LocalizeTarget<object>..ctor   (RVA: 0x49AAE0  VA: 0x18049AAE0)
	protected void .ctor()
	{
		// Ghidra: void MatSwapViz___ctor__ICF10(MatSwapViz_o *this, MethodInfo *method)
		// 注意: 这段机器码被 10 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ListBtnViz___ctor__ICF42((ListBtnViz_o *)this);
		return;
	}
}
