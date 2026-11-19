// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BtnPrompt
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BtnPrompt : MonoBehaviour // TypeDefIndex: 981
{
	// Fields
	public GameObject Wrapper; // 0x20
	public BtnPromptLocParams PromptParams; // 0x28
	public Localize LocPrompt; // 0x30
	public Localize LocLabel; // 0x38
	public LocalizationParamsManager ParamsLabel; // 0x40
	public bool DisableEventDemo; // 0x48

	// Methods

	// RVA: 0x501860 Offset: 0x500C60 VA: 0x180501860
	private void Start()
	{
		// Ghidra: void BtnPrompt__Start(BtnPrompt_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		UnityEngine_GameObject_o *__this_00;
		code *pcVar2;
		System_Action_o *__this_01;
		DelegateUtl_NoArgsEvent_o *pDVar3;
		DelegateUtl_NoArgsEvent_o *pDVar4;

		if (DAT_183442590 == '\0') {
			FUN_1802b54c0(&Method_BtnPrompt_OnInputChanged__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183442590 = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			pDVar3 = pIVar1->OnInputTypeChanged;
			__this_01 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_BtnPrompt_OnInputChanged__);
			pDVar3 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar3,(System_Delegate_o *)__this_01);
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
			if (DAT_183442592 == '\0') {
				FUN_1802b54c0(&InputMgr_TypeInfo);
				DAT_183442592 = '\x01';
			}
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 != (InputMgr_o *)0x0) {
				__this_00 = this->Wrapper;
				if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
					if (pIVar1->LastControlType != 2) {
						UnityEngine_GameObject__SetActive(__this_00,true);
						return;
					}
					UnityEngine_GameObject__SetActive(__this_00,false);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x501640 Offset: 0x500A40 VA: 0x180501640
	private void OnDestroy()
	{
		// Ghidra: void BtnPrompt__OnDestroy(BtnPrompt_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;

		if (DAT_183442591 == '\0') {
			FUN_1802b54c0(&Method_BtnPrompt_OnInputChanged__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442591 = '\x01';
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
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_BtnPrompt_OnInputChanged__);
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

	// RVA: 0x5017D0 Offset: 0x500BD0 VA: 0x1805017D0
	private void OnInputChanged()
	{
		// Ghidra: void BtnPrompt__OnInputChanged(BtnPrompt_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		UnityEngine_GameObject_o *__this_00;
		code *pcVar2;

		if (DAT_183442592 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183442592 = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			__this_00 = this->Wrapper;
			if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
				if (pIVar1->LastControlType != 2) {
					UnityEngine_GameObject__SetActive(__this_00,true);
					return;
				}
				UnityEngine_GameObject__SetActive(__this_00,false);
				return;
			}
		}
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
