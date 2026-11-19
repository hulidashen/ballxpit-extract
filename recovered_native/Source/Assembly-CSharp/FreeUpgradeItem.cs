// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FreeUpgradeItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class FreeUpgradeItem : MonoBehaviour // TypeDefIndex: 1026
{
	// Fields
	public Vector2 EntryDir; // 0x20
	public Vector2 DefaultPos; // 0x28
	public SlidingPanel Panel; // 0x30
	public RectTransform Xfm; // 0x38
	public Image ImgIcon; // 0x40
	public Image ImgPetIcon; // 0x48
	public ImageAnimator ImgAnim; // 0x50
	public Localize LocTxt; // 0x58
	public TextMeshProUGUI Txt; // 0x60
	public UpgradeInfo TgtInf; // 0x68
	public FuserOptionType Type; // 0x70
	public int Idx; // 0x74
	public int Idx2; // 0x78
	public bool IsSelected; // 0x7C
	public CoolButton Btn; // 0x80

	// Methods

	// RVA: 0x51B980 Offset: 0x51AD80 VA: 0x18051B980
	private void Awake()
	{
		// Ghidra: void FreeUpgradeItem__Awake(FreeUpgradeItem_o *this, MethodInfo *method)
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

		if (DAT_183442642 == '\0') {
			FUN_1802b54c0(&Method_FreeUpgradeItem_OnClicked__);
			FUN_1802b54c0(&Method_FreeUpgradeItem_OnHoverExit__);
			FUN_1802b54c0(&Method_FreeUpgradeItem_OnHover__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183442642 = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar8 = pCVar4->OnClicked;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_FreeUpgradeItem_OnClicked__);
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
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_FreeUpgradeItem_OnHover__);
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
					System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_FreeUpgradeItem_OnHoverExit__);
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

	// RVA: 0x51C050 Offset: 0x51B450 VA: 0x18051C050
	public void InitFreeUpgrade(UpgradeChoice choice)
	{
		// Ghidra: void FreeUpgradeItem__InitFreeUpgrade(FreeUpgradeItem_o *this, UpgradeChoice_o *choice, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		I2_Loc_Localize_o *pIVar2;
		UpgradeInfo_o *pUVar3;
		BattleSaveData_o *pBVar4;
		System_Collections_Generic_List_PassiveInst__o *__this_00;
		System_Collections_Generic_List_HeroInst__o *__this_01;
		code *pcVar5;
		UnityEngine_Vector2_o value;
		int iVar6;
		UnityEngine_GameObject_o *pUVar7;
		longlong *plVar8;
		UnityEngine_RectTransform_o *__this_02;
		float fVar9;

		if (DAT_183442643 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
			FUN_1802b54c0(&StringLiteral_4528/*"plus_1_level"*/);
			DAT_183442643 = '\x01';
		}
		this->TgtInf = choice->Info;
		thunk_FUN_180331db0(&this->TgtInf);
		pUVar1 = this->ImgPetIcon;
		this->Type = 0;
		if ((pUVar1 != (UnityEngine_UI_Image_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(pUVar7,false);
			pIVar2 = this->LocTxt;
			if ((pIVar2 != (I2_Loc_Localize_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar2),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar7,true);
				pIVar2 = this->LocTxt;
				if (pIVar2 != (I2_Loc_Localize_o *)0x0) {
					I2_Loc_Localize__SetTerm__ICF2(pIVar2,"plus_1_level");
					pUVar3 = this->TgtInf;
					if (pUVar3 != (UpgradeInfo_o *)0x0) {
						iVar6 = pUVar3->GetUpgradeType() /*virtual slot 9*/;
						if (iVar6 == 0) {
							pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18051c277;
							__this_01 = pBVar4->Heroes;
							if (__this_01 == (System_Collections_Generic_List_HeroInst__o *)0x0) goto LAB_18051c277;
							plVar8 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,choice->EquipmentIdx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
							pUVar1 = this->ImgIcon;
							if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18051c277;
							__this_02 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar1);
							fVar9 = 50.0;
						}
						else {
							pUVar3 = this->TgtInf;
							if (pUVar3 == (UpgradeInfo_o *)0x0) goto LAB_18051c277;
							iVar6 = pUVar3->GetUpgradeType() /*virtual slot 9*/;
							if (iVar6 != 1) {
								return;
							}
							pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18051c277;
							__this_00 = pBVar4->Passives;
							if (__this_00 == (System_Collections_Generic_List_PassiveInst__o *)0x0) goto LAB_18051c277;
							plVar8 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,choice->EquipmentIdx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
							pUVar1 = this->ImgIcon;
							if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18051c277;
							__this_02 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar1);
							fVar9 = 27.0;
						}
						if ((__this_02 != (UnityEngine_RectTransform_o *)0x0) && (value.y = fVar9, value.x = fVar9,UnityEngine_RectTransform__set_sizeDelta(__this_02,value),plVar8 != (longlong *)0x0)) {
							(**(code **)(*plVar8 + 0x208))(plVar8,this->ImgIcon,*(undefined8 *)(*plVar8 + 0x210));
							return;
						}
					}
				}
			}
		}
	LAB_18051c277:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x51BDA0 Offset: 0x51B1A0 VA: 0x18051BDA0
	public void InitEvolutionComponent(UpgradeInfo inf)
	{
		// Ghidra: void FreeUpgradeItem__InitEvolutionComponent(FreeUpgradeItem_o *this, UpgradeInfo_o *inf, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		I2_Loc_Localize_o *__this_00;
		Il2CppMethodPointer pIVar2;
		UpgradeMgr_o *__this_01;
		code *pcVar3;
		UnityEngine_Vector2_o value;
		int iVar4;
		int32_t iVar5;
		UnityEngine_GameObject_o *pUVar6;
		HeroInst_o *pHVar7;
		UnityEngine_RectTransform_o *__this_02;
		float fVar8;

		if (DAT_183442644 == '\0') {
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183442644 = '\x01';
		}
		this->TgtInf = inf;
		thunk_FUN_180331db0(&this->TgtInf);
		pUVar1 = this->ImgPetIcon;
		this->Type = 2;
		if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
			pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
			if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar6,false);
				__this_00 = this->LocTxt;
				if (__this_00 != (I2_Loc_Localize_o *)0x0) {
					pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
					if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar6,false);
						if (inf != (UpgradeInfo_o *)0x0) {
							iVar4 = inf->GetUpgradeType() /*virtual slot 9*/;
							pIVar2 = (inf->klass->vtable)._10_GetIdx.methodPtr;
							__this_01 = UpgradeMgr_TypeInfo->static_fields->I;
							if (iVar4 == 0) {
								iVar5 = (*pIVar2)(inf,(inf->klass->vtable)._10_GetIdx.method);
								if (__this_01 == (UpgradeMgr_o *)0x0) goto LAB_18051bf36;
								pHVar7 = UpgradeMgr__GetHero(__this_01,iVar5);
								pUVar1 = this->ImgIcon;
								if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18051bf36;
								__this_02 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar1);
								fVar8 = 50.0;
							}
							else {
								iVar5 = (*pIVar2)();
								if (__this_01 == (UpgradeMgr_o *)0x0) goto LAB_18051bf36;
								pHVar7 = (HeroInst_o *)UpgradeMgr__GetPassive(__this_01,iVar5);
								pUVar1 = this->ImgIcon;
								if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18051bf36;
								__this_02 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar1);
								fVar8 = 27.0;
							}
							if (__this_02 != (UnityEngine_RectTransform_o *)0x0) {
								value.y = fVar8;
								value.x = fVar8;
								UnityEngine_RectTransform__set_sizeDelta(__this_02,value);
								if (pHVar7 != (HeroInst_o *)0x0) {
									/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
									(*(((PassiveInst_c *)pHVar7->klass)->vtable)._13_ApplyIcon.methodPtr)(pHVar7,this->ImgIcon,(((PassiveInst_c *)pHVar7->klass)->vtable)._13_ApplyIcon.method);
									return;
								}
							}
						}
					}
				}
			}
		}
	LAB_18051bf36:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x51BF40 Offset: 0x51B340 VA: 0x18051BF40
	public void InitEvolution(UpgradeInfo inf)
	{
		// Ghidra: void FreeUpgradeItem__InitEvolution(FreeUpgradeItem_o *this, UpgradeInfo_o *inf, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		I2_Loc_Localize_o *__this_00;
		code *pcVar2;
		UnityEngine_Vector2_o value;
		int iVar3;
		UnityEngine_GameObject_o *pUVar4;
		UnityEngine_RectTransform_o *__this_01;
		float fVar5;

		this->TgtInf = inf;
		thunk_FUN_180331db0(&this->TgtInf);
		pUVar1 = this->ImgPetIcon;
		this->Type = 2;
		if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
			pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
			if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar4,false);
				__this_00 = this->LocTxt;
				if (__this_00 != (I2_Loc_Localize_o *)0x0) {
					pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
					if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar4,false);
						if (inf != (UpgradeInfo_o *)0x0) {
							iVar3 = (*(inf->klass->vtable)._9_GetUpgradeType.methodPtr)(inf);
							pUVar1 = this->ImgIcon;
							if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
								if (iVar3 == 0) {
									__this_01 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar1);
									fVar5 = 50.0;
								}
								else {
									__this_01 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar1);
									fVar5 = 27.0;
								}
								if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
									value.y = fVar5;
									value.x = fVar5;
									UnityEngine_RectTransform__set_sizeDelta(__this_01,value);
									/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
									inf->ApplyIcon(this->ImgIcon) /*virtual slot 14*/;
									return;
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x51C280 Offset: 0x51B680 VA: 0x18051C280
	public void InitMoney(int amt)
	{
		// Ghidra: void FreeUpgradeItem__InitMoney(FreeUpgradeItem_o *this, int32_t amt, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		ImageAnimator_o *pIVar2;
		IconMgr_o *pIVar3;
		UnityEngine_Sprite_array *pUVar4;
		I2_Loc_Localize_o *pIVar5;
		TMPro_TextMeshProUGUI_o *pTVar6;
		code *pcVar7;
		UnityEngine_GameObject_o *pUVar8;
		System_String_o *pSVar9;
		int32_t aiStackX_10 [6];

		aiStackX_10[0] = amt;
		if (DAT_183442645 == '\0') {
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10635/*"+"*/);
			DAT_183442645 = '\x01';
		}
		this->TgtInf = (UpgradeInfo_o *)0x0;
		thunk_FUN_180331db0(&this->TgtInf);
		pUVar1 = this->ImgPetIcon;
		this->Type = 0;
		if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
			pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
			if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar8,false);
				pIVar2 = this->ImgAnim;
				if (pIVar2 != (ImageAnimator_o *)0x0) {
					pUVar1 = pIVar2->Img;
					pIVar3 = IconMgr_TypeInfo->static_fields->I;
					if ((pIVar3 != (IconMgr_o *)0x0) && (pUVar4 = pIVar3->BigResourceIcons, pUVar4 != (UnityEngine_Sprite_array *)0x0)) {
						if (*(int *)&pUVar4->max_length == 0) {
							FUN_1802b5700();
							pcVar7 = (code *)swi(3);
							(*pcVar7)();
							return;
						}
						if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
							UnityEngine_UI_Image__set_sprite(pUVar1,pUVar4->m_Items[0]);
							pIVar5 = this->LocTxt;
							if (pIVar5 != (I2_Loc_Localize_o *)0x0) {
								pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar5);
								if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__SetActive(pUVar8,true);
									pIVar5 = this->LocTxt;
									if (pIVar5 != (I2_Loc_Localize_o *)0x0) {
										I2_Loc_Localize__SetTerm__ICF2(pIVar5,(System_String_o *)0x0);
										pTVar6 = this->Txt;
										pSVar9 = System_Int32__ToString((int32_t)aiStackX_10);
										pSVar9 = System_String__Concat("+",pSVar9);
										if (pTVar6 != (TMPro_TextMeshProUGUI_o *)0x0) {
											pTVar6->set_text(pSVar9) /*virtual slot 66*/;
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
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x51BC20 Offset: 0x51B020 VA: 0x18051BC20
	public void InitCombo(int idx1, int idx2)
	{
		// Ghidra: void FreeUpgradeItem__InitCombo(FreeUpgradeItem_o *this, int32_t idx1, int32_t idx2, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		System_Collections_Generic_List_HeroInst__o *pSVar2;
		UnityEngine_UI_Image_o *pUVar3;
		I2_Loc_Localize_o *__this_00;
		code *pcVar4;
		HeroInst_o *__this_01;
		HeroInst_o *h;
		UnityEngine_GameObject_o *pUVar5;
		UnityEngine_RectTransform_o *__this_02;
		UnityEngine_Sprite_o *value;

		if (DAT_183442646 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			DAT_183442646 = '\x01';
		}
		this->Type = 1;
		this->Idx = idx1;
		this->Idx2 = idx2;
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if ((pBVar1 != (BattleSaveData_o *)0x0) && (pSVar2 = pBVar1->Heroes, pSVar2 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
			__this_01 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,idx1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar1 != (BattleSaveData_o *)0x0) && (pSVar2 = pBVar1->Heroes,pSVar2 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
				h = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,idx2,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
				pUVar3 = this->ImgPetIcon;
				if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
					pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3);
					if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar5,false);
						__this_00 = this->LocTxt;
						if (__this_00 != (I2_Loc_Localize_o *)0x0) {
							pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
							if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar5,false);
								pUVar3 = this->ImgIcon;
								if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
									__this_02 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar3);
									if (__this_02 != (UnityEngine_RectTransform_o *)0x0) {
										UnityEngine_RectTransform__set_sizeDelta(__this_02,(UnityEngine_Vector2_o)0x4248000042480000);
										pUVar3 = this->ImgIcon;
										if (__this_01 != (HeroInst_o *)0x0) {
											value = HeroInst__GetPendingComboIcon(__this_01,h);
											if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
												UnityEngine_UI_Image__set_sprite(pUVar3,value);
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
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x51C430 Offset: 0x51B830 VA: 0x18051C430
	public void OnHover()
	{
		// Ghidra: void FreeUpgradeItem__OnHover(FreeUpgradeItem_o *this, MethodInfo *method)
		UnityEngine_UI_Image_o *__this_00;
		UpgradeInfo_o *x;
		code *pcVar1;
		bool bVar2;
		UnityEngine_GameObject_o *__this_01;

		if (DAT_183442647 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442647 = '\x01';
		}
		__this_00 = this->ImgIcon;
		if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				bVar2 = UnityEngine_GameObject__get_activeSelf(__this_01);
				if (bVar2) {
					x = this->TgtInf;
					UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
					return;
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnClicked()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x51C3E0 Offset: 0x51B7E0 VA: 0x18051C3E0
	public void OnHoverExit()
	{
		// Ghidra: void FreeUpgradeItem__OnHoverExit(FreeUpgradeItem_o *this, MethodInfo *method)
		GameHoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_183442648 == '\0') {
			FUN_1802b54c0(&GameHoverPopup_TypeInfo);
			DAT_183442648 = '\x01';
		}
		__this_00 = GameHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (GameHoverPopup_o *)0x0) {
			GameHoverPopup__HoverFreeUpgrade(__this_00,(FreeUpgradeItem_o *)0x0);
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
