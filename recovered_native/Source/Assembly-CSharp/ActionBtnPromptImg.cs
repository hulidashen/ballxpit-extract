// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ActionBtnPromptImg
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ActionBtnPromptImg : MonoBehaviour // TypeDefIndex: 949
{
	// Fields
	public Image TgtImg; // 0x20
	public GameActionType TgtAction; // 0x28
	public bool ShowController; // 0x2C
	public bool ShowKeyboard; // 0x2D
	public bool ShowTouch; // 0x2E
	private bool _inited; // 0x2F

	// Methods

	// RVA: 0x4DDB50 Offset: 0x4DCF50 VA: 0x1804DDB50
	private void Reset()
	{
		// Ghidra: void ActionBtnPromptImg__Reset(ActionBtnPromptImg_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_UI_Image_o *pUVar4;
		uint uVar5;

		if (DAT_1834424e9 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Image>__);
			DAT_1834424e9 = '\x01';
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

	// RVA: 0x4DDBA0 Offset: 0x4DCFA0 VA: 0x1804DDBA0
	private void Start()
	{
		// Ghidra: void ActionBtnPromptImg__Start(ActionBtnPromptImg_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		System_Action_o *pSVar3;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;

		if (DAT_1834424ea == '\0') {
			FUN_1802b54c0(&Method_ActionBtnPromptImg_OnInputChanged__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_1834424ea = '\x01';
		}
		this->_inited = true;
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			pDVar5 = pIVar1->OnInputTypeChanged;
			pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_ActionBtnPromptImg_OnInputChanged__);
			pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar5 = pDVar7;
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pIVar1->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar6 = pDVar7;
				if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar6 = pDVar4;
				}
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar4);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pIVar1->OnInputTypeChanged = pDVar6;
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
			thunk_FUN_180331db0(&pIVar1->OnInputTypeChanged,pDVar5);
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 != (InputMgr_o *)0x0) {
				pDVar5 = pIVar1->OnBtnRemapped;
				pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_ActionBtnPromptImg_OnInputChanged__);
				pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pIVar1->OnBtnRemapped = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar4 = pDVar7;
					if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar4 = pDVar5;
					}
					if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar5);
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					pIVar1->OnBtnRemapped = pDVar4;
					if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar7 = pDVar5;
					}
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar5);
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
				}
				thunk_FUN_180331db0(&pIVar1->OnBtnRemapped);
				ActionBtnPromptImg__OnInputChanged(this);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4DD760 Offset: 0x4DCB60 VA: 0x1804DD760
	private void OnDestroy()
	{
		// Ghidra: void ActionBtnPromptImg__OnDestroy(ActionBtnPromptImg_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		System_Action_o *pSVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;

		if (DAT_1834424eb == '\0') {
			FUN_1802b54c0(&Method_ActionBtnPromptImg_OnInputChanged__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834424eb = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			return;
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			pDVar6 = pIVar1->OnInputTypeChanged;
			pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_ActionBtnPromptImg_OnInputChanged__);
			pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
			pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar6 = pDVar8;
			if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pIVar1->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar7 = pDVar8;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar5;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pIVar1->OnInputTypeChanged = pDVar7;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar6 = pDVar5;
				}
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
			thunk_FUN_180331db0(&pIVar1->OnInputTypeChanged,pDVar6);
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 != (InputMgr_o *)0x0) {
				pDVar6 = pIVar1->OnBtnRemapped;
				pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_ActionBtnPromptImg_OnInputChanged__);
				pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pIVar1->OnBtnRemapped = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar5 = pDVar8;
					if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar5 = pDVar6;
					}
					if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar6);
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					pIVar1->OnBtnRemapped = pDVar5;
					if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar8 = pDVar6;
					}
					if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar6);
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
				}
				thunk_FUN_180331db0(&pIVar1->OnBtnRemapped,pDVar8);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4DD9B0 Offset: 0x4DCDB0 VA: 0x1804DD9B0
	private void OnEnable()
	{
		// Ghidra: void ActionBtnPromptImg__OnEnable(ActionBtnPromptImg_o *this, MethodInfo *method)
		if (this->_inited != false) {
			ActionBtnPromptImg__OnInputChanged(this);
			return;
		}
		return;
	}

	// RVA: 0x4DD9C0 Offset: 0x4DCDC0 VA: 0x1804DD9C0
	private void OnInputChanged()
	{
		// Ghidra: void ActionBtnPromptImg__OnInputChanged(ActionBtnPromptImg_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		UnityEngine_UI_Image_o *__this_00;
		InputIconMgr_o *__this_01;
		code *pcVar2;
		bool bVar3;
		UnityEngine_GameObject_o *pUVar4;
		UnityEngine_Sprite_o *value;

		if (DAT_1834424ec == '\0') {
			FUN_1802b54c0(&InputIconMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834424ec = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 == (InputMgr_o *)0x0) goto LAB_1804ddb3e;
		if (pIVar1->LastControlType == 1) {
			pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804ddb3e;
			bVar3 = this->ShowController;
	LAB_1804ddad0:
			UnityEngine_GameObject__SetActive(pUVar4,bVar3);
		}
		else {
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) goto LAB_1804ddb3e;
			if (pIVar1->LastControlType == 0) {
				pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804ddb3e;
				bVar3 = this->ShowKeyboard;
				goto LAB_1804ddad0;
			}
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) goto LAB_1804ddb3e;
			if (pIVar1->LastControlType == 2) {
				pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804ddb3e;
				bVar3 = this->ShowTouch;
				goto LAB_1804ddad0;
			}
		}
		pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
			bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar4);
			if (!bVar3) {
				return;
			}
			__this_00 = this->TgtImg;
			__this_01 = InputIconMgr_TypeInfo->static_fields->I;
			if ((__this_01 != (InputIconMgr_o *)0x0) && (value = InputIconMgr__GetBtnSprite(__this_01,this->TgtAction,0), __this_00 != (UnityEngine_UI_Image_o *)0x0)) {
				UnityEngine_UI_Image__set_sprite(__this_00,value);
				return;
			}
		}
	LAB_1804ddb3e:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4DDDA0 Offset: 0x4DD1A0 VA: 0x1804DDDA0
	public void .ctor()
	{
		// Ghidra: void ActionBtnPromptImg___ctor(ActionBtnPromptImg_o *this, MethodInfo *method)
		this->ShowController = true;
		this->ShowKeyboard = true;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
