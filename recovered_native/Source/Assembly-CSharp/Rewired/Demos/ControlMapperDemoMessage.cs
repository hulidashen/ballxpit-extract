// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Demos.ControlMapperDemoMessage（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Demos
[AddComponentMenu("")]
public class ControlMapperDemoMessage : MonoBehaviour // TypeDefIndex: 1510
{
	// Fields
	public ControlMapper controlMapper; // 0x20
	public Selectable defaultSelectable; // 0x28

	// Methods

	// RVA: 0x61D5E0 Offset: 0x61C9E0 VA: 0x18061D5E0
	private void Awake()
	{
		// Ghidra: void Rewired_Demos_ControlMapperDemoMessage__Awake(Rewired_Demos_ControlMapperDemoMessage_o *this, MethodInfo *method)
		Rewired_UI_ControlMapper_ControlMapper_o *pRVar1;
		code *pcVar2;
		bool bVar3;
		System_Action_o *pSVar4;

		if (DAT_183442ec9 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Demos_ControlMapperDemoMessage_OnControlMapperClosed__);
			FUN_1802b54c0(&Method_Rewired_Demos_ControlMapperDemoMessage_OnControlMapperOpened__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ec9 = '\x01';
		}
		pRVar1 = this->controlMapper;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pRVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			return;
		}
		pRVar1 = this->controlMapper;
		pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
		System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_Rewired_Demos_ControlMapperDemoMessage_OnControlMapperClosed__);
		if (pRVar1 != (Rewired_UI_ControlMapper_ControlMapper_o *)0x0) {
			Rewired_UI_ControlMapper_ControlMapper__add_ScreenClosedEvent(pRVar1,pSVar4);
			pRVar1 = this->controlMapper;
			pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_Rewired_Demos_ControlMapperDemoMessage_OnControlMapperOpened__);
			if (pRVar1 != (Rewired_UI_ControlMapper_ControlMapper_o *)0x0) {
				Rewired_UI_ControlMapper_ControlMapper__add_ScreenOpenedEvent(pRVar1,pSVar4);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x61D900 Offset: 0x61CD00 VA: 0x18061D900
	private void Start()
	{
		// Ghidra: void Rewired_Demos_ControlMapperDemoMessage__Start(Rewired_Demos_ControlMapperDemoMessage_o *this, MethodInfo *method)
		Rewired_Demos_ControlMapperDemoMessage__SelectDefault(this);
		return;
	}

	// RVA: 0x61D6F0 Offset: 0x61CAF0 VA: 0x18061D6F0
	private void OnControlMapperClosed()
	{
		// Ghidra: void Rewired_Demos_ControlMapperDemoMessage__OnControlMapperClosed(Rewired_Demos_ControlMapperDemoMessage_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_GameObject_o *__this_00;
		Il2CppObject *msg;

		__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(__this_00,true);
			if (DAT_183442ecb == '\0') {
				FUN_1802b54c0(&Rewired_Demos_ControlMapperDemoMessage_<SelectDefaultDeferred>d__7_TypeInfo);
				DAT_183442ecb = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Demos_ControlMapperDemoMessage_<SelectDefaultDeferred>d__7_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[2].klass = (Il2CppClass *)this;
			thunk_FUN_180331db0(msg + 2,this);
			UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,(System_Collections_IEnumerator_o *)msg);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3C4C90 Offset: 0x3C4090 VA: 0x1803C4C90
	private void OnControlMapperOpened()
	{
		// Ghidra: void PrivateBetaText__Awake__ICF4(PrivateBetaText_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		UnityEngine_GameObject_o *__this_00;

		__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(__this_00,false);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x61D800 Offset: 0x61CC00 VA: 0x18061D800
	private void SelectDefault()
	{
		// Ghidra: void Rewired_Demos_ControlMapperDemoMessage__SelectDefault(Rewired_Demos_ControlMapperDemoMessage_o *this, MethodInfo *method)
		UnityEngine_UI_Selectable_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_EventSystems_EventSystem_o *pUVar4;
		UnityEngine_GameObject_o *selected;

		if (DAT_183442eca == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442eca = '\x01';
		}
		pUVar4 = UnityEngine_EventSystems_EventSystem__get_current();
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			pUVar1 = this->defaultSelectable;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pUVar4 = UnityEngine_EventSystems_EventSystem__get_current();
				pUVar1 = this->defaultSelectable;
				if ((pUVar1 != (UnityEngine_UI_Selectable_o *)0x0) && (selected = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1),pUVar4 != (UnityEngine_EventSystems_EventSystem_o *)0x0)) {
					UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(pUVar4,selected);
					return;
				}
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		return;
	}

	[IteratorStateMachine(typeof(ControlMapperDemoMessage.<SelectDefaultDeferred>d__7))]
	// RVA: 0x61D790 Offset: 0x61CB90 VA: 0x18061D790
	private IEnumerator SelectDefaultDeferred()
	{
		// Ghidra: System_Collections_IEnumerator_o * Rewired_Demos_ControlMapperDemoMessage__SelectDefaultDeferred(Rewired_Demos_ControlMapperDemoMessage_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442ecb == '\0') {
			FUN_1802b54c0(&Rewired_Demos_ControlMapperDemoMessage_<SelectDefaultDeferred>d__7_TypeInfo);
			DAT_183442ecb = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Demos_ControlMapperDemoMessage_<SelectDefaultDeferred>d__7_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		return (System_Collections_IEnumerator_o *)msg;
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
private sealed class ControlMapperDemoMessage.<SelectDefaultDeferred>d__7 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 1509
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public ControlMapperDemoMessage <>4__this; // 0x20

	// Properties
	private object System.Collections.Generic.IEnumerator<System.Object>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x630220 Offset: 0x62F620 VA: 0x180630220 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool Rewired_Demos_ControlMapperDemoMessage_<SelectDefaultDeferred>d__7__MoveNext(Rewired_Demos_ControlMapperDemoMessage__SelectDefaultDeferred_d__7_o *this, MethodInfo *method)
		int iVar1;
		Rewired_Demos_ControlMapperDemoMessage_o *__this_00;
		code *pcVar2;
		undefined uVar3;

		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			this->__2__current = (Il2CppObject *)0x0;
			thunk_FUN_180331db0(&this->__2__current,0);
			this->__1__state = 1;
			return true;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			if (__this_00 == (Rewired_Demos_ControlMapperDemoMessage_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar3 = (*pcVar2)();
				return (bool)uVar3;
			}
			Rewired_Demos_ControlMapperDemoMessage__SelectDefault(__this_00);
		}
		return false;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 4
	private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x630290 Offset: 0x62F690 VA: 0x180630290 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void Rewired_Demos_ControlMapperDemoMessage_<SelectDefaultDeferred>d__7__System_Collections_IEnumerator_Reset(Rewired_Demos_ControlMapperDemoMessage__SelectDefaultDeferred_d__7_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_Rewired_Demos_ControlMapperDemoMessage_<SelectDefaultDeferred>d__7_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}
}
