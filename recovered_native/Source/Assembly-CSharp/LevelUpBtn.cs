// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LevelUpBtn（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class LevelUpBtn : MonoBehaviour // TypeDefIndex: 1098
{
	// Fields
	public int ChoiceIdx; // 0x20
	public RectTransform Xfm; // 0x28
	public SlidingPanel Panel; // 0x30
	public RectTransform InnerXfm; // 0x38
	public LvlUpChoiceType ChoiceType; // 0x40
	public Image ImgIcon; // 0x48
	public Image ImgPetIcon; // 0x50
	public ResourceType ResType; // 0x58
	public int NumResources; // 0x5C
	public TextMeshProUGUI TxtLvl; // 0x60
	public Localize LocLvl; // 0x68
	public LocalizationParamsManager ParamsLvl; // 0x70
	public CoolButton Btn; // 0x78
	public Image WrapperBanish; // 0x80
	private CoroutineHandle _banishAnim; // 0x88
	private Texture2D _customSprTex; // 0x90
	public UpgradeInfo TgtInfo; // 0x98
	public int TgtLvl; // 0xA0
	public int EquipmentIdx; // 0xA4
	public bool IsNew; // 0xA8

	// Methods

	// RVA: 0x5483A0 Offset: 0x5477A0 VA: 0x1805483A0
	private void Awake()
	{
		// Ghidra: void LevelUpBtn__Awake(LevelUpBtn_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_183442760 == '\0') {
			FUN_1802b54c0(&Method_LevelUpBtn_OnClicked__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183442760 = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 == (CoolButton_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pCVar4->OnClicked;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_LevelUpBtn_OnClicked__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pCVar4->OnClicked = pDVar7;
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar8 = (uint)((ulonglong)&pCVar4->OnClicked >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x5484B0 Offset: 0x5478B0 VA: 0x1805484B0
	private void InitInternal()
	{
		// Ghidra: void LevelUpBtn__InitInternal(LevelUpBtn_o *this, MethodInfo *method)
		UnityEngine_UI_Image_o *pUVar1;
		CoolButton_o *__this_00;
		SlidingPanel_o *pSVar2;
		UnityEngine_CanvasGroup_o *__this_01;
		code *pcVar3;
		UnityEngine_GameObject_o *pUVar4;

		pUVar1 = this->ImgPetIcon;
		if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
			pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
			if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar4,false);
				pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar4,true);
					__this_00 = this->Btn;
					if (__this_00 != (CoolButton_o *)0x0) {
						CoolButton__SetInteractable(__this_00,true,false);
						pSVar2 = this->Panel;
						if (pSVar2 != (SlidingPanel_o *)0x0) {
							pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar2);
							if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar4,true);
								pSVar2 = this->Panel;
								if (pSVar2 != (SlidingPanel_o *)0x0) {
									SlidingPanel__ResetPanel(pSVar2);
									pSVar2 = this->Panel;
									if ((pSVar2 != (SlidingPanel_o *)0x0) && (__this_01 = pSVar2->CvsGrp,__this_01 != (UnityEngine_CanvasGroup_o *)0x0)) {
										UnityEngine_CanvasGroup__set_alpha(__this_01,1.0);
										pUVar1 = this->WrapperBanish;
										if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
											pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1);
											if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
												UnityEngine_GameObject__SetActive(pUVar4,false);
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
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x548E00 Offset: 0x548200 VA: 0x180548E00
	public void SetUpgrade(int idx, UpgradeChoice choice)
	{
		// Ghidra: void LevelUpBtn__SetUpgrade(LevelUpBtn_o *this, int32_t idx, UpgradeChoice_o *choice, MethodInfo *method)
		UpgradeInfo_o *pUVar1;
		code *pcVar2;
		PassiveInfo_o *inf;
		HeroInfo_o *inf_00;
		undefined auStack_28 [16];
		undefined4 uStack_18;
		undefined4 uStack_14;
		undefined4 uStack_10;
		undefined4 uStack_c;

		this->TgtInfo = choice->Info;
		thunk_FUN_180331db0(&this->TgtInfo);
		this->EquipmentIdx = choice->EquipmentIdx;
		LevelUpBtn__InitInternal(this);
		if (choice->Type != 0) {
			uStack_18 = *(undefined4 *)&choice->Info;
			uStack_14 = *(undefined4 *)((longlong)&choice->Info + 4);
			uStack_10._0_1_ = choice->IsNew;
			uStack_10._1_3_ = *(undefined3 *)&choice->field_0x19;
			uStack_c = *(undefined4 *)&choice->field_0x1c;
			if (choice->Type == 1) {
				pUVar1 = this->TgtInfo;
				if (pUVar1 == (UpgradeInfo_o *)0x0) goto LAB_180548f0e;
				inf = (PassiveInfo_o *)pUVar1->ToPassive() /*virtual slot 11*/;
				auStack_28._0_4_ = choice->Type;
				auStack_28._4_4_ = choice->EquipmentIdx;
				auStack_28._8_4_ = choice->EvoIdx;
				auStack_28._12_4_ = *(undefined4 *)&choice->field_0xc;
				uStack_18 = *(undefined4 *)&choice->Info;
				uStack_14 = *(undefined4 *)((longlong)&choice->Info + 4);
				uStack_10._0_1_ = choice->IsNew;
				uStack_10._1_3_ = *(undefined3 *)&choice->field_0x19;
				uStack_c = *(undefined4 *)&choice->field_0x1c;
				LevelUpBtn__SetPassive(this,idx,inf,(UpgradeChoice_o *)auStack_28);
			}
			return;
		}
		pUVar1 = this->TgtInfo;
		if (pUVar1 != (UpgradeInfo_o *)0x0) {
			inf_00 = (HeroInfo_o *)pUVar1->ToHero() /*virtual slot 12*/;
			auStack_28._0_4_ = choice->Type;
			auStack_28._4_4_ = choice->EquipmentIdx;
			auStack_28._8_4_ = choice->EvoIdx;
			auStack_28._12_4_ = *(undefined4 *)&choice->field_0xc;
			uStack_18 = *(undefined4 *)&choice->Info;
			uStack_14 = *(undefined4 *)((longlong)&choice->Info + 4);
			uStack_10._0_1_ = choice->IsNew;
			uStack_10._1_3_ = *(undefined3 *)&choice->field_0x19;
			uStack_c = *(undefined4 *)&choice->field_0x1c;
			LevelUpBtn__SetHero(this,idx,inf_00,(UpgradeChoice_o *)auStack_28);
			return;
		}
	LAB_180548f0e:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x548B80 Offset: 0x547F80 VA: 0x180548B80
	public void SetResource(int idx, ResourceType res)
	{
		// Ghidra: void LevelUpBtn__SetResource(LevelUpBtn_o *this, int32_t idx, int32_t res, MethodInfo *method)
		uint uVar1;
		UnityEngine_UI_Image_o *pUVar2;
		IconMgr_o *pIVar3;
		UnityEngine_Sprite_array *pUVar4;
		I2_Loc_Localize_o *__this_00;
		LevelMgr_o *pLVar5;
		System_Int32_array *pSVar6;
		TMPro_TextMeshProUGUI_o *pTVar7;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		code *pcVar8;
		int32_t iVar9;
		UnityEngine_RectTransform_o *__this_01;
		System_String_o *pSVar10;
		int iVar11;
		float fVar12;

		if (DAT_183442761 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_183442761 = '\x01';
		}
		LevelUpBtn__InitInternal(this);
		this->TgtInfo = (UpgradeInfo_o *)0x0;
		thunk_FUN_180331db0(&this->TgtInfo);
		pUVar2 = this->ImgIcon;
		this->ChoiceIdx = idx;
		this->ChoiceType = 3;
		this->ResType = res;
		if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180548df1;
		__this_01 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar2);
		if (__this_01 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180548df1;
		UnityEngine_RectTransform__set_sizeDelta(__this_01,(UnityEngine_Vector2_o)0x41d0000041d80000);
		pUVar2 = this->ImgIcon;
		pIVar3 = IconMgr_TypeInfo->static_fields->I;
		if ((pIVar3 == (IconMgr_o *)0x0) || (pUVar4 = pIVar3->BigResourceIcons, pUVar4 == (UnityEngine_Sprite_array *)0x0)) goto LAB_180548df1;
		if (*(uint *)&pUVar4->max_length <= (uint)res) {
	LAB_180548df7:
			FUN_1802b5700();
			pcVar8 = (code *)swi(3);
			(*pcVar8)();
			return;
		}
		if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180548df1;
		UnityEngine_UI_Image__set_sprite(pUVar2,pUVar4->m_Items[res]);
		__this_00 = this->LocLvl;
		if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_180548df1;
		I2_Loc_Localize__SetTerm__ICF2(__this_00,(System_String_o *)0x0);
		this->NumResources = 0x32;
		this->IsNew = true;
		pLVar5 = LevelMgr_TypeInfo->static_fields->I;
		pSVar6 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
		if ((pLVar5 == (LevelMgr_o *)0x0) || (pSVar6 == (System_Int32_array *)0x0)) goto LAB_180548df1;
		uVar1 = pLVar5->CurLevel;
		if (*(uint *)&pSVar6->max_length <= uVar1) goto LAB_180548df7;
		iVar11 = pSVar6->m_Items[(int)uVar1];
		fVar12 = UnityEngine_Random__get_value();
		pLVar5 = LevelMgr_TypeInfo->static_fields->I;
		if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_180548df1;
		fVar12 = (float)iVar11 * 0.25 + 1.0 + fVar12 * 0.25 + (float)(pLVar5->CurNGPlusLvl * 5);
		if (res == 0) {
			fVar12 = fVar12 * 40.0;
			iVar11 = 0;
	LAB_180548d8e:
			iVar9 = FUN_1803925a0(iVar11,0,fVar12);
			this->NumResources = iVar9;
		}
		else {
			iVar11 = res + -1;
			if (iVar11 == 0) {
	LAB_180548d6c:
				fVar12 = fVar12 * 5.0;
				goto LAB_180548d8e;
			}
			if (res == 2) {
				fVar12 = fVar12 * 3.0;
				iVar11 = 0;
				goto LAB_180548d8e;
			}
			iVar11 = res + -3;
			if (iVar11 == 0) {
				fVar12 = fVar12 + fVar12;
				goto LAB_180548d8e;
			}
			if (iVar11 == 1) goto LAB_180548d6c;
		}
		pTVar7 = this->TxtLvl;
		iVar9 = this->NumResources;
		pSVar10 = BuildingUtl__GetResourceTxt(res,iVar9);
		if (pTVar7 != (TMPro_TextMeshProUGUI_o *)0x0) {
			UNRECOVERED_JUMPTABLE = (pTVar7->klass->vtable)._66_set_text.methodPtr;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*UNRECOVERED_JUMPTABLE)(pTVar7,pSVar10,(pTVar7->klass->vtable)._66_set_text.method,UNRECOVERED_JUMPTABLE);
			return;
		}
	LAB_180548df1:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x548750 Offset: 0x547B50 VA: 0x180548750
	public void SetHero(int idx, HeroInfo inf, UpgradeChoice choice)
	{
		// Ghidra: void LevelUpBtn__SetHero(LevelUpBtn_o *this, int32_t idx, HeroInfo_o *inf, UpgradeChoice_o *choice, MethodInfo *method)
		bool bVar1;
		UnityEngine_UI_Image_o *__this_00;
		BuildingMgr_o *pBVar2;
		I2_Loc_Localize_o *pIVar3;
		BattleSaveData_o *pBVar4;
		System_Collections_Generic_List_HeroInst__o *__this_01;
		code *pcVar5;
		int32_t index;
		UnityEngine_RectTransform_o *__this_02;
		UpgradeInst_T__o *__this_03;

		if (DAT_183442762 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_IsCombo__);
			FUN_1802b54c0(&StringLiteral_18191/*"New!"*/);
			FUN_1802b54c0(&StringLiteral_17519/*"NUM"*/);
			FUN_1802b54c0(&StringLiteral_17975/*"level_up_num"*/);
			DAT_183442762 = '\x01';
		}
		__this_00 = this->ImgIcon;
		this->ChoiceIdx = idx;
		this->ChoiceType = 0;
		if ((__this_00 != (UnityEngine_UI_Image_o *)0x0) && (__this_02 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)__this_00),__this_02 != (UnityEngine_RectTransform_o *)0x0)) {
			UnityEngine_RectTransform__set_sizeDelta(__this_02,(UnityEngine_Vector2_o)0x4248000042480000);
			index = choice->EquipmentIdx;
			this->EquipmentIdx = index;
			this->IsNew = SUB41(*(undefined4 *)&choice->IsNew,0);
			pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar2 != (BuildingMgr_o *)0x0) {
				bVar1 = choice->IsNew;
				this->TgtLvl = pBVar2->BallStarterLevel;
				if (bVar1 == false) {
					pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
					if (((pBVar4 != (BattleSaveData_o *)0x0) && (__this_01 = pBVar4->Heroes,__this_01 != (System_Collections_Generic_List_HeroInst__o *)0x0)) && (__this_03 = (UpgradeInst_T__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),__this_03 != (UpgradeInst_T__o *)0x0)) {
						UpgradeInst<object>__IsCombo(__this_03,(MethodInfo_D0DD00 *)Method_UpgradeInst<HeroInfo>_IsCombo__);
						(*(__this_03->klass->vtable)._13_ApplyIcon.methodPtr)(__this_03,this->ImgIcon);
						pIVar3 = this->LocLvl;
						this->TgtLvl = __this_03->Lvl + 1;
						if (pIVar3 != (I2_Loc_Localize_o *)0x0) {
							I2_Loc_Localize__SetTerm__ICF2(pIVar3,"level_up_num");
							I2_Loc_LocUtl__SetParameterValue(this->ParamsLvl,"NUM",this->TgtLvl + 1);
							return;
						}
					}
				}
				else {
					pIVar3 = this->LocLvl;
					if ((pIVar3 != (I2_Loc_Localize_o *)0x0) && (I2_Loc_Localize__SetTerm__ICF2(pIVar3,"New!"),inf != (HeroInfo_o *)0x0)) {
						inf->ApplyIcon(this->ImgIcon) /*virtual slot 14*/;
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

	// RVA: 0x548970 Offset: 0x547D70 VA: 0x180548970
	public void SetPassive(int idx, PassiveInfo inf, UpgradeChoice choice)
	{
		// Ghidra: void LevelUpBtn__SetPassive(LevelUpBtn_o *this, int32_t idx, PassiveInfo_o *inf, UpgradeChoice_o *choice, MethodInfo *method)
		undefined4 uVar1;
		undefined8 uVar2;
		UnityEngine_UI_Image_o *__this_00;
		UpgradeMgr_o *__this_01;
		BuildingMgr_o *pBVar3;
		I2_Loc_Localize_o *pIVar4;
		code *pcVar5;
		bool bVar6;
		UnityEngine_RectTransform_o *__this_02;
		PassiveInst_o *pPVar7;
		System_String_o *primary;

		if (DAT_183442763 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18191/*"New!"*/);
			FUN_1802b54c0(&StringLiteral_17519/*"NUM"*/);
			FUN_1802b54c0(&StringLiteral_18322/*"Evolve!"*/);
			FUN_1802b54c0(&StringLiteral_17975/*"level_up_num"*/);
			DAT_183442763 = '\x01';
		}
		uVar2._0_4_ = choice->Type;
		uVar2._4_4_ = choice->EquipmentIdx;
		__this_00 = this->ImgIcon;
		this->EquipmentIdx = (int32_t)((ulonglong)uVar2 >> 0x20);
		uVar1 = *(undefined4 *)&choice->IsNew;
		this->ChoiceIdx = idx;
		this->IsNew = SUB41(uVar1,0);
		this->ChoiceType = 0;
		if ((((__this_00 != (UnityEngine_UI_Image_o *)0x0) && (__this_02 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)__this_00),__this_02 != (UnityEngine_RectTransform_o *)0x0)) && (UnityEngine_RectTransform__set_sizeDelta(__this_02,(UnityEngine_Vector2_o)0x41d8000041d80000),inf != (PassiveInfo_o *)0x0)) && (__this_01 = UpgradeMgr_TypeInfo->static_fields->I, __this_01 != (UpgradeMgr_o *)0x0)) {
			pPVar7 = UpgradeMgr__GetPassive(__this_01,inf->Type);
			pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar3 != (BuildingMgr_o *)0x0) {
				this->TgtLvl = pBVar3->PassiveStarterLevel;
				if ((pPVar7 == (PassiveInst_o *)0x0) || (choice->IsNew != false)) {
					(*(inf->klass->vtable)._14_ApplyIcon.methodPtr)(inf);
				}
				else {
					(*(pPVar7->klass->vtable)._13_ApplyIcon.methodPtr)(pPVar7);
					this->TgtLvl = pPVar7->super.Lvl + 1;
				}
				if (choice->IsNew == false) {
					pIVar4 = this->LocLvl;
					if (pIVar4 != (I2_Loc_Localize_o *)0x0) {
						I2_Loc_Localize__SetTerm__ICF2(pIVar4,"level_up_num");
						I2_Loc_LocUtl__SetParameterValue(this->ParamsLvl,"NUM",this->TgtLvl + 1);
						return;
					}
				}
				else {
					bVar6 = UpgradeInfo__IsMerged((UpgradeInfo_o *)inf);
					pIVar4 = this->LocLvl;
					if (pIVar4 != (I2_Loc_Localize_o *)0x0) {
						primary = "Evolve!";
						if (!bVar6) {
							primary = "New!";
						}
						I2_Loc_Localize__SetTerm__ICF2(pIVar4,primary);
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

	// RVA: 0x548660 Offset: 0x547A60 VA: 0x180548660
	public void SetBanishing(bool isBanishing)
	{
		// Ghidra: void LevelUpBtn__SetBanishing(LevelUpBtn_o *this, bool isBanishing, MethodInfo *method)
		UnityEngine_UI_Image_o *__this_00;
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		UnityEngine_GameObject_o *__this_01;
		Il2CppObject *msg;

		if (DAT_183442764 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442764 = '\x01';
		}
		__this_00 = this->WrapperBanish;
		if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_01,isBanishing);
				MVar2._id = (MEC_CoroutineHandle_Fields)this->_banishAnim._id;
				MEC_Timing__KillCoroutines(MVar2);
				if (DAT_183442765 == '\0') {
					FUN_1802b54c0(&LevelUpBtn_<_AnimateBanishing>d__27_TypeInfo);
					DAT_183442765 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(LevelUpBtn_<_AnimateBanishing>d__27_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
				MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				this->_banishAnim._id = (int32_t)MVar2._id;
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(LevelUpBtn.<_AnimateBanishing>d__27))]
	// RVA: 0x548F20 Offset: 0x548320 VA: 0x180548F20
	private IEnumerator<float> _AnimateBanishing()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelUpBtn___AnimateBanishing(LevelUpBtn_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442765 == '\0') {
			FUN_1802b54c0(&LevelUpBtn_<_AnimateBanishing>d__27_TypeInfo);
			DAT_183442765 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(LevelUpBtn_<_AnimateBanishing>d__27_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x5485B0 Offset: 0x5479B0 VA: 0x1805485B0
	private void OnClicked()
	{
		// Ghidra: void LevelUpBtn__OnClicked(LevelUpBtn_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		LevelUpUI_o *__this_00;
		code *pcVar2;

		if (DAT_183442766 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&LevelUpUI_TypeInfo);
			DAT_183442766 = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			__this_00 = LevelUpUI_TypeInfo->static_fields->I;
			if (pIVar1->LastControlType == 2) {
				if (__this_00 != (LevelUpUI_o *)0x0) {
					LevelUpUI__HoverBtn(__this_00,this);
					return;
				}
			}
			else if (__this_00 != (LevelUpUI_o *)0x0) {
				LevelUpUI__SelectBtn(__this_00,this);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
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

// Namespace: 
[CompilerGenerated]
private sealed class LevelUpBtn.<_AnimateBanishing>d__27 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1097
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelUpBtn <>4__this; // 0x18
	private Color <c>5__2; // 0x20

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x55E410 Offset: 0x55D810 VA: 0x18055E410 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelUpBtn_<_AnimateBanishing>d__27__MoveNext(LevelUpBtn___AnimateBanishing_d__27_o *this, MethodInfo *method)
		int iVar1;
		LevelUpBtn_o *pLVar2;
		UnityEngine_UI_Image_o *pUVar3;
		AnimCurveMgr_o *pAVar4;
		UnityEngine_AnimationCurve_o *__this_00;
		code *pcVar5;
		float fVar6;
		float fVar7;
		bool bVar8;
		undefined uVar9;
		float *pfVar10;
		float fVar11;
		float fStack_18;
		float fStack_14;
		float fStack_10;
		float fStack_c;

		if (DAT_183442767 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			DAT_183442767 = '\x01';
		}
		iVar1 = this->__1__state;
		pLVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if ((pLVar2 == (LevelUpBtn_o *)0x0) || (pUVar3 = pLVar2->WrapperBanish, pUVar3 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18055e57c;
			pfVar10 = (float *)(*(pUVar3->klass->vtable)._22_get_color.methodPtr)(&fStack_18);
			fVar11 = pfVar10[1];
			fVar6 = pfVar10[2];
			fVar7 = pfVar10[3];
			this->_c_5__2.r = *pfVar10;
			this->_c_5__2.g = fVar11;
			this->_c_5__2.b = fVar6;
			this->_c_5__2.a = fVar7;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (pLVar2 == (LevelUpBtn_o *)0x0) goto LAB_18055e57c;
		}
		pUVar3 = pLVar2->WrapperBanish;
		if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
			bVar8 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pUVar3);
			if (!bVar8) {
				return false;
			}
			pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (pAVar4 != (AnimCurveMgr_o *)0x0) {
				__this_00 = pAVar4->CrvApproxSin;
				fVar11 = UnityEngine_Time__get_time();
				if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
					fVar11 = (float)FUN_18034c010(fVar11,0x3f800000);
					fVar11 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar11);
					pUVar3 = pLVar2->WrapperBanish;
					this->_c_5__2.a = fVar11 * 0.4 + 0.25;
					if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
						fStack_18 = this->_c_5__2.r;
						fStack_14 = this->_c_5__2.g;
						fStack_10 = this->_c_5__2.b;
						fStack_c = this->_c_5__2.a;
						pUVar3->set_color(&fStack_18) /*virtual slot 23*/;
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
	LAB_18055e57c:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar9 = (*pcVar5)();
		return (bool)uVar9;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x55E590 Offset: 0x55D990 VA: 0x18055E590 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelUpBtn_<_AnimateBanishing>d__27__System_Collections_IEnumerator_Reset(LevelUpBtn___AnimateBanishing_d__27_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelUpBtn_<_AnimateBanishing>d__27_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}
