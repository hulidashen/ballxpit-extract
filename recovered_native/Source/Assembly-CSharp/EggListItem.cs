// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: EggListItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class EggListItem : MonoBehaviour // TypeDefIndex: 1009
{
	// Fields
	public CoolButton Btn; // 0x20
	public PetDisplayItem DispItem; // 0x28
	public Image ImgNew; // 0x30
	public TextMeshProUGUI TxtCost; // 0x38
	private PetInst _tgtInst; // 0x40

	// Methods

	// RVA: 0x513110 Offset: 0x512510 VA: 0x180513110
	private void Awake()
	{
		// Ghidra: void EggListItem__Awake(EggListItem_o *this, MethodInfo *method)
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

		if (DAT_18344260e == '\0') {
			FUN_1802b54c0(&Method_EggListItem_OnClicked__);
			FUN_1802b54c0(&Method_EggListItem_OnHoverExit__);
			FUN_1802b54c0(&Method_EggListItem_OnHover__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_18344260e = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar8 = pCVar4->OnClicked;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_EggListItem_OnClicked__);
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
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_EggListItem_OnHover__);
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
					System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_EggListItem_OnHoverExit__);
					pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
					if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar4->OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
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
						pCVar4->OnHoverExit = pDVar7;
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
						uVar11 = (uint)((ulonglong)&pCVar4->OnHoverExit >> 0xc);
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
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x513470 Offset: 0x512870 VA: 0x180513470
	public void Init(PetInst p)
	{
		// Ghidra: void EggListItem__Init(EggListItem_o *this, PetInst_o *p, MethodInfo *method)
		PetDisplayItem_o *pPVar1;
		UnityEngine_UI_Image_o *__this_00;
		PetInst_o *pPVar2;
		code *pcVar3;
		UnityEngine_GameObject_o *__this_01;
		UnityEngine_Transform_o *__this_02;

		pPVar1 = this->DispItem;
		if (pPVar1 != (PetDisplayItem_o *)0x0) {
			pPVar1->_tgtPet = p;
			thunk_FUN_180331db0(&pPVar1->_tgtPet);
			this->_tgtInst = p;
			thunk_FUN_180331db0(&this->_tgtInst);
			__this_00 = this->ImgNew;
			if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
				__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
				if ((p != (PetInst_o *)0x0) && (__this_01 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(__this_01,p->SeenInMenu == false);
					pPVar2 = this->_tgtInst;
					if (pPVar2 != (PetInst_o *)0x0) {
						pPVar2->SeenInMenu = true;
						__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (__this_02 != (UnityEngine_Transform_o *)0x0) {
							UnityEngine_Transform__SetAsLastSibling(__this_02);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5133B0 Offset: 0x5127B0 VA: 0x1805133B0
	public void InitEmpty()
	{
		// Ghidra: void EggListItem__InitEmpty(EggListItem_o *this, MethodInfo *method)
		PetDisplayItem_o *pPVar1;
		UnityEngine_UI_Image_o *__this_00;
		TMPro_TextMeshProUGUI_o *pTVar2;
		code *pcVar3;
		UnityEngine_GameObject_o *__this_01;
		UnityEngine_Transform_o *__this_02;

		if (DAT_18344260f == '\0') {
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_18344260f = '\x01';
		}
		this->_tgtInst = (PetInst_o *)0x0;
		thunk_FUN_180331db0(&this->_tgtInst);
		pPVar1 = this->DispItem;
		if (pPVar1 != (PetDisplayItem_o *)0x0) {
			pPVar1->_tgtPet = (PetInst_o *)0x0;
			thunk_FUN_180331db0(&pPVar1->_tgtPet);
			__this_00 = this->ImgNew;
			if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
				__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
				if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(__this_01,false);
					__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (__this_02 != (UnityEngine_Transform_o *)0x0) {
						UnityEngine_Transform__SetAsLastSibling(__this_02);
						pTVar2 = this->TxtCost;
						if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
							/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
							pTVar2->set_text("") /*virtual slot 66*/;
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnClicked()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5133A0 Offset: 0x5127A0 VA: 0x1805133A0
	public PetInst GetInst()
	{
		// Ghidra: PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 165 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	// RVA: 0x513560 Offset: 0x512960 VA: 0x180513560
	private void OnHover()
	{
		// Ghidra: void EggListItem__OnHover(EggListItem_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		BaseHoverPopup_o *msg;
		UnityEngine_UI_Graphic_o *__this_00;
		code *pcVar2;
		MethodInfo *method_00;

		if (DAT_183442610 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_183442610 = '\x01';
		}
		if (this->_tgtInst == (PetInst_o *)0x0) {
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

	// RVA: 0x513510 Offset: 0x512910 VA: 0x180513510
	private void OnHoverExit()
	{
		// Ghidra: void EggListItem__OnHoverExit(EggListItem_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_183442611 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_183442611 = '\x01';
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

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
