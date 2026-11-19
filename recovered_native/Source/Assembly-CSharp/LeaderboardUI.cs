// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LeaderboardUI（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class LeaderboardUI : OverlayUI // TypeDefIndex: 1088
{
	// Fields
	public static LeaderboardUI I; // 0x0
	public LBPage CurPage; // 0x120
	[NamedArray(typeof(LBPage))]
	public GameObject[] WrapperPages; // 0x128
	public LBType TgtLB; // 0x130
	public LBFilter TgtFilter; // 0x134
	public LBFilter TgtFilterVisible; // 0x138
	public LBLoadState CurLoadState; // 0x13C
	private float _lbLoadStateChangeTime; // 0x140
	public CharType TgtChar; // 0x144
	public LevelType TgtLvl; // 0x148
	public int TgtNGPlus; // 0x14C
	public LBParams TgtParams; // 0x150
	public int RangeStart; // 0x160
	public int RangeEnd; // 0x164
	public ScrollRect ScrlSelect; // 0x168
	public Image ImgSelectLBIcon; // 0x170
	public Localize LocSelectLBTitle; // 0x178
	public LocalizationParamsManager ParamsSelectLBTitle; // 0x180
	public SerializedObjectPool<LeaderboardSelectItem> SelectItemPool; // 0x188
	public CoolSelectableWrapper SelectWrapper; // 0x190
	public CoolSelectableWrapper LBItemWrapper; // 0x198
	public Localize LocLBTitle; // 0x1A0
	public LocalizationParamsManager ParamsLBTitle; // 0x1A8
	public CoolButton BtnClose; // 0x1B0
	public Image ImgIcon; // 0x1B8
	public Image ImgLBCharIcon; // 0x1C0
	public BtnPromptImg BtnPromptLB; // 0x1C8
	public BtnPromptImg BtnPromptRB; // 0x1D0
	public MultiVizCoolButton[] BtnFilter; // 0x1D8
	public CoolButtonViz VizFilterLoading; // 0x1E0
	public CoolButtonViz VizFilterLoaded; // 0x1E8
	public CoolButtonViz VizFilterTxtLoading; // 0x1F0
	public CoolButtonViz VizFilterTxtLoaded; // 0x1F8
	public LeaderboardUIItem[] Items; // 0x200
	public GameObject WrapperLoading; // 0x208
	public GameObject WrapperNoResults; // 0x210
	public GameObject WrapperPrevPage; // 0x218
	public CoolButton BtnPrevPage; // 0x220
	public GameObject WrapperNextPage; // 0x228
	public CoolButton BtnNextPage; // 0x230
	public ScrollRect ScrlDetails; // 0x238
	public GameObject WrapperDetails; // 0x240
	public TextMeshProUGUI TxtDetailsName; // 0x248
	public GameObject WrapperViewProfilePrompt; // 0x250
	public TextMeshProUGUI TxtDetailsScore; // 0x258
	public Image ImgDetailsChar1; // 0x260
	public Image ImgDetailsChar2; // 0x268
	public GameObject DetailsStatsWrapper; // 0x270
	public Localize LocDetailsDifficulty; // 0x278
	public LocalizationParamsManager ParamsDetailsDifficulty; // 0x280
	public Localize LocDetailsChar1Name; // 0x288
	public Localize LocDetailsChar2Name; // 0x290
	public LocalizationParamsManager ParamsDetailsChar1Lvl; // 0x298
	public LocalizationParamsManager ParamsDetailsChar2Lvl; // 0x2A0
	public LocalizationParamsManager ParamsDetailsKills; // 0x2A8
	public TextMeshProUGUI[] TxtDetailsStats; // 0x2B0
	public GameObject[] BallRows; // 0x2B8
	public LeaderboardEquipmentItem[] ImgBalls; // 0x2C0
	public GameObject[] PassiveRows; // 0x2C8
	public LeaderboardEquipmentItem[] ImgPassives; // 0x2D0
	public const int kPageSize = 8;
	public const int kGlobalRangeStart = -4;
	private int _rankStart; // 0x2D8
	private int _rankEnd; // 0x2DC
	private List<LBEntry> _scores; // 0x2E0
	private CharType _detailsChar1; // 0x2E8
	private CharType _detailsChar2; // 0x2EC
	private const float kTimeoutLen = 30;
	private int _hoverLBEntryVersion; // 0x2F0

	// Methods

	// RVA: 0x5395A0 Offset: 0x5389A0 VA: 0x1805395A0
	private void Awake()
	{
		// Ghidra: void LeaderboardUI__Awake(LeaderboardUI_o *this, MethodInfo *method)
		MultiVizCoolButton_array *pMVar1;
		MultiVizCoolButton_o *pMVar2;
		CoolButton_o *pCVar3;
		UnityEngine_GameObject_o *__this_00;
		code *pcVar4;
		System_Action_o *pSVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;

		if (DAT_183442724 == '\0') {
			FUN_1802b54c0(&Method_LeaderboardUI_OnFriendsClicked__);
			FUN_1802b54c0(&Method_LeaderboardUI_OnGlobalClicked__);
			FUN_1802b54c0(&Method_LeaderboardUI_OnNextClicked__);
			FUN_1802b54c0(&Method_LeaderboardUI_OnPrevClicked__);
			FUN_1802b54c0(&Method_LeaderboardUI_OnTopClicked__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183442724 = '\x01';
		}
		pMVar1 = this->BtnFilter;
		if (pMVar1 != (MultiVizCoolButton_array *)0x0) {
			if (*(int *)&pMVar1->max_length == 0) {
	LAB_180539aca:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			pMVar2 = pMVar1->m_Items[0];
			if (pMVar2 != (MultiVizCoolButton_o *)0x0) {
				pDVar7 = pMVar2->super.OnClicked;
				pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_LeaderboardUI_OnFriendsClicked__);
				pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
				pDVar9 = (DelegateUtl_NoArgsEvent_o *)0x0;
				pDVar7 = pDVar9;
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pMVar2->super.OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar8 = pDVar9;
					if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar8 = pDVar6;
					}
					if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar6);
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					pMVar2->super.OnClicked = pDVar8;
					if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar7 = pDVar6;
					}
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
				}
				thunk_FUN_180331db0(&pMVar2->super.OnClicked,pDVar7);
				pMVar1 = this->BtnFilter;
				if (pMVar1 != (MultiVizCoolButton_array *)0x0) {
					if (*(uint *)&pMVar1->max_length < 2) goto LAB_180539aca;
					pMVar2 = pMVar1->m_Items[1];
					if (pMVar2 != (MultiVizCoolButton_o *)0x0) {
						pDVar7 = pMVar2->super.OnClicked;
						pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_LeaderboardUI_OnGlobalClicked__);
						pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
						pDVar7 = pDVar9;
						if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pMVar2->super.OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
						}
						else {
							pDVar8 = pDVar9;
							if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar8 = pDVar6;
							}
							if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar6);
								pcVar4 = (code *)swi(3);
								(*pcVar4)();
								return;
							}
							pMVar2->super.OnClicked = pDVar8;
							if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar7 = pDVar6;
							}
							if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
								pcVar4 = (code *)swi(3);
								(*pcVar4)();
								return;
							}
						}
						thunk_FUN_180331db0(&pMVar2->super.OnClicked,pDVar7);
						pMVar1 = this->BtnFilter;
						if (pMVar1 != (MultiVizCoolButton_array *)0x0) {
							if (*(uint *)&pMVar1->max_length < 3) goto LAB_180539aca;
							pMVar2 = pMVar1->m_Items[2];
							if (pMVar2 != (MultiVizCoolButton_o *)0x0) {
								pDVar7 = pMVar2->super.OnClicked;
								pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
								System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_LeaderboardUI_OnTopClicked__);
								pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
								pDVar7 = pDVar9;
								if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									pMVar2->super.OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
								}
								else {
									pDVar8 = pDVar9;
									if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar8 = pDVar6;
									}
									if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar6);
										pcVar4 = (code *)swi(3);
										(*pcVar4)();
										return;
									}
									pMVar2->super.OnClicked = pDVar8;
									if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar7 = pDVar6;
									}
									if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
										pcVar4 = (code *)swi(3);
										(*pcVar4)();
										return;
									}
								}
								thunk_FUN_180331db0(&pMVar2->super.OnClicked,pDVar7);
								pCVar3 = this->BtnPrevPage;
								if (pCVar3 != (CoolButton_o *)0x0) {
									pDVar7 = pCVar3->OnClicked;
									pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
									System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_LeaderboardUI_OnPrevClicked__);
									pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
									pDVar7 = pDVar9;
									if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										pCVar3->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
									}
									else {
										pDVar8 = pDVar9;
										if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
											pDVar8 = pDVar6;
										}
										if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											FUN_1802b4830(pDVar6);
											pcVar4 = (code *)swi(3);
											(*pcVar4)();
											return;
										}
										pCVar3->OnClicked = pDVar8;
										if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
											pDVar7 = pDVar6;
										}
										if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
											pcVar4 = (code *)swi(3);
											(*pcVar4)();
											return;
										}
									}
									thunk_FUN_180331db0(&pCVar3->OnClicked,pDVar7);
									pCVar3 = this->BtnNextPage;
									if (pCVar3 != (CoolButton_o *)0x0) {
										pDVar7 = pCVar3->OnClicked;
										pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
										System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_LeaderboardUI_OnNextClicked__);
										pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
										pDVar7 = pDVar9;
										if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											pCVar3->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
										}
										else {
											pDVar8 = pDVar9;
											if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
												pDVar8 = pDVar6;
											}
											if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												FUN_1802b4830(pDVar6);
												pcVar4 = (code *)swi(3);
												(*pcVar4)();
												return;
											}
											pCVar3->OnClicked = pDVar8;
											if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
												pDVar7 = pDVar6;
											}
											if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
												pcVar4 = (code *)swi(3);
												(*pcVar4)();
												return;
											}
										}
										thunk_FUN_180331db0(&pCVar3->OnClicked,pDVar7);
										pCVar3 = this->BtnClose;
										if (pCVar3 != (CoolButton_o *)0x0) {
											pDVar7 = pCVar3->OnClicked;
											pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
											System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._26_OnUnderlayClicked.method);
											pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
											if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												pCVar3->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
											}
											else {
												pDVar6 = pDVar9;
												if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
													pDVar6 = pDVar7;
												}
												if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													FUN_1802b4830(pDVar7);
													pcVar4 = (code *)swi(3);
													(*pcVar4)();
													return;
												}
												pCVar3->OnClicked = pDVar6;
												if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
													pDVar9 = pDVar7;
												}
												if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													FUN_1802b4830(pDVar7);
													pcVar4 = (code *)swi(3);
													(*pcVar4)();
													return;
												}
											}
											thunk_FUN_180331db0(&pCVar3->OnClicked);
											__this_00 = this->WrapperViewProfilePrompt;
											if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
												UnityEngine_GameObject__SetActive(__this_00,false);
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

	// RVA: 0x539390 Offset: 0x538790 VA: 0x180539390
	public void Activate(LBType lb)
	{
		// Ghidra: void LeaderboardUI__Activate(LeaderboardUI_o *this, int32_t lb, MethodInfo *method)
		UnityEngine_GameObject_o *__this_00;
		code *pcVar1;

		__this_00 = this->WrapperDetails;
		if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(__this_00,false);
			LeaderboardUI__SetPage(this,0);
			LeaderboardUI__SetLB(this,lb);
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->Activate() /*virtual slot 24*/;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x539280 Offset: 0x538680 VA: 0x180539280
	public void Activate(LevelType lvl, int ngPlus)
	{
		// Ghidra: void LeaderboardUI__Activate(LeaderboardUI_o *this, int32_t lvl, int32_t ngPlus, MethodInfo *method)
		InfoDB_o *pIVar1;
		LevelInfo_array *pLVar2;
		I2_Loc_Localize_o *__this_00;
		UnityEngine_UI_Image_o *__this_01;
		code *pcVar3;
		UnityEngine_GameObject_o *__this_02;

		if (DAT_183442725 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12969/*"Leaderboards"*/);
			DAT_183442725 = '\x01';
		}
		this->TgtLvl = lvl;
		this->TgtChar = 0x1f;
		this->TgtNGPlus = ngPlus;
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pLVar2 = pIVar1->Levels, pLVar2 != (LevelInfo_array *)0x0)) {
			if (*(uint *)&pLVar2->max_length <= (uint)lvl) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			__this_00 = this->LocSelectLBTitle;
			if (__this_00 != (I2_Loc_Localize_o *)0x0) {
				I2_Loc_Localize__SetTerm__ICF2(__this_00,"Leaderboards");
				__this_01 = this->ImgSelectLBIcon;
				if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
					__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01);
					if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(__this_02,false);
						LeaderboardUI__SetPage(this,2);
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						this->Activate() /*virtual slot 24*/;
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x539400 Offset: 0x538800 VA: 0x180539400
	public void Activate(CharType c)
	{
		// Ghidra: void LeaderboardUI__Activate(LeaderboardUI_o *this, int32_t c, MethodInfo *method)
		InfoDB_o *pIVar1;
		CharInfo_array *pCVar2;
		CharInfo_o *__this_00;
		I2_Loc_Localize_o *__this_01;
		I2_Loc_LocalizationParamsManager_o *__this_02;
		UnityEngine_UI_Image_o *pUVar3;
		code *pcVar4;
		System_String_o *ParamValue;
		UnityEngine_GameObject_o *pUVar5;

		if (DAT_183442726 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17457/*"lb_type"*/);
			FUN_1802b54c0(&StringLiteral_12693/*"type"*/);
			DAT_183442726 = '\x01';
		}
		pUVar5 = this->WrapperDetails;
		if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(pUVar5,false);
			this->TgtLB = 0x21;
			this->TgtChar = c;
			this->TgtLvl = 0xc;
			this->TgtNGPlus = 0;
			pIVar1 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar1 != (InfoDB_o *)0x0) && (pCVar2 = pIVar1->Chars, pCVar2 != (CharInfo_array *)0x0)) {
				if (*(uint *)&pCVar2->max_length <= (uint)c) {
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				__this_00 = pCVar2->m_Items[c];
				__this_01 = this->LocSelectLBTitle;
				if (__this_01 != (I2_Loc_Localize_o *)0x0) {
					I2_Loc_Localize__SetTerm__ICF2(__this_01,"lb_type");
					__this_02 = this->ParamsSelectLBTitle;
					if (__this_00 != (CharInfo_o *)0x0) {
						ParamValue = CharInfo__GetNameSlug(__this_00);
						if (__this_02 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
							I2_Loc_LocalizationParamsManager__SetParameterValue(__this_02,"type",ParamValue,true);
							pUVar3 = this->ImgSelectLBIcon;
							if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
								pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3);
								if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__SetActive(pUVar5,true);
									pUVar3 = this->ImgSelectLBIcon;
									if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
										UnityEngine_UI_Image__set_sprite(pUVar3,__this_00->IconSmall);
										LeaderboardUI__SetPage(this,1);
										/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
										this->Activate() /*virtual slot 24*/;
										return;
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

	// RVA: 0x53D390 Offset: 0x53C790 VA: 0x18053D390
	private void SetPage(LBPage pg)
	{
		// Ghidra: void LeaderboardUI__SetPage(LeaderboardUI_o *this, int32_t pg, MethodInfo *method)
		UnityEngine_GameObject_array *pUVar1;
		longlong value;
		SerializedObjectPool_T__o *pSVar2;
		UnityEngine_UI_ScrollRect_o *pUVar3;
		BuildingMgr_o *pBVar4;
		LevelType_array *pLVar5;
		LevelData_array *pLVar6;
		LevelData_o *__this_00;
		CoolSelectable_o *pCVar7;
		code *pcVar8;
		LBParams_Fields LVar9;
		int32_t iVar10;
		undefined4 uVar11;
		int32_t iVar12;
		bool bVar13;
		int32_t iVar14;
		UnityEngine_GameObject_array *pUVar15;
		UnityEngine_GameObject_o *pUVar16;
		LeaderboardSelectItem_o *pLVar17;
		MetaSaveData_o *pMVar18;
		CoolSelectableWrapper_o *pCVar19;
		uint uVar20;
		uint ngPlus;
		longlong lVar21;
		longlong lVar22;
		undefined auStack_48 [12];
		int32_t iStack_3c;
		undefined auStack_38 [12];
		int32_t iStack_2c;

		if (DAT_183442727 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_DisableAll__);
			DAT_183442727 = '\x01';
		}
		pUVar15 = this->WrapperPages;
		ngPlus = 0;
		this->CurPage = pg;
		if (pUVar15 != (UnityEngine_GameObject_array *)0x0) {
			lVar22 = 0x20;
			lVar21 = 0x20;
			uVar20 = ngPlus;
			while (pUVar1 = this->WrapperPages, (int)uVar20 < *(int *)&pUVar15->max_length) {
				if (pUVar1 == (UnityEngine_GameObject_array *)0x0) goto LAB_18053da58;
				if (*(uint *)&pUVar1->max_length <= uVar20) goto LAB_18053da52;
				value = *(longlong *)((longlong)pUVar1->m_Items + lVar21 + -0x20);
				if ((value == 0) || (pUVar16 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9(value),pUVar16 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053da58;
				UnityEngine_GameObject__SetActive(pUVar16,false);
				pUVar15 = this->WrapperPages;
				uVar20 = uVar20 + 1;
				lVar21 = lVar21 + 8;
				if (pUVar15 == (UnityEngine_GameObject_array *)0x0) goto LAB_18053da58;
			}
			if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
				if (*(uint *)&pUVar1->max_length <= (uint)pg) goto LAB_18053da52;
				if ((pUVar1->m_Items[pg] != (UnityEngine_GameObject_o *)0x0) && (pUVar16 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar1->m_Items[pg]),pUVar16 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar16,true);
					pSVar2 = (SerializedObjectPool_T__o *)this->SelectItemPool;
					if (pSVar2 != (SerializedObjectPool_T__o *)0x0) {
						SerializedObjectPool<object>__DisableAll(pSVar2,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<LeaderboardSelectItem>_DisableAll__);
						if (pg == 0) {
							pUVar16 = this->WrapperDetails;
							if (pUVar16 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar16,false);
								pCVar19 = this->LBItemWrapper;
								goto LAB_18053d9e8;
							}
						}
						else {
							if (pg == 1) {
								if (this->TgtChar == 0x1f) goto LAB_18053d67d;
								goto LAB_18053d8f0;
							}
							if (pg != 2) goto LAB_18053da1f;
							if (this->TgtChar == 0x1f) {
								_auStack_48 = (LBParams_Fields)ZEXT816(0);
								LBParams___ctor((LBParams_o *)auStack_48,false,false,this->TgtLvl,0x1f,this->TgtNGPlus);
								iVar14 = auStack_48._0_4_;
								iVar10 = auStack_48._4_4_;
								uVar11 = auStack_48._8_4_;
								iVar12 = iStack_3c;
								if (DAT_183442739 == '\0') {
									FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_Get__);
									DAT_183442739 = '\x01';
								}
								pUVar3 = this->ScrlSelect;
								if (((pUVar3 != (UnityEngine_UI_ScrollRect_o *)0x0) && (pSVar2 = (SerializedObjectPool_T__o *)this->SelectItemPool,pSVar2 != (SerializedObjectPool_T__o *)0x0)) && (pLVar17 = (LeaderboardSelectItem_o *)SerializedObjectPool<object>__Get(pSVar2,(UnityEngine_Transform_o *)pUVar3->m_Content,(MethodInfo_BEB120 *)Method_SerializedObjectPool<LeaderboardSelectItem>_Get__),LVar9 = _auStack_48, pLVar17 != (LeaderboardSelectItem_o *)0x0)) {
									auStack_38._0_4_ = iVar14;
									auStack_38._4_4_ = iVar10;
									auStack_48[8] = SUB41(uVar11,0);
									auStack_48[9] = SUB41(uVar11,1);
									auStack_48._10_2_ = SUB42(uVar11,2);
									auStack_38[8] = auStack_48[8];
									auStack_38[9] = auStack_48[9];
									auStack_38._10_2_ = auStack_48._10_2_;
									iStack_2c = iVar12;
									_auStack_48 = LVar9;
									LeaderboardSelectItem__Init(pLVar17,(LBParams_o *)auStack_38);
									pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
									if (pBVar4 != (BuildingMgr_o *)0x0) {
										if (pBVar4->EndlessModeUnlocked != false) {
											_auStack_48 = (LBParams_Fields)ZEXT816(0);
											LBParams___ctor((LBParams_o *)auStack_48,true,false,this->TgtLvl,0x1f,this->TgtNGPlus);
											iVar14 = auStack_48._0_4_;
											iVar10 = auStack_48._4_4_;
											uVar11 = auStack_48._8_4_;
											iVar12 = iStack_3c;
											if (DAT_183442739 == '\0') {
												FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_Get__);
												DAT_183442739 = '\x01';
											}
											pUVar3 = this->ScrlSelect;
											if (((pUVar3 == (UnityEngine_UI_ScrollRect_o *)0x0) || (pSVar2 = (SerializedObjectPool_T__o *)this->SelectItemPool,pSVar2 == (SerializedObjectPool_T__o *)0x0)) || (pLVar17 = (LeaderboardSelectItem_o *)SerializedObjectPool<object>__Get(pSVar2,(UnityEngine_Transform_o *)pUVar3->m_Content,(MethodInfo_BEB120 *)Method_SerializedObjectPool<LeaderboardSelectItem>_Get__), LVar9 = _auStack_48,pLVar17 == (LeaderboardSelectItem_o *)0x0)) {
												FUN_1802b5710();
												pcVar8 = (code *)swi(3);
												(*pcVar8)();
												return;
											}
											auStack_38._0_4_ = iVar14;
											auStack_38._4_4_ = iVar10;
											auStack_48[8] = SUB41(uVar11,0);
											auStack_48[9] = SUB41(uVar11,1);
											auStack_48._10_2_ = SUB42(uVar11,2);
											auStack_38[8] = auStack_48[8];
											auStack_38[9] = auStack_48[9];
											auStack_38._10_2_ = auStack_48._10_2_;
											iStack_2c = iVar12;
											_auStack_48 = LVar9;
											LeaderboardSelectItem__Init(pLVar17,(LBParams_o *)auStack_38);
										}
										goto LAB_18053d67d;
									}
								}
								FUN_1802b5710();
								pcVar8 = (code *)swi(3);
								(*pcVar8)();
								return;
							}
							pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
							if (pMVar18 != (MetaSaveData_o *)0x0) goto LAB_18053d6b0;
						}
					}
				}
			}
		}
		goto LAB_18053da58;
	LAB_18053d8f0:
		pLVar5 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
		if (pLVar5 == (LevelType_array *)0x0) goto LAB_18053da58;
		if (*(int *)&pLVar5->max_length <= (int)ngPlus) goto LAB_18053d67d;
		pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar18 == (MetaSaveData_o *)0x0) goto LAB_18053da58;
		pLVar6 = pMVar18->LvlData;
		pLVar5 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
		if (pLVar5 == (LevelType_array *)0x0) goto LAB_18053da58;
		if (*(uint *)&pLVar5->max_length <= ngPlus) {
	LAB_18053da52:
			FUN_1802b5700();
			pcVar8 = (code *)swi(3);
			(*pcVar8)();
			return;
		}
		if (pLVar6 == (LevelData_array *)0x0) goto LAB_18053da58;
		uVar20 = *(uint *)((longlong)pLVar5->m_Items + lVar22 + -0x20);
		if (*(uint *)&pLVar6->max_length <= uVar20) goto LAB_18053da52;
		__this_00 = pLVar6->m_Items[(int)uVar20];
		if (__this_00 == (LevelData_o *)0x0) goto LAB_18053da58;
		bVar13 = LevelData__IsUnlocked(__this_00);
		if (bVar13) {
			LeaderboardUI__CreateItem(this,__this_00->Type);
		}
		ngPlus = ngPlus + 1;
		lVar22 = lVar22 + 4;
		goto LAB_18053d8f0;
	LAB_18053d67d:
		pCVar19 = this->SelectWrapper;
	LAB_18053d9e8:
		this->super.DefaultFocus = (CoolSelectable_o *)pCVar19;
		thunk_FUN_180331db0(&this->super.DefaultFocus);
		pCVar7 = this->super.DefaultFocus;
		if (pCVar7 != (CoolSelectable_o *)0x0) {
			pCVar7->Select(4) /*virtual slot 15*/;
	LAB_18053da1f:
			LeaderboardUI__RefreshBtns(this);
			return;
		}
		goto LAB_18053da58;
		while( true ) {
			bVar13 = BuildingMgr__IsBuildingBuilt(pBVar4,0x3e);
			if ((bVar13) || (this->TgtChar == 0x16)) {
				_auStack_48 = (LBParams_Fields)ZEXT816(0);
				LBParams___ctor((LBParams_o *)auStack_48,false,true,this->TgtLvl,this->TgtChar,ngPlus);
				LVar9 = _auStack_48;
				auStack_38._0_4_ = auStack_48._0_4_;
				auStack_38._4_4_ = auStack_48._4_4_;
				auStack_38[8] = auStack_48[8];
				auStack_38[9] = auStack_48[9];
				auStack_38._10_2_ = auStack_48._10_2_;
				iStack_2c = iStack_3c;
				_auStack_48 = LVar9;
				LeaderboardUI__CreateItem(this,(LBParams_o *)auStack_38);
				pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
				if (pBVar4 == (BuildingMgr_o *)0x0) {
					FUN_1802b5710();
					pcVar8 = (code *)swi(3);
					(*pcVar8)();
					return;
				}
				if (pBVar4->EndlessModeUnlocked != false) {
					_auStack_48 = (LBParams_Fields)ZEXT816(0);
					LBParams___ctor((LBParams_o *)auStack_48,true,true,this->TgtLvl,this->TgtChar,ngPlus);
					LVar9 = _auStack_48;
					auStack_38._0_4_ = auStack_48._0_4_;
					auStack_38._4_4_ = auStack_48._4_4_;
					auStack_38[8] = auStack_48[8];
					auStack_38[9] = auStack_48[9];
					auStack_38._10_2_ = auStack_48._10_2_;
					iStack_2c = iStack_3c;
					_auStack_48 = LVar9;
					LeaderboardUI__CreateItem(this,(LBParams_o *)auStack_38);
				}
			}
			ngPlus = ngPlus + 1;
			pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar18 == (MetaSaveData_o *)0x0) break;
	LAB_18053d6b0:
			iVar14 = MetaSaveData__GetLatestNGPlusLevel(pMVar18,false);
			if (iVar14 < (int)ngPlus) goto LAB_18053d67d;
			_auStack_48 = (LBParams_Fields)ZEXT816(0);
			LBParams___ctor((LBParams_o *)auStack_48,false,false,this->TgtLvl,this->TgtChar,ngPlus);
			iVar14 = auStack_48._0_4_;
			iVar10 = auStack_48._4_4_;
			uVar11 = auStack_48._8_4_;
			iVar12 = iStack_3c;
			if (DAT_183442739 == '\0') {
				FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_Get__);
				DAT_183442739 = '\x01';
			}
			pUVar3 = this->ScrlSelect;
			if (((pUVar3 == (UnityEngine_UI_ScrollRect_o *)0x0) || (pSVar2 = (SerializedObjectPool_T__o *)this->SelectItemPool,pSVar2 == (SerializedObjectPool_T__o *)0x0)) || (pLVar17 = (LeaderboardSelectItem_o *)SerializedObjectPool<object>__Get(pSVar2,(UnityEngine_Transform_o *)pUVar3->m_Content,(MethodInfo_BEB120 *)Method_SerializedObjectPool<LeaderboardSelectItem>_Get__),LVar9 = _auStack_48, pLVar17 == (LeaderboardSelectItem_o *)0x0)) {
	LAB_18053da70:
				FUN_1802b5710();
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			auStack_38._0_4_ = iVar14;
			auStack_38._4_4_ = iVar10;
			auStack_48[8] = SUB41(uVar11,0);
			auStack_48[9] = SUB41(uVar11,1);
			auStack_48._10_2_ = SUB42(uVar11,2);
			auStack_38[8] = auStack_48[8];
			auStack_38[9] = auStack_48[9];
			auStack_38._10_2_ = auStack_48._10_2_;
			iStack_2c = iVar12;
			_auStack_48 = LVar9;
			LeaderboardSelectItem__Init(pLVar17,(LBParams_o *)auStack_38);
			pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar4 == (BuildingMgr_o *)0x0) goto LAB_18053da70;
			if (pBVar4->EndlessModeUnlocked != false) {
				_auStack_48 = (LBParams_Fields)ZEXT816(0);
				LBParams___ctor((LBParams_o *)auStack_48,true,false,this->TgtLvl,this->TgtChar,ngPlus);
				LVar9 = _auStack_48;
				auStack_38._0_4_ = auStack_48._0_4_;
				auStack_38._4_4_ = auStack_48._4_4_;
				auStack_38[8] = auStack_48[8];
				auStack_38[9] = auStack_48[9];
				auStack_38._10_2_ = auStack_48._10_2_;
				iStack_2c = iStack_3c;
				_auStack_48 = LVar9;
				LeaderboardUI__CreateItem(this,(LBParams_o *)auStack_38);
			}
			pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar4 == (BuildingMgr_o *)0x0) break;
		}
	LAB_18053da58:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x53CEA0 Offset: 0x53C2A0 VA: 0x18053CEA0
	public void SetLoadState(LBLoadState st)
	{
		// Ghidra: void LeaderboardUI__SetLoadState(LeaderboardUI_o *this, int32_t st, MethodInfo *method)
		int iVar1;
		BtnPromptImg_o *pBVar2;
		UnityEngine_UI_Image_o *pUVar3;
		UnityEngine_Component_o *__this_00;
		longlong *plVar4;
		CoolButtonViz_o *pCVar5;
		CoolButton_o *pCVar6;
		System_Collections_Generic_List_LBEntry__o *pSVar7;
		CoolSelectable_o *pCVar8;
		int iVar9;
		code *pcVar10;
		LeaderboardUIItem_array *pLVar11;
		UnityEngine_GameObject_o *pUVar12;
		MultiVizCoolButton_array *pMVar13;
		undefined8 uVar14;
		uint uVar15;
		longlong lVar16;
		longlong lVar17;
		bool bVar18;
		bool bVar19;
		float fVar20;

		if (DAT_183442728 == '\0') {
			FUN_1802b54c0();
			DAT_183442728 = '\x01';
		}
		this->CurLoadState = st;
		fVar20 = UnityEngine_Time__get_time();
		pUVar12 = this->WrapperLoading;
		this->_lbLoadStateChangeTime = fVar20;
		if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(pUVar12,st == 0);
			pUVar12 = this->WrapperNoResults;
			if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar12,false);
				pUVar12 = this->WrapperPrevPage;
				if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar12,false);
					pUVar12 = this->WrapperNextPage;
					if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar12,false);
						pBVar2 = this->BtnPromptLB;
						if ((pBVar2 != (BtnPromptImg_o *)0x0) && (pUVar3 = pBVar2->TgtImg, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
							UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,st == 1);
							pBVar2 = this->BtnPromptRB;
							if ((pBVar2 != (BtnPromptImg_o *)0x0) && (pUVar3 = pBVar2->TgtImg, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
								UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar3,st == 1);
								if (st == 0) {
									pUVar12 = this->WrapperDetails;
									if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
										UnityEngine_GameObject__SetActive(pUVar12,false);
										pLVar11 = this->Items;
										if (pLVar11 != (LeaderboardUIItem_array *)0x0) {
											lVar16 = 0x20;
											lVar17 = 0x20;
											uVar15 = 0;
											while( true ) {
												if (*(int *)&pLVar11->max_length <= (int)uVar15) {
													pMVar13 = this->BtnFilter;
													uVar15 = 0;
													goto joined_r0x00018053d05e;
												}
												pLVar11 = this->Items;
												if (pLVar11 == (LeaderboardUIItem_array *)0x0) break;
												if (*(uint *)&pLVar11->max_length <= uVar15) goto LAB_18053d37f;
												__this_00 = *(UnityEngine_Component_o **)((longlong)pLVar11->m_Items + lVar17 + -0x20);
												if ((__this_00 == (UnityEngine_Component_o *)0x0) || (pUVar12 = UnityEngine_Component__get_gameObject(__this_00),pUVar12 == (UnityEngine_GameObject_o *)0x0)) break;
												UnityEngine_GameObject__SetActive(pUVar12,false);
												pLVar11 = this->Items;
												uVar15 = uVar15 + 1;
												lVar17 = lVar17 + 8;
												if (pLVar11 == (LeaderboardUIItem_array *)0x0) break;
											}
										}
									}
								}
								else {
									if (st != 1) {
	LAB_18053d336:
										LeaderboardUI__RefreshBtns(this);
										return;
									}
									pSVar7 = this->_scores;
									if ((pSVar7 != (System_Collections_Generic_List_LBEntry__o *)0x0) && (pUVar12 = this->WrapperNoResults,pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
										UnityEngine_GameObject__SetActive(pUVar12,pSVar7->_size == 0);
										pMVar13 = this->BtnFilter;
										uVar15 = 0;
										if (pMVar13 != (MultiVizCoolButton_array *)0x0) {
											lVar16 = 0x20;
											do {
												if (*(int *)&pMVar13->max_length <= (int)uVar15) {
													pUVar12 = this->WrapperPrevPage;
													if (DAT_183442733 == '\0') {
														FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Count__);
														DAT_183442733 = '\x01';
													}
													if (this->_scores == (System_Collections_Generic_List_LBEntry__o *)0x0) {
														if (this->TgtFilter != 2) goto LAB_18053d2c2;
	LAB_18053d2c6:
														iVar9 = this->RangeStart;
														bVar19 = false;
														bVar18 = iVar9 == 0;
	LAB_18053d2cd:
														bVar18 = !bVar18 && bVar19 == iVar9 < 0;
													}
													else {
														if (((this->_scores)->fields)._size != 0) {
															if (this->TgtFilter == 0) goto LAB_18053d2c6;
															iVar1 = this->_rankStart;
															bVar19 = SBORROW4(iVar1,1);
															iVar9 = iVar1 + -1;
															bVar18 = iVar1 == 1;
															goto LAB_18053d2cd;
														}
	LAB_18053d2c2:
														bVar18 = false;
													}
													if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
														UnityEngine_GameObject__SetActive(pUVar12,bVar18);
														pUVar12 = this->WrapperNextPage;
														bVar18 = LeaderboardUI__ShouldShowNext(this);
														if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
															UnityEngine_GameObject__SetActive(pUVar12,bVar18);
															LeaderboardUI__FillLeaderboards(this);
															pCVar8 = this->super.DefaultFocus;
															if (pCVar8 != (CoolSelectable_o *)0x0) {
																pCVar8->Select(4) /*virtual slot 15*/;
																goto LAB_18053d336;
															}
														}
													}
													break;
												}
												if (this->TgtFilterVisible != uVar15) {
													pMVar13 = this->BtnFilter;
													if (pMVar13 == (MultiVizCoolButton_array *)0x0) break;
													if (*(uint *)&pMVar13->max_length <= uVar15) goto LAB_18053d37f;
													lVar17 = *(longlong *)((longlong)pMVar13->m_Items + lVar16 + -0x20);
													if (lVar17 == 0) break;
													plVar4 = *(longlong **)(lVar17 + 0x110);
													pCVar5 = this->VizFilterTxtLoaded;
													if (plVar4 == (longlong *)0x0) break;
													if ((pCVar5 != (CoolButtonViz_o *)0x0) && (lVar17 = thunk_FUN_1802ef2d0(pCVar5,*(undefined8 *)(*plVar4 + 0x40)),lVar17 == 0)) {
														uVar14 = thunk_FUN_1802c9ca0();
														FUN_1802b56d0(uVar14,0);
														pcVar10 = (code *)swi(3);
														(*pcVar10)();
														return;
													}
													if (*(int *)(plVar4 + 3) == 0) goto LAB_18053d37f;
													plVar4[4] = (longlong)pCVar5;
													thunk_FUN_180331db0(plVar4 + 4,pCVar5);
													pMVar13 = this->BtnFilter;
													if (pMVar13 == (MultiVizCoolButton_array *)0x0) break;
													if (*(uint *)&pMVar13->max_length <= uVar15) goto LAB_18053d37f;
													pCVar6 = *(CoolButton_o **)((longlong)pMVar13->m_Items + lVar16 + -0x20);
													if (pCVar6 == (CoolButton_o *)0x0) break;
													CoolButton__SetViz(pCVar6,this->VizFilterLoaded);
												}
												pMVar13 = this->BtnFilter;
												uVar15 = uVar15 + 1;
												lVar16 = lVar16 + 8;
											} while (pMVar13 != (MultiVizCoolButton_array *)0x0);
										}
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_18053d359:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		(*pcVar10)();
		return;
	joined_r0x00018053d05e:
		if (pMVar13 == (MultiVizCoolButton_array *)0x0) goto LAB_18053d359;
		if (*(int *)&pMVar13->max_length <= (int)uVar15) goto LAB_18053d336;
		if (this->TgtFilterVisible != uVar15) {
			pMVar13 = this->BtnFilter;
			if (pMVar13 == (MultiVizCoolButton_array *)0x0) goto LAB_18053d359;
			if (*(uint *)&pMVar13->max_length <= uVar15) {
	LAB_18053d37f:
				FUN_1802b5700();
				pcVar10 = (code *)swi(3);
				(*pcVar10)();
				return;
			}
			lVar17 = *(longlong *)((longlong)pMVar13->m_Items + lVar16 + -0x20);
			if (lVar17 == 0) goto LAB_18053d359;
			plVar4 = *(longlong **)(lVar17 + 0x110);
			pCVar5 = this->VizFilterTxtLoading;
			if (plVar4 == (longlong *)0x0) goto LAB_18053d359;
			if ((pCVar5 != (CoolButtonViz_o *)0x0) && (lVar17 = thunk_FUN_1802ef2d0(pCVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar17 == 0)) {
				uVar14 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar14,0);
				pcVar10 = (code *)swi(3);
				(*pcVar10)();
				return;
			}
			if (*(int *)(plVar4 + 3) == 0) goto LAB_18053d37f;
			plVar4[4] = (longlong)pCVar5;
			thunk_FUN_180331db0(plVar4 + 4,pCVar5);
			pMVar13 = this->BtnFilter;
			if (pMVar13 == (MultiVizCoolButton_array *)0x0) goto LAB_18053d359;
			if (*(uint *)&pMVar13->max_length <= uVar15) goto LAB_18053d37f;
			pCVar6 = *(CoolButton_o **)((longlong)pMVar13->m_Items + lVar16 + -0x20);
			if (pCVar6 == (CoolButton_o *)0x0) goto LAB_18053d359;
			CoolButton__SetViz(pCVar6,this->VizFilterLoading);
		}
		pMVar13 = this->BtnFilter;
		uVar15 = uVar15 + 1;
		lVar16 = lVar16 + 8;
		goto joined_r0x00018053d05e;
	}

	// RVA: 0x53B6B0 Offset: 0x53AAB0 VA: 0x18053B6B0 Slot: 38
	protected override void MyUpdate()
	{
		// Ghidra: void LeaderboardUI__MyUpdate(LeaderboardUI_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		InputMgr_o *pIVar3;
		UnityEngine_UI_ScrollRect_o *pUVar4;
		UnityEngine_RectTransform_o *__this_00;
		AudioMgr_o *pAVar5;
		code *pcVar6;
		bool bVar7;
		UnityEngine_Vector2_o UVar8;
		System_Collections_Generic_List_LBEntry__o *pSVar9;
		int iVar10;
		float fVar11;
		float fVar12;
		float fStackX_1c;

		if (DAT_183442729 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183442729 = '\x01';
		}
		bVar7 = OverlayUI__IsActiveOverlay((OverlayUI_o *)this);
		if (bVar7) {
			pIVar3 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar3 == (InputMgr_o *)0x0) goto LAB_18053bc50;
			bVar7 = InputMgr__IsBtnDown(pIVar3,7);
			if ((bVar7) || (bVar7 = UnityEngine_Input__GetKeyDown__ICF2(0x1b), bVar7)) {
	LAB_18053b79c:
				this->OnBPressed() /*virtual slot 37*/;
			}
			else {
				pIVar3 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar3 == (InputMgr_o *)0x0) goto LAB_18053bc50;
				bVar7 = InputMgr__IsBtnDown(pIVar3,2);
				if ((bVar7) || (bVar7 = UnityEngine_Input__GetKeyDown__ICF2(8), bVar7)) goto LAB_18053b79c;
			}
			pIVar3 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar3 == (InputMgr_o *)0x0) goto LAB_18053bc50;
			fVar11 = InputMgr__GetAxis(pIVar3,0x17);
			if (fVar11 != 0.0) {
				pUVar4 = this->ScrlDetails;
				if ((pUVar4 == (UnityEngine_UI_ScrollRect_o *)0x0) || (__this_00 = pUVar4->m_Content, __this_00 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_18053bc50;
				UVar8 = UnityEngine_RectTransform__get_anchoredPosition(__this_00);
				fVar12 = UnityEngine_Time__get_deltaTime();
				fStackX_1c = UVar8.y;
				UnityEngine_RectTransform__set_anchoredPosition(__this_00,(UnityEngine_Vector2_o)((ulonglong)(uint)(fStackX_1c - fVar12 * fVar11 * 120.0) << 0x20));
			}
		}
		if (this->CurPage == 0) {
			if (this->CurLoadState != 0) {
				pIVar3 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar3 != (InputMgr_o *)0x0) {
					bVar7 = InputMgr__IsBtnDown(pIVar3,1);
					if ((bVar7) && (0 < this->TgtFilterVisible)) {
						LeaderboardUI__SetFilter(this,this->TgtFilterVisible + -1);
					}
					pIVar3 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar3 != (InputMgr_o *)0x0) {
						bVar7 = InputMgr__IsBtnDown(pIVar3,3);
						if ((bVar7) && (this->TgtFilterVisible < 2)) {
							LeaderboardUI__SetFilter(this,this->TgtFilterVisible + 1);
						}
						pIVar3 = InputMgr_TypeInfo->static_fields->I;
						if (pIVar3 != (InputMgr_o *)0x0) {
							bVar7 = InputMgr__IsBtnDown(pIVar3,2);
							if ((bVar7) && (bVar7 = LeaderboardUI__ShouldShowPrev(this), bVar7)) {
								if (DAT_183442735 == '\0') {
									FUN_1802b54c0(&AudioMgr_TypeInfo);
									FUN_1802b54c0(&StringLiteral_10578/*"event:/ui/change_tab"*/);
									DAT_183442735 = '\x01';
								}
								iVar2 = this->RangeStart;
								if (this->TgtFilter == 0) {
									iVar10 = iVar2 + -8;
									if (iVar10 < 1) {
										iVar10 = 1;
									}
									this->RangeStart = iVar10;
									this->RangeEnd = (this->RangeEnd - iVar2) + iVar10;
									LeaderboardUI__FillLeaderboards(this);
								}
								else {
									piVar1 = &this->RangeEnd;
									*piVar1 = *piVar1 + -8;
									this->RangeStart = iVar2 + -8;
									LeaderboardUI__FetchLeaderboards(this);
								}
								pAVar5 = AudioMgr_TypeInfo->static_fields->I;
								if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_18053bc50;
								AudioMgr__PlayEvent(pAVar5,"event:/ui/change_tab",(UnityEngine_Transform_o *)0x0,1.0);
								LeaderboardUI__RefreshBtns(this);
							}
							pIVar3 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar3 != (InputMgr_o *)0x0) {
								bVar7 = InputMgr__IsBtnDown(pIVar3,4);
								if (!bVar7) {
									return;
								}
								bVar7 = LeaderboardUI__ShouldShowNext(this);
								if (!bVar7) {
									return;
								}
								if (DAT_183442736 == '\0') {
									FUN_1802b54c0(&AudioMgr_TypeInfo);
									FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Count__);
									FUN_1802b54c0(&StringLiteral_10578/*"event:/ui/change_tab"*/);
									DAT_183442736 = '\x01';
								}
								iVar2 = this->RangeEnd;
								if (this->TgtFilter == 0) {
									pSVar9 = this->_scores;
									if (pSVar9 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_18053bc50;
									iVar10 = pSVar9->_size;
									if (iVar2 + 8 <= iVar10) {
										iVar10 = iVar2 + 8;
									}
									this->RangeEnd = iVar10;
									this->RangeStart = (this->RangeStart - iVar2) + iVar10;
									LeaderboardUI__FillLeaderboards(this);
								}
								else {
									piVar1 = &this->RangeStart;
									*piVar1 = *piVar1 + 8;
									this->RangeEnd = iVar2 + 8;
									LeaderboardUI__FetchLeaderboards(this);
								}
								pAVar5 = AudioMgr_TypeInfo->static_fields->I;
								if (pAVar5 != (AudioMgr_o *)0x0) {
									AudioMgr__PlayEvent(pAVar5,"event:/ui/change_tab",(UnityEngine_Transform_o *)0x0,1.0);
									LeaderboardUI__RefreshBtns(this);
									return;
								}
							}
						}
					}
				}
	LAB_18053bc50:
				FUN_1802b5710();
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			fVar11 = UnityEngine_Time__get_time();
			if (30.0 <= fVar11 - this->_lbLoadStateChangeTime) {
				if (DAT_18344272a == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>__ctor__);
					FUN_1802b54c0(&System_Collections_Generic_List<LBEntry>_TypeInfo);
					DAT_18344272a = '\x01';
				}
				pSVar9 = (System_Collections_Generic_List_LBEntry__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<LBEntry>_TypeInfo);
				System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar9,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<LBEntry>__ctor__);
				this->_scores = pSVar9;
				thunk_FUN_180331db0(&this->_scores,pSVar9);
				LeaderboardUI__SetLoadState(this,1);
			}
		}
		return;
	}

	// RVA: 0x53BF90 Offset: 0x53B390 VA: 0x18053BF90
	private void OnLoadTimeout()
	{
		// Ghidra: void LeaderboardUI__OnLoadTimeout(LeaderboardUI_o *this, MethodInfo *method)
		System_Collections_Generic_List_LBEntry__o *__this_00;

		if (DAT_18344272a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<LBEntry>_TypeInfo);
			DAT_18344272a = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_LBEntry__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<LBEntry>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<LBEntry>__ctor__);
		this->_scores = __this_00;
		thunk_FUN_180331db0(&this->_scores,__this_00);
		LeaderboardUI__SetLoadState(this,1);
		return;
	}

	// RVA: 0x3AEA60 Offset: 0x3ADE60 VA: 0x1803AEA60 Slot: 26
	public override void OnUnderlayClicked()
	{
		// Ghidra: void LevelUpUI__OnCloseClicked__ICF7(LevelUpUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->OnBPressed() /*virtual slot 37*/;
		return;
	}

	// RVA: 0x53BC60 Offset: 0x53B060 VA: 0x18053BC60 Slot: 37
	public override bool OnBPressed()
	{
		// Ghidra: bool LeaderboardUI__OnBPressed(LeaderboardUI_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		BaseMgr_o *pBVar1;
		Il2CppClass *pIVar2;
		void *pvVar3;
		UnityEngine_UI_ScrollRect_o *scrl;
		code *pcVar4;
		LeaderboardUI_Fields *pLVar5;
		bool bVar6;
		undefined uVar7;
		int32_t iVar8;
		Il2CppObject *pIVar9;
		SerializedObjectPool_LeaderboardSelectItem__o *pSVar10;
		int iVar11;
		LBParams_o LStack_18;

		if (DAT_18344272b == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_get_Item__);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_18344272b = '\x01';
		}
		if (this->CurPage == 0) {
			if (this->TgtLB == 0x21) {
				LeaderboardUI__SetPage(this,2);
				pSVar10 = this->SelectItemPool;
				iVar11 = 0;
				if (pSVar10 != (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) {
					while( true ) {
						iVar8 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar10,(MethodInfo_AEC120 *)Method_SerializedObjectPool<LeaderboardSelectItem>_get_Count__);
						pSVar10 = this->SelectItemPool;
						if (iVar8 <= iVar11) break;
						if ((pSVar10 == (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) || (pIVar9 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar10,iVar11,(MethodInfo_AEC140 *)Method_SerializedObjectPool<LeaderboardSelectItem>_get_Item__),pIVar9 == (Il2CppObject *)0x0)) goto LAB_18053bf68;
						LStack_18.TgtChar = this->TgtParams.TgtChar;
						LStack_18.TgtLvl = this->TgtParams.TgtLvl;
						pLVar5 = &this->fields;
						LStack_18.ShowPairScores = (pLVar5->TgtParams).ShowPairScores;
						LStack_18.ShowEndlessScores = (pLVar5->TgtParams).ShowEndlessScores;
						LStack_18._10_2_ = *(undefined2 *)&(pLVar5->TgtParams).field_0xa;
						LStack_18.NGPlus = this->TgtParams.NGPlus;
						bVar6 = LBParams__Equals((LBParams_o *)&pIVar9[4].monitor,&LStack_18);
						if (bVar6) {
							pSVar10 = this->SelectItemPool;
							if (((pSVar10 == (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) || (pIVar9 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar10,iVar11,(MethodInfo_AEC140 *)Method_SerializedObjectPool<LeaderboardSelectItem>_get_Item__),pIVar9 == (Il2CppObject *)0x0)) || (pIVar2 = pIVar9[2].klass, pIVar2 == (Il2CppClass *)0x0)) goto LAB_18053bf68;
							pvVar3 = (pIVar2->_1).image;
							(**(code **)((longlong)pvVar3 + 0x228))(pIVar2,4,*(undefined8 *)((longlong)pvVar3 + 0x230));
						}
						pSVar10 = this->SelectItemPool;
						iVar11 = iVar11 + 1;
						if (pSVar10 == (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) goto LAB_18053bf68;
					}
					if (pSVar10 != (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) {
						iVar8 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar10,(MethodInfo_AEC120 *)Method_SerializedObjectPool<LeaderboardSelectItem>_get_Count__);
						if (iVar8 != 1) {
							return true;
						}
						this->OnBPressed() /*virtual slot 37*/;
						return true;
					}
				}
				goto LAB_18053bf68;
			}
		}
		else if (this->CurPage == 2) {
			pBVar1 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar1 != (BaseMgr_o *)0x0) {
				if (pBVar1->CurState != 7) goto LAB_18053be30;
				LeaderboardUI__SetPage(this,1);
				iVar11 = 0;
				pSVar10 = this->SelectItemPool;
				while (pSVar10 != (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) {
					iVar8 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar10,(MethodInfo_AEC120 *)Method_SerializedObjectPool<LeaderboardSelectItem>_get_Count__);
					if (iVar8 <= iVar11) {
						return true;
					}
					pSVar10 = this->SelectItemPool;
					if ((pSVar10 == (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) || (pIVar9 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar10,iVar11,(MethodInfo_AEC140 *)Method_SerializedObjectPool<LeaderboardSelectItem>_get_Item__),pIVar9 == (Il2CppObject *)0x0)) break;
					if (*(int *)((longlong)&pIVar9[4].monitor + 4) == this->TgtLvl) {
						pSVar10 = this->SelectItemPool;
						if (((pSVar10 == (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) || (pIVar9 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar10,iVar11,(MethodInfo_AEC140 *)Method_SerializedObjectPool<LeaderboardSelectItem>_get_Item__),pIVar9 == (Il2CppObject *)0x0)) || (pIVar2 = pIVar9[2].klass, pIVar2 == (Il2CppClass *)0x0)) break;
						pvVar3 = (pIVar2->_1).image;
						(**(code **)((longlong)pvVar3 + 0x228))(pIVar2,4,*(undefined8 *)((longlong)pvVar3 + 0x230));
						pSVar10 = this->SelectItemPool;
						scrl = this->ScrlSelect;
						if ((pSVar10 == (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) || (pIVar9 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar10,iVar11,(MethodInfo_AEC140 *)Method_SerializedObjectPool<LeaderboardSelectItem>_get_Item__),pIVar9 == (Il2CppObject *)0x0)) break;
						pIVar2 = pIVar9[2].klass;
						UIUtl__ScrollToSelection(scrl,(CoolSelectable_o *)pIVar2);
					}
					iVar11 = iVar11 + 1;
					pSVar10 = this->SelectItemPool;
				}
			}
	LAB_18053bf68:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			uVar7 = (*pcVar4)();
			return (bool)uVar7;
		}
	LAB_18053be30:
		bVar6 = OverlayUI__OnBPressed((OverlayUI_o *)this);
		return bVar6;
	}

	// RVA: 0x53C550 Offset: 0x53B950 VA: 0x18053C550
	private void ResetRange()
	{
		// Ghidra: void LeaderboardUI__ResetRange(LeaderboardUI_o *this, MethodInfo *method)
		int iVar1;

		iVar1 = this->TgtFilter;
		if (iVar1 == 0) {
			this->RangeStart = 0;
			this->RangeEnd = 100;
		}
		else {
			if (iVar1 == 1) {
				this->RangeStart = -4;
				this->RangeEnd = 3;
				return;
			}
			if (iVar1 == 2) {
				this->RangeStart = 1;
				this->RangeEnd = 8;
				return;
			}
		}
		return;
	}

	// RVA: 0x53C3C0 Offset: 0x53B7C0 VA: 0x18053C3C0
	private void OnScoresRetrieved(List<LBEntry> scores, LBType lbType)
	{
		// Ghidra: void LeaderboardUI__OnScoresRetrieved(LeaderboardUI_o *this, System_Collections_Generic_List_LBEntry__o *scores, int32_t lbType, MethodInfo *method)
		if (this->TgtLB == lbType) {
			LeaderboardUI__OnScoresRetrieved(this,scores);
			return;
		}
		return;
	}

	// RVA: 0x53C3E0 Offset: 0x53B7E0 VA: 0x18053C3E0
	private void OnScoresRetrieved(List<LBEntry> scores, string lbID)
	{
		// Ghidra: void LeaderboardUI__OnScoresRetrieved(LeaderboardUI_o *this, System_Collections_Generic_List_LBEntry__o *scores, System_String_o *lbID, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;
		undefined4 uVar3;
		int32_t iVar4;
		LeaderboardUI_Fields *pLVar5;
		bool bVar6;
		System_String_o *a;
		LBParams_o aLStack_28 [2];

		if (DAT_18344272c == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
			DAT_18344272c = '\x01';
		}
		iVar1 = this->TgtParams.TgtChar;
		iVar2 = this->TgtParams.TgtLvl;
		pLVar5 = &this->fields;
		uVar3._0_1_ = (pLVar5->TgtParams).ShowPairScores;
		uVar3._1_1_ = (pLVar5->TgtParams).ShowEndlessScores;
		uVar3._2_2_ = *(undefined2 *)&(pLVar5->TgtParams).field_0xa;
		iVar4 = this->TgtParams.NGPlus;
		aLStack_28[0].TgtChar = iVar1;
		aLStack_28[0].TgtLvl = iVar2;
		aLStack_28[0]._8_4_ = uVar3;
		aLStack_28[0].NGPlus = iVar4;
		a = Toybox_Port_PlatformLeaderboardManager__GetLBID(aLStack_28);
		bVar6 = System_String__Equals__ICF2(a,lbID);
		if (bVar6) {
			LeaderboardUI__OnScoresRetrieved(this,scores);
		}
		return;
	}

	// RVA: 0x53C220 Offset: 0x53B620 VA: 0x18053C220
	private void OnScoresRetrieved(List<LBEntry> scores)
	{
		// Ghidra: void LeaderboardUI__OnScoresRetrieved(LeaderboardUI_o *this, System_Collections_Generic_List_LBEntry__o *scores, MethodInfo *method)
		System_Collections_Generic_List_LBEntry__o *pSVar1;
		code *pcVar2;
		Joint2D_o *__this_00;
		LBEntry_o LStack_28;

		if (DAT_18344272d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Item__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344272d = '\x01';
		}
		if (scores == (System_Collections_Generic_List_LBEntry__o *)0x0) {
			this->Deactivate() /*virtual slot 25*/;
		}
		else if (this->CurLoadState == 0) {
			if ((scores->_size == 0) && (this->TgtFilter == 1)) {
				if (DAT_18344272e == '\0') {
					FUN_1802b54c0(&LeaderboardUI_<_WaitAndFakeTop>d__82_TypeInfo);
					DAT_18344272e = '\x01';
				}
				__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LeaderboardUI_<_WaitAndFakeTop>d__82_TypeInfo);
				Joint2D___ctor__ICF601(__this_00,0);
				if (__this_00 != (Joint2D_o *)0x0) {
					__this_00->gameObject = (UnityEngine_GameObject_o *)this;
					thunk_FUN_180331db0(&__this_00->gameObject);
					MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
					return;
				}
			}
			else {
				this->_scores = scores;
				thunk_FUN_180331db0(&this->_scores,scores);
				pSVar1 = this->_scores;
				if (pSVar1 != (System_Collections_Generic_List_LBEntry__o *)0x0) {
					if (0 < pSVar1->_size) {
						System_Collections_Generic_List<LBEntry>__get_Item(&LStack_28,pSVar1,0,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<LBEntry>_get_Item__);
						pSVar1 = this->_scores;
						this->_rankStart = LStack_28.Rank;
						if (pSVar1 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_18053c3b8;
						System_Collections_Generic_List<LBEntry>__get_Item(&LStack_28,this->_scores,pSVar1->_size + -1,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<LBEntry>_get_Item__);
						this->_rankEnd = LStack_28.Rank;
					}
					LeaderboardUI__SetLoadState(this,1);
					return;
				}
			}
	LAB_18053c3b8:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		return;
	}

	[IteratorStateMachine(typeof(LeaderboardUI.<_WaitAndFakeTop>d__82))]
	// RVA: 0x53DC20 Offset: 0x53D020 VA: 0x18053DC20
	private IEnumerator<float> _WaitAndFakeTop()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LeaderboardUI___WaitAndFakeTop(LeaderboardUI_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_18344272e == '\0') {
			FUN_1802b54c0(&LeaderboardUI_<_WaitAndFakeTop>d__82_TypeInfo);
			DAT_18344272e = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LeaderboardUI_<_WaitAndFakeTop>d__82_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x539DE0 Offset: 0x5391E0 VA: 0x180539DE0
	private void FillLeaderboards()
	{
		// Ghidra: void LeaderboardUI__FillLeaderboards(LeaderboardUI_o *this, MethodInfo *method)
		int32_t iVar1;
		System_Collections_Generic_List_LBEntry__o *pSVar2;
		UnityEngine_Component_o *pUVar3;
		LeaderboardUIItem_o *pLVar4;
		code *pcVar5;
		int32_t iVar6;
		undefined4 uVar7;
		int32_t iVar8;
		LeaderboardUI_Fields *pLVar9;
		LeaderboardUIItem_array *pLVar10;
		UnityEngine_GameObject_o *pUVar11;
		uint uVar12;
		uint index;
		longlong lVar13;
		undefined auStack_58 [8];
		undefined4 uStack_50;
		int32_t iStack_4c;
		int32_t iStack_48;
		int32_t iStack_44;
		undefined4 uStack_40;
		undefined4 uStack_3c;
		undefined auStack_38 [8];
		undefined4 uStack_30;
		int32_t iStack_2c;
		int32_t iStack_28;
		int32_t iStack_24;
		undefined4 uStack_20;
		undefined4 uStack_1c;

		if (DAT_18344272f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Item__);
			DAT_18344272f = '\x01';
		}
		pLVar10 = this->Items;
		index = 0;
		if (pLVar10 != (LeaderboardUIItem_array *)0x0) {
			lVar13 = 0x20;
			do {
				if (*(int *)&pLVar10->max_length <= (int)index) {
					return;
				}
				uVar12 = index;
				if (this->TgtFilter == 0) {
					uVar12 = this->RangeStart + index;
				}
				pSVar2 = this->_scores;
				if (pSVar2 == (System_Collections_Generic_List_LBEntry__o *)0x0) break;
				pLVar10 = this->Items;
				if ((int)uVar12 < pSVar2->_size) {
					if (pLVar10 == (LeaderboardUIItem_array *)0x0) break;
					if (*(uint *)&pLVar10->max_length <= index) goto LAB_18053a047;
					pUVar3 = *(UnityEngine_Component_o **)((longlong)pLVar10->m_Items + lVar13 + -0x20);
					if ((pUVar3 == (UnityEngine_Component_o *)0x0) || (pUVar11 = UnityEngine_Component__get_gameObject(pUVar3),pUVar11 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar11,true);
					pLVar10 = this->Items;
					if (this->TgtLB < 0x21) {
						if (pLVar10 == (LeaderboardUIItem_array *)0x0) break;
						if (*(uint *)&pLVar10->max_length <= index) goto LAB_18053a047;
						pSVar2 = this->_scores;
						pLVar4 = *(LeaderboardUIItem_o **)((longlong)pLVar10->m_Items + lVar13 + -0x20);
						iVar1 = this->TgtLB;
						if ((pSVar2 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_38,pSVar2,index,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<LBEntry>_get_Item__),pLVar4 == (LeaderboardUIItem_o *)0x0)) break;
						auStack_58._0_4_ = auStack_38._0_4_;
						auStack_58._4_4_ = auStack_38._4_4_;
						uStack_50._0_1_ = uStack_30._0_1_;
						uStack_50._1_1_ = uStack_30._1_1_;
						uStack_50._2_2_ = uStack_30._2_2_;
						iStack_4c = iStack_2c;
						iStack_48 = iStack_28;
						iStack_44 = iStack_24;
						uStack_40 = uStack_20;
						uStack_3c = uStack_1c;
						LeaderboardUIItem__Init(pLVar4,iVar1,(LBEntry_o *)auStack_58);
					}
					else {
						if (pLVar10 == (LeaderboardUIItem_array *)0x0) break;
						if (*(uint *)&pLVar10->max_length <= index) goto LAB_18053a047;
						pSVar2 = this->_scores;
						pLVar4 = *(LeaderboardUIItem_o **)((longlong)pLVar10->m_Items + lVar13 + -0x20);
						iVar1 = this->TgtParams.TgtChar;
						iVar6 = this->TgtParams.TgtLvl;
						pLVar9 = &this->fields;
						uVar7._0_1_ = (pLVar9->TgtParams).ShowPairScores;
						uVar7._1_1_ = (pLVar9->TgtParams).ShowEndlessScores;
						uVar7._2_2_ = *(undefined2 *)&(pLVar9->TgtParams).field_0xa;
						iVar8 = this->TgtParams.NGPlus;
						if ((pSVar2 == (System_Collections_Generic_List_LBEntry__o *)0x0) || (System_Collections_Generic_List<LBEntry>__get_Item((LBEntry_o *)auStack_58,pSVar2,index,(MethodInfo_13517D0 *)Method_System_Collections_Generic_List<LBEntry>_get_Item__),pLVar4 == (LeaderboardUIItem_o *)0x0)) break;
						auStack_38._0_4_ = auStack_58._0_4_;
						auStack_38._4_4_ = auStack_58._4_4_;
						uStack_30._0_1_ = uStack_50._0_1_;
						uStack_30._1_1_ = uStack_50._1_1_;
						uStack_30._2_2_ = uStack_50._2_2_;
						iStack_2c = iStack_4c;
						iStack_28 = iStack_48;
						iStack_24 = iStack_44;
						uStack_20 = uStack_40;
						uStack_1c = uStack_3c;
						auStack_58._0_4_ = iVar1;
						auStack_58._4_4_ = iVar6;
						uStack_50 = uVar7;
						iStack_4c = iVar8;
						LeaderboardUIItem__Init(pLVar4,(LBParams_o *)auStack_58,(LBEntry_o *)auStack_38);
					}
				}
				else {
					if (pLVar10 == (LeaderboardUIItem_array *)0x0) break;
					if (*(uint *)&pLVar10->max_length <= index) {
	LAB_18053a047:
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					pUVar3 = *(UnityEngine_Component_o **)((longlong)pLVar10->m_Items + lVar13 + -0x20);
					if ((pUVar3 == (UnityEngine_Component_o *)0x0) || (pUVar11 = UnityEngine_Component__get_gameObject(pUVar3),pUVar11 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(pUVar11,false);
				}
				pLVar10 = this->Items;
				index = index + 1;
				lVar13 = lVar13 + 8;
			} while (pLVar10 != (LeaderboardUIItem_array *)0x0);
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x53C7A0 Offset: 0x53BBA0 VA: 0x18053C7A0
	public void SetLB(LBType lb)
	{
		// Ghidra: void LeaderboardUI__SetLB(LeaderboardUI_o *this, int32_t lb, MethodInfo *method)
		int iVar1;
		I2_Loc_Localize_o *__this_00;
		UnityEngine_UI_Image_o *pUVar2;
		InfoDB_o *pIVar3;
		LevelInfo_array *pLVar4;
		code *pcVar5;
		bool bVar6;
		uint uVar7;
		UnityEngine_GameObject_o *__this_01;
		System_String_o *primary;

		if (DAT_183442730 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_16649/*"Endless Depth"*/);
			FUN_1802b54c0(&StringLiteral_1529/*"Fastest Time"*/);
			DAT_183442730 = '\x01';
		}
		this->TgtLB = lb;
		this->TgtChar = 0x1f;
		this->TgtLvl = 0xc;
		bVar6 = Toybox_Port_PlatformLeaderboardManager__IsFastestTimeLeaderboard(lb);
		__this_00 = this->LocLBTitle;
		if (__this_00 != (I2_Loc_Localize_o *)0x0) {
			primary = "Endless Depth";
			if (bVar6) {
				primary = "Fastest Time";
			}
			I2_Loc_Localize__SetTerm__ICF2(__this_00,primary);
			pUVar2 = this->ImgIcon;
			pIVar3 = InfoDB_TypeInfo->static_fields->I;
			if (pIVar3 != (InfoDB_o *)0x0) {
				pLVar4 = pIVar3->Levels;
				uVar7 = Toybox_Port_PlatformLeaderboardManager__GetLevelForLB(lb);
				if (pLVar4 != (LevelInfo_array *)0x0) {
					if (*(uint *)&pLVar4->max_length <= uVar7) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					if ((pLVar4->m_Items[(int)uVar7] != (LevelInfo_o *)0x0) && (pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
						UnityEngine_UI_Image__set_sprite(pUVar2,(pLVar4->m_Items[(int)uVar7]->fields).SprIcon);
						pUVar2 = this->ImgLBCharIcon;
						if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
							__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
							if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(__this_01,false);
								iVar1 = this->TgtFilter;
								if (iVar1 == 0) {
									this->RangeStart = 0;
									this->RangeEnd = 100;
								}
								else if (iVar1 == 1) {
									this->RangeStart = -4;
									this->RangeEnd = 3;
								}
								else if (iVar1 == 2) {
									this->RangeStart = 1;
									this->RangeEnd = 8;
								}
								LeaderboardUI__FetchLeaderboards(this);
								LeaderboardUI__RefreshBtns(this);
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

	// RVA: 0x53C990 Offset: 0x53BD90 VA: 0x18053C990
	public void SetLB(LBParams prams)
	{
		// Ghidra: void LeaderboardUI__SetLB(LeaderboardUI_o *this, LBParams_o *prams, MethodInfo *method)
		uint uVar1;
		int iVar2;
		UnityEngine_UI_Image_o *pUVar3;
		InfoDB_o *pIVar4;
		LevelInfo_array *pLVar5;
		CharInfo_array *pCVar6;
		BuildingMgr_o *__this_00;
		I2_Loc_Localize_o *pIVar7;
		I2_Loc_LocalizationParamsManager_o *pIVar8;
		code *pcVar9;
		int32_t iVar10;
		int32_t iVar11;
		int32_t iVar12;
		LeaderboardUI_Fields *pLVar13;
		bool bVar14;
		undefined2 uVar15;
		bool bVar16;
		UnityEngine_GameObject_o *__this_01;
		System_String_o *pSVar17;
		System_String_o *pSVar18;

		if (DAT_183442731 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_16649/*"Endless Depth"*/);
			FUN_1802b54c0(&StringLiteral_1526/*"name_paren"*/);
			FUN_1802b54c0(&StringLiteral_1529/*"Fastest Time"*/);
			FUN_1802b54c0(&StringLiteral_5813/*"dash"*/);
			FUN_1802b54c0(&StringLiteral_1490/*"name"*/);
			FUN_1802b54c0(&StringLiteral_3940/*"paren"*/);
			FUN_1802b54c0(&StringLiteral_2849/*"Paired"*/);
			FUN_1802b54c0(&StringLiteral_17450/*"lb_solo"*/);
			FUN_1802b54c0(&StringLiteral_1909/*"ngplus_prefix"*/);
			FUN_1802b54c0(&StringLiteral_1532/*"name_paren_dash"*/);
			DAT_183442731 = '\x01';
		}
		iVar10 = prams->TgtChar;
		iVar11 = prams->TgtLvl;
		bVar16 = prams->ShowPairScores;
		bVar14 = prams->ShowEndlessScores;
		uVar15 = *(undefined2 *)&prams->field_0xa;
		iVar12 = prams->NGPlus;
		pUVar3 = this->ImgIcon;
		this->TgtLB = 0x21;
		this->TgtParams.TgtChar = iVar10;
		this->TgtParams.TgtLvl = iVar11;
		pLVar13 = &this->fields;
		(pLVar13->TgtParams).ShowPairScores = bVar16;
		(pLVar13->TgtParams).ShowEndlessScores = bVar14;
		*(undefined2 *)&(pLVar13->TgtParams).field_0xa = uVar15;
		this->TgtParams.NGPlus = iVar12;
		pIVar4 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar4 == (InfoDB_o *)0x0) || (pLVar5 = pIVar4->Levels, pLVar5 == (LevelInfo_array *)0x0)) goto LAB_18053ce95;
		uVar1 = prams->TgtLvl;
		if (*(uint *)&pLVar5->max_length <= uVar1) {
	LAB_18053ce8f:
			FUN_1802b5700();
			pcVar9 = (code *)swi(3);
			(*pcVar9)();
			return;
		}
		if ((pLVar5->m_Items[(int)uVar1] == (LevelInfo_o *)0x0) || (pUVar3 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18053ce95;
		UnityEngine_UI_Image__set_sprite(pUVar3,(pLVar5->m_Items[(int)uVar1]->fields).SprIcon);
		pUVar3 = this->ImgLBCharIcon;
		if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18053ce95;
		__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3);
		if (prams->TgtChar < 0x1f) {
			if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_18053ce95;
			UnityEngine_GameObject__SetActive(__this_01,true);
			pIVar4 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar4 == (InfoDB_o *)0x0) || (pCVar6 = pIVar4->Chars, pCVar6 == (CharInfo_array *)0x0)) goto LAB_18053ce95;
			uVar1 = prams->TgtChar;
			if (*(uint *)&pCVar6->max_length <= uVar1) goto LAB_18053ce8f;
			if ((pCVar6->m_Items[(int)uVar1] == (CharInfo_o *)0x0) || (pUVar3 = this->ImgLBCharIcon, pUVar3 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18053ce95;
			UnityEngine_UI_Image__set_sprite(pUVar3,(pCVar6->m_Items[(int)uVar1]->fields).IconSmall);
		}
		else {
			if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_18053ce95;
			UnityEngine_GameObject__SetActive(__this_01,false);
		}
		if (prams->TgtChar < 0x1f) {
			__this_00 = BuildingMgr_TypeInfo->static_fields->I;
			if (__this_00 == (BuildingMgr_o *)0x0) goto LAB_18053ce95;
			bVar16 = BuildingMgr__IsBuildingBuilt(__this_00,0x3e);
			if ((!bVar16) && (prams->TgtChar != 0x16)) goto LAB_18053ccfd;
			pIVar7 = this->LocLBTitle;
			if (pIVar7 == (I2_Loc_Localize_o *)0x0) goto LAB_18053ce95;
			if (prams->NGPlus < 1) {
				I2_Loc_Localize__SetTerm__ICF2(pIVar7,"name_paren");
			}
			else {
				I2_Loc_Localize__SetTerm__ICF2(pIVar7,"name_paren_dash");
				pSVar17 = I2_Loc_LocalizationManager__GetTranslation("ngplus_prefix",true,0,true,false,(UnityEngine_GameObject_o *)0x0,(System_String_o *)0x0,true);
				pSVar18 = StatUtl__GetNGPlusStr(prams->NGPlus);
				pSVar17 = System_String__Concat(pSVar17,pSVar18);
				pIVar8 = this->ParamsLBTitle;
				if (pIVar8 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_18053ce95;
				I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar8,"dash",pSVar17,true);
			}
			pSVar17 = "Endless Depth";
			if (prams->ShowEndlessScores == false) {
				pSVar17 = "Fastest Time";
			}
			pIVar8 = this->ParamsLBTitle;
			if (pIVar8 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_18053ce95;
			I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar8,"name",pSVar17,true);
			pSVar17 = "Paired";
			if (prams->ShowPairScores == false) {
				pSVar17 = "lb_solo";
			}
			pIVar8 = this->ParamsLBTitle;
		}
		else {
	LAB_18053ccfd:
			pIVar7 = this->LocLBTitle;
			if (prams->NGPlus < 1) {
				pSVar17 = "Fastest Time";
				if (prams->ShowEndlessScores != false) {
					pSVar17 = "Endless Depth";
				}
				if (pIVar7 == (I2_Loc_Localize_o *)0x0) goto LAB_18053ce95;
				I2_Loc_Localize__SetTerm__ICF2(pIVar7,pSVar17);
				goto LAB_18053ce1b;
			}
			if (pIVar7 == (I2_Loc_Localize_o *)0x0) goto LAB_18053ce95;
			I2_Loc_Localize__SetTerm__ICF2(pIVar7,"name_paren");
			pSVar17 = "Endless Depth";
			if (prams->ShowEndlessScores == false) {
				pSVar17 = "Fastest Time";
			}
			pIVar8 = this->ParamsLBTitle;
			if (pIVar8 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_18053ce95;
			I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar8,"name",pSVar17,true);
			pSVar17 = I2_Loc_LocalizationManager__GetTranslation("ngplus_prefix",true,0,true,false,(UnityEngine_GameObject_o *)0x0,(System_String_o *)0x0,true);
			pSVar18 = StatUtl__GetNGPlusStr(prams->NGPlus);
			pSVar17 = System_String__Concat(pSVar17,pSVar18);
			pIVar8 = this->ParamsLBTitle;
		}
		if (pIVar8 == (I2_Loc_LocalizationParamsManager_o *)0x0) {
	LAB_18053ce95:
			FUN_1802b5710();
			pcVar9 = (code *)swi(3);
			(*pcVar9)();
			return;
		}
		I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar8,"paren",pSVar17,true);
	LAB_18053ce1b:
		iVar2 = this->TgtFilter;
		if (iVar2 == 0) {
			this->RangeStart = 0;
			this->RangeEnd = 100;
		}
		else if (iVar2 == 1) {
			this->RangeStart = -4;
			this->RangeEnd = 3;
		}
		else if (iVar2 == 2) {
			this->RangeStart = 1;
			this->RangeEnd = 8;
		}
		LeaderboardUI__FetchLeaderboards(this);
		LeaderboardUI__RefreshBtns(this);
		return;
	}

	// RVA: 0x53C690 Offset: 0x53BA90 VA: 0x18053C690
	public void SetFilter(LBFilter f)
	{
		// Ghidra: void LeaderboardUI__SetFilter(LeaderboardUI_o *this, int32_t f, MethodInfo *method)
		int iVar1;
		AudioMgr_o *__this_00;
		code *pcVar2;

		if (DAT_183442732 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10578/*"event:/ui/change_tab"*/);
			DAT_183442732 = '\x01';
		}
		this->TgtFilter = f;
		this->TgtFilterVisible = f;
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		if (__this_00 != (AudioMgr_o *)0x0) {
			AudioMgr__PlayEvent(__this_00,"event:/ui/change_tab",(UnityEngine_Transform_o *)0x0,1.0);
			iVar1 = this->TgtFilter;
			if (iVar1 == 0) {
				this->RangeStart = 0;
				this->RangeEnd = 100;
			}
			else if (iVar1 == 1) {
				this->RangeStart = -4;
				this->RangeEnd = 3;
			}
			else if (iVar1 == 2) {
				this->RangeStart = 1;
				this->RangeEnd = 8;
			}
			LeaderboardUI__FetchLeaderboards(this);
			LeaderboardUI__RefreshBtns(this);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x53BF70 Offset: 0x53B370 VA: 0x18053BF70
	private void OnFriendsClicked()
	{
		// Ghidra: void LeaderboardUI__OnFriendsClicked(LeaderboardUI_o *this, MethodInfo *method)
		LeaderboardUI__SetFilter(this,0);
		return;
	}

	// RVA: 0x53BF80 Offset: 0x53B380 VA: 0x18053BF80
	private void OnGlobalClicked()
	{
		// Ghidra: void LeaderboardUI__OnGlobalClicked(LeaderboardUI_o *this, MethodInfo *method)
		LeaderboardUI__SetFilter(this,1);
		return;
	}

	// RVA: 0x53C480 Offset: 0x53B880 VA: 0x18053C480
	private void OnTopClicked()
	{
		// Ghidra: void LeaderboardUI__OnTopClicked(LeaderboardUI_o *this, MethodInfo *method)
		LeaderboardUI__SetFilter(this,2);
		return;
	}

	// RVA: 0x53DBA0 Offset: 0x53CFA0 VA: 0x18053DBA0
	private bool ShouldShowPrev()
	{
		// Ghidra: bool LeaderboardUI__ShouldShowPrev(LeaderboardUI_o *this, MethodInfo *method)
		if (DAT_183442733 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Count__);
			DAT_183442733 = '\x01';
		}
		if (this->_scores == (System_Collections_Generic_List_LBEntry__o *)0x0) {
			if (this->TgtFilter != 2) {
				return false;
			}
		}
		else {
			if (((this->_scores)->fields)._size == 0) {
				return false;
			}
			if (this->TgtFilter != 0) {
				return 1 < this->_rankStart;
			}
		}
		return 0 < this->RangeStart;
	}

	// RVA: 0x53DA80 Offset: 0x53CE80 VA: 0x18053DA80
	private bool ShouldShowNext()
	{
		// Ghidra: bool LeaderboardUI__ShouldShowNext(LeaderboardUI_o *this, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_LBEntry__o *pSVar2;
		code *pcVar3;
		int32_t iVar4;
		undefined4 uVar5;
		int32_t iVar6;
		LeaderboardUI_Fields *pLVar7;
		undefined uVar8;
		int32_t iVar9;
		System_String_o *lbId;
		LBParams_o aLStack_28 [2];

		if (DAT_183442734 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Count__);
			FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
			DAT_183442734 = '\x01';
		}
		if ((this->_scores == (System_Collections_Generic_List_LBEntry__o *)0x0) || (pSVar2 = this->_scores, pSVar2->_size == 0)) {
			return false;
		}
		if (this->TgtFilter == 0) {
			if (pSVar2 != (System_Collections_Generic_List_LBEntry__o *)0x0) {
				return this->RangeEnd < pSVar2->_size + -1;
			}
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar8 = (*pcVar3)();
			return (bool)uVar8;
		}
		if (this->TgtLB == 0x21) {
			iVar9 = this->TgtParams.TgtChar;
			iVar4 = this->TgtParams.TgtLvl;
			pLVar7 = &this->fields;
			uVar5._0_1_ = (pLVar7->TgtParams).ShowPairScores;
			uVar5._1_1_ = (pLVar7->TgtParams).ShowEndlessScores;
			uVar5._2_2_ = *(undefined2 *)&(pLVar7->TgtParams).field_0xa;
			iVar6 = this->TgtParams.NGPlus;
			aLStack_28[0].TgtChar = iVar9;
			aLStack_28[0].TgtLvl = iVar4;
			aLStack_28[0]._8_4_ = uVar5;
			aLStack_28[0].NGPlus = iVar6;
			lbId = Toybox_Port_PlatformLeaderboardManager__GetLBID(aLStack_28);
			iVar9 = Toybox_Port_PlatformLeaderboardManager__GetNumLBEntries(lbId);
			return this->_rankStart + 8 <= iVar9;
		}
		iVar1 = this->_rankStart;
		iVar9 = this->TgtLB;
		iVar9 = Toybox_Port_PlatformLeaderboardManager__GetNumLBEntries(iVar9);
		return iVar1 + 8 <= iVar9;
	}

	// RVA: 0x53C130 Offset: 0x53B530 VA: 0x18053C130
	private void OnPrevClicked()
	{
		// Ghidra: void LeaderboardUI__OnPrevClicked(LeaderboardUI_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		AudioMgr_o *__this_00;
		code *pcVar3;
		int iVar4;

		if (DAT_183442735 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10578/*"event:/ui/change_tab"*/);
			DAT_183442735 = '\x01';
		}
		iVar2 = this->RangeStart;
		if (this->TgtFilter == 0) {
			iVar4 = iVar2 + -8;
			if (iVar4 < 1) {
				iVar4 = 1;
			}
			this->RangeStart = iVar4;
			this->RangeEnd = (this->RangeEnd - iVar2) + iVar4;
			LeaderboardUI__FillLeaderboards(this);
		}
		else {
			piVar1 = &this->RangeEnd;
			*piVar1 = *piVar1 + -8;
			this->RangeStart = iVar2 + -8;
			LeaderboardUI__FetchLeaderboards(this);
		}
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		if (__this_00 != (AudioMgr_o *)0x0) {
			AudioMgr__PlayEvent(__this_00,"event:/ui/change_tab",(UnityEngine_Transform_o *)0x0,1.0);
			LeaderboardUI__RefreshBtns(this);
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x53C020 Offset: 0x53B420 VA: 0x18053C020
	private void OnNextClicked()
	{
		// Ghidra: void LeaderboardUI__OnNextClicked(LeaderboardUI_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		int iVar3;
		System_Collections_Generic_List_LBEntry__o *pSVar4;
		AudioMgr_o *__this_00;
		code *pcVar5;

		if (DAT_183442736 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Count__);
			FUN_1802b54c0(&StringLiteral_10578/*"event:/ui/change_tab"*/);
			DAT_183442736 = '\x01';
		}
		iVar2 = this->RangeEnd;
		if (this->TgtFilter == 0) {
			pSVar4 = this->_scores;
			if (pSVar4 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_18053c120;
			iVar3 = pSVar4->_size;
			if (iVar2 + 8 <= iVar3) {
				iVar3 = iVar2 + 8;
			}
			this->RangeEnd = iVar3;
			this->RangeStart = (this->RangeStart - iVar2) + iVar3;
			LeaderboardUI__FillLeaderboards(this);
		}
		else {
			piVar1 = &this->RangeStart;
			*piVar1 = *piVar1 + 8;
			this->RangeEnd = iVar2 + 8;
			LeaderboardUI__FetchLeaderboards(this);
		}
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		if (__this_00 != (AudioMgr_o *)0x0) {
			AudioMgr__PlayEvent(__this_00,"event:/ui/change_tab",(UnityEngine_Transform_o *)0x0,1.0);
			LeaderboardUI__RefreshBtns(this);
			return;
		}
	LAB_18053c120:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x53C490 Offset: 0x53B890 VA: 0x18053C490
	private void RefreshBtns()
	{
		// Ghidra: void LeaderboardUI__RefreshBtns(LeaderboardUI_o *this, MethodInfo *method)
		code *pcVar1;
		MultiVizCoolButton_array *pMVar2;
		CoolButton_o *__this_00;
		uint uVar3;
		longlong lVar4;
		bool isOn;

		uVar3 = 0;
		pMVar2 = this->BtnFilter;
		if (pMVar2 != (MultiVizCoolButton_array *)0x0) {
			lVar4 = 0x20;
			do {
				if (*(int *)&pMVar2->max_length <= (int)uVar3) {
					return;
				}
				if (this->CurLoadState == 0) {
					if (pMVar2 == (MultiVizCoolButton_array *)0x0) break;
					if (*(uint *)&pMVar2->max_length <= uVar3) goto LAB_18053c53b;
					__this_00 = *(CoolButton_o **)((longlong)pMVar2->m_Items + lVar4 + -0x20);
					if (__this_00 == (CoolButton_o *)0x0) break;
					isOn = false;
				}
				else {
					if (pMVar2 == (MultiVizCoolButton_array *)0x0) break;
					if (*(uint *)&pMVar2->max_length <= uVar3) {
	LAB_18053c53b:
						FUN_1802b5700();
						pcVar1 = (code *)swi(3);
						(*pcVar1)();
						return;
					}
					__this_00 = *(CoolButton_o **)((longlong)pMVar2->m_Items + lVar4 + -0x20);
					if (__this_00 == (CoolButton_o *)0x0) break;
					isOn = this->TgtFilterVisible != uVar3;
				}
				CoolButton__SetInteractable(__this_00,isOn,false);
				pMVar2 = this->BtnFilter;
				uVar3 = uVar3 + 1;
				lVar4 = lVar4 + 8;
			} while (pMVar2 != (MultiVizCoolButton_array *)0x0);
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x539BE0 Offset: 0x538FE0 VA: 0x180539BE0
	public void FetchLeaderboards()
	{
		// Ghidra: void LeaderboardUI__FetchLeaderboards(LeaderboardUI_o *this, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;
		int32_t iVar3;
		int32_t rangeEnd;
		code *pcVar4;
		undefined4 uVar5;
		LeaderboardUI_Fields *pLVar6;
		System_String_o *lbID;
		System_EventHandler_o *__this_00;
		System_Action_List_LBEntry___LBType__o *callback;
		UnityEngine_EventSystems_EventSystem_o *__this_01;
		LBParams_o aLStack_38 [2];

		if (DAT_183442737 == '\0') {
			FUN_1802b54c0(&System_Action<List<LBEntry>,_LBType>_TypeInfo);
			FUN_1802b54c0(&System_Action<List<LBEntry>,_string>_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&Method_LeaderboardUI_OnScoresRetrieved__);
			FUN_1802b54c0(&Method_LeaderboardUI_OnScoresRetrieved__);
			FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
			DAT_183442737 = '\x01';
		}
		LeaderboardUI__SetLoadState(this,0);
		if (this->TgtLB == 0x21) {
			iVar1 = this->TgtParams.TgtChar;
			iVar2 = this->TgtParams.TgtLvl;
			pLVar6 = &this->fields;
			uVar5._0_1_ = (pLVar6->TgtParams).ShowPairScores;
			uVar5._1_1_ = (pLVar6->TgtParams).ShowEndlessScores;
			uVar5._2_2_ = *(undefined2 *)&(pLVar6->TgtParams).field_0xa;
			iVar3 = this->TgtParams.NGPlus;
			aLStack_38[0].TgtChar = iVar1;
			aLStack_38[0].TgtLvl = iVar2;
			aLStack_38[0]._8_4_ = uVar5;
			aLStack_38[0].NGPlus = iVar3;
			lbID = Toybox_Port_PlatformLeaderboardManager__GetLBID(aLStack_38);
			iVar1 = this->TgtFilter;
			iVar2 = this->RangeStart;
			iVar3 = this->RangeEnd;
			__this_00 = (System_EventHandler_o *)thunk_FUN_1802f0450(System_Action<List<LBEntry>,_string>_TypeInfo);
			System_EventHandler___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_LeaderboardUI_OnScoresRetrieved__);
			Toybox_Port_PlatformLeaderboardManager__FetchLBEntries(lbID,iVar1,iVar2,iVar3,(System_Action_List_LBEntry___string__o *)__this_00);
		}
		else {
			iVar1 = this->TgtLB;
			iVar2 = this->TgtFilter;
			iVar3 = this->RangeStart;
			rangeEnd = this->RangeEnd;
			callback = (System_Action_List_LBEntry___LBType__o *)thunk_FUN_1802f0450(System_Action<List<LBEntry>,_LBType>_TypeInfo);
			System_Action<object,_int>___ctor();
			Toybox_Port_PlatformLeaderboardManager__FetchLBEntries(iVar1,iVar2,iVar3,rangeEnd,callback);
		}
		__this_01 = UnityEngine_EventSystems_EventSystem__get_current();
		if (__this_01 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
			UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(__this_01,(UnityEngine_GameObject_o *)0x0);
			return;
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x53A050 Offset: 0x539450 VA: 0x18053A050
	public void HoverItem(LeaderboardUIItem item)
	{
		// Ghidra: void LeaderboardUI__HoverItem(LeaderboardUI_o *this, LeaderboardUIItem_o *item, MethodInfo *method)
		int32_t lBType;
		uint uVar1;
		int iVar2;
		TMPro_TextMeshProUGUI_o *pTVar3;
		MetaSaveData_o *pMVar4;
		CharMetaInst_array *pCVar5;
		CharMetaInst_o *pCVar6;
		BuildingMgr_o *pBVar7;
		UnityEngine_UI_Image_o *pUVar8;
		InfoDB_o *pIVar9;
		CharInfo_array *pCVar10;
		MatMgr_o *pMVar11;
		LeaderboardEquipmentItem_array *pLVar12;
		UnityEngine_Component_o *pUVar13;
		LeaderboardEquipmentItem_o *pLVar14;
		System_Collections_Generic_List_HeroType__o *pSVar15;
		I2_Loc_Localize_o *pIVar16;
		I2_Loc_LocalizationParamsManager_o *pIVar17;
		TMPro_TextMeshProUGUI_array *pTVar18;
		longlong *plVar19;
		code *pcVar20;
		System_Int32_array *extraData;
		bool bVar21;
		UnityEngine_RectTransform_o *pUVar22;
		UnityEngine_GameObject_o *pUVar23;
		UnityEngine_Sprite_o *pUVar24;
		UnityEngine_GameObject_array *pUVar25;
		HeroInst_o *pHVar26;
		CharInfo_o *pCVar27;
		System_String_o *pSVar28;
		TMPro_TextMeshProUGUI_o *pTVar29;
		uint uVar30;
		uint uVar31;
		int iVar32;
		longlong lVar33;
		uint uVar34;
		uint uVar35;
		int32_t *piVar36;
		TMPro_TextMeshProUGUI_c *pTVar37;
		ulonglong uVar38;
		longlong lVar39;
		int32_t iVar40;
		uint uStackX_8;
		ulonglong uStackX_20;
		longlong lStack_88;
		int32_t *piStack_78;
		System_String_o *pSStack_70;
		undefined8 uStack_68;
		System_Int32_array *pSStack_60;
		CharMetaInst_o *pCStack_58;

		if (DAT_183442738 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&HeroInst_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_Add__);
			FUN_1802b54c0(&MatMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6751/*"difficulty_hard_plus"*/);
			FUN_1802b54c0(&StringLiteral_10635/*"+"*/);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_17519/*"NUM"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_17339/*"???"*/);
			FUN_1802b54c0(&StringLiteral_6744/*"difficulty_hard"*/);
			DAT_183442738 = '\x01';
		}
		pUVar23 = this->WrapperDetails;
		if ((pUVar23 == (UnityEngine_GameObject_o *)0x0) || (UnityEngine_GameObject__SetActive(pUVar23,true),item == (LeaderboardUIItem_o *)0x0)) goto LAB_18053b6aa;
		piStack_78 = *(int32_t **)&item->Entry.fields;
		pSStack_70 = item->Entry.Name;
		pTVar29 = this->TxtDetailsName;
		uStack_68._0_4_ = item->Entry.Score;
		uStack_68._4_4_ = item->Entry.IconPtr;
		extraData = item->Entry.ExtraData;
		iVar40 = (int32_t)uStack_68;
		pSStack_60 = extraData;
		if (pTVar29 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18053b6aa;
		pTVar29->set_text(pSStack_70) /*virtual slot 66*/;
		if (this->TgtParams.ShowEndlessScores == false) {
			if (this->TgtLB != 0x21) {
				lBType = this->TgtLB;
				bVar21 = Toybox_Port_PlatformLeaderboardManager__IsFastestTimeLeaderboard(lBType);
				if (!bVar21) goto LAB_18053a237;
			}
			pTVar29 = this->TxtDetailsScore;
			Mathk__FormatMilliseconds(iVar40);
			if (pTVar29 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18053b6aa;
			pTVar37 = pTVar29->klass;
		}
		else {
	LAB_18053a237:
			pTVar3 = item->TxtScore;
			pTVar29 = this->TxtDetailsScore;
			if ((pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) || (pTVar3->get_text() /*virtual slot 65*/,pTVar29 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_18053b6aa;
			pTVar37 = pTVar29->klass;
		}
		(*(pTVar37->vtable)._66_set_text.methodPtr)(pTVar29);
		if (extraData == (System_Int32_array *)0x0) goto LAB_18053b6aa;
		if (*(int *)&extraData->max_length == 0) goto LAB_18053b6a4;
		uVar34 = extraData->m_Items[0];
		if (*(uint *)&extraData->max_length < 2) goto LAB_18053b6a4;
		uVar1 = extraData->m_Items[1];
		this->_detailsChar2 = uVar1;
		this->_detailsChar1 = uVar34;
		pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar4 == (MetaSaveData_o *)0x0) || (pCVar5 = pMVar4->Chars, pCVar5 == (CharMetaInst_array *)0x0)) goto LAB_18053b6aa;
		if (*(uint *)&pCVar5->max_length <= uVar34) goto LAB_18053b6a4;
		pCVar6 = pCVar5->m_Items[(int)uVar34];
		uVar35 = 0;
		pCStack_58 = pCVar6;
		if ((int)uVar1 < 0) {
	LAB_18053a511:
			pUVar8 = this->ImgDetailsChar1;
			if ((pUVar8 == (UnityEngine_UI_Image_o *)0x0) || (pUVar22 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar8),pUVar22 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_18053b6aa;
			UnityEngine_RectTransform__set_anchoredPosition(pUVar22,(UnityEngine_Vector2_o)0x0);
			pUVar8 = this->ImgDetailsChar1;
			pIVar9 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar9 == (InfoDB_o *)0x0) || (pCVar10 = pIVar9->Chars, pCVar10 == (CharInfo_array *)0x0)) goto LAB_18053b6aa;
			if (*(uint *)&pCVar10->max_length <= uVar34) {
	LAB_18053b6a4:
				FUN_1802b5700();
				pcVar20 = (code *)swi(3);
				(*pcVar20)();
				return;
			}
			if ((pCVar10->m_Items[(int)uVar34] == (CharInfo_o *)0x0) || (pUVar24 = CharInfo__GetIcon(pCVar10->m_Items[(int)uVar34]),pUVar8 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18053b6aa;
			UnityEngine_UI_Image__set_sprite(pUVar8,pUVar24);
			pUVar8 = this->ImgDetailsChar2;
			if ((pUVar8 == (UnityEngine_UI_Image_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar8),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
			UnityEngine_GameObject__SetActive(pUVar23,false);
		}
		else {
			pBVar7 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar7 == (BuildingMgr_o *)0x0) goto LAB_18053b6aa;
			bVar21 = BuildingMgr__IsBuildingBuilt(pBVar7,0x3e);
			if ((!bVar21) && (this->TgtChar != 0x16)) goto LAB_18053a511;
			pUVar8 = this->ImgDetailsChar1;
			if ((pUVar8 == (UnityEngine_UI_Image_o *)0x0) || (pUVar22 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar8),pUVar22 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_18053b6aa;
			UnityEngine_RectTransform__set_anchoredPosition(pUVar22,(UnityEngine_Vector2_o)0xc1a00000);
			pUVar8 = this->ImgDetailsChar2;
			if ((pUVar8 == (UnityEngine_UI_Image_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar8),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
			UnityEngine_GameObject__SetActive(pUVar23,true);
			pUVar8 = this->ImgDetailsChar1;
			pIVar9 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar9 == (InfoDB_o *)0x0) || (pCVar10 = pIVar9->Chars, pCVar10 == (CharInfo_array *)0x0)) goto LAB_18053b6aa;
			if (*(uint *)&pCVar10->max_length <= uVar34) goto LAB_18053b6a4;
			if ((pCVar10->m_Items[(int)uVar34] == (CharInfo_o *)0x0) || (pUVar24 = CharInfo__GetComboIcon(pCVar10->m_Items[(int)uVar34],0),pUVar8 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18053b6aa;
			UnityEngine_UI_Image__set_sprite(pUVar8,pUVar24);
			pUVar8 = this->ImgDetailsChar2;
			pIVar9 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar9 == (InfoDB_o *)0x0) || (pCVar10 = pIVar9->Chars, pCVar10 == (CharInfo_array *)0x0)) goto LAB_18053b6aa;
			if (*(uint *)&pCVar10->max_length <= uVar1) goto LAB_18053b6a4;
			if ((pCVar10->m_Items[(int)uVar1] == (CharInfo_o *)0x0) || (pUVar24 = CharInfo__GetComboIcon(pCVar10->m_Items[(int)uVar1],1),pUVar8 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18053b6aa;
			UnityEngine_UI_Image__set_sprite(pUVar8,pUVar24);
			pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar4 == (MetaSaveData_o *)0x0) || (pCVar5 = pMVar4->Chars, pCVar5 == (CharMetaInst_array *)0x0)) goto LAB_18053b6aa;
			if (*(uint *)&pCVar5->max_length <= uVar1) goto LAB_18053b6a4;
			pMVar11 = MatMgr_TypeInfo->static_fields->I;
			if ((pCVar5->m_Items[(int)uVar1] == (CharMetaInst_o *)0x0) || (pMVar11 == (MatMgr_o *)0x0)) goto LAB_18053b6aa;
			piStack_78 = (int32_t *)0x3f8000003f800000;
			pSStack_70 = (System_String_o *)0x3f8000003f800000;
			MatMgr__ApplySilhouette(pMVar11,this->ImgDetailsChar2,(pCVar5->m_Items[(int)uVar1]->fields).IsUnlocked == false,(UnityEngine_Color_o *)&piStack_78);
		}
		pMVar11 = MatMgr_TypeInfo->static_fields->I;
		if ((pCVar6 != (CharMetaInst_o *)0x0) && (pMVar11 != (MatMgr_o *)0x0)) {
			piStack_78 = (int32_t *)0x3f8000003f800000;
			pSStack_70 = (System_String_o *)0x3f8000003f800000;
			MatMgr__ApplySilhouette(pMVar11,this->ImgDetailsChar1,pCVar6->IsUnlocked == false,(UnityEngine_Color_o *)&piStack_78);
			pUVar25 = this->BallRows;
			uStackX_8 = 0;
			if (pUVar25 != (UnityEngine_GameObject_array *)0x0) {
				lVar33 = 0x20;
				uVar34 = uVar35;
				do {
					if (*(int *)&pUVar25->max_length <= (int)uVar34) {
						lVar39 = 0x20;
						uStackX_20 = 0x20;
						uVar30 = 3;
						lVar33 = 0x20;
						piVar36 = extraData->m_Items;
						uVar34 = uVar35;
						goto LAB_18053a6d0;
					}
					pUVar25 = this->BallRows;
					if (pUVar25 == (UnityEngine_GameObject_array *)0x0) break;
					if (*(uint *)&pUVar25->max_length <= uVar34) goto LAB_18053b6a4;
					pUVar23 = *(UnityEngine_GameObject_o **)((longlong)pUVar25->m_Items + lVar33 + -0x20);
					if (pUVar23 == (UnityEngine_GameObject_o *)0x0) break;
					UnityEngine_GameObject__SetActive(pUVar23,uVar34 == 0);
					pUVar25 = this->BallRows;
					uVar34 = uVar34 + 1;
					lVar33 = lVar33 + 8;
				} while (pUVar25 != (UnityEngine_GameObject_array *)0x0);
			}
		}
	LAB_18053b6aa:
		FUN_1802b5710();
		pcVar20 = (code *)swi(3);
		(*pcVar20)();
		return;
		while( true ) {
			iVar40 = *piVar36;
			if (-1 < iVar40) {
				if (uVar34 == ((int)uVar34 / 3 + ((int)uVar34 >> 0x1f) + (int)(((longlong)(int)uVar34 / 3 + ((longlong)(int)uVar34 >> 0x3f) & 0xffffffffU) >> 0x1f)) * 3) {
					pUVar25 = this->BallRows;
					if (pUVar25 == (UnityEngine_GameObject_array *)0x0) goto LAB_18053b6aa;
					if (*(uint *)&pUVar25->max_length <= uVar35) goto LAB_18053b6a4;
					pUVar23 = *(UnityEngine_GameObject_o **)((longlong)pUVar25->m_Items + lVar33 + -0x20);
					if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto LAB_18053b6aa;
					UnityEngine_GameObject__SetActive(pUVar23,true);
					pLVar12 = this->ImgBalls;
					if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
					if (*(uint *)&pLVar12->max_length <= uVar34) goto LAB_18053b6a4;
					pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
					if ((pUVar13 == (UnityEngine_Component_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
					UnityEngine_GameObject__SetActive(pUVar23,false);
					pLVar12 = this->ImgBalls;
					if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
					if (*(uint *)&pLVar12->max_length <= uVar34 + 1) goto LAB_18053b6a4;
					pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x18);
					if ((pUVar13 == (UnityEngine_Component_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
					UnityEngine_GameObject__SetActive(pUVar23,false);
					pLVar12 = this->ImgBalls;
					if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
					if (*(uint *)&pLVar12->max_length <= uVar34 + 2) goto LAB_18053b6a4;
					pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x10);
					if ((pUVar13 == (UnityEngine_Component_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
					UnityEngine_GameObject__SetActive(pUVar23,false);
				}
				if (*(uint *)&extraData->max_length <= uVar30) goto LAB_18053b6a4;
				iVar32 = extraData->m_Items[(int)uVar30];
				if (iVar32 < 0) {
					pLVar12 = this->ImgBalls;
					if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
					if (*(uint *)&pLVar12->max_length <= uVar34) goto LAB_18053b6a4;
					pLVar14 = *(LeaderboardEquipmentItem_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
					if (pLVar14 == (LeaderboardEquipmentItem_o *)0x0) goto LAB_18053b6aa;
					LeaderboardEquipmentItem__InitHero(pLVar14,iVar40);
				}
				else {
					pHVar26 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
					HeroInst___ctor(pHVar26,iVar40);
					if ((pHVar26 == (HeroInst_o *)0x0) || (pSVar15 = pHVar26->super.CombinedHeroes,pSVar15 == (System_Collections_Generic_List_HeroType__o *)0x0)) goto LAB_18053b6aa;
					FUN_1800039a0(pSVar15,iVar32);
					pLVar12 = this->ImgBalls;
					if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
					if (*(uint *)&pLVar12->max_length <= uVar34) goto LAB_18053b6a4;
					pLVar14 = *(LeaderboardEquipmentItem_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
					if (pLVar14 == (LeaderboardEquipmentItem_o *)0x0) goto LAB_18053b6aa;
					LeaderboardEquipmentItem__InitCombo(pLVar14,pHVar26);
					lVar33 = uStackX_20;
				}
				pLVar12 = this->ImgBalls;
				if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
				if (*(uint *)&pLVar12->max_length <= uVar34) goto LAB_18053b6a4;
				pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
				if ((pUVar13 == (UnityEngine_Component_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
				UnityEngine_GameObject__SetActive(pUVar23,true);
				uVar34 = uVar34 + 1;
				lVar39 = lVar39 + 8;
				uVar35 = uStackX_8;
				if (uVar34 == ((int)uVar34 / 3 + ((int)uVar34 >> 0x1f) + (int)(((longlong)(int)uVar34 / 3 + ((longlong)(int)uVar34 >> 0x3f) & 0xffffffffU) >> 0x1f)) * 3) {
					uStackX_8 = uStackX_8 + 1;
					lVar33 = lVar33 + 8;
					uStackX_20 = lVar33;
					uVar35 = uStackX_8;
				}
			}
			uVar30 = uVar30 + 2;
			if (0xc < (int)uVar30) break;
	LAB_18053a6d0:
			piVar36 = piVar36 + 2;
			if (*(uint *)&extraData->max_length <= uVar30 - 1) goto LAB_18053b6a4;
		}
		pUVar25 = this->PassiveRows;
		uVar30 = 0;
		uVar35 = 0;
		uStackX_20 = 0;
		if (pUVar25 != (UnityEngine_GameObject_array *)0x0) {
			lVar33 = 0x20;
			do {
				if (*(int *)&pUVar25->max_length <= (int)uVar35) {
					uVar31 = 0;
					lVar39 = 0x20;
					lVar33 = 0x20;
					piVar36 = extraData->m_Items + 0xc;
					uVar35 = uVar31;
					goto LAB_18053aa00;
				}
				pUVar25 = this->PassiveRows;
				if (pUVar25 == (UnityEngine_GameObject_array *)0x0) break;
				if (*(uint *)&pUVar25->max_length <= uVar35) goto LAB_18053b6a4;
				pUVar23 = *(UnityEngine_GameObject_o **)((longlong)pUVar25->m_Items + lVar33 + -0x20);
				if (pUVar23 == (UnityEngine_GameObject_o *)0x0) break;
				UnityEngine_GameObject__SetActive(pUVar23,uVar35 == 0);
				pUVar25 = this->PassiveRows;
				uVar35 = uVar35 + 1;
				lVar33 = lVar33 + 8;
			} while (pUVar25 != (UnityEngine_GameObject_array *)0x0);
		}
		goto LAB_18053b6aa;
		while( true ) {
			iVar40 = *piVar36;
			if (-1 < iVar40) {
				if (uVar30 == ((int)uVar30 / 3 + ((int)uVar30 >> 0x1f) + (int)(((longlong)(int)uVar30 / 3 + ((longlong)(int)uVar30 >> 0x3f) & 0xffffffffU) >> 0x1f)) * 3) {
					pUVar25 = this->PassiveRows;
					if (pUVar25 == (UnityEngine_GameObject_array *)0x0) goto LAB_18053b6aa;
					if (*(uint *)&pUVar25->max_length <= uVar35) goto LAB_18053b6a4;
					pUVar23 = *(UnityEngine_GameObject_o **)((longlong)pUVar25->m_Items + lVar33 + -0x20);
					if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto LAB_18053b6aa;
					UnityEngine_GameObject__SetActive(pUVar23,true);
					pLVar12 = this->ImgPassives;
					if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
					if (*(uint *)&pLVar12->max_length <= uVar30) goto LAB_18053b6a4;
					pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
					if ((pUVar13 == (UnityEngine_Component_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
					UnityEngine_GameObject__SetActive(pUVar23,false);
					pLVar12 = this->ImgPassives;
					if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
					if (*(uint *)&pLVar12->max_length <= uVar30 + 1) goto LAB_18053b6a4;
					pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x18);
					if ((pUVar13 == (UnityEngine_Component_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
					UnityEngine_GameObject__SetActive(pUVar23,false);
					pLVar12 = this->ImgPassives;
					if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
					if (*(uint *)&pLVar12->max_length <= uVar30 + 2) goto LAB_18053b6a4;
					pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x10);
					if ((pUVar13 == (UnityEngine_Component_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
					UnityEngine_GameObject__SetActive(pUVar23,false);
				}
				pLVar12 = this->ImgPassives;
				if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
				if (*(uint *)&pLVar12->max_length <= uVar30) goto LAB_18053b6a4;
				pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
				if ((pUVar13 == (UnityEngine_Component_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
				UnityEngine_GameObject__SetActive(pUVar23,true);
				pLVar12 = this->ImgPassives;
				if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
				if (*(uint *)&pLVar12->max_length <= uVar30) goto LAB_18053b6a4;
				pLVar14 = *(LeaderboardEquipmentItem_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
				if (pLVar14 == (LeaderboardEquipmentItem_o *)0x0) goto LAB_18053b6aa;
				LeaderboardEquipmentItem__InitPassive(pLVar14,iVar40);
				uVar30 = uVar30 + 1;
				lVar39 = lVar39 + 8;
				uVar35 = (uint)uStackX_20;
				if (uVar30 == ((int)uVar30 / 3 + ((int)uVar30 >> 0x1f) + (int)(((longlong)(int)uVar30 / 3 + ((longlong)(int)uVar30 >> 0x3f) & 0xffffffffU) >> 0x1f)) * 3) {
					uVar35 = (uint)uStackX_20 + 1;
					uStackX_20 = (ulonglong)uVar35;
					lVar33 = lVar33 + 8;
				}
			}
			uVar31 = uVar31 + 1;
			piVar36 = piVar36 + 1;
			if (4 < (int)uVar31) break;
	LAB_18053aa00:
			if (*(uint *)&extraData->max_length <= uVar31 + 0xc) goto LAB_18053b6a4;
		}
		if (uVar30 == 0) {
			pUVar25 = this->PassiveRows;
			if (pUVar25 == (UnityEngine_GameObject_array *)0x0) goto LAB_18053b6aa;
			if (*(int *)&pUVar25->max_length == 0) goto LAB_18053b6a4;
			if ((pUVar25->m_Items[0] == (UnityEngine_GameObject_o *)0x0) || (pUVar23 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar25->m_Items[0]),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
			UnityEngine_GameObject__SetActive(pUVar23,false);
		}
		if (4 < (int)uVar34) {
			uVar38 = (ulonglong)(int)uStackX_8;
			uVar35 = 0x12;
			lVar33 = uVar38 * 8 + 0x20;
			piVar36 = extraData->m_Items + 0x11;
			lVar39 = (longlong)(int)uVar34 * 8 + 0x20;
			lStack_88 = lVar33;
			do {
				piStack_78 = piVar36;
				if (*(uint *)&extraData->max_length <= uVar35 - 1) goto LAB_18053b6a4;
				iVar40 = *piVar36;
				if (-1 < iVar40) {
					if (uVar34 == ((int)uVar34 / 3 + ((int)uVar34 >> 0x1f) + (int)(((longlong)(int)uVar34 / 3 + ((longlong)(int)uVar34 >> 0x3f) & 0xffffffffU) >> 0x1f)) * 3) {
						pUVar25 = this->BallRows;
						if (pUVar25 == (UnityEngine_GameObject_array *)0x0) goto LAB_18053b6aa;
						if (*(uint *)&pUVar25->max_length <= (uint)uVar38) goto LAB_18053b6a4;
						pUVar23 = *(UnityEngine_GameObject_o **)((longlong)pUVar25->m_Items + lVar33 + -0x20);
						if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto LAB_18053b6aa;
						UnityEngine_GameObject__SetActive(pUVar23,true);
						pLVar12 = this->ImgBalls;
						if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
						if (*(uint *)&pLVar12->max_length <= uVar34) goto LAB_18053b6a4;
						pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
						if ((pUVar13 == (UnityEngine_Component_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
						UnityEngine_GameObject__SetActive(pUVar23,false);
						pLVar12 = this->ImgBalls;
						if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
						if (*(uint *)&pLVar12->max_length <= uVar34 + 1) goto LAB_18053b6a4;
						pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x18);
						if ((pUVar13 == (UnityEngine_Component_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
						UnityEngine_GameObject__SetActive(pUVar23,false);
						pLVar12 = this->ImgBalls;
						if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
						if (*(uint *)&pLVar12->max_length <= uVar34 + 2) goto LAB_18053b6a4;
						pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x10);
						if ((pUVar13 == (UnityEngine_Component_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
						UnityEngine_GameObject__SetActive(pUVar23,false);
					}
					if (*(uint *)&extraData->max_length <= uVar35) goto LAB_18053b6a4;
					iVar32 = extraData->m_Items[(int)uVar35];
					if (iVar32 < 0) {
						pLVar12 = this->ImgBalls;
						if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
						if (*(uint *)&pLVar12->max_length <= uVar34) goto LAB_18053b6a4;
						pLVar14 = *(LeaderboardEquipmentItem_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
						if (pLVar14 == (LeaderboardEquipmentItem_o *)0x0) goto LAB_18053b6aa;
						LeaderboardEquipmentItem__InitHero(pLVar14,iVar40);
					}
					else {
						pHVar26 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
						HeroInst___ctor(pHVar26,iVar40);
						if ((pHVar26 == (HeroInst_o *)0x0) || (pSVar15 = pHVar26->super.CombinedHeroes,pSVar15 == (System_Collections_Generic_List_HeroType__o *)0x0)) goto LAB_18053b6aa;
						FUN_1800039a0(pSVar15,iVar32);
						pLVar12 = this->ImgBalls;
						if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
						if (*(uint *)&pLVar12->max_length <= uVar34) goto LAB_18053b6a4;
						pLVar14 = *(LeaderboardEquipmentItem_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
						if (pLVar14 == (LeaderboardEquipmentItem_o *)0x0) goto LAB_18053b6aa;
						LeaderboardEquipmentItem__InitCombo(pLVar14,pHVar26);
						piVar36 = piStack_78;
					}
					pLVar12 = this->ImgBalls;
					if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
					if (*(uint *)&pLVar12->max_length <= uVar34) goto LAB_18053b6a4;
					pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
					if ((pUVar13 == (UnityEngine_Component_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
					UnityEngine_GameObject__SetActive(pUVar23,true);
					uVar38 = (ulonglong)uStackX_8;
					uVar34 = uVar34 + 1;
					lVar39 = lVar39 + 8;
					lVar33 = lStack_88;
					if (uVar34 == ((int)uVar34 / 3 + ((int)uVar34 >> 0x1f) + (int)(((longlong)(int)uVar34 / 3 + ((longlong)(int)uVar34 >> 0x3f) & 0xffffffffU) >> 0x1f)) * 3) {
						uStackX_8 = uStackX_8 + 1;
						uVar38 = (ulonglong)uStackX_8;
						lVar33 = lStack_88 + 8;
						lStack_88 = lVar33;
					}
				}
				piVar36 = piVar36 + 2;
				uVar35 = uVar35 + 2;
				piStack_78 = piVar36;
			} while ((int)uVar35 < 0x1c);
		}
		if (4 < (int)uVar30) {
			uVar38 = (ulonglong)(int)(uint)uStackX_20;
			piVar36 = extraData->m_Items + 0x1b;
			iVar32 = 0;
			lVar33 = uVar38 * 8 + 0x20;
			lVar39 = (longlong)(int)uVar30 * 8 + 0x20;
			do {
				if (*(uint *)&extraData->max_length <= iVar32 + 0x1bU) goto LAB_18053b6a4;
				iVar40 = *piVar36;
				if (-1 < iVar40) {
					if (uVar30 == ((int)uVar30 / 3 + ((int)uVar30 >> 0x1f) + (int)(((longlong)(int)uVar30 / 3 + ((longlong)(int)uVar30 >> 0x3f) & 0xffffffffU) >> 0x1f)) * 3) {
						pUVar25 = this->PassiveRows;
						if (pUVar25 == (UnityEngine_GameObject_array *)0x0) goto LAB_18053b6aa;
						if (*(uint *)&pUVar25->max_length <= (uint)uVar38) goto LAB_18053b6a4;
						pUVar23 = *(UnityEngine_GameObject_o **)((longlong)pUVar25->m_Items + lVar33 + -0x20);
						if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto LAB_18053b6aa;
						UnityEngine_GameObject__SetActive(pUVar23,true);
						pLVar12 = this->ImgPassives;
						if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
						if (*(uint *)&pLVar12->max_length <= uVar30) goto LAB_18053b6a4;
						pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
						if ((pUVar13 == (UnityEngine_Component_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
						UnityEngine_GameObject__SetActive(pUVar23,false);
						pLVar12 = this->ImgPassives;
						if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
						if (*(uint *)&pLVar12->max_length <= uVar30 + 1) goto LAB_18053b6a4;
						pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x18);
						if ((pUVar13 == (UnityEngine_Component_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
						UnityEngine_GameObject__SetActive(pUVar23,false);
						pLVar12 = this->ImgPassives;
						if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
						if (*(uint *)&pLVar12->max_length <= uVar30 + 2) goto LAB_18053b6a4;
						pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x10);
						if ((pUVar13 == (UnityEngine_Component_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
						UnityEngine_GameObject__SetActive(pUVar23,false);
					}
					pLVar12 = this->ImgPassives;
					if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
					if (*(uint *)&pLVar12->max_length <= uVar30) goto LAB_18053b6a4;
					pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
					if ((pUVar13 == (UnityEngine_Component_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
					UnityEngine_GameObject__SetActive(pUVar23,true);
					pLVar12 = this->ImgPassives;
					if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
					if (*(uint *)&pLVar12->max_length <= uVar30) goto LAB_18053b6a4;
					pLVar14 = *(LeaderboardEquipmentItem_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
					if (pLVar14 == (LeaderboardEquipmentItem_o *)0x0) goto LAB_18053b6aa;
					LeaderboardEquipmentItem__InitPassive(pLVar14,iVar40);
					uVar30 = uVar30 + 1;
					lVar39 = lVar39 + 8;
					uVar38 = uStackX_20;
					if (uVar30 == ((int)uVar30 / 3 + ((int)uVar30 >> 0x1f) + (int)(((longlong)(int)uVar30 / 3 + ((longlong)(int)uVar30 >> 0x3f) & 0xffffffffU) >> 0x1f)) * 3) {
						uVar38 = (ulonglong)((uint)uStackX_20 + 1);
						uStackX_20 = (ulonglong)((uint)uStackX_20 + 1);
						lVar33 = lVar33 + 8;
					}
				}
				iVar32 = iVar32 + 1;
				piVar36 = piVar36 + 1;
			} while (iVar32 < 5);
		}
		pUVar23 = this->DetailsStatsWrapper;
		if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto LAB_18053b6aa;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		pIVar16 = this->LocDetailsDifficulty;
		if ((pIVar16 == (I2_Loc_Localize_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar16),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		iVar40 = Toybox_Port_PlatformLeaderboardManager__GetExtDataIdxVersion(extraData);
		pIVar16 = this->LocDetailsChar1Name;
		this->_hoverLBEntryVersion = iVar40;
		if ((pIVar16 == (I2_Loc_Localize_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar16),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		pIVar16 = this->LocDetailsChar2Name;
		if ((pIVar16 == (I2_Loc_Localize_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar16),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		pIVar17 = this->ParamsDetailsChar1Lvl;
		if ((pIVar17 == (I2_Loc_LocalizationParamsManager_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar17),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		pIVar17 = this->ParamsDetailsChar2Lvl;
		if ((pIVar17 == (I2_Loc_LocalizationParamsManager_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar17),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
		UnityEngine_GameObject__SetActive(pUVar23,false);
		if (this->_hoverLBEntryVersion < 1) {
			return;
		}
		pUVar23 = this->DetailsStatsWrapper;
		if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto LAB_18053b6aa;
		UnityEngine_GameObject__SetActive(pUVar23,true);
		if (0x26 < *(uint *)&extraData->max_length) {
			iVar32 = extraData->m_Items[0x26];
			if (1 < iVar32) {
				pIVar16 = this->LocDetailsDifficulty;
				if ((pIVar16 == (I2_Loc_Localize_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar16),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
				UnityEngine_GameObject__SetActive(pUVar23,true);
				pIVar16 = this->LocDetailsDifficulty;
				if (pIVar16 == (I2_Loc_Localize_o *)0x0) goto LAB_18053b6aa;
				if (iVar32 == 2) {
					I2_Loc_Localize__SetTerm__ICF2(pIVar16,"difficulty_hard");
				}
				else {
					I2_Loc_Localize__SetTerm__ICF2(pIVar16,"difficulty_hard_plus");
					if (iVar32 < 5) {
						uVar38 = (ulonglong)(iVar32 - 3U);
						pSVar28 = "";
						if (0 < (int)(iVar32 - 3U)) {
							do {
								pSVar28 = System_String__Concat(pSVar28,"+");
								uVar38 = uVar38 - 1;
							} while (uVar38 != 0);
						}
						pIVar17 = this->ParamsDetailsDifficulty;
						if (pIVar17 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_18053b6aa;
						I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar17,"num",pSVar28,true);
					}
					else {
						I2_Loc_LocUtl__SetParameterValue(this->ParamsDetailsDifficulty,"num",iVar32 + -2);
					}
				}
			}
			if ((0x27 < *(uint *)&extraData->max_length) && (iVar32 = extraData->m_Items[0x27], 0x28 < *(uint *)&extraData->max_length)) {
				pIVar16 = this->LocDetailsChar1Name;
				iVar2 = extraData->m_Items[0x28];
				if ((pIVar16 != (I2_Loc_Localize_o *)0x0) && (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar16),pUVar23 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar23,true);
					pIVar16 = this->LocDetailsChar1Name;
					pSVar28 = "???";
					if (pCStack_58->IsUnlocked != false) {
						pCVar27 = CharMetaInst__GetInfo(pCStack_58);
						if (pCVar27 == (CharInfo_o *)0x0) goto LAB_18053b6aa;
						pSVar28 = CharInfo__GetNameSlug(pCVar27);
					}
					if (pIVar16 != (I2_Loc_Localize_o *)0x0) {
						I2_Loc_Localize__SetTerm__ICF2(pIVar16,pSVar28);
						pIVar17 = this->ParamsDetailsChar1Lvl;
						if ((pIVar17 != (I2_Loc_LocalizationParamsManager_o *)0x0) && (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar17),pUVar23 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar23,true);
							I2_Loc_LocUtl__SetParameterValue(this->ParamsDetailsChar1Lvl,"NUM",iVar32 + 1);
							if (-1 < (int)uVar1) {
								pBVar7 = BuildingMgr_TypeInfo->static_fields->I;
								if (pBVar7 == (BuildingMgr_o *)0x0) goto LAB_18053b6aa;
								bVar21 = BuildingMgr__IsBuildingBuilt(pBVar7,0x3e);
								if ((bVar21) || (this->TgtChar == 0x16)) {
									pIVar16 = this->LocDetailsChar2Name;
									if ((pIVar16 == (I2_Loc_Localize_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar16),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
									UnityEngine_GameObject__SetActive(pUVar23,true);
									pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
									if ((pMVar4 == (MetaSaveData_o *)0x0) || (pCVar5 = pMVar4->Chars, pCVar5 == (CharMetaInst_array *)0x0)) goto LAB_18053b6aa;
									if (*(uint *)&pCVar5->max_length <= uVar1) goto LAB_18053b6a4;
									pCVar6 = pCVar5->m_Items[(int)uVar1];
									if (pCVar6 == (CharMetaInst_o *)0x0) goto LAB_18053b6aa;
									pIVar16 = this->LocDetailsChar2Name;
									pSVar28 = "???";
									if (pCVar6->IsUnlocked != false) {
										pCVar27 = CharMetaInst__GetInfo(pCVar6);
										if (pCVar27 == (CharInfo_o *)0x0) goto LAB_18053b6aa;
										pSVar28 = CharInfo__GetNameSlug(pCVar27);
									}
									if (pIVar16 == (I2_Loc_Localize_o *)0x0) goto LAB_18053b6aa;
									I2_Loc_Localize__SetTerm__ICF2(pIVar16,pSVar28);
									pIVar17 = this->ParamsDetailsChar2Lvl;
									if ((pIVar17 == (I2_Loc_LocalizationParamsManager_o *)0x0) || (pUVar23 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar17),pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
									UnityEngine_GameObject__SetActive(pUVar23,true);
									I2_Loc_LocUtl__SetParameterValue(this->ParamsDetailsChar2Lvl,"NUM",iVar2 + 1);
								}
							}
							uVar34 = 0x29;
							lVar33 = 0x20;
							do {
								pTVar18 = this->TxtDetailsStats;
								if (pTVar18 == (TMPro_TextMeshProUGUI_array *)0x0) goto LAB_18053b6aa;
								if ((*(uint *)&pTVar18->max_length <= uVar34 - 0x29) || (plVar19 = *(longlong **)((longlong)pTVar18->m_Items + lVar33 + -0x20),*(uint *)&extraData->max_length <= uVar34)) goto LAB_18053b6a4;
								pSVar28 = System_Int32__ToString(uVar34 * 4 + 0x20 + (int)extraData);
								if (plVar19 == (longlong *)0x0) goto LAB_18053b6aa;
								(**(code **)(*plVar19 + 0x558))(plVar19,pSVar28,*(undefined8 *)(*plVar19 + 0x560));
								uVar34 = uVar34 + 1;
								lVar33 = lVar33 + 8;
							} while (lVar33 < 0x50);
							if (0x2f < *(uint *)&extraData->max_length) {
								I2_Loc_LocUtl__SetParameterValue(this->ParamsDetailsKills,"num",extraData->m_Items[0x2f]);
								return;
							}
							goto LAB_18053b6a4;
						}
					}
				}
				goto LAB_18053b6aa;
			}
		}
		goto LAB_18053b6a4;
	}

	// RVA: 0x539B50 Offset: 0x538F50 VA: 0x180539B50
	public void CreateItem(LBParams prams)
	{
		// Ghidra: void LeaderboardUI__CreateItem(LeaderboardUI_o *this, LBParams_o *prams, MethodInfo *method)
		UnityEngine_UI_ScrollRect_o *pUVar1;
		SerializedObjectPool_T__o *__this_00;
		code *pcVar2;
		LeaderboardSelectItem_o *__this_01;
		LBParams_o LStack_18;

		if (DAT_183442739 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_Get__);
			DAT_183442739 = '\x01';
		}
		pUVar1 = this->ScrlSelect;
		if ((pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) && (__this_00 = (SerializedObjectPool_T__o *)this->SelectItemPool,__this_00 != (SerializedObjectPool_T__o *)0x0)) {
			__this_01 = (LeaderboardSelectItem_o *)SerializedObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)pUVar1->m_Content,(MethodInfo_BEB120 *)Method_SerializedObjectPool<LeaderboardSelectItem>_Get__);
			if (__this_01 != (LeaderboardSelectItem_o *)0x0) {
				LStack_18.TgtChar = prams->TgtChar;
				LStack_18.TgtLvl = prams->TgtLvl;
				LStack_18.ShowPairScores = prams->ShowPairScores;
				LStack_18.ShowEndlessScores = prams->ShowEndlessScores;
				LStack_18._10_2_ = *(undefined2 *)&prams->field_0xa;
				LStack_18.NGPlus = prams->NGPlus;
				LeaderboardSelectItem__Init(__this_01,&LStack_18);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x539AD0 Offset: 0x538ED0 VA: 0x180539AD0
	public void CreateItem(LevelType lt)
	{
		// Ghidra: void LeaderboardUI__CreateItem(LeaderboardUI_o *this, int32_t lt, MethodInfo *method)
		UnityEngine_UI_ScrollRect_o *pUVar1;
		SerializedObjectPool_T__o *__this_00;
		code *pcVar2;
		LeaderboardSelectItem_o *__this_01;

		if (DAT_18344273a == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_Get__);
			DAT_18344273a = '\x01';
		}
		pUVar1 = this->ScrlSelect;
		if ((pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) && (__this_00 = (SerializedObjectPool_T__o *)this->SelectItemPool,__this_00 != (SerializedObjectPool_T__o *)0x0)) {
			__this_01 = (LeaderboardSelectItem_o *)SerializedObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)pUVar1->m_Content,(MethodInfo_BEB120 *)Method_SerializedObjectPool<LeaderboardSelectItem>_Get__);
			if (__this_01 != (LeaderboardSelectItem_o *)0x0) {
				LeaderboardSelectItem__Init(__this_01,lt);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x53C5A0 Offset: 0x53B9A0 VA: 0x18053C5A0
	public void SelectItem(LeaderboardSelectItem item)
	{
		// Ghidra: void LeaderboardUI__SelectItem(LeaderboardUI_o *this, LeaderboardSelectItem_o *item, MethodInfo *method)
		SerializedObjectPool_LeaderboardSelectItem__o *pSVar1;
		code *pcVar2;
		LeaderboardSelectItem_Fields *pLVar3;
		int32_t iVar4;
		LBParams_o LStack_18;

		while( true ) {
			if (DAT_18344273b == '\0') {
				FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_get_Count__);
				FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_get_Item__);
				DAT_18344273b = '\x01';
			}
			if (this->CurPage != 1) break;
			if (item == (LeaderboardSelectItem_o *)0x0) goto LAB_18053c681;
			this->TgtLvl = item->TgtParams.TgtLvl;
			LeaderboardUI__SetPage(this,2);
			pSVar1 = this->SelectItemPool;
			if (pSVar1 == (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) goto LAB_18053c681;
			iVar4 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar1,(MethodInfo_AEC120 *)Method_SerializedObjectPool<LeaderboardSelectItem>_get_Count__);
			if (iVar4 != 1) {
				return;
			}
			pSVar1 = this->SelectItemPool;
			if (pSVar1 == (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) goto LAB_18053c681;
			item = (LeaderboardSelectItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar1,0,(MethodInfo_AEC140 *)Method_SerializedObjectPool<LeaderboardSelectItem>_get_Item__);
		}
		if (this->CurPage == 2) {
			if (item == (LeaderboardSelectItem_o *)0x0) {
	LAB_18053c681:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			LStack_18.TgtChar = item->TgtParams.TgtChar;
			LStack_18.TgtLvl = item->TgtParams.TgtLvl;
			pLVar3 = &item->fields;
			LStack_18.ShowPairScores = (pLVar3->TgtParams).ShowPairScores;
			LStack_18.ShowEndlessScores = (pLVar3->TgtParams).ShowEndlessScores;
			LStack_18._10_2_ = *(undefined2 *)&(pLVar3->TgtParams).field_0xa;
			LStack_18.NGPlus = item->TgtParams.NGPlus;
			LeaderboardUI__SetLB(this,&LStack_18);
			LeaderboardUI__SetPage(this,0);
		}
		return;
	}

	// RVA: 0x53DC90 Offset: 0x53D090 VA: 0x18053DC90
	public void .ctor()
	{
		// Ghidra: void LeaderboardUI___ctor(LeaderboardUI_o *this, MethodInfo *method)
		if (DAT_18344273c == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_18344273c = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class LeaderboardUI.<_WaitAndFakeTop>d__82 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1087
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LeaderboardUI <>4__this; // 0x18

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

	// RVA: 0x55EA00 Offset: 0x55DE00 VA: 0x18055EA00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LeaderboardUI_<_WaitAndFakeTop>d__82__MoveNext(LeaderboardUI___WaitAndFakeTop_d__82_o *this, MethodInfo *method)
		int iVar1;
		LeaderboardUI_o *__this_00;
		code *pcVar2;
		undefined uVar3;

		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			if (__this_00 == (LeaderboardUI_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar3 = (*pcVar2)();
				return (bool)uVar3;
			}
			__this_00->TgtFilter = 2;
			LeaderboardUI__ResetRange(__this_00);
			LeaderboardUI__FetchLeaderboards(__this_00);
		}
		return false;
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
	// RVA: 0x55EA60 Offset: 0x55DE60 VA: 0x18055EA60 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LeaderboardUI_<_WaitAndFakeTop>d__82__System_Collections_IEnumerator_Reset(LeaderboardUI___WaitAndFakeTop_d__82_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LeaderboardUI_<_WaitAndFakeTop>d__82_System_Collections_IEnumerator_Reset__);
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
