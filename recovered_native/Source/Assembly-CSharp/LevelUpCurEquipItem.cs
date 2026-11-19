// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LevelUpCurEquipItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class LevelUpCurEquipItem : MonoBehaviour // TypeDefIndex: 1099
{
	// Fields
	public Image ImgBacking; // 0x20
	public CoolButton BtnHoverArea; // 0x28
	public RectTransform Xfm; // 0x30
	public Image ImgIcon; // 0x38
	public TextMeshProUGUI TxtLvl; // 0x40
	public PixelRectSizer IconSizer; // 0x48
	public int TgtEquipmentIdx; // 0x50
	public int DisplayedLvl; // 0x54
	public HeroType TgtHero; // 0x58
	public HeroType TgtHeroCombo; // 0x5C
	public PassiveType TgtPassive; // 0x60
	public PetUpgradeType TgtPetUpgrade; // 0x64
	public UpgradeInfo TgtInfo; // 0x68

	// Methods

	// RVA: 0x548F90 Offset: 0x548390 VA: 0x180548F90
	private void Awake()
	{
		// Ghidra: void LevelUpCurEquipItem__Awake(LevelUpCurEquipItem_o *this, MethodInfo *method)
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

		if (DAT_183442768 == '\0') {
			FUN_1802b54c0(&Method_LevelUpCurEquipItem_OnHoverExit__);
			FUN_1802b54c0(&Method_LevelUpCurEquipItem_OnHover__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183442768 = '\x01';
		}
		pCVar4 = this->BtnHoverArea;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar8 = pCVar4->OnHover;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_LevelUpCurEquipItem_OnHover__);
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
			pCVar4 = this->BtnHoverArea;
			if (pCVar4 != (CoolButton_o *)0x0) {
				pDVar8 = pCVar4->OnHoverExit;
				pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_LevelUpCurEquipItem_OnHoverExit__);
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
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x5491F0 Offset: 0x5485F0 VA: 0x1805491F0
	private void InitInternal(float size)
	{
		// Ghidra: void LevelUpCurEquipItem__InitInternal(LevelUpCurEquipItem_o *this, float size, MethodInfo *method)
		float fVar1;
		UnityEngine_UI_Image_o *pUVar2;
		PixelRectSizer_o *pPVar3;
		TMPro_TextMeshProUGUI_o *pTVar4;
		ColorMgr_o *__this_00;
		InputMgr_o *__this_01;
		IconMgr_o *pIVar5;
		code *pcVar6;
		bool bVar7;
		UnityEngine_GameObject_o *__this_02;
		UnityEngine_Color_o *pUVar8;
		UnityEngine_Color_o aUStack_28 [2];

		if (DAT_183442769 == '\0') {
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183442769 = '\x01';
		}
		pUVar2 = this->ImgIcon;
		if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
			__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
			if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_02,true);
				pPVar3 = this->IconSizer;
				if (DAT_1834420c3 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_1834420c3 = '\x01';
				}
				fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
				if (pPVar3 != (PixelRectSizer_o *)0x0) {
					pPVar3->DefaultSize.x = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x * size;
					pPVar3->DefaultSize.y = fVar1 * size;
					pPVar3 = this->IconSizer;
					if (pPVar3 != (PixelRectSizer_o *)0x0) {
						PixelRectSizer__Resize__ICF2(pPVar3);
						pTVar4 = this->TxtLvl;
						__this_00 = ColorMgr_TypeInfo->static_fields->I;
						if (__this_00 != (ColorMgr_o *)0x0) {
							pUVar8 = ColorMgr__GetColor(aUStack_28,__this_00,0);
							if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
								aUStack_28[0].r = pUVar8->r;
								aUStack_28[0].g = pUVar8->g;
								aUStack_28[0].b = pUVar8->b;
								aUStack_28[0].a = pUVar8->a;
								(*(pTVar4->klass->vtable)._23_set_color.methodPtr)(pTVar4,aUStack_28);
								__this_01 = InputMgr_TypeInfo->static_fields->I;
								if (__this_01 != (InputMgr_o *)0x0) {
									bVar7 = InputMgr__IsBtnHeld(__this_01,2);
									if (!bVar7) {
										pIVar5 = IconMgr_TypeInfo->static_fields->I;
										if ((pIVar5 == (IconMgr_o *)0x0) || (pUVar2 = this->ImgBacking, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1805493f8;
										UnityEngine_UI_Image__set_sprite(pUVar2,pIVar5->SprInnerPanelSmall);
									}
									pUVar2 = this->ImgBacking;
									if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
										aUStack_28[0].r = 1.0;
										aUStack_28[0].g = 1.0;
										aUStack_28[0].b = 1.0;
										aUStack_28[0].a = 0.5019608;
										pUVar2->set_color(aUStack_28) /*virtual slot 23*/;
										this->TgtHero = 0x72;
										this->TgtHeroCombo = 0x72;
										this->TgtPassive = 0x75;
										this->TgtPetUpgrade = 0x21;
										this->TgtEquipmentIdx = -1;
										return;
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_1805493f8:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x549400 Offset: 0x548800 VA: 0x180549400
	public void Init(int idx, HeroInst h)
	{
		// Ghidra: void LevelUpCurEquipItem__Init(LevelUpCurEquipItem_o *this, int32_t idx, HeroInst_o *h, MethodInfo *method)
		System_Collections_Generic_List_int__o *__this_00;
		TMPro_TextMeshProUGUI_o *pTVar1;
		ColorMgr_o *__this_01;
		IconMgr_o *pIVar2;
		UnityEngine_UI_Image_o *pUVar3;
		code *pcVar4;
		char cVar5;
		int32_t iVar6;
		UpgradeInfo_o *pUVar7;
		System_String_o *pSVar8;
		UnityEngine_Color_o *pUVar9;
		int aiStackX_10 [2];
		UnityEngine_Color_o UStack_18;

		if (DAT_18344276a == '\0') {
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
			DAT_18344276a = '\x01';
		}
		LevelUpCurEquipItem__InitInternal(this,50.0);
		this->TgtEquipmentIdx = idx;
		if (h != (HeroInst_o *)0x0) {
			pUVar7 = (UpgradeInfo_o *)h->GetInfo() /*virtual slot 4*/;
			this->TgtInfo = pUVar7;
			thunk_FUN_180331db0(&this->TgtInfo);
			this->TgtHero = h->Type;
			__this_00 = (System_Collections_Generic_List_int__o *)h->super.CombinedHeroes;
			if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
				if (0 < __this_00->_size) {
					iVar6 = System_Collections_Generic_List<int>__get_Item(__this_00,0,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<HeroType>_get_Item__);
					this->TgtHeroCombo = iVar6;
				}
				h->ApplyIcon(this->ImgIcon) /*virtual slot 13*/;
				pTVar1 = this->TxtLvl;
				aiStackX_10[0] = h->super.Lvl + 1;
				pSVar8 = System_Int32__ToString((int32_t)aiStackX_10);
				if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
					pTVar1->set_text(pSVar8) /*virtual slot 66*/;
					this->DisplayedLvl = h->super.Lvl;
					cVar5 = h->CanUpgrade() /*virtual slot 11*/;
					if (cVar5 != '\0') {
						return;
					}
					pTVar1 = this->TxtLvl;
					__this_01 = ColorMgr_TypeInfo->static_fields->I;
					if ((__this_01 != (ColorMgr_o *)0x0) && (pUVar9 = ColorMgr__GetColor(&UStack_18,__this_01,4),pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0)) {
						UStack_18.r = pUVar9->r;
						UStack_18.g = pUVar9->g;
						UStack_18.b = pUVar9->b;
						UStack_18.a = pUVar9->a;
						(*(pTVar1->klass->vtable)._23_set_color.methodPtr)(pTVar1,&UStack_18);
						pIVar2 = IconMgr_TypeInfo->static_fields->I;
						if ((pIVar2 != (IconMgr_o *)0x0) && (pUVar3 = this->ImgBacking, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
							UnityEngine_UI_Image__set_sprite(pUVar3,pIVar2->SprInnerPanelHighlighted);
							pUVar3 = this->ImgBacking;
							if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
								UStack_18.r = 1.0;
								UStack_18.g = 1.0;
								UStack_18.b = 1.0;
								UStack_18.a = 0.6980392;
								pUVar3->set_color(&UStack_18) /*virtual slot 23*/;
								return;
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

	// RVA: 0x5496E0 Offset: 0x548AE0 VA: 0x1805496E0
	public void Init(HeroInfo h)
	{
		// Ghidra: void LevelUpCurEquipItem__Init(LevelUpCurEquipItem_o *this, HeroInfo_o *h, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		code *pcVar2;

		if (DAT_18344276b == '\0') {
			FUN_1802b54c0(&StringLiteral_13251/*"1"*/);
			DAT_18344276b = '\x01';
		}
		LevelUpCurEquipItem__InitInternal(this,50.0);
		this->TgtInfo = (UpgradeInfo_o *)h;
		thunk_FUN_180331db0(&this->TgtInfo,h);
		if (h != (HeroInfo_o *)0x0) {
			this->TgtHero = h->Type;
			h->ApplyIcon(this->ImgIcon) /*virtual slot 14*/;
			pTVar1 = this->TxtLvl;
			this->DisplayedLvl = 0;
			if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pTVar1->set_text("1") /*virtual slot 66*/;
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x549920 Offset: 0x548D20 VA: 0x180549920
	public void Init(int idx, PassiveInst p)
	{
		// Ghidra: void LevelUpCurEquipItem__Init(LevelUpCurEquipItem_o *this, int32_t idx, PassiveInst_o *p, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		ColorMgr_o *__this_00;
		code *pcVar2;
		char cVar3;
		UpgradeInfo_o *pUVar4;
		System_String_o *pSVar5;
		UnityEngine_Color_o *pUVar6;
		int aiStackX_10 [2];
		UnityEngine_Color_o UStack_18;

		if (DAT_18344276c == '\0') {
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			DAT_18344276c = '\x01';
		}
		LevelUpCurEquipItem__InitInternal(this,25.0);
		this->TgtEquipmentIdx = idx;
		if (p != (PassiveInst_o *)0x0) {
			pUVar4 = (UpgradeInfo_o *)p->GetInfo() /*virtual slot 4*/;
			this->TgtInfo = pUVar4;
			thunk_FUN_180331db0(&this->TgtInfo,pUVar4);
			this->TgtPassive = p->Type;
			p->ApplyIcon(this->ImgIcon) /*virtual slot 13*/;
			pTVar1 = this->TxtLvl;
			this->DisplayedLvl = p->super.Lvl;
			aiStackX_10[0] = p->super.Lvl + 1;
			pSVar5 = System_Int32__ToString((int32_t)aiStackX_10);
			if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
				pTVar1->set_text(pSVar5) /*virtual slot 66*/;
				cVar3 = p->CanUpgrade() /*virtual slot 11*/;
				if (cVar3 != '\0') {
					return;
				}
				pTVar1 = this->TxtLvl;
				__this_00 = ColorMgr_TypeInfo->static_fields->I;
				if ((__this_00 != (ColorMgr_o *)0x0) && (pUVar6 = ColorMgr__GetColor(&UStack_18,__this_00,4),pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0)) {
					UStack_18.r = pUVar6->r;
					UStack_18.g = pUVar6->g;
					UStack_18.b = pUVar6->b;
					UStack_18.a = pUVar6->a;
					pTVar1->set_color(&UStack_18) /*virtual slot 23*/;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x549860 Offset: 0x548C60 VA: 0x180549860
	public void Init(PassiveInfo p)
	{
		// Ghidra: void LevelUpCurEquipItem__Init(LevelUpCurEquipItem_o *this, PassiveInfo_o *p, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		code *pcVar2;

		if (DAT_18344276d == '\0') {
			FUN_1802b54c0(&StringLiteral_13251/*"1"*/);
			DAT_18344276d = '\x01';
		}
		LevelUpCurEquipItem__InitInternal(this,25.0);
		this->TgtInfo = (UpgradeInfo_o *)p;
		thunk_FUN_180331db0(&this->TgtInfo,p);
		if (p != (PassiveInfo_o *)0x0) {
			this->TgtPassive = p->Type;
			this->DisplayedLvl = 0;
			p->ApplyIcon(this->ImgIcon) /*virtual slot 14*/;
			pTVar1 = this->TxtLvl;
			if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pTVar1->set_text("1") /*virtual slot 66*/;
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5497A0 Offset: 0x548BA0 VA: 0x1805497A0
	public void Init(PetUpgradeInst petUpg)
	{
		// Ghidra: void LevelUpCurEquipItem__Init(LevelUpCurEquipItem_o *this, PetUpgradeInst_o *petUpg, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		code *pcVar2;
		UpgradeInfo_o *pUVar3;
		System_String_o *pSVar4;
		int aiStackX_10 [6];

		LevelUpCurEquipItem__InitInternal(this,25.0);
		if (petUpg != (PetUpgradeInst_o *)0x0) {
			pUVar3 = (UpgradeInfo_o *)petUpg->GetInfo() /*virtual slot 4*/;
			this->TgtInfo = pUVar3;
			thunk_FUN_180331db0(&this->TgtInfo,pUVar3);
			this->TgtPetUpgrade = petUpg->Type;
			this->DisplayedLvl = petUpg->super.Lvl;
			petUpg->ApplyIcon(this->ImgIcon) /*virtual slot 13*/;
			pTVar1 = this->TxtLvl;
			aiStackX_10[0] = petUpg->super.Lvl + 1;
			pSVar4 = System_Int32__ToString((int32_t)aiStackX_10);
			if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
				pTVar1->set_text(pSVar4) /*virtual slot 66*/;
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x549620 Offset: 0x548A20 VA: 0x180549620
	public void Init(PetUpgradeInfo petUpg)
	{
		// Ghidra: void LevelUpCurEquipItem__Init(LevelUpCurEquipItem_o *this, PetUpgradeInfo_o *petUpg, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		code *pcVar2;

		if (DAT_18344276e == '\0') {
			FUN_1802b54c0(&StringLiteral_13251/*"1"*/);
			DAT_18344276e = '\x01';
		}
		LevelUpCurEquipItem__InitInternal(this,25.0);
		this->TgtInfo = (UpgradeInfo_o *)petUpg;
		thunk_FUN_180331db0(&this->TgtInfo,petUpg);
		if (petUpg != (PetUpgradeInfo_o *)0x0) {
			this->TgtPetUpgrade = petUpg->Type;
			this->DisplayedLvl = 0;
			petUpg->ApplyIcon(this->ImgIcon) /*virtual slot 14*/;
			pTVar1 = this->TxtLvl;
			if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pTVar1->set_text("1") /*virtual slot 66*/;
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x549B50 Offset: 0x548F50 VA: 0x180549B50
	public void SetLvlUpgraded(int lvl)
	{
		// Ghidra: void LevelUpCurEquipItem__SetLvlUpgraded(LevelUpCurEquipItem_o *this, int32_t lvl, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		ColorMgr_o *__this_00;
		code *pcVar2;
		System_String_o *pSVar3;
		UnityEngine_Color_o *pUVar4;
		int32_t aiStackX_10 [6];
		UnityEngine_Color_o UStack_18;

		aiStackX_10[0] = lvl;
		if (DAT_18344276f == '\0') {
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			DAT_18344276f = '\x01';
		}
		pTVar1 = this->TxtLvl;
		this->DisplayedLvl = aiStackX_10[0];
		pSVar3 = System_Int32__ToString((int32_t)aiStackX_10);
		if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
			pTVar1->set_text(pSVar3) /*virtual slot 66*/;
			pTVar1 = this->TxtLvl;
			__this_00 = ColorMgr_TypeInfo->static_fields->I;
			if (__this_00 != (ColorMgr_o *)0x0) {
				pUVar4 = ColorMgr__GetColor(&UStack_18,__this_00,1);
				if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
					UStack_18.r = pUVar4->r;
					UStack_18.g = pUVar4->g;
					UStack_18.b = pUVar4->b;
					UStack_18.a = pUVar4->a;
					pTVar1->set_color(&UStack_18) /*virtual slot 23*/;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x549160 Offset: 0x548560 VA: 0x180549160
	public void InitEmpty()
	{
		// Ghidra: void LevelUpCurEquipItem__InitEmpty(LevelUpCurEquipItem_o *this, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		UnityEngine_UI_Image_o *__this_00;
		code *pcVar2;
		UnityEngine_GameObject_o *__this_01;

		if (DAT_183442770 == '\0') {
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_183442770 = '\x01';
		}
		LevelUpCurEquipItem__InitInternal(this,50.0);
		pTVar1 = this->TxtLvl;
		if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
			(*(pTVar1->klass->vtable)._66_set_text.methodPtr)();
			__this_00 = this->ImgIcon;
			if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
				__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
				if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(__this_01,false);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x549AD0 Offset: 0x548ED0 VA: 0x180549AD0
	private void OnHover()
	{
		// Ghidra: void LevelUpCurEquipItem__OnHover(LevelUpCurEquipItem_o *this, MethodInfo *method)
		UnityEngine_UI_Image_o *__this_00;
		GameHoverPopup_o *__this_01;
		code *pcVar1;
		bool bVar2;
		UnityEngine_GameObject_o *__this_02;

		if (DAT_183442771 == '\0') {
			FUN_1802b54c0(&GameHoverPopup_TypeInfo);
			DAT_183442771 = '\x01';
		}
		__this_00 = this->ImgIcon;
		if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
			__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
				bVar2 = UnityEngine_GameObject__get_activeSelf(__this_02);
				if (!bVar2) {
					return;
				}
				__this_01 = GameHoverPopup_TypeInfo->static_fields->I;
				if (__this_01 != (GameHoverPopup_o *)0x0) {
					GameHoverPopup__HoverEquipment(__this_01,this);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x549A80 Offset: 0x548E80 VA: 0x180549A80
	private void OnHoverExit()
	{
		// Ghidra: void LevelUpCurEquipItem__OnHoverExit(LevelUpCurEquipItem_o *this, MethodInfo *method)
		GameHoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_183442772 == '\0') {
			FUN_1802b54c0(&GameHoverPopup_TypeInfo);
			DAT_183442772 = '\x01';
		}
		__this_00 = GameHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (GameHoverPopup_o *)0x0) {
			GameHoverPopup__HoverEquipment(__this_00,(LevelUpCurEquipItem_o *)0x0);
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
