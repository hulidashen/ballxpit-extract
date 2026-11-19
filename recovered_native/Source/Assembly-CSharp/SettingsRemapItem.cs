// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SettingsRemapItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class SettingsRemapItem : MonoBehaviour // TypeDefIndex: 1171
{
	// Fields
	public SettingsScreen Owner; // 0x20
	public RectTransform Xfm; // 0x28
	public CoolButton Btn; // 0x30
	public GameActionType TgtAction; // 0x38
	public RectTransform WrapperMap; // 0x40
	public CoolButton BtnMap1; // 0x48
	public Localize LocAction; // 0x50
	public Image ImgMappedBtn; // 0x58
	public Localize LocMappedBtn; // 0x60
	public RectTransform WrapperMap2; // 0x68
	public CoolButton BtnMap2; // 0x70
	public Image ImgMappedBtn2; // 0x78
	public Localize LocMappedBtn2; // 0x80
	public Pole AxisContribution; // 0x88
	private bool _isPressValid; // 0x8C

	// Methods

	// RVA: 0x57B5E0 Offset: 0x57A9E0 VA: 0x18057B5E0
	private void Awake()
	{
		// Ghidra: void SettingsRemapItem__Awake(SettingsRemapItem_o *this, MethodInfo *method)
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

		if (DAT_183442875 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_SettingsRemapItem_OnBtn1Clicked__);
			FUN_1802b54c0(&Method_SettingsRemapItem_OnBtn1Pressed__);
			FUN_1802b54c0(&Method_SettingsRemapItem_OnBtn2Clicked__);
			FUN_1802b54c0(&Method_SettingsRemapItem_OnBtn2Pressed__);
			FUN_1802b54c0(&Method_SettingsRemapItem_OnClicked__);
			FUN_1802b54c0(&Method_SettingsRemapItem_OnPressed__);
			DAT_183442875 = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar8 = pCVar4->OnPressed;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_SettingsRemapItem_OnPressed__);
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
			pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar8 = pDVar10;
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar4->OnPressed = (DelegateUtl_NoArgsEvent_o *)0x0;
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
				pCVar4->OnPressed = pDVar9;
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
			thunk_FUN_180331db0(&pCVar4->OnPressed,pDVar8);
			pCVar4 = this->Btn;
			if (pCVar4 != (CoolButton_o *)0x0) {
				pDVar8 = pCVar4->OnClicked;
				pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_SettingsRemapItem_OnClicked__);
				pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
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
				pCVar4 = this->BtnMap1;
				if (pCVar4 != (CoolButton_o *)0x0) {
					pDVar8 = pCVar4->OnPressed;
					pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_SettingsRemapItem_OnBtn1Pressed__);
					pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
					pDVar8 = pDVar10;
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar4->OnPressed = (DelegateUtl_NoArgsEvent_o *)0x0;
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
						pCVar4->OnPressed = pDVar9;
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
					thunk_FUN_180331db0(&pCVar4->OnPressed,pDVar8);
					pCVar4 = this->BtnMap1;
					if (pCVar4 != (CoolButton_o *)0x0) {
						pDVar8 = pCVar4->OnClicked;
						pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_SettingsRemapItem_OnBtn1Clicked__);
						pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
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
						pCVar4 = this->BtnMap2;
						if (pCVar4 != (CoolButton_o *)0x0) {
							pDVar8 = pCVar4->OnPressed;
							pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
							System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_SettingsRemapItem_OnBtn2Pressed__);
							pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
							pDVar8 = pDVar10;
							if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								pCVar4->OnPressed = (DelegateUtl_NoArgsEvent_o *)0x0;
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
								pCVar4->OnPressed = pDVar9;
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
							thunk_FUN_180331db0(&pCVar4->OnPressed,pDVar8);
							pCVar4 = this->BtnMap2;
							if (pCVar4 != (CoolButton_o *)0x0) {
								pDVar8 = pCVar4->OnClicked;
								pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
								System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_SettingsRemapItem_OnBtn2Clicked__);
								pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
								if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
									pCVar4->OnClicked = pDVar7;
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
									uVar11 = (uint)((ulonglong)&pCVar4->OnClicked >> 0xc);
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
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x57BAB0 Offset: 0x57AEB0 VA: 0x18057BAB0
	public void Init(GameActionType action, Pole axisContrib)
	{
		// Ghidra: void SettingsRemapItem__Init(SettingsRemapItem_o *this, int32_t action, int32_t axisContrib, MethodInfo *method)
		float fVar1;
		I2_Loc_Localize_o *pIVar2;
		System_String_array *pSVar3;
		InputMgr_o *pIVar4;
		UnityEngine_RectTransform_o *__this_00;
		InputIconMgr_o *pIVar5;
		code *pcVar6;
		int32_t iVar7;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Transform_o *pUVar8;
		UnityEngine_Vector3_o *pUVar9;
		UnityEngine_GameObject_o *pUVar10;
		UnityEngine_Sprite_o *pUVar11;
		bool bVar12;
		System_String_o *primary;
		UnityEngine_UI_Image_o *pUVar13;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183442876 == '\0') {
			FUN_1802b54c0(&InputIconMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_16987/*"Move Left"*/);
			FUN_1802b54c0(&StringLiteral_16994/*"Move Right"*/);
			FUN_1802b54c0(&StringLiteral_16973/*"Move Down"*/);
			FUN_1802b54c0(&StringLiteral_17001/*"Move Up"*/);
			DAT_183442876 = '\x01';
		}
		__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_18057bf5a;
		pUVar9 = UnityEngine_Transform__get_localPosition(aUStack_28,pUVar8);
		fVar1 = pUVar9->x;
		pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_18057bf5a;
		pUVar9 = UnityEngine_Transform__get_localPosition(aUStack_28,pUVar8);
		if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_18057bf5a;
		aUStack_28[0].y = pUVar9->y;
		aUStack_28[0].x = fVar1;
		aUStack_28[0].z = 0.0;
		UnityEngine_Transform__set_localPosition(__this_01,aUStack_28);
		pIVar2 = this->LocAction;
		this->TgtAction = action;
		this->AxisContribution = axisContrib;
		if (action == 3) {
			if (pIVar2 == (I2_Loc_Localize_o *)0x0) goto LAB_18057bf5a;
			primary = "Move Right";
			if (axisContrib != 0) {
				primary = "Move Left";
			}
		}
		else if (action == 5) {
			if (pIVar2 == (I2_Loc_Localize_o *)0x0) goto LAB_18057bf5a;
			primary = "Move Up";
			if (axisContrib != 0) {
				primary = "Move Down";
			}
		}
		else {
			pSVar3 = InputMgr_TypeInfo->static_fields->kGameActionLabels;
			if (pSVar3 == (System_String_array *)0x0) goto LAB_18057bf5a;
			if (*(uint *)&pSVar3->max_length <= (uint)action) {
				FUN_1802b5700();
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			if (pIVar2 == (I2_Loc_Localize_o *)0x0) goto LAB_18057bf5a;
			primary = pSVar3->m_Items[action];
		}
		I2_Loc_Localize__SetTerm__ICF2(pIVar2,primary);
		pIVar4 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar4 == (InputMgr_o *)0x0) goto LAB_18057bf5a;
		__this_00 = this->WrapperMap;
		if (__this_00 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18057bf5a;
		if (pIVar4->LastControlType == 1) {
			pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_18057bf5a;
			UnityEngine_GameObject__SetActive(pUVar10,false);
			pIVar4 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar4 == (InputMgr_o *)0x0) goto LAB_18057bf5a;
			iVar7 = InputMgr__GetControllerBtnForAction(pIVar4,action,this->AxisContribution);
			pUVar13 = this->ImgMappedBtn2;
			pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
			if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18057bf5a;
			pUVar11 = InputIconMgr__GetBtnSprite(pIVar5,iVar7);
	LAB_18057bee7:
			if (pUVar13 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18057bf5a;
			UnityEngine_UI_Image__set_sprite(pUVar13,pUVar11);
			pUVar13 = this->ImgMappedBtn2;
			if ((pUVar13 == (UnityEngine_UI_Image_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar13),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18057bf5a;
			bVar12 = true;
		}
		else {
			pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_18057bf5a;
			UnityEngine_GameObject__SetActive(pUVar10,true);
			pIVar4 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar4 == (InputMgr_o *)0x0) goto LAB_18057bf5a;
			iVar7 = InputMgr__GetRemapperKeyboardBtnForAction(pIVar4,action,this->AxisContribution);
			pUVar13 = this->ImgMappedBtn;
			if (iVar7 == 0x35) {
				if ((pUVar13 == (UnityEngine_UI_Image_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar13),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18057bf5a;
				bVar12 = false;
			}
			else {
				pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
				if ((pIVar5 == (InputIconMgr_o *)0x0) || (pUVar11 = InputIconMgr__GetBtnSprite(pIVar5,iVar7),pUVar13 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18057bf5a;
				UnityEngine_UI_Image__set_sprite(pUVar13,pUVar11);
				pUVar13 = this->ImgMappedBtn;
				if ((pUVar13 == (UnityEngine_UI_Image_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar13),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18057bf5a;
				bVar12 = true;
			}
			UnityEngine_GameObject__SetActive(pUVar10,bVar12);
			pIVar2 = this->LocMappedBtn;
			if ((pIVar2 == (I2_Loc_Localize_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar2),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18057bf5a;
			UnityEngine_GameObject__SetActive(pUVar10,false);
			pIVar4 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar4 == (InputMgr_o *)0x0) goto LAB_18057bf5a;
			iVar7 = InputMgr__GetRemapper2ndKeyboardBtnForAction(pIVar4,action,this->AxisContribution);
			pUVar13 = this->ImgMappedBtn2;
			if (iVar7 != 0x35) {
				pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
				if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18057bf5a;
				pUVar11 = InputIconMgr__GetBtnSprite(pIVar5,iVar7);
				goto LAB_18057bee7;
			}
			if ((pUVar13 == (UnityEngine_UI_Image_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar13),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18057bf5a;
			bVar12 = false;
		}
		UnityEngine_GameObject__SetActive(pUVar10,bVar12);
		pIVar2 = this->LocMappedBtn2;
		if ((pIVar2 != (I2_Loc_Localize_o *)0x0) && (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar2),pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(pUVar10,false);
			return;
		}
	LAB_18057bf5a:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnPressed()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x57C070 Offset: 0x57B470 VA: 0x18057C070
	private void OnClicked()
	{
		// Ghidra: void SettingsRemapItem__OnClicked(SettingsRemapItem_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		SettingsScreen_o *__this_00;
		code *pcVar2;

		if (DAT_183442877 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183442877 = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType != 1) {
				return;
			}
			__this_00 = this->Owner;
			if (__this_00 != (SettingsScreen_o *)0x0) {
				SettingsScreen__SelectRemapItem(__this_00,this,1);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x57BFB0 Offset: 0x57B3B0 VA: 0x18057BFB0
	private void OnBtn1Pressed()
	{
		// Ghidra: void SettingsRemapItem__OnBtn1Pressed__ICF2(SettingsRemapItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		SettingsScreen_o *pSVar1;
		SettingsRemapItem_o *x;
		code *pcVar2;
		bool bVar3;

		pSVar1 = this->Owner;
		if (pSVar1 != (SettingsScreen_o *)0x0) {
			if (DAT_183442886 == '\0') {
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_183442886 = '\x01';
			}
			x = pSVar1->_selectedRemapItem;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			this->_isPressValid = !bVar3;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x57BF70 Offset: 0x57B370 VA: 0x18057BF70
	private void OnBtn1Clicked()
	{
		// Ghidra: void SettingsRemapItem__OnBtn1Clicked(SettingsRemapItem_o *this, MethodInfo *method)
		SettingsScreen_o *__this_00;
		code *pcVar1;

		if (this->_isPressValid == false) {
			return;
		}
		__this_00 = this->Owner;
		if (__this_00 != (SettingsScreen_o *)0x0) {
			SettingsScreen__SelectRemapItem(__this_00,this,1);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x57BFB0 Offset: 0x57B3B0 VA: 0x18057BFB0
	private void OnBtn2Pressed()
	{
		// Ghidra: void SettingsRemapItem__OnBtn1Pressed__ICF2(SettingsRemapItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		SettingsScreen_o *pSVar1;
		SettingsRemapItem_o *x;
		code *pcVar2;
		bool bVar3;

		pSVar1 = this->Owner;
		if (pSVar1 != (SettingsScreen_o *)0x0) {
			if (DAT_183442886 == '\0') {
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_183442886 = '\x01';
			}
			x = pSVar1->_selectedRemapItem;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			this->_isPressValid = !bVar3;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x57C030 Offset: 0x57B430 VA: 0x18057C030
	private void OnBtn2Clicked()
	{
		// Ghidra: void SettingsRemapItem__OnBtn2Clicked(SettingsRemapItem_o *this, MethodInfo *method)
		SettingsScreen_o *__this_00;
		code *pcVar1;

		if (this->_isPressValid == false) {
			return;
		}
		__this_00 = this->Owner;
		if (__this_00 != (SettingsScreen_o *)0x0) {
			SettingsScreen__SelectRemapItem(__this_00,this,2);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x57C100 Offset: 0x57B500 VA: 0x18057C100
	public void SetSelected(bool isSelected, int idx)
	{
		// Ghidra: void SettingsRemapItem__SetSelected(SettingsRemapItem_o *this, bool isSelected, int32_t idx, MethodInfo *method)
		InputMgr_o *pIVar1;
		UnityEngine_UI_Image_o *pUVar2;
		code *pcVar3;
		UnityEngine_GameObject_o *pUVar4;
		I2_Loc_Localize_o *pIVar5;

		if (DAT_183442878 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4485/*"Press a Button..."*/);
			DAT_183442878 = '\x01';
		}
		if (!isSelected) {
			SettingsRemapItem__Init(this,this->TgtAction,this->AxisContribution);
			return;
		}
		if (idx == 1) {
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) goto LAB_18057c275;
			if (pIVar1->LastControlType == 1) goto LAB_18057c225;
			pUVar2 = this->ImgMappedBtn;
			if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18057c275;
			pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
			if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_18057c275;
			UnityEngine_GameObject__SetActive(pUVar4,false);
			pIVar5 = this->LocMappedBtn;
			if (pIVar5 == (I2_Loc_Localize_o *)0x0) goto LAB_18057c275;
			pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar5);
			if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_18057c275;
			UnityEngine_GameObject__SetActive(pUVar4,true);
			pIVar5 = this->LocMappedBtn;
		}
		else {
	LAB_18057c225:
			pUVar2 = this->ImgMappedBtn2;
			if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18057c275;
			pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
			if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_18057c275;
			UnityEngine_GameObject__SetActive(pUVar4,false);
			pIVar5 = this->LocMappedBtn2;
			if (pIVar5 == (I2_Loc_Localize_o *)0x0) goto LAB_18057c275;
			pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar5);
			if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_18057c275;
			UnityEngine_GameObject__SetActive(pUVar4,true);
			pIVar5 = this->LocMappedBtn2;
		}
		if (pIVar5 != (I2_Loc_Localize_o *)0x0) {
			I2_Loc_Localize__SetTerm__ICF2(pIVar5,"Press a Button...");
			return;
		}
	LAB_18057c275:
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
