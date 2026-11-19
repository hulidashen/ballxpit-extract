// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.UIImageHelper（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[AddComponentMenu("")]
[RequireComponent(typeof(Image))]
public class UIImageHelper : MonoBehaviour // TypeDefIndex: 1501
{
	// Fields
	[SerializeField]
	private UIImageHelper.State enabledState; // 0x20
	[SerializeField]
	private UIImageHelper.State disabledState; // 0x28
	private bool currentState; // 0x30

	// Methods

	// RVA: 0x631430 Offset: 0x630830 VA: 0x180631430
	public void SetEnabledState(bool newState)
	{
		// Ghidra: void Rewired_UI_ControlMapper_UIImageHelper__SetEnabledState(Rewired_UI_ControlMapper_UIImageHelper_o *this, bool newState, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		Rewired_UI_ControlMapper_UIImageHelper_State_o *pRVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Object_o *x;
		float fStack_18;
		float fStack_14;
		float fStack_10;
		float fStack_c;

		if (DAT_183442ea7 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Image>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6288/*"Image is missing!"*/);
			DAT_183442ea7 = '\x01';
		}
		this->currentState = newState;
		pRVar1 = (&this->enabledState)[(ulonglong)newState ^ 1];
		if (pRVar1 != (Rewired_UI_ControlMapper_UIImageHelper_State_o *)0x0) {
			__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
	LAB_180631586:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			x = (UnityEngine_Object_o *)UnityEngine_GameObject__GetComponent<object> (__this_00,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<Image>__);
			bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				UnityEngine_Debug__LogError((Il2CppObject *)"Image is missing!");
				return;
			}
			if ((bool)DAT_183442ea9 == bVar3) {
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_183442ea9 = '\x01';
			}
			bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				if (x == (UnityEngine_Object_o *)0x0) goto LAB_180631586;
				fStack_18 = pRVar1->color.r;
				fStack_14 = pRVar1->color.g;
				fStack_10 = pRVar1->color.b;
				fStack_c = pRVar1->color.a;
				(**(code **)&x->klass[1]._2.naturalAligment)(x,&fStack_18,x->klass[1].vtable._0_Equals.methodPtr);
			}
		}
		return;
	}

	// RVA: 0x631410 Offset: 0x630810 VA: 0x180631410
	public void SetEnabledStateColor(Color color)
	{
		// Ghidra: void Rewired_UI_ControlMapper_UIImageHelper__SetEnabledStateColor(Rewired_UI_ControlMapper_UIImageHelper_o *this, UnityEngine_Color_o *color, MethodInfo *method)
		Rewired_UI_ControlMapper_UIImageHelper_State_o *pRVar1;
		code *pcVar2;
		float fVar3;
		float fVar4;
		float fVar5;

		pRVar1 = this->enabledState;
		if (pRVar1 != (Rewired_UI_ControlMapper_UIImageHelper_State_o *)0x0) {
			fVar3 = color->g;
			fVar4 = color->b;
			fVar5 = color->a;
			pRVar1->color.r = color->r;
			pRVar1->color.g = fVar3;
			pRVar1->color.b = fVar4;
			pRVar1->color.a = fVar5;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6313F0 Offset: 0x6307F0 VA: 0x1806313F0
	public void SetDisabledStateColor(Color color)
	{
		// Ghidra: void Rewired_UI_ControlMapper_UIImageHelper__SetDisabledStateColor(Rewired_UI_ControlMapper_UIImageHelper_o *this, UnityEngine_Color_o *color, MethodInfo *method)
		Rewired_UI_ControlMapper_UIImageHelper_State_o *pRVar1;
		code *pcVar2;
		float fVar3;
		float fVar4;
		float fVar5;

		pRVar1 = this->disabledState;
		if (pRVar1 != (Rewired_UI_ControlMapper_UIImageHelper_State_o *)0x0) {
			fVar3 = color->g;
			fVar4 = color->b;
			fVar5 = color->a;
			pRVar1->color.r = color->r;
			pRVar1->color.g = fVar3;
			pRVar1->color.b = fVar4;
			pRVar1->color.a = fVar5;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6312D0 Offset: 0x6306D0 VA: 0x1806312D0
	public void Refresh()
	{
		// Ghidra: void Rewired_UI_ControlMapper_UIImageHelper__Refresh(Rewired_UI_ControlMapper_UIImageHelper_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		longlong lVar3;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_Object_o *x;
		undefined4 uStack_18;
		undefined4 uStack_14;
		undefined4 uStack_10;
		undefined4 uStack_c;

		if (DAT_183442ea8 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Image>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ea8 = '\x01';
		}
		lVar3 = 0x20;
		if (this->currentState == false) {
			lVar3 = 0x28;
		}
		lVar3 = *(longlong *)((longlong)&this->klass + lVar3);
		__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
			x = (UnityEngine_Object_o *)UnityEngine_GameObject__GetComponent<object> (__this_00,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<Image>__);
			bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar2) {
				if (lVar3 == 0) goto LAB_1806313df;
				if ((bool)DAT_183442ea9 == bVar2) {
					FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
					DAT_183442ea9 = '\x01';
				}
				bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
				if (!bVar2) {
					if (x == (UnityEngine_Object_o *)0x0) goto LAB_1806313df;
					uStack_18 = *(undefined4 *)(lVar3 + 0x10);
					uStack_14 = *(undefined4 *)(lVar3 + 0x14);
					uStack_10 = *(undefined4 *)(lVar3 + 0x18);
					uStack_c = *(undefined4 *)(lVar3 + 0x1c);
					(**(code **)&x->klass[1]._2.naturalAligment)(x,&uStack_18,x->klass[1].vtable._0_Equals.methodPtr);
				}
			}
			return;
		}
	LAB_1806313df:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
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

// Namespace: 
[Serializable]
private class UIImageHelper.State // TypeDefIndex: 1500
{
	// Fields
	[SerializeField]
	public Color color; // 0x10

	// Methods

	// RVA: 0x62D300 Offset: 0x62C700 VA: 0x18062D300
	public void Set(Image image)
	{
		// Ghidra: void Rewired_UI_ControlMapper_UIImageHelper_State__Set(Rewired_UI_ControlMapper_UIImageHelper_State_o *this, UnityEngine_UI_Image_o *image , MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		float fStack_18;
		float fStack_14;
		float fStack_10;
		float fStack_c;

		if (DAT_183442ea9 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ea9 = '\x01';
		}
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)image,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			if (image == (UnityEngine_UI_Image_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			fStack_18 = this->color.r;
			fStack_14 = this->color.g;
			fStack_10 = this->color.b;
			fStack_c = this->color.a;
			image->set_color(&fStack_18) /*virtual slot 23*/;
		}
		return;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
