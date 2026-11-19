// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BasePauseUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BasePauseUI : OverlayUI // TypeDefIndex: 966
{
	// Fields
	public static BasePauseUI I; // 0x0
	public CoolButton BtnResume; // 0x120
	public CoolButton BtnEncyclopedia; // 0x128
	public CoolButton BtnSettings; // 0x130
	public CoolButton BtnMainMenu; // 0x138
	public Localize LocMainMenu; // 0x140
	public CoolButton BtnDiscord; // 0x148
	public CoolButton BtnQuit; // 0x150
	public CoolButton BtnAch; // 0x158
	public LocalizationParamsManager ParamsEventDemoTime; // 0x160

	// Methods

	// RVA: 0x4F6BD0 Offset: 0x4F5FD0 VA: 0x1804F6BD0
	private void Awake()
	{
		// Ghidra: void BasePauseUI__Awake(BasePauseUI_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		I2_Loc_LocalizationParamsManager_o *__this_00;
		code *pcVar2;
		System_Action_o *pSVar3;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		UnityEngine_GameObject_o *pUVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;

		if (DAT_183442538 == '\0') {
			FUN_1802b54c0(&Method_BasePauseUI_OnDiscordClicked__);
			FUN_1802b54c0(&Method_BasePauseUI_OnEncyclopediaClicked__);
			FUN_1802b54c0(&Method_BasePauseUI_OnMainMenuClicked__);
			FUN_1802b54c0(&Method_BasePauseUI_OnQuitClicked__);
			FUN_1802b54c0(&Method_BasePauseUI_OnResumeClicked__);
			FUN_1802b54c0(&Method_BasePauseUI_OnSettingsClicked__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183442538 = '\x01';
		}
		pCVar1 = this->BtnResume;
		if (pCVar1 != (CoolButton_o *)0x0) {
			pDVar5 = pCVar1->OnClicked;
			pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_BasePauseUI_OnResumeClicked__);
			pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
			pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar5 = pDVar8;
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar7 = pDVar8;
				if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar4;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar4);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pCVar1->OnClicked = pDVar7;
				if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar5 = pDVar4;
				}
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar5);
			pCVar1 = this->BtnEncyclopedia;
			if (pCVar1 != (CoolButton_o *)0x0) {
				pDVar5 = pCVar1->OnClicked;
				pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_BasePauseUI_OnEncyclopediaClicked__);
				pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
				pDVar5 = pDVar8;
				if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar7 = pDVar8;
					if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar7 = pDVar4;
					}
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar4);
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					pCVar1->OnClicked = pDVar7;
					if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar5 = pDVar4;
					}
					if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
				}
				thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar5);
				pCVar1 = this->BtnSettings;
				if (pCVar1 != (CoolButton_o *)0x0) {
					pDVar5 = pCVar1->OnClicked;
					pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_BasePauseUI_OnSettingsClicked__);
					pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
					pDVar5 = pDVar8;
					if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar7 = pDVar8;
						if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar7 = pDVar4;
						}
						if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar4);
							pcVar2 = (code *)swi(3);
							(*pcVar2)();
							return;
						}
						pCVar1->OnClicked = pDVar7;
						if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar5 = pDVar4;
						}
						if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar2 = (code *)swi(3);
							(*pcVar2)();
							return;
						}
					}
					thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar5);
					pCVar1 = this->BtnMainMenu;
					if (pCVar1 != (CoolButton_o *)0x0) {
						pDVar5 = pCVar1->OnClicked;
						pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_BasePauseUI_OnMainMenuClicked__);
						pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
						pDVar5 = pDVar8;
						if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
						}
						else {
							pDVar7 = pDVar8;
							if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar7 = pDVar4;
							}
							if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar4);
								pcVar2 = (code *)swi(3);
								(*pcVar2)();
								return;
							}
							pCVar1->OnClicked = pDVar7;
							if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar5 = pDVar4;
							}
							if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
								pcVar2 = (code *)swi(3);
								(*pcVar2)();
								return;
							}
						}
						thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar5);
						pCVar1 = this->BtnDiscord;
						if (pCVar1 != (CoolButton_o *)0x0) {
							pDVar5 = pCVar1->OnClicked;
							pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
							System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_BasePauseUI_OnDiscordClicked__);
							pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
							if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
							}
							else {
								pDVar4 = pDVar8;
								if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar4 = pDVar5;
								}
								if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar5);
									pcVar2 = (code *)swi(3);
									(*pcVar2)();
									return;
								}
								pCVar1->OnClicked = pDVar4;
								pDVar4 = pDVar8;
								if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar4 = pDVar5;
								}
								if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
									pcVar2 = (code *)swi(3);
									(*pcVar2)();
									return;
								}
							}
							thunk_FUN_180331db0(&pCVar1->OnClicked);
							pCVar1 = this->BtnAch;
							if (pCVar1 != (CoolButton_o *)0x0) {
								pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar1);
								if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__SetActive(pUVar6,false);
									pCVar1 = this->BtnQuit;
									if (pCVar1 != (CoolButton_o *)0x0) {
										pDVar5 = pCVar1->OnClicked;
										pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
										System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_BasePauseUI_OnQuitClicked__);
										pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
										if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
										}
										else {
											pDVar4 = pDVar8;
											if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
												pDVar4 = pDVar5;
											}
											if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												FUN_1802b4830(pDVar5);
												pcVar2 = (code *)swi(3);
												(*pcVar2)();
												return;
											}
											pCVar1->OnClicked = pDVar4;
											if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
												pDVar8 = pDVar5;
											}
											if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												FUN_1802b4830(pDVar5);
												pcVar2 = (code *)swi(3);
												(*pcVar2)();
												return;
											}
										}
										thunk_FUN_180331db0(&pCVar1->OnClicked);
										__this_00 = this->ParamsEventDemoTime;
										if (__this_00 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
											pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
											if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
												UnityEngine_GameObject__SetActive(pUVar6,false);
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
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4F6B30 Offset: 0x4F5F30 VA: 0x1804F6B30 Slot: 24
	public override void Activate()
	{
		// Ghidra: void BasePauseUI__Activate(BasePauseUI_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		BaseMgr_o *pBVar1;
		DelegateUtl_NoArgsEvent_o *pDVar2;
		code *pcVar3;

		if (DAT_183442539 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_183442539 = '\x01';
		}
		OverlayUI__Activate((OverlayUI_o *)this);
		__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (BaseHoverPopup_o *)0x0) {
			BaseHoverPopup__ClearHover(__this_00);
			pBVar1 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar1 != (BaseMgr_o *)0x0) {
				pDVar2 = pBVar1->OnStateChanged;
				if (pDVar2 != (DelegateUtl_NoArgsEvent_o *)0x0) {
					/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
					(*(code *)pDVar2->super.super.invoke_impl)(pDVar2->super.super.method_code,pDVar2->super.super.method);
					return;
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4F71C0 Offset: 0x4F65C0 VA: 0x1804F71C0 Slot: 38
	protected override void MyUpdate()
	{
		// Ghidra: void BasePauseUI__MyUpdate(BasePauseUI_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_18344253a == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_18344253a = '\x01';
		}
		bVar3 = OverlayUI__IsActiveOverlay((OverlayUI_o *)this);
		if (!bVar3) {
			return;
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 == (InputMgr_o *)0x0) {
	LAB_1804f72bb:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		bVar3 = InputMgr__IsBtnDown(pIVar1,7);
		if ((!bVar3) && (bVar3 = UnityEngine_Input__GetKeyDown__ICF2(0x1b), !bVar3)) {
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) goto LAB_1804f72bb;
			bVar3 = InputMgr__IsBtnDown(pIVar1,2);
			if ((!bVar3) && (bVar3 = UnityEngine_Input__GetKeyDown__ICF2(8), !bVar3)) {
				return;
			}
		}
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->OnBPressed() /*virtual slot 37*/;
		return;
	}

	// RVA: 0x4F7100 Offset: 0x4F6500 VA: 0x1804F7100 Slot: 25
	public override void Deactivate()
	{
		// Ghidra: void BasePauseUI__Deactivate(BasePauseUI_o *this, MethodInfo *method)
		BaseUI_o *pBVar1;
		BaseMgr_o *__this_00;
		BaseSidebarBtn_o *pBVar2;
		CoolButton_o *pCVar3;
		code *pcVar4;

		if (DAT_18344253b == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			DAT_18344253b = '\x01';
		}
		OverlayUI__Deactivate((OverlayUI_o *)this);
		pBVar1 = BaseUI_TypeInfo->static_fields->I;
		if (pBVar1 != (BaseUI_o *)0x0) {
			if (pBVar1->_isSidebarSelected == false) {
				__this_00 = BaseMgr_TypeInfo->static_fields->I;
				if (__this_00 != (BaseMgr_o *)0x0) {
					BaseMgr__RefreshControllerCursor(__this_00);
					return;
				}
			}
			else if (((pBVar1 != (BaseUI_o *)0x0) && (pBVar2 = pBVar1->BtnOptions, pBVar2 != (BaseSidebarBtn_o *)0x0)) && (pCVar3 = pBVar2->Btn, pCVar3 != (CoolButton_o *)0x0)) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pCVar3->Select(4) /*virtual slot 15*/;
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x3A8C40 Offset: 0x3A8040 VA: 0x1803A8C40
	private void OnResumeClicked()
	{
		// Ghidra: void CharStatsUI__OnCloseClicked__ICF9(CharStatsUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->Deactivate() /*virtual slot 25*/;
		return;
	}

	// RVA: 0x4F77F0 Offset: 0x4F6BF0 VA: 0x1804F77F0
	private void OnSettingsClicked()
	{
		// Ghidra: void BasePauseUI__OnSettingsClicked(BasePauseUI_o *this, MethodInfo *method)
		BaseSettingsUI_o *pBVar1;
		code *pcVar2;

		if (DAT_18344253c == '\0') {
			FUN_1802b54c0(&BaseSettingsUI_TypeInfo);
			DAT_18344253c = '\x01';
		}
		pBVar1 = BaseSettingsUI_TypeInfo->static_fields->I;
		if (pBVar1 != (BaseSettingsUI_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pBVar1->Activate() /*virtual slot 24*/;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4F7490 Offset: 0x4F6890 VA: 0x1804F7490
	private void OnEncyclopediaClicked()
	{
		// Ghidra: void BasePauseUI__OnEncyclopediaClicked(BasePauseUI_o *this, MethodInfo *method)
		EncyclopediaUI_o *pEVar1;
		code *pcVar2;

		if (DAT_18344253d == '\0') {
			FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
			DAT_18344253d = '\x01';
		}
		pEVar1 = EncyclopediaUI_TypeInfo->static_fields->I;
		if (pEVar1 != (EncyclopediaUI_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pEVar1->Activate() /*virtual slot 24*/;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4F72D0 Offset: 0x4F66D0 VA: 0x1804F72D0
	private void OnClearClicked()
	{
		// Ghidra: void BasePauseUI__OnClearClicked(BasePauseUI_o *this, MethodInfo *method)
		DialogUI_o *__this_00;
		code *pcVar1;
		System_Action_o *__this_01;

		if (DAT_18344253e == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_BasePauseUI_OnClearConfirmed__);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4147/*"confirm_clear_data"*/);
			DAT_18344253e = '\x01';
		}
		__this_00 = DialogUI_TypeInfo->static_fields->I;
		__this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
		System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_BasePauseUI_OnClearConfirmed__);
		if (__this_00 != (DialogUI_o *)0x0) {
			DialogUI__ShowYesNo(__this_00,"confirm_clear_data",__this_01);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4F7390 Offset: 0x4F6790 VA: 0x1804F7390
	private void OnClearConfirmed()
	{
		// Ghidra: void BasePauseUI__OnClearConfirmed(BasePauseUI_o *this, MethodInfo *method)
		SaveMgr_o *pSVar1;
		SceneMgr_o *__this_00;
		code *pcVar2;

		if (DAT_18344253f == '\0') {
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			DAT_18344253f = '\x01';
		}
		pSVar1 = SaveMgr_TypeInfo->static_fields->I;
		if (pSVar1 != (SaveMgr_o *)0x0) {
			SaveMgr__ClearSave(pSVar1);
			pSVar1 = SaveMgr_TypeInfo->static_fields->I;
			if (pSVar1 != (SaveMgr_o *)0x0) {
				SaveMgr__LoadMeta(pSVar1);
				__this_00 = SceneMgr_TypeInfo->static_fields->I;
				if (__this_00 != (SceneMgr_o *)0x0) {
					SceneMgr__LoadScene(__this_00,2,0.5);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4F7500 Offset: 0x4F6900 VA: 0x1804F7500
	private void OnMainMenuClicked()
	{
		// Ghidra: void BasePauseUI__OnMainMenuClicked(BasePauseUI_o *this, MethodInfo *method)
		DialogUI_o *__this_00;
		code *pcVar1;
		System_Action_o *__this_01;

		if (DAT_183442540 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_BasePauseUI_OnMainMenuConfirmed__);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4196/*"confirm_main_menu"*/);
			DAT_183442540 = '\x01';
		}
		__this_00 = DialogUI_TypeInfo->static_fields->I;
		__this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
		System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_BasePauseUI_OnMainMenuConfirmed__);
		if (__this_00 != (DialogUI_o *)0x0) {
			DialogUI__ShowYesNo(__this_00,"confirm_main_menu",__this_01);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4F75C0 Offset: 0x4F69C0 VA: 0x1804F75C0
	private void OnMainMenuConfirmed()
	{
		// Ghidra: void BasePauseUI__OnMainMenuConfirmed(BasePauseUI_o *this, MethodInfo *method)
		SceneMgr_o *pSVar1;
		SaveMgr_o *__this_00;
		AudioMgr_o *__this_01;
		code *pcVar2;
		bool bVar3;

		if (DAT_183442541 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			DAT_183442541 = '\x01';
		}
		pSVar1 = SceneMgr_TypeInfo->static_fields->I;
		if (pSVar1 != (SceneMgr_o *)0x0) {
			bVar3 = SceneMgr__IsLoading(pSVar1);
			if (bVar3) {
				return;
			}
			__this_00 = SaveMgr_TypeInfo->static_fields->I;
			if (__this_00 != (SaveMgr_o *)0x0) {
				SaveMgr__SaveMeta(__this_00);
				__this_01 = AudioMgr_TypeInfo->static_fields->I;
				if (__this_01 != (AudioMgr_o *)0x0) {
					AudioMgr__FadeOutMusic(__this_01,2.0);
					pSVar1 = SceneMgr_TypeInfo->static_fields->I;
					if (pSVar1 != (SceneMgr_o *)0x0) {
						SceneMgr__LoadScene(pSVar1,1,0.5);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4F76C0 Offset: 0x4F6AC0 VA: 0x1804F76C0
	private void OnQuitClicked()
	{
		// Ghidra: void BasePauseUI__OnQuitClicked(BasePauseUI_o *this, MethodInfo *method)
		DialogUI_o *__this_00;
		code *pcVar1;
		System_Action_o *__this_01;

		if (DAT_183442542 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_BasePauseUI_OnQuitConfirmed__);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4210/*"confirm_quit"*/);
			DAT_183442542 = '\x01';
		}
		__this_00 = DialogUI_TypeInfo->static_fields->I;
		__this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
		System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_BasePauseUI_OnQuitConfirmed__);
		if (__this_00 != (DialogUI_o *)0x0) {
			DialogUI__ShowYesNo(__this_00,"confirm_quit",__this_01);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4F7780 Offset: 0x4F6B80 VA: 0x1804F7780
	private void OnQuitConfirmed()
	{
		// Ghidra: void BasePauseUI__OnQuitConfirmed(BasePauseUI_o *this, MethodInfo *method)
		SaveMgr_o *__this_00;
		code *pcVar1;

		if (DAT_183442543 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_183442543 = '\x01';
		}
		__this_00 = SaveMgr_TypeInfo->static_fields->I;
		if (__this_00 != (SaveMgr_o *)0x0) {
			SaveMgr__SaveMeta(__this_00);
			UnityEngine_Application__Quit();
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3A8C40 Offset: 0x3A8040 VA: 0x1803A8C40 Slot: 26
	public override void OnUnderlayClicked()
	{
		// Ghidra: void CharStatsUI__OnCloseClicked__ICF9(CharStatsUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->Deactivate() /*virtual slot 25*/;
		return;
	}

	// RVA: 0x3A8C20 Offset: 0x3A8020 VA: 0x1803A8C20 Slot: 37
	public override bool OnBPressed()
	{
		// Ghidra: bool BasePauseUI__OnBPressed__ICF3(BasePauseUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->Deactivate() /*virtual slot 25*/;
		return true;
	}

	// RVA: 0x4F7430 Offset: 0x4F6830 VA: 0x1804F7430
	private void OnDiscordClicked()
	{
		// Ghidra: void BasePauseUI__OnDiscordClicked(BasePauseUI_o *this, MethodInfo *method)
		if (DAT_183442544 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14314/*"https://discord.gg/BALLxPIT"*/);
			DAT_183442544 = '\x01';
		}
		UnityEngine_Application__OpenURL("https://discord.gg/BALLxPIT");
		return;
	}

	// RVA: 0x4F7850 Offset: 0x4F6C50 VA: 0x1804F7850
	public void .ctor()
	{
		// Ghidra: void BasePauseUI___ctor(BasePauseUI_o *this, MethodInfo *method)
		if (DAT_183442545 == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_183442545 = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}
