// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CoolButtonGroup
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CoolButtonGroup : MonoBehaviour // TypeDefIndex: 101
{
	// Fields
	public DelegateUtl.CoolButtonEvent OnGroupEntered; // 0x20
	public DelegateUtl.CoolButtonEvent OnGroupExited; // 0x28
	public DelegateUtl.CoolButtonChangedEvent OnGroupNav; // 0x30
	public CoolButton CurSelection; // 0x38

	// Methods

	// RVA: 0x3A9770 Offset: 0x3A8B70 VA: 0x1803A9770
	private void Awake()
	{
		// Ghidra: void CoolButtonGroup__Awake(CoolButtonGroup_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_EventHandler_o *__this_00;
		DelegateUtl_CoolButtonChangedEvent_o *pDVar5;
		DelegateUtl_CoolButtonChangedEvent_o *pDVar6;
		uint uVar7;

		if (DAT_183441d57 == '\0') {
			FUN_1802b54c0(&DelegateUtl_CoolButtonChangedEvent_TypeInfo);
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			FUN_1802b54c0(&Method_CoolButtonGroup_OnSelectedBtnChanged__);
			DAT_183441d57 = '\x01';
		}
		pDVar5 = CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged;
		__this_00 = (System_EventHandler_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonChangedEvent_TypeInfo);
		System_EventHandler___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_CoolButtonGroup_OnSelectedBtnChanged__);
		pDVar5 = (DelegateUtl_CoolButtonChangedEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
		if (pDVar5 == (DelegateUtl_CoolButtonChangedEvent_o *)0x0) {
			CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
		}
		else {
			pDVar6 = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_CoolButtonChangedEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged = pDVar6;
			pDVar6 = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_CoolButtonChangedEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)&CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x3A98B0 Offset: 0x3A8CB0 VA: 0x1803A98B0
	private void OnDestroy()
	{
		// Ghidra: void CoolButtonGroup__OnDestroy(CoolButtonGroup_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_EventHandler_o *__this_00;
		DelegateUtl_CoolButtonChangedEvent_o *pDVar5;
		DelegateUtl_CoolButtonChangedEvent_o *pDVar6;
		uint uVar7;

		if (DAT_183441d58 == '\0') {
			FUN_1802b54c0(&DelegateUtl_CoolButtonChangedEvent_TypeInfo);
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			FUN_1802b54c0(&Method_CoolButtonGroup_OnSelectedBtnChanged__);
			DAT_183441d58 = '\x01';
		}
		pDVar5 = CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged;
		__this_00 = (System_EventHandler_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonChangedEvent_TypeInfo);
		System_EventHandler___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_CoolButtonGroup_OnSelectedBtnChanged__);
		pDVar5 = (DelegateUtl_CoolButtonChangedEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
		if (pDVar5 == (DelegateUtl_CoolButtonChangedEvent_o *)0x0) {
			CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
		}
		else {
			pDVar6 = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_CoolButtonChangedEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged = pDVar6;
			pDVar6 = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_CoolButtonChangedEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)&CoolButtonEventMgr_TypeInfo->static_fields->OnSelectionChanged >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x3A99F0 Offset: 0x3A8DF0 VA: 0x1803A99F0
	private void OnSelectedBtnChanged(CoolButton prevBtn, CoolButton newBtn)
	{
		// Ghidra: void CoolButtonGroup__OnSelectedBtnChanged(CoolButtonGroup_o *this, CoolButton_o *prevBtn, CoolButton_o *newBtn, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		DelegateUtl_CoolButtonChangedEvent_o *pDVar1;
		bool bVar2;
		bool bVar3;
		UnityEngine_Transform_o *pUVar4;
		UnityEngine_Transform_o *pUVar5;
		code *pcVar6;
		DelegateUtl_CoolButtonEvent_o *pDVar7;
		intptr_t iVar8;

		if (DAT_183441d59 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d59 = '\x01';
		}
		bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)prevBtn,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			if (prevBtn == (CoolButton_o *)0x0) goto LAB_1803a9bb1;
			pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)prevBtn);
			pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a9bb1;
			bVar2 = UnityEngine_Transform__IsChildOf(pUVar4,pUVar5);
		}
		else {
			bVar2 = false;
		}
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)newBtn,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
	LAB_1803a9af2:
			if ((bVar3 & (bVar2 ^ 1U)) == 0) {
				if ((bVar2 == false) || (bVar3 != false)) {
					if ((bVar3 & bVar2) == 0) {
						return;
					}
					this->CurSelection = newBtn;
					thunk_FUN_180331db0(&this->CurSelection,newBtn);
					if (this->OnGroupNav == (DelegateUtl_CoolButtonChangedEvent_o *)0x0) {
						return;
					}
					pDVar1 = this->OnGroupNav;
					(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,prevBtn,newBtn,pDVar1->super.super.method);
					return;
				}
				this->CurSelection = (CoolButton_o *)0x0;
				thunk_FUN_180331db0(&this->CurSelection,0);
				if (this->OnGroupExited == (DelegateUtl_CoolButtonEvent_o *)0x0) {
					return;
				}
				pDVar7 = this->OnGroupExited;
				pcVar6 = (code *)pDVar7->super.super.invoke_impl;
				iVar8 = pDVar7->super.super.method;
			}
			else {
				this->CurSelection = newBtn;
				thunk_FUN_180331db0(&this->CurSelection,newBtn);
				if (this->OnGroupEntered == (DelegateUtl_CoolButtonEvent_o *)0x0) {
					return;
				}
				pDVar7 = this->OnGroupEntered;
				pcVar6 = (code *)pDVar7->super.super.invoke_impl;
				iVar8 = pDVar7->super.super.method;
				prevBtn = newBtn;
			}
			(*pcVar6)(pDVar7->super.super.method_code,prevBtn,iVar8);
			return;
		}
		if (newBtn != (CoolButton_o *)0x0) {
			pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)newBtn);
			pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
				bVar3 = UnityEngine_Transform__IsChildOf(pUVar4,pUVar5);
				goto LAB_1803a9af2;
			}
		}
	LAB_1803a9bb1:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x3A9BC0 Offset: 0x3A8FC0 VA: 0x1803A9BC0
	public void RefreshSelection()
	{
		// Ghidra: void CoolButtonGroup__RefreshSelection(CoolButtonGroup_o *this, MethodInfo *method)
		CoolButton_o *x;
		DelegateUtl_CoolButtonEvent_o *pDVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_183441d5a == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441d5a = '\x01';
		}
		x = this->CurSelection;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pDVar1 = this->OnGroupEntered;
			if (pDVar1 == (DelegateUtl_CoolButtonEvent_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,this->CurSelection,pDVar1->super.super.method);
		}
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
