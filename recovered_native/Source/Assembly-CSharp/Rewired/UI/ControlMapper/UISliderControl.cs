// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.UISliderControl（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[AddComponentMenu("")]
public class UISliderControl : UIControl // TypeDefIndex: 1504
{
	// Fields
	public Image iconImage; // 0x30
	public Slider slider; // 0x38
	private bool _showIcon; // 0x40
	private bool _showSlider; // 0x41

	// Properties
	public bool showIcon { get; set; }
	public bool showSlider { get; set; }

	// Methods

	// RVA: 0x623D60 Offset: 0x623160 VA: 0x180623D60
	public bool get_showIcon()
	{
		// Ghidra: bool TwitchMgr__IsPollInProgress__ICF23(TwitchMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 23 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isPollInProgress;
	}

	// RVA: 0x6323B0 Offset: 0x6317B0 VA: 0x1806323B0
	public void set_showIcon(bool value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_UISliderControl__set_showIcon(Rewired_UI_ControlMapper_UISliderControl_o *this, bool value, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_GameObject_o *__this_00;

		if (DAT_183442eac == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442eac = '\x01';
		}
		pUVar1 = this->iconImage;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			return;
		}
		pUVar1 = this->iconImage;
		if ((pUVar1 != (UnityEngine_UI_Image_o *)0x0) && (__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1),__this_00 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(__this_00,value);
			this->_showIcon = value;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x60F9E0 Offset: 0x60EDE0 VA: 0x18060F9E0
	public bool get_showSlider()
	{
		// Ghidra: bool System_IO_MemoryStream__get_CanWrite__ICF12(System_IO_MemoryStream_o *this, MethodInfo *method)
		// 注意: 这段机器码被 12 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_writable;
	}

	// RVA: 0x632450 Offset: 0x631850 VA: 0x180632450
	public void set_showSlider(bool value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_UISliderControl__set_showSlider(Rewired_UI_ControlMapper_UISliderControl_o *this, bool value, MethodInfo *method)
		UnityEngine_UI_Slider_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_GameObject_o *__this_00;

		if (DAT_183442ead == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ead = '\x01';
		}
		pUVar1 = this->slider;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			return;
		}
		pUVar1 = this->slider;
		if ((pUVar1 != (UnityEngine_UI_Slider_o *)0x0) && (__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1),__this_00 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(__this_00,value);
			this->_showSlider = value;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x631FE0 Offset: 0x6313E0 VA: 0x180631FE0 Slot: 4
	public override void SetCancelCallback(Action cancelCallback)
	{
		// Ghidra: void Rewired_UI_ControlMapper_UISliderControl__SetCancelCallback(Rewired_UI_ControlMapper_UISliderControl_o *this, System_Action_o *cancelCallback, MethodInfo *method)
		UnityEngine_UI_Slider_o *pUVar1;
		UnityEngine_Events_UnityEvent_T0__o *__this_00;
		code *pcVar2;
		bool bVar3;
		Il2CppObject *msg;
		longlong lVar4;
		UnityEngine_EventSystems_EventTrigger_o *__this_01;
		UnityEngine_GameObject_o *__this_02;
		UnityEngine_EventSystems_EventTrigger_Entry_o *__this_03;
		UnityEngine_EventSystems_EventTrigger_TriggerEvent_o *__this_04;
		System_IOAsyncCallback_o *__this_05;
		System_Collections_Generic_List_EventTrigger_Entry__o *pSVar5;
		System_Action_o *__this_06;
		longlong *plVar6;
		code **ppcVar7;
		ushort uVar8;

		if (DAT_183442eae == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<EventTrigger>__);
			FUN_1802b54c0(&UnityEngine_EventSystems_EventTrigger_Entry_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<EventTrigger>__);
			FUN_1802b54c0(&Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EventTrigger_Entry>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EventTrigger_Entry>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<EventTrigger_Entry>_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_EventTrigger_TriggerEvent_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UISliderControl_<>c__DisplayClass10_0_<SetCancelCallback>b__0__);
			FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UISliderControl_<>c__DisplayClass10_0_<SetCancelCallback>b__1__);
			FUN_1802b54c0(&Rewired_UI_ControlMapper_UISliderControl_<>c__DisplayClass10_0_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Events_UnityAction<BaseEventData>_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Events_UnityAction_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Events_UnityEvent<BaseEventData>_AddListener__);
			DAT_183442eae = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_UI_ControlMapper_UISliderControl_<>c__DisplayClass10_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = (Il2CppClass *)cancelCallback;
			thunk_FUN_180331db0(msg + 1);
			if (msg[1].klass == (Il2CppClass *)0x0) {
				return;
			}
			pUVar1 = this->slider;
			bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				return;
			}
			lVar4 = thunk_FUN_1802ef2d0(this->slider,Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo);
			pUVar1 = this->slider;
			if (lVar4 == 0) {
				if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
					__this_01 = (UnityEngine_EventSystems_EventTrigger_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar1,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<EventTrigger>__);
					bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
					if (bVar3) {
						pUVar1 = this->slider;
						if ((pUVar1 == (UnityEngine_UI_Slider_o *)0x0) || (__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1),__this_02 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1806323a7;
						__this_01 = (UnityEngine_EventSystems_EventTrigger_o *)UnityEngine_GameObject__AddComponent<object> (__this_02,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<EventTrigger>__);
					}
					__this_03 = (UnityEngine_EventSystems_EventTrigger_Entry_o *)thunk_FUN_1802f0450(UnityEngine_EventSystems_EventTrigger_Entry_TypeInfo);
					UnityEngine_EventSystems_EventTrigger_Entry___ctor(__this_03);
					__this_04 = (UnityEngine_EventSystems_EventTrigger_TriggerEvent_o *)thunk_FUN_1802f0450(UnityEngine_EventSystems_EventTrigger_TriggerEvent_TypeInfo);
					UnityEngine_EventSystems_EventTrigger_TriggerEvent___ctor(__this_04);
					if (__this_03 != (UnityEngine_EventSystems_EventTrigger_Entry_o *)0x0) {
						__this_03->callback = __this_04;
						thunk_FUN_180331db0(&__this_03->callback,__this_04);
						__this_00 = (UnityEngine_Events_UnityEvent_T0__o *)__this_03->callback;
						__this_03->eventID = 0x10;
						__this_05 = (System_IOAsyncCallback_o *)thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<BaseEventData>_TypeInfo);
						System_IOAsyncCallback___ctor__ICF7(__this_05,msg,(intptr_t) Method_Rewired_UI_ControlMapper_UISliderControl_<>c__DisplayClass10_0_<SetCancelCallback>b__1__);
						if ((__this_00 != (UnityEngine_Events_UnityEvent_T0__o *)0x0) && (UnityEngine_Events_UnityEvent<object>__AddListener(__this_00,(UnityEngine_Events_UnityAction_T0__o *)__this_05,(MethodInfo_D036B0 *)Method_UnityEngine_Events_UnityEvent<BaseEventData>_AddListener__),__this_01 != (UnityEngine_EventSystems_EventTrigger_o *)0x0)) {
							pSVar5 = UnityEngine_EventSystems_EventTrigger__get_triggers(__this_01);
							if (pSVar5 == (System_Collections_Generic_List_EventTrigger_Entry__o *)0x0) {
								pSVar5 = (System_Collections_Generic_List_EventTrigger_Entry__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<EventTrigger_Entry>_TypeInfo);
								System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar5,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<EventTrigger_Entry>__ctor__);
								__this_01->m_Delegates = pSVar5;
								thunk_FUN_180331db0(&__this_01->m_Delegates);
							}
							pSVar5 = UnityEngine_EventSystems_EventTrigger__get_triggers(__this_01);
							if (pSVar5 != (System_Collections_Generic_List_EventTrigger_Entry__o *)0x0) {
								FUN_180001f30(pSVar5,__this_03,Method_System_Collections_Generic_List<EventTrigger_Entry>_Add__);
								return;
							}
						}
					}
				}
			}
			else {
				__this_06 = (System_Action_o *)thunk_FUN_1802f0450(UnityEngine_Events_UnityAction_TypeInfo);
				System_Action___ctor__ICF34(__this_06,msg,(intptr_t) Method_Rewired_UI_ControlMapper_UISliderControl_<>c__DisplayClass10_0_<SetCancelCallback>b__0__);
				lVar4 = thunk_FUN_1802ef2d0(pUVar1,Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo);
				if (lVar4 != 0) {
					plVar6 = (longlong *)thunk_FUN_1802ef2d0(pUVar1,Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo);
					uVar8 = 0;
					lVar4 = *plVar6;
					if (*(ushort *)(lVar4 + 0x12e) != 0) {
						do {
							if (*(Rewired_UI_ControlMapper_ICustomSelectable_c **)(*(longlong *)(lVar4 + 0xb0) + (ulonglong)uVar8 * 0x10) == Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo) {
								ppcVar7 = (code **)((longlong)(*(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + (ulonglong)uVar8 * 0x10) + 0xe) * 0x10 + 0x138 + lVar4);
								goto LAB_180632373;
							}
							uVar8 = uVar8 + 1;
						} while (uVar8 < *(ushort *)(lVar4 + 0x12e));
					}
					ppcVar7 = (code **)FUN_1802b2550(plVar6,Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo,0xe);
	LAB_180632373:
					(**ppcVar7)(plVar6,__this_06,ppcVar7[1]);
					return;
				}
			}
		}
	LAB_1806323a7:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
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
[CompilerGenerated]
private sealed class UISliderControl.<>c__DisplayClass10_0 // TypeDefIndex: 1503
{
	// Fields
	public Action cancelCallback; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6302D0 Offset: 0x62F6D0 VA: 0x1806302D0
	internal void <SetCancelCallback>b__0()
	{
		// Ghidra: void VoxelBusters_EssentialKit_AlertDialog_CallbackWrapper__Invoke__ICF8(VoxelBusters_EssentialKit_AlertDialog_CallbackWrapper_o *this, Il2CppObject *arg, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_Action_o *pSVar1;
		code *pcVar2;

		pSVar1 = this->_callback;
		if (pSVar1 != (System_Action_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,pSVar1->super.super.method);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6302D0 Offset: 0x62F6D0 VA: 0x1806302D0
	internal void <SetCancelCallback>b__1(BaseEventData data)
	{
		// Ghidra: void VoxelBusters_EssentialKit_AlertDialog_CallbackWrapper__Invoke__ICF8(VoxelBusters_EssentialKit_AlertDialog_CallbackWrapper_o *this, Il2CppObject *arg, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_Action_o *pSVar1;
		code *pcVar2;

		pSVar1 = this->_callback;
		if (pSVar1 != (System_Action_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,pSVar1->super.super.method);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}
}
