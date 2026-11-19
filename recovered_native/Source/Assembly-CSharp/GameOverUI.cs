// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GameOverUI（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GameOverUI : OverlayUI // TypeDefIndex: 1045
{
	// Fields
	public static GameOverUI I; // 0x0
	public Localize LocTitle; // 0x120
	public SlidingPanel PanelMain; // 0x128
	public ScrollRect ScrlMain; // 0x130
	public GameObject WrapperTime; // 0x138
	public Localize LocLabelTime; // 0x140
	public TextMeshProUGUI TxtFinalTime; // 0x148
	public Localize LocFinalTime; // 0x150
	public LocalizationParamsManager ParamsFinalTime; // 0x158
	public RectTransform WrapperBest; // 0x160
	public Localize LocLabelBest; // 0x168
	public TextMeshProUGUI TxtBest; // 0x170
	public Localize LocBest; // 0x178
	public LocalizationParamsManager ParamsBest; // 0x180
	public GameObject WrapperResources; // 0x188
	public Localize LocLabelResources; // 0x190
	public TextMeshProUGUI TxtResources; // 0x198
	public GameObject WrapperKills; // 0x1A0
	public Localize LocLabelKills; // 0x1A8
	public TextMeshProUGUI TxtNumKills; // 0x1B0
	public GameObject WrapperXP; // 0x1B8
	public Localize LocLabelXP; // 0x1C0
	public TextMeshProUGUI TxtNumXP; // 0x1C8
	public CharInfoPanel CharInfPanel; // 0x1D0
	public CharInfoPanel[] CharComboInfPanels; // 0x1D8
	public PetDisplayItem[] PetInfPanels; // 0x1E0
	public GameObject WrapperBlueprintsFound; // 0x1E8
	public LocalizationParamsManager ParamsBlueprintsFound; // 0x1F0
	public Image[] ImgBlueprintsFound; // 0x1F8
	public GameObject WrapperTrophyBonus; // 0x200
	public Image ImgTrophyIcon; // 0x208
	public Localize LocTrophyName; // 0x210
	public Localize LocTrophyBonus; // 0x218
	public LocalizationParamsManager ParamsTrophyBonus; // 0x220
	public GameObject WrapperGears; // 0x228
	public Image ImgGear1; // 0x230
	public Image ImgGear2; // 0x238
	public LocalizationParamsManager ParamsGearsFound; // 0x240
	public Localize LocHowToEarnGears; // 0x248
	public GameObject WrapperBtns; // 0x250
	public CoolButton BtnBase; // 0x258
	public Localize LocBtnBase; // 0x260
	public CoolButton BtnRestart; // 0x268
	public Localize LocBtnRestart; // 0x270
	public CoolButton BtnEndless; // 0x278
	public SlidingPanel PanelStats; // 0x280
	public ScrollRect ScrlStats; // 0x288
	public SerializedObjectPool<GameOverBallStatItem> BallStatItemPool; // 0x290
	private bool _isRunning; // 0x298
	private const float kPanelYMargin = 80;

	// Methods

	// RVA: 0x526250 Offset: 0x525650 VA: 0x180526250
	private void Awake()
	{
		// Ghidra: void GameOverUI__Awake(GameOverUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		MetaSaveData_o *pMVar5;
		UnityEngine_UI_Graphic_o *pUVar6;
		I2_Loc_Localize_o *__this_00;
		code *pcVar7;
		System_Action_o *pSVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		UnityEngine_GameObject_o *pUVar10;
		UnityEngine_RectTransform_o *pUVar11;
		DelegateUtl_NoArgsEvent_o *pDVar12;
		DelegateUtl_NoArgsEvent_o *pDVar13;
		uint uVar14;

		if (DAT_183442685 == '\0') {
			FUN_1802b54c0(&Method_GameOverUI_OnBaseClicked__);
			FUN_1802b54c0(&Method_GameOverUI_OnEndlessClicked__);
			FUN_1802b54c0(&Method_GameOverUI_OnRestartClicked__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7362/*"Restart"*/);
			DAT_183442685 = '\x01';
		}
		pCVar4 = this->BtnBase;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar13 = pCVar4->OnClicked;
			pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_GameOverUI_OnBaseClicked__);
			pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar13,(System_Delegate_o *)pSVar8);
			pDVar13 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar12 = pDVar13;
				if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar12 = pDVar9;
				}
				if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar9);
					pcVar7 = (code *)swi(3);
					(*pcVar7)();
					return;
				}
				pCVar4->OnClicked = pDVar12;
				pDVar12 = pDVar13;
				if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar12 = pDVar9;
				}
				if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar7 = (code *)swi(3);
					(*pcVar7)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar4->OnClicked);
			pCVar4 = this->BtnRestart;
			if ((pCVar4 != (CoolButton_o *)0x0) && (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4),pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar10,false);
				pCVar4 = this->BtnEndless;
				if ((pCVar4 != (CoolButton_o *)0x0) && (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4),pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar10,false);
					pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar5 != (MetaSaveData_o *)0x0) {
						if (0 < pMVar5->NumBattlesPlayed) {
							pCVar4 = this->BtnBase;
							if (((pCVar4 == (CoolButton_o *)0x0) || (pUVar6 = pCVar4->ImgBackground, pUVar6 == (UnityEngine_UI_Graphic_o *)0x0)) || (pUVar11 = UnityEngine_UI_Graphic__get_rectTransform(pUVar6),pUVar11 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180526628;
							UnityEngine_RectTransform__set_sizeDelta(pUVar11,(UnityEngine_Vector2_o)0x43160000);
							pCVar4 = this->BtnBase;
							if (((pCVar4 == (CoolButton_o *)0x0) || (pUVar6 = pCVar4->ImgBackground, pUVar6 == (UnityEngine_UI_Graphic_o *)0x0)) || (pUVar11 = UnityEngine_UI_Graphic__get_rectTransform(pUVar6),pUVar11 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180526628;
							UnityEngine_RectTransform__set_anchoredPosition(pUVar11,(UnityEngine_Vector2_o)0xc2a00000);
							pCVar4 = this->BtnRestart;
							if (pCVar4 == (CoolButton_o *)0x0) goto LAB_180526628;
							pDVar9 = pCVar4->OnClicked;
							pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
							System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_GameOverUI_OnRestartClicked__);
							pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar9,(System_Delegate_o *)pSVar8);
							if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
							}
							else {
								pDVar12 = pDVar13;
								if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar12 = pDVar9;
								}
								if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar9);
									pcVar7 = (code *)swi(3);
									(*pcVar7)();
									return;
								}
								pCVar4->OnClicked = pDVar12;
								pDVar12 = pDVar13;
								if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar12 = pDVar9;
								}
								if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
									pcVar7 = (code *)swi(3);
									(*pcVar7)();
									return;
								}
							}
							thunk_FUN_180331db0(&pCVar4->OnClicked);
							pCVar4 = this->BtnRestart;
							if ((pCVar4 == (CoolButton_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180526628;
							UnityEngine_GameObject__SetActive(pUVar10,true);
							__this_00 = this->LocBtnRestart;
							if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_180526628;
							I2_Loc_Localize__SetTerm__ICF2(__this_00,"Restart");
						}
						pCVar4 = this->BtnEndless;
						if (pCVar4 != (CoolButton_o *)0x0) {
							pDVar9 = pCVar4->OnClicked;
							pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
							System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_GameOverUI_OnEndlessClicked__);
							pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar9,(System_Delegate_o *)pSVar8);
							if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
							}
							else {
								pDVar12 = pDVar13;
								if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar12 = pDVar9;
								}
								if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar9);
									pcVar7 = (code *)swi(3);
									(*pcVar7)();
									return;
								}
								pCVar4->OnClicked = pDVar12;
								if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar13 = pDVar9;
								}
								if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar9);
									pcVar7 = (code *)swi(3);
									(*pcVar7)();
									return;
								}
							}
							if (_DAT_183459b48 != 0) {
								uVar14 = (uint)((ulonglong)&pCVar4->OnClicked >> 0xc);
								puVar1 = (ulonglong *)((ulonglong)((uVar14 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
								do {
									uVar3 = *puVar1;
									LOCK();
									uVar2 = *puVar1;
									if (uVar3 == uVar2) {
										*puVar1 = uVar3 | 1L << (uVar14 & 0x3f);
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
	LAB_180526628:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x526060 Offset: 0x525460 VA: 0x180526060
	private void AddChildStats(HeroInst h, int childLvl)
	{
		// Ghidra: void GameOverUI__AddChildStats(GameOverUI_o *this, HeroInst_o *h, int32_t childLvl, MethodInfo *method)
		System_Collections_Generic_List_HeroInst__o *pSVar1;
		UnityEngine_UI_ScrollRect_o *pUVar2;
		SerializedObjectPool_T__o *__this_00;
		code *pcVar3;
		HeroInst_o *h_00;
		GameOverBallStatItem_o *__this_01;
		BattleSaveData_o *pBVar4;
		int index;

		if (DAT_183442686 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_SerializedObjectPool<GameOverBallStatItem>_Get__);
			FUN_1802b54c0(&StringLiteral_15098/*"infinite loop found..."*/);
			DAT_183442686 = '\x01';
		}
		if (99 < childLvl) {
			UnityEngine_Debug__LogError((Il2CppObject *)"infinite loop found...");
			return;
		}
		index = 0;
		pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar4 != (BattleSaveData_o *)0x0) {
			while (pSVar1 = pBVar4->OldHeroes,pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
				if (pSVar1->_size <= index) {
					return;
				}
				pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
				if ((((pBVar4 == (BattleSaveData_o *)0x0) || (pSVar1 = pBVar4->OldHeroes,pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (h_00 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),h_00 == (HeroInst_o *)0x0)) || (h == (HeroInst_o *)0x0)) break;
				if (h_00->ParentId == h->Id) {
					pUVar2 = this->ScrlStats;
					if (((pUVar2 == (UnityEngine_UI_ScrollRect_o *)0x0) || (__this_00 = (SerializedObjectPool_T__o *)this->BallStatItemPool,__this_00 == (SerializedObjectPool_T__o *)0x0)) || (__this_01 = (GameOverBallStatItem_o *)SerializedObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)pUVar2->m_Content,(MethodInfo_BEB120 *)Method_SerializedObjectPool<GameOverBallStatItem>_Get__),__this_01 == (GameOverBallStatItem_o *)0x0)) break;
					GameOverBallStatItem__Init(__this_01,h_00,childLvl);
					GameOverUI__AddChildStats(this,h_00,childLvl + 1);
				}
				index = index + 1;
				pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar4 == (BattleSaveData_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x524F10 Offset: 0x524310 VA: 0x180524F10 Slot: 24
	public override void Activate()
	{
		// Ghidra: void GameOverUI__Activate(GameOverUI_o *this, MethodInfo *method)
		float sec;
		int32_t amt;
		I2_Loc_Localize_o *pIVar1;
		TMPro_TextMeshProUGUI_o *pTVar2;
		System_Int32_array *pSVar3;
		SerializedObjectPool_T__o *pSVar4;
		UnityEngine_UI_ScrollRect_o *pUVar5;
		System_Collections_Generic_List_HeroInst__o *pSVar6;
		System_Collections_Generic_List_PassiveInst__o *pSVar7;
		CharInfoPanel_o *pCVar8;
		UpgradeMgr_o *pUVar9;
		CharInfo_o *__this_00;
		System_Collections_Generic_List_CharType__o *pSVar10;
		CharInfoPanel_array *pCVar11;
		MetaSaveData_o *pMVar12;
		CharMetaInst_array *pCVar13;
		System_Collections_Generic_List_int__o *pSVar14;
		GameCheatMgr_o *pGVar15;
		SlidingPanel_o *pSVar16;
		UnityEngine_RectTransform_o *pUVar17;
		System_Collections_Generic_List_BuildingType__o *pSVar18;
		UnityEngine_Component_o *pUVar19;
		UnityEngine_UI_Image_o *__this_01;
		InfoDB_o *pIVar20;
		BuildingInfo_array *pBVar21;
		LevelMgr_o *pLVar22;
		GameCompleteObj_o *pGVar23;
		AudioMgr_o *__this_02;
		SaveMgr_o *pSVar24;
		SceneMgr_o *__this_03;
		code *pcVar25;
		bool bVar26;
		uint uVar27;
		System_String_o *pSVar28;
		Cost_o *pCVar29;
		System_String_o *str1;
		GameOverBallStatItem_o *pGVar30;
		HeroInst_o *pHVar31;
		PassiveInst_o *p;
		CharMetaInst_o *c;
		UnityEngine_GameObject_o *pUVar32;
		UnityEngine_UI_Image_array *pUVar33;
		BattleSaveData_o *pBVar34;
		LevelData_o *pLVar35;
		ColoredGraphic_o *__this_04;
		Il2CppObject *msg;
		CharBattleInst_o *pCVar36;
		longlong lVar37;
		uint uVar38;
		int iVar39;
		longlong lVar40;
		int32_t aiStackX_18 [4];

		if (DAT_183442687 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ColoredGraphic>__);
			FUN_1802b54c0(&GameCheatMgr_TypeInfo);
			FUN_1802b54c0(&GameCompleteObj_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingType>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<GameOverBallStatItem>_DisableAll__);
			FUN_1802b54c0(&Method_SerializedObjectPool<GameOverBallStatItem>_Get__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_16649/*"Endless Depth"*/);
			FUN_1802b54c0(&StringLiteral_3556/*"Best Depth"*/);
			FUN_1802b54c0(&StringLiteral_3451/*"Battle Complete"*/);
			FUN_1802b54c0(&StringLiteral_211/*"Expedition Ended"*/);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_3532/*"    "*/);
			FUN_1802b54c0(&StringLiteral_18149/*"New Best!"*/);
			FUN_1802b54c0(&StringLiteral_8325/*"endless_kills"*/);
			FUN_1802b54c0(&StringLiteral_8353/*"endless_xp"*/);
			FUN_1802b54c0(&StringLiteral_17386/*"N0"*/);
			FUN_1802b54c0(&StringLiteral_8346/*"endless_resources_found"*/);
			FUN_1802b54c0(&StringLiteral_8339/*"endless_progress_meters"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_2790/*"Game Over"*/);
			FUN_1802b54c0(&StringLiteral_10207/*"event:/music/Game_Over"*/);
			DAT_183442687 = '\x01';
		}
		OverlayUI__Activate((OverlayUI_o *)this);
		pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar34 != (BattleSaveData_o *)0x0) {
			if (pBVar34->IsEndless == false) {
				pSVar28 = "Game Over";
				if (pBVar34->CompletedLevel != false) {
					pSVar28 = "Battle Complete";
				}
				pIVar1 = this->LocTitle;
			}
			else {
				pIVar1 = this->LocTitle;
				pSVar28 = "Expedition Ended";
			}
			if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
				I2_Loc_Localize__SetTerm__ICF2(pIVar1,pSVar28);
				pTVar2 = this->TxtFinalTime;
				pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar34 != (BattleSaveData_o *)0x0) {
					sec = pBVar34->ElapsedRealTime;
					pSVar28 = Mathk__FormatSeconds(sec);
					if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
						(*(pTVar2->klass->vtable)._66_set_text.methodPtr)(pTVar2,pSVar28);
						pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar34 != (BattleSaveData_o *)0x0) {
							pTVar2 = this->TxtNumKills;
							if (pBVar34->IsEndless == false) {
								iVar39 = (int)pBVar34 + 0xf0;
							}
							else {
								if (pBVar34 == (BattleSaveData_o *)0x0) goto LAB_18052604b;
								iVar39 = (int)pBVar34 + 0xf4;
							}
							System_Int32__ToString(iVar39,"N0");
							if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
								(*(pTVar2->klass->vtable)._66_set_text.methodPtr)(pTVar2);
								pUVar32 = this->WrapperXP;
								if (pUVar32 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__SetActive(pUVar32,false);
									pTVar2 = this->TxtNumXP;
									aiStackX_18[0] = GameOverUI__CalculateXPEarned(this);
									pSVar28 = System_Int32__ToString((int32_t)aiStackX_18,"N0");
									if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
										(*(pTVar2->klass->vtable)._66_set_text.methodPtr)(pTVar2,pSVar28);
										pSVar28 = "";
										pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
										if (pBVar34 != (BattleSaveData_o *)0x0) {
											pCVar29 = Cost__op_Addition(pBVar34->NumResources,pBVar34->PrevResources);
											uVar38 = 0;
											lVar40 = 0x20;
											lVar37 = 0x20;
											if (pCVar29 != (Cost_o *)0x0) {
												do {
													pSVar3 = pCVar29->Num;
													if (pSVar3 == (System_Int32_array *)0x0) goto LAB_18052604b;
													if (*(uint *)&pSVar3->max_length <= uVar38) goto LAB_180526045;
													amt = *(int32_t *)((longlong)pSVar3->m_Items + lVar37 + -0x20);
													if ((0 < amt) || (uVar38 == 0)) {
														str1 = BuildingUtl__GetResourceTxt(uVar38,amt);
														pSVar28 = System_String__Concat(pSVar28,str1,"    ");
													}
													uVar38 = uVar38 + 1;
													lVar37 = lVar37 + 4;
												} while ((int)uVar38 < 5);
												pSVar4 = (SerializedObjectPool_T__o *)this->BallStatItemPool;
												if (pSVar4 != (SerializedObjectPool_T__o *)0x0) {
													SerializedObjectPool<object>__DisableAll(pSVar4,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<GameOverBallStatItem>_DisableAll__);
													pCVar36 = CharBattleInst_TypeInfo->static_fields->I;
													if (pCVar36 != (CharBattleInst_o *)0x0) {
														bVar26 = CharBattleInst__HasProp(pCVar36,0x1a);
														if (bVar26) {
															pUVar5 = this->ScrlStats;
															if ((pUVar5 == (UnityEngine_UI_ScrollRect_o *)0x0) || (pSVar4 = (SerializedObjectPool_T__o *)this->BallStatItemPool,pSVar4 == (SerializedObjectPool_T__o *)0x0)) goto LAB_18052604b;
															pGVar30 = (GameOverBallStatItem_o *)SerializedObjectPool<object>__Get(pSVar4,(UnityEngine_Transform_o *)pUVar5->m_Content,(MethodInfo_BEB120 *)Method_SerializedObjectPool<GameOverBallStatItem>_Get__);
															pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
															if ((pBVar34 == (BattleSaveData_o *)0x0) || (pGVar30 == (GameOverBallStatItem_o *)0x0)) goto LAB_18052604b;
															GameOverBallStatItem__Init(pGVar30,pBVar34->CombinedHeroStats);
														}
														iVar39 = 0;
														pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
														if (pBVar34 != (BattleSaveData_o *)0x0) {
															while( true ) {
																pSVar6 = pBVar34->Heroes;
																if ((pSVar6 == (System_Collections_Generic_List_HeroInst__o *)0x0) || (pUVar5 = this->ScrlStats,pUVar5 == (UnityEngine_UI_ScrollRect_o *)0x0)) goto LAB_18052604b;
																pSVar4 = (SerializedObjectPool_T__o *)this->BallStatItemPool;
																if (pSVar6->_size <= iVar39) break;
																if (pSVar4 == (SerializedObjectPool_T__o *)0x0) goto LAB_18052604b;
																pGVar30 = (GameOverBallStatItem_o *)SerializedObjectPool<object>__Get(pSVar4,(UnityEngine_Transform_o *)pUVar5->m_Content,(MethodInfo_BEB120 *)

																										Method_SerializedObjectPool<GameOverBallStatItem>_Get__);
																pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
																if (((pBVar34 == (BattleSaveData_o *)0x0) || (pSVar6 = pBVar34->Heroes,pSVar6 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || (pHVar31 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,iVar39,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<HeroInst>_get_Item__), pGVar30 == (GameOverBallStatItem_o *)0x0)) goto LAB_18052604b;
																GameOverBallStatItem__Init(pGVar30,pHVar31,0);
																pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
																if ((pBVar34 == (BattleSaveData_o *)0x0) || (pSVar6 = pBVar34->Heroes,pSVar6 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_18052604b;
																pHVar31 = (HeroInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,iVar39,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<HeroInst>_get_Item__);
																GameOverUI__AddChildStats(this,pHVar31,1);
																iVar39 = iVar39 + 1;
																pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
																if (pBVar34 == (BattleSaveData_o *)0x0) goto LAB_18052604b;
															}
															if ((pSVar4 != (SerializedObjectPool_T__o *)0x0) && (pGVar30 = (GameOverBallStatItem_o *)SerializedObjectPool<object>__Get(pSVar4,(UnityEngine_Transform_o *)pUVar5->m_Content,(MethodInfo_BEB120 *)

																										Method_SerializedObjectPool<GameOverBallStatItem>_Get__), pGVar30 != (GameOverBallStatItem_o *)0x0)) {
																GameOverBallStatItem__InitBaby(pGVar30);
																iVar39 = 0;
																pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
																if (pBVar34 != (BattleSaveData_o *)0x0) goto LAB_1805255d1;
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
					}
				}
			}
		}
	LAB_18052604b:
		FUN_1802b5710();
		pcVar25 = (code *)swi(3);
		(*pcVar25)();
		return;
	LAB_1805255d1:
		pSVar7 = pBVar34->Passives;
		if (pSVar7 == (System_Collections_Generic_List_PassiveInst__o *)0x0) goto LAB_18052604b;
		if (pSVar7->_size <= iVar39) {
			pTVar2 = this->TxtResources;
			if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
				(*(pTVar2->klass->vtable)._66_set_text.methodPtr)();
				pCVar8 = this->CharInfPanel;
				pUVar9 = UpgradeMgr_TypeInfo->static_fields->I;
				if (((pUVar9 != (UpgradeMgr_o *)0x0) && (__this_00 = pUVar9->CurChar, __this_00 != (CharInfo_o *)0x0)) && (c = CharInfo__GetInst(__this_00), pCVar8 != (CharInfoPanel_o *)0x0)) {
					CharInfoPanel__SetChar(pCVar8,c);
					uVar38 = 0;
					pCVar36 = CharBattleInst_TypeInfo->static_fields->I;
					if (pCVar36 != (CharBattleInst_o *)0x0) {
						lVar37 = 0x20;
						goto LAB_180525750;
					}
				}
			}
			goto LAB_18052604b;
		}
		pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
		if ((pBVar34 == (BattleSaveData_o *)0x0) || (pSVar7 = pBVar34->Passives,pSVar7 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_18052604b;
		System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,iVar39,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
		pUVar5 = this->ScrlStats;
		if ((pUVar5 == (UnityEngine_UI_ScrollRect_o *)0x0) || (pSVar4 = (SerializedObjectPool_T__o *)this->BallStatItemPool,pSVar4 == (SerializedObjectPool_T__o *)0x0)) goto LAB_18052604b;
		pGVar30 = (GameOverBallStatItem_o *)SerializedObjectPool<object>__Get(pSVar4,(UnityEngine_Transform_o *)pUVar5->m_Content,(MethodInfo_BEB120 *)Method_SerializedObjectPool<GameOverBallStatItem>_Get__);
		pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
		if (((pBVar34 == (BattleSaveData_o *)0x0) || (pSVar7 = pBVar34->Passives,pSVar7 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) || (p = (PassiveInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,iVar39,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__),pGVar30 == (GameOverBallStatItem_o *)0x0)) goto LAB_18052604b;
		GameOverBallStatItem__InitPassive(pGVar30,p);
		iVar39 = iVar39 + 1;
		pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar34 == (BattleSaveData_o *)0x0) goto LAB_18052604b;
		goto LAB_1805255d1;
	LAB_180525750:
		pSVar10 = pCVar36->CombinedTypes;
		if (pSVar10 == (System_Collections_Generic_List_CharType__o *)0x0) goto LAB_18052604b;
		if (pSVar10->_size <= (int)uVar38) {
			pGVar15 = GameCheatMgr_TypeInfo->static_fields->I;
			if (pGVar15 != (GameCheatMgr_o *)0x0) {
				if (pGVar15->EnableAutoTesting == false) {
					pSVar16 = this->PanelMain;
					if (pSVar16 != (SlidingPanel_o *)0x0) {
						pUVar17 = pSVar16->Xfm;
						UIUtl__SetAnchors(pUVar17,(UnityEngine_Vector2_o)0x3e800000,(UnityEngine_Vector2_o)0x3f8000003f400000);
						pSVar16 = this->PanelMain;
						if ((pSVar16 != (SlidingPanel_o *)0x0) && (pUVar17 = pSVar16->Xfm, pUVar17 != (UnityEngine_RectTransform_o *)0x0)) {
							UnityEngine_RectTransform__set_offsetMin(pUVar17,(UnityEngine_Vector2_o)0x42a00000c1700000);
							pSVar16 = this->PanelStats;
							if ((pSVar16 != (SlidingPanel_o *)0x0) && (pUVar32 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar16),pUVar32 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar32,false);
								pUVar32 = this->WrapperTrophyBonus;
								if (pUVar32 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__SetActive(pUVar32,false);
									pUVar32 = this->WrapperBlueprintsFound;
									if (pUVar32 != (UnityEngine_GameObject_o *)0x0) {
										UnityEngine_GameObject__SetActive(pUVar32,false);
										pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
										if ((pBVar34 != (BattleSaveData_o *)0x0) && (pSVar18 = pBVar34->FoundBlueprints,pSVar18 != (System_Collections_Generic_List_BuildingType__o *)0x0)) {
											if (pSVar18->_size < 1) goto LAB_180525ba9;
											I2_Loc_LocUtl__SetParameterValue(this->ParamsBlueprintsFound,"num",(((BattleSaveData_TypeInfo->static_fields->I->fields).FoundBlueprints)->fields)._size);
											pUVar33 = this->ImgBlueprintsFound;
											uVar38 = 0;
											if (pUVar33 != (UnityEngine_UI_Image_array *)0x0) {
												lVar37 = 0x20;
												goto LAB_1805259e2;
											}
										}
									}
								}
							}
						}
					}
				}
				else {
					pGVar15 = GameCheatMgr_TypeInfo->static_fields->I;
					if (pGVar15 != (GameCheatMgr_o *)0x0) {
						GameCheatMgr__LogAutoTest(pGVar15);
						if (DAT_18344268f == '\0') {
							FUN_1802b54c0(&SaveMgr_TypeInfo);
							FUN_1802b54c0(&SceneMgr_TypeInfo);
							DAT_18344268f = '\x01';
						}
						pSVar24 = SaveMgr_TypeInfo->static_fields->I;
						if (pSVar24 != (SaveMgr_o *)0x0) {
							SaveMgr__PreserveBattleResources(pSVar24);
							pSVar24 = SaveMgr_TypeInfo->static_fields->I;
							if (pSVar24 != (SaveMgr_o *)0x0) {
								SaveMgr__ClearBattle(pSVar24);
								__this_03 = SceneMgr_TypeInfo->static_fields->I;
								if (__this_03 != (SceneMgr_o *)0x0) {
									SceneMgr__LoadScene(__this_03,3,0.5);
									return;
								}
							}
						}
					}
				}
			}
			goto LAB_18052604b;
		}
		pCVar11 = this->CharComboInfPanels;
		if (pCVar11 == (CharInfoPanel_array *)0x0) goto LAB_18052604b;
		if (*(uint *)&pCVar11->max_length <= uVar38) goto LAB_180526045;
		pCVar8 = *(CharInfoPanel_o **)((longlong)pCVar11->m_Items + lVar37 + -0x20);
		pMVar12 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar12 == (MetaSaveData_o *)0x0) goto LAB_18052604b;
		pCVar13 = pMVar12->Chars;
		pCVar36 = CharBattleInst_TypeInfo->static_fields->I;
		if (((pCVar36 == (CharBattleInst_o *)0x0) || (pSVar14 = (System_Collections_Generic_List_int__o *)pCVar36->CombinedTypes,pSVar14 == (System_Collections_Generic_List_int__o *)0x0)) || (uVar27 = System_Collections_Generic_List<int>__get_Item(pSVar14,uVar38,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__),pCVar13 == (CharMetaInst_array *)0x0)) goto LAB_18052604b;
		if (*(uint *)&pCVar13->max_length <= uVar27) goto LAB_180526045;
		if (pCVar8 == (CharInfoPanel_o *)0x0) goto LAB_18052604b;
		CharInfoPanel__SetChar(pCVar8,pCVar13->m_Items[(int)uVar27]);
		uVar38 = uVar38 + 1;
		lVar37 = lVar37 + 8;
		pCVar36 = CharBattleInst_TypeInfo->static_fields->I;
		if (pCVar36 == (CharBattleInst_o *)0x0) goto LAB_18052604b;
		goto LAB_180525750;
	LAB_1805259e2:
		if (*(int *)&pUVar33->max_length <= (int)uVar38) {
			uVar38 = 0;
			pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar34 != (BattleSaveData_o *)0x0) goto LAB_180525a70;
			goto LAB_18052604b;
		}
		pUVar33 = this->ImgBlueprintsFound;
		if (pUVar33 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18052604b;
		if (*(uint *)&pUVar33->max_length <= uVar38) goto LAB_180526045;
		pUVar19 = *(UnityEngine_Component_o **)((longlong)pUVar33->m_Items + lVar37 + -0x20);
		if ((pUVar19 == (UnityEngine_Component_o *)0x0) || (pUVar32 = UnityEngine_Component__get_gameObject(pUVar19),pUVar32 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18052604b;
		UnityEngine_GameObject__SetActive(pUVar32,false);
		pUVar33 = this->ImgBlueprintsFound;
		uVar38 = uVar38 + 1;
		lVar37 = lVar37 + 8;
		if (pUVar33 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18052604b;
		goto LAB_1805259e2;
	LAB_180525a70:
		pSVar18 = pBVar34->FoundBlueprints;
		if (pSVar18 == (System_Collections_Generic_List_BuildingType__o *)0x0) goto LAB_18052604b;
		if (pSVar18->_size <= (int)uVar38) goto LAB_180525ba9;
		pUVar33 = this->ImgBlueprintsFound;
		if (pUVar33 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18052604b;
		if ((int)*(uint *)&pUVar33->max_length <= (int)uVar38) goto LAB_180525ba9;
		if (*(uint *)&pUVar33->max_length <= uVar38) {
	LAB_180526045:
			FUN_1802b5700();
			pcVar25 = (code *)swi(3);
			(*pcVar25)();
			return;
		}
		pUVar19 = *(UnityEngine_Component_o **)((longlong)pUVar33->m_Items + lVar40 + -0x20);
		if ((pUVar19 == (UnityEngine_Component_o *)0x0) || (pUVar32 = UnityEngine_Component__get_gameObject(pUVar19),pUVar32 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18052604b;
		UnityEngine_GameObject__SetActive(pUVar32,true);
		pUVar33 = this->ImgBlueprintsFound;
		if (pUVar33 == (UnityEngine_UI_Image_array *)0x0) goto LAB_18052604b;
		if (*(uint *)&pUVar33->max_length <= uVar38) goto LAB_180526045;
		__this_01 = *(UnityEngine_UI_Image_o **)((longlong)pUVar33->m_Items + lVar40 + -0x20);
		pIVar20 = InfoDB_TypeInfo->static_fields->I;
		if (pIVar20 == (InfoDB_o *)0x0) goto LAB_18052604b;
		pBVar21 = pIVar20->Buildings;
		pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
		if (((pBVar34 == (BattleSaveData_o *)0x0) || (pSVar14 = (System_Collections_Generic_List_int__o *)pBVar34->FoundBlueprints,pSVar14 == (System_Collections_Generic_List_int__o *)0x0)) || (uVar27 = System_Collections_Generic_List<int>__get_Item(pSVar14,uVar38,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<BuildingType>_get_Item__),pBVar21 == (BuildingInfo_array *)0x0)) goto LAB_18052604b;
		if (*(uint *)&pBVar21->max_length <= uVar27) goto LAB_180526045;
		if ((pBVar21->m_Items[(int)uVar27] == (BuildingInfo_o *)0x0) || (__this_01 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18052604b;
		UnityEngine_UI_Image__set_sprite(__this_01,(pBVar21->m_Items[(int)uVar27]->fields).Icon);
		uVar38 = uVar38 + 1;
		lVar40 = lVar40 + 8;
		pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar34 == (BattleSaveData_o *)0x0) goto LAB_18052604b;
		goto LAB_180525a70;
	LAB_180525ba9:
		pUVar32 = this->WrapperGears;
		if ((pUVar32 == (UnityEngine_GameObject_o *)0x0) || (pUVar32 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar32),pUVar32 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18052604b;
		UnityEngine_GameObject__SetActive(pUVar32,false);
		pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar34 == (BattleSaveData_o *)0x0) goto LAB_18052604b;
		if (pBVar34->IsEndless != false) {
			pIVar1 = this->LocLabelTime;
			if (pIVar1 == (I2_Loc_Localize_o *)0x0) goto LAB_18052604b;
			I2_Loc_Localize__SetTerm__ICF2(pIVar1,"Endless Depth");
			pIVar1 = this->LocFinalTime;
			if (pIVar1 == (I2_Loc_Localize_o *)0x0) goto LAB_18052604b;
			I2_Loc_Localize__SetTerm__ICF2(pIVar1,"endless_progress_meters");
			pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar34 == (BattleSaveData_o *)0x0) goto LAB_18052604b;
			iVar39 = pBVar34->CurTurn - pBVar34->EndlessStartTurn;
			I2_Loc_LocUtl__SetParameterValue(this->ParamsFinalTime,"num",iVar39);
			pMVar12 = MetaSaveData_TypeInfo->static_fields->I;
			pLVar22 = LevelMgr_TypeInfo->static_fields->I;
			if (((pLVar22 == (LevelMgr_o *)0x0) || (pMVar12 == (MetaSaveData_o *)0x0)) || (pLVar35 = MetaSaveData__GetLvlData(pMVar12,pLVar22->CurLevel,pLVar22->CurNGPlusLvl), pLVar35 == (LevelData_o *)0x0)) goto LAB_18052604b;
			if (pLVar35->BestEndlessDepth < iVar39) {
				pLVar35->BestEndlessDepth = iVar39;
				pIVar1 = this->LocLabelBest;
				if (pIVar1 == (I2_Loc_Localize_o *)0x0) goto LAB_18052604b;
				I2_Loc_Localize__SetTerm__ICF2(pIVar1,"New Best!");
				pIVar1 = this->LocLabelBest;
				if ((pIVar1 == (I2_Loc_Localize_o *)0x0) || (__this_04 = (ColoredGraphic_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pIVar1,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<ColoredGraphic>__),__this_04 == (ColoredGraphic_o *)0x0)) goto LAB_18052604b;
				ColoredGraphic__SetColor(__this_04,1);
				pTVar2 = this->TxtBest;
				if ((pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) || (pUVar32 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar2),pUVar32 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18052604b;
				UnityEngine_GameObject__SetActive(pUVar32,false);
			}
			else {
				pIVar1 = this->LocLabelBest;
				if (pIVar1 == (I2_Loc_Localize_o *)0x0) goto LAB_18052604b;
				I2_Loc_Localize__SetTerm__ICF2(pIVar1,"Best Depth");
				pTVar2 = this->TxtBest;
				if ((pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) || (pUVar32 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar2),pUVar32 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18052604b;
				UnityEngine_GameObject__SetActive(pUVar32,true);
				pIVar1 = this->LocBest;
				if (pIVar1 == (I2_Loc_Localize_o *)0x0) goto LAB_18052604b;
				I2_Loc_Localize__SetTerm__ICF2(pIVar1,"endless_progress_meters");
				I2_Loc_LocUtl__SetParameterValue(this->ParamsBest,"num",pLVar35->BestEndlessDepth);
			}
			pIVar1 = this->LocLabelResources;
			if (pIVar1 == (I2_Loc_Localize_o *)0x0) goto LAB_18052604b;
			I2_Loc_Localize__SetTerm__ICF2(pIVar1,"endless_resources_found");
			pIVar1 = this->LocLabelKills;
			if (pIVar1 == (I2_Loc_Localize_o *)0x0) goto LAB_18052604b;
			I2_Loc_Localize__SetTerm__ICF2(pIVar1,"endless_kills");
			pIVar1 = this->LocLabelXP;
			if (pIVar1 == (I2_Loc_Localize_o *)0x0) goto LAB_18052604b;
			I2_Loc_Localize__SetTerm__ICF2(pIVar1,"endless_xp");
		}
		pGVar23 = GameCompleteObj_TypeInfo->static_fields->I;
		bVar26 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar23,(UnityEngine_Object_o *)0x0);
		if (!bVar26) {
			pGVar23 = GameCompleteObj_TypeInfo->static_fields->I;
			if (pGVar23 == (GameCompleteObj_o *)0x0) goto LAB_18052604b;
			if (pGVar23->DidRunGameComplete != false) goto LAB_180525ef0;
		}
		__this_02 = AudioMgr_TypeInfo->static_fields->I;
		if (__this_02 != (AudioMgr_o *)0x0) {
			AudioMgr__PlayMusic(__this_02,"event:/music/Game_Over");
	LAB_180525ef0:
			if (DAT_18344268b == '\0') {
				FUN_1802b54c0(&GameOverUI_<_Run>d__56_TypeInfo);
				DAT_18344268b = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(GameOverUI_<_Run>d__56_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			return;
		}
		goto LAB_18052604b;
	}

	// RVA: 0x5268D0 Offset: 0x525CD0 VA: 0x1805268D0 Slot: 38
	protected override void MyUpdate()
	{
		// Ghidra: void GameOverUI__MyUpdate(GameOverUI_o *this, MethodInfo *method)
		SlidingPanel_o *__this_00;
		InputMgr_o *pIVar1;
		UnityEngine_UI_ScrollRect_o *pUVar2;
		UnityEngine_RectTransform_o *pUVar3;
		code *pcVar4;
		bool bVar5;
		UnityEngine_GameObject_o *__this_01;
		UnityEngine_Vector2_o UVar6;
		float fVar7;
		float fVar8;
		float fStackX_c;

		if (DAT_183442688 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183442688 = '\x01';
		}
		OverlayUI__MyUpdate((OverlayUI_o *)this);
		__this_00 = this->PanelStats;
		if ((__this_00 != (SlidingPanel_o *)0x0) && (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),__this_01 != (UnityEngine_GameObject_o *)0x0)) {
			bVar5 = UnityEngine_GameObject__get_activeSelf(__this_01);
			if (bVar5) {
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180526aa2;
				fVar7 = InputMgr__GetAxis(pIVar1,0x17);
				if (fVar7 != 0.0) {
					pUVar2 = this->ScrlStats;
					if ((pUVar2 == (UnityEngine_UI_ScrollRect_o *)0x0) || (pUVar3 = pUVar2->m_Content, pUVar3 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180526aa2;
					UVar6 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3);
					fVar8 = UnityEngine_Time__get_deltaTime();
					fStackX_c = UVar6.y;
					UnityEngine_RectTransform__set_anchoredPosition(pUVar3,(UnityEngine_Vector2_o)((ulonglong)(uint)(fStackX_c - fVar8 * fVar7 * 120.0) << 0x20));
				}
			}
			if (this->_isRunning != false) {
				return;
			}
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 != (InputMgr_o *)0x0) {
				fVar7 = InputMgr__GetAxis(pIVar1,0x15);
				pUVar2 = this->ScrlMain;
				if ((pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) && (pUVar3 = pUVar2->m_Content, pUVar3 != (UnityEngine_RectTransform_o *)0x0)) {
					UVar6 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3);
					fVar8 = UnityEngine_Time__get_deltaTime();
					fStackX_c = UVar6.y;
					UnityEngine_RectTransform__set_anchoredPosition(pUVar3,(UnityEngine_Vector2_o)((ulonglong)(uint)(fStackX_c - fVar8 * fVar7 * 120.0) << 0x20));
					return;
				}
			}
		}
	LAB_180526aa2:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x526DA0 Offset: 0x5261A0 VA: 0x180526DA0 Slot: 36
	public override void Shake(float amt, float len)
	{
		// Ghidra: void GameOverUI__Shake(GameOverUI_o *this, float amt, float len, MethodInfo *method)
		code *pcVar1;
		InputMgr_o *__this_00;
		float intensity;

		if (DAT_183442689 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183442689 = '\x01';
		}
		OverlayUI__Shake((OverlayUI_o *)this,amt,len);
		if (3.0 < amt) {
			__this_00 = InputMgr_TypeInfo->static_fields->I;
			if (__this_00 == (InputMgr_o *)0x0) goto LAB_180526e6b;
			intensity = 1.0;
		}
		else {
			__this_00 = InputMgr_TypeInfo->static_fields->I;
			if (__this_00 == (InputMgr_o *)0x0) {
	LAB_180526e6b:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			intensity = 0.0;
		}
		InputMgr__RunHaptics(__this_00,intensity);
		return;
	}

	// RVA: 0x526670 Offset: 0x525A70 VA: 0x180526670
	private int CalculateXPEarned()
	{
		// Ghidra: int32_t GameOverUI__CalculateXPEarned(GameOverUI_o *this, MethodInfo *method)
		UpgradeMgr_o *pUVar1;
		LevelMgr_o *pLVar2;
		LevelInfo_o *pLVar3;
		BattleSaveData_o *pBVar4;
		GameCheatMgr_o *pGVar5;
		code *pcVar6;
		int32_t iVar7;
		double dVar8;
		float fVar9;

		if (DAT_18344268a == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GameCheatMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_18344268a = '\x01';
		}
		pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar1 != (UpgradeMgr_o *)0x0) {
			fVar9 = pUVar1->BonusCharXP;
			pLVar2 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar2 != (LevelMgr_o *)0x0) && (pLVar3 = pLVar2->CurLevelInfo, pLVar3 != (LevelInfo_o *)0x0)) {
				fVar9 = (fVar9 + 1.0) * pLVar3->XPMult;
				if (0 < (LevelMgr_TypeInfo->static_fields->I->fields).CurNGPlusLvl) {
					pLVar2 = LevelMgr_TypeInfo->static_fields->I;
					if (pLVar2 == (LevelMgr_o *)0x0) goto LAB_18052683f;
					fVar9 = fVar9 + (float)(pLVar2->CurNGPlusLvl * 2);
				}
				pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar4 != (BattleSaveData_o *)0x0) {
					if (pBVar4->IsEndless == false) {
						iVar7 = pBVar4->NumKills;
					}
					else {
						iVar7 = pBVar4->NumEndlessKills;
					}
					if (DAT_183441d8d == '\0') {
						FUN_1802b54c0(&System_Math_TypeInfo);
						DAT_183441d8d = '\x01';
					}
					dVar8 = (double)FUN_18034a5b0((double)((float)iVar7 * fVar9));
					pGVar5 = GameCheatMgr_TypeInfo->static_fields->I;
					if (pGVar5 != (GameCheatMgr_o *)0x0) {
						iVar7 = 0;
						if (pGVar5->EnableAutoTesting == false) {
							iVar7 = (int)dVar8;
						}
						return iVar7;
					}
				}
			}
		}
	LAB_18052683f:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		iVar7 = (*pcVar6)();
		return iVar7;
	}

	[IteratorStateMachine(typeof(GameOverUI.<_Run>d__56))]
	// RVA: 0x526E80 Offset: 0x526280 VA: 0x180526E80
	private IEnumerator<float> _Run()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameOverUI___Run(GameOverUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344268b == '\0') {
			FUN_1802b54c0(&GameOverUI_<_Run>d__56_TypeInfo);
			DAT_18344268b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameOverUI_<_Run>d__56_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x5268C0 Offset: 0x525CC0 VA: 0x1805268C0
	public bool IsRunning()
	{
		// Ghidra: bool GameOverUI__IsRunning(GameOverUI_o *this, MethodInfo *method)
		return this->_isRunning;
	}

	// RVA: 0x526850 Offset: 0x525C50 VA: 0x180526850 Slot: 25
	public override void Deactivate()
	{
		// Ghidra: void GameOverUI__Deactivate(GameOverUI_o *this, MethodInfo *method)
		CamMgr_o *pCVar1;
		UnityEngine_Camera_o *__this_00;
		code *pcVar2;

		if (DAT_18344268c == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			DAT_18344268c = '\x01';
		}
		OverlayUI__Deactivate((OverlayUI_o *)this);
		pCVar1 = CamMgr_TypeInfo->static_fields->I;
		if ((pCVar1 != (CamMgr_o *)0x0) && (__this_00 = pCVar1->Cam, __this_00 != (UnityEngine_Camera_o *)0x0)) {
			UnityEngine_Camera__set_cullingMask(__this_00,pCVar1->DefaultCullingMask);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x526B50 Offset: 0x525F50 VA: 0x180526B50 Slot: 30
	protected override void OnEntryComplete()
	{
		// Ghidra: void GameOverUI__OnEntryComplete(GameOverUI_o *this, MethodInfo *method)
		CamMgr_o *pCVar1;
		UnityEngine_Camera_o *__this_00;
		code *pcVar2;
		int32_t value;
		System_String_array *layerNames;

		if (DAT_18344268d == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_4243/*"UI"*/);
			DAT_18344268d = '\x01';
		}
		OverlayUI__OnEntryComplete((OverlayUI_o *)this);
		pCVar1 = CamMgr_TypeInfo->static_fields->I;
		if (pCVar1 != (CamMgr_o *)0x0) {
			__this_00 = pCVar1->Cam;
			layerNames = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
			if (layerNames != (System_String_array *)0x0) {
				if (*(int *)&layerNames->max_length == 0) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				layerNames->m_Items[0] = "UI";
				thunk_FUN_180331db0(layerNames->m_Items);
				value = UnityEngine_LayerMask__GetMask(layerNames);
				if (__this_00 != (UnityEngine_Camera_o *)0x0) {
					UnityEngine_Camera__set_cullingMask(__this_00,value);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x526AB0 Offset: 0x525EB0 VA: 0x180526AB0
	private void OnBaseClicked()
	{
		// Ghidra: void GameOverUI__OnBaseClicked(GameOverUI_o *this, MethodInfo *method)
		GameMgr_o *__this_00;
		code *pcVar1;

		if (DAT_18344268e == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			DAT_18344268e = '\x01';
		}
		__this_00 = GameMgr_TypeInfo->static_fields->I;
		if (__this_00 != (GameMgr_o *)0x0) {
			GameMgr__GoToBase(__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x526D00 Offset: 0x526100 VA: 0x180526D00
	private void OnRestartClicked()
	{
		// Ghidra: void GameOverUI__OnRestartClicked(GameOverUI_o *this, MethodInfo *method)
		SaveMgr_o *pSVar1;
		SceneMgr_o *__this_00;
		code *pcVar2;

		if (DAT_18344268f == '\0') {
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			DAT_18344268f = '\x01';
		}
		pSVar1 = SaveMgr_TypeInfo->static_fields->I;
		if (pSVar1 != (SaveMgr_o *)0x0) {
			SaveMgr__PreserveBattleResources(pSVar1);
			pSVar1 = SaveMgr_TypeInfo->static_fields->I;
			if (pSVar1 != (SaveMgr_o *)0x0) {
				SaveMgr__ClearBattle(pSVar1);
				__this_00 = SceneMgr_TypeInfo->static_fields->I;
				if (__this_00 != (SceneMgr_o *)0x0) {
					SceneMgr__LoadScene(__this_00,3,0.5);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x526C20 Offset: 0x526020 VA: 0x180526C20
	private void OnExitDemoClicked()
	{
		// Ghidra: void GameOverUI__OnExitDemoClicked(GameOverUI_o *this, MethodInfo *method)
		SceneMgr_o *__this_00;
		FullScreenMessageUI_o *pFVar1;
		I2_Loc_Localize_o *__this_01;
		code *pcVar2;
		bool bVar3;

		if (DAT_183442690 == '\0') {
			FUN_1802b54c0(&FullScreenMessageUI_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			DAT_183442690 = '\x01';
		}
		__this_00 = SceneMgr_TypeInfo->static_fields->I;
		if (__this_00 != (SceneMgr_o *)0x0) {
			bVar3 = SceneMgr__IsLoading(__this_00);
			if (bVar3) {
				return;
			}
			pFVar1 = FullScreenMessageUI_TypeInfo->static_fields->I;
			if (pFVar1 != (FullScreenMessageUI_o *)0x0) {
				if (DAT_18344264b == '\0') {
					FUN_1802b54c0(&StringLiteral_10746/*"event_demo_out_of_time"*/);
					DAT_18344264b = '\x01';
				}
				pFVar1->Activate() /*virtual slot 24*/;
				__this_01 = pFVar1->LocMessage;
				pFVar1->Type = 0;
				if (__this_01 != (I2_Loc_Localize_o *)0x0) {
					I2_Loc_Localize__SetTerm__ICF2(__this_01,"event_demo_out_of_time");
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x526B00 Offset: 0x525F00 VA: 0x180526B00
	private void OnEndlessClicked()
	{
		// Ghidra: void GameOverUI__OnEndlessClicked(GameOverUI_o *this, MethodInfo *method)
		GameMgr_o *__this_00;
		code *pcVar1;

		if (DAT_183442691 == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			DAT_183442691 = '\x01';
		}
		__this_00 = GameMgr_TypeInfo->static_fields->I;
		if (__this_00 != (GameMgr_o *)0x0) {
			GameMgr__EnterEndless(__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x526EF0 Offset: 0x5262F0 VA: 0x180526EF0
	public void .ctor()
	{
		// Ghidra: void GameOverUI___ctor(GameOverUI_o *this, MethodInfo *method)
		if (DAT_183442692 == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_183442692 = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GameOverUI.<_Run>d__56 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1044
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GameOverUI <>4__this; // 0x18
	private int <i>5__2; // 0x20
	private int <numXPGained>5__3; // 0x24
	private CharMetaInst <ch>5__4; // 0x28
	private CharInfoPanel <tgtPanel>5__5; // 0x30
	private float <lastTickTime>5__6; // 0x38
	private float <startTime>5__7; // 0x3C
	private int <tgtXP>5__8; // 0x40
	private int <nextXP>5__9; // 0x44
	private int <curBarXPGain>5__10; // 0x48
	private float <xpGainLen>5__11; // 0x4C
	private BuildingType <idolType>5__12; // 0x50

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

	// RVA: 0x52B080 Offset: 0x52A480 VA: 0x18052B080 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameOverUI_<_Run>d__56__MoveNext(GameOverUI___Run_d__56_o *this, MethodInfo *method)
		/* WARNING: Removing unreachable block (ram,0x00018052bc44) */
		/* WARNING: Removing unreachable block (ram,0x00018052bc7f) */
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		int iVar2;
		GameOverUI_o *__this_00;
		PetDisplayItem_array *pPVar3;
		UnityEngine_Component_o *pUVar4;
		MetaSaveData_o *pMVar5;
		CharMetaInst_array *pCVar6;
		System_Collections_Generic_List_int__o *__this_01;
		CharInfoPanel_array *pCVar7;
		CharInfo_o *__this_02;
		AudioMgr_o *pAVar8;
		InputMgr_o *__this_03;
		GameCharInfoUI_o *pGVar9;
		System_Collections_Generic_List_CharType__o *pSVar10;
		System_Collections_Generic_List_BuildingType__o *pSVar11;
		IconMgr_o *pIVar12;
		LevelMgr_o *pLVar13;
		InfoDB_o *pIVar14;
		BuildingInfo_array *pBVar15;
		BuildingInfo_o *__this_04;
		UnityEngine_UI_Image_o *pUVar16;
		I2_Loc_Localize_o *pIVar17;
		I2_Loc_LocalizationParamsManager_o *__this_05;
		UpgradeMgr_o *pUVar18;
		CharBattleInst_o *pCVar19;
		UnityEngine_UI_ScrollRect_o *pUVar20;
		SaveMgr_o *__this_06;
		SlidingPanel_o *pSVar21;
		UnityEngine_RectTransform_o *pUVar22;
		AnimCurveMgr_o *pAVar23;
		UnityEngine_AnimationCurve_o *curve;
		BuildingMgr_o *pBVar24;
		BattleSaveData_o *pBVar25;
		GameCompleteObj_o *pGVar26;
		GameCompleteObjDLC_o *pGVar27;
		CoolButton_o *pCVar28;
		code *pcVar29;
		char cVar30;
		bool bVar31;
		undefined uVar32;
		uint uVar33;
		int iVar34;
		int32_t iVar35;
		CharMetaInst_o *pCVar36;
		UnityEngine_RectTransform_o *pUVar37;
		System_String_o *pSVar38;
		UnityEngine_GameObject_o *pUVar39;
		UnityEngine_Vector2_o UVar40;
		System_Collections_Generic_IEnumerator_float__o *pSVar41;
		UnityEngine_Vector2_o startOffsetMin;
		UnityEngine_Vector2_o startOffsetMax;
		CharInfoPanel_o *pCVar42;
		uint uVar43;
		int32_t iVar44;
		longlong lVar45;
		longlong lVar46;
		float fVar47;
		double dVar48;
		UnityEngine_Vector2_Fields value;
		float fVar49;
		float fStackX_8;

		if (DAT_183442693 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&GameCharInfoUI_TypeInfo);
			FUN_1802b54c0(&GameCompleteObjDLC_TypeInfo);
			FUN_1802b54c0(&GameCompleteObj_TypeInfo);
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_UI_LayoutRebuilder_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10676/*"event:/ui/tick"*/);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_1410/*"bonus"*/);
			FUN_1802b54c0(&StringLiteral_10648/*"event:/ui/level_up"*/);
			DAT_183442693 = '\x01';
		}
		uVar33 = this->__1__state;
		__this_00 = this->__4__this;
		if (0x15 < uVar33) {
			return false;
		}
		uVar43 = 0;
		switch(uVar33) {
		case 0:
			this->__1__state = -1;
			if (__this_00 != (GameOverUI_o *)0x0) {
				pUVar39 = __this_00->WrapperTime;
				__this_00->_isRunning = true;
				if (pUVar39 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar39,false);
					pUVar39 = __this_00->WrapperKills;
					if (pUVar39 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar39,false);
						pUVar39 = __this_00->WrapperResources;
						if (pUVar39 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(pUVar39,false);
							pCVar42 = __this_00->CharInfPanel;
							if ((pCVar42 != (CharInfoPanel_o *)0x0) && (pUVar39 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar42),pUVar39 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar39,false);
								pUVar39 = __this_00->WrapperBtns;
								if (pUVar39 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__SetActive(pUVar39,false);
									pUVar39 = __this_00->WrapperBlueprintsFound;
									if (pUVar39 != (UnityEngine_GameObject_o *)0x0) {
										UnityEngine_GameObject__SetActive(pUVar39,false);
										pUVar39 = __this_00->WrapperTrophyBonus;
										if (pUVar39 != (UnityEngine_GameObject_o *)0x0) {
											UnityEngine_GameObject__SetActive(pUVar39,false);
											pUVar37 = __this_00->WrapperBest;
											if ((pUVar37 != (UnityEngine_RectTransform_o *)0x0) && (pUVar39 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar37),pUVar39 != (UnityEngine_GameObject_o *)0x0)) {
												UnityEngine_GameObject__SetActive(pUVar39,false);
												lVar45 = 0x20;
												lVar46 = 0x20;
												uVar33 = uVar43;
												while (pPVar3 = __this_00->PetInfPanels,pPVar3 != (PetDisplayItem_array *)0x0) {
													if (*(int *)&pPVar3->max_length <= (int)uVar33) goto code_r0x00018052b3f0;
													if (*(uint *)&pPVar3->max_length <= uVar33) goto code_r0x00018052cd55;
													pUVar4 = *(UnityEngine_Component_o **)((longlong)pPVar3->m_Items + lVar46 + -0x20);
													if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar39 = UnityEngine_Component__get_gameObject(pUVar4),pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
													UnityEngine_GameObject__SetActive(pUVar39,false);
													uVar33 = uVar33 + 1;
													lVar46 = lVar46 + 8;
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
			break;
		case 1:
			this->__1__state = -1;
			if (__this_00 != (GameOverUI_o *)0x0) {
	code_r0x00018052b452:
				cVar30 = (*(__this_00->klass->vtable)._35_IsAnimating.methodPtr)(__this_00);
				if (cVar30 == '\0') {
					fVar47 = MEC_Timing__WaitForSeconds(0.25);
					this->__2__current = fVar47;
					this->__1__state = 2;
					return true;
				}
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			break;
		case 2:
			this->__1__state = -1;
			pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
			if (((pCVar19 != (CharBattleInst_o *)0x0) && (CharBattleInst__PlayShootSFX(pCVar19), __this_00 != (GameOverUI_o *)0x0)) && (pUVar39 = __this_00->WrapperTime, pUVar39 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar39,true);
				(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
				pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar25 != (BattleSaveData_o *)0x0) {
					if (pBVar25->IsEndless != false) {
						fVar47 = MEC_Timing__WaitForSeconds(0.4);
						this->__2__current = fVar47;
						this->__1__state = 3;
						return true;
					}
					goto code_r0x00018052b605;
				}
			}
			break;
		case 3:
			this->__1__state = -1;
			pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
			if (((pCVar19 != (CharBattleInst_o *)0x0) && (CharBattleInst__PlayShootSFX(pCVar19), __this_00 != (GameOverUI_o *)0x0)) && ((pUVar37 = __this_00->WrapperBest, pUVar37 != (UnityEngine_RectTransform_o *)0x0 && (pUVar39 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar37),pUVar39 != (UnityEngine_GameObject_o *)0x0)))) {
				UnityEngine_GameObject__SetActive(pUVar39,true);
				(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
	code_r0x00018052b605:
				fVar47 = MEC_Timing__WaitForSeconds(0.4);
				this->__2__current = fVar47;
				this->__1__state = 4;
				return true;
			}
			break;
		case 4:
			this->__1__state = -1;
			pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
			if (((pCVar19 != (CharBattleInst_o *)0x0) && (CharBattleInst__PlayShootSFX(pCVar19), __this_00 != (GameOverUI_o *)0x0)) && (pUVar39 = __this_00->WrapperResources,pUVar39 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar39,true);
				(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
				fVar47 = MEC_Timing__WaitForSeconds(0.4);
				this->__2__current = fVar47;
				this->__1__state = 5;
				return true;
			}
			break;
		case 5:
			this->__1__state = -1;
			pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
			if (((pCVar19 != (CharBattleInst_o *)0x0) && (CharBattleInst__PlayShootSFX(pCVar19), __this_00 != (GameOverUI_o *)0x0)) && (pUVar39 = __this_00->WrapperKills, pUVar39 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar39,true);
				(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
				fVar47 = MEC_Timing__WaitForSeconds(0.4);
				this->__2__current = fVar47;
				this->__1__state = 6;
				return true;
			}
			break;
		case 6:
			this->__1__state = -1;
			pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
			if (((pCVar19 == (CharBattleInst_o *)0x0) || (CharBattleInst__PlayShootSFX(pCVar19), __this_00 == (GameOverUI_o *)0x0)) || (pUVar39 = __this_00->WrapperXP, pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
			UnityEngine_GameObject__SetActive(pUVar39,true);
			(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
			this->_i_5__2 = 0;
			goto code_r0x00018052bf42;
		case 7:
			this->__1__state = -1;
			if (__this_00 != (GameOverUI_o *)0x0) {
				iVar35 = GameOverUI__CalculateXPEarned(__this_00);
				this->_numXPGained_5__3 = iVar35;
				if (this->_i_5__2 == 0) {
					pUVar18 = UpgradeMgr_TypeInfo->static_fields->I;
					if ((pUVar18 == (UpgradeMgr_o *)0x0) || (__this_02 = pUVar18->CurChar, __this_02 == (CharInfo_o *)0x0)) break;
					pCVar36 = CharInfo__GetInst(__this_02);
					this->_ch_5__4 = pCVar36;
					thunk_FUN_180331db0(&this->_ch_5__4,pCVar36);
					pCVar42 = __this_00->CharInfPanel;
				}
				else {
					pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar5 == (MetaSaveData_o *)0x0) break;
					pCVar6 = pMVar5->Chars;
					pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
					if (((pCVar19 == (CharBattleInst_o *)0x0) || (__this_01 = (System_Collections_Generic_List_int__o *)pCVar19->CombinedTypes,__this_01 == (System_Collections_Generic_List_int__o *)0x0)) || (uVar33 = System_Collections_Generic_List<int>__get_Item(__this_01,this->_i_5__2 + -1,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__),pCVar6 == (CharMetaInst_array *)0x0)) break;
					if (*(uint *)&pCVar6->max_length <= uVar33) {
	code_r0x00018052cd55:
						FUN_1802b5700();
						pcVar29 = (code *)swi(3);
						uVar32 = (*pcVar29)();
						return (bool)uVar32;
					}
					this->_ch_5__4 = pCVar6->m_Items[(int)uVar33];
					thunk_FUN_180331db0(&this->_ch_5__4);
					pCVar7 = __this_00->CharComboInfPanels;
					if (pCVar7 == (CharInfoPanel_array *)0x0) break;
					iVar2 = this->_i_5__2;
					if (*(uint *)&pCVar7->max_length <= iVar2 - 1U) goto code_r0x00018052cd55;
					pCVar42 = pCVar7->m_Items[(longlong)iVar2 + -1];
				}
				this->_tgtPanel_5__5 = pCVar42;
				thunk_FUN_180331db0(&this->_tgtPanel_5__5);
				pCVar36 = this->_ch_5__4;
				if (pCVar36 != (CharMetaInst_o *)0x0) {
					piVar1 = &pCVar36->NumBattles;
					*piVar1 = *piVar1 + 1;
					pCVar42 = this->_tgtPanel_5__5;
					if ((pCVar42 != (CharInfoPanel_o *)0x0) && (pUVar39 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar42),pUVar39 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar39,true);
						pUVar20 = __this_00->ScrlMain;
						if (pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0) {
							UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(pUVar20,0.0);
							this->__1__state = 8;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
			break;
		case 8:
			this->__1__state = -1;
			if ((__this_00 != (GameOverUI_o *)0x0) && (pUVar20 = __this_00->ScrlMain, pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
				pUVar37 = pUVar20->m_Content;
				UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar37);
				UnityEngine_Canvas__ForceUpdateCanvases();
				pUVar20 = __this_00->ScrlMain;
				if (pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0) {
					UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(pUVar20,0.0);
					pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
					if (pCVar19 != (CharBattleInst_o *)0x0) {
						CharBattleInst__PlayShootSFX(pCVar19);
						(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
						fVar47 = MEC_Timing__WaitForSeconds(0.25);
						this->__2__current = fVar47;
						this->__1__state = 9;
						return true;
					}
				}
			}
			break;
		case 9:
			pCVar42 = this->_tgtPanel_5__5;
			this->__1__state = -1;
			if (pCVar42 == (CharInfoPanel_o *)0x0) break;
			CharInfoPanel__EnterXPActive(pCVar42);
			this->_lastTickTime_5__6 = 0.0;
			goto code_r0x00018052bab2;
		case 10:
			this->__1__state = -1;
			goto code_r0x00018052bb6d;
		case 0xb:
			this->__1__state = -1;
			goto code_r0x00018052bed5;
		case 0xc:
			this->__1__state = -1;
	code_r0x00018052bab2:
			if (0 < this->_numXPGained_5__3) {
				pCVar36 = this->_ch_5__4;
				if (pCVar36 == (CharMetaInst_o *)0x0) break;
				if (pCVar36->Lvl < 99) {
					fVar47 = UnityEngine_Time__get_time();
					pCVar36 = this->_ch_5__4;
					this->_startTime_5__7 = fVar47;
					if (pCVar36 != (CharMetaInst_o *)0x0) {
						iVar35 = CharMetaInst__GetTgtXP(pCVar36,-1);
						pCVar36 = this->_ch_5__4;
						this->_tgtXP_5__8 = iVar35;
						if (pCVar36 != (CharMetaInst_o *)0x0) {
							iVar44 = pCVar36->CurXP + this->_numXPGained_5__3;
							if (iVar35 < iVar44) {
								iVar44 = iVar35;
							}
							this->_nextXP_5__9 = iVar44;
							if (pCVar36 != (CharMetaInst_o *)0x0) {
								iVar34 = iVar35 - pCVar36->CurXP;
								iVar2 = this->_numXPGained_5__3;
								if (iVar34 <= iVar2) {
									iVar2 = iVar34;
								}
								this->_curBarXPGain_5__10 = iVar2;
								fVar47 = (float)iVar2 / (float)iVar35;
								if (fVar47 != 1.0) {
									fVar47 = 1.0;
								}
								fVar47 = fVar47 * 0.5;
								if (fVar47 < 0.05) {
									fVar47 = 0.05;
								}
								this->_xpGainLen_5__11 = fVar47;
	code_r0x00018052bb6d:
								fVar47 = UnityEngine_Time__get_time();
								if (fVar47 - this->_startTime_5__7 < this->_xpGainLen_5__11) {
									fVar47 = UnityEngine_Time__get_time();
									pCVar36 = this->_ch_5__4;
									if (pCVar36 != (CharMetaInst_o *)0x0) {
										iVar2 = this->_nextXP_5__9;
										fVar49 = (float)pCVar36->CurXP;
										fVar47 = (fVar47 - this->_startTime_5__7) / this->_xpGainLen_5__11;
										if (fVar47 < 0.0) {
											fVar47 = 0.0;
										}
										else if (1.0 < fVar47) {
											fVar47 = 1.0;
										}
										if (DAT_183441c9f == '\0') {
											FUN_1802b54c0(&System_Math_TypeInfo);
											DAT_183441c9f = '\x01';
										}
										if (((float)iVar2 - fVar49) * fVar47 + fVar49 < 0.0) {
											dVar48 = (double)FUN_18034a220();
											if (dVar48 == -0.5) {
												dVar48 = 0.0;
											}
											else {
												dVar48 = (double)FUN_18034a5b0();
											}
										}
										else {
											dVar48 = (double)FUN_18034a220();
											if (dVar48 == 0.5) {
												dVar48 = 0.0;
											}
											else {
												dVar48 = (double)FUN_18034a680();
											}
										}
										pCVar42 = this->_tgtPanel_5__5;
										if (pCVar42 != (CharInfoPanel_o *)0x0) {
											CharInfoPanel__SetXPVal(pCVar42,(int)dVar48);
											fVar47 = UnityEngine_Time__get_time();
											if (fVar47 - this->_lastTickTime_5__6 < 0.05) {
	code_r0x00018052bd5b:
												this->__1__state = 10;
												this->__2__current = 0.0;
												return true;
											}
											fVar47 = UnityEngine_Time__get_time();
											this->_lastTickTime_5__6 = fVar47;
											pAVar8 = AudioMgr_TypeInfo->static_fields->I;
											if (pAVar8 != (AudioMgr_o *)0x0) {
												AudioMgr__PlayEvent(pAVar8,"event:/ui/tick",(UnityEngine_Transform_o *)0x0,1.0);
												__this_03 = InputMgr_TypeInfo->static_fields->I;
												if (__this_03 != (InputMgr_o *)0x0) {
													InputMgr__RunHaptics(__this_03,0.0);
													goto code_r0x00018052bd5b;
												}
											}
										}
									}
								}
								else {
									pCVar36 = this->_ch_5__4;
									if (this->_nextXP_5__9 == this->_tgtXP_5__8) {
										this->_numXPGained_5__3 = this->_numXPGained_5__3 - this->_curBarXPGain_5__10;
										if (pCVar36 != (CharMetaInst_o *)0x0) {
											pCVar36->CurXP = this->_tgtXP_5__8;
											pCVar36 = this->_ch_5__4;
											if (pCVar36 != (CharMetaInst_o *)0x0) {
												CharMetaInst__AddLvl(pCVar36);
												pCVar42 = this->_tgtPanel_5__5;
												if ((pCVar42 != (CharInfoPanel_o *)0x0) && (CharInfoPanel__SetChar(pCVar42,this->_ch_5__4),__this_00 != (GameOverUI_o *)0x0)) {
													(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
													pAVar8 = AudioMgr_TypeInfo->static_fields->I;
													if (pAVar8 != (AudioMgr_o *)0x0) {
														AudioMgr__PlayEvent(pAVar8,"event:/ui/level_up",(UnityEngine_Transform_o *)0x0,1.0);
														pGVar9 = GameCharInfoUI_TypeInfo->static_fields->I;
														if (pGVar9 != (GameCharInfoUI_o *)0x0) {
															pGVar9->_curChar = this->_ch_5__4;
															thunk_FUN_180331db0(&pGVar9->_curChar);
															GameCharInfoUI__SetPage(pGVar9,0,false);
															(*(pGVar9->klass->vtable)._24_Activate.methodPtr)(pGVar9);
	code_r0x00018052bed5:
															pGVar9 = GameCharInfoUI_TypeInfo->static_fields->I;
															if (pGVar9 != (GameCharInfoUI_o *)0x0) {
																bVar31 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pGVar9);
																if (bVar31) {
																	this->__1__state = 0xb;
																	this->__2__current = 0.0;
																	return true;
																}
																goto code_r0x00018052bdb1;
															}
														}
													}
												}
											}
										}
									}
									else if (pCVar36 != (CharMetaInst_o *)0x0) {
										pCVar36->CurXP = pCVar36->CurXP + this->_numXPGained_5__3;
										pCVar36 = this->_ch_5__4;
										if ((pCVar36 != (CharMetaInst_o *)0x0) && (pCVar42 = this->_tgtPanel_5__5, pCVar42 != (CharInfoPanel_o *)0x0)) {
											CharInfoPanel__SetXPVal(pCVar42,pCVar36->CurXP);
											this->_numXPGained_5__3 = 0;
	code_r0x00018052bdb1:
											this->__1__state = 0xc;
											this->__2__current = 0.0;
											return true;
										}
									}
								}
							}
						}
					}
					break;
				}
			}
			pCVar42 = this->_tgtPanel_5__5;
			if (pCVar42 == (CharInfoPanel_o *)0x0) break;
			CharInfoPanel__ExitXPActive(pCVar42);
			this->_ch_5__4 = (CharMetaInst_o *)0x0;
			thunk_FUN_180331db0(&this->_ch_5__4);
			this->_tgtPanel_5__5 = (CharInfoPanel_o *)0x0;
			thunk_FUN_180331db0(&this->_tgtPanel_5__5);
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
	code_r0x00018052bf42:
			pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
			if ((pCVar19 == (CharBattleInst_o *)0x0) || (pSVar10 = pCVar19->CombinedTypes,pSVar10 == (System_Collections_Generic_List_CharType__o *)0x0)) break;
			if (this->_i_5__2 <= pSVar10->_size) {
				fVar47 = MEC_Timing__WaitForSeconds(0.4);
				this->__2__current = fVar47;
				this->__1__state = 7;
				return true;
			}
			pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar25 == (BattleSaveData_o *)0x0) || (pSVar11 = pBVar25->FoundBlueprints,pSVar11 == (System_Collections_Generic_List_BuildingType__o *)0x0)) break;
			if (0 < pSVar11->_size) {
				fVar47 = MEC_Timing__WaitForSeconds(0.25);
				this->__2__current = fVar47;
				this->__1__state = 0xd;
				return true;
			}
	code_r0x00018052c158:
			pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar25 == (BattleSaveData_o *)0x0) break;
			if (pBVar25->CompletedLevel != false) {
				if (pBVar25->IsLatestUnlockedLvlWithGearSpace != false) {
					fVar47 = MEC_Timing__WaitForSeconds(0.5);
					this->__2__current = fVar47;
					this->__1__state = 0x10;
					return true;
				}
	code_r0x00018052c5eb:
				pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar25 == (BattleSaveData_o *)0x0) break;
				if ((pBVar25->IsFirstTimeCompletingDifficultyWithChar != false) && (pBVar25->IsEndless == false)) {
					pLVar13 = LevelMgr_TypeInfo->static_fields->I;
					if (pLVar13 == (LevelMgr_o *)0x0) break;
					iVar35 = pLVar13->CurLevel;
					iVar35 = BuildingUtl__GetCompletionIdol(iVar35);
					this->_idolType_5__12 = iVar35;
					if (iVar35 != 0x7d) {
						pBVar24 = BuildingMgr_TypeInfo->static_fields->I;
						if (pBVar24 == (BuildingMgr_o *)0x0) break;
						bVar31 = BuildingMgr__IsBuildingBuilt(pBVar24,iVar35);
						if (bVar31) {
							fVar47 = MEC_Timing__WaitForSeconds(0.5);
							this->__2__current = fVar47;
							this->__1__state = 0x13;
							return true;
						}
					}
				}
			}
	code_r0x00018052c910:
			__this_06 = SaveMgr_TypeInfo->static_fields->I;
			if ((((__this_06 == (SaveMgr_o *)0x0) || (SaveMgr__MarkMetaDirty(__this_06), __this_00 == (GameOverUI_o *)0x0)) || (pSVar21 = __this_00->PanelStats, pSVar21 == (SlidingPanel_o *)0x0)) || (pUVar39 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar21),pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
			UnityEngine_GameObject__SetActive(pUVar39,true);
			pSVar21 = __this_00->PanelStats;
			if (pSVar21 == (SlidingPanel_o *)0x0) break;
			SlidingPanel__AnimateEntry(pSVar21,3,0.25,0.2);
			pSVar21 = __this_00->PanelStats;
			if (pSVar21 == (SlidingPanel_o *)0x0) break;
			pUVar37 = pSVar21->Xfm;
			pUVar22 = pSVar21->Xfm;
			if (pUVar37 == (UnityEngine_RectTransform_o *)0x0) break;
			UVar40 = UnityEngine_RectTransform__get_offsetMin(pUVar37);
			fStackX_8 = UVar40.x;
			UVar40.y = 80.0;
			UVar40.x = fStackX_8;
			UnityEngine_RectTransform__set_offsetMin(pUVar22,UVar40);
			pSVar21 = __this_00->PanelMain;
			if (pSVar21 == (SlidingPanel_o *)0x0) break;
			pUVar37 = pSVar21->Xfm;
			pAVar23 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (pAVar23 == (AnimCurveMgr_o *)0x0) break;
			curve = pAVar23->CrvEaseOut;
			pSVar41 = UIUtl___MoveAnchorsTo(pUVar37,(UnityEngine_Vector2_o)0x0,(UnityEngine_Vector2_o)0x3f8000003f000000,0.25,curve,0.0);
			MEC_Timing__RunCoroutine(pSVar41);
			pSVar21 = __this_00->PanelMain;
			if ((pSVar21 == (SlidingPanel_o *)0x0) || (pUVar37 = pSVar21->Xfm, pUVar37 == (UnityEngine_RectTransform_o *)0x0)) break;
			UVar40 = UnityEngine_RectTransform__get_offsetMax(pUVar37);
			pSVar21 = __this_00->PanelMain;
			if (pSVar21 == (SlidingPanel_o *)0x0) break;
			pUVar37 = pSVar21->Xfm;
			pUVar22 = pSVar21->Xfm;
			if (pUVar37 == (UnityEngine_RectTransform_o *)0x0) break;
			startOffsetMin = UnityEngine_RectTransform__get_offsetMin(pUVar37);
			pSVar21 = __this_00->PanelMain;
			if ((pSVar21 == (SlidingPanel_o *)0x0) || (pUVar37 = pSVar21->Xfm, pUVar37 == (UnityEngine_RectTransform_o *)0x0)) break;
			startOffsetMax = UnityEngine_RectTransform__get_offsetMax(pUVar37);
			pSVar41 = UIUtl___AnimateOffsets(pUVar22,startOffsetMin,startOffsetMax,(UnityEngine_Vector2_o)0x42a0000042200000,UVar40,0.25);
			MEC_Timing__RunCoroutine(pSVar41);
			pUVar39 = __this_00->WrapperBtns;
			if (pUVar39 == (UnityEngine_GameObject_o *)0x0) break;
			UnityEngine_GameObject__SetActive(pUVar39,true);
			pBVar24 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar24 == (BuildingMgr_o *)0x0) break;
			if (pBVar24->EndlessModeUnlocked == false) {
	code_r0x00018052ccad:
				pCVar28 = __this_00->BtnEndless;
				if ((pCVar28 == (CoolButton_o *)0x0) || (pUVar39 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar28),pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
				bVar31 = false;
			}
			else {
				pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar25 == (BattleSaveData_o *)0x0) break;
				if ((pBVar25->CompletedLevel == false) || (pBVar25->IsEndless != false)) goto code_r0x00018052ccad;
				pGVar26 = GameCompleteObj_TypeInfo->static_fields->I;
				bVar31 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar26,(UnityEngine_Object_o *)0x0);
				if (!bVar31) {
					pGVar26 = GameCompleteObj_TypeInfo->static_fields->I;
					if (pGVar26 == (GameCompleteObj_o *)0x0) break;
					if ((pGVar26->DidRunCompleteProgress != false) || (pGVar26->DidRunGameComplete != false)) goto code_r0x00018052ccad;
				}
				pGVar27 = GameCompleteObjDLC_TypeInfo->static_fields->I;
				bVar31 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar27,(UnityEngine_Object_o *)0x0);
				if (!bVar31) {
					pGVar27 = GameCompleteObjDLC_TypeInfo->static_fields->I;
					if (pGVar27 == (GameCompleteObjDLC_o *)0x0) break;
					if ((pGVar27->DidRunCompleteProgress != false) || (pGVar27->DidRunDLCComplete != false)) goto code_r0x00018052ccad;
				}
				pCVar28 = __this_00->BtnEndless;
				if ((pCVar28 == (CoolButton_o *)0x0) || (pUVar39 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar28),pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
				bVar31 = true;
			}
			UnityEngine_GameObject__SetActive(pUVar39,bVar31);
			pCVar28 = __this_00->BtnBase;
			if (pCVar28 != (CoolButton_o *)0x0) {
				pCVar28->Select(4) /*virtual slot 15*/;
				__this_00->_isRunning = false;
				return false;
			}
			break;
		case 0xd:
			this->__1__state = -1;
			pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
			if (((pCVar19 != (CharBattleInst_o *)0x0) && (CharBattleInst__PlayShootSFX(pCVar19), __this_00 != (GameOverUI_o *)0x0)) && (pUVar39 = __this_00->WrapperBlueprintsFound,pUVar39 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar39,true);
				(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
				pUVar20 = __this_00->ScrlMain;
				if (pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0) {
					UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(pUVar20,0.0);
					this->__1__state = 0xe;
					this->__2__current = 0.0;
					return true;
				}
			}
			break;
		case 0xe:
			this->__1__state = -1;
			if ((__this_00 != (GameOverUI_o *)0x0) && (pUVar20 = __this_00->ScrlMain, pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
				pUVar37 = pUVar20->m_Content;
				UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar37);
				UnityEngine_Canvas__ForceUpdateCanvases();
				pUVar20 = __this_00->ScrlMain;
				if (pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0) {
					UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(pUVar20,0.0);
					fVar47 = MEC_Timing__WaitForSeconds(0.5);
					this->__2__current = fVar47;
					this->__1__state = 0xf;
					return true;
				}
			}
			break;
		case 0xf:
			this->__1__state = -1;
			goto code_r0x00018052c158;
		case 0x10:
			this->__1__state = -1;
			if ((__this_00 != (GameOverUI_o *)0x0) && (pBVar25 = BattleSaveData_TypeInfo->static_fields->I, pBVar25 != (BattleSaveData_o *)0x0)) {
				I2_Loc_LocUtl__SetParameterValue(__this_00->ParamsGearsFound,"num",pBVar25->NumGearsGotten);
				pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar25 != (BattleSaveData_o *)0x0) {
					pIVar17 = __this_00->LocHowToEarnGears;
					if (pBVar25->NumGearsGotten < 1) {
						if ((pIVar17 == (I2_Loc_Localize_o *)0x0) || (pUVar39 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar17),pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar39,true);
						pUVar16 = __this_00->ImgGear1;
						if ((pUVar16 == (UnityEngine_UI_Image_o *)0x0) || (pUVar39 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar16),pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar39,false);
						pUVar16 = __this_00->ImgGear2;
						if ((pUVar16 == (UnityEngine_UI_Image_o *)0x0) || (pUVar39 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar16),pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar39,false);
					}
					else {
						if ((pIVar17 == (I2_Loc_Localize_o *)0x0) || (pUVar39 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar17),pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar39,false);
						pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar25 == (BattleSaveData_o *)0x0) break;
						pUVar16 = __this_00->ImgGear2;
						if (pBVar25->NumGearsGotten == 1) {
							if ((pUVar16 == (UnityEngine_UI_Image_o *)0x0) || (pUVar39 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar16),pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
							UnityEngine_GameObject__SetActive(pUVar39,false);
							pUVar16 = __this_00->ImgGear1;
							if ((pUVar16 == (UnityEngine_UI_Image_o *)0x0) || (pUVar37 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar16),pUVar37 == (UnityEngine_RectTransform_o *)0x0)) break;
							value.x = 0.0;
							value.y = -8.0;
						}
						else {
							if ((pUVar16 == (UnityEngine_UI_Image_o *)0x0) || (pUVar39 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar16),pUVar39 == (UnityEngine_GameObject_o *)0x0)) break;
							UnityEngine_GameObject__SetActive(pUVar39,true);
							pUVar16 = __this_00->ImgGear1;
							if ((pUVar16 == (UnityEngine_UI_Image_o *)0x0) || (pUVar37 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar16),pUVar37 == (UnityEngine_RectTransform_o *)0x0)) break;
							UnityEngine_RectTransform__set_anchoredPosition(pUVar37,(UnityEngine_Vector2_o)0xc1000000c1a00000);
							pUVar16 = __this_00->ImgGear2;
							if ((pUVar16 == (UnityEngine_UI_Image_o *)0x0) || (pUVar37 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar16),pUVar37 == (UnityEngine_RectTransform_o *)0x0)) break;
							value.x = 20.0;
							value.y = -8.0;
						}
						UnityEngine_RectTransform__set_anchoredPosition(pUVar37,(UnityEngine_Vector2_o)value);
						pLVar13 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar13 == (LevelMgr_o *)0x0) break;
						bVar31 = DLCUtl__IsDLC(pLVar13->CurLevel);
						if (bVar31) {
							pIVar12 = IconMgr_TypeInfo->static_fields->I;
							if ((pIVar12 == (IconMgr_o *)0x0) || (pUVar16 = __this_00->ImgGear1, pUVar16 == (UnityEngine_UI_Image_o *)0x0)) break;
							UnityEngine_UI_Image__set_sprite(pUVar16,pIVar12->IconGearDLC);
							pIVar12 = IconMgr_TypeInfo->static_fields->I;
							if ((pIVar12 == (IconMgr_o *)0x0) || (pUVar16 = __this_00->ImgGear2, pUVar16 == (UnityEngine_UI_Image_o *)0x0)) break;
							UnityEngine_UI_Image__set_sprite(pUVar16,pIVar12->IconGearDLC);
						}
					}
					pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
					if (pCVar19 != (CharBattleInst_o *)0x0) {
						CharBattleInst__PlayShootSFX(pCVar19);
						pUVar39 = __this_00->WrapperGears;
						if (pUVar39 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(pUVar39,true);
							(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
							pUVar20 = __this_00->ScrlMain;
							if (pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0) {
								UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(pUVar20,0.0);
								this->__1__state = 0x11;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
				}
			}
			break;
		case 0x11:
			this->__1__state = -1;
			if ((__this_00 != (GameOverUI_o *)0x0) && (pUVar20 = __this_00->ScrlMain, pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
				pUVar37 = pUVar20->m_Content;
				UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar37);
				UnityEngine_Canvas__ForceUpdateCanvases();
				pUVar20 = __this_00->ScrlMain;
				if (pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0) {
					UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(pUVar20,0.0);
					fVar47 = MEC_Timing__WaitForSeconds(0.5);
					this->__2__current = fVar47;
					this->__1__state = 0x12;
					return true;
				}
			}
			break;
		case 0x12:
			this->__1__state = -1;
			goto code_r0x00018052c5eb;
		case 0x13:
			this->__1__state = -1;
			pIVar14 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar14 != (InfoDB_o *)0x0) && (pBVar15 = pIVar14->Buildings, pBVar15 != (BuildingInfo_array *)0x0)) {
				uVar33 = this->_idolType_5__12;
				if (*(uint *)&pBVar15->max_length <= uVar33) goto code_r0x00018052cd55;
				if (((__this_00 != (GameOverUI_o *)0x0) && (__this_04 = pBVar15->m_Items[(int)uVar33], __this_04 != (BuildingInfo_o *)0x0)) && (pUVar16 = __this_00->ImgTrophyIcon, pUVar16 != (UnityEngine_UI_Image_o *)0x0)) {
					UnityEngine_UI_Image__set_sprite(pUVar16,__this_04->Icon);
					pIVar17 = __this_00->LocTrophyName;
					pSVar38 = BuildingInfo__GetNameSlug(__this_04);
					if (pIVar17 != (I2_Loc_Localize_o *)0x0) {
						I2_Loc_Localize__SetTerm__ICF2(pIVar17,pSVar38);
						iVar35 = __this_04->Type;
						iVar35 = BuildingUtl__GetTrophyProp(iVar35);
						__this_05 = __this_00->ParamsTrophyBonus;
						pUVar18 = UpgradeMgr_TypeInfo->static_fields->I;
						if ((pUVar18 != (UpgradeMgr_o *)0x0) && (pSVar38 = UpgradeMgr__GetStatPropLabelSlug(pUVar18,iVar35),__this_05 != (I2_Loc_LocalizationParamsManager_o *)0x0)) {
							I2_Loc_LocalizationParamsManager__SetParameterValue(__this_05,"bonus",pSVar38,true);
							pCVar19 = CharBattleInst_TypeInfo->static_fields->I;
							if (pCVar19 != (CharBattleInst_o *)0x0) {
								CharBattleInst__PlayShootSFX(pCVar19);
								pUVar39 = __this_00->WrapperTrophyBonus;
								if (pUVar39 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__SetActive(pUVar39,true);
									(*(__this_00->klass->vtable)._36_Shake.methodPtr)(__this_00);
									pUVar20 = __this_00->ScrlMain;
									if (pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0) {
										UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(pUVar20,0.0);
										this->__1__state = 0x14;
										this->__2__current = 0.0;
										return true;
									}
								}
							}
						}
					}
				}
			}
			break;
		case 0x14:
			this->__1__state = -1;
			if ((__this_00 != (GameOverUI_o *)0x0) && (pUVar20 = __this_00->ScrlMain, pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
				pUVar37 = pUVar20->m_Content;
				UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar37);
				UnityEngine_Canvas__ForceUpdateCanvases();
				pUVar20 = __this_00->ScrlMain;
				if (pUVar20 != (UnityEngine_UI_ScrollRect_o *)0x0) {
					UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(pUVar20,0.0);
					fVar47 = MEC_Timing__WaitForSeconds(0.5);
					this->__2__current = fVar47;
					this->__1__state = 0x15;
					return true;
				}
			}
			break;
		case 0x15:
			this->__1__state = -1;
			goto code_r0x00018052c910;
		}
	code_r0x00018052cd4f:
		FUN_1802b5710();
		pcVar29 = (code *)swi(3);
		uVar32 = (*pcVar29)();
		return (bool)uVar32;
	code_r0x00018052b3f0:
		pCVar7 = __this_00->CharComboInfPanels;
		if (pCVar7 == (CharInfoPanel_array *)0x0) goto code_r0x00018052cd4f;
		if (*(int *)&pCVar7->max_length <= (int)uVar43) goto code_r0x00018052b452;
		if (*(uint *)&pCVar7->max_length <= uVar43) goto code_r0x00018052cd55;
		pUVar4 = *(UnityEngine_Component_o **)((longlong)pCVar7->m_Items + lVar45 + -0x20);
		if ((pUVar4 == (UnityEngine_Component_o *)0x0) || (pUVar39 = UnityEngine_Component__get_gameObject(pUVar4),pUVar39 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018052cd4f;
		UnityEngine_GameObject__SetActive(pUVar39,false);
		uVar43 = uVar43 + 1;
		lVar45 = lVar45 + 8;
		goto code_r0x00018052b3f0;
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
	// RVA: 0x52CDC0 Offset: 0x52C1C0 VA: 0x18052CDC0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameOverUI_<_Run>d__56__System_Collections_IEnumerator_Reset(GameOverUI___Run_d__56_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameOverUI_<_Run>d__56_System_Collections_IEnumerator_Reset__);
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
