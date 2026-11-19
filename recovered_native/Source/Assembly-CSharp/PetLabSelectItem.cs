// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PetLabSelectItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PetLabSelectItem : MonoBehaviour // TypeDefIndex: 1151
{
	// Fields
	public CoolButton Btn; // 0x20
	public PetDisplayItem DispItem; // 0x28
	public CoolButtonViz VizUnselected; // 0x30
	public CoolButtonViz VizSelected; // 0x38
	public Image ImgLvlWrapper; // 0x40
	public Sprite SprFusionAvail; // 0x48
	public Sprite SprFusionUnavail; // 0x50
	private PetInst _tgtInst; // 0x58
	public bool IsValid; // 0x60
	public bool IsSelected; // 0x61

	// Methods

	// RVA: 0x5721E0 Offset: 0x5715E0 VA: 0x1805721E0
	private void Awake()
	{
		// Ghidra: void PetLabSelectItem__Awake(PetLabSelectItem_o *this, MethodInfo *method)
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

		if (DAT_183442839 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_PetLabSelectItem_OnClicked__);
			FUN_1802b54c0(&Method_PetLabSelectItem_OnHoverExit__);
			FUN_1802b54c0(&Method_PetLabSelectItem_OnHover__);
			DAT_183442839 = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar8 = pCVar4->OnClicked;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_PetLabSelectItem_OnClicked__);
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
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_PetLabSelectItem_OnHover__);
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
					System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_PetLabSelectItem_OnHoverExit__);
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

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnClicked()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x572470 Offset: 0x571870 VA: 0x180572470
	public PetInst GetInst()
	{
		// Ghidra: PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 118 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	// RVA: 0x5724D0 Offset: 0x5718D0 VA: 0x1805724D0
	private void OnHover()
	{
		// Ghidra: void PetLabSelectItem__OnHover(PetLabSelectItem_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		BaseHoverPopup_o *msg;
		UnityEngine_UI_Graphic_o *__this_00;
		code *pcVar2;
		MethodInfo *method_00;

		if (DAT_18344283a == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_18344283a = '\x01';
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

	// RVA: 0x572480 Offset: 0x571880 VA: 0x180572480
	private void OnHoverExit()
	{
		// Ghidra: void PetLabSelectItem__OnHoverExit(PetLabSelectItem_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_18344283b == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_18344283b = '\x01';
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

	// RVA: 0x5725A0 Offset: 0x5719A0 VA: 0x1805725A0
	public void SetValid(bool v)
	{
		// Ghidra: void PetLabSelectItem__SetValid(PetLabSelectItem_o *this, bool v, MethodInfo *method)
		PetDisplayItem_o *pPVar1;
		UnityEngine_UI_Image_o *pUVar2;
		code *pcVar3;
		undefined8 uStack_18;
		undefined8 uStack_10;

		pPVar1 = this->DispItem;
		this->IsValid = v;
		if (pPVar1 != (PetDisplayItem_o *)0x0) {
			pUVar2 = pPVar1->ImgIcon;
			if (v) {
				if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805725f7;
				uStack_10 = 0x3f8000003f800000;
			}
			else {
				if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805725f7;
				uStack_10 = 0x3e8000003f800000;
			}
			uStack_18 = 0x3f8000003f800000;
			pUVar2->set_color(&uStack_18) /*virtual slot 23*/;
			return;
		}
	LAB_1805725f7:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x572560 Offset: 0x571960 VA: 0x180572560
	public void SetSelected(bool s)
	{
		// Ghidra: void PetLabSelectItem__SetSelected(PetLabSelectItem_o *this, bool s, MethodInfo *method)
		CoolButton_o *__this_00;
		code *pcVar1;

		__this_00 = this->Btn;
		this->IsSelected = s;
		if (__this_00 == (CoolButton_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		if (!s) {
			CoolButton__SetViz(__this_00,this->VizUnselected);
			return;
		}
		CoolButton__SetViz(__this_00,this->VizSelected);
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
