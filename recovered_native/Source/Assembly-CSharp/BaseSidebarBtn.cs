// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BaseSidebarBtn
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BaseSidebarBtn : MonoBehaviour // TypeDefIndex: 972
{
	// Fields
	public CoolButton Btn; // 0x20
	public Image Icon; // 0x28
	public string Label; // 0x30
	public bool IsEnabled; // 0x38
	public bool IsActiveMode; // 0x39
	public Sprite SprIcon; // 0x40
	public Sprite SprIconHover; // 0x48
	public Sprite SprHighlighted; // 0x50

	// Methods

	// RVA: 0x4F9730 Offset: 0x4F8B30 VA: 0x1804F9730
	private void Awake()
	{
		// Ghidra: void BaseSidebarBtn__Awake(BaseSidebarBtn_o *this, MethodInfo *method)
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

		if (DAT_183442559 == '\0') {
			FUN_1802b54c0(&Method_BaseSidebarBtn_OnHoverExit__);
			FUN_1802b54c0(&Method_BaseSidebarBtn_OnHover__);
			FUN_1802b54c0(&Method_BaseSidebarBtn_OnStateChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183442559 = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar8 = pCVar4->OnHover;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_BaseSidebarBtn_OnHover__);
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
			pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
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
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_BaseSidebarBtn_OnHoverExit__);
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
					pDVar8 = pCVar4->OnStateChanged;
					pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_BaseSidebarBtn_OnStateChanged__);
					pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
					if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar4->OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
						pCVar4->OnStateChanged = pDVar7;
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
						uVar11 = (uint)((ulonglong)&pCVar4->OnStateChanged >> 0xc);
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

	// RVA: 0x4F9BB0 Offset: 0x4F8FB0 VA: 0x1804F9BB0
	public void SetEnabled(bool isEnabled)
	{
		// Ghidra: void BaseSidebarBtn__SetEnabled(BaseSidebarBtn_o *this, bool isEnabled, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		code *pcVar2;
		undefined8 uStack_18;
		undefined8 uStack_10;

		this->IsEnabled = isEnabled;
		pUVar1 = this->Icon;
		if (isEnabled) {
			if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804f9bfe;
			uStack_10 = 0x3f8000003f800000;
		}
		else {
			if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
	LAB_1804f9bfe:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			uStack_10 = 0x3e8000003f800000;
		}
		uStack_18 = 0x3f8000003f800000;
		pUVar1->set_color(&uStack_18) /*virtual slot 23*/;
		return;
	}

	// RVA: 0x4F9C10 Offset: 0x4F9010 VA: 0x1804F9C10
	public void SetIsActiveMode(bool isActive)
	{
		// Ghidra: void BaseSidebarBtn__SetIsActiveMode(BaseSidebarBtn_o *this, bool isActive, MethodInfo *method)
		int iVar1;
		CoolButton_o *pCVar2;
		CoolButtonMgr_o *pCVar3;
		UnityEngine_UI_Image_o *pUVar4;
		code *pcVar5;
		CoolButtonViz_o *viz;

		if (DAT_18344255a == '\0') {
			FUN_1802b54c0(&CoolButtonMgr_TypeInfo);
			DAT_18344255a = '\x01';
		}
		pCVar2 = this->Btn;
		this->IsActiveMode = isActive;
		if (isActive) {
			pCVar3 = CoolButtonMgr_TypeInfo->static_fields->I;
			if ((pCVar3 == (CoolButtonMgr_o *)0x0) || (pCVar2 == (CoolButton_o *)0x0)) goto LAB_1804f9d1d;
			viz = pCVar3->VizSidebarSelected;
		}
		else {
			pCVar3 = CoolButtonMgr_TypeInfo->static_fields->I;
			if ((pCVar3 == (CoolButtonMgr_o *)0x0) || (pCVar2 == (CoolButton_o *)0x0)) goto LAB_1804f9d1d;
			viz = pCVar3->VizSidebarDefault;
		}
		CoolButton__SetViz(pCVar2,viz);
		pCVar2 = this->Btn;
		if (pCVar2 != (CoolButton_o *)0x0) {
			iVar1 = pCVar2->_btnState;
			if (this->IsActiveMode == false) {
				if (iVar1 == 0) {
					pUVar4 = this->Icon;
					if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
						UnityEngine_UI_Image__set_sprite(pUVar4,this->SprIcon);
						return;
					}
					goto LAB_1804f9d1d;
				}
			}
			else if (iVar1 == 0) {
				pUVar4 = this->Icon;
				if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
					UnityEngine_UI_Image__set_sprite(pUVar4,this->SprHighlighted);
					return;
				}
				goto LAB_1804f9d1d;
			}
			if (iVar1 != 3) {
				return;
			}
			pUVar4 = this->Icon;
			if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
				UnityEngine_UI_Image__set_sprite(pUVar4,this->SprIconHover);
				return;
			}
		}
	LAB_1804f9d1d:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x4F9B80 Offset: 0x4F8F80 VA: 0x1804F9B80
	public void Select()
	{
		// Ghidra: void BaseSidebarBtn__Select(BaseSidebarBtn_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		code *pcVar2;

		pCVar1 = this->Btn;
		if (pCVar1 != (CoolButton_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pCVar1->Select(4) /*virtual slot 15*/;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4F9A10 Offset: 0x4F8E10 VA: 0x1804F9A10
	private void OnHover()
	{
		// Ghidra: void BaseSidebarBtn__OnHover(BaseSidebarBtn_o *this, MethodInfo *method)
		BaseUI_o *pBVar1;
		MaskedFTUEOverlay_o *__this_00;
		BaseHoverPopup_o *__this_01;
		BaseGridMgr_o *__this_02;
		code *pcVar2;
		bool bVar3;

		if (DAT_18344255b == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
			DAT_18344255b = '\x01';
		}
		pBVar1 = BaseUI_TypeInfo->static_fields->I;
		if (pBVar1 != (BaseUI_o *)0x0) {
			if (pBVar1->_isSidebarBlocked != false) {
				return;
			}
			__this_00 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if (__this_00 != (MaskedFTUEOverlay_o *)0x0) {
				bVar3 = MaskedFTUEOverlay__IsShowing(__this_00);
				if (!bVar3) {
					__this_01 = BaseHoverPopup_TypeInfo->static_fields->I;
					if (__this_01 == (BaseHoverPopup_o *)0x0) goto LAB_1804f9ae2;
					BaseHoverPopup__HoverSidebar(__this_01,this);
				}
				__this_02 = BaseGridMgr_TypeInfo->static_fields->I;
				if (__this_02 != (BaseGridMgr_o *)0x0) {
					BaseGridMgr__ClearHover(__this_02);
					return;
				}
			}
		}
	LAB_1804f9ae2:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4F99C0 Offset: 0x4F8DC0 VA: 0x1804F99C0
	private void OnHoverExit()
	{
		// Ghidra: void BaseSidebarBtn__OnHoverExit(BaseSidebarBtn_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_18344255c == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_18344255c = '\x01';
		}
		__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (BaseHoverPopup_o *)0x0) {
			BaseHoverPopup__HoverSidebar(__this_00,(BaseSidebarBtn_o *)0x0);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4F9AF0 Offset: 0x4F8EF0 VA: 0x1804F9AF0
	private void OnStateChanged()
	{
		// Ghidra: void BaseSidebarBtn__OnStateChanged(BaseSidebarBtn_o *this, MethodInfo *method)
		uint uVar1;
		CoolButton_o *pCVar2;
		UnityEngine_UI_Image_o *pUVar3;
		code *pcVar4;

		pCVar2 = this->Btn;
		if (pCVar2 != (CoolButton_o *)0x0) {
			uVar1 = pCVar2->_btnState;
			method = (MethodInfo *)(ulonglong)uVar1;
			if (this->IsActiveMode == false) {
				if (uVar1 == 0) {
					pUVar3 = this->Icon;
					if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
						UnityEngine_UI_Image__set_sprite(pUVar3,this->SprIcon);
						return;
					}
					goto LAB_1804f9b6f;
				}
			}
			else if (uVar1 == 0) {
				pUVar3 = this->Icon;
				if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
					UnityEngine_UI_Image__set_sprite(pUVar3,this->SprHighlighted);
					return;
				}
				goto LAB_1804f9b6f;
			}
			if (uVar1 != 3) {
				return;
			}
			pUVar3 = this->Icon;
			if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
				UnityEngine_UI_Image__set_sprite(pUVar3,this->SprIconHover);
				return;
			}
		}
	LAB_1804f9b6f:
		FUN_1802b5710(this,method);
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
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
