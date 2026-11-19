// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GameActionPromptLocParams
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GameActionPromptLocParams : MonoBehaviour // TypeDefIndex: 1033
{
	// Fields
	public Localize Loc; // 0x20
	public LocalizationParamsManager Params; // 0x28
	public string ParamName; // 0x30
	public bool ShowController; // 0x38
	public bool ShowKeyboard; // 0x39
	public bool OverrideKeyboardActionWithBtn; // 0x3A
	public GameActionType TgtAction; // 0x3C
	public Pole TgtPole; // 0x40
	public bool ShowSecondActionController; // 0x44
	public bool ShowSecondActionKeyboard; // 0x45
	public GameActionType TgtAction2; // 0x48
	public ControllerBtn FallbackControllerBtn; // 0x4C
	public ControllerBtn FallbackControllerBtn2; // 0x50
	public KeyboardBtn FallbackKbBtn; // 0x54
	public KeyboardBtn FallbackKbBtn2; // 0x58
	private bool _inited; // 0x5C

	// Methods

	// RVA: 0x51DDD0 Offset: 0x51D1D0 VA: 0x18051DDD0
	private void Reset()
	{
		// Ghidra: void GameActionPromptLocParams__Reset(GameActionPromptLocParams_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		I2_Loc_Localize_o *pIVar4;
		I2_Loc_LocalizationParamsManager_o *pIVar5;
		uint uVar6;

		if (DAT_18344265c == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<LocalizationParamsManager>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Localize>__);
			DAT_18344265c = '\x01';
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

	// RVA: 0x51DE60 Offset: 0x51D260 VA: 0x18051DE60
	private void Start()
	{
		// Ghidra: void GameActionPromptLocParams__Start(GameActionPromptLocParams_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		System_Action_o *pSVar3;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;

		if (DAT_18344265d == '\0') {
			FUN_1802b54c0(&Method_GameActionPromptLocParams_OnBtnRemapped__);
			FUN_1802b54c0(&Method_GameActionPromptLocParams_OnInputChanged__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_18344265d = '\x01';
		}
		this->_inited = true;
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			pDVar5 = pIVar1->OnInputTypeChanged;
			pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_GameActionPromptLocParams_OnInputChanged__);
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
				System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_GameActionPromptLocParams_OnBtnRemapped__);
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
				GameActionPromptLocParams__OnInputChanged(this);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x51D660 Offset: 0x51CA60 VA: 0x18051D660
	private void OnDestroy()
	{
		// Ghidra: void GameActionPromptLocParams__OnDestroy(GameActionPromptLocParams_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		System_Action_o *pSVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;

		if (DAT_18344265e == '\0') {
			FUN_1802b54c0(&Method_GameActionPromptLocParams_OnBtnRemapped__);
			FUN_1802b54c0(&Method_GameActionPromptLocParams_OnInputChanged__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344265e = '\x01';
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
			System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_GameActionPromptLocParams_OnInputChanged__);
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
				System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_GameActionPromptLocParams_OnBtnRemapped__);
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

	// RVA: 0x51D8B0 Offset: 0x51CCB0 VA: 0x18051D8B0
	private void OnEnable()
	{
		// Ghidra: void GameActionPromptLocParams__OnEnable(GameActionPromptLocParams_o *this, MethodInfo *method)
		if (this->_inited != false) {
			GameActionPromptLocParams__OnInputChanged(this);
			return;
		}
		return;
	}

	// RVA: 0x51D8C0 Offset: 0x51CCC0 VA: 0x18051D8C0
	private void OnInputChanged()
	{
		// Ghidra: void GameActionPromptLocParams__OnInputChanged(GameActionPromptLocParams_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		I2_Loc_LocalizationParamsManager_o *__this_00;
		code *pcVar2;
		int32_t iVar3;
		System_String_o *str0;
		System_String_o *pSVar4;
		System_String_o *str2;
		InputIconMgr_o *pIVar5;
		System_Enum_o SStack_58;
		int32_t iStack_48;
		System_Enum_o SStack_40;
		int32_t iStack_30;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_18344265f == '\0') {
			FUN_1802b54c0(&ControllerBtn_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&GameActionType_TypeInfo);
			FUN_1802b54c0(&InputIconMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14889/*": "*/);
			FUN_1802b54c0(&StringLiteral_3504/*" "*/);
			FUN_1802b54c0(&StringLiteral_4841/*" does not have a valid button mapping"*/);
			FUN_1802b54c0(&StringLiteral_17833/*"action "*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_18344265f = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 == (InputMgr_o *)0x0) goto LAB_18051ddc4;
		if (pIVar1->LastControlType == 1) {
			if (this->ShowController == false) {
	LAB_18051d9d9:
				__this_00 = this->Params;
				str0 = "";
			}
			else {
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 == (InputMgr_o *)0x0) {
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				iVar3 = InputMgr__GetControllerBtnForAction(pIVar1,this->TgtAction,0);
				str0 = "";
				SStack_58.klass = (System_Enum_c *)GameActionType_TypeInfo;
				iStack_48 = this->TgtAction;
				SStack_58.monitor = (void *)0xffffffffffffffff;
				pSVar4 = System_Enum__ToString(&SStack_58);
				SStack_40.klass = (System_Enum_c *)ControllerBtn_TypeInfo;
				SStack_40.monitor = (void *)0xffffffffffffffff;
				iStack_30 = iVar3;
				str2 = System_Enum__ToString(&SStack_40);
				pSVar4 = System_String__Concat(pSVar4,": ",str2);
				UnityEngine_Debug__Log((Il2CppObject *)pSVar4);
				if (iVar3 < 0x18) {
					pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
					if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18051ddc4;
	LAB_18051dcf4:
					str0 = InputIconMgr__GetBtnSpriteTag(pIVar5,iVar3);
				}
				else {
					if (this->FallbackControllerBtn < 0x18) {
						pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
						if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18051ddc4;
						iVar3 = this->FallbackControllerBtn;
						goto LAB_18051dcf4;
					}
					SStack_28.klass = (System_Enum_c *)GameActionType_TypeInfo;
					iStack_18 = this->TgtAction;
					SStack_28.monitor = (void *)0xffffffffffffffff;
					pSVar4 = System_Enum__ToString(&SStack_28);
					pSVar4 = System_String__Concat("action ",pSVar4," does not have a valid button mapping");
					UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
				}
				if (this->ShowSecondActionController != false) {
					pIVar1 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar1 == (InputMgr_o *)0x0) goto LAB_18051ddc4;
					iVar3 = InputMgr__GetControllerBtnForAction(pIVar1,this->TgtAction2,0);
					if (iVar3 < 0x18) {
						pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
						if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18051ddc4;
					}
					else {
						if (0x17 < this->FallbackControllerBtn2) goto LAB_18051dda7;
						pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
						if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18051ddc4;
						iVar3 = this->FallbackControllerBtn2;
					}
					pSVar4 = InputIconMgr__GetBtnSpriteTag(pIVar5,iVar3);
					str0 = System_String__Concat(str0," ",pSVar4);
				}
	LAB_18051dda7:
				__this_00 = this->Params;
			}
		}
		else {
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) goto LAB_18051ddc4;
			if (pIVar1->LastControlType != 0) {
				return;
			}
			if (this->ShowKeyboard == false) goto LAB_18051d9d9;
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) goto LAB_18051ddc4;
			iVar3 = InputMgr__GetKeyboardBtnForAction(pIVar1,this->TgtAction,this->TgtPole);
			if (this->OverrideKeyboardActionWithBtn != false) {
				iVar3 = this->FallbackKbBtn;
			}
			pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
			if (iVar3 < 0x35) {
				if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18051ddc4;
			}
			else {
				if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18051ddc4;
				iVar3 = this->FallbackKbBtn;
			}
			str0 = InputIconMgr__GetBtnSpriteTag(pIVar5,iVar3,false);
			if (this->ShowSecondActionKeyboard != false) {
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 == (InputMgr_o *)0x0) goto LAB_18051ddc4;
				iVar3 = InputMgr__GetKeyboardBtnForAction(pIVar1,this->TgtAction2,this->TgtPole);
				if (iVar3 < 0x35) {
					pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
					if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18051ddc4;
				}
				else {
					if (0x34 < this->FallbackKbBtn2) goto LAB_18051db54;
					pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
					if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18051ddc4;
					iVar3 = this->FallbackKbBtn2;
				}
				pSVar4 = InputIconMgr__GetBtnSpriteTag(pIVar5,iVar3,false);
				str0 = System_String__Concat(str0," ",pSVar4);
			}
	LAB_18051db54:
			__this_00 = this->Params;
		}
		if (__this_00 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
			I2_Loc_LocalizationParamsManager__SetParameterValue(__this_00,this->ParamName,str0,true);
			return;
		}
	LAB_18051ddc4:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x51DE50 Offset: 0x51D250 VA: 0x18051DE50
	public void SetAction(GameActionType at)
	{
		// Ghidra: void GameActionPromptLocParams__SetAction(GameActionPromptLocParams_o *this, int32_t at, MethodInfo *method)
		this->TgtAction = at;
		GameActionPromptLocParams__OnInputChanged(this);
		return;
	}

	// RVA: 0x51D650 Offset: 0x51CA50 VA: 0x18051D650
	private void OnBtnRemapped()
	{
		// Ghidra: void GameActionPromptLocParams__OnBtnRemapped(GameActionPromptLocParams_o *this, MethodInfo *method)
		GameActionPromptLocParams__OnInputChanged(this);
		return;
	}

	// RVA: 0x51E060 Offset: 0x51D460 VA: 0x18051E060
	public void .ctor()
	{
		// Ghidra: void GameActionPromptLocParams___ctor(GameActionPromptLocParams_o *this, MethodInfo *method)
		if (DAT_183442660 == '\0') {
			FUN_1802b54c0(&StringLiteral_1830/*"btn"*/);
			DAT_183442660 = '\x01';
		}
		this->ParamName = "btn";
		thunk_FUN_180331db0(&this->ParamName);
		this->ShowController = true;
		this->ShowKeyboard = true;
		this->FallbackControllerBtn = 0x18;
		this->FallbackControllerBtn2 = 0x18;
		this->FallbackKbBtn = 0x35;
		this->FallbackKbBtn2 = 0x35;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
