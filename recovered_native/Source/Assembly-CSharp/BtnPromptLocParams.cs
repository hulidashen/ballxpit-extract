// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BtnPromptLocParams
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BtnPromptLocParams : MonoBehaviour // TypeDefIndex: 983
{
	// Fields
	public Localize Loc; // 0x20
	public LocalizationParamsManager Params; // 0x28
	public string ParamName; // 0x30
	public bool UseAction; // 0x38
	public GameActionType TgtAction; // 0x3C
	public bool ShowController; // 0x40
	public ControllerBtn TgtControllerBtn; // 0x44
	public bool IsDirectionalFaceBtn; // 0x48
	public CardinalDir TgtFaceBtnDir; // 0x4C
	public bool ShowSecondControllerBtn; // 0x50
	public ControllerBtn TgtControllerBtn2; // 0x54
	public bool IsSecondControllerBtnModifier; // 0x58
	public bool ShowKeyboard; // 0x59
	public bool DisableKeyboardResize; // 0x5A
	public bool PrioritizeKeyboardBtn; // 0x5B
	public KeyboardBtn TgtKeyboardBtn; // 0x5C
	public bool ShowSecondKeyboard; // 0x60
	public KeyboardBtn TgtKeyboardBtn2; // 0x64
	public string KeyboardOverrideText; // 0x68
	private bool _inited; // 0x70

	// Methods

	// RVA: 0x504700 Offset: 0x503B00 VA: 0x180504700
	private void Reset()
	{
		// Ghidra: void BtnPromptLocParams__Reset(BtnPromptLocParams_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		I2_Loc_Localize_o *pIVar4;
		I2_Loc_LocalizationParamsManager_o *pIVar5;
		uint uVar6;

		if (DAT_183442597 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<LocalizationParamsManager>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Localize>__);
			DAT_183442597 = '\x01';
		}
		pIVar4 = (I2_Loc_Localize_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Localize>__);
		this->Loc = pIVar4;
		thunk_FUN_180331db0(&this->Loc,pIVar4);
		pIVar5 = (I2_Loc_LocalizationParamsManager_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<LocalizationParamsManager>__);
		this->Params = pIVar5;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->Params >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x504790 Offset: 0x503B90 VA: 0x180504790
	private void Start()
	{
		// Ghidra: void BtnPromptLocParams__Start(BtnPromptLocParams_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar3;
		DelegateUtl_NoArgsEvent_o *pDVar4;

		if (DAT_183442598 == '\0') {
			FUN_1802b54c0(&Method_BtnPromptLocParams_OnInputChanged__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183442598 = '\x01';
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
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_BtnPromptLocParams_OnInputChanged__);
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
		BtnPromptLocParams__OnInputChanged(this);
		return;
	}

	// RVA: 0x5041F0 Offset: 0x5035F0 VA: 0x1805041F0
	private void OnDestroy()
	{
		// Ghidra: void BtnPromptLocParams__OnDestroy(BtnPromptLocParams_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;

		if (DAT_183442599 == '\0') {
			FUN_1802b54c0(&Method_BtnPromptLocParams_OnInputChanged__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442599 = '\x01';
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
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_BtnPromptLocParams_OnInputChanged__);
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

	// RVA: 0x504380 Offset: 0x503780 VA: 0x180504380
	private void OnEnable()
	{
		// Ghidra: void BtnPromptLocParams__OnEnable(BtnPromptLocParams_o *this, MethodInfo *method)
		if (this->_inited != false) {
			BtnPromptLocParams__OnInputChanged(this);
			return;
		}
		return;
	}

	// RVA: 0x504390 Offset: 0x503790 VA: 0x180504390
	private void OnInputChanged()
	{
		// Ghidra: void BtnPromptLocParams__OnInputChanged(BtnPromptLocParams_o *this, MethodInfo *method)
		int iVar1;
		InputMgr_o *pIVar2;
		InputIconMgr_o *pIVar3;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		System_String_o *pSVar7;
		System_String_o *pSVar8;
		I2_Loc_LocalizationParamsManager_o *__this_00;

		if (DAT_18344259a == '\0') {
			FUN_1802b54c0(&InputIconMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3504/*" "*/);
			FUN_1802b54c0(&StringLiteral_3798/*" + "*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_18344259a = '\x01';
		}
		if (this->UseAction != false) {
			pIVar2 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1805046f0;
			iVar1 = pIVar2->LastControlType;
			if (iVar1 == 0) {
				if (this->PrioritizeKeyboardBtn == false) {
					pIVar2 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1805046f0;
					iVar6 = InputMgr__GetKeyboardBtnForAction(pIVar2,this->TgtAction,0);
					this->TgtKeyboardBtn = iVar6;
				}
				else {
					pIVar2 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1805046f0;
					iVar6 = InputMgr__GetKeyboardBtnForActionPrioritized(pIVar2,this->TgtAction,0,this->TgtKeyboardBtn);
					this->TgtKeyboardBtn = iVar6;
				}
			}
			else if (iVar1 == 1) {
				pIVar2 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1805046f0;
				iVar6 = InputMgr__GetControllerBtnForAction(pIVar2,this->TgtAction,0);
				this->TgtControllerBtn = iVar6;
			}
		}
		pIVar2 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1805046f0;
		iVar1 = pIVar2->LastControlType;
		if (iVar1 == 0) {
			if (this->ShowKeyboard == false) {
				bVar5 = System_String__IsNullOrEmpty(this->KeyboardOverrideText);
				__this_00 = this->Params;
				if (__this_00 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1805046f0;
				pSVar8 = this->ParamName;
				pSVar7 = "";
				if (!bVar5) {
					pSVar7 = this->KeyboardOverrideText;
				}
				goto LAB_180504553;
			}
			pIVar3 = InputIconMgr_TypeInfo->static_fields->I;
			if (pIVar3 == (InputIconMgr_o *)0x0) goto LAB_1805046f0;
			pSVar7 = InputIconMgr__GetBtnSpriteTag(pIVar3,this->TgtKeyboardBtn,this->DisableKeyboardResize);
			if (this->ShowSecondKeyboard != false) {
				pIVar3 = InputIconMgr_TypeInfo->static_fields->I;
				if (pIVar3 == (InputIconMgr_o *)0x0) goto LAB_1805046f0;
				pSVar8 = InputIconMgr__GetBtnSpriteTag(pIVar3,this->TgtKeyboardBtn2,this->DisableKeyboardResize);
				pSVar7 = System_String__Concat(pSVar7," + ",pSVar8);
			}
			__this_00 = this->Params;
		}
		else {
			if (iVar1 == 1) {
				if (this->ShowController != false) {
					pIVar3 = InputIconMgr_TypeInfo->static_fields->I;
					if (this->IsDirectionalFaceBtn == false) {
						if (pIVar3 == (InputIconMgr_o *)0x0) goto LAB_1805046f0;
						pSVar7 = InputIconMgr__GetBtnSpriteTag(pIVar3,this->TgtControllerBtn);
					}
					else {
						if (pIVar3 == (InputIconMgr_o *)0x0) goto LAB_1805046f0;
						pSVar7 = InputIconMgr__GetFaceBtnSpriteTag(pIVar3,this->TgtFaceBtnDir);
					}
					if (this->ShowSecondControllerBtn != false) {
						pSVar8 = " ";
						if (this->IsSecondControllerBtnModifier != false) {
							pSVar8 = " + ";
						}
						pSVar7 = System_String__Concat(pSVar7,pSVar8);
						pIVar3 = InputIconMgr_TypeInfo->static_fields->I;
						if (pIVar3 == (InputIconMgr_o *)0x0) goto LAB_1805046f0;
						pSVar8 = InputIconMgr__GetBtnSpriteTag(pIVar3,this->TgtControllerBtn2);
						pSVar7 = System_String__Concat(pSVar7,pSVar8);
					}
					__this_00 = this->Params;
					goto joined_r0x0001805046de;
				}
			}
			else if (iVar1 != 2) {
				return;
			}
			__this_00 = this->Params;
			pSVar7 = "";
		}
	joined_r0x0001805046de:
		if (__this_00 == (I2_Loc_LocalizationParamsManager_o *)0x0) {
	LAB_1805046f0:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		pSVar8 = this->ParamName;
	LAB_180504553:
		I2_Loc_LocalizationParamsManager__SetParameterValue(__this_00,pSVar8,pSVar7,true);
		return;
	}

	// RVA: 0x504780 Offset: 0x503B80 VA: 0x180504780
	public void SetBtns(KeyboardBtn kbBtn, ControllerBtn controllerBtn)
	{
		// Ghidra: void BtnPromptLocParams__SetBtns(BtnPromptLocParams_o *this, int32_t kbBtn, int32_t controllerBtn, MethodInfo *method)
		this->TgtKeyboardBtn = kbBtn;
		this->TgtControllerBtn = controllerBtn;
		BtnPromptLocParams__OnInputChanged(this);
		return;
	}

	// RVA: 0x5048D0 Offset: 0x503CD0 VA: 0x1805048D0
	public void .ctor()
	{
		// Ghidra: void BtnPromptLocParams___ctor(BtnPromptLocParams_o *this, MethodInfo *method)
		if (DAT_18344259b == '\0') {
			FUN_1802b54c0(&StringLiteral_1830/*"btn"*/);
			DAT_18344259b = '\x01';
		}
		this->ParamName = "btn";
		thunk_FUN_180331db0(&this->ParamName);
		this->ShowController = true;
		this->ShowKeyboard = true;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
