// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PetNameUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PetNameUI : OverlayUI // TypeDefIndex: 1154
{
	// Fields
	public static PetNameUI I; // 0x0
	public PetDisplayItem DispItem; // 0x120
	public TMP_InputField InputName; // 0x128
	public CoolButton BtnConfirm; // 0x130
	private PetInst _tgtPet; // 0x138

	// Methods

	// RVA: 0x572750 Offset: 0x571B50 VA: 0x180572750
	private void Awake()
	{
		// Ghidra: void PetNameUI__Awake(PetNameUI_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		TMPro_TMP_InputField_o *pTVar2;
		UnityEngine_Events_UnityEvent_T0__o *pUVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		System_IOAsyncCallback_o *pSVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;

		if (DAT_18344283d == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_PetNameUI_OnConfirmClicked__);
			FUN_1802b54c0(&Method_PetNameUI_OnInputChanged__);
			FUN_1802b54c0(&Method_PetNameUI_OnSubmitted__);
			FUN_1802b54c0(&UnityEngine_Events_UnityAction<string>_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Events_UnityEvent<string>_AddListener__);
			DAT_18344283d = '\x01';
		}
		pCVar1 = this->BtnConfirm;
		if (pCVar1 != (CoolButton_o *)0x0) {
			pDVar5 = pCVar1->OnClicked;
			__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_PetNameUI_OnConfirmClicked__);
			pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
			if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar5;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				pCVar1->OnClicked = pDVar7;
				pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar5;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar1->OnClicked);
			pTVar2 = this->InputName;
			if (pTVar2 != (TMPro_TMP_InputField_o *)0x0) {
				pUVar3 = (UnityEngine_Events_UnityEvent_T0__o *)pTVar2->m_OnValueChanged;
				pSVar6 = (System_IOAsyncCallback_o *)thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<string>_TypeInfo);
				System_IOAsyncCallback___ctor__ICF7(pSVar6,(Il2CppObject *)this,(intptr_t)Method_PetNameUI_OnInputChanged__);
				if (pUVar3 != (UnityEngine_Events_UnityEvent_T0__o *)0x0) {
					UnityEngine_Events_UnityEvent<object>__AddListener(pUVar3,(UnityEngine_Events_UnityAction_T0__o *)pSVar6,(MethodInfo_D036B0 *)Method_UnityEngine_Events_UnityEvent<string>_AddListener__);
					pTVar2 = this->InputName;
					if (pTVar2 != (TMPro_TMP_InputField_o *)0x0) {
						pUVar3 = (UnityEngine_Events_UnityEvent_T0__o *)pTVar2->m_OnSubmit;
						pSVar6 = (System_IOAsyncCallback_o *)thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<string>_TypeInfo);
						System_IOAsyncCallback___ctor__ICF7(pSVar6,(Il2CppObject *)this,(intptr_t)Method_PetNameUI_OnSubmitted__);
						if (pUVar3 != (UnityEngine_Events_UnityEvent_T0__o *)0x0) {
							UnityEngine_Events_UnityEvent<object>__AddListener(pUVar3,(UnityEngine_Events_UnityAction_T0__o *)pSVar6,(MethodInfo_D036B0 *)Method_UnityEngine_Events_UnityEvent<string>_AddListener__);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x5726E0 Offset: 0x571AE0 VA: 0x1805726E0
	public void Activate(PetInst tgt)
	{
		// Ghidra: void PetNameUI__Activate(PetNameUI_o *this, PetInst_o *tgt, MethodInfo *method)
		PetDisplayItem_o *pPVar1;
		code *pcVar2;

		this->_tgtPet = tgt;
		thunk_FUN_180331db0(&this->_tgtPet);
		pPVar1 = this->DispItem;
		if (pPVar1 != (PetDisplayItem_o *)0x0) {
			pPVar1->_tgtPet = tgt;
			thunk_FUN_180331db0(&pPVar1->_tgtPet,tgt);
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->Activate() /*virtual slot 24*/;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x572A10 Offset: 0x571E10 VA: 0x180572A10
	private void OnInputChanged(string n)
	{
		// Ghidra: void PetNameUI__OnInputChanged(PetNameUI_o *this, System_String_o *n, MethodInfo *method)
		CoolButton_o *__this_00;
		code *pcVar1;
		bool bVar2;

		__this_00 = this->BtnConfirm;
		bVar2 = System_String__IsNullOrWhiteSpace(n);
		if (__this_00 != (CoolButton_o *)0x0) {
			CoolButton__SetInteractable(__this_00,!bVar2,false);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x572A50 Offset: 0x571E50 VA: 0x180572A50
	private void OnSubmitted(string n)
	{
		// Ghidra: void PetNameUI__OnSubmitted(PetNameUI_o *this, System_String_o *n, MethodInfo *method)
		CoolButton_o *pCVar1;
		TMPro_TMP_InputField_o *pTVar2;
		PetInst_o *pPVar3;
		HatcheryUI_o *pHVar4;
		PetDisplayItem_o *pPVar5;
		SaveMgr_o *__this_00;
		code *pcVar6;
		char cVar7;

		pCVar1 = this->BtnConfirm;
		if (pCVar1 != (CoolButton_o *)0x0) {
			cVar7 = pCVar1->IsInteractable() /*virtual slot 19*/;
			if (cVar7 == '\0') {
				return;
			}
			if (DAT_18344283e == '\0') {
				FUN_1802b54c0(&HatcheryUI_TypeInfo);
				FUN_1802b54c0(&SaveMgr_TypeInfo);
				DAT_18344283e = '\x01';
			}
			pTVar2 = this->InputName;
			if (pTVar2 != (TMPro_TMP_InputField_o *)0x0) {
				pPVar3 = this->_tgtPet;
				if (pPVar3 != (PetInst_o *)0x0) {
					pPVar3->Name = pTVar2->m_Text;
					thunk_FUN_180331db0(&pPVar3->Name);
					pHVar4 = HatcheryUI_TypeInfo->static_fields->I;
					if ((pHVar4 != (HatcheryUI_o *)0x0) && (pPVar5 = pHVar4->HatchedDisplay, pPVar5 != (PetDisplayItem_o *)0x0)) {
						pPVar5->_tgtPet = this->_tgtPet;
						thunk_FUN_180331db0(&pPVar5->_tgtPet);
						__this_00 = SaveMgr_TypeInfo->static_fields->I;
						if (__this_00 != (SaveMgr_o *)0x0) {
							SaveMgr__MarkMetaDirty(__this_00);
							/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
							this->Deactivate() /*virtual slot 25*/;
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x572930 Offset: 0x571D30 VA: 0x180572930
	private void OnConfirmClicked()
	{
		// Ghidra: void PetNameUI__OnConfirmClicked(PetNameUI_o *this, MethodInfo *method)
		TMPro_TMP_InputField_o *pTVar1;
		PetInst_o *pPVar2;
		HatcheryUI_o *pHVar3;
		PetDisplayItem_o *pPVar4;
		SaveMgr_o *__this_00;
		code *pcVar5;

		if (DAT_18344283e == '\0') {
			FUN_1802b54c0(&HatcheryUI_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_18344283e = '\x01';
		}
		pTVar1 = this->InputName;
		if (pTVar1 != (TMPro_TMP_InputField_o *)0x0) {
			pPVar2 = this->_tgtPet;
			if (pPVar2 != (PetInst_o *)0x0) {
				pPVar2->Name = pTVar1->m_Text;
				thunk_FUN_180331db0(&pPVar2->Name);
				pHVar3 = HatcheryUI_TypeInfo->static_fields->I;
				if ((pHVar3 != (HatcheryUI_o *)0x0) && (pPVar4 = pHVar3->HatchedDisplay, pPVar4 != (PetDisplayItem_o *)0x0)) {
					pPVar4->_tgtPet = this->_tgtPet;
					thunk_FUN_180331db0(&pPVar4->_tgtPet);
					__this_00 = SaveMgr_TypeInfo->static_fields->I;
					if (__this_00 != (SaveMgr_o *)0x0) {
						SaveMgr__MarkMetaDirty(__this_00);
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						this->Deactivate() /*virtual slot 25*/;
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x572B60 Offset: 0x571F60 VA: 0x180572B60
	public void .ctor()
	{
		// Ghidra: void PetNameUI___ctor(PetNameUI_o *this, MethodInfo *method)
		if (DAT_18344283f == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_18344283f = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}
