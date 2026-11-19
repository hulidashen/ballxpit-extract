// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AssignWorkerItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class AssignWorkerItem : MonoBehaviour // TypeDefIndex: 951
{
	// Fields
	public RectTransform Xfm; // 0x20
	public CoolButton Btn; // 0x28
	public Image ImgIcon; // 0x30
	public Image WrapperStatus; // 0x38
	public Image ImgStatus; // 0x40
	public int Idx; // 0x48
	private CharMetaInst _char; // 0x50

	// Methods

	// RVA: 0x4DE150 Offset: 0x4DD550 VA: 0x1804DE150
	private void Awake()
	{
		// Ghidra: void AssignWorkerItem__Awake(AssignWorkerItem_o *this, MethodInfo *method)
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

		if (DAT_1834424ef == '\0') {
			FUN_1802b54c0(&Method_AssignWorkerItem_OnClicked__);
			FUN_1802b54c0(&Method_AssignWorkerItem_OnHoverEnter__);
			FUN_1802b54c0(&Method_AssignWorkerItem_OnHoverExit__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_1834424ef = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar8 = pCVar4->OnClicked;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_AssignWorkerItem_OnClicked__);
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
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_AssignWorkerItem_OnHoverEnter__);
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
					System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_AssignWorkerItem_OnHoverExit__);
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

	// RVA: 0x4DE510 Offset: 0x4DD910 VA: 0x1804DE510
	public void Init(int i, CharMetaInst c)
	{
		// Ghidra: void AssignWorkerItem__Init(AssignWorkerItem_o *this, int32_t i, CharMetaInst_o *c, MethodInfo *method)
		float fVar1;
		AssignWorkerUI_o *pAVar2;
		BuildingObj_o *pBVar3;
		BuildingInst_o *pBVar4;
		code *pcVar5;
		UnityEngine_GameObject_o *pUVar6;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Transform_o *pUVar7;
		UnityEngine_Vector3_o *pUVar8;
		UnityEngine_Sprite_o *value;
		UnityEngine_UI_Image_o *pUVar9;
		undefined auStack_28 [32];

		if (DAT_1834424f0 == '\0') {
			FUN_1802b54c0(&AssignWorkerUI_TypeInfo);
			DAT_1834424f0 = '\x01';
		}
		this->Idx = i;
		this->_char = c;
		thunk_FUN_180331db0(&this->_char,c);
		if (c != (CharMetaInst_o *)0x0) {
			CharMetaInst__ApplyIcon(c,this->ImgIcon);
			pUVar9 = this->ImgIcon;
			if ((pUVar9 != (UnityEngine_UI_Image_o *)0x0) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar6,true);
				pUVar9 = this->ImgIcon;
				if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
					auStack_28._0_4_ = 1.0;
					auStack_28._4_4_ = 1.0;
					auStack_28._8_8_ = 0x3f8000003f800000;
					(*(pUVar9->klass->vtable)._23_set_color.methodPtr)();
					__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
						pUVar8 = UnityEngine_Transform__get_localPosition((UnityEngine_Vector3_o *)auStack_28,pUVar7);
						fVar1 = pUVar8->x;
						pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
							pUVar8 = UnityEngine_Transform__get_localPosition((UnityEngine_Vector3_o *)auStack_28,pUVar7);
							if (__this_00 != (UnityEngine_Transform_o *)0x0) {
								auStack_28._4_4_ = pUVar8->y;
								auStack_28._0_4_ = fVar1;
								auStack_28._8_8_ = auStack_28._8_8_ & 0xffffffff00000000;
								UnityEngine_Transform__set_localPosition(__this_00,(UnityEngine_Vector3_o *)auStack_28);
								pAVar2 = AssignWorkerUI_TypeInfo->static_fields->I;
								if (((pAVar2 != (AssignWorkerUI_o *)0x0) && (pBVar3 = pAVar2->TgtBuilding, pBVar3 != (BuildingObj_o *)0x0)) && (pBVar4 = pBVar3->Inst, pBVar4 != (BuildingInst_o *)0x0)) {
									pUVar9 = this->WrapperStatus;
									if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
										if (pBVar4->Type != 0x67) {
											pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
											if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804de788;
											UnityEngine_GameObject__SetActive(pUVar6,true);
											if ((c->CurState == 1) || (c->CurState == 2)) {
												pUVar9 = this->ImgStatus;
												if ((pUVar9 != (UnityEngine_UI_Image_o *)0x0) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
													UnityEngine_GameObject__SetActive(pUVar6,true);
													pUVar9 = this->ImgStatus;
													value = CharMetaInst__GetStatusIcon(c);
													if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
														UnityEngine_UI_Image__set_sprite(pUVar9,value);
														if (c->CurState != 2) {
															return;
														}
														pUVar9 = this->ImgIcon;
														if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
															auStack_28._0_4_ = 1.0;
															auStack_28._4_4_ = 1.0;
															auStack_28._8_8_ = 0x3f0000003f800000;
															pUVar9->set_color(auStack_28) /*virtual slot 23*/;
															return;
														}
													}
												}
												goto LAB_1804de788;
											}
											pUVar9 = this->ImgStatus;
											if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804de788;
										}
										pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar9);
										if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
											UnityEngine_GameObject__SetActive(pUVar6,false);
											return;
										}
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_1804de788:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x4DE3F0 Offset: 0x4DD7F0 VA: 0x1804DE3F0
	public void InitEmpty()
	{
		// Ghidra: void AssignWorkerItem__InitEmpty(AssignWorkerItem_o *this, MethodInfo *method)
		float fVar1;
		UnityEngine_UI_Image_o *pUVar2;
		code *pcVar3;
		UnityEngine_GameObject_o *pUVar4;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_Vector3_o *pUVar6;
		UnityEngine_Vector3_o aUStack_28 [2];

		this->Idx = -1;
		this->_char = (CharMetaInst_o *)0x0;
		thunk_FUN_180331db0(&this->_char);
		pUVar2 = this->ImgIcon;
		if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
			pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
			if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar4,false);
				pUVar2 = this->WrapperStatus;
				if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
					pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
					if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar4,false);
						__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
							pUVar6 = UnityEngine_Transform__get_localPosition(aUStack_28,pUVar5);
							fVar1 = pUVar6->x;
							pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
								pUVar6 = UnityEngine_Transform__get_localPosition(aUStack_28,pUVar5);
								if (__this_00 != (UnityEngine_Transform_o *)0x0) {
									aUStack_28[0].y = pUVar6->y;
									aUStack_28[0].x = fVar1;
									aUStack_28[0].z = 0.0;
									UnityEngine_Transform__set_localPosition(__this_00,aUStack_28);
									return;
								}
							}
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

	// RVA: 0x4DE3E0 Offset: 0x4DD7E0 VA: 0x1804DE3E0
	public CharMetaInst GetChar()
	{
		// Ghidra: CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 134 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_char;
	}

	// RVA: 0x4DE790 Offset: 0x4DDB90 VA: 0x1804DE790
	private void OnClicked()
	{
		// Ghidra: void AssignWorkerItem__OnClicked(AssignWorkerItem_o *this, MethodInfo *method)
		AssignWorkerUI_o *__this_00;
		code *pcVar1;

		if (DAT_1834424f1 == '\0') {
			FUN_1802b54c0(&AssignWorkerUI_TypeInfo);
			DAT_1834424f1 = '\x01';
		}
		__this_00 = AssignWorkerUI_TypeInfo->static_fields->I;
		if (__this_00 != (AssignWorkerUI_o *)0x0) {
			AssignWorkerUI__SelectItem(__this_00,this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4DE7F0 Offset: 0x4DDBF0 VA: 0x1804DE7F0
	private void OnHoverEnter()
	{
		// Ghidra: void AssignWorkerItem__OnHoverEnter(AssignWorkerItem_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_1834424f2 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_1834424f2 = '\x01';
		}
		__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (BaseHoverPopup_o *)0x0) {
			BaseHoverPopup__HoverHarvestChar(__this_00,this->Xfm,this->_char);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4DE850 Offset: 0x4DDC50 VA: 0x1804DE850
	private void OnHoverExit()
	{
		// Ghidra: void AssignWorkerItem__OnHoverExit(AssignWorkerItem_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_1834424f3 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_1834424f3 = '\x01';
		}
		__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (BaseHoverPopup_o *)0x0) {
			BaseHoverPopup__DeactivateHarvestChar(__this_00);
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
