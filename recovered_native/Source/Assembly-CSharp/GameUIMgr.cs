// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GameUIMgr
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GameUIMgr : MonoBehaviour // TypeDefIndex: 1047
{
	// Fields
	public static GameUIMgr I; // 0x0
	public GameOverUI GameOver; // 0x20
	public LevelUpUI LevelUp; // 0x28
	public PauseUI Pause; // 0x30
	public GameCheatUI Cheat; // 0x38
	public GameCharInfoUI CharInfo; // 0x40
	public DialogUI Dialog; // 0x48
	public GameHoverPopup HovPopup; // 0x50
	public BlueprintFoundUI BlueprintFound; // 0x58
	public EggFoundUI EggFound; // 0x60
	public BaseSettingsUI Settings; // 0x68
	public GameTutUI TutUI; // 0x70
	public MaskedFTUEOverlay FTUEOverlay; // 0x78
	public ReviveUI Revive; // 0x80
	public EncyclopediaUI Encyclopedia; // 0x88
	public TouchControlsUI TouchControls; // 0x90
	public CreditsUI Credits; // 0x98
	public FullScreenMessageUI DemoComplete; // 0xA0

	// Methods

	// RVA: 0x527770 Offset: 0x526B70 VA: 0x180527770
	private void Awake()
	{
		// Ghidra: void GameUIMgr__Awake(GameUIMgr_o *this, MethodInfo *method)
		GameOverUI_o *__this_00;
		LevelUpUI_o *__this_01;
		PauseUI_o *__this_02;
		GameCheatUI_o *__this_03;
		GameCharInfoUI_o *__this_04;
		DialogUI_o *__this_05;
		GameHoverPopup_o *__this_06;
		BlueprintFoundUI_o *__this_07;
		EggFoundUI_o *__this_08;
		BaseSettingsUI_o *__this_09;
		GameTutUI_o *pGVar1;
		MaskedFTUEOverlay_o *__this_10;
		ReviveUI_o *__this_11;
		EncyclopediaUI_o *pEVar2;
		TouchControlsUI_o *__this_12;
		CreditsUI_o *__this_13;
		FullScreenMessageUI_o *__this_14;
		code *pcVar3;
		UnityEngine_GameObject_o *pUVar4;

		if (DAT_18344269a == '\0') {
			FUN_1802b54c0(&BaseSettingsUI_TypeInfo);
			FUN_1802b54c0(&BlueprintFoundUI_TypeInfo);
			FUN_1802b54c0(&CreditsUI_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&EggFoundUI_TypeInfo);
			FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
			FUN_1802b54c0(&FullScreenMessageUI_TypeInfo);
			FUN_1802b54c0(&GameCharInfoUI_TypeInfo);
			FUN_1802b54c0(&GameCheatUI_TypeInfo);
			FUN_1802b54c0(&GameHoverPopup_TypeInfo);
			FUN_1802b54c0(&GameOverUI_TypeInfo);
			FUN_1802b54c0(&GameTutUI_TypeInfo);
			FUN_1802b54c0(&GameUIMgr_TypeInfo);
			FUN_1802b54c0(&HoverPopup_TypeInfo);
			FUN_1802b54c0(&LevelUpUI_TypeInfo);
			FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
			FUN_1802b54c0(&PauseUI_TypeInfo);
			FUN_1802b54c0(&ReviveUI_TypeInfo);
			FUN_1802b54c0(&TouchControlsUI_TypeInfo);
			DAT_18344269a = '\x01';
		}
		GameUIMgr_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(GameUIMgr_TypeInfo->static_fields,this);
		GameOverUI_TypeInfo->static_fields->I = this->GameOver;
		thunk_FUN_180331db0(GameOverUI_TypeInfo->static_fields);
		__this_00 = this->GameOver;
		if (__this_00 != (GameOverUI_o *)0x0) {
			pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar4,false);
				LevelUpUI_TypeInfo->static_fields->I = this->LevelUp;
				thunk_FUN_180331db0(LevelUpUI_TypeInfo->static_fields);
				__this_01 = this->LevelUp;
				if (__this_01 != (LevelUpUI_o *)0x0) {
					pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01);
					if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar4,false);
						PauseUI_TypeInfo->static_fields->I = this->Pause;
						thunk_FUN_180331db0(PauseUI_TypeInfo->static_fields);
						__this_02 = this->Pause;
						if (__this_02 != (PauseUI_o *)0x0) {
							pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_02);
							if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar4,false);
								GameCheatUI_TypeInfo->static_fields->I = this->Cheat;
								thunk_FUN_180331db0(GameCheatUI_TypeInfo->static_fields);
								__this_03 = this->Cheat;
								if (__this_03 != (GameCheatUI_o *)0x0) {
									pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_03);
									if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
										UnityEngine_GameObject__SetActive(pUVar4,false);
										GameCharInfoUI_TypeInfo->static_fields->I = this->CharInfo;
										thunk_FUN_180331db0(GameCharInfoUI_TypeInfo->static_fields);
										__this_04 = this->CharInfo;
										if (__this_04 != (GameCharInfoUI_o *)0x0) {
											pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_04);
											if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
												UnityEngine_GameObject__SetActive(pUVar4,false);
												DialogUI_TypeInfo->static_fields->I = this->Dialog;
												thunk_FUN_180331db0(DialogUI_TypeInfo->static_fields);
												__this_05 = this->Dialog;
												if (__this_05 != (DialogUI_o *)0x0) {
													pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_05);
													if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
														UnityEngine_GameObject__SetActive(pUVar4,false);
														GameHoverPopup_TypeInfo->static_fields->I = this->HovPopup;
														thunk_FUN_180331db0(GameHoverPopup_TypeInfo->static_fields);
														HoverPopup_TypeInfo->static_fields->I = (HoverPopup_o *)this->HovPopup;
														thunk_FUN_180331db0(HoverPopup_TypeInfo->static_fields);
														__this_06 = this->HovPopup;
														if (__this_06 != (GameHoverPopup_o *)0x0) {
															pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_06);
															if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																UnityEngine_GameObject__SetActive(pUVar4,false);
																BlueprintFoundUI_TypeInfo->static_fields->I = this->BlueprintFound;
																thunk_FUN_180331db0(BlueprintFoundUI_TypeInfo->static_fields);
																__this_07 = this->BlueprintFound;
																if (__this_07 != (BlueprintFoundUI_o *)0x0) {
																	pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_07);
																	if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																		UnityEngine_GameObject__SetActive(pUVar4,false);
																		EggFoundUI_TypeInfo->static_fields->I = this->EggFound;
																		thunk_FUN_180331db0(EggFoundUI_TypeInfo->static_fields);
																		__this_08 = this->EggFound;
																		if (__this_08 != (EggFoundUI_o *)0x0) {
																			pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_08);
																			if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																				UnityEngine_GameObject__SetActive(pUVar4,false);
																				BaseSettingsUI_TypeInfo->static_fields->I = this->Settings;
																				thunk_FUN_180331db0(BaseSettingsUI_TypeInfo->static_fields);
																				__this_09 = this->Settings;
																				if (__this_09 != (BaseSettingsUI_o *)0x0) {
																					pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_09);
																					if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																						UnityEngine_GameObject__SetActive(pUVar4,false);
																						pGVar1 = this->TutUI;
																						GameTutUI_TypeInfo->static_fields->I = pGVar1;
																						thunk_FUN_180331db0(GameTutUI_TypeInfo->static_fields);
																						pGVar1 = this->TutUI;
																						if (pGVar1 != (GameTutUI_o *)0x0) {
																							pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pGVar1);
																							if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																								UnityEngine_GameObject__SetActive(pUVar4,false);
																								MaskedFTUEOverlay_TypeInfo->static_fields->I = this->FTUEOverlay;
																								thunk_FUN_180331db0(MaskedFTUEOverlay_TypeInfo->static_fields);
																								__this_10 = this->FTUEOverlay;
																								if (__this_10 != (MaskedFTUEOverlay_o *)0x0) {
																									pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_10);
																									if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																										UnityEngine_GameObject__SetActive(pUVar4,false);
																										ReviveUI_TypeInfo->static_fields->I = this->Revive;
																										thunk_FUN_180331db0(ReviveUI_TypeInfo->static_fields);
																										__this_11 = this->Revive;
																										if (__this_11 != (ReviveUI_o *)0x0) {
																											pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_11);
																											if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																												UnityEngine_GameObject__SetActive(pUVar4,false);
																												pEVar2 = this->Encyclopedia;
																												EncyclopediaUI_TypeInfo->static_fields->I = pEVar2;
																												thunk_FUN_180331db0(EncyclopediaUI_TypeInfo->static_fields);
																												pEVar2 = this->Encyclopedia;
																												if (pEVar2 != (EncyclopediaUI_o *)0x0) {
																													pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pEVar2);
																										if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar4,false);
																											TouchControlsUI_TypeInfo->static_fields->I = this->TouchControls;
																											thunk_FUN_180331db0(TouchControlsUI_TypeInfo->static_fields);
																											__this_12 = this->TouchControls;
																											if (__this_12 != (TouchControlsUI_o *)0x0) {
																												pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_12);
																												if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																													UnityEngine_GameObject__SetActive(pUVar4,false);
																													CreditsUI_TypeInfo->static_fields->I = this->Credits;
																													thunk_FUN_180331db0(CreditsUI_TypeInfo->static_fields);
																													__this_13 = this->Credits;
																													if (__this_13 != (CreditsUI_o *)0x0) {
																														pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_13);
																										if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
																											UnityEngine_GameObject__SetActive(pUVar4,false);
																											FullScreenMessageUI_TypeInfo->static_fields->I = this->DemoComplete;
																											thunk_FUN_180331db0(FullScreenMessageUI_TypeInfo->static_fields);
																											__this_14 = this->DemoComplete;
																											if (__this_14 != (FullScreenMessageUI_o *)0x0) {
																												pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_14);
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
