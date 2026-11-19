// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BaseUIMgr（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BaseUIMgr : MonoBehaviour // TypeDefIndex: 978
{
	// Fields
	public static BaseUIMgr I; // 0x0
	public BaseUI Base; // 0x20
	public SlidingPanel PanelMainBar; // 0x28
	public BuildUI Build; // 0x30
	public WorkerUI Worker; // 0x38
	public DialogUI Dialog; // 0x40
	public CharSelectUI CharSelect; // 0x48
	public LevelSelectUI LevelSelect; // 0x50
	public BasePauseUI Pause; // 0x58
	public CharStatsUI CharStats; // 0x60
	public BaseHoverPopup HovPopup; // 0x68
	public UpgradeBuildingUI Building; // 0x70
	public HarvestSummaryUI HarvestSummary; // 0x78
	public MarketUI Market; // 0x80
	public MasseuseUI Masseuse; // 0x88
	public BaseReturnUI BaseReturn; // 0x90
	public AssignWorkerUI AssignWorker; // 0x98
	public BaseSettingsUI Settings; // 0xA0
	public MaskedFTUEOverlay FTUEOverlay; // 0xA8
	public ControllerCursorUI ControllerCursor; // 0xB0
	public LoadoutUI PetSelect; // 0xB8
	public GameCheatUI Cheat; // 0xC0
	public ItemUnlockUI ItemUnlock; // 0xC8
	public EncyclopediaUI Encyclopedia; // 0xD0
	public TouchControlsUI TouchControls; // 0xD8
	public GameTutUI Tut; // 0xE0
	public LeaderboardUI LB; // 0xE8
	public FullScreenMessageUI FullScreenMessage; // 0xF0
	public TwitchVoteUI TwitchVote; // 0xF8

	// Methods

	// RVA: 0x4F9D30 Offset: 0x4F9130 VA: 0x1804F9D30
	private void Awake()
	{
		// Ghidra: void BaseUIMgr__Awake(BaseUIMgr_o *this, MethodInfo *method)
		BaseUI_o *__this_00;
		BuildUI_o *__this_01;
		WorkerUI_o *__this_02;
		DialogUI_o *__this_03;
		CharSelectUI_o *__this_04;
		LevelSelectUI_o *__this_05;
		BasePauseUI_o *__this_06;
		CharStatsUI_o *__this_07;
		UpgradeBuildingUI_o *__this_08;
		BaseHoverPopup_o *__this_09;
		HarvestSummaryUI_o *__this_10;
		MarketUI_o *__this_11;
		MasseuseUI_o *__this_12;
		BaseReturnUI_o *__this_13;
		AssignWorkerUI_o *__this_14;
		BaseSettingsUI_o *__this_15;
		MaskedFTUEOverlay_o *__this_16;
		ControllerCursorUI_o *__this_17;
		LoadoutUI_o *__this_18;
		GameCheatUI_o *__this_19;
		ItemUnlockUI_o *__this_20;
		EncyclopediaUI_o *pEVar1;
		TouchControlsUI_o *__this_21;
		GameTutUI_o *pGVar2;
		LeaderboardUI_o *__this_22;
		FullScreenMessageUI_o *__this_23;
		TwitchVoteUI_o *__this_24;
		code *pcVar3;
		UnityEngine_GameObject_o *pUVar4;

		if (DAT_183442585 == '\0') {
			FUN_1802b54c0(&AssignWorkerUI_TypeInfo);
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&BasePauseUI_TypeInfo);
			FUN_1802b54c0(&BaseReturnUI_TypeInfo);
			FUN_1802b54c0(&BaseSettingsUI_TypeInfo);
			FUN_1802b54c0(&BaseUIMgr_TypeInfo);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&BuildUI_TypeInfo);
			FUN_1802b54c0(&CharSelectUI_TypeInfo);
			FUN_1802b54c0(&CharStatsUI_TypeInfo);
			FUN_1802b54c0(&ControllerCursorUI_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
			FUN_1802b54c0(&FullScreenMessageUI_TypeInfo);
			FUN_1802b54c0(&GameCheatUI_TypeInfo);
			FUN_1802b54c0(&GameTutUI_TypeInfo);
			FUN_1802b54c0(&HarvestSummaryUI_TypeInfo);
			FUN_1802b54c0(&HoverPopup_TypeInfo);
			FUN_1802b54c0(&ItemUnlockUI_TypeInfo);
			FUN_1802b54c0(&LeaderboardUI_TypeInfo);
			FUN_1802b54c0(&LevelSelectUI_TypeInfo);
			FUN_1802b54c0(&LoadoutUI_TypeInfo);
			FUN_1802b54c0(&MarketUI_TypeInfo);
			FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
			FUN_1802b54c0(&MasseuseUI_TypeInfo);
			FUN_1802b54c0(&TouchControlsUI_TypeInfo);
			FUN_1802b54c0(&TwitchVoteUI_TypeInfo);
			FUN_1802b54c0(&UpgradeBuildingUI_TypeInfo);
			FUN_1802b54c0(&WorkerUI_TypeInfo);
			DAT_183442585 = '\x01';
		}
		BaseUIMgr_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(BaseUIMgr_TypeInfo->static_fields,this);
		BaseUI_TypeInfo->static_fields->I = this->Base;
		thunk_FUN_180331db0(BaseUI_TypeInfo->static_fields);
		__this_00 = this->Base;
		if (__this_00 != (BaseUI_o *)0x0) {
			pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar4,true);
				BuildUI_TypeInfo->static_fields->I = this->Build;
				thunk_FUN_180331db0(BuildUI_TypeInfo->static_fields);
				__this_01 = this->Build;
				if (__this_01 != (BuildUI_o *)0x0) {
					pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01);
					if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar4,false);
						WorkerUI_TypeInfo->static_fields->I = this->Worker;
						thunk_FUN_180331db0(WorkerUI_TypeInfo->static_fields);
						__this_02 = this->Worker;
						if (__this_02 != (WorkerUI_o *)0x0) {
							pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_02);
							if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar4,false);
								DialogUI_TypeInfo->static_fields->I = this->Dialog;
								thunk_FUN_180331db0(DialogUI_TypeInfo->static_fields);
								__this_03 = this->Dialog;
								if (__this_03 != (DialogUI_o *)0x0) {
									pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_03);
									if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
										UnityEngine_GameObject__SetActive(pUVar4,false);
										CharSelectUI_TypeInfo->static_fields->I = this->CharSelect;
										thunk_FUN_180331db0(CharSelectUI_TypeInfo->static_fields);
										__this_04 = this->CharSelect;
										if (__this_04 != (CharSelectUI_o *)0x0) {
											pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_04);
											if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
												UnityEngine_GameObject__SetActive(pUVar4,false);
												LevelSelectUI_TypeInfo->static_fields->I = this->LevelSelect;
												thunk_FUN_180331db0(LevelSelectUI_TypeInfo->static_fields);
												__this_05 = this->LevelSelect;
												if (__this_05 != (LevelSelectUI_o *)0x0) {
													pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_05);
													if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
														UnityEngine_GameObject__SetActive(pUVar4,false);
														BasePauseUI_TypeInfo->static_fields->I = this->Pause;
														thunk_FUN_180331db0(BasePauseUI_TypeInfo->static_fields);
														__this_06 = this->Pause;
														if (__this_06 != (BasePauseUI_o *)0x0) {
															pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_06);
															if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																UnityEngine_GameObject__SetActive(pUVar4,false);
																CharStatsUI_TypeInfo->static_fields->I = this->CharStats;
																thunk_FUN_180331db0(CharStatsUI_TypeInfo->static_fields);
																__this_07 = this->CharStats;
																if (__this_07 != (CharStatsUI_o *)0x0) {
																	pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_07);
																	if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																		UnityEngine_GameObject__SetActive(pUVar4,false);
																		UpgradeBuildingUI_TypeInfo->static_fields->I = this->Building;
																		thunk_FUN_180331db0(UpgradeBuildingUI_TypeInfo->static_fields);
																		__this_08 = this->Building;
																		if (__this_08 != (UpgradeBuildingUI_o *)0x0) {
																			pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_08);
																			if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																				UnityEngine_GameObject__SetActive(pUVar4,false);
																				BaseHoverPopup_TypeInfo->static_fields->I = this->HovPopup;
																				thunk_FUN_180331db0(BaseHoverPopup_TypeInfo->static_fields);
																				HoverPopup_TypeInfo->static_fields->I = (HoverPopup_o *)this->HovPopup;
																				thunk_FUN_180331db0(HoverPopup_TypeInfo->static_fields);
																				__this_09 = this->HovPopup;
																				if (__this_09 != (BaseHoverPopup_o *)0x0) {
																					pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_09);
																					if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																						UnityEngine_GameObject__SetActive(pUVar4,false);
																						HarvestSummaryUI_TypeInfo->static_fields->I = this->HarvestSummary;
																						thunk_FUN_180331db0(HarvestSummaryUI_TypeInfo->static_fields);
																						__this_10 = this->HarvestSummary;
																						if (__this_10 != (HarvestSummaryUI_o *)0x0) {
																							pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_10);
																							if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																								UnityEngine_GameObject__SetActive(pUVar4,false);
																								MarketUI_TypeInfo->static_fields->I = this->Market;
																								thunk_FUN_180331db0(MarketUI_TypeInfo->static_fields);
																								__this_11 = this->Market;
																								if (__this_11 != (MarketUI_o *)0x0) {
																									pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_11);
																									if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																										UnityEngine_GameObject__SetActive(pUVar4,false);
																										MasseuseUI_TypeInfo->static_fields->I = this->Masseuse;
																										thunk_FUN_180331db0(MasseuseUI_TypeInfo->static_fields);
																										__this_12 = this->Masseuse;
																										if (__this_12 != (MasseuseUI_o *)0x0) {
																											pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_12);
																											if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																												UnityEngine_GameObject__SetActive(pUVar4,false);
																												BaseReturnUI_TypeInfo->static_fields->I = this->BaseReturn;
																												thunk_FUN_180331db0(BaseReturnUI_TypeInfo->static_fields);
																												__this_13 = this->BaseReturn;
																												if (__this_13 != (BaseReturnUI_o *)0x0) {
																													pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_13);
																										if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar4,false);
																											AssignWorkerUI_TypeInfo->static_fields->I = this->AssignWorker;
																											thunk_FUN_180331db0(AssignWorkerUI_TypeInfo->static_fields);
																											__this_14 = this->AssignWorker;
																											if (__this_14 != (AssignWorkerUI_o *)0x0) {
																												pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_14);
																												if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																													UnityEngine_GameObject__SetActive(pUVar4,false);
																													BaseSettingsUI_TypeInfo->static_fields->I = this->Settings;
																													thunk_FUN_180331db0(BaseSettingsUI_TypeInfo->static_fields);
																													__this_15 = this->Settings;
																													if (__this_15 != (BaseSettingsUI_o *)0x0) {
																														pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_15);
																										if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar4,false);
																											MaskedFTUEOverlay_TypeInfo->static_fields->I = this->FTUEOverlay;
																											thunk_FUN_180331db0(MaskedFTUEOverlay_TypeInfo->static_fields);
																											__this_16 = this->FTUEOverlay;
																											if (__this_16 != (MaskedFTUEOverlay_o *)0x0) {
																												pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_16);
																												if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																													UnityEngine_GameObject__SetActive(pUVar4,false);
																													ControllerCursorUI_TypeInfo->static_fields->I = this->ControllerCursor;
																													thunk_FUN_180331db0(ControllerCursorUI_TypeInfo->static_fields);
																										__this_17 = this->ControllerCursor;
																										if (__this_17 != (ControllerCursorUI_o *)0x0) {
																											pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_17);
																											if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																												UnityEngine_GameObject__SetActive(pUVar4,false);
																												LoadoutUI_TypeInfo->static_fields->I = this->PetSelect;
																												thunk_FUN_180331db0(LoadoutUI_TypeInfo->static_fields);
																												__this_18 = this->PetSelect;
																												if (__this_18 != (LoadoutUI_o *)0x0) {
																													pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_18);
																										if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar4,false);
																											GameCheatUI_TypeInfo->static_fields->I = this->Cheat;
																											thunk_FUN_180331db0(GameCheatUI_TypeInfo->static_fields);
																											__this_19 = this->Cheat;
																											if (__this_19 != (GameCheatUI_o *)0x0) {
																												pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_19);
																												if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																													UnityEngine_GameObject__SetActive(pUVar4,false);
																													ItemUnlockUI_TypeInfo->static_fields->I = this->ItemUnlock;
																													thunk_FUN_180331db0(ItemUnlockUI_TypeInfo->static_fields);
																													__this_20 = this->ItemUnlock;
																													if (__this_20 != (ItemUnlockUI_o *)0x0) {
																														pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_20);
																										if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar4,false);
																											pEVar1 = this->Encyclopedia;
																											EncyclopediaUI_TypeInfo->static_fields->I = pEVar1;
																											thunk_FUN_180331db0(EncyclopediaUI_TypeInfo->static_fields);
																											pEVar1 = this->Encyclopedia;
																											if (pEVar1 != (EncyclopediaUI_o *)0x0) {
																												pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pEVar1);
																												if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																													UnityEngine_GameObject__SetActive(pUVar4,false);
																													TouchControlsUI_TypeInfo->static_fields->I = this->TouchControls;
																													thunk_FUN_180331db0(TouchControlsUI_TypeInfo->static_fields);
																													__this_21 = this->TouchControls;
																													if (__this_21 != (TouchControlsUI_o *)0x0) {
																														pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_21);
																										if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar4,false);
																											pGVar2 = this->Tut;
																											GameTutUI_TypeInfo->static_fields->I = pGVar2;
																											thunk_FUN_180331db0(GameTutUI_TypeInfo->static_fields);
																											pGVar2 = this->Tut;
																											if (pGVar2 != (GameTutUI_o *)0x0) {
																												pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pGVar2);
																												if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																													UnityEngine_GameObject__SetActive(pUVar4,false);
																													LeaderboardUI_TypeInfo->static_fields->I = this->LB;
																													thunk_FUN_180331db0(LeaderboardUI_TypeInfo->static_fields);
																													__this_22 = this->LB;
																													if (__this_22 != (LeaderboardUI_o *)0x0) {
																														pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_22);
																										if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar4,false);
																											FullScreenMessageUI_TypeInfo->static_fields->I = this->FullScreenMessage;
																											thunk_FUN_180331db0(FullScreenMessageUI_TypeInfo->static_fields);
																											__this_23 = this->FullScreenMessage;
																											if (__this_23 != (FullScreenMessageUI_o *)0x0) {
																												pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_23);
																												if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																													UnityEngine_GameObject__SetActive(pUVar4,false);
																													TwitchVoteUI_TypeInfo->static_fields->I = this->TwitchVote;
																													thunk_FUN_180331db0(TwitchVoteUI_TypeInfo->static_fields);
																													__this_24 = this->TwitchVote;
																													if (__this_24 != (TwitchVoteUI_o *)0x0) {
																														pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_24);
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
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void Start()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x4FA9B0 Offset: 0x4F9DB0 VA: 0x1804FA9B0
	public void RunEntryPopups()
	{
		// Ghidra: void BaseUIMgr__RunEntryPopups(BaseUIMgr_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442586 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442586 = '\x01';
		}
		if (DAT_183442587 == '\0') {
			FUN_1802b54c0(&BaseUIMgr_<_RunEntryPopups>d__32_TypeInfo);
			DAT_183442587 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseUIMgr_<_RunEntryPopups>d__32_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(BaseUIMgr.<_RunEntryPopups>d__32))]
	// RVA: 0x4FAA50 Offset: 0x4F9E50 VA: 0x1804FAA50
	public IEnumerator<float> _RunEntryPopups()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseUIMgr___RunEntryPopups(BaseUIMgr_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442587 == '\0') {
			FUN_1802b54c0(&BaseUIMgr_<_RunEntryPopups>d__32_TypeInfo);
			DAT_183442587 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseUIMgr_<_RunEntryPopups>d__32_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4FA840 Offset: 0x4F9C40 VA: 0x1804FA840
	public bool IsOverlayActive()
	{
		// Ghidra: bool BaseUIMgr__IsOverlayActive(BaseUIMgr_o *this, MethodInfo *method)
		DialogUI_o *__this_00;
		BasePauseUI_o *__this_01;
		UpgradeBuildingUI_o *__this_02;
		GameTutUI_o *pGVar1;
		FullScreenMessageUI_o *__this_03;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;

		if (DAT_183442588 == '\0') {
			FUN_1802b54c0(&BasePauseUI_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&FullScreenMessageUI_TypeInfo);
			FUN_1802b54c0(&GameTutUI_TypeInfo);
			FUN_1802b54c0(&UpgradeBuildingUI_TypeInfo);
			DAT_183442588 = '\x01';
		}
		__this_00 = DialogUI_TypeInfo->static_fields->I;
		if (__this_00 != (DialogUI_o *)0x0) {
			bVar3 = OverlayUI__IsActiveOverlay((OverlayUI_o *)__this_00);
			if (bVar3) {
				return true;
			}
			__this_01 = BasePauseUI_TypeInfo->static_fields->I;
			if (__this_01 != (BasePauseUI_o *)0x0) {
				bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)__this_01);
				if (bVar3) {
					return true;
				}
				__this_02 = UpgradeBuildingUI_TypeInfo->static_fields->I;
				if (__this_02 != (UpgradeBuildingUI_o *)0x0) {
					bVar3 = OverlayUI__IsActiveOverlay((OverlayUI_o *)__this_02);
					if (bVar3) {
						return true;
					}
					pGVar1 = GameTutUI_TypeInfo->static_fields->I;
					if (pGVar1 != (GameTutUI_o *)0x0) {
						bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pGVar1);
						if (bVar3) {
							pGVar1 = GameTutUI_TypeInfo->static_fields->I;
							if (pGVar1 == (GameTutUI_o *)0x0) goto LAB_1804fa9a3;
							if (pGVar1->IsBtnPressed == false) {
								return true;
							}
						}
						__this_03 = FullScreenMessageUI_TypeInfo->static_fields->I;
						if (__this_03 != (FullScreenMessageUI_o *)0x0) {
							bVar3 = OverlayUI__IsActiveOverlay((OverlayUI_o *)__this_03);
							return bVar3;
						}
					}
				}
			}
		}
	LAB_1804fa9a3:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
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
private sealed class BaseUIMgr.<_RunEntryPopups>d__32 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 977
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseUIMgr <>4__this; // 0x18
	private LevelData <lastPlayedLvlData>5__2; // 0x20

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

	// RVA: 0x502DC0 Offset: 0x5021C0 VA: 0x180502DC0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseUIMgr_<_RunEntryPopups>d__32__MoveNext(BaseUIMgr___RunEntryPopups_d__32_o *this, MethodInfo *method)
		uint uVar1;
		BaseUIMgr_o *pBVar2;
		LevelData_array *pLVar3;
		System_Collections_Generic_List_LevelData____o *pSVar4;
		DialogUI_o *pDVar5;
		System_Collections_Generic_List_UpgradeInfo__o *pSVar6;
		System_Collections_Generic_List_UpgradeInfo__o *pSVar7;
		ItemUnlockUI_o *pIVar8;
		BaseMgr_o *pBVar9;
		MetaSaveData_o *pMVar10;
		BlueprintInst_array *pBVar11;
		code *pcVar12;
		bool bVar13;
		undefined uVar14;
		int32_t iVar15;
		int32_t iVar16;
		LevelInfo_o *pLVar17;
		LevelData_o *pLVar18;
		LevelData_o *pLVar19;
		BaseTutMgr_o *pBVar20;

		if (DAT_183442589 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BaseTutMgr_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183442589 = '\x01';
		}
		pBVar2 = this->__4__this;
		switch(this->__1__state) {
		case 0:
			this->__1__state = -1;
			pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar10 == (MetaSaveData_o *)0x0) || (pLVar3 = pMVar10->LvlData, pLVar3 == (LevelData_array *)0x0)) goto code_r0x000180503584;
			uVar1 = pMVar10->LastLevel;
			if (*(uint *)&pLVar3->max_length <= uVar1) goto code_r0x00018050357e;
			this->_lastPlayedLvlData_5__2 = pLVar3->m_Items[(int)uVar1];
			thunk_FUN_180331db0(&this->_lastPlayedLvlData_5__2);
			break;
		case 1:
			this->__1__state = -1;
			break;
		case 2:
			this->__1__state = -1;
			goto code_r0x000180502f73;
		case 3:
			this->__1__state = -1;
			goto code_r0x000180503018;
		case 4:
			this->__1__state = -1;
			goto code_r0x000180503127;
		case 5:
			this->__1__state = -1;
			goto code_r0x000180503269;
		case 6:
			this->__1__state = -1;
		default:
			return false;
		}
		pBVar9 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar9 == (BaseMgr_o *)0x0) {
	code_r0x000180503584:
			FUN_1802b5710();
			pcVar12 = (code *)swi(3);
			uVar14 = (*pcVar12)();
			return (bool)uVar14;
		}
		if (pBVar9->CurState == 0xf) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar10 == (MetaSaveData_o *)0x0) || (pSVar4 = pMVar10->NGPlusLvlData,pSVar4 == (System_Collections_Generic_List_LevelData____o *)0x0)) goto code_r0x000180503584;
		if (0 < pSVar4->_size) {
			pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
			if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
			bVar13 = BaseTutMgr__IsSeen(pBVar20,8);
			if (!bVar13) {
				pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
				if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
				BaseTutMgr__Show(pBVar20,8);
	code_r0x000180502f73:
				pDVar5 = DialogUI_TypeInfo->static_fields->I;
				if (pDVar5 == (DialogUI_o *)0x0) goto code_r0x000180503584;
				if (pDVar5->_isShowing != false) {
					this->__1__state = 2;
					this->__2__current = 0.0;
					return true;
				}
			}
			pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
			if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
			bVar13 = BaseTutMgr__IsSeen(pBVar20,0xd);
			if ((!bVar13) && (bVar13 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0), bVar13)) {
				pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
				if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
				BaseTutMgr__Show(pBVar20,0xd);
	code_r0x000180503018:
				pDVar5 = DialogUI_TypeInfo->static_fields->I;
				if (pDVar5 == (DialogUI_o *)0x0) goto code_r0x000180503584;
				if (pDVar5->_isShowing != false) {
					this->__1__state = 3;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
		pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar10 == (MetaSaveData_o *)0x0) goto code_r0x000180503584;
		if (pMVar10->VersionNum < 3) {
			if ((pBVar2 == (BaseUIMgr_o *)0x0) || (pIVar8 = pBVar2->ItemUnlock, pIVar8 == (ItemUnlockUI_o *)0x0)) goto code_r0x000180503584;
			pIVar8->NewGameVersionNum = 3;
			pIVar8 = pBVar2->ItemUnlock;
			if (pIVar8 == (ItemUnlockUI_o *)0x0) goto code_r0x000180503584;
			ItemUnlockUI__PopulateNewGameContent(pIVar8);
			pIVar8 = pBVar2->ItemUnlock;
			if (((pIVar8 == (ItemUnlockUI_o *)0x0) || (pSVar6 = pIVar8->NewGameContentList,pSVar6 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0)) || (pSVar7 = ((pBVar2->ItemUnlock)->fields).HiddenNewGameContentList,pSVar7 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0)) goto code_r0x000180503584;
			if (0 < pSVar7->_size + pSVar6->_size) {
				pBVar9 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar9 == (BaseMgr_o *)0x0) goto code_r0x000180503584;
				BaseMgr__SetState(pBVar9,0x16,false);
	code_r0x000180503127:
				pBVar9 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar9 == (BaseMgr_o *)0x0) goto code_r0x000180503584;
				if (pBVar9->CurState == 0x16) {
					this->__1__state = 4;
					this->__2__current = 0.0;
					return true;
				}
			}
			pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar10 == (MetaSaveData_o *)0x0) goto code_r0x000180503584;
			pMVar10->VersionNum = 3;
		}
		pLVar18 = this->_lastPlayedLvlData_5__2;
		if (pLVar18 == (LevelData_o *)0x0) goto code_r0x000180503584;
		if (pLVar18->DidComplete != false) {
			if (pLVar18->SawCompletionUnlocks == false) {
				pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar10 == (MetaSaveData_o *)0x0) goto code_r0x000180503584;
				if ((pMVar10->LastLevel != 5) && (pMVar10->LastLevelNGPlus == 0)) {
					if (pBVar2 == (BaseUIMgr_o *)0x0) goto code_r0x000180503584;
					pIVar8 = pBVar2->ItemUnlock;
					pLVar17 = LevelData__GetInfo(this->_lastPlayedLvlData_5__2);
					if (pIVar8 == (ItemUnlockUI_o *)0x0) goto code_r0x000180503584;
					pIVar8->TgtLvl = pLVar17;
					thunk_FUN_180331db0(&pIVar8->TgtLvl,pLVar17);
					pIVar8 = pBVar2->ItemUnlock;
					if (pIVar8 == (ItemUnlockUI_o *)0x0) goto code_r0x000180503584;
					pIVar8->NewGameVersionNum = -1;
					pBVar9 = BaseMgr_TypeInfo->static_fields->I;
					if (pBVar9 == (BaseMgr_o *)0x0) goto code_r0x000180503584;
					BaseMgr__SetState(pBVar9,0x16,false);
					pLVar18 = this->_lastPlayedLvlData_5__2;
					if (pLVar18 == (LevelData_o *)0x0) goto code_r0x000180503584;
					pLVar18->SawCompletionUnlocks = true;
	code_r0x000180503269:
					pBVar9 = BaseMgr_TypeInfo->static_fields->I;
					if (pBVar9 == (BaseMgr_o *)0x0) goto code_r0x000180503584;
					if (pBVar9->CurState == 0x16) {
						this->__1__state = 5;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
			pLVar18 = this->_lastPlayedLvlData_5__2;
			if (pLVar18 == (LevelData_o *)0x0) goto code_r0x000180503584;
			if (pLVar18->SawElevatorReadyToUpgrade == false) {
				bVar13 = DLCUtl__IsDLC(pLVar18->Type);
				pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
				if (((pMVar10 == (MetaSaveData_o *)0x0) || (pLVar18 = MetaSaveData__GetLatestUnlockedLvlData(pMVar10,bVar13),pLVar18 == (LevelData_o *)0x0)) || (pLVar19 = this->_lastPlayedLvlData_5__2, pLVar19 == (LevelData_o *)0x0)) goto code_r0x000180503584;
				if ((pLVar18->Type == pLVar19->Type) && (pLVar18->NGPlusLvl == ((this->_lastPlayedLvlData_5__2)->fields).NGPlusLvl)) {
					pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar10 == (MetaSaveData_o *)0x0) goto code_r0x000180503584;
					pLVar19 = MetaSaveData__GetNextLockedLvlData(pMVar10,bVar13);
					if (pLVar19 != (LevelData_o *)0x0) {
						iVar15 = LevelData__GetReqPrevLvlCompleted(pLVar19,pLVar19->NGPlusLvl);
						iVar16 = LevelData__GetNumCharsCompleted(pLVar18);
						if ((iVar15 < iVar16) || (iVar15 <= iVar16)) {
							pLVar18 = this->_lastPlayedLvlData_5__2;
							if (pLVar18 == (LevelData_o *)0x0) goto code_r0x000180503584;
							if ((pLVar18->Type == 0) && (pLVar18->NGPlusLvl == 0)) {
								pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
								if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
								iVar15 = 5;
							}
							else {
								pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
								if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
								iVar15 = 6;
							}
							BaseTutMgr__Show(pBVar20,iVar15);
							pLVar18 = this->_lastPlayedLvlData_5__2;
							if (pLVar18 == (LevelData_o *)0x0) goto code_r0x000180503584;
							pLVar18->SawElevatorReadyToUpgrade = true;
						}
					}
				}
			}
		}
		pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
		if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
		bVar13 = BaseTutMgr__IsShowing(pBVar20);
		if (bVar13) goto code_r0x00018050354b;
		pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
		if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
		bVar13 = BaseTutMgr__IsSeen(pBVar20,0);
		if (bVar13) {
			pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar10 == (MetaSaveData_o *)0x0) || (pBVar11 = pMVar10->Blueprints, pBVar11 == (BlueprintInst_array *)0x0)) goto code_r0x000180503584;
			if (*(uint *)&pBVar11->max_length < 0x4f) {
	code_r0x00018050357e:
				FUN_1802b5700();
				pcVar12 = (code *)swi(3);
				uVar14 = (*pcVar12)();
				return (bool)uVar14;
			}
			if (pBVar11->m_Items[0x4e] == (BlueprintInst_o *)0x0) goto code_r0x000180503584;
			if ((pBVar11->m_Items[0x4e]->fields).HasBlueprint == false) goto code_r0x00018050354b;
			pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
			if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
			bVar13 = BaseTutMgr__IsSeen(pBVar20,0xc);
			if (bVar13) goto code_r0x00018050354b;
			pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar10 == (MetaSaveData_o *)0x0) goto code_r0x000180503584;
			iVar15 = MetaSaveData__GetNumUnlockedChars(pMVar10);
			pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
			if (1 < iVar15) {
				if (pBVar20 != (BaseTutMgr_o *)0x0) {
					BaseTutMgr__MarkSeen(pBVar20,0xc);
					this->__1__state = 6;
					this->__2__current = 0.0;
					return true;
				}
				goto code_r0x000180503584;
			}
			if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
			iVar15 = 0xc;
		}
		else {
			pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
			if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
			iVar15 = 0;
		}
		BaseTutMgr__Show(pBVar20,iVar15);
	code_r0x00018050354b:
		this->__1__state = 6;
		this->__2__current = 0.0;
		return true;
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
	// RVA: 0x5035B0 Offset: 0x5029B0 VA: 0x1805035B0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseUIMgr_<_RunEntryPopups>d__32__System_Collections_IEnumerator_Reset(BaseUIMgr___RunEntryPopups_d__32_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseUIMgr_<_RunEntryPopups>d__32_System_Collections_IEnumerator_Reset__);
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
