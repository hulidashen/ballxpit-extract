// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BlueprintFoundUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BlueprintFoundUI : OverlayUI // TypeDefIndex: 980
{
	// Fields
	public static BlueprintFoundUI I; // 0x0
	public BlueprintFoundPage CurPage; // 0x120
	[NamedArray(typeof(BlueprintFoundPage))]
	public GameObject[] Wrappers; // 0x128
	[Header("Blueprint")]
	public Localize LocTitle; // 0x130
	public Image ImgPickup; // 0x138
	public BuildingInfoPanel InfoPanel; // 0x140
	public PixelFontAutosizer BuildingDescSizer; // 0x148
	[Header("Gear")]
	public GearUIItem[] GearItems; // 0x150
	public Localize LocGearDesc; // 0x158
	public LocalizationParamsManager ParamsGearDesc; // 0x160
	public CoolButton BtnClose; // 0x168
	public BuildingInfo TgtBuilding; // 0x170

	// Methods

	// RVA: 0x500FF0 Offset: 0x5003F0 VA: 0x180500FF0 Slot: 14
	protected override void Start()
	{
		// Ghidra: void BlueprintFoundUI__Start(BlueprintFoundUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		GameMgr_o *object;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_18344258a == '\0') {
			FUN_1802b54c0(&Method_GameMgr_CloseSpecialMenu__);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_18344258a = '\x01';
		}
		CoolSelectable__Start((CoolSelectable_o *)this);
		pCVar4 = this->BtnClose;
		if (pCVar4 == (CoolButton_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pCVar4->OnClicked;
		object = GameMgr_TypeInfo->static_fields->I;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)object,(intptr_t)Method_GameMgr_CloseSpecialMenu__);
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

	// RVA: 0x500930 Offset: 0x4FFD30 VA: 0x180500930 Slot: 24
	public override void Activate()
	{
		// Ghidra: void BlueprintFoundUI__Activate(BlueprintFoundUI_o *this, MethodInfo *method)
		I2_Loc_Localize_o *pIVar1;
		UnityEngine_UI_Image_o *pUVar2;
		MetaSaveData_o *pMVar3;
		LevelMgr_o *pLVar4;
		LevelData_array *pLVar5;
		UnityEngine_Component_o *__this_00;
		GearUIItem_o *__this_01;
		AudioMgr_o *__this_02;
		BuildingInfo_o *pBVar6;
		BuildingInfoPanel_o *__this_03;
		PixelFontAutosizer_o *__this_04;
		SaveMgr_o *__this_05;
		IconMgr_o *pIVar7;
		code *pcVar8;
		bool isDLC;
		int32_t iVar9;
		int32_t iVar10;
		UnityEngine_GameObject_array *pUVar11;
		LevelData_o *__this_06;
		UnityEngine_GameObject_o *pUVar12;
		System_String_o *message;
		GearUIItem_array *pGVar13;
		int ngPlusLvl;
		longlong lVar14;
		uint uVar15;
		LevelData_o *__this_07;
		longlong lVar16;

		if (DAT_18344258b == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3969/*"Blueprint Found!"*/);
			FUN_1802b54c0(&StringLiteral_18634/*"Activating gear"*/);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_12592/*"gear_unlocked"*/);
			FUN_1802b54c0(&StringLiteral_10634/*"event:/ui/gear_gained"*/);
			FUN_1802b54c0(&StringLiteral_12585/*"gear_unlock_progress"*/);
			FUN_1802b54c0(&StringLiteral_18627/*"Activating blueprint "*/);
			FUN_1802b54c0(&StringLiteral_2902/*"Gear Obtained!"*/);
			DAT_18344258b = '\x01';
		}
		OverlayUI__Activate((OverlayUI_o *)this);
		pUVar11 = this->Wrappers;
		uVar15 = 0;
		if (pUVar11 != (UnityEngine_GameObject_array *)0x0) {
			lVar16 = 0x20;
			lVar14 = 0x20;
			do {
				if (*(int *)&pUVar11->max_length <= (int)uVar15) {
					if (this->CurPage == 0) {
						pBVar6 = this->TgtBuilding;
						if (pBVar6 != (BuildingInfo_o *)0x0) {
							message = System_String__Concat("Activating blueprint ",pBVar6->Name);
							UnityEngine_Debug__Log((Il2CppObject *)message);
							__this_03 = this->InfoPanel;
							if (__this_03 != (BuildingInfoPanel_o *)0x0) {
								BuildingInfoPanel__SetBuilding(__this_03,this->TgtBuilding);
								__this_04 = this->BuildingDescSizer;
								if (__this_04 != (PixelFontAutosizer_o *)0x0) {
									PixelFontAutosizer__Autosize(__this_04);
									pBVar6 = this->TgtBuilding;
									if ((pBVar6 != (BuildingInfo_o *)0x0) && (__this_05 = SaveMgr_TypeInfo->static_fields->I, __this_05 != (SaveMgr_o *)0x0)) {
										SaveMgr__GainBlueprint(__this_05,pBVar6->Type);
										pIVar1 = this->LocTitle;
										if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
											I2_Loc_Localize__SetTerm__ICF2(pIVar1,"Blueprint Found!");
											pUVar2 = this->ImgPickup;
											if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
												UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,true);
												pIVar7 = IconMgr_TypeInfo->static_fields->I;
												if ((pIVar7 != (IconMgr_o *)0x0) && (pUVar2 = this->ImgPickup,pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
													UnityEngine_UI_Image__set_sprite(pUVar2,pIVar7->IconBlueprint);
													return;
												}
											}
										}
									}
								}
							}
						}
						break;
					}
					if (this->CurPage != 1) {
						return;
					}
					UnityEngine_Debug__Log((Il2CppObject *)"Activating gear");
					pIVar1 = this->LocTitle;
					if (pIVar1 == (I2_Loc_Localize_o *)0x0) break;
					I2_Loc_Localize__SetTerm__ICF2(pIVar1,"Gear Obtained!");
					pUVar2 = this->ImgPickup;
					if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) break;
					UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,false);
					pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
					pLVar4 = LevelMgr_TypeInfo->static_fields->I;
					if (((pLVar4 == (LevelMgr_o *)0x0) || (pMVar3 == (MetaSaveData_o *)0x0)) || (__this_06 = MetaSaveData__GetLvlData(pMVar3,pLVar4->CurLevel,pLVar4->CurNGPlusLvl), __this_06 == (LevelData_o *)0x0)) break;
					iVar9 = __this_06->Type;
					uVar15 = StatUtl__GetNextLevel(iVar9);
					pLVar4 = LevelMgr_TypeInfo->static_fields->I;
					if (pLVar4 == (LevelMgr_o *)0x0) break;
					ngPlusLvl = pLVar4->CurNGPlusLvl;
					if (uVar15 == 0xc) {
						pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
						if ((pMVar3 == (MetaSaveData_o *)0x0) || (pLVar5 = pMVar3->LvlData, pLVar5 == (LevelData_array *)0x0)) break;
						if (*(int *)&pLVar5->max_length == 0) goto LAB_180500f3d;
						__this_07 = pLVar5->m_Items[0];
						ngPlusLvl = ngPlusLvl + 1;
					}
					else {
						pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
						if ((pMVar3 == (MetaSaveData_o *)0x0) || (pLVar5 = pMVar3->LvlData, pLVar5 == (LevelData_array *)0x0)) break;
						if (*(uint *)&pLVar5->max_length <= uVar15) goto LAB_180500f3d;
						__this_07 = pLVar5->m_Items[(int)uVar15];
					}
					iVar9 = LevelData__GetNumCharsCompleted(__this_06);
					if (__this_07 != (LevelData_o *)0x0) {
						iVar10 = LevelData__GetReqPrevLvlCompleted(__this_07,ngPlusLvl);
						pGVar13 = this->GearItems;
						uVar15 = 0;
						if (pGVar13 != (GearUIItem_array *)0x0) {
							lVar14 = 0;
							goto LAB_180500c70;
						}
					}
					break;
				}
				if (pUVar11 == (UnityEngine_GameObject_array *)0x0) break;
				if (*(uint *)&pUVar11->max_length <= uVar15) goto LAB_180500f3d;
				pUVar12 = *(UnityEngine_GameObject_o **)((longlong)pUVar11->m_Items + lVar14 + -0x20);
				if (pUVar12 == (UnityEngine_GameObject_o *)0x0) break;
				UnityEngine_GameObject__SetActive(pUVar12,this->CurPage == uVar15);
				pUVar11 = this->Wrappers;
				uVar15 = uVar15 + 1;
				lVar14 = lVar14 + 8;
			} while (pUVar11 != (UnityEngine_GameObject_array *)0x0);
		}
		goto LAB_180500f37;
	LAB_180500c70:
		do {
			if (*(int *)&pGVar13->max_length <= (int)uVar15) {
				__this_02 = AudioMgr_TypeInfo->static_fields->I;
				if (__this_02 != (AudioMgr_o *)0x0) {
					AudioMgr__PlayEvent(__this_02,"event:/ui/gear_gained",(UnityEngine_Transform_o *)0x0,1.0);
					pIVar1 = this->LocGearDesc;
					if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
						if (iVar9 < iVar10) {
							I2_Loc_Localize__SetTerm__ICF2(pIVar1,"gear_unlock_progress");
							I2_Loc_LocUtl__SetParameterValue(this->ParamsGearDesc,"num",iVar10 - iVar9);
						}
						else {
							I2_Loc_Localize__SetTerm__ICF2(pIVar1,"gear_unlocked");
						}
						return;
					}
				}
				break;
			}
			pGVar13 = this->GearItems;
			if (pGVar13 == (GearUIItem_array *)0x0) break;
			if (*(uint *)&pGVar13->max_length <= uVar15) goto LAB_180500f3d;
			__this_00 = *(UnityEngine_Component_o **)((longlong)pGVar13->m_Items + lVar16 + -0x20);
			if ((__this_00 == (UnityEngine_Component_o *)0x0) || (pUVar12 = UnityEngine_Component__get_gameObject(__this_00),pUVar12 == (UnityEngine_GameObject_o *)0x0)) break;
			UnityEngine_GameObject__SetActive(pUVar12,(int)uVar15 < iVar10);
			if (lVar14 < iVar10) {
				pGVar13 = this->GearItems;
				if (pGVar13 == (GearUIItem_array *)0x0) break;
				if (*(uint *)&pGVar13->max_length <= uVar15) {
	LAB_180500f3d:
					FUN_1802b5700();
					pcVar8 = (code *)swi(3);
					(*pcVar8)();
					return;
				}
				__this_01 = *(GearUIItem_o **)((longlong)pGVar13->m_Items + lVar16 + -0x20);
				pLVar4 = LevelMgr_TypeInfo->static_fields->I;
				if ((pLVar4 == (LevelMgr_o *)0x0) || (isDLC = DLCUtl__IsDLC(pLVar4->CurLevel),__this_01 == (GearUIItem_o *)0x0)) break;
				GearUIItem__SetObtained(__this_01,(int)uVar15 < iVar9,isDLC);
			}
			pGVar13 = this->GearItems;
			uVar15 = uVar15 + 1;
			lVar14 = lVar14 + 1;
			lVar16 = lVar16 + 8;
		} while (pGVar13 != (GearUIItem_array *)0x0);
	LAB_180500f37:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x500710 Offset: 0x4FFB10 VA: 0x180500710
	public void ActivateBuilding(BuildingType bt)
	{
		// Ghidra: void BlueprintFoundUI__ActivateBuilding(BlueprintFoundUI_o *this, int32_t bt, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		BattleSaveData_o *pBVar3;
		System_Collections_Generic_List_T__o *pSVar4;
		InfoDB_o *pIVar5;
		BuildingInfo_array *pBVar6;
		System_Object_array *pSVar7;
		GameMgr_o *__this_00;
		code *pcVar8;
		MethodInfo *pMVar9;
		bool bVar10;

		if (DAT_18344258c == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingType>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingType>_Contains__);
			DAT_18344258c = '\x01';
		}
		pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
		if ((pBVar3 != (BattleSaveData_o *)0x0) && (pSVar4 = (System_Collections_Generic_List_T__o *)pBVar3->FoundBlueprints,pSVar4 != (System_Collections_Generic_List_T__o *)0x0)) {
			bVar10 = System_Collections_Generic_List<Int32Enum>__Contains(pSVar4,bt,(MethodInfo_13B16A0 *)Method_System_Collections_Generic_List<BuildingType>_Contains__);
			if (bVar10) {
				return;
			}
			pIVar5 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar5 != (InfoDB_o *)0x0) && (pBVar6 = pIVar5->Buildings, pBVar6 != (BuildingInfo_array *)0x0)) {
				if (*(uint *)&pBVar6->max_length <= (uint)bt) {
	LAB_1805008a4:
					FUN_1802b5700();
					pcVar8 = (code *)swi(3);
					(*pcVar8)();
					return;
				}
				this->TgtBuilding = pBVar6->m_Items[bt];
				thunk_FUN_180331db0(&this->TgtBuilding);
				this->CurPage = 0;
				pMVar9 = Method_System_Collections_Generic_List<BuildingType>_Add__;
				pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar3 != (BattleSaveData_o *)0x0) && (pSVar4 = (System_Collections_Generic_List_T__o *)pBVar3->FoundBlueprints,pSVar4 != (System_Collections_Generic_List_T__o *)0x0)) {
					piVar1 = &pSVar4->_version;
					*piVar1 = *piVar1 + 1;
					pSVar7 = pSVar4->_items;
					if (pSVar7 != (System_Object_array *)0x0) {
						uVar2 = pSVar4->_size;
						if (uVar2 < *(uint *)&pSVar7->max_length) {
							pSVar4->_size = uVar2 + 1;
							if (*(uint *)&pSVar7->max_length <= uVar2) goto LAB_1805008a4;
							*(int32_t *)((longlong)pSVar7->m_Items + (longlong)(int)uVar2 * 4) = bt;
						}
						else {
							System_Collections_Generic_List<Int32Enum>__AddWithResize(pSVar4,bt,(MethodInfo_13AF760 *)pMVar9->klass->rgctx_data[0xe].method);
						}
						__this_00 = GameMgr_TypeInfo->static_fields->I;
						if (__this_00 != (GameMgr_o *)0x0) {
							GameMgr__SetState(__this_00,5,false);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x5008B0 Offset: 0x4FFCB0 VA: 0x1805008B0
	public void ActivateGear()
	{
		// Ghidra: void BlueprintFoundUI__ActivateGear(BlueprintFoundUI_o *this, MethodInfo *method)
		GameMgr_o *__this_00;
		code *pcVar1;

		if (DAT_18344258d == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			DAT_18344258d = '\x01';
		}
		this->TgtBuilding = (BuildingInfo_o *)0x0;
		thunk_FUN_180331db0(&this->TgtBuilding,0);
		this->CurPage = 1;
		__this_00 = GameMgr_TypeInfo->static_fields->I;
		if (__this_00 != (GameMgr_o *)0x0) {
			GameMgr__SetState(__this_00,5,false);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x500F50 Offset: 0x500350 VA: 0x180500F50 Slot: 30
	protected override void OnEntryComplete()
	{
		// Ghidra: void BlueprintFoundUI__OnEntryComplete(BlueprintFoundUI_o *this, MethodInfo *method)
		GameMgr_o *__this_00;
		code *pcVar1;

		if (DAT_18344258e == '\0') {
			FUN_1802b54c0(&GameCheatMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			DAT_18344258e = '\x01';
		}
		OverlayUI__OnEntryComplete((OverlayUI_o *)this);
		if (GameCheatMgr_TypeInfo->static_fields->Autoplay != false) {
			__this_00 = GameMgr_TypeInfo->static_fields->I;
			if (__this_00 != (GameMgr_o *)0x0) {
				GameMgr__CloseSpecialMenu(__this_00);
				return;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}

	// RVA: 0x501130 Offset: 0x500530 VA: 0x180501130
	public void .ctor()
	{
		// Ghidra: void BlueprintFoundUI___ctor(BlueprintFoundUI_o *this, MethodInfo *method)
		if (DAT_18344258f == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_18344258f = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}
