// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BtnPromptImg
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BtnPromptImg : MonoBehaviour // TypeDefIndex: 982
{
	// Fields
	public Image TgtImg; // 0x20
	public bool ShowController; // 0x28
	public ControllerBtn TgtControllerBtn; // 0x2C
	public bool IsDirectionalFaceBtn; // 0x30
	public CardinalDir TgtFaceBtnDir; // 0x34
	public bool ShowKeyboard; // 0x38
	public KeyboardBtn TgtKeyboardBtn; // 0x3C
	public bool ShowTouch; // 0x40
	private bool _inited; // 0x41

	// Methods

	// RVA: 0x5014A0 Offset: 0x5008A0 VA: 0x1805014A0
	private void Reset()
	{
		// Ghidra: void BtnPromptImg__Reset(BtnPromptImg_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_UI_Image_o *pUVar4;
		uint uVar5;

		if (DAT_183442593 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Image>__);
			DAT_183442593 = '\x01';
		}
		pUVar4 = (UnityEngine_UI_Image_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Image>__);
		this->TgtImg = pUVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->TgtImg >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x5014F0 Offset: 0x5008F0 VA: 0x1805014F0
	private void Start()
	{
		// Ghidra: void BtnPromptImg__Start(BtnPromptImg_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar3;
		DelegateUtl_NoArgsEvent_o *pDVar4;

		if (DAT_183442594 == '\0') {
			FUN_1802b54c0(&Method_BtnPromptImg_OnInputChanged__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183442594 = '\x01';
		}
		this->_inited = true;
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 == (InputMgr_o *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		pDVar3 = pIVar1->OnInputTypeChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_BtnPromptImg_OnInputChanged__);
		pDVar3 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar3,(System_Delegate_o *)__this_00);
		if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pIVar1->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar4 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar4 = pDVar3;
			}
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar3,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pIVar1->OnInputTypeChanged = pDVar4;
			pDVar4 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar4 = pDVar3;
			}
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar3,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		thunk_FUN_180331db0(&pIVar1->OnInputTypeChanged);
		BtnPromptImg__OnInputChanged(this);
		return;
	}

	// RVA: 0x501180 Offset: 0x500580 VA: 0x180501180
	private void OnDestroy()
	{
		// Ghidra: void BtnPromptImg__OnDestroy(BtnPromptImg_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;

		if (DAT_183442595 == '\0') {
			FUN_1802b54c0(&Method_BtnPromptImg_OnInputChanged__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442595 = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pDVar4 = pIVar1->OnInputTypeChanged;
			__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_BtnPromptImg_OnInputChanged__);
			pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar4,(System_Delegate_o *)__this_00);
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pIVar1->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar5 = pDVar4;
				}
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pIVar1->OnInputTypeChanged = pDVar5;
				pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar5 = pDVar4;
				}
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
			thunk_FUN_180331db0(&pIVar1->OnInputTypeChanged);
		}
		return;
	}

	// RVA: 0x501310 Offset: 0x500710 VA: 0x180501310
	private void OnEnable()
	{
		// Ghidra: void BtnPromptImg__OnEnable(BtnPromptImg_o *this, MethodInfo *method)
		if (this->_inited != false) {
			BtnPromptImg__OnInputChanged(this);
			return;
		}
		return;
	}

	// RVA: 0x501320 Offset: 0x500720 VA: 0x180501320
	private void OnInputChanged()
	{
		// Ghidra: void BtnPromptImg__OnInputChanged(BtnPromptImg_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		UnityEngine_UI_Image_o *__this_00;
		InputIconMgr_o *__this_01;
		code *pcVar2;
		UnityEngine_GameObject_o *__this_02;
		UnityEngine_Sprite_o *value;
		bool value_00;

		if (DAT_183442596 == '\0') {
			FUN_1802b54c0(&InputIconMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183442596 = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180501499;
		if (pIVar1->LastControlType == 1) {
			__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto LAB_180501499;
			value_00 = this->ShowController;
	LAB_180501430:
			UnityEngine_GameObject__SetActive(__this_02,value_00);
		}
		else {
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180501499;
			if (pIVar1->LastControlType == 0) {
				__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto LAB_180501499;
				value_00 = this->ShowKeyboard;
				goto LAB_180501430;
			}
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180501499;
			if (pIVar1->LastControlType == 2) {
				__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto LAB_180501499;
				value_00 = this->ShowTouch;
				goto LAB_180501430;
			}
		}
		__this_00 = this->TgtImg;
		__this_01 = InputIconMgr_TypeInfo->static_fields->I;
		if (this->IsDirectionalFaceBtn == false) {
			if (__this_01 == (InputIconMgr_o *)0x0) goto LAB_180501499;
			value = InputIconMgr__GetBtnSprite(__this_01,this->TgtControllerBtn,this->TgtKeyboardBtn);
		}
		else {
			if (__this_01 == (InputIconMgr_o *)0x0) goto LAB_180501499;
			value = InputIconMgr__GetFaceBtnSprite(__this_01,this->TgtFaceBtnDir);
		}
		if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
			UnityEngine_UI_Image__set_sprite(__this_00,value);
			return;
		}
	LAB_180501499:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x501630 Offset: 0x500A30 VA: 0x180501630
	public void .ctor()
	{
		// Ghidra: void BtnPromptImg___ctor(BtnPromptImg_o *this, MethodInfo *method)
		this->ShowController = true;
		this->ShowKeyboard = true;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
