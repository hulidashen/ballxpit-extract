// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: UpgradeBuildingUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class UpgradeBuildingUI : OverlayUI // TypeDefIndex: 1193
{
	// Fields
	public static UpgradeBuildingUI I; // 0x0
	public UpgradeBuildingPage CurPage; // 0x120
	[NamedArray(typeof(UpgradeBuildingPage))]
	public GameObject[] PageWrappers; // 0x128
	[Header("Default Page")]
	public Image ImgPreview; // 0x130
	public Localize LocTitle; // 0x138
	public LocalizationParamsManager ParamsNextLvl; // 0x140
	public Localize LocDesc; // 0x148
	public RectTransform XfmDesc; // 0x150
	public LocalizationParamsManager ParamsDesc; // 0x158
	public ScalingUpgradeGroup ScalingUpgGrp; // 0x160
	public ColoredGraphic ColoredUpgText; // 0x168
	public RectTransform XfmUpgLabel; // 0x170
	public ColoredGraphic ColoredUpgCost; // 0x178
	public TextMeshProUGUI TxtUpgCost; // 0x180
	public Localize LocUpgCost; // 0x188
	public LocalizationParamsManager ParamsUpgCost; // 0x190
	public GameObject WrapperElevator; // 0x198
	public GearUIItem[] Gears; // 0x1A0
	public Localize LocGearProgress; // 0x1A8
	public LocalizationParamsManager ParamsGearProgress; // 0x1B0
	private bool _canAffordElevator; // 0x1B8
	public GameObject WrapperPreview; // 0x1C0
	public Image ImgPreviewPrev; // 0x1C8
	public Image ImgPreviewNext; // 0x1D0
	public CoolButton BtnUpgrade; // 0x1D8
	public CoolButton BtnClose; // 0x1E0
	private BuildingObj _tgtBuilding; // 0x1E8
	[Header("Select elevator upgrade")]
	public CoolButton BtnUpgradeElevatorUp; // 0x1F0
	public GameObject WrapperUpgradeElevatorUpNotif; // 0x1F8
	public CoolButton BtnUpgradeElevatorDown; // 0x200
	public GameObject WrapperUpgradeElevatorDownNotif; // 0x208
	private bool _isUpgradingDLCElevator; // 0x210

	// Methods

	// RVA: 0x587090 Offset: 0x586490 VA: 0x180587090
	private void Awake()
	{
		// Ghidra: void UpgradeBuildingUI__Awake(UpgradeBuildingUI_o *this, MethodInfo *method)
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

		if (DAT_1834428c8 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_UpgradeBuildingUI_OnCloseClicked__);
			FUN_1802b54c0(&Method_UpgradeBuildingUI_OnUpgradeClicked__);
			FUN_1802b54c0(&Method_UpgradeBuildingUI_OnUpgradeElevatorDownClicked__);
			FUN_1802b54c0(&Method_UpgradeBuildingUI_OnUpgradeElevatorUpClicked__);
			DAT_1834428c8 = '\x01';
		}
		pCVar4 = this->BtnUpgrade;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar8 = pCVar4->OnClicked;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_UpgradeBuildingUI_OnUpgradeClicked__);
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
			pCVar4 = this->BtnClose;
			if (pCVar4 != (CoolButton_o *)0x0) {
				pDVar8 = pCVar4->OnClicked;
				pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_UpgradeBuildingUI_OnCloseClicked__);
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
				pCVar4 = this->BtnUpgradeElevatorUp;
				if (pCVar4 != (CoolButton_o *)0x0) {
					pDVar8 = pCVar4->OnClicked;
					pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_UpgradeBuildingUI_OnUpgradeElevatorUpClicked__);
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
					pCVar4 = this->BtnUpgradeElevatorDown;
					if (pCVar4 != (CoolButton_o *)0x0) {
						pDVar8 = pCVar4->OnClicked;
						pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_UpgradeBuildingUI_OnUpgradeElevatorDownClicked__);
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
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x5873F0 Offset: 0x5867F0 VA: 0x1805873F0 Slot: 25
	public override void Deactivate()
	{
		// Ghidra: void UpgradeBuildingUI__Deactivate(UpgradeBuildingUI_o *this, MethodInfo *method)
		BaseMgr_o *__this_00;
		InputMgr_o *pIVar1;
		BaseGridMgr_o *__this_01;
		code *pcVar2;

		if (DAT_1834428c9 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834428c9 = '\x01';
		}
		OverlayUI__Deactivate((OverlayUI_o *)this);
		__this_00 = BaseMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BaseMgr_o *)0x0) {
			BaseMgr__SetState(__this_00,0,false);
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 != (InputMgr_o *)0x0) {
				if (pIVar1->LastControlType != 2) {
					return;
				}
				__this_01 = BaseGridMgr_TypeInfo->static_fields->I;
				if (__this_01 != (BaseGridMgr_o *)0x0) {
					BaseGridMgr__ClearHover(__this_01);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x586C80 Offset: 0x586080 VA: 0x180586C80
	public void Activate(BuildingObj b)
	{
		// Ghidra: void UpgradeBuildingUI__Activate(UpgradeBuildingUI_o *this, BuildingObj_o *b, MethodInfo *method)
		uint uVar1;
		int iVar2;
		BaseMgr_o *__this_00;
		BuildingInst_o *pBVar3;
		UnityEngine_RectTransform_o *pUVar4;
		ColoredGraphic_o *pCVar5;
		ScalingUpgradeGroup_o *__this_01;
		I2_Loc_Localize_o *pIVar6;
		TMPro_TextMeshProUGUI_o *pTVar7;
		UnityEngine_Sprite_array *pUVar8;
		UnityEngine_UI_Image_o *pUVar9;
		code *pcVar10;
		BuildingInfo_o *__this_02;
		UnityEngine_GameObject_o *pUVar11;
		Cost_o *__this_03;
		System_String_o *pSVar12;

		if (DAT_1834428ca == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3525/*"   "*/);
			FUN_1802b54c0(&StringLiteral_17519/*"NUM"*/);
			DAT_1834428ca = '\x01';
		}
		__this_00 = BaseMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BaseMgr_o *)0x0) {
			BaseMgr__SetState(__this_00,0xb,false);
			this->_tgtBuilding = b;
			thunk_FUN_180331db0(&this->_tgtBuilding,b);
			if ((b == (BuildingObj_o *)0x0) || (pBVar3 = b->Inst, pBVar3 == (BuildingInst_o *)0x0)) goto LAB_18058707a;
			I2_Loc_LocUtl__SetParameterValue(this->ParamsNextLvl,"NUM",pBVar3->UpgradeLvl + 2);
			pUVar11 = this->WrapperElevator;
			if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_18058707a;
			UnityEngine_GameObject__SetActive(pUVar11,false);
			pUVar4 = this->XfmDesc;
			if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18058707a;
			UnityEngine_RectTransform__set_offsetMin(pUVar4,(UnityEngine_Vector2_o)0x4270000000000000);
			pCVar5 = this->ColoredUpgText;
			if (pCVar5 == (ColoredGraphic_o *)0x0) goto LAB_18058707a;
			ColoredGraphic__SetColor(pCVar5,0);
			pCVar5 = this->ColoredUpgCost;
			if (pCVar5 == (ColoredGraphic_o *)0x0) goto LAB_18058707a;
			ColoredGraphic__SetColor(pCVar5,0);
			pBVar3 = b->Inst;
			if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_18058707a;
			__this_02 = BuildingInst__GetInfo(pBVar3);
			__this_01 = this->ScalingUpgGrp;
			if (__this_01 == (ScalingUpgradeGroup_o *)0x0) goto LAB_18058707a;
			pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01);
			if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_18058707a;
			UnityEngine_GameObject__SetActive(pUVar11,false);
			pIVar6 = this->LocDesc;
			if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_18058707a;
			pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar6);
			if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_18058707a;
			UnityEngine_GameObject__SetActive(pUVar11,true);
			if (__this_02 == (BuildingInfo_o *)0x0) goto LAB_18058707a;
			BuildingInfo__ApplyUpgradeDesc(__this_02,this->LocDesc,this->ParamsDesc,b->Inst);
			BuildingInfo__ApplyUpgradeDesc(__this_02,this->LocDesc,this->ParamsDesc,b->Inst);
			pIVar6 = this->LocUpgCost;
			if (pIVar6 == (I2_Loc_Localize_o *)0x0) goto LAB_18058707a;
			I2_Loc_Localize__SetTerm__ICF2(pIVar6,(System_String_o *)0x0);
			pBVar3 = b->Inst;
			pTVar7 = this->TxtUpgCost;
			if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_18058707a;
			__this_03 = BuildingInst__GetUpgradeCost(pBVar3);
			if (__this_03 == (Cost_o *)0x0) goto LAB_18058707a;
			pSVar12 = Cost__GetColorizedStr(__this_03,"   ");
			if (pTVar7 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18058707a;
			(*(pTVar7->klass->vtable)._66_set_text.methodPtr)(pTVar7,pSVar12);
			pUVar4 = this->XfmUpgLabel;
			if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18058707a;
			UnityEngine_RectTransform__set_offsetMin(pUVar4,(UnityEngine_Vector2_o)0x41200000);
			pUVar8 = __this_02->LevelIcons;
			if (pUVar8 == (UnityEngine_Sprite_array *)0x0) goto LAB_18058707a;
			if (pUVar8->max_length != 0) {
				pBVar3 = b->Inst;
				if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_18058707a;
				if (pBVar3->UpgradeLvl + 1 < *(int *)&pUVar8->max_length) {
					pBVar3 = b->Inst;
					pUVar9 = this->ImgPreviewPrev;
					if ((pBVar3 == (BuildingInst_o *)0x0) || (pUVar8 == (UnityEngine_Sprite_array *)0x0)) goto LAB_18058707a;
					uVar1 = pBVar3->UpgradeLvl;
					if (*(uint *)&pUVar8->max_length <= uVar1) {
	LAB_180587080:
						FUN_1802b5700();
						pcVar10 = (code *)swi(3);
						(*pcVar10)();
						return;
					}
					if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18058707a;
					UnityEngine_UI_Image__set_sprite(pUVar9,pUVar8->m_Items[(int)uVar1]);
					pBVar3 = b->Inst;
					pUVar9 = this->ImgPreviewNext;
					if ((pBVar3 == (BuildingInst_o *)0x0) || (pUVar8 = __this_02->LevelIcons, pUVar8 == (UnityEngine_Sprite_array *)0x0)) goto LAB_18058707a;
					iVar2 = pBVar3->UpgradeLvl;
					if (*(uint *)&pUVar8->max_length <= iVar2 + 1U) goto LAB_180587080;
					if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18058707a;
					UnityEngine_UI_Image__set_sprite(pUVar9,pUVar8->m_Items[(longlong)iVar2 + 1]);
					pUVar11 = this->WrapperPreview;
					if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_18058707a;
					UnityEngine_GameObject__SetActive(pUVar11,true);
					pUVar4 = this->XfmDesc;
					if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18058707a;
					UnityEngine_RectTransform__set_offsetMin(pUVar4,(UnityEngine_Vector2_o)0x4316000000000000);
					goto LAB_18058703e;
				}
			}
			pUVar11 = this->WrapperPreview;
			if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar11,false);
	LAB_18058703e:
				(*(this->klass->vtable)._24_Activate.methodPtr)(this);
				UpgradeBuildingUI__SetPage(this,0);
				return;
			}
		}
	LAB_18058707a:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		(*pcVar10)();
		return;
	}

	// RVA: 0x586B50 Offset: 0x585F50 VA: 0x180586B50
	public void ActivateElevator()
	{
		// Ghidra: void UpgradeBuildingUI__ActivateElevator(UpgradeBuildingUI_o *this, MethodInfo *method)
		BaseMgr_o *pBVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_1834428cb == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_1834428cb = '\x01';
		}
		pBVar1 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar1 != (BaseMgr_o *)0x0) {
			BaseMgr__SetState(pBVar1,0xb,false);
			this->_tgtBuilding = (BuildingObj_o *)0x0;
			thunk_FUN_180331db0(&this->_tgtBuilding,0);
			(*(this->klass->vtable)._24_Activate.methodPtr)();
			bVar3 = DLCUtl__CanAccessDLC(0);
			if (!bVar3) {
				this->_isUpgradingDLCElevator = bVar3;
				UpgradeBuildingUI__SetPage(this,0);
				return;
			}
			pBVar1 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar1 != (BaseMgr_o *)0x0) {
				bVar3 = BaseMgr__IsBaseGameElevatorUpgradeVisible(pBVar1);
				if (!bVar3) {
					this->_isUpgradingDLCElevator = true;
					UpgradeBuildingUI__SetPage(this,0);
					return;
				}
				pBVar1 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar1 != (BaseMgr_o *)0x0) {
					bVar3 = BaseMgr__IsDlcElevatorUpgradeVisible(pBVar1);
					if (bVar3) {
						UpgradeBuildingUI__SetPage(this,1);
						return;
					}
					this->_isUpgradingDLCElevator = false;
					UpgradeBuildingUI__SetPage(this,0);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x587C20 Offset: 0x587020 VA: 0x180587C20
	public void SetPage(UpgradeBuildingPage pg)
	{
		// Ghidra: void UpgradeBuildingUI__SetPage(UpgradeBuildingUI_o *this, int32_t pg, MethodInfo *method)
		I2_Loc_Localize_o *pIVar1;
		I2_Loc_LocalizationParamsManager_o *pIVar2;
		CoolSelectable_o *pCVar3;
		BuildingObj_o *x;
		ScalingUpgradeGroup_o *__this_00;
		UnityEngine_RectTransform_o *pUVar4;
		MetaSaveData_o *pMVar5;
		InfoDB_o *pIVar6;
		LevelInfo_array *pLVar7;
		TMPro_TextMeshProUGUI_o *pTVar8;
		GearUIItem_array *pGVar9;
		UnityEngine_Component_o *__this_01;
		GearUIItem_o *__this_02;
		code *pcVar10;
		bool bVar11;
		int32_t iVar12;
		int32_t iVar13;
		UnityEngine_GameObject_array *pUVar14;
		UnityEngine_GameObject_o *pUVar15;
		LevelData_o *__this_03;
		System_String_o *pSVar16;
		System_String_o *ParamValue;
		LevelData_o *__this_04;
		ColoredGraphic_o *pCVar17;
		uint uVar18;
		LevelType_array *pLVar19;
		ulonglong uVar20;
		ulonglong uVar21;
		int iVar22;
		longlong lVar23;
		longlong lVar24;

		if (DAT_1834428cc == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11587/*"total"*/);
			FUN_1802b54c0(&StringLiteral_16290/*"The Pit Lift"*/);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_18619/*"lvl"*/);
			FUN_1802b54c0(&StringLiteral_17519/*"NUM"*/);
			FUN_1802b54c0(&StringLiteral_8024/*"elevator_upgrade_desc"*/);
			FUN_1802b54c0(&StringLiteral_4521/*"plus"*/);
			FUN_1802b54c0(&StringLiteral_18247/*"Next Upgrade"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_1834428cc = '\x01';
		}
		pUVar14 = this->PageWrappers;
		uVar21 = 0;
		this->CurPage = pg;
		if (pUVar14 != (UnityEngine_GameObject_array *)0x0) {
			lVar24 = 0x20;
			lVar23 = 0x20;
			uVar20 = uVar21;
			do {
				uVar18 = (uint)uVar20;
				if (*(int *)&pUVar14->max_length <= (int)uVar18) {
					if (this->CurPage != 0) {
						if (this->CurPage != 1) goto LAB_180587e4a;
						pIVar1 = this->LocTitle;
						if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
							I2_Loc_Localize__SetTerm__ICF2(pIVar1,"The Pit Lift");
							pIVar2 = this->ParamsNextLvl;
							if ((pIVar2 != (I2_Loc_LocalizationParamsManager_o *)0x0) && (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar2),pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar15,false);
								this->super.DefaultFocus = (CoolSelectable_o *)this->BtnUpgradeElevatorUp;
								thunk_FUN_180331db0(&this->super.DefaultFocus);
								pUVar15 = this->WrapperUpgradeElevatorUpNotif;
								bVar11 = UpgradeBuildingUI__DetermineCanAffordElevator(this,true);
								if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__SetActive(pUVar15,bVar11);
									pUVar15 = this->WrapperUpgradeElevatorDownNotif;
									bVar11 = UpgradeBuildingUI__DetermineCanAffordElevator(this,false);
									if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
										UnityEngine_GameObject__SetActive(pUVar15,bVar11);
										goto LAB_180587e4a;
									}
								}
							}
						}
						break;
					}
					pIVar1 = this->LocTitle;
					if (pIVar1 == (I2_Loc_Localize_o *)0x0) break;
					I2_Loc_Localize__SetTerm__ICF2(pIVar1,"Next Upgrade");
					pIVar2 = this->ParamsNextLvl;
					if ((pIVar2 == (I2_Loc_LocalizationParamsManager_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar2),pUVar15 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar15,true);
					x = this->_tgtBuilding;
					bVar11 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
					if (!bVar11) goto LAB_180587e4a;
					__this_00 = this->ScalingUpgGrp;
					if ((__this_00 == (ScalingUpgradeGroup_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),pUVar15 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar15,false);
					pUVar15 = this->WrapperElevator;
					if (pUVar15 == (UnityEngine_GameObject_o *)0x0) break;
					UnityEngine_GameObject__SetActive(pUVar15,true);
					pUVar15 = this->WrapperPreview;
					if (pUVar15 == (UnityEngine_GameObject_o *)0x0) break;
					UnityEngine_GameObject__SetActive(pUVar15,false);
					pIVar1 = this->LocDesc;
					if ((pIVar1 == (I2_Loc_Localize_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar1),pUVar15 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar15,true);
					pUVar4 = this->XfmDesc;
					if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) break;
					UnityEngine_RectTransform__set_offsetMin(pUVar4,(UnityEngine_Vector2_o)0x42fa000000000000);
					pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
					if (this->_isUpgradingDLCElevator == false) {
						if (pMVar5 == (MetaSaveData_o *)0x0) break;
						iVar12 = pMVar5->ElevatorLvl;
						pLVar19 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
					}
					else {
						if (pMVar5 == (MetaSaveData_o *)0x0) break;
						iVar12 = pMVar5->ElevatorDLCLvl;
						pLVar19 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
					}
					I2_Loc_LocUtl__SetParameterValue(this->ParamsNextLvl,"NUM",iVar12 + 2);
					pIVar1 = this->LocDesc;
					if ((pIVar1 != (I2_Loc_Localize_o *)0x0) && (I2_Loc_Localize__SetTerm__ICF2(pIVar1,"elevator_upgrade_desc"),pLVar19 != (LevelType_array *)0x0)) {
						iVar22 = (iVar12 + 1) / *(int *)&pLVar19->max_length;
						uVar18 = (iVar12 + 1) % *(int *)&pLVar19->max_length;
						if (*(uint *)&pLVar19->max_length <= uVar18) goto LAB_1805883f1;
						pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
						if (pMVar5 != (MetaSaveData_o *)0x0) {
							uVar18 = pLVar19->m_Items[(int)uVar18];
							__this_03 = MetaSaveData__GetLvlData(pMVar5,uVar18,iVar22);
							if (__this_03 == (LevelData_o *)0x0) goto LAB_1805883d2;
							pIVar2 = this->ParamsDesc;
							pIVar6 = InfoDB_TypeInfo->static_fields->I;
							if ((pIVar6 != (InfoDB_o *)0x0) && (pLVar7 = pIVar6->Levels, pLVar7 != (LevelInfo_array *)0x0)) {
								if (*(uint *)&pLVar7->max_length <= uVar18) goto LAB_1805883f1;
								if ((pLVar7->m_Items[(int)uVar18] != (LevelInfo_o *)0x0) && (pSVar16 = LevelInfo__GetNameTranslation(pLVar7->m_Items[(int)uVar18],false),pIVar2 != (I2_Loc_LocalizationParamsManager_o *)0x0)) {
									I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar2,"lvl",pSVar16,true);
									pSVar16 = "plus";
									pIVar2 = this->ParamsDesc;
									ParamValue = "";
									if (0 < iVar22) {
										ParamValue = StatUtl__GetNGPlusStr(iVar22);
									}
									if (pIVar2 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
										I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar2,pSVar16,ParamValue,true);
										uVar18 = iVar12 % *(int *)&pLVar19->max_length;
										if (*(uint *)&pLVar19->max_length <= uVar18) goto LAB_1805883f1;
										pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
										if (pMVar5 != (MetaSaveData_o *)0x0) {
											__this_04 = MetaSaveData__GetLvlData(pMVar5,pLVar19->m_Items[(int)uVar18],iVar12 / *(int *)&pLVar19->max_length);
											iVar12 = LevelData__GetReqPrevLvlCompleted(__this_03,iVar22);
											if (__this_04 != (LevelData_o *)0x0) {
												iVar13 = LevelData__GetNumCharsCompleted(__this_04);
												iVar22 = iVar12;
												if (iVar13 < iVar12) {
													iVar22 = iVar13;
												}
												pTVar8 = this->TxtUpgCost;
												if (pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0) {
													(*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8,"");
													pUVar4 = this->XfmUpgLabel;
													if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
														UnityEngine_RectTransform__set_offsetMin(pUVar4,(UnityEngine_Vector2_o)0xc170000041200000);
														I2_Loc_LocUtl__SetParameterValue(this->ParamsGearProgress,"num",iVar22);
														I2_Loc_LocUtl__SetParameterValue(this->ParamsGearProgress,"total",iVar12);
														pGVar9 = this->Gears;
														uVar20 = uVar21;
														goto joined_r0x0001805882bc;
													}
												}
											}
										}
									}
								}
							}
						}
					}
					break;
				}
				pUVar14 = this->PageWrappers;
				if (pUVar14 == (UnityEngine_GameObject_array *)0x0) break;
				if (*(uint *)&pUVar14->max_length <= uVar18) goto LAB_1805883f1;
				pUVar15 = *(UnityEngine_GameObject_o **)((longlong)pUVar14->m_Items + lVar23 + -0x20);
				if (pUVar15 == (UnityEngine_GameObject_o *)0x0) break;
				UnityEngine_GameObject__SetActive(pUVar15,uVar18 == pg);
				pUVar14 = this->PageWrappers;
				uVar20 = (ulonglong)(uVar18 + 1);
				lVar23 = lVar23 + 8;
			} while (pUVar14 != (UnityEngine_GameObject_array *)0x0);
		}
	LAB_1805883f7:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		(*pcVar10)();
		return;
	joined_r0x0001805882bc:
		if (pGVar9 == (GearUIItem_array *)0x0) goto LAB_1805883f7;
		uVar18 = (uint)uVar20;
		if (*(int *)&pGVar9->max_length <= (int)uVar18) {
			pCVar17 = this->ColoredUpgText;
			this->_canAffordElevator = iVar12 <= iVar22;
			if (pCVar17 == (ColoredGraphic_o *)0x0) goto LAB_1805883f7;
			if (iVar22 < iVar12) {
				ColoredGraphic__SetColor(pCVar17,3);
				pCVar17 = this->ColoredUpgCost;
				if (pCVar17 == (ColoredGraphic_o *)0x0) goto LAB_1805883f7;
				iVar12 = 3;
			}
			else {
				ColoredGraphic__SetColor(pCVar17,1);
				pCVar17 = this->ColoredUpgCost;
				if (pCVar17 == (ColoredGraphic_o *)0x0) goto LAB_1805883f7;
				iVar12 = 0;
			}
			ColoredGraphic__SetColor(pCVar17,iVar12);
	LAB_1805883d2:
			this->super.DefaultFocus = (CoolSelectable_o *)this->BtnUpgrade;
			thunk_FUN_180331db0(&this->super.DefaultFocus);
	LAB_180587e4a:
			pCVar3 = this->super.DefaultFocus;
			if (pCVar3 != (CoolSelectable_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pCVar3->Select(4) /*virtual slot 15*/;
				return;
			}
			goto LAB_1805883f7;
		}
		pGVar9 = this->Gears;
		if (pGVar9 == (GearUIItem_array *)0x0) goto LAB_1805883f7;
		if (*(uint *)&pGVar9->max_length <= uVar18) {
	LAB_1805883f1:
			FUN_1802b5700();
			pcVar10 = (code *)swi(3);
			(*pcVar10)();
			return;
		}
		__this_01 = *(UnityEngine_Component_o **)((longlong)pGVar9->m_Items + lVar24 + -0x20);
		if ((__this_01 == (UnityEngine_Component_o *)0x0) || (pUVar15 = UnityEngine_Component__get_gameObject(__this_01),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805883f7;
		UnityEngine_GameObject__SetActive(pUVar15,(int)uVar18 < iVar12);
		if ((longlong)uVar21 < (longlong)iVar12) {
			pGVar9 = this->Gears;
			if (pGVar9 == (GearUIItem_array *)0x0) goto LAB_1805883f7;
			if (*(uint *)&pGVar9->max_length <= uVar18) goto LAB_1805883f1;
			__this_02 = *(GearUIItem_o **)((longlong)pGVar9->m_Items + lVar24 + -0x20);
			if (__this_02 == (GearUIItem_o *)0x0) goto LAB_1805883f7;
			GearUIItem__SetObtained(__this_02,(int)uVar18 < iVar22,this->_isUpgradingDLCElevator);
		}
		pGVar9 = this->Gears;
		uVar20 = (ulonglong)(uVar18 + 1);
		uVar21 = uVar21 + 1;
		lVar24 = lVar24 + 8;
		goto joined_r0x0001805882bc;
	}

	// RVA: 0x5874C0 Offset: 0x5868C0 VA: 0x1805874C0
	private bool DetermineCanAffordElevator(bool isDlc)
	{
		// Ghidra: bool UpgradeBuildingUI__DetermineCanAffordElevator(UpgradeBuildingUI_o *this, bool isDlc, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		UnityEngine_Component_o *__this_00;
		GearUIItem_o *__this_01;
		code *pcVar2;
		undefined uVar3;
		int32_t iVar4;
		int32_t iVar5;
		LevelData_o *__this_02;
		LevelData_o *__this_03;
		GearUIItem_array *pGVar6;
		UnityEngine_GameObject_o *__this_04;
		uint uVar7;
		LevelType_array *pLVar8;
		longlong lVar9;
		longlong lVar10;
		int iVar11;

		if (DAT_1834428cd == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834428cd = '\x01';
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if (isDlc) {
			if (pMVar1 == (MetaSaveData_o *)0x0) goto LAB_180587742;
			iVar4 = pMVar1->ElevatorDLCLvl;
			pLVar8 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
		}
		else {
			if (pMVar1 == (MetaSaveData_o *)0x0) goto LAB_180587742;
			iVar4 = pMVar1->ElevatorLvl;
			pLVar8 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
		}
		if (pLVar8 != (LevelType_array *)0x0) {
			iVar11 = (iVar4 + 1) / *(int *)&pLVar8->max_length;
			uVar7 = (iVar4 + 1) % *(int *)&pLVar8->max_length;
			if (*(uint *)&pLVar8->max_length <= uVar7) {
	LAB_18058773c:
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				uVar3 = (*pcVar2)();
				return (bool)uVar3;
			}
			pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar1 != (MetaSaveData_o *)0x0) {
				__this_02 = MetaSaveData__GetLvlData(pMVar1,pLVar8->m_Items[(int)uVar7],iVar11);
				if (__this_02 == (LevelData_o *)0x0) {
	LAB_1805875ef:
					return SUB81(__this_02,0);
				}
				uVar7 = iVar4 % *(int *)&pLVar8->max_length;
				if (*(uint *)&pLVar8->max_length <= uVar7) goto LAB_18058773c;
				pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar1 != (MetaSaveData_o *)0x0) {
					__this_03 = MetaSaveData__GetLvlData(pMVar1,pLVar8->m_Items[(int)uVar7],iVar4 / *(int *)&pLVar8->max_length);
					iVar4 = LevelData__GetReqPrevLvlCompleted(__this_02,iVar11);
					if (__this_03 != (LevelData_o *)0x0) {
						iVar5 = LevelData__GetNumCharsCompleted(__this_03);
						iVar11 = iVar4;
						if (iVar5 < iVar4) {
							iVar11 = iVar5;
						}
						pGVar6 = this->Gears;
						uVar7 = 0;
						if (pGVar6 != (GearUIItem_array *)0x0) {
							lVar9 = 0;
							lVar10 = 0x20;
							do {
								if (*(int *)&pGVar6->max_length <= (int)uVar7) {
									__this_02 = (LevelData_o *)(ulonglong)(iVar4 <= iVar11);
									goto LAB_1805875ef;
								}
								pGVar6 = this->Gears;
								if (pGVar6 == (GearUIItem_array *)0x0) break;
								if (*(uint *)&pGVar6->max_length <= uVar7) goto LAB_18058773c;
								__this_00 = *(UnityEngine_Component_o **)((longlong)pGVar6->m_Items + lVar10 + -0x20);
								if ((__this_00 == (UnityEngine_Component_o *)0x0) || (__this_04 = UnityEngine_Component__get_gameObject(__this_00),__this_04 == (UnityEngine_GameObject_o *)0x0)) break;
								UnityEngine_GameObject__SetActive(__this_04,(int)uVar7 < iVar4);
								if (lVar9 < iVar4) {
									pGVar6 = this->Gears;
									if (pGVar6 == (GearUIItem_array *)0x0) break;
									if (*(uint *)&pGVar6->max_length <= uVar7) goto LAB_18058773c;
									__this_01 = *(GearUIItem_o **)((longlong)pGVar6->m_Items + lVar10 + -0x20);
									if (__this_01 == (GearUIItem_o *)0x0) break;
									GearUIItem__SetObtained(__this_01,(int)uVar7 < iVar11,isDlc);
								}
								pGVar6 = this->Gears;
								uVar7 = uVar7 + 1;
								lVar9 = lVar9 + 1;
								lVar10 = lVar10 + 8;
							} while (pGVar6 != (GearUIItem_array *)0x0);
						}
					}
				}
			}
		}
	LAB_180587742:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	// RVA: 0x587870 Offset: 0x586C70 VA: 0x180587870
	private void OnUpgradeClicked()
	{
		// Ghidra: void UpgradeBuildingUI__OnUpgradeClicked(UpgradeBuildingUI_o *this, MethodInfo *method)
		int32_t *piVar1;
		BuildingObj_o *pBVar2;
		DialogUI_o *__this_00;
		BaseMgr_o *pBVar3;
		MetaSaveData_o *pMVar4;
		BuildingInst_o *pBVar5;
		BaseGridMgr_o *__this_01;
		AudioMgr_o *__this_02;
		code *pcVar6;
		System_String_o *txt;
		bool bVar7;
		Cost_o *pCVar8;

		if (DAT_1834428ce == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8514/*"error_cant_afford_elevator"*/);
			FUN_1802b54c0(&StringLiteral_9074/*"event:/base/building_upgrade_common"*/);
			FUN_1802b54c0(&StringLiteral_8507/*"error_cant_afford"*/);
			DAT_1834428ce = '\x01';
		}
		pBVar2 = this->_tgtBuilding;
		bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
		if (bVar7) {
			pBVar2 = this->_tgtBuilding;
			if (((pBVar2 == (BuildingObj_o *)0x0) || (pBVar5 = pBVar2->Inst, pBVar5 == (BuildingInst_o *)0x0)) || (pCVar8 = BuildingInst__GetUpgradeCost(pBVar5), pCVar8 == (Cost_o *)0x0)) goto LAB_180587bd6;
			bVar7 = Cost__CanAfford(pCVar8);
			if (bVar7) {
				Cost__Spend(pCVar8);
				pBVar2 = this->_tgtBuilding;
				if ((pBVar2 != (BuildingObj_o *)0x0) && (pBVar5 = pBVar2->Inst, pBVar5 != (BuildingInst_o *)0x0)) {
					pCVar8 = Cost__op_Addition(pBVar5->ResourcesSpent,pCVar8);
					pBVar5->ResourcesSpent = pCVar8;
					thunk_FUN_180331db0(&pBVar5->ResourcesSpent,pCVar8);
					__this_01 = BaseGridMgr_TypeInfo->static_fields->I;
					if (__this_01 != (BaseGridMgr_o *)0x0) {
						BaseGridMgr__UpgradeBuilding(__this_01,this->_tgtBuilding);
						pBVar2 = this->_tgtBuilding;
						if ((pBVar2 != (BuildingObj_o *)0x0) && (pBVar5 = pBVar2->Inst, pBVar5 != (BuildingInst_o *)0x0)) {
							BuildingInst__PlayPlacementSFX(pBVar5);
							pBVar2 = this->_tgtBuilding;
							if ((pBVar2 != (BuildingObj_o *)0x0) && (pBVar5 = pBVar2->Inst, pBVar5 != (BuildingInst_o *)0x0)) {
								BuildingInst__PlayPlacementVFX(pBVar5);
								__this_02 = AudioMgr_TypeInfo->static_fields->I;
								if (__this_02 != (AudioMgr_o *)0x0) {
									AudioMgr__PlayEvent(__this_02,"event:/base/building_upgrade_common",(UnityEngine_Transform_o *)0x0,1.0);
									/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
									this->Deactivate() /*virtual slot 25*/;
									return;
								}
							}
						}
					}
				}
				goto LAB_180587bd6;
			}
	LAB_180587a86:
			__this_00 = DialogUI_TypeInfo->static_fields->I;
			txt = "error_cant_afford";
		}
		else {
			if (this->_canAffordElevator != bVar7) {
				pBVar3 = BaseMgr_TypeInfo->static_fields->I;
				if ((pBVar3 == (BaseMgr_o *)0x0) || (pCVar8 = BaseMgr__GetElevatorUpgradeCost(pBVar3),pCVar8 == (Cost_o *)0x0)) goto LAB_180587bd6;
				bVar7 = Cost__CanAfford(pCVar8);
				if (bVar7) {
					Cost__Spend(pCVar8);
					pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
					if (this->_isUpgradingDLCElevator == false) {
						if (pMVar4 == (MetaSaveData_o *)0x0) goto LAB_180587bd6;
						piVar1 = &pMVar4->ElevatorLvl;
						*piVar1 = *piVar1 + 1;
					}
					else {
						if (pMVar4 == (MetaSaveData_o *)0x0) goto LAB_180587bd6;
						piVar1 = &pMVar4->ElevatorDLCLvl;
						*piVar1 = *piVar1 + 1;
					}
					this->Deactivate() /*virtual slot 25*/;
					pBVar3 = BaseMgr_TypeInfo->static_fields->I;
					if (pBVar3 != (BaseMgr_o *)0x0) {
						BaseMgr__RunElevatorUpgrade(pBVar3,this->_isUpgradingDLCElevator);
						this->_canAffordElevator = false;
						return;
					}
					goto LAB_180587bd6;
				}
				goto LAB_180587a86;
			}
			__this_00 = DialogUI_TypeInfo->static_fields->I;
			txt = "error_cant_afford_elevator";
		}
		if (__this_00 != (DialogUI_o *)0x0) {
			DialogUI__Show(__this_00,txt);
			return;
		}
	LAB_180587bd6:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x587C00 Offset: 0x587000 VA: 0x180587C00
	private void OnUpgradeElevatorUpClicked()
	{
		// Ghidra: void UpgradeBuildingUI__OnUpgradeElevatorUpClicked(UpgradeBuildingUI_o *this, MethodInfo *method)
		this->_isUpgradingDLCElevator = true;
		UpgradeBuildingUI__SetPage(this,0);
		return;
	}

	// RVA: 0x587BE0 Offset: 0x586FE0 VA: 0x180587BE0
	private void OnUpgradeElevatorDownClicked()
	{
		// Ghidra: void UpgradeBuildingUI__OnUpgradeElevatorDownClicked(UpgradeBuildingUI_o *this, MethodInfo *method)
		this->_isUpgradingDLCElevator = false;
		UpgradeBuildingUI__SetPage(this,0);
		return;
	}

	// RVA: 0x587770 Offset: 0x586B70 VA: 0x180587770
	private void OnCloseClicked()
	{
		// Ghidra: void UpgradeBuildingUI__OnCloseClicked(UpgradeBuildingUI_o *this, MethodInfo *method)
		BuildingObj_o *x;
		BaseMgr_o *pBVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_1834428cf == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834428cf = '\x01';
		}
		if (this->CurPage == 0) {
			x = this->_tgtBuilding;
			bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pBVar1 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar1 == (BaseMgr_o *)0x0) {
	LAB_180587858:
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				bVar3 = BaseMgr__IsBaseGameElevatorUpgradeVisible(pBVar1);
				if (bVar3) {
					pBVar1 = BaseMgr_TypeInfo->static_fields->I;
					if (pBVar1 == (BaseMgr_o *)0x0) goto LAB_180587858;
					bVar3 = BaseMgr__IsDlcElevatorUpgradeVisible(pBVar1);
					if (bVar3) {
						UpgradeBuildingUI__SetPage(this,1);
						return;
					}
				}
			}
		}
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->Deactivate() /*virtual slot 25*/;
		return;
	}

	// RVA: 0x587860 Offset: 0x586C60 VA: 0x180587860 Slot: 26
	public override void OnUnderlayClicked()
	{
		// Ghidra: void UpgradeBuildingUI__OnUnderlayClicked(UpgradeBuildingUI_o *this, MethodInfo *method)
		UpgradeBuildingUI__OnCloseClicked(this);
		return;
	}

	// RVA: 0x587750 Offset: 0x586B50 VA: 0x180587750 Slot: 37
	public override bool OnBPressed()
	{
		// Ghidra: bool UpgradeBuildingUI__OnBPressed(UpgradeBuildingUI_o *this, MethodInfo *method)
		UpgradeBuildingUI__OnCloseClicked(this);
		return true;
	}

	// RVA: 0x588400 Offset: 0x587800 VA: 0x180588400
	public void .ctor()
	{
		// Ghidra: void UpgradeBuildingUI___ctor(UpgradeBuildingUI_o *this, MethodInfo *method)
		if (DAT_1834428d0 == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_1834428d0 = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}
