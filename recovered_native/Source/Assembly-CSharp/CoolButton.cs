// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CoolButton
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CoolButton : CoolSelectable, IPointerDownHandler, IEventSystemHandler, IPointerUpHandler, IPointerEnterHandler, IPointerExitHandler // TypeDefIndex: 98
{
	// Fields
	public static CoolButton sPressedBtn; // 0x0
	public DelegateUtl.NoArgsEvent OnHover; // 0xB0
	public DelegateUtl.NoArgsEvent OnHoverExit; // 0xB8
	public DelegateUtl.NoArgsEvent OnPressed; // 0xC0
	public DelegateUtl.NoArgsEvent OnClicked; // 0xC8
	public DelegateUtl.NoArgsEvent OnRightClicked; // 0xD0
	public DelegateUtl.NoArgsEvent OnSelected; // 0xD8
	public DelegateUtl.NoArgsEvent OnDeselected; // 0xE0
	public DelegateUtl.NoArgsEvent OnStateChanged; // 0xE8
	[Header("Click Config")]
	public CoolButtonViz Viz; // 0xF0
	protected CoolButtonState _btnState; // 0xF8
	[Header("Refs")]
	protected bool _isInteractable; // 0xFC
	public Graphic ImgBackground; // 0x100
	protected bool _isPointerDown; // 0x108
	protected bool _isPointerInside; // 0x109
	protected bool _isSelected; // 0x10A

	// Methods

	// RVA: 0x3A9C50 Offset: 0x3A9050 VA: 0x1803A9C50 Slot: 27
	protected virtual void Awake()
	{
		// Ghidra: void CoolButton__Awake(CoolButton_o *this, MethodInfo *method)
		CoolButtonViz_o *pCVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_183441d45 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d45 = '\x01';
		}
		pCVar1 = this->Viz;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pCVar1 = this->Viz;
			if (pCVar1 == (CoolButtonViz_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pCVar1->Init(this->ImgBackground) /*virtual slot 4*/;
		}
		return;
	}

	// RVA: 0x3A9DA0 Offset: 0x3A91A0 VA: 0x1803A9DA0
	private void OnEnable()
	{
		// Ghidra: void CoolButton__OnEnable(CoolButton_o *this, MethodInfo *method)
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->ReevaluateState(0) /*virtual slot 28*/;
		return;
	}

	// RVA: 0x3A9D80 Offset: 0x3A9180 VA: 0x1803A9D80
	private void OnDisable()
	{
		// Ghidra: void CoolButton__OnDisable(CoolButton_o *this, MethodInfo *method)
		this->_isPointerDown = false;
		this->_isPointerInside = false;
		this->_isSelected = false;
		return;
	}

	// RVA: 0x3AAC10 Offset: 0x3AA010 VA: 0x1803AAC10 Slot: 14
	protected override void Start()
	{
		// Ghidra: void CoolButton__Start(CoolButton_o *this, MethodInfo *method)
		undefined8 uVar1;

		uVar1 = 0;
		CoolSelectable__Init((CoolSelectable_o *)this);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->ReevaluateState(CONCAT71((int7)((ulonglong)uVar1 >> 8),1)) /*virtual slot 28*/;
		return;
	}

	// RVA: 0x3AABA0 Offset: 0x3A9FA0 VA: 0x1803AABA0
	public void SetViz(CoolButtonViz viz)
	{
		// Ghidra: void CoolButton__SetViz(CoolButton_o *this, CoolButtonViz_o *viz, MethodInfo *method)
		CoolButtonViz_o *pCVar1;
		code *pcVar2;
		UnityEngine_UI_Graphic_o *pUVar3;

		this->Viz = viz;
		thunk_FUN_180331db0(&this->Viz);
		pCVar1 = this->Viz;
		if (pCVar1 != (CoolButtonViz_o *)0x0) {
			pUVar3 = this->ImgBackground;
			pCVar1->Init(pUVar3) /*virtual slot 4*/;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->ReevaluateState(CONCAT71((int7)((ulonglong)pUVar3 >> 8),1)) /*virtual slot 28*/;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3A9D00 Offset: 0x3A9100 VA: 0x1803A9D00 Slot: 19
	public override bool IsInteractable()
	{
		// Ghidra: bool CoolButton__IsInteractable__ICF3(CoolButton_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isInteractable;
	}

	// RVA: 0x3AAB60 Offset: 0x3A9F60 VA: 0x1803AAB60
	public void SetInteractable(bool isOn, bool force = False)
	{
		// Ghidra: void CoolButton__SetInteractable(CoolButton_o *this, bool isOn, bool force, MethodInfo *method)
		CoolButton_c *pCVar1;

		if (this->_isInteractable != isOn) {
			force = true;
		}
		if (force != false) {
			pCVar1 = this->klass;
			this->_isInteractable = isOn;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(pCVar1->vtable)._28_ReevaluateState.methodPtr)(this,1,(pCVar1->vtable)._28_ReevaluateState.method);
			return;
		}
		return;
	}

	// RVA: 0x3AA460 Offset: 0x3A9860 VA: 0x1803AA460 Slot: 28
	public virtual void ReevaluateState(bool force = False)
	{
		// Ghidra: void CoolButton__ReevaluateState(CoolButton_o *this, bool force, MethodInfo *method)
		InputMgr_o *pIVar1;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE_00;
		MethodInfo *pMVar2;
		code *pcVar3;

		if (DAT_183441d46 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183441d46 = '\x01';
		}
		if (this->_isInteractable == false) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->SetButtonState(2,(ulonglong)force) /*virtual slot 30*/;
			return;
		}
		if (this->_isPointerDown == false) {
			if (this->_isPointerInside != false) goto LAB_1803aa534;
		}
		else if (this->_isPointerInside != false) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->SetButtonState(1,(ulonglong)force) /*virtual slot 30*/;
			return;
		}
		if (this->_isSelected == false) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->SetButtonState(0,(ulonglong)force) /*virtual slot 30*/;
			return;
		}
	LAB_1803aa534:
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			UNRECOVERED_JUMPTABLE_00 = (this->klass->vtable)._30_SetButtonState.methodPtr;
			pMVar2 = (this->klass->vtable)._30_SetButtonState.method;
			if (pIVar1->LastControlType != 2) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				(*UNRECOVERED_JUMPTABLE_00)(this,3,(ulonglong)force,pMVar2);
				return;
			}
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*UNRECOVERED_JUMPTABLE_00)(this,0,(ulonglong)force,pMVar2);
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3AA5B0 Offset: 0x3A99B0 VA: 0x1803AA5B0 Slot: 29
	protected virtual void RefreshViz(CoolButtonState btnState)
	{
		// Ghidra: void CoolButton__RefreshViz(CoolButton_o *this, int32_t btnState, MethodInfo *method)
		CoolButtonViz_o *pCVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_183441d47 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d47 = '\x01';
		}
		pCVar1 = this->Viz;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pCVar1 = this->Viz;
			if (pCVar1 == (CoolButtonViz_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pCVar1->ApplyViz((ulonglong)(uint)btnState,this->ImgBackground) /*virtual slot 5*/;
		}
		return;
	}

	// RVA: 0x3AA6F0 Offset: 0x3A9AF0 VA: 0x1803AA6F0 Slot: 22
	public override void RunNavSFX()
	{
		// Ghidra: void CoolButton__RunNavSFX(CoolButton_o *this, MethodInfo *method)
		CoolButtonViz_o *x;
		AudioMgr_o *pAVar1;
		code *pcVar2;
		bool bVar3;
		CoolButtonAud_o *pCVar4;

		if (DAT_183441d48 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d48 = '\x01';
		}
		x = this->Viz;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			if (DAT_183441d66 == '\0') {
				FUN_1802b54c0(&AudioMgr_TypeInfo);
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_183441d66 = '\x01';
			}
			pCVar4 = this->super.Aud;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar4,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pCVar4 = this->super.Aud;
			}
			else {
				pAVar1 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar1 == (AudioMgr_o *)0x0) goto LAB_1803aa7fd;
				pCVar4 = pAVar1->DefaultBtnAud;
			}
			if (pCVar4 == (CoolButtonAud_o *)0x0) {
	LAB_1803aa7fd:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pCVar4->OnBtnNav() /*virtual slot 4*/;
		}
		return;
	}

	// RVA: 0x3AAA60 Offset: 0x3A9E60 VA: 0x1803AAA60 Slot: 30
	public virtual void SetButtonState(CoolButtonState btnState, bool force)
	{
		// Ghidra: void CoolButton__SetButtonState(CoolButton_o *this, int32_t btnState, bool force, MethodInfo *method)
		int iVar1;
		InputMgr_o *pIVar2;
		DelegateUtl_NoArgsEvent_o *pDVar3;
		code *pcVar4;

		if (DAT_183441d49 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183441d49 = '\x01';
		}
		if (this->_btnState != btnState) {
			force = true;
		}
		if (force != false) {
			iVar1 = this->_btnState;
			this->_btnState = btnState;
			if (((iVar1 != btnState) && (btnState == 3)) && (iVar1 == 0)) {
				pIVar2 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar2 == (InputMgr_o *)0x0) {
					FUN_1802b5710();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				if (pIVar2->LastControlType == 0) {
					this->RunNavSFX() /*virtual slot 22*/;
				}
			}
			this->RefreshViz((ulonglong)(uint)btnState) /*virtual slot 29*/;
			if (this->OnStateChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
				pDVar3 = this->OnStateChanged;
				(*(code *)pDVar3->super.super.invoke_impl)(pDVar3->super.super.method_code,pDVar3->super.super.method);
			}
		}
		return;
	}

	// RVA: 0x3A9CF0 Offset: 0x3A90F0 VA: 0x1803A9CF0
	public CoolButtonState GetState()
	{
		// Ghidra: int32_t CoolButton__GetState__ICF4(CoolButton_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_btnState;
	}

	// RVA: 0x3A9DC0 Offset: 0x3A91C0 VA: 0x1803A9DC0 Slot: 31
	public virtual void OnPointerDown(PointerEventData eventData)
	{
		// Ghidra: void CoolButton__OnPointerDown(CoolButton_o *this, UnityEngine_EventSystems_PointerEventData_o *eventData, MethodInfo *method)
		InputMgr_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar1;
		code *pcVar2;
		char cVar3;
		UnityEngine_EventSystems_EventSystem_o *eventSystem;
		UnityEngine_EventSystems_PointerEventData_o *__this_01;

		if (DAT_183441d4a == '\0') {
			FUN_1802b54c0(&CoolButton_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_PointerEventData_TypeInfo);
			DAT_183441d4a = '\x01';
		}
		this->_isPointerDown = true;
		if (this->_isPointerInside == false) {
			eventSystem = UnityEngine_EventSystems_EventSystem__get_current();
			__this_01 = (UnityEngine_EventSystems_PointerEventData_o *)thunk_FUN_1802f0450(UnityEngine_EventSystems_PointerEventData_TypeInfo);
			UnityEngine_EventSystems_PointerEventData___ctor(__this_01,eventSystem);
			CoolButton__OnPointerEnter(this,__this_01);
		}
		cVar3 = this->IsInteractable() /*virtual slot 19*/;
		if (cVar3 != '\0') {
			(*(this->klass->vtable)._28_ReevaluateState.methodPtr)(this,0);
			__this_00 = InputMgr_TypeInfo->static_fields->I;
			if (__this_00 == (InputMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			InputMgr__RunHaptics(__this_00,0.0);
			CoolButton_TypeInfo->static_fields->sPressedBtn = this;
			thunk_FUN_180331db0(CoolButton_TypeInfo->static_fields,this);
			if (this->OnPressed != (DelegateUtl_NoArgsEvent_o *)0x0) {
				pDVar1 = this->OnPressed;
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
				return;
			}
		}
		return;
	}

	// RVA: 0x3A9CE0 Offset: 0x3A90E0 VA: 0x1803A9CE0
	public void CancelPressState()
	{
		// Ghidra: void CoolButton__CancelPressState(CoolButton_o *this, MethodInfo *method)
		this->_isPointerDown = false;
		return;
	}

	// RVA: 0x3AA810 Offset: 0x3A9C10 VA: 0x1803AA810 Slot: 32
	public virtual void RunOnPointerUp(PointerEventData.InputButton btn)
	{
		// Ghidra: void CoolButton__RunOnPointerUp(CoolButton_o *this, int32_t btn, MethodInfo *method)
		CoolButtonViz_o *x;
		AudioMgr_o *pAVar1;
		CoolButton_c *pCVar2;
		code *pcVar3;
		bool bVar4;
		char cVar5;
		CoolButtonAud_o *pCVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;

		if (DAT_183441d4b == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d4b = '\x01';
		}
		if ((this->_isInteractable == false) || (((this->_isPointerDown == false || (this->_isPointerInside == false)) && (this->_isSelected == false)))) goto LAB_1803aaa05;
		if (btn == 0) {
			if (CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled == false) goto LAB_1803aaa05;
			x = this->Viz;
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				pCVar6 = this->super.Aud;
				bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0);
				if (bVar4) {
					pCVar6 = this->super.Aud;
				}
				else {
					pAVar1 = AudioMgr_TypeInfo->static_fields->I;
					if (pAVar1 == (AudioMgr_o *)0x0) goto LAB_1803aaa55;
					pCVar6 = pAVar1->DefaultBtnAud;
					bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0);
					if (!bVar4) goto LAB_1803aa9e6;
					pAVar1 = AudioMgr_TypeInfo->static_fields->I;
					if (pAVar1 == (AudioMgr_o *)0x0) goto LAB_1803aaa55;
					pCVar6 = pAVar1->DefaultBtnAud;
				}
				if (pCVar6 == (CoolButtonAud_o *)0x0) {
	LAB_1803aaa55:
					FUN_1802b5710();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pCVar6->OnBtnPress() /*virtual slot 5*/;
			}
	LAB_1803aa9e6:
			if (this->OnClicked == (DelegateUtl_NoArgsEvent_o *)0x0) goto LAB_1803aaa05;
			pDVar7 = this->OnClicked;
		}
		else {
			if ((btn != 1) || (this->OnRightClicked == (DelegateUtl_NoArgsEvent_o *)0x0)) goto LAB_1803aaa05;
			pDVar7 = this->OnRightClicked;
		}
		(*(code *)pDVar7->super.super.invoke_impl)(pDVar7->super.super.method_code,pDVar7->super.super.method);
	LAB_1803aaa05:
		pCVar2 = this->klass;
		this->_isPointerDown = false;
		cVar5 = (*(pCVar2->vtable)._19_IsInteractable.methodPtr)(this,(pCVar2->vtable)._19_IsInteractable.method);
		if (cVar5 != '\0') {
			this->ReevaluateState(0) /*virtual slot 28*/;
		}
		return;
	}

	// RVA: 0x3AA1A0 Offset: 0x3A95A0 VA: 0x1803AA1A0 Slot: 24
	public void OnPointerUp(PointerEventData eventData)
	{
		// Ghidra: void CoolButton__OnPointerUp(CoolButton_o *this, UnityEngine_EventSystems_PointerEventData_o *eventData, MethodInfo *method)
		code *pcVar1;

		if (eventData != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->RunOnPointerUp((ulonglong)(uint)eventData->_button_k__BackingField) /*virtual slot 32*/;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3A9F40 Offset: 0x3A9340 VA: 0x1803A9F40 Slot: 25
	public void OnPointerEnter(PointerEventData eventData)
	{
		// Ghidra: void CoolButton__OnPointerEnter(CoolButton_o *this, UnityEngine_EventSystems_PointerEventData_o *eventData, MethodInfo *method)
		InputMgr_o *pIVar1;
		DelegateUtl_NoArgsEvent_o *pDVar2;
		code *pcVar3;
		char cVar4;

		if (DAT_183441d4c == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183441d4c = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType != 1) {
				this->_isPointerInside = true;
				CoolButtonEventMgr__SetSelectedBtn(this);
				cVar4 = this->IsInteractable() /*virtual slot 19*/;
				if (cVar4 != '\0') {
					this->ReevaluateState(0) /*virtual slot 28*/;
				}
				if (this->OnHover != (DelegateUtl_NoArgsEvent_o *)0x0) {
					pDVar2 = this->OnHover;
					/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
					(*(code *)pDVar2->super.super.invoke_impl)(pDVar2->super.super.method_code,pDVar2->super.super.method);
					return;
				}
			}
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3AA040 Offset: 0x3A9440 VA: 0x1803AA040 Slot: 26
	public void OnPointerExit(PointerEventData eventData)
	{
		// Ghidra: void CoolButton__OnPointerExit(CoolButton_o *this, UnityEngine_EventSystems_PointerEventData_o *eventData, MethodInfo *method)
		InputMgr_o *pIVar1;
		CoolButton_o *x;
		DelegateUtl_NoArgsEvent_o *pDVar2;
		code *pcVar3;
		bool bVar4;
		char cVar5;

		if (DAT_183441d4d == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d4d = '\x01';
		}
		this->_isPointerInside = false;
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 == (InputMgr_o *)0x0) {
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		if (pIVar1->LastControlType != 1) {
			x = CoolButtonEventMgr_TypeInfo->static_fields->SelectedBtn;
			bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)this);
			if (bVar4) {
				CoolButtonEventMgr__SetSelectedBtn((CoolButton_o *)0x0);
			}
		}
		if (this->OnHoverExit != (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar2 = this->OnHoverExit;
			(*(code *)pDVar2->super.super.invoke_impl)(pDVar2->super.super.method_code,pDVar2->super.super.method);
		}
		cVar5 = this->IsInteractable() /*virtual slot 19*/;
		if (cVar5 != '\0') {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->ReevaluateState(0) /*virtual slot 28*/;
			return;
		}
		return;
	}

	// RVA: 0x3AA1D0 Offset: 0x3A95D0 VA: 0x1803AA1D0 Slot: 16
	public override void OnSelect(BaseEventData eventData)
	{
		// Ghidra: void CoolButton__OnSelect(CoolButton_o *this, UnityEngine_EventSystems_BaseEventData_o *eventData, MethodInfo *method)
		CoolButton_c *pCVar1;
		DelegateUtl_NoArgsEvent_o *pDVar2;
		char cVar3;

		if (DAT_183441d4e == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			DAT_183441d4e = '\x01';
		}
		if (this->super.IsSelectable != false) {
			pCVar1 = this->klass;
			this->_isSelected = true;
			cVar3 = (*(pCVar1->vtable)._19_IsInteractable.methodPtr)(this);
			if (cVar3 != '\0') {
				this->ReevaluateState(0) /*virtual slot 28*/;
			}
			CoolButtonEventMgr__SetSelectedBtn(this);
			if (this->OnSelected != (DelegateUtl_NoArgsEvent_o *)0x0) {
				pDVar2 = this->OnSelected;
				(*(code *)pDVar2->super.super.invoke_impl)(pDVar2->super.super.method_code,pDVar2->super.super.method);
			}
			if (this->OnHover != (DelegateUtl_NoArgsEvent_o *)0x0) {
				pDVar2 = this->OnHover;
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				(*(code *)pDVar2->super.super.invoke_impl)(pDVar2->super.super.method_code,pDVar2->super.super.method);
				return;
			}
		}
		return;
	}

	// RVA: 0x3A9D10 Offset: 0x3A9110 VA: 0x1803A9D10 Slot: 17
	public override void OnDeselect(BaseEventData eventData)
	{
		// Ghidra: void CoolButton__OnDeselect(CoolButton_o *this, UnityEngine_EventSystems_BaseEventData_o *eventData, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;

		this->_isPointerInside = false;
		this->_isSelected = false;
		if (this->OnDeselected != (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar1 = this->OnDeselected;
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
		}
		if (this->OnHoverExit != (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar1 = this->OnHoverExit;
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
		}
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->ReevaluateState(0) /*virtual slot 28*/;
		return;
	}

	// RVA: 0x3AA2B0 Offset: 0x3A96B0 VA: 0x1803AA2B0 Slot: 18
	public override void OnSubmit(BaseEventData eventData)
	{
		// Ghidra: void CoolButton__OnSubmit(CoolButton_o *this, UnityEngine_EventSystems_BaseEventData_o *eventData, MethodInfo *method)
		InputMgr_o *pIVar1;
		AudioMgr_o *pAVar2;
		code *pcVar3;
		bool bVar4;
		CoolButtonAud_o *pCVar5;

		if (DAT_183441d4f == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d4f = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->_isInputAConsumed == false) {
				if (CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled != false) {
					if (this->_isInteractable != false) {
						pCVar5 = this->super.Aud;
						bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar5,(UnityEngine_Object_o *)0x0);
						if (bVar4) {
							pCVar5 = this->super.Aud;
						}
						else {
							pAVar2 = AudioMgr_TypeInfo->static_fields->I;
							if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_1803aa44f;
							pCVar5 = pAVar2->DefaultBtnAud;
						}
						if (pCVar5 == (CoolButtonAud_o *)0x0) goto LAB_1803aa44f;
						(*(pCVar5->klass->vtable)._5_OnBtnPress.methodPtr)();
					}
					pIVar1 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar1 != (InputMgr_o *)0x0) {
						InputMgr__ConsumeInputA(pIVar1);
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						this->RunOnPointerUp(0) /*virtual slot 32*/;
						return;
					}
					goto LAB_1803aa44f;
				}
			}
			return;
		}
	LAB_1803aa44f:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3AA650 Offset: 0x3A9A50 VA: 0x1803AA650
	private void Reset()
	{
		// Ghidra: void CoolButton__Reset(CoolButton_o *this, MethodInfo *method)
		bool bVar1;
		UnityEngine_UI_Graphic_o *pUVar2;

		if (DAT_183441d50 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Graphic>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d50 = '\x01';
		}
		pUVar2 = this->ImgBackground;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			pUVar2 = (UnityEngine_UI_Graphic_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Graphic>__);
			this->ImgBackground = pUVar2;
			thunk_FUN_180331db0(&this->ImgBackground,pUVar2);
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
