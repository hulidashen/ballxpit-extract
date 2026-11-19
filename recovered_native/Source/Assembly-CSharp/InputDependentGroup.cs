// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: InputDependentGroup
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class InputDependentGroup : MonoBehaviour // TypeDefIndex: 1080
{
	// Fields
	[NamedArray(typeof(InputType))]
	public GameObject[] Wrappers; // 0x20

	// Methods

	// RVA: 0x5369A0 Offset: 0x535DA0 VA: 0x1805369A0
	private void Start()
	{
		// Ghidra: void InputDependentGroup__Start(InputDependentGroup_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar3;
		DelegateUtl_NoArgsEvent_o *pDVar4;

		if (DAT_18344270a == '\0') {
			FUN_1802b54c0(&Method_InputDependentGroup_OnInputTypeChanged__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_18344270a = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 == (InputMgr_o *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		pDVar3 = pIVar1->OnInputTypeChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_InputDependentGroup_OnInputTypeChanged__);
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
		InputDependentGroup__OnInputTypeChanged(this);
		return;
	}

	// RVA: 0x536670 Offset: 0x535A70 VA: 0x180536670
	private void OnDestroy()
	{
		// Ghidra: void InputDependentGroup__OnDestroy(InputDependentGroup_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;

		if (DAT_18344270b == '\0') {
			FUN_1802b54c0(&Method_InputDependentGroup_OnInputTypeChanged__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344270b = '\x01';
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
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_InputDependentGroup_OnInputTypeChanged__);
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

	// RVA: 0x536800 Offset: 0x535C00 VA: 0x180536800
	private void OnInputTypeChanged()
	{
		// Ghidra: void InputDependentGroup__OnInputTypeChanged(InputDependentGroup_o *this, MethodInfo *method)
		UnityEngine_Object_o *pUVar1;
		UnityEngine_GameObject_o *__this_00;
		InputMgr_o *pIVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_GameObject_array *pUVar5;
		uint uVar6;
		longlong lVar7;

		if (DAT_18344270c == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344270c = '\x01';
		}
		pUVar5 = this->Wrappers;
		uVar6 = 0;
		if (pUVar5 != (UnityEngine_GameObject_array *)0x0) {
			lVar7 = 0x20;
			do {
				if (*(int *)&pUVar5->max_length <= (int)uVar6) {
					pIVar2 = InputMgr_TypeInfo->static_fields->I;
					if ((pIVar2 == (InputMgr_o *)0x0) || (pUVar5 = this->Wrappers, pUVar5 == (UnityEngine_GameObject_array *)0x0)) break;
					uVar6 = pIVar2->LastControlType;
					if ((int)uVar6 < (int)*(uint *)&pUVar5->max_length) {
						if (*(uint *)&pUVar5->max_length <= uVar6) goto LAB_180536989;
						pUVar1 = (UnityEngine_Object_o *)pUVar5->m_Items[(int)uVar6];
						bVar4 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
						if (bVar4) {
							pUVar5 = this->Wrappers;
							if (pUVar5 == (UnityEngine_GameObject_array *)0x0) break;
							if (*(uint *)&pUVar5->max_length <= uVar6) goto LAB_180536989;
							if (pUVar5->m_Items[(int)uVar6] == (UnityEngine_GameObject_o *)0x0) break;
							UnityEngine_GameObject__SetActive(pUVar5->m_Items[(int)uVar6],true);
						}
					}
					return;
				}
				pUVar5 = this->Wrappers;
				if (pUVar5 == (UnityEngine_GameObject_array *)0x0) break;
				if (*(uint *)&pUVar5->max_length <= uVar6) {
	LAB_180536989:
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pUVar1 = *(UnityEngine_Object_o **)((longlong)pUVar5->m_Items + lVar7 + -0x20);
				bVar4 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
				if (bVar4) {
					pUVar5 = this->Wrappers;
					if (pUVar5 == (UnityEngine_GameObject_array *)0x0) break;
					if (*(uint *)&pUVar5->max_length <= uVar6) goto LAB_180536989;
					__this_00 = *(UnityEngine_GameObject_o **)((longlong)pUVar5->m_Items + lVar7 + -0x20);
					if (__this_00 == (UnityEngine_GameObject_o *)0x0) break;
					UnityEngine_GameObject__SetActive(__this_00,false);
				}
				pUVar5 = this->Wrappers;
				uVar6 = uVar6 + 1;
				lVar7 = lVar7 + 8;
			} while (pUVar5 != (UnityEngine_GameObject_array *)0x0);
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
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
