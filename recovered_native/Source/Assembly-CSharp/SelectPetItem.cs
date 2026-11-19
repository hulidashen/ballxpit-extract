// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SelectPetItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class SelectPetItem : MonoBehaviour // TypeDefIndex: 1166
{
	// Fields
	public CoolButton Btn; // 0x20
	public PetDisplayItem DispItem; // 0x28
	private PetInst _tgtPet; // 0x30

	// Methods

	// RVA: 0x5758A0 Offset: 0x574CA0 VA: 0x1805758A0
	private void Awake()
	{
		// Ghidra: void SelectPetItem__Awake(SelectPetItem_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *pSVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		uint uVar11;

		if (DAT_183442860 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_SelectPetItem_OnClicked__);
			FUN_1802b54c0(&Method_SelectPetItem_OnHoverExit__);
			FUN_1802b54c0(&Method_SelectPetItem_OnHover__);
			FUN_1802b54c0(&Method_SelectPetItem_OnRightClicked__);
			DAT_183442860 = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar8 = pCVar4->OnClicked;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_SelectPetItem_OnClicked__);
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
			pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar8 = pDVar10;
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar9 = pDVar10;
				if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar9 = pDVar7;
				}
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pCVar4->OnClicked = pDVar9;
				if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar8 = pDVar7;
				}
				if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar8);
			pCVar4 = this->Btn;
			if (pCVar4 != (CoolButton_o *)0x0) {
				pDVar8 = pCVar4->OnHover;
				pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_SelectPetItem_OnHover__);
				pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
				pDVar8 = pDVar10;
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar4->OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar9 = pDVar10;
					if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar9 = pDVar7;
					}
					if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar7);
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					pCVar4->OnHover = pDVar9;
					if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar8 = pDVar7;
					}
					if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
				}
				thunk_FUN_180331db0(&pCVar4->OnHover,pDVar8);
				pCVar4 = this->Btn;
				if (pCVar4 != (CoolButton_o *)0x0) {
					pDVar8 = pCVar4->OnHoverExit;
					pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_SelectPetItem_OnHoverExit__);
					pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
					pDVar8 = pDVar10;
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar4->OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar9 = pDVar10;
						if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar9 = pDVar7;
						}
						if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar7);
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
						pCVar4->OnHoverExit = pDVar9;
						if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar8 = pDVar7;
						}
						if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
					}
					thunk_FUN_180331db0(&pCVar4->OnHoverExit,pDVar8);
					pCVar4 = this->Btn;
					if (pCVar4 != (CoolButton_o *)0x0) {
						pDVar8 = pCVar4->OnRightClicked;
						pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_SelectPetItem_OnRightClicked__);
						pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
						if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pCVar4->OnRightClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
						}
						else {
							pDVar7 = pDVar10;
							if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar7 = pDVar8;
							}
							if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar8);
								pcVar5 = (code *)swi(3);
								(*pcVar5)();
								return;
							}
							pCVar4->OnRightClicked = pDVar7;
							if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar10 = pDVar8;
							}
							if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar8);
								pcVar5 = (code *)swi(3);
								(*pcVar5)();
								return;
							}
						}
						if (_DAT_183459b48 != 0) {
							uVar11 = (uint)((ulonglong)&pCVar4->OnRightClicked >> 0xc);
							puVar1 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
							do {
								uVar3 = *puVar1;
								LOCK();
								uVar2 = *puVar1;
								if (uVar3 == uVar2) {
									*puVar1 = uVar3 | 1L << (uVar11 & 0x3f);
								}
								UNLOCK();
							} while (uVar3 != uVar2);
						}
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

	// RVA: 0x575BF0 Offset: 0x574FF0 VA: 0x180575BF0
	public void Init(PetInst p)
	{
		// Ghidra: void SelectPetItem__Init(SelectPetItem_o *this, PetInst_o *p, MethodInfo *method)
		PetDisplayItem_o *pPVar1;
		code *pcVar2;
		UnityEngine_Transform_o *__this_00;

		this->_tgtPet = p;
		thunk_FUN_180331db0(&this->_tgtPet);
		pPVar1 = this->DispItem;
		if (pPVar1 != (PetDisplayItem_o *)0x0) {
			pPVar1->_tgtPet = p;
			thunk_FUN_180331db0(&pPVar1->_tgtPet);
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetAsLastSibling(__this_00);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnClicked()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x575D30 Offset: 0x575130 VA: 0x180575D30
	private void OnRightClicked()
	{
		// Ghidra: void SelectPetItem__OnRightClicked(SelectPetItem_o *this, MethodInfo *method)
		PetInst_o *pPVar1;
		PetNameUI_o *pPVar2;
		PetDisplayItem_o *pPVar3;
		code *pcVar4;

		if (DAT_183442861 == '\0') {
			FUN_1802b54c0(&PetNameUI_TypeInfo);
			DAT_183442861 = '\x01';
		}
		pPVar1 = this->_tgtPet;
		pPVar2 = PetNameUI_TypeInfo->static_fields->I;
		if (pPVar2 != (PetNameUI_o *)0x0) {
			pPVar2->_tgtPet = pPVar1;
			thunk_FUN_180331db0(&pPVar2->_tgtPet,pPVar1);
			pPVar3 = pPVar2->DispItem;
			if (pPVar3 != (PetDisplayItem_o *)0x0) {
				pPVar3->_tgtPet = pPVar1;
				thunk_FUN_180331db0(&pPVar3->_tgtPet,pPVar1);
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pPVar2->Activate() /*virtual slot 24*/;
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x575CA0 Offset: 0x5750A0 VA: 0x180575CA0
	private void OnHover()
	{
		// Ghidra: void SelectPetItem__OnHover(SelectPetItem_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		BaseHoverPopup_o *msg;
		UnityEngine_UI_Graphic_o *__this_00;
		code *pcVar2;
		MethodInfo *method_00;

		if (DAT_183442862 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_183442862 = '\x01';
		}
		if (this->_tgtPet == (PetInst_o *)0x0) {
			return;
		}
		pCVar1 = this->Btn;
		msg = BaseHoverPopup_TypeInfo->static_fields->I;
		if (((pCVar1 != (CoolButton_o *)0x0) && (__this_00 = pCVar1->ImgBackground, __this_00 != (UnityEngine_UI_Graphic_o *)0x0)) && (method_00 = (MethodInfo *)UnityEngine_UI_Graphic__get_rectTransform(__this_00),msg != (BaseHoverPopup_o *)0x0)) {
			Mathk__Log__ICF1633((Il2CppObject *)msg,method_00);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x575C50 Offset: 0x575050 VA: 0x180575C50
	private void OnHoverExit()
	{
		// Ghidra: void SelectPetItem__OnHoverExit(SelectPetItem_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_183442863 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_183442863 = '\x01';
		}
		__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (BaseHoverPopup_o *)0x0) {
			BaseHoverPopup__ClearHover(__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0
	public PetInst GetPet()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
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
