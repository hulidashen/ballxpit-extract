// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.UIElementInfo
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[AddComponentMenu("")]
public abstract class UIElementInfo : MonoBehaviour, ISelectHandler, IEventSystemHandler // TypeDefIndex: 1498
{
	// Fields
	public string identifier; // 0x20
	public int intData; // 0x28
	public Text text; // 0x30
	[CompilerGenerated]
	private Action<GameObject> OnSelectedEvent; // 0x38

	// Methods

	[CompilerGenerated]
	// RVA: 0x630FA0 Offset: 0x6303A0 VA: 0x180630FA0
	public void add_OnSelectedEvent(Action<GameObject> value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_UIElementInfo__add_OnSelectedEvent(Rewired_UI_ControlMapper_UIElementInfo_o *this, System_Action_GameObject__o *value, MethodInfo *method)
		code *pcVar1;
		System_Action_GameObject__c *pSVar2;
		System_Delegate_o *pSVar3;
		System_Delegate_o *pSVar4;
		System_Action_GameObject__o *pSVar5;
		System_Action_GameObject__o *a;
		bool bVar6;

		if (DAT_183442ea2 == '\0') {
			FUN_1802b54c0(&System_Action<GameObject>_TypeInfo);
			DAT_183442ea2 = '\x01';
		}
		a = this->OnSelectedEvent;
		do {
			pSVar3 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			pSVar2 = System_Action<GameObject>_TypeInfo;
			pSVar4 = pSVar3;
			if (pSVar3 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)thunk_FUN_1802ef2d0(pSVar3,System_Action<GameObject>_TypeInfo);
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar3,pSVar2);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar5 = (System_Action_GameObject__o *)FUN_1802ba6a0(&this->OnSelectedEvent,pSVar4);
			bVar6 = pSVar5 != a;
			a = pSVar5;
		} while (bVar6);
		return;
	}

	[CompilerGenerated]
	// RVA: 0x631050 Offset: 0x630450 VA: 0x180631050
	public void remove_OnSelectedEvent(Action<GameObject> value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_UIElementInfo__remove_OnSelectedEvent(Rewired_UI_ControlMapper_UIElementInfo_o *this, System_Action_GameObject__o *value, MethodInfo *method)
		code *pcVar1;
		System_Action_GameObject__c *pSVar2;
		System_Delegate_o *pSVar3;
		System_Delegate_o *pSVar4;
		System_Action_GameObject__o *pSVar5;
		System_Action_GameObject__o *source;
		bool bVar6;

		if (DAT_183442ea3 == '\0') {
			FUN_1802b54c0(&System_Action<GameObject>_TypeInfo);
			DAT_183442ea3 = '\x01';
		}
		source = this->OnSelectedEvent;
		do {
			pSVar3 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			pSVar2 = System_Action<GameObject>_TypeInfo;
			pSVar4 = pSVar3;
			if (pSVar3 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)thunk_FUN_1802ef2d0(pSVar3,System_Action<GameObject>_TypeInfo);
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar3,pSVar2);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar5 = (System_Action_GameObject__o *)FUN_1802ba6a0(&this->OnSelectedEvent,pSVar4);
			bVar6 = pSVar5 != source;
			source = pSVar5;
		} while (bVar6);
		return;
	}

	// RVA: 0x630F60 Offset: 0x630360 VA: 0x180630F60 Slot: 4
	public void OnSelect(BaseEventData eventData)
	{
		// Ghidra: void Rewired_UI_ControlMapper_UIElementInfo__OnSelect(Rewired_UI_ControlMapper_UIElementInfo_o *this, UnityEngine_EventSystems_BaseEventData_o *eventData, MethodInfo *method)
		System_Action_GameObject__o *pSVar1;
		code *UNRECOVERED_JUMPTABLE;
		UnityEngine_GameObject_o *pUVar2;

		if (this->OnSelectedEvent != (System_Action_GameObject__o *)0x0) {
			pSVar1 = this->OnSelectedEvent;
			pUVar2 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			UNRECOVERED_JUMPTABLE = (code *)pSVar1->super.super.invoke_impl;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*UNRECOVERED_JUMPTABLE)(pSVar1->super.super.method_code,pUVar2,pSVar1->super.super.method,UNRECOVERED_JUMPTABLE);
			return;
		}
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	protected void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
