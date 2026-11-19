// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.UIControlSet（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[AddComponentMenu("")]
public class UIControlSet : MonoBehaviour // TypeDefIndex: 1497
{
	// Fields
	[SerializeField]
	private Text title; // 0x20
	private Dictionary<int, UIControl> _controls; // 0x28

	// Properties
	private Dictionary<int, UIControl> controls { get; }

	// Methods

	// RVA: 0x630D70 Offset: 0x630170 VA: 0x180630D70
	private Dictionary<int, UIControl> get_controls()
	{
		// Ghidra: System_Collections_Generic_Dictionary_int__UIControl__o * Rewired_UI_ControlMapper_UIControlSet__get_controls(Rewired_UI_ControlMapper_UIControlSet_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;

		if (DAT_183442e9f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_UIControl>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_UIControl>_TypeInfo);
			DAT_183442e9f = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_controls;
		if (__this_00 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_UIControl>_TypeInfo);
			System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor(__this_00,(MethodInfo_F93ED0 *)Method_System_Collections_Generic_Dictionary<int,_UIControl>__ctor__);
			this->_controls = (System_Collections_Generic_Dictionary_int__UIControl__o *)__this_00;
			thunk_FUN_180331db0(&this->_controls,__this_00);
		}
		return (System_Collections_Generic_Dictionary_int__UIControl__o *)__this_00;
	}

	// RVA: 0x630CE0 Offset: 0x6300E0 VA: 0x180630CE0
	public void SetTitle(string text)
	{
		// Ghidra: void Rewired_UI_ControlMapper_UIControlSet__SetTitle(Rewired_UI_ControlMapper_UIControlSet_o *this, System_String_o *text, MethodInfo *method)
		UnityEngine_UI_Text_o *pUVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_183442ea0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ea0 = '\x01';
		}
		pUVar1 = this->title;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			pUVar1 = this->title;
			if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pUVar1->set_text(text) /*virtual slot 75*/;
		}
		return;
	}

	// RVA: -1 Offset: -1
	public T GetControl<T>(int uniqueId) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA2A890 Offset: 0xA29C90 VA: 0x180A2A890
	|-UIControlSet.GetControl<object>
	*/

	// ▼ 泛型实例: UIControlSet.GetControl<object>   (RVA: 0xA2A890  VA: 0x180A2A890)
	public T GetControl<T>(int uniqueId)
	{
		// Ghidra: Il2CppObject * Rewired_UI_ControlMapper_UIControlSet__GetControl<object>(Rewired_UI_ControlMapper_UIControlSet_o *this, int32_t uniqueId, MethodInfo_A2A890 *method)
		code *pcVar1;
		System_Collections_Generic_Dictionary_int__UIControl__o *__this_00;
		Il2CppClass *pIVar2;
		Il2CppObject *pIVar3;
		Il2CppObject *apIStackX_18 [2];

		if (method->rgctx_data == (MethodInfo_A2A890_RGCTXs *)0x0) {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_UIControl>_TryGetValue__);
			if (method->rgctx_data == (MethodInfo_A2A890_RGCTXs *)0x0) {
				FUN_1802b2cd0(method);
			}
		}
		apIStackX_18[0] = (Il2CppObject *)0x0;
		__this_00 = Rewired_UI_ControlMapper_UIControlSet__get_controls(this);
		if (__this_00 != (System_Collections_Generic_Dictionary_int__UIControl__o *)0x0) {
			System_Collections_Generic_Dictionary<int,_object>__TryGetValue((System_Collections_Generic_Dictionary_int__object__o *)__this_00,uniqueId,apIStackX_18,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_UIControl>_TryGetValue__);
			pIVar3 = apIStackX_18[0];
			pIVar2 = method->rgctx_data->_0_T;
			if (((pIVar2->_2).field_0x6d & 1) == 0) {
				pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
			}
			pIVar3 = (Il2CppObject *)thunk_FUN_1802ef2d0(pIVar3,pIVar2);
			return pIVar3;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pIVar3 = (Il2CppObject *)(*pcVar1)();
		return pIVar3;
	}

	// RVA: 0x6308B0 Offset: 0x62FCB0 VA: 0x1806308B0
	public UISliderControl CreateSlider(GameObject prefab, Sprite icon, float minValue, float maxValue, Action<int, float> valueChangedCallback, Action<int> cancelCallback)
	{
		// Ghidra: Rewired_UI_ControlMapper_UISliderControl_o * Rewired_UI_ControlMapper_UIControlSet__CreateSlider(Rewired_UI_ControlMapper_UIControlSet_o *this, UnityEngine_GameObject_o *prefab, UnityEngine_Sprite_o *icon, float minValue, float maxValue, System_Action_int__float__o *valueChangedCallback, System_Action_int__o *cancelCallback, MethodInfo *method)
		UnityEngine_UI_Image_o *__this_00;
		UnityEngine_UI_Slider_o *pUVar1;
		longlong lVar2;
		UnityEngine_Events_UnityEvent_T0__o *__this_01;
		longlong *plVar3;
		code *pcVar4;
		bool bVar5;
		Il2CppObject *msg;
		UnityEngine_Object_o *pUVar6;
		Il2CppObject *pIVar7;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Transform_o *parent;
		UnityEngine_Events_UnityAction_T0__o *call;
		System_Action_o *__this_03;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_04;
		Rewired_UI_ControlMapper_UISliderControl_o *pRVar8;

		if (DAT_183442ea1 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_UIControl>_Add__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<UISliderControl>__);
			FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<GameObject>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UIControlSet_<>c__DisplayClass6_0_<CreateSlider>b__0__);
			FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UIControlSet_<>c__DisplayClass6_0_<CreateSlider>b__1__);
			FUN_1802b54c0(&Rewired_UI_ControlMapper_UIControlSet_<>c__DisplayClass6_0_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Events_UnityAction<float>_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Events_UnityEvent<float>_AddListener__);
			FUN_1802b54c0(&StringLiteral_4401/*"Prefab missing UISliderControl component!"*/);
			DAT_183442ea1 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_UI_ControlMapper_UIControlSet_<>c__DisplayClass6_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = (Il2CppClass *)valueChangedCallback;
			thunk_FUN_180331db0(msg + 1);
			msg[2].klass = (Il2CppClass *)cancelCallback;
			thunk_FUN_180331db0(msg + 2);
			pUVar6 = (UnityEngine_Object_o *)UnityEngine_Object__Instantiate<object> ((Il2CppObject *)prefab,(MethodInfo_95DAF0 *)Method_UnityEngine_Object_Instantiate<GameObject>__);
			if (pUVar6 != (UnityEngine_Object_o *)0x0) {
				pIVar7 = UnityEngine_GameObject__GetComponent<object> ((UnityEngine_GameObject_o *)pUVar6,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<UISliderControl>__);
				msg[1].monitor = pIVar7;
				thunk_FUN_180331db0(&msg[1].monitor);
				bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)msg[1].monitor,(UnityEngine_Object_o *)0x0);
				if (bVar5) {
					UnityEngine_Object__Destroy(pUVar6);
					UnityEngine_Debug__LogError((Il2CppObject *)"Prefab missing UISliderControl component!");
					return (Rewired_UI_ControlMapper_UISliderControl_o *)0x0;
				}
				__this_02 = UnityEngine_GameObject__get_transform((UnityEngine_GameObject_o *)pUVar6);
				parent = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (__this_02 != (UnityEngine_Transform_o *)0x0) {
					UnityEngine_Transform__SetParent(__this_02,parent,false);
					if (msg[1].monitor != (void *)0x0) {
						pUVar6 = *(UnityEngine_Object_o **)((longlong)msg[1].monitor + 0x30);
						bVar5 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
						if (bVar5) {
							if ((msg[1].monitor == (void *)0x0) || (__this_00 = *(UnityEngine_UI_Image_o **)((longlong)msg[1].monitor + 0x30),__this_00 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_180630cd8;
							UnityEngine_UI_Image__set_sprite(__this_00,icon);
						}
						if (msg[1].monitor != (void *)0x0) {
							pUVar6 = *(UnityEngine_Object_o **)((longlong)msg[1].monitor + 0x38);
							bVar5 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
							if (bVar5) {
								if ((msg[1].monitor == (void *)0x0) || (pUVar1 = *(UnityEngine_UI_Slider_o **)((longlong)msg[1].monitor + 0x38),pUVar1 == (UnityEngine_UI_Slider_o *)0x0)) goto LAB_180630cd8;
								UnityEngine_UI_Slider__set_minValue(pUVar1,minValue);
								if ((msg[1].monitor == (void *)0x0) || (pUVar1 = *(UnityEngine_UI_Slider_o **)((longlong)msg[1].monitor + 0x38),pUVar1 == (UnityEngine_UI_Slider_o *)0x0)) goto LAB_180630cd8;
								UnityEngine_UI_Slider__set_maxValue(pUVar1,maxValue);
								if (msg[1].klass != (Il2CppClass *)0x0) {
									if ((msg[1].monitor == (void *)0x0) || (lVar2 = *(longlong *)((longlong)msg[1].monitor + 0x38), lVar2 == 0)) goto LAB_180630cd8;
									__this_01 = *(UnityEngine_Events_UnityEvent_T0__o **)(lVar2 + 0x128);
									call = (UnityEngine_Events_UnityAction_T0__o *)thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<float>_TypeInfo);
									System_Action<float>___ctor__ICF3();
									if (__this_01 == (UnityEngine_Events_UnityEvent_T0__o *)0x0) goto LAB_180630cd8;
									UnityEngine_Events_UnityEvent<object>__AddListener(__this_01,call,(MethodInfo_D036B0 *)Method_UnityEngine_Events_UnityEvent<float>_AddListener__);
								}
								if (msg[2].klass != (Il2CppClass *)0x0) {
									plVar3 = (longlong *)msg[1].monitor;
									__this_03 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
									System_Action___ctor__ICF34(__this_03,msg,(intptr_t) Method_Rewired_UI_ControlMapper_UIControlSet_<>c__DisplayClass6_0_<CreateSlider>b__1__);
									if (plVar3 == (longlong *)0x0) goto LAB_180630cd8;
									(**(code **)(*plVar3 + 0x178))(plVar3,__this_03,*(undefined8 *)(*plVar3 + 0x180));
								}
							}
							if (DAT_183442e9f == '\0') {
								FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_UIControl>__ctor__);
								FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_UIControl>_TypeInfo);
								DAT_183442e9f = '\x01';
							}
							__this_04 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_controls;
							if (__this_04 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
								__this_04 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_UIControl>_TypeInfo);
								System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor(__this_04,(MethodInfo_F93ED0 *)Method_System_Collections_Generic_Dictionary<int,_UIControl>__ctor__);
								this->_controls = (System_Collections_Generic_Dictionary_int__UIControl__o *)__this_04;
								thunk_FUN_180331db0(&this->_controls,__this_04);
							}
							pIVar7 = (Il2CppObject *)msg[1].monitor;
							if ((pIVar7 != (Il2CppObject *)0x0) && (__this_04 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)) {
								System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_04,*(int32_t *)&pIVar7[2].monitor,pIVar7,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_UIControl>_Add__);
								return (Rewired_UI_ControlMapper_UISliderControl_o *)msg[1].monitor;
							}
						}
					}
				}
			}
		}
	LAB_180630cd8:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pRVar8 = (Rewired_UI_ControlMapper_UISliderControl_o *)(*pcVar4)();
		return pRVar8;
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
[CompilerGenerated]
private sealed class UIControlSet.<>c__DisplayClass6_0 // TypeDefIndex: 1496
{
	// Fields
	public Action<int, float> valueChangedCallback; // 0x10
	public UISliderControl control; // 0x18
	public Action<int> cancelCallback; // 0x20

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x630790 Offset: 0x62FB90 VA: 0x180630790
	internal void <CreateSlider>b__0(float value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_UIControlSet_<>c__DisplayClass6_0__<CreateSlider>b__0(Rewired_UI_ControlMapper_UIControlSet___c__DisplayClass6_0_o *this, float value, MethodInfo *method)
		Rewired_UI_ControlMapper_UISliderControl_o *pRVar1;
		System_Action_int__float__o *pSVar2;
		code *pcVar3;

		pRVar1 = this->control;
		if ((pRVar1 != (Rewired_UI_ControlMapper_UISliderControl_o *)0x0) && (pSVar2 = this->valueChangedCallback, pSVar2 != (System_Action_int__float__o *)0x0)) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pSVar2->super.super.invoke_impl)(pSVar2->super.super.method_code,pRVar1->super._id,value,pSVar2->super.super.method);
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x6307D0 Offset: 0x62FBD0 VA: 0x1806307D0
	internal void <CreateSlider>b__1()
	{
		// Ghidra: void Rewired_UI_ControlMapper_UIControlSet_<>c__DisplayClass6_0__<CreateSlider>b__1(Rewired_UI_ControlMapper_UIControlSet___c__DisplayClass6_0_o *this, MethodInfo *method)
		Rewired_UI_ControlMapper_UISliderControl_o *pRVar1;
		System_Action_int__o *pSVar2;
		code *pcVar3;

		pRVar1 = this->control;
		if ((pRVar1 != (Rewired_UI_ControlMapper_UISliderControl_o *)0x0) && (pSVar2 = this->cancelCallback, pSVar2 != (System_Action_int__o *)0x0)) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pSVar2->super.super.invoke_impl)(pSVar2->super.super.method_code,pRVar1->super._id,pSVar2->super.super.method);
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}
}
