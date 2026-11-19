// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PauseUI（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PauseUI : OverlayUI // TypeDefIndex: 1147
{
	// Fields
	public static PauseUI I; // 0x0
	public GamePausePage CurPage; // 0x120
	[NamedArray(typeof(GamePausePage))]
	public CoolButton[] NavBtns; // 0x128
	[NamedArray(typeof(GamePausePage))]
	public GameObject[] Wrappers; // 0x130
	[Header("Char")]
	public ScrollRect ScrlChar; // 0x138
	public CharInfoPanel InfPanel; // 0x140
	public DetailedStatsPanel StatPanel; // 0x148
	public StatDisplayGroup BasicStats; // 0x150
	public GameObject WrapperBasicInfo; // 0x158
	public GameObject WrapperDetailedStats; // 0x160
	public bool IsShowingDetailedStats; // 0x168
	public CoolButton BtnStatDisplayToggle; // 0x170
	public Localize LocStatDisplayToggle; // 0x178
	[Header("Equipment")]
	public Transform WrapperEquipBtns; // 0x180
	public CoolSelectableWrapper SelectableEquipBtns; // 0x188
	public CoolButtonGroup BtnGrpEquipBtns; // 0x190
	public PauseEquipInfoBtn PrefabEquipBtn; // 0x198
	private ObjectPool<PauseEquipInfoBtn> _equipBtnPool; // 0x1A0
	public EquipmentInfoPanel EquipInfoPanel; // 0x1A8
	public ScrollRect ScrlEquipDetails; // 0x1B0
	public RectTransform WrapperEquipDetails; // 0x1B8
	public VerticalLayoutGroup GrpEquipDetails; // 0x1C0
	private PauseEquipInfoBtn _selectedEquipBtn; // 0x1C8
	[Header("System")]
	public CoolSelectableWrapper SelectableSystem; // 0x1D0
	public CoolButton BtnRestart; // 0x1D8
	public CoolButton BtnEncyclopedia; // 0x1E0
	public CoolButton BtnSettings; // 0x1E8
	public CoolButton BtnBase; // 0x1F0
	public CoolButton BtnClose; // 0x1F8
	public CoolButton BtnAch; // 0x200

	// Methods

	// RVA: 0x564E60 Offset: 0x564260 VA: 0x180564E60
	private void Awake()
	{
		// Ghidra: void PauseUI__Awake(PauseUI_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		CoolButtonGroup_o *pCVar2;
		DelegateUtl_CoolButtonEvent_o *a;
		DelegateUtl_CoolButtonChangedEvent_o *a_00;
		CoolButton_array *pCVar3;
		code *pcVar4;
		System_Action_o *pSVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		System_IOAsyncCallback_o *__this_00;
		System_EventHandler_o *__this_01;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		UnityEngine_GameObject_o *__this_02;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;

		if (DAT_183442820 == '\0') {
			FUN_1802b54c0(&DelegateUtl_CoolButtonChangedEvent_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_CoolButtonEvent_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_PauseUI_OnBaseClicked__);
			FUN_1802b54c0(&Method_PauseUI_OnCharNavClicked__);
			FUN_1802b54c0(&Method_PauseUI_OnCloseClicked__);
			FUN_1802b54c0(&Method_PauseUI_OnEncyclopediaClicked__);
			FUN_1802b54c0(&Method_PauseUI_OnEquipEntered__);
			FUN_1802b54c0(&Method_PauseUI_OnEquipNavClicked__);
			FUN_1802b54c0(&Method_PauseUI_OnEquipNav__);
			FUN_1802b54c0(&Method_PauseUI_OnRestartClicked__);
			FUN_1802b54c0(&Method_PauseUI_OnSettingsClicked__);
			FUN_1802b54c0(&Method_PauseUI_OnStatsToggled__);
			FUN_1802b54c0(&Method_PauseUI_OnSystemNavClicked__);
			DAT_183442820 = '\x01';
		}
		pCVar1 = this->BtnBase;
		if (pCVar1 != (CoolButton_o *)0x0) {
			pDVar7 = pCVar1->OnClicked;
			pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_PauseUI_OnBaseClicked__);
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
			pDVar9 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar7 = pDVar9;
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
				pCVar1->OnClicked = pDVar8;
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
			thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar7);
			pCVar1 = this->BtnEncyclopedia;
			if (pCVar1 != (CoolButton_o *)0x0) {
				pDVar7 = pCVar1->OnClicked;
				pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_PauseUI_OnEncyclopediaClicked__);
				pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
				pDVar7 = pDVar9;
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
					pCVar1->OnClicked = pDVar8;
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
				thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar7);
				pCVar1 = this->BtnRestart;
				if (pCVar1 != (CoolButton_o *)0x0) {
					pDVar7 = pCVar1->OnClicked;
					pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_PauseUI_OnRestartClicked__);
					pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
					pDVar7 = pDVar9;
					if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
						pCVar1->OnClicked = pDVar8;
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
					thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar7);
					pCVar1 = this->BtnSettings;
					if (pCVar1 != (CoolButton_o *)0x0) {
						pDVar7 = pCVar1->OnClicked;
						pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_PauseUI_OnSettingsClicked__);
						pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
						pDVar7 = pDVar9;
						if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
							pCVar1->OnClicked = pDVar8;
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
						thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar7);
						pCVar1 = this->BtnClose;
						if (pCVar1 != (CoolButton_o *)0x0) {
							pDVar7 = pCVar1->OnClicked;
							pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
							System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_PauseUI_OnCloseClicked__);
							pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
							pDVar7 = pDVar9;
							if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
								pCVar1->OnClicked = pDVar8;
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
							thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar7);
							pCVar1 = this->BtnStatDisplayToggle;
							if (pCVar1 != (CoolButton_o *)0x0) {
								pDVar7 = pCVar1->OnClicked;
								pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
								System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_PauseUI_OnStatsToggled__);
								pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
								pDVar7 = pDVar9;
								if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
									pCVar1->OnClicked = pDVar8;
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
								thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar7);
								pCVar2 = this->BtnGrpEquipBtns;
								if (pCVar2 != (CoolButtonGroup_o *)0x0) {
									a = pCVar2->OnGroupEntered;
									__this_00 = (System_IOAsyncCallback_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
									System_IOAsyncCallback___ctor__ICF7(__this_00,(Il2CppObject *)this,(intptr_t)Method_PauseUI_OnEquipEntered__);
									pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)__this_00);
									pDVar7 = pDVar9;
									if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										pCVar2->OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)0x0;
									}
									else {
										pDVar8 = pDVar9;
										if ((DelegateUtl_CoolButtonEvent_c *)pDVar6->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
											pDVar8 = pDVar6;
										}
										if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											FUN_1802b4830(pDVar6);
											pcVar4 = (code *)swi(3);
											(*pcVar4)();
											return;
										}
										pCVar2->OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)pDVar8;
										if ((DelegateUtl_CoolButtonEvent_c *)pDVar6->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
											pDVar7 = pDVar6;
										}
										if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											FUN_1802b4830(pDVar6,DelegateUtl_CoolButtonEvent_TypeInfo);
											pcVar4 = (code *)swi(3);
											(*pcVar4)();
											return;
										}
									}
									thunk_FUN_180331db0(&pCVar2->OnGroupEntered,pDVar7);
									pCVar2 = this->BtnGrpEquipBtns;
									if (pCVar2 != (CoolButtonGroup_o *)0x0) {
										a_00 = pCVar2->OnGroupNav;
										__this_01 = (System_EventHandler_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonChangedEvent_TypeInfo);
										System_EventHandler___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_PauseUI_OnEquipNav__);
										pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)a_00,(System_Delegate_o *)__this_01);
										pDVar7 = pDVar9;
										if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											pCVar2->OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
										}
										else {
											pDVar8 = pDVar9;
											if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar6->klass == DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
												pDVar8 = pDVar6;
											}
											if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												FUN_1802b4830(pDVar6);
												pcVar4 = (code *)swi(3);
												(*pcVar4)();
												return;
											}
											pCVar2->OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)pDVar8;
											if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar6->klass == DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
												pDVar7 = pDVar6;
											}
											if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												FUN_1802b4830(pDVar6,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
												pcVar4 = (code *)swi(3);
												(*pcVar4)();
												return;
											}
										}
										thunk_FUN_180331db0(&pCVar2->OnGroupNav,pDVar7);
										pCVar3 = this->NavBtns;
										if (pCVar3 != (CoolButton_array *)0x0) {
											if (*(int *)&pCVar3->max_length == 0) {
	LAB_1805656cb:
												FUN_1802b5700();
												pcVar4 = (code *)swi(3);
												(*pcVar4)();
												return;
											}
											pCVar1 = pCVar3->m_Items[0];
											if (pCVar1 != (CoolButton_o *)0x0) {
												pDVar7 = pCVar1->OnClicked;
												pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
												System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_PauseUI_OnCharNavClicked__);
												pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
												pDVar7 = pDVar9;
												if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
													pCVar1->OnClicked = pDVar8;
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
												thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar7);
												pCVar3 = this->NavBtns;
												if (pCVar3 != (CoolButton_array *)0x0) {
													if (*(uint *)&pCVar3->max_length < 2) goto LAB_1805656cb;
													pCVar1 = pCVar3->m_Items[1];
													if (pCVar1 != (CoolButton_o *)0x0) {
														pDVar7 = pCVar1->OnClicked;
														pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
														System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_PauseUI_OnEquipNavClicked__);
														pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
														pDVar7 = pDVar9;
														if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
															pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
															pCVar1->OnClicked = pDVar8;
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
														thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar7);
														pCVar3 = this->NavBtns;
														if (pCVar3 != (CoolButton_array *)0x0) {
															if (*(uint *)&pCVar3->max_length < 3) goto LAB_1805656cb;
															pCVar1 = pCVar3->m_Items[2];
															if (pCVar1 != (CoolButton_o *)0x0) {
																pDVar7 = pCVar1->OnClicked;
																pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
																System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_PauseUI_OnSystemNavClicked__);
																pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5);
																if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
																	pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
																	pCVar1->OnClicked = pDVar6;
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
																thunk_FUN_180331db0(&pCVar1->OnClicked);
																pCVar1 = this->BtnAch;
																if (pCVar1 != (CoolButton_o *)0x0) {
																	__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar1);
																	if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
																		UnityEngine_GameObject__SetActive(__this_02,false);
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
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x5647D0 Offset: 0x563BD0 VA: 0x1805647D0 Slot: 24
	public override void Activate()
	{
		// Ghidra: void PauseUI__Activate(PauseUI_o *this, MethodInfo *method)
		CoolButton_array *pCVar1;
		CoolButton_o *__this_00;
		CharInfoPanel_o *__this_01;
		DetailedStatsPanel_o *__this_02;
		StatDisplayGroup_o *__this_03;
		PauseEquipInfoBtn_o *prefab;
		BattleSaveData_o *pBVar2;
		System_Collections_Generic_List_HeroInst__o *pSVar3;
		UnityEngine_UI_Graphic_o *pUVar4;
		System_Collections_Generic_List_PassiveInst__o *pSVar5;
		System_Collections_Generic_List_T__o *pSVar6;
		ObjectPool_PauseEquipInfoBtn__o *pOVar7;
		code *pcVar8;
		UnityEngine_GameObject_array *pUVar9;
		ObjectPool_T__o *pOVar10;
		UnityEngine_GameObject_o *pUVar11;
		UnityEngine_Component_o *pUVar12;
		UnityEngine_Component_c *pUVar13;
		UnityEngine_RectTransform_o *pUVar14;
		UnityEngine_Transform_o *pUVar15;
		longlong *plVar16;
		SaveMgr_o *pSVar17;
		uint uVar18;
		uint index;
		longlong lVar19;

		if (DAT_183442821 == '\0') {
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PauseEquipInfoBtn>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PauseEquipInfoBtn>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
			FUN_1802b54c0(&Method_ObjectPool<PauseEquipInfoBtn>_DisableAll__);
			FUN_1802b54c0(&Method_ObjectPool<PauseEquipInfoBtn>_Get__);
			FUN_1802b54c0(&Method_ObjectPool<PauseEquipInfoBtn>__ctor__);
			FUN_1802b54c0(&ObjectPool<PauseEquipInfoBtn>_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_183442821 = '\x01';
		}
		OverlayUI__Activate((OverlayUI_o *)this);
		pUVar9 = this->Wrappers;
		index = 0;
		if (pUVar9 != (UnityEngine_GameObject_array *)0x0) {
			lVar19 = 0x20;
			uVar18 = index;
			do {
				if (*(int *)&pUVar9->max_length <= (int)uVar18) {
					__this_01 = this->InfPanel;
					if (__this_01 != (CharInfoPanel_o *)0x0) {
						CharInfoPanel__SetChar(__this_01,CharBattleInst_TypeInfo->static_fields->I);
						__this_02 = this->StatPanel;
						if (__this_02 != (DetailedStatsPanel_o *)0x0) {
							DetailedStatsPanel__InitGame(__this_02);
							__this_03 = this->BasicStats;
							if (__this_03 != (StatDisplayGroup_o *)0x0) {
								StatDisplayGroup__InitGame(__this_03);
								PauseUI__ToggleDetailedStats(this,false);
								this->_selectedEquipBtn = (PauseEquipInfoBtn_o *)0x0;
								thunk_FUN_180331db0(&this->_selectedEquipBtn,0);
								if (this->_equipBtnPool == (ObjectPool_PauseEquipInfoBtn__o *)0x0) {
									prefab = this->PrefabEquipBtn;
									pOVar10 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<PauseEquipInfoBtn>_TypeInfo);
									ObjectPool<object>___ctor(pOVar10,(Il2CppObject *)prefab,(MethodInfo_AEB880 *)Method_ObjectPool<PauseEquipInfoBtn>__ctor__);
									this->_equipBtnPool = (ObjectPool_PauseEquipInfoBtn__o *)pOVar10;
									thunk_FUN_180331db0(&this->_equipBtnPool,pOVar10);
								}
								pOVar10 = (ObjectPool_T__o *)this->_equipBtnPool;
								if (pOVar10 != (ObjectPool_T__o *)0x0) {
									ObjectPool<object>__DisableAll(pOVar10,(MethodInfo_AE9C40 *)Method_ObjectPool<PauseEquipInfoBtn>_DisableAll__);
									pUVar14 = this->WrapperEquipDetails;
									if ((pUVar14 != (UnityEngine_RectTransform_o *)0x0) && (pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar14),pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
										UnityEngine_GameObject__SetActive(pUVar11,false);
										pSVar17 = SaveMgr_TypeInfo->static_fields->I;
										uVar18 = index;
										if (pSVar17 != (SaveMgr_o *)0x0) goto LAB_180564a80;
									}
								}
							}
						}
					}
					break;
				}
				pUVar9 = this->Wrappers;
				if (pUVar9 == (UnityEngine_GameObject_array *)0x0) break;
				if (*(uint *)&pUVar9->max_length <= uVar18) {
	LAB_180564e51:
					FUN_1802b5700();
					pcVar8 = (code *)swi(3);
					(*pcVar8)();
					return;
				}
				pUVar11 = *(UnityEngine_GameObject_o **)((longlong)pUVar9->m_Items + lVar19 + -0x20);
				if (pUVar11 == (UnityEngine_GameObject_o *)0x0) break;
				UnityEngine_GameObject__SetActive(pUVar11,false);
				pCVar1 = this->NavBtns;
				if (pCVar1 == (CoolButton_array *)0x0) break;
				if (*(uint *)&pCVar1->max_length <= uVar18) goto LAB_180564e51;
				__this_00 = *(CoolButton_o **)((longlong)pCVar1->m_Items + lVar19 + -0x20);
				if (__this_00 == (CoolButton_o *)0x0) break;
				CoolButton__SetInteractable(__this_00,true,false);
				pUVar9 = this->Wrappers;
				uVar18 = uVar18 + 1;
				lVar19 = lVar19 + 8;
			} while (pUVar9 != (UnityEngine_GameObject_array *)0x0);
		}
	LAB_180564e4b:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	LAB_180564a80:
		pBVar2 = pSVar17->BattleSave;
		if ((pBVar2 == (BattleSaveData_o *)0x0) || (pSVar3 = pBVar2->Heroes, pSVar3 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_180564e4b;
		if (pSVar3->_size <= (int)uVar18) {
			pSVar17 = SaveMgr_TypeInfo->static_fields->I;
			uVar18 = index;
			if (pSVar17 != (SaveMgr_o *)0x0) goto LAB_180564c20;
			goto LAB_180564e4b;
		}
		pOVar10 = (ObjectPool_T__o *)this->_equipBtnPool;
		if (pOVar10 == (ObjectPool_T__o *)0x0) goto LAB_180564e4b;
		pUVar12 = (UnityEngine_Component_o *)ObjectPool<object>__Get(pOVar10,this->WrapperEquipBtns,(MethodInfo_AEA800 *)Method_ObjectPool<PauseEquipInfoBtn>_Get__);
		pSVar17 = SaveMgr_TypeInfo->static_fields->I;
		if ((((pSVar17 == (SaveMgr_o *)0x0) || (pBVar2 = pSVar17->BattleSave, pBVar2 == (BattleSaveData_o *)0x0)) || (pSVar3 = pBVar2->Heroes,pSVar3 == (System_Collections_Generic_List_HeroInst__o *)0x0)) || ((pUVar13 = (UnityEngine_Component_c *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,uVar18,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__),pUVar12 == (UnityEngine_Component_o *)0x0 || ((CoolButton_o *)pUVar12[1].monitor == (CoolButton_o *)0x0)))) goto LAB_180564e4b;
		CoolButton__SetInteractable((CoolButton_o *)pUVar12[1].monitor,true,false);
		pUVar12[2].klass = pUVar13;
		thunk_FUN_180331db0(pUVar12 + 2,pUVar13);
		pUVar12[2].monitor = (void *)0x0;
		thunk_FUN_180331db0(&pUVar12[2].monitor,0);
		pUVar12[2].super.m_CachedPtr = 0;
		thunk_FUN_180331db0(&pUVar12[2].fields,0);
		if (pUVar13 == (UnityEngine_Component_c *)0x0) goto LAB_180564e4b;
		(**(code **)((longlong)(pUVar13->_1).image + 0x208))(pUVar13);
		pUVar4 = (UnityEngine_UI_Graphic_o *)pUVar12[1].super.m_CachedPtr;
		if ((pUVar4 == (UnityEngine_UI_Graphic_o *)0x0) || (pUVar14 = UnityEngine_UI_Graphic__get_rectTransform(pUVar4),pUVar14 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180564e4b;
		UnityEngine_RectTransform__set_sizeDelta(pUVar14,(UnityEngine_Vector2_o)0x4248000042480000);
		pUVar15 = UnityEngine_Component__get_transform(pUVar12);
		if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_180564e4b;
		UnityEngine_Transform__SetAsLastSibling(pUVar15);
		pSVar17 = SaveMgr_TypeInfo->static_fields->I;
		uVar18 = uVar18 + 1;
		if (pSVar17 == (SaveMgr_o *)0x0) goto LAB_180564e4b;
		goto LAB_180564a80;
	LAB_180564c20:
		pBVar2 = pSVar17->BattleSave;
		if ((pBVar2 == (BattleSaveData_o *)0x0) || (pSVar5 = pBVar2->Passives,pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_180564e4b;
		pOVar10 = (ObjectPool_T__o *)this->_equipBtnPool;
		if (pSVar5->_size <= (int)uVar18) {
			if (pOVar10 != (ObjectPool_T__o *)0x0) goto LAB_180564db0;
			goto LAB_180564e4b;
		}
		if (pOVar10 == (ObjectPool_T__o *)0x0) goto LAB_180564e4b;
		pUVar12 = (UnityEngine_Component_o *)ObjectPool<object>__Get(pOVar10,this->WrapperEquipBtns,(MethodInfo_AEA800 *)Method_ObjectPool<PauseEquipInfoBtn>_Get__);
		pSVar17 = SaveMgr_TypeInfo->static_fields->I;
		if (((pSVar17 == (SaveMgr_o *)0x0) || (pBVar2 = pSVar17->BattleSave, pBVar2 == (BattleSaveData_o *)0x0)) || ((pSVar5 = pBVar2->Passives,pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0 || ((plVar16 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,uVar18,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__),pUVar12 == (UnityEngine_Component_o *)0x0 || ((CoolButton_o *)pUVar12[1].monitor == (CoolButton_o *)0x0)))))) goto LAB_180564e4b;
		CoolButton__SetInteractable((CoolButton_o *)pUVar12[1].monitor,true,false);
		pUVar12[2].klass = (UnityEngine_Component_c *)0x0;
		thunk_FUN_180331db0(pUVar12 + 2,0);
		pUVar12[2].monitor = plVar16;
		thunk_FUN_180331db0(&pUVar12[2].monitor);
		pUVar12[2].super.m_CachedPtr = 0;
		thunk_FUN_180331db0(&pUVar12[2].fields);
		pUVar4 = (UnityEngine_UI_Graphic_o *)pUVar12[1].super.m_CachedPtr;
		if ((pUVar4 == (UnityEngine_UI_Graphic_o *)0x0) || ((pUVar14 = UnityEngine_UI_Graphic__get_rectTransform(pUVar4),pUVar14 == (UnityEngine_RectTransform_o *)0x0 || (UnityEngine_RectTransform__set_sizeDelta(pUVar14,(UnityEngine_Vector2_o)0x41d8000041d80000),plVar16 == (longlong *)0x0)))) goto LAB_180564e4b;
		(**(code **)(*plVar16 + 0x208))(plVar16,pUVar12[1].super.m_CachedPtr,*(undefined8 *)(*plVar16 + 0x210));
		pUVar15 = UnityEngine_Component__get_transform(pUVar12);
		if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_180564e4b;
		UnityEngine_Transform__SetAsLastSibling(pUVar15);
		pSVar17 = SaveMgr_TypeInfo->static_fields->I;
		uVar18 = uVar18 + 1;
		if (pSVar17 == (SaveMgr_o *)0x0) goto LAB_180564e4b;
		goto LAB_180564c20;
	LAB_180564db0:
		pSVar6 = pOVar10->Pool;
		if (pSVar6 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180564e4b;
		if (pSVar6->_size <= (int)index) {
			PauseUI__SetPage(this,this->CurPage,true);
			return;
		}
		pOVar7 = this->_equipBtnPool;
		if ((((pOVar7 == (ObjectPool_PauseEquipInfoBtn__o *)0x0) || (pSVar6 = pOVar7->Pool, pSVar6 == (System_Collections_Generic_List_T__o *)0x0)) || (pUVar12 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PauseEquipInfoBtn>_get_Item__),pUVar12 == (UnityEngine_Component_o *)0x0)) || (pUVar15 = UnityEngine_Component__get_transform(pUVar12),pUVar15 == (UnityEngine_Transform_o *)0x0)) goto LAB_180564e4b;
		UnityEngine_Transform__SetAsLastSibling(pUVar15);
		pOVar10 = (ObjectPool_T__o *)this->_equipBtnPool;
		index = index + 1;
		if (pOVar10 == (ObjectPool_T__o *)0x0) goto LAB_180564e4b;
		goto LAB_180564db0;
	}

	// RVA: 0x5662E0 Offset: 0x5656E0 VA: 0x1805662E0
	public void SetPage(GamePausePage pg, bool force = False)
	{
		// Ghidra: void PauseUI__SetPage(PauseUI_o *this, int32_t pg, bool force, MethodInfo *method)
		uint uVar1;
		UnityEngine_GameObject_array *pUVar2;
		CoolButton_array *pCVar3;
		AudioMgr_o *__this_00;
		UnityEngine_RectTransform_o *__this_01;
		FastPool_T__o *pFVar4;
		CoolSelectable_o *pCVar5;
		code *pcVar6;
		char cVar7;
		bool bVar8;
		int32_t iVar9;
		UnityEngine_GameObject_o *__this_02;
		PauseEquipInfoBtn_o *__this_03;
		CoolSelectableWrapper_o *pCVar10;

		if (DAT_183442822 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&Method_ObjectPool<PauseEquipInfoBtn>_get_Count__);
			FUN_1802b54c0(&Method_ObjectPool<PauseEquipInfoBtn>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10578/*"event:/ui/change_tab"*/);
			DAT_183442822 = '\x01';
		}
		cVar7 = force;
		if (this->CurPage != pg) {
			cVar7 = '\x01';
		}
		if (cVar7 == '\0') {
			return;
		}
		pUVar2 = this->Wrappers;
		if (pUVar2 == (UnityEngine_GameObject_array *)0x0) goto LAB_1805665e1;
		uVar1 = this->CurPage;
		if (*(uint *)&pUVar2->max_length <= uVar1) goto LAB_1805665e7;
		if (pUVar2->m_Items[(int)uVar1] == (UnityEngine_GameObject_o *)0x0) goto LAB_1805665e1;
		UnityEngine_GameObject__SetActive(pUVar2->m_Items[(int)uVar1],false);
		pCVar3 = this->NavBtns;
		if (pCVar3 == (CoolButton_array *)0x0) goto LAB_1805665e1;
		uVar1 = this->CurPage;
		if (*(uint *)&pCVar3->max_length <= uVar1) goto LAB_1805665e7;
		if (pCVar3->m_Items[(int)uVar1] == (CoolButton_o *)0x0) goto LAB_1805665e1;
		CoolButton__SetInteractable(pCVar3->m_Items[(int)uVar1],true,false);
		if (!force) {
			__this_00 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_00 == (AudioMgr_o *)0x0) goto LAB_1805665e1;
			AudioMgr__PlayEvent(__this_00,"event:/ui/change_tab",(UnityEngine_Transform_o *)0x0,1.0);
		}
		this->CurPage = pg;
		if (pg == 0) {
			this->super.DefaultFocus = (CoolSelectable_o *)0x0;
			pCVar10 = (CoolSelectableWrapper_o *)0x0;
	LAB_180566509:
			thunk_FUN_180331db0(&this->super.DefaultFocus,pCVar10);
		}
		else if (pg == 1) {
			PauseUI__SetSelectedEquipBtn(this,(PauseEquipInfoBtn_o *)0x0);
			__this_01 = this->WrapperEquipDetails;
			if ((__this_01 == (UnityEngine_RectTransform_o *)0x0) || (__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01),__this_02 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805665e1;
			UnityEngine_GameObject__SetActive(__this_02,false);
			this->super.DefaultFocus = (CoolSelectable_o *)this->SelectableEquipBtns;
			thunk_FUN_180331db0(&this->super.DefaultFocus);
			pFVar4 = (FastPool_T__o *)this->_equipBtnPool;
			if (pFVar4 == (FastPool_T__o *)0x0) goto LAB_1805665e1;
			iVar9 = FastPool<object>__get_Count__ICF9(pFVar4,(MethodInfo_AEC120 *)Method_ObjectPool<PauseEquipInfoBtn>_get_Count__);
			if (0 < iVar9) {
				pFVar4 = (FastPool_T__o *)this->_equipBtnPool;
				if ((pFVar4 == (FastPool_T__o *)0x0) || (__this_03 = (PauseEquipInfoBtn_o *)FastPool<object>__get_Item__ICF3(pFVar4,0,(MethodInfo_AEC140 *)Method_ObjectPool<PauseEquipInfoBtn>_get_Item__),__this_03 == (PauseEquipInfoBtn_o *)0x0)) goto LAB_1805665e1;
				PauseEquipInfoBtn__OnClicked(__this_03);
			}
		}
		else if (pg == 2) {
			pCVar10 = this->SelectableSystem;
			this->super.DefaultFocus = (CoolSelectable_o *)pCVar10;
			goto LAB_180566509;
		}
		pUVar2 = this->Wrappers;
		if (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
			uVar1 = this->CurPage;
			if (*(uint *)&pUVar2->max_length <= uVar1) {
	LAB_1805665e7:
				FUN_1802b5700();
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			if (pUVar2->m_Items[(int)uVar1] != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar2->m_Items[(int)uVar1],true);
				pCVar3 = this->NavBtns;
				if (pCVar3 != (CoolButton_array *)0x0) {
					uVar1 = this->CurPage;
					if (*(uint *)&pCVar3->max_length <= uVar1) goto LAB_1805665e7;
					if (pCVar3->m_Items[(int)uVar1] != (CoolButton_o *)0x0) {
						CoolButton__SetInteractable(pCVar3->m_Items[(int)uVar1],false,false);
						pCVar5 = this->super.DefaultFocus;
						bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar5,(UnityEngine_Object_o *)0x0);
						if (bVar8) {
							pCVar5 = this->super.DefaultFocus;
							if (pCVar5 == (CoolSelectable_o *)0x0) goto LAB_1805665e1;
							pCVar5->Select(4) /*virtual slot 15*/;
						}
						return;
					}
				}
			}
		}
	LAB_1805665e1:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x565780 Offset: 0x564B80 VA: 0x180565780 Slot: 38
	protected override void MyUpdate()
	{
		// Ghidra: void PauseUI__MyUpdate(PauseUI_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar2;
		bool bVar3;
		UnityEngine_UI_ScrollRect_o *pUVar4;
		UnityEngine_Vector2_o UVar5;
		float fVar6;
		float fVar7;
		float fStackX_1c;

		if (DAT_183442823 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183442823 = '\x01';
		}
		OverlayUI__MyUpdate((OverlayUI_o *)this);
		bVar3 = OverlayUI__IsActiveOverlay((OverlayUI_o *)this);
		if (!bVar3) {
			return;
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			bVar3 = InputMgr__IsBtnDown(pIVar1,1);
			if ((bVar3) && (0 < this->CurPage)) {
				PauseUI__SetPage(this,this->CurPage + -1,false);
			}
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 != (InputMgr_o *)0x0) {
				bVar3 = InputMgr__IsBtnDown(pIVar1,3);
				if ((bVar3) && (this->CurPage < 2)) {
					PauseUI__SetPage(this,this->CurPage + 1,false);
				}
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 != (InputMgr_o *)0x0) {
					bVar3 = InputMgr__IsFaceBtnDown(pIVar1,0);
					if (bVar3) {
						PauseUI__ToggleDetailedStats(this,this->IsShowingDetailedStats == false);
					}
					if (this->CurPage == 0) {
						if (this->IsShowingDetailedStats != false) {
							return;
						}
						pIVar1 = InputMgr_TypeInfo->static_fields->I;
						if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180565a1d;
						fVar6 = InputMgr__GetAxis(pIVar1,0x15);
						if (fVar6 == 0.0) {
							return;
						}
						pUVar4 = this->ScrlChar;
					}
					else {
						if (this->CurPage != 1) {
							return;
						}
						pIVar1 = InputMgr_TypeInfo->static_fields->I;
						if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180565a1d;
						fVar6 = InputMgr__GetAxis(pIVar1,0x17);
						if (fVar6 == 0.0) {
							return;
						}
						pUVar4 = this->ScrlEquipDetails;
					}
					if ((pUVar4 != (UnityEngine_UI_ScrollRect_o *)0x0) && (__this_00 = pUVar4->m_Content, __this_00 != (UnityEngine_RectTransform_o *)0x0)) {
						UVar5 = UnityEngine_RectTransform__get_anchoredPosition(__this_00);
						fVar7 = UnityEngine_Time__get_deltaTime();
						fStackX_1c = UVar5.y;
						UnityEngine_RectTransform__set_anchoredPosition(__this_00,(UnityEngine_Vector2_o)((ulonglong)(uint)(fStackX_1c - fVar7 * fVar6 * 120.0) << 0x20));
						return;
					}
				}
			}
		}
	LAB_180565a1d:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x565B90 Offset: 0x564F90 VA: 0x180565B90
	private void OnCharNavClicked()
	{
		// Ghidra: void PauseUI__OnCharNavClicked(PauseUI_o *this, MethodInfo *method)
		PauseUI__SetPage(this,0,false);
		return;
	}

	// RVA: 0x565E30 Offset: 0x565230 VA: 0x180565E30
	private void OnEquipNavClicked()
	{
		// Ghidra: void PauseUI__OnEquipNavClicked(PauseUI_o *this, MethodInfo *method)
		PauseUI__SetPage(this,1,false);
		return;
	}

	// RVA: 0x566120 Offset: 0x565520 VA: 0x180566120
	private void OnSystemNavClicked()
	{
		// Ghidra: void PauseUI__OnSystemNavClicked(PauseUI_o *this, MethodInfo *method)
		PauseUI__SetPage(this,2,false);
		return;
	}

	// RVA: 0x566680 Offset: 0x565A80 VA: 0x180566680
	public void ToggleDetailedStats(bool isOn)
	{
		// Ghidra: void PauseUI__ToggleDetailedStats(PauseUI_o *this, bool isOn, MethodInfo *method)
		AudioMgr_o *__this_00;
		UnityEngine_GameObject_o *pUVar1;
		I2_Loc_Localize_o *__this_01;
		code *pcVar2;

		if (DAT_183442824 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10578/*"event:/ui/change_tab"*/);
			FUN_1802b54c0(&StringLiteral_3416/*"Basic Info..."*/);
			FUN_1802b54c0(&StringLiteral_14668/*"Detailed Stats..."*/);
			DAT_183442824 = '\x01';
		}
		if (this->IsShowingDetailedStats != isOn) {
			__this_00 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_00 == (AudioMgr_o *)0x0) goto LAB_1805667a0;
			AudioMgr__PlayEvent(__this_00,"event:/ui/change_tab",(UnityEngine_Transform_o *)0x0,1.0);
			this->IsShowingDetailedStats = isOn;
		}
		pUVar1 = this->WrapperBasicInfo;
		if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(pUVar1,!isOn);
			pUVar1 = this->WrapperDetailedStats;
			if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar1,isOn);
				__this_01 = this->LocStatDisplayToggle;
				if (__this_01 != (I2_Loc_Localize_o *)0x0) {
					if (!isOn) {
						I2_Loc_Localize__SetTerm__ICF2(__this_01,"Detailed Stats...");
						return;
					}
					I2_Loc_Localize__SetTerm__ICF2(__this_01,"Basic Info...");
					return;
				}
			}
		}
	LAB_1805667a0:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x566100 Offset: 0x565500 VA: 0x180566100
	private void OnStatsToggled()
	{
		// Ghidra: void PauseUI__OnStatsToggled(PauseUI_o *this, MethodInfo *method)
		PauseUI__ToggleDetailedStats(this,this->IsShowingDetailedStats == false);
		return;
	}

	// RVA: 0x565A50 Offset: 0x564E50 VA: 0x180565A50
	private void OnBaseClicked()
	{
		// Ghidra: void PauseUI__OnBaseClicked(PauseUI_o *this, MethodInfo *method)
		DialogUI_o *pDVar1;
		code *pcVar2;
		DialogArgs_o *args;
		System_Action_o *__this_00;

		if (DAT_183442825 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&Method_PauseUI_OnBaseConfirmed__);
			FUN_1802b54c0(&StringLiteral_4175/*"confirm_goto_base"*/);
			DAT_183442825 = '\x01';
		}
		pDVar1 = DialogUI_TypeInfo->static_fields->I;
		if (pDVar1 != (DialogUI_o *)0x0) {
			args = DialogUI__CreateYesNoArgs(pDVar1,"confirm_goto_base");
			__this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_PauseUI_OnBaseConfirmed__);
			if (args != (DialogArgs_o *)0x0) {
				args->OnOk = __this_00;
				thunk_FUN_180331db0(&args->OnOk,__this_00);
				pDVar1 = DialogUI_TypeInfo->static_fields->I;
				if (pDVar1 != (DialogUI_o *)0x0) {
					DialogUI__Show(pDVar1,args);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x565CF0 Offset: 0x5650F0 VA: 0x180565CF0
	private void OnEncyclopediaClicked()
	{
		// Ghidra: void PauseUI__OnEncyclopediaClicked(PauseUI_o *this, MethodInfo *method)
		EncyclopediaUI_o *pEVar1;
		code *pcVar2;

		if (DAT_183442826 == '\0') {
			FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
			DAT_183442826 = '\x01';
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

	// RVA: 0x5660A0 Offset: 0x5654A0 VA: 0x1805660A0
	private void OnSettingsClicked()
	{
		// Ghidra: void PauseUI__OnSettingsClicked(PauseUI_o *this, MethodInfo *method)
		BaseSettingsUI_o *pBVar1;
		code *pcVar2;

		if (DAT_183442827 == '\0') {
			FUN_1802b54c0(&BaseSettingsUI_TypeInfo);
			DAT_183442827 = '\x01';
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

	// RVA: 0x565B40 Offset: 0x564F40 VA: 0x180565B40
	private void OnBaseConfirmed()
	{
		// Ghidra: void PauseUI__OnBaseConfirmed(PauseUI_o *this, MethodInfo *method)
		GameMgr_o *__this_00;
		code *pcVar1;

		if (DAT_183442828 == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			DAT_183442828 = '\x01';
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

	// RVA: 0x565F10 Offset: 0x565310 VA: 0x180565F10
	private void OnRestartClicked()
	{
		// Ghidra: void PauseUI__OnRestartClicked(PauseUI_o *this, MethodInfo *method)
		DialogUI_o *pDVar1;
		code *pcVar2;
		DialogArgs_o *args;
		System_Action_o *__this_00;

		if (DAT_183442829 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&Method_PauseUI_OnRestartConfirmed__);
			FUN_1802b54c0(&StringLiteral_4203/*"confirm_quick_restart"*/);
			DAT_183442829 = '\x01';
		}
		pDVar1 = DialogUI_TypeInfo->static_fields->I;
		if (pDVar1 != (DialogUI_o *)0x0) {
			args = DialogUI__CreateYesNoArgs(pDVar1,"confirm_quick_restart");
			__this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_PauseUI_OnRestartConfirmed__);
			if (args != (DialogArgs_o *)0x0) {
				args->OnOk = __this_00;
				thunk_FUN_180331db0(&args->OnOk,__this_00);
				pDVar1 = DialogUI_TypeInfo->static_fields->I;
				if (pDVar1 != (DialogUI_o *)0x0) {
					DialogUI__Show(pDVar1,args);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x566000 Offset: 0x565400 VA: 0x180566000
	private void OnRestartConfirmed()
	{
		// Ghidra: void PauseUI__OnRestartConfirmed(PauseUI_o *this, MethodInfo *method)
		SaveMgr_o *pSVar1;
		SceneMgr_o *__this_00;
		code *pcVar2;

		if (DAT_18344282a == '\0') {
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			DAT_18344282a = '\x01';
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

	// RVA: 0x565BA0 Offset: 0x564FA0 VA: 0x180565BA0
	public void OnCloseClicked()
	{
		// Ghidra: void PauseUI__OnCloseClicked(PauseUI_o *this, MethodInfo *method)
		SceneMgr_o *__this_00;
		GameTileMgr_o *pGVar1;
		GameCompleteObj_o *pGVar2;
		GameMgr_o *pGVar3;
		code *pcVar4;
		bool bVar5;

		if (DAT_18344282b == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GameTileMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			DAT_18344282b = '\x01';
		}
		__this_00 = SceneMgr_TypeInfo->static_fields->I;
		if (__this_00 != (SceneMgr_o *)0x0) {
			bVar5 = SceneMgr__IsLoading(__this_00);
			if (bVar5) {
				return;
			}
			pGVar1 = GameTileMgr_TypeInfo->static_fields->I;
			if (pGVar1 != (GameTileMgr_o *)0x0) {
				pGVar2 = pGVar1->GameComplete;
				bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0);
				if (bVar5) {
					pGVar1 = GameTileMgr_TypeInfo->static_fields->I;
					if ((pGVar1 == (GameTileMgr_o *)0x0) || (pGVar2 = pGVar1->GameComplete, pGVar2 == (GameCompleteObj_o *)0x0)) goto LAB_180565cdf;
					if (pGVar2->_isRunning != false) {
						pGVar3 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar3 != (GameMgr_o *)0x0) {
							GameMgr__SetState(pGVar3,10,false);
							return;
						}
						goto LAB_180565cdf;
					}
				}
				pGVar3 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar3 != (GameMgr_o *)0x0) {
					GameMgr__SetState(pGVar3,0,false);
					return;
				}
			}
		}
	LAB_180565cdf:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x566130 Offset: 0x565530 VA: 0x180566130 Slot: 26
	public override void OnUnderlayClicked()
	{
		// Ghidra: void PauseUI__OnUnderlayClicked(PauseUI_o *this, MethodInfo *method)
		PauseUI__OnCloseClicked(this);
		return;
	}

	// RVA: 0x565A30 Offset: 0x564E30 VA: 0x180565A30 Slot: 37
	public override bool OnBPressed()
	{
		// Ghidra: bool PauseUI__OnBPressed(PauseUI_o *this, MethodInfo *method)
		PauseUI__OnCloseClicked(this);
		return true;
	}

	// RVA: 0x565D60 Offset: 0x565160 VA: 0x180565D60
	private void OnEquipEntered(CoolButton btn)
	{
		// Ghidra: void PauseUI__OnEquipEntered(PauseUI_o *this, CoolButton_o *btn, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		PauseEquipInfoBtn_o *__this_00;

		if (DAT_18344282c == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<PauseEquipInfoBtn>__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344282c = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType != 1) {
				return;
			}
			if (btn != (CoolButton_o *)0x0) {
				__this_00 = (PauseEquipInfoBtn_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)btn,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<PauseEquipInfoBtn>__);
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
				if (!bVar3) {
					return;
				}
				if (__this_00 != (PauseEquipInfoBtn_o *)0x0) {
					PauseEquipInfoBtn__OnClicked(__this_00);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x565E40 Offset: 0x565240 VA: 0x180565E40
	private void OnEquipNav(CoolButton prevBtn, CoolButton newBtn)
	{
		// Ghidra: void PauseUI__OnEquipNav(PauseUI_o *this, CoolButton_o *prevBtn, CoolButton_o *newBtn, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		PauseEquipInfoBtn_o *__this_00;

		if (DAT_18344282c == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<PauseEquipInfoBtn>__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344282c = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType != 1) {
				return;
			}
			if (newBtn != (CoolButton_o *)0x0) {
				__this_00 = (PauseEquipInfoBtn_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)newBtn,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<PauseEquipInfoBtn>__);
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
				if (!bVar3) {
					return;
				}
				if (__this_00 != (PauseEquipInfoBtn_o *)0x0) {
					PauseEquipInfoBtn__OnClicked(__this_00);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5665F0 Offset: 0x5659F0 VA: 0x1805665F0
	private void SetSelectedEquipBtn(PauseEquipInfoBtn btn)
	{
		// Ghidra: void PauseUI__SetSelectedEquipBtn(PauseUI_o *this, PauseEquipInfoBtn_o *btn, MethodInfo *method)
		PauseEquipInfoBtn_o *x;

		if (DAT_18344282d == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344282d = '\x01';
		}
		x = this->_selectedEquipBtn;
		UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		this->_selectedEquipBtn = btn;
		thunk_FUN_180331db0(&this->_selectedEquipBtn);
		UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)this->_selectedEquipBtn,(UnityEngine_Object_o *)0x0);
		return;
	}

	// RVA: 0x566140 Offset: 0x565540 VA: 0x180566140
	public void PreviewHero(PauseEquipInfoBtn btn, HeroInst h)
	{
		// Ghidra: void PauseUI__PreviewHero(PauseUI_o *this, PauseEquipInfoBtn_o *btn, HeroInst_o *h, MethodInfo *method)
		PauseEquipInfoBtn_o *x;
		UnityEngine_RectTransform_o *__this_00;
		EquipmentInfoPanel_o *__this_01;
		code *pcVar1;
		bool bVar2;
		UnityEngine_GameObject_o *__this_02;

		if (DAT_18344282e == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344282e = '\x01';
		}
		x = this->_selectedEquipBtn;
		bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)btn);
		if (!bVar2) {
			return;
		}
		PauseUI__SetSelectedEquipBtn(this,btn);
		__this_00 = this->WrapperEquipDetails;
		if ((__this_00 != (UnityEngine_RectTransform_o *)0x0) && (__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),__this_02 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(__this_02,true);
			__this_01 = this->EquipInfoPanel;
			if (__this_01 != (EquipmentInfoPanel_o *)0x0) {
				EquipmentInfoPanel__SetHero(__this_01,h);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(PauseUI.<_Test>d__52))]
	// RVA: 0x5667B0 Offset: 0x565BB0 VA: 0x1805667B0
	private IEnumerator<float> _Test()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PauseUI___Test(PauseUI_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_18344282f == '\0') {
			FUN_1802b54c0(&PauseUI_<_Test>d__52_TypeInfo);
			DAT_18344282f = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(PauseUI_<_Test>d__52_TypeInfo);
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

	// RVA: 0x566210 Offset: 0x565610 VA: 0x180566210
	public void PreviewPassive(PauseEquipInfoBtn btn, PassiveInst p)
	{
		// Ghidra: void PauseUI__PreviewPassive(PauseUI_o *this, PauseEquipInfoBtn_o *btn, PassiveInst_o *p, MethodInfo *method)
		PauseEquipInfoBtn_o *x;
		UnityEngine_RectTransform_o *__this_00;
		EquipmentInfoPanel_o *__this_01;
		code *pcVar1;
		bool bVar2;
		UnityEngine_GameObject_o *__this_02;

		if (DAT_183442830 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442830 = '\x01';
		}
		x = this->_selectedEquipBtn;
		bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)btn);
		if (!bVar2) {
			return;
		}
		PauseUI__SetSelectedEquipBtn(this,btn);
		__this_00 = this->WrapperEquipDetails;
		if ((__this_00 != (UnityEngine_RectTransform_o *)0x0) && (__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),__this_02 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(__this_02,true);
			__this_01 = this->EquipInfoPanel;
			if (__this_01 != (EquipmentInfoPanel_o *)0x0) {
				EquipmentInfoPanel__SetPassive(__this_01,p);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void PreviewPet(PauseEquipInfoBtn btn, PetBattleInst p)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x566820 Offset: 0x565C20 VA: 0x180566820
	public void .ctor()
	{
		// Ghidra: void PauseUI___ctor(PauseUI_o *this, MethodInfo *method)
		if (DAT_183442831 == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_183442831 = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class PauseUI.<_Test>d__52 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1146
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PauseUI <>4__this; // 0x18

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

	// RVA: 0x586440 Offset: 0x585840 VA: 0x180586440 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PauseUI_<_Test>d__52__MoveNext(PauseUI___Test_d__52_o *this, MethodInfo *method)
		int iVar1;
		PauseUI_o *pPVar2;
		UnityEngine_RectTransform_o *pUVar3;
		code *pcVar4;
		undefined uVar5;
		UnityEngine_GameObject_o *pUVar6;

		if (DAT_183442832 == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_LayoutRebuilder_TypeInfo);
			DAT_183442832 = '\x01';
		}
		iVar1 = this->__1__state;
		pPVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((pPVar2 != (PauseUI_o *)0x0) && (pUVar3 = pPVar2->WrapperEquipDetails, pUVar3 != (UnityEngine_RectTransform_o *)0x0)) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar6,false);
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (((pPVar2 != (PauseUI_o *)0x0) && (pUVar3 = pPVar2->WrapperEquipDetails, pUVar3 != (UnityEngine_RectTransform_o *)0x0)) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar6,true);
				pUVar3 = pPVar2->WrapperEquipDetails;
				UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar3);
				return false;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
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
	// RVA: 0x586540 Offset: 0x585940 VA: 0x180586540 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PauseUI_<_Test>d__52__System_Collections_IEnumerator_Reset(PauseUI___Test_d__52_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PauseUI_<_Test>d__52_System_Collections_IEnumerator_Reset__);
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
