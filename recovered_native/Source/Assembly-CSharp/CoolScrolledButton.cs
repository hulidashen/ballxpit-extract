// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CoolScrolledButton
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CoolScrolledButton : CoolButton, IBeginDragHandler, IEventSystemHandler, IDragHandler, IEndDragHandler // TypeDefIndex: 108
{
	// Fields
	private ScrollRect _scrollRect; // 0x110
	private bool _isDragging; // 0x118

	// Methods

	// RVA: 0x3AB7A0 Offset: 0x3AABA0 VA: 0x1803AB7A0
	private void OnTransformParentChanged()
	{
		// Ghidra: void CoolScrolledButton__OnTransformParentChanged(CoolScrolledButton_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_scrollRect = (UnityEngine_UI_ScrollRect_o *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_scrollRect >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x3AB3B0 Offset: 0x3AA7B0 VA: 0x1803AB3B0 Slot: 33
	public void OnBeginDrag(PointerEventData eventData)
	{
		// Ghidra: void CoolScrolledButton__OnBeginDrag(CoolScrolledButton_o *this, UnityEngine_EventSystems_PointerEventData_o *eventData, MethodInfo *method)
		CoolScrolledButton_c *pCVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_UI_ScrollRect_o *pUVar4;

		if (DAT_183441d5f == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_1938/*"OnBeginDrag"*/);
			DAT_183441d5f = '\x01';
		}
		pCVar1 = this->klass;
		this->super._isPointerDown = false;
		(*(pCVar1->vtable)._28_ReevaluateState.methodPtr)(this);
		pUVar4 = this->_scrollRect;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pUVar4 = (UnityEngine_UI_ScrollRect_o *)UnityEngine_Component__GetComponentInParent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B67B0 *)Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
			this->_scrollRect = pUVar4;
			thunk_FUN_180331db0(&this->_scrollRect,pUVar4);
		}
		pUVar4 = this->_scrollRect;
		if (pUVar4 != (UnityEngine_UI_ScrollRect_o *)0x0) {
			UnityEngine_Component__SendMessage((UnityEngine_Component_o *)pUVar4,"OnBeginDrag",(Il2CppObject *)eventData);
			this->_isDragging = true;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3AB4B0 Offset: 0x3AA8B0 VA: 0x1803AB4B0 Slot: 34
	public void OnDrag(PointerEventData eventData)
	{
		// Ghidra: void CoolScrolledButton__OnDrag(CoolScrolledButton_o *this, UnityEngine_EventSystems_PointerEventData_o *eventData, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_UI_ScrollRect_o *pUVar3;

		if (DAT_183441d60 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_1968/*"OnDrag"*/);
			DAT_183441d60 = '\x01';
		}
		pUVar3 = this->_scrollRect;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pUVar3 = (UnityEngine_UI_ScrollRect_o *)UnityEngine_Component__GetComponentInParent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B67B0 *)Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
			this->_scrollRect = pUVar3;
			thunk_FUN_180331db0(&this->_scrollRect,pUVar3);
		}
		pUVar3 = this->_scrollRect;
		if (pUVar3 != (UnityEngine_UI_ScrollRect_o *)0x0) {
			UnityEngine_Component__SendMessage((UnityEngine_Component_o *)pUVar3,"OnDrag",(Il2CppObject *)eventData);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3AB580 Offset: 0x3AA980 VA: 0x1803AB580 Slot: 35
	public void OnEndDrag(PointerEventData eventData)
	{
		// Ghidra: void CoolScrolledButton__OnEndDrag(CoolScrolledButton_o *this, UnityEngine_EventSystems_PointerEventData_o *eventData, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_UI_ScrollRect_o *pUVar3;

		if (DAT_183441d61 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_1980/*"OnEndDrag"*/);
			DAT_183441d61 = '\x01';
		}
		pUVar3 = this->_scrollRect;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pUVar3 = (UnityEngine_UI_ScrollRect_o *)UnityEngine_Component__GetComponentInParent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B67B0 *)Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
			this->_scrollRect = pUVar3;
			thunk_FUN_180331db0(&this->_scrollRect,pUVar3);
		}
		pUVar3 = this->_scrollRect;
		if (pUVar3 != (UnityEngine_UI_ScrollRect_o *)0x0) {
			UnityEngine_Component__SendMessage((UnityEngine_Component_o *)pUVar3,"OnEndDrag",(Il2CppObject *)eventData);
			this->_isDragging = false;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3AB660 Offset: 0x3AAA60 VA: 0x1803AB660 Slot: 31
	public override void OnPointerDown(PointerEventData eventData)
	{
		// Ghidra: void CoolScrolledButton__OnPointerDown(CoolScrolledButton_o *this, UnityEngine_EventSystems_PointerEventData_o *eventData, MethodInfo *method)
		bool bVar1;
		DelegateUtl_NoArgsEvent_o *pDVar2;
		char cVar3;
		UnityEngine_EventSystems_EventSystem_o *eventSystem;
		UnityEngine_EventSystems_PointerEventData_o *__this_00;

		if (DAT_183441d62 == '\0') {
			FUN_1802b54c0(&CoolButton_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_PointerEventData_TypeInfo);
			DAT_183441d62 = '\x01';
		}
		bVar1 = this->super._isPointerInside;
		this->super._isPointerDown = true;
		if ((bVar1 == false) && (this->_isDragging == false)) {
			eventSystem = UnityEngine_EventSystems_EventSystem__get_current();
			__this_00 = (UnityEngine_EventSystems_PointerEventData_o *)thunk_FUN_1802f0450(UnityEngine_EventSystems_PointerEventData_TypeInfo);
			UnityEngine_EventSystems_PointerEventData___ctor(__this_00,eventSystem);
			CoolButton__OnPointerEnter((CoolButton_o *)this,__this_00);
		}
		this->ReevaluateState(0) /*virtual slot 28*/;
		cVar3 = this->IsInteractable() /*virtual slot 19*/;
		if (cVar3 != '\0') {
			CoolButton_TypeInfo->static_fields->sPressedBtn = (CoolButton_o *)this;
			thunk_FUN_180331db0(CoolButton_TypeInfo->static_fields,this);
			if (this->super.OnPressed != (DelegateUtl_NoArgsEvent_o *)0x0) {
				pDVar2 = this->super.OnPressed;
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				(*(code *)pDVar2->super.super.invoke_impl)(pDVar2->super.super.method_code,pDVar2->super.super.method);
				return;
			}
		}
		return;
	}

	// RVA: 0x3AB7C0 Offset: 0x3AABC0 VA: 0x1803AB7C0 Slot: 32
	public override void RunOnPointerUp(PointerEventData.InputButton btn)
	{
		// Ghidra: void CoolScrolledButton__RunOnPointerUp(CoolScrolledButton_o *this, int32_t btn, MethodInfo *method)
		CoolScrolledButton_c *pCVar1;
		char cVar2;
		DelegateUtl_NoArgsEvent_o *pDVar3;

		if (((this->super._isInteractable != false) && (((this->super._isPointerDown != false && (this->super._isPointerInside != false)) || (this->super._isSelected != false)))) && (this->_isDragging == false)) {
			if (btn == 0) {
				if (this->super.OnClicked == (DelegateUtl_NoArgsEvent_o *)0x0) goto LAB_1803ab831;
				pDVar3 = this->super.OnClicked;
			}
			else {
				if ((btn != 1) || (this->super.OnRightClicked == (DelegateUtl_NoArgsEvent_o *)0x0)) goto LAB_1803ab831;
				pDVar3 = this->super.OnRightClicked;
			}
			(*(code *)pDVar3->super.super.invoke_impl)(pDVar3->super.super.method_code,pDVar3->super.super.method);
		}
	LAB_1803ab831:
		pCVar1 = this->klass;
		this->super._isPointerDown = false;
		cVar2 = (*(pCVar1->vtable)._19_IsInteractable.methodPtr)(this,(pCVar1->vtable)._19_IsInteractable.method);
		if (cVar2 != '\0') {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->ReevaluateState(0) /*virtual slot 28*/;
			return;
		}
		return;
	}

	// RVA: 0x3AAC40 Offset: 0x3AA040 VA: 0x1803AAC40
	public void .ctor()
	{
		// Ghidra: void CoolButton___ctor__ICF6(CoolButton_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		CoolSelectable_o *pCVar1;
		undefined4 uVar2;
		undefined4 uVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		undefined4 uVar6;
		undefined4 uVar7;
		undefined4 uVar8;
		UnityEngine_UI_CoolNav_o *pUVar9;
		UnityEngine_UI_CoolNav_o UStack_38;

		this->_btnState = 4;
		this->_isInteractable = true;
		this->super.IsSelectable = true;
		pUVar9 = UnityEngine_UI_CoolNav__get_defaultNavigation(&UStack_38);
		uVar2 = *(undefined4 *)&pUVar9->field_0x4;
		uVar3 = *(undefined4 *)&pUVar9->_selectOnUp;
		uVar4 = *(undefined4 *)((longlong)&pUVar9->_selectOnUp + 4);
		uVar5 = *(undefined4 *)&pUVar9->_selectOnDown;
		uVar6 = *(undefined4 *)((longlong)&pUVar9->_selectOnDown + 4);
		uVar7 = *(undefined4 *)&pUVar9->_selectOnLeft;
		uVar8 = *(undefined4 *)((longlong)&pUVar9->_selectOnLeft + 4);
		pCVar1 = pUVar9->_selectOnRight;
		this->super.Nav._mode = pUVar9->_mode;
		*(undefined4 *)&this->super.Nav.field_0x4 = uVar2;
		*(undefined4 *)&this->super.Nav._selectOnUp = uVar3;
		*(undefined4 *)((longlong)&this->super.Nav._selectOnUp + 4) = uVar4;
		*(undefined4 *)&this->super.Nav._selectOnDown = uVar5;
		*(undefined4 *)((longlong)&this->super.Nav._selectOnDown + 4) = uVar6;
		*(undefined4 *)&this->super.Nav._selectOnLeft = uVar7;
		*(undefined4 *)((longlong)&this->super.Nav._selectOnLeft + 4) = uVar8;
		this->super.Nav._selectOnRight = pCVar1;
		thunk_FUN_180331db0(&this->super.Nav._selectOnUp);
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}
