// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CharSelectUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CharSelectUI : OverlayUI // TypeDefIndex: 994
{
	// Fields
	public static CharSelectUI I; // 0x0
	public bool IsSelectingFusion; // 0x120
	public RectTransform XfmBacking; // 0x128
	public CoolButtonGroup BtnGrp; // 0x130
	public RectTransform WrapperList; // 0x138
	public CoolSelectableWrapper BtnWrapper; // 0x140
	public GridLayoutGroup CharGrid; // 0x148
	public SlidingPanel SldPanelDetails; // 0x150
	public CharInfoPanel DetailsPanel; // 0x158
	public GameObject WrapperNoneSelected; // 0x160
	public GameObject WrapperDetailsUnlocked; // 0x168
	public GameObject WrapperDetailsLocked; // 0x170
	public Localize LocReqDesc; // 0x178
	public RectTransform WrapperDetailsBtns; // 0x180
	public CoolButton BtnStats; // 0x188
	public CoolButton BtnSelect; // 0x190
	public CoolButton BtnClose; // 0x198
	public CharSelectItem PrefabItem; // 0x1A0
	public ObjectPool<CharSelectItem> ItemPool; // 0x1A8
	public CharLevelCompleteItem PrefabLvlItem; // 0x1B0
	public ObjectPool<CharLevelCompleteItem> LvlItemPool; // 0x1B8
	public RectTransform WrapperLvlItems; // 0x1C0
	private CharSelectItem _selectedItem; // 0x1C8
	private int _previewLvlSet; // 0x1D0
	private int _previewNGPlus; // 0x1D4
	public CoolButton BtnPrevNGPlus; // 0x1D8
	public CoolButton BtnNextNGPlus; // 0x1E0
	public CoolButton BtnLeaderboards; // 0x1E8

	// Methods

	// RVA: 0x50E020 Offset: 0x50D420 VA: 0x18050E020
	private void Awake()
	{
		// Ghidra: void CharSelectUI__Awake(CharSelectUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CharSelectItem_o *prefab;
		CharLevelCompleteItem_o *prefab_00;
		CoolButtonGroup_o *pCVar4;
		DelegateUtl_CoolButtonEvent_o *pDVar5;
		DelegateUtl_CoolButtonChangedEvent_o *a;
		CoolButton_o *pCVar6;
		code *pcVar7;
		ObjectPool_T__o *pOVar8;
		System_IOAsyncCallback_o *pSVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		System_EventHandler_o *__this_00;
		System_Action_o *pSVar11;
		DelegateUtl_NoArgsEvent_o *pDVar12;
		UnityEngine_GameObject_o *__this_01;
		DelegateUtl_NoArgsEvent_o *pDVar13;
		DelegateUtl_NoArgsEvent_o *pDVar14;
		uint uVar15;

		if (DAT_1834425d8 == '\0') {
			FUN_1802b54c0(&Method_CharSelectUI_OnCloseClicked__);
			FUN_1802b54c0(&Method_CharSelectUI_OnGrpEntered__);
			FUN_1802b54c0(&Method_CharSelectUI_OnGrpExited__);
			FUN_1802b54c0(&Method_CharSelectUI_OnGrpNav__);
			FUN_1802b54c0(&Method_CharSelectUI_OnLBClicked__);
			FUN_1802b54c0(&Method_CharSelectUI_OnNextNGPlusClicked__);
			FUN_1802b54c0(&Method_CharSelectUI_OnPrevNGPlusClicked__);
			FUN_1802b54c0(&Method_CharSelectUI_OnResolutionChanged__);
			FUN_1802b54c0(&Method_CharSelectUI_OnSelectClicked__);
			FUN_1802b54c0(&Method_CharSelectUI_OnStatsClicked__);
			FUN_1802b54c0(&DelegateUtl_CoolButtonChangedEvent_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_CoolButtonEvent_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_ObjectPool<CharLevelCompleteItem>__ctor__);
			FUN_1802b54c0(&Method_ObjectPool<CharSelectItem>__ctor__);
			FUN_1802b54c0(&ObjectPool<CharSelectItem>_TypeInfo);
			FUN_1802b54c0(&ObjectPool<CharLevelCompleteItem>_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834425d8 = '\x01';
		}
		if (this->ItemPool == (ObjectPool_CharSelectItem__o *)0x0) {
			prefab = this->PrefabItem;
			pOVar8 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<CharSelectItem>_TypeInfo);
			ObjectPool<object>___ctor(pOVar8,(Il2CppObject *)prefab,(MethodInfo_AEB880 *)Method_ObjectPool<CharSelectItem>__ctor__);
			this->ItemPool = (ObjectPool_CharSelectItem__o *)pOVar8;
			thunk_FUN_180331db0(&this->ItemPool,pOVar8);
		}
		prefab_00 = this->PrefabLvlItem;
		pOVar8 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<CharLevelCompleteItem>_TypeInfo);
		ObjectPool<object>___ctor(pOVar8,(Il2CppObject *)prefab_00,(MethodInfo_AEB880 *)Method_ObjectPool<CharLevelCompleteItem>__ctor__);
		this->LvlItemPool = (ObjectPool_CharLevelCompleteItem__o *)pOVar8;
		thunk_FUN_180331db0(&this->LvlItemPool,pOVar8);
		pCVar4 = this->BtnGrp;
		if (pCVar4 != (CoolButtonGroup_o *)0x0) {
			pDVar5 = pCVar4->OnGroupEntered;
			pSVar9 = (System_IOAsyncCallback_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
			System_IOAsyncCallback___ctor__ICF7(pSVar9,(Il2CppObject *)this,(intptr_t)Method_CharSelectUI_OnGrpEntered__);
			pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar9);
			pDVar14 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar12 = pDVar14;
			if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar4->OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)0x0;
			}
			else {
				pDVar13 = pDVar14;
				if ((DelegateUtl_CoolButtonEvent_c *)pDVar10->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
					pDVar13 = pDVar10;
				}
				if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar10);
					pcVar7 = (code *)swi(3);
					(*pcVar7)();
					return;
				}
				pCVar4->OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)pDVar13;
				if ((DelegateUtl_CoolButtonEvent_c *)pDVar10->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
					pDVar12 = pDVar10;
				}
				if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar10,DelegateUtl_CoolButtonEvent_TypeInfo);
					pcVar7 = (code *)swi(3);
					(*pcVar7)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar4->OnGroupEntered,pDVar12);
			pCVar4 = this->BtnGrp;
			if (pCVar4 != (CoolButtonGroup_o *)0x0) {
				a = pCVar4->OnGroupNav;
				__this_00 = (System_EventHandler_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonChangedEvent_TypeInfo);
				System_EventHandler___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_CharSelectUI_OnGrpNav__);
				pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)__this_00);
				pDVar12 = pDVar14;
				if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar4->OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
				}
				else {
					pDVar13 = pDVar14;
					if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar10->klass == DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
						pDVar13 = pDVar10;
					}
					if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar10);
						pcVar7 = (code *)swi(3);
						(*pcVar7)();
						return;
					}
					pCVar4->OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)pDVar13;
					if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar10->klass == DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
						pDVar12 = pDVar10;
					}
					if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar10,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
						pcVar7 = (code *)swi(3);
						(*pcVar7)();
						return;
					}
				}
				thunk_FUN_180331db0(&pCVar4->OnGroupNav,pDVar12);
				pCVar4 = this->BtnGrp;
				if (pCVar4 != (CoolButtonGroup_o *)0x0) {
					pDVar5 = pCVar4->OnGroupExited;
					pSVar9 = (System_IOAsyncCallback_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
					System_IOAsyncCallback___ctor__ICF7(pSVar9,(Il2CppObject *)this,(intptr_t)Method_CharSelectUI_OnGrpExited__);
					pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar9);
					pDVar12 = pDVar14;
					if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar4->OnGroupExited = (DelegateUtl_CoolButtonEvent_o *)0x0;
					}
					else {
						pDVar13 = pDVar14;
						if ((DelegateUtl_CoolButtonEvent_c *)pDVar10->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
							pDVar13 = pDVar10;
						}
						if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar10);
							pcVar7 = (code *)swi(3);
							(*pcVar7)();
							return;
						}
						pCVar4->OnGroupExited = (DelegateUtl_CoolButtonEvent_o *)pDVar13;
						if ((DelegateUtl_CoolButtonEvent_c *)pDVar10->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
							pDVar12 = pDVar10;
						}
						if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar10,DelegateUtl_CoolButtonEvent_TypeInfo);
							pcVar7 = (code *)swi(3);
							(*pcVar7)();
							return;
						}
					}
					thunk_FUN_180331db0(&pCVar4->OnGroupExited,pDVar12);
					pCVar6 = this->BtnClose;
					if (pCVar6 != (CoolButton_o *)0x0) {
						pDVar12 = pCVar6->OnClicked;
						pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_CharSelectUI_OnCloseClicked__);
						pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar11);
						pDVar12 = pDVar14;
						if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pCVar6->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
						}
						else {
							pDVar13 = pDVar14;
							if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar13 = pDVar10;
							}
							if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar10);
								pcVar7 = (code *)swi(3);
								(*pcVar7)();
								return;
							}
							pCVar6->OnClicked = pDVar13;
							if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar12 = pDVar10;
							}
							if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
								pcVar7 = (code *)swi(3);
								(*pcVar7)();
								return;
							}
						}
						thunk_FUN_180331db0(&pCVar6->OnClicked,pDVar12);
						pCVar6 = this->BtnStats;
						if (pCVar6 != (CoolButton_o *)0x0) {
							pDVar12 = pCVar6->OnClicked;
							pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
							System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_CharSelectUI_OnStatsClicked__);
							pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar11);
							pDVar12 = pDVar14;
							if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								pCVar6->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
							}
							else {
								pDVar13 = pDVar14;
								if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar13 = pDVar10;
								}
								if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar10);
									pcVar7 = (code *)swi(3);
									(*pcVar7)();
									return;
								}
								pCVar6->OnClicked = pDVar13;
								if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar12 = pDVar10;
								}
								if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
									pcVar7 = (code *)swi(3);
									(*pcVar7)();
									return;
								}
							}
							thunk_FUN_180331db0(&pCVar6->OnClicked,pDVar12);
							pCVar6 = this->BtnSelect;
							if (pCVar6 != (CoolButton_o *)0x0) {
								pDVar12 = pCVar6->OnClicked;
								pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
								System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_CharSelectUI_OnSelectClicked__);
								pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar11);
								pDVar12 = pDVar14;
								if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									pCVar6->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
								}
								else {
									pDVar13 = pDVar14;
									if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar13 = pDVar10;
									}
									if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar10);
										pcVar7 = (code *)swi(3);
										(*pcVar7)();
										return;
									}
									pCVar6->OnClicked = pDVar13;
									if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar12 = pDVar10;
									}
									if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
										pcVar7 = (code *)swi(3);
										(*pcVar7)();
										return;
									}
								}
								thunk_FUN_180331db0(&pCVar6->OnClicked,pDVar12);
								pDVar12 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
								pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
								System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_CharSelectUI_OnResolutionChanged__);
								pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar11);
								if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
								}
								else {
									pDVar10 = pDVar14;
									if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar10 = pDVar12;
									}
									if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
										pcVar7 = (code *)swi(3);
										(*pcVar7)();
										return;
									}
									PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar10;
									pDVar10 = pDVar14;
									if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar10 = pDVar12;
									}
									if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
										pcVar7 = (code *)swi(3);
										(*pcVar7)();
										return;
									}
								}
								thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged);
								CharSelectUI__OnResolutionChanged(this);
								pCVar6 = this->BtnNextNGPlus;
								if (pCVar6 != (CoolButton_o *)0x0) {
									pDVar12 = pCVar6->OnClicked;
									pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
									System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_CharSelectUI_OnNextNGPlusClicked__);
									pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar11);
									pDVar12 = pDVar14;
									if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										pCVar6->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
									}
									else {
										pDVar13 = pDVar14;
										if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
											pDVar13 = pDVar10;
										}
										if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											FUN_1802b4830(pDVar10);
											pcVar7 = (code *)swi(3);
											(*pcVar7)();
											return;
										}
										pCVar6->OnClicked = pDVar13;
										if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
											pDVar12 = pDVar10;
										}
										if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
											pcVar7 = (code *)swi(3);
											(*pcVar7)();
											return;
										}
									}
									thunk_FUN_180331db0(&pCVar6->OnClicked,pDVar12);
									pCVar6 = this->BtnPrevNGPlus;
									if (pCVar6 != (CoolButton_o *)0x0) {
										pDVar12 = pCVar6->OnClicked;
										pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
										System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_CharSelectUI_OnPrevNGPlusClicked__);
										pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar11);
										if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											pCVar6->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
										}
										else {
											pDVar10 = pDVar14;
											if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
												pDVar10 = pDVar12;
											}
											if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												FUN_1802b4830(pDVar12);
												pcVar7 = (code *)swi(3);
												(*pcVar7)();
												return;
											}
											pCVar6->OnClicked = pDVar10;
											pDVar10 = pDVar14;
											if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
												pDVar10 = pDVar12;
											}
											if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
												FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
												pcVar7 = (code *)swi(3);
												(*pcVar7)();
												return;
											}
										}
										thunk_FUN_180331db0(&pCVar6->OnClicked);
										pCVar6 = this->BtnLeaderboards;
										if ((pCVar6 != (CoolButton_o *)0x0) && (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar6),__this_01 != (UnityEngine_GameObject_o *)0x0)) {
											UnityEngine_GameObject__SetActive(__this_01,true);
											pCVar6 = this->BtnLeaderboards;
											if (pCVar6 != (CoolButton_o *)0x0) {
												pDVar12 = pCVar6->OnClicked;
												pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
												System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_CharSelectUI_OnLBClicked__);
												pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar11);
												if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
													pCVar6->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
												}
												else {
													pDVar10 = pDVar14;
													if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
														pDVar10 = pDVar12;
													}
													if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
														FUN_1802b4830(pDVar12);
														pcVar7 = (code *)swi(3);
														(*pcVar7)();
														return;
													}
													pCVar6->OnClicked = pDVar10;
													if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
														pDVar14 = pDVar12;
													}
													if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
														FUN_1802b4830(pDVar12);
														pcVar7 = (code *)swi(3);
														(*pcVar7)();
														return;
													}
												}
												if (_DAT_183459b48 != 0) {
													uVar15 = (uint)((ulonglong)&pCVar6->OnClicked >> 0xc);
													puVar1 = (ulonglong *)((ulonglong)((uVar15 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
													do {
														uVar3 = *puVar1;
														LOCK();
														uVar2 = *puVar1;
														if (uVar3 == uVar2) {
															*puVar1 = uVar3 | 1L << (uVar15 & 0x3f);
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
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x510F70 Offset: 0x510370 VA: 0x180510F70
	private void Start()
	{
		// Ghidra: void CharSelectUI__Start(CharSelectUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		InputMgr_o *pIVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_1834425d9 == '\0') {
			FUN_1802b54c0(&Method_CharSelectUI_OnInputChanged__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_1834425d9 = '\x01';
		}
		pIVar4 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar4 == (InputMgr_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pIVar4->OnInputTypeChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_CharSelectUI_OnInputChanged__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pIVar4->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
			pIVar4->OnInputTypeChanged = pDVar7;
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
			uVar8 = (uint)((ulonglong)&pIVar4->OnInputTypeChanged >> 0xc);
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

	// RVA: 0x50F7D0 Offset: 0x50EBD0 VA: 0x18050F7D0
	private void OnDestroy()
	{
		// Ghidra: void CharSelectUI__OnDestroy(CharSelectUI_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		System_Action_o *pSVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;

		if (DAT_1834425da == '\0') {
			FUN_1802b54c0(&Method_CharSelectUI_OnInputChanged__);
			FUN_1802b54c0(&Method_CharSelectUI_OnResolutionChanged__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834425da = '\x01';
		}
		pDVar7 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_CharSelectUI_OnResolutionChanged__);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar4);
		pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
		if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar6 = pDVar7;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
			pDVar6 = pDVar7;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged);
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pDVar5 = pIVar1->OnInputTypeChanged;
			pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_CharSelectUI_OnInputChanged__);
			pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar4);
			if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pIVar1->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar6 = pDVar7;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar6 = pDVar5;
				}
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pIVar1->OnInputTypeChanged = pDVar6;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar5;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
			thunk_FUN_180331db0(&pIVar1->OnInputTypeChanged,pDVar7);
		}
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnInputChanged()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x50FF30 Offset: 0x50F330 VA: 0x18050FF30
	private void OnResolutionChanged()
	{
		// Ghidra: void CharSelectUI__OnResolutionChanged(CharSelectUI_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_UI_GridLayoutGroup_o *pUVar2;
		CoolSelectableWrapper_o *pCVar3;
		UnityEngine_RectOffset_o *pUVar4;
		SlidingPanel_o *__this_00;
		CoolButton_o *__this_01;
		code *pcVar5;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2Int_Fields UVar6;
		int32_t iVar7;
		int iVar8;
		int32_t iVar9;
		UnityEngine_RectTransform_o *pUVar10;
		UnityEngine_RectTransform_o *__this_02;
		float fVar11;
		UnityEngine_Vector2_o value_00;
		UnityEngine_Vector2_Fields value_01;
		float fVar12;
		float fVar13;
		float fVar14;
		UnityEngine_Vector2_Fields value_02;
		UnityEngine_Vector2_o value_03;

		if (DAT_1834425db == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834425db = '\x01';
		}
		pUVar2 = this->CharGrid;
		if (DAT_1834420c3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_1834420c3 = '\x01';
		}
		fVar13 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
		fVar14 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
		fVar12 = PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale * 115.0 + 10.0;
		value_00.x = fVar12 * fVar13;
		if (pUVar2 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
			value_00.y = fVar12 * fVar14;
			UnityEngine_UI_GridLayoutGroup__set_cellSize(pUVar2,value_00);
			pUVar2 = this->CharGrid;
			if (pUVar2 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
				iVar8 = 3;
				iVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sUIScale;
				fVar13 = pUVar2->m_Spacing.x;
				if (0.75 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio) {
					iVar7 = UnityEngine_Screen__get_width();
					iVar8 = 3;
					if ((float)iVar7 - (float)iVar1 * fVar13 * 3.0 < (float)(PlayerPrefsMgr_TypeInfo->static_fields->sUIScale * 0x122)) {
						iVar8 = 2;
					}
				}
				pCVar3 = this->BtnWrapper;
				if (pCVar3 != (CoolSelectableWrapper_o *)0x0) {
					UVar6.m_Y = 10;
					UVar6.m_X = iVar8;
					pCVar3->GridSize.fields = UVar6;
					pUVar2 = this->CharGrid;
					if (pUVar2 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
						pUVar4 = pUVar2->super.m_Padding;
						fVar13 = pUVar2->m_Spacing.x;
						fVar14 = (float)pUVar2->m_Constraint;
						if (pUVar4 != (UnityEngine_RectOffset_o *)0x0) {
							iVar7 = UnityEngine_RectOffset__get_left(pUVar4);
							pUVar2 = this->CharGrid;
							if ((pUVar2 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) && (pUVar4 = pUVar2->super.m_Padding, pUVar4 != (UnityEngine_RectOffset_o *)0x0)) {
								iVar9 = UnityEngine_RectOffset__get_right(pUVar4);
								__this_00 = this->SldPanelDetails;
								fVar12 = 320.0;
								value_02.x = 300.0;
								value_02.y = 0.0;
								value_03.x = (float)iVar9 + (float)(iVar8 + -1) * fVar14 + (float)iVar8 * fVar13 + (float)iVar7;
								if (__this_00 != (SlidingPanel_o *)0x0) {
									pUVar10 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_00,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
									__this_01 = this->BtnLeaderboards;
									if (__this_01 != (CoolButton_o *)0x0) {
										__this_02 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_01,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
										if (0.76 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio) {
											if (iVar8 == 2) {
												value_02.x = 190.0;
												value_02.y = 0.0;
											}
											else {
												value_02.x = 220.0;
												value_02.y = 0.0;
											}
											fVar12 = 290.0;
											if (__this_02 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805103de;
											value_01.x = 145.0;
											value_01.y = 0.0;
										}
										else {
											if (0.625 <= PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio) {
												fVar13 = (float)PlayerPrefsMgr_TypeInfo->static_fields->sUIScale;
												if (DAT_183441ed1 == '\0') {
													FUN_1802b54c0(&UnityEngine_Mathf_TypeInfo);
													DAT_183441ed1 = '\x01';
												}
												fVar14 = (float)((uint)fVar13 & 0x7fffffff);
												if (fVar14 <= 5.0) {
													fVar14 = 5.0;
												}
												fVar11 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
												fVar12 = fVar14 * 1e-06;
												if (fVar14 * 1e-06 <= fVar11) {
													fVar12 = fVar11;
												}
												if ((float)((uint)(5.0 - fVar13) & 0x7fffffff) < fVar12) {
													value_02.x = 250.0;
													value_02.y = 0.0;
												}
												else {
													value_02.x = 275.0;
													value_02.y = 0.0;
												}
												fVar12 = 300.0;
												if (__this_02 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805103de;
												value_01.x = 150.0;
												value_01.y = 0.0;
											}
											else {
												if (__this_02 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805103de;
												value_01.x = 155.0;
												value_01.y = 0.0;
											}
										}
										UnityEngine_RectTransform__set_anchoredPosition(__this_02,(UnityEngine_Vector2_o)value_01);
										if (pUVar10 != (UnityEngine_RectTransform_o *)0x0) {
											value.y = 350.0;
											value.x = fVar12;
											UnityEngine_RectTransform__set_sizeDelta(pUVar10,value);
											UnityEngine_RectTransform__set_anchoredPosition(pUVar10,(UnityEngine_Vector2_o)value_02);
											pUVar10 = this->XfmBacking;
											if (pUVar10 != (UnityEngine_RectTransform_o *)0x0) {
												value_03.y = 0.0;
												UnityEngine_RectTransform__set_sizeDelta(pUVar10,value_03);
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
	LAB_1805103de:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x50D700 Offset: 0x50CB00 VA: 0x18050D700 Slot: 24
	public override void Activate()
	{
		// Ghidra: void CharSelectUI__Activate(CharSelectUI_o *this, MethodInfo *method)
		int32_t *piVar1;
		SlidingPanel_o *__this_00;
		CharInfoPanel_o *__this_01;
		System_Collections_Generic_List_CharType__o *pSVar2;
		System_Collections_Generic_List_int__o *__this_02;
		InfoDB_o *pIVar3;
		CharInfo_array *pCVar4;
		CharInfo_o *pCVar5;
		CoolButtonGroup_o *pCVar6;
		CharMetaInst_array *pCVar7;
		longlong lVar8;
		UpgradeMgr_o *pUVar9;
		System_Collections_Generic_List_CharInfo__o *pSVar10;
		SaveMgr_o *pSVar11;
		CharMetaInst_o *__this_03;
		CoolSelectable_o *pCVar12;
		Il2CppClass *y;
		System_Collections_Generic_List_T__o *pSVar13;
		CoolSelectableWrapper_o *pCVar14;
		code *pcVar15;
		bool bVar16;
		uint uVar17;
		int32_t iVar18;
		UnityEngine_Transform_o *pUVar19;
		ObjectPool_T__o *pOVar20;
		UnityEngine_GameObject_o *pUVar21;
		CharSelectItem_o *pCVar22;
		FastPool_T__o *pFVar23;
		Il2CppObject *pIVar24;
		UnityEngine_Component_o *pUVar25;
		ObjectPool_CharSelectItem__o *pOVar26;
		MetaSaveData_o *pMVar27;
		longlong lVar28;
		uint uVar29;
		uint index;

		if (DAT_1834425dc == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharSelectItem>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharSelectItem>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&Method_ObjectPool<CharSelectItem>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_ObjectPool<CharSelectItem>_DisableAt__);
			FUN_1802b54c0(&Method_ObjectPool<CharSelectItem>_Get__);
			FUN_1802b54c0(&Method_ObjectPool<CharSelectItem>__ctor__);
			FUN_1802b54c0(&Method_ObjectPool<CharSelectItem>_get_Count__);
			FUN_1802b54c0(&Method_ObjectPool<CharSelectItem>_get_Item__);
			FUN_1802b54c0(&ObjectPool<CharSelectItem>_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_1834425dc = '\x01';
		}
		OverlayUI__Activate((OverlayUI_o *)this);
		if (this->ItemPool == (ObjectPool_CharSelectItem__o *)0x0) {
			pCVar22 = this->PrefabItem;
			pOVar20 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<CharSelectItem>_TypeInfo);
			ObjectPool<object>___ctor(pOVar20,(Il2CppObject *)pCVar22,(MethodInfo_AEB880 *)Method_ObjectPool<CharSelectItem>__ctor__);
			this->ItemPool = (ObjectPool_CharSelectItem__o *)pOVar20;
			thunk_FUN_180331db0(&this->ItemPool,pOVar20);
		}
		else {
			pOVar20 = (ObjectPool_T__o *)this->ItemPool;
			pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			ObjectPool<object>__DisableAllAndSetParent(pOVar20,pUVar19,(MethodInfo_AE9AD0 *)Method_ObjectPool<CharSelectItem>_DisableAllAndSetParent__);
		}
		__this_00 = this->SldPanelDetails;
		if (__this_00 != (SlidingPanel_o *)0x0) {
			index = 0;
			SlidingPanel__AnimateEntry(__this_00,2,0.15,0.2);
			__this_01 = this->DetailsPanel;
			if ((__this_01 != (CharInfoPanel_o *)0x0) && (pUVar21 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01),pUVar21 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar21,false);
				pUVar21 = this->WrapperNoneSelected;
				if (pUVar21 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar21,true);
					pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
					uVar29 = index;
					if (pMVar27 != (MetaSaveData_o *)0x0) {
						while (pSVar2 = pMVar27->CharUnlockOrder,pSVar2 != (System_Collections_Generic_List_CharType__o *)0x0) {
							if (pSVar2->_size <= (int)uVar29) {
								lVar28 = 0x20;
								uVar29 = index;
								goto LAB_18050da30;
							}
							pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
							if ((pMVar27 == (MetaSaveData_o *)0x0) || (__this_02 = (System_Collections_Generic_List_int__o *)pMVar27->CharUnlockOrder,__this_02 == (System_Collections_Generic_List_int__o *)0x0)) break;
							uVar17 = System_Collections_Generic_List<int>__get_Item(__this_02,uVar29,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
							if ((int)uVar17 < 0x1f) {
								pIVar3 = InfoDB_TypeInfo->static_fields->I;
								if ((pIVar3 == (InfoDB_o *)0x0) || (pCVar4 = pIVar3->Chars, pCVar4 == (CharInfo_array *)0x0)) break;
								if (*(uint *)&pCVar4->max_length <= uVar17) goto LAB_18050e005;
								pCVar5 = pCVar4->m_Items[(int)uVar17];
								if (pCVar5 == (CharInfo_o *)0x0) break;
								bVar16 = CharInfo__IncludeInGame(pCVar5);
								if (bVar16) {
									pCVar6 = this->BtnGrp;
									pOVar20 = (ObjectPool_T__o *)this->ItemPool;
									if (((pCVar6 == (CoolButtonGroup_o *)0x0) || (pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pCVar6),pOVar20 == (ObjectPool_T__o *)0x0)) || (pCVar22 = (CharSelectItem_o *)ObjectPool<object>__Get(pOVar20,pUVar19,(MethodInfo_AEA800 *)Method_ObjectPool<CharSelectItem>_Get__),pCVar22 == (CharSelectItem_o *)0x0)) break;
									CharSelectItem__Init(pCVar22,pCVar5);
								}
							}
							uVar29 = uVar29 + 1;
							pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
							if (pMVar27 == (MetaSaveData_o *)0x0) break;
						}
					}
				}
			}
		}
		goto LAB_18050e00b;
	LAB_18050df52:
		pSVar13 = pOVar26->Pool;
		if (pSVar13 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_18050e00b;
		if (pSVar13->_size <= (int)index) {
			pCVar14 = this->BtnWrapper;
			if (pCVar14 != (CoolSelectableWrapper_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pCVar14->Select(4) /*virtual slot 15*/;
				return;
			}
			goto LAB_18050e00b;
		}
		pOVar26 = this->ItemPool;
		if ((((pOVar26 == (ObjectPool_CharSelectItem__o *)0x0) || (pSVar13 = pOVar26->Pool, pSVar13 == (System_Collections_Generic_List_T__o *)0x0)) || (pUVar25 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar13,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CharSelectItem>_get_Item__),pUVar25 == (UnityEngine_Component_o *)0x0)) || (pUVar19 = UnityEngine_Component__get_transform(pUVar25),pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_18050e00b;
		UnityEngine_Transform__SetAsLastSibling(pUVar19);
		pOVar26 = this->ItemPool;
		index = index + 1;
		if (pOVar26 == (ObjectPool_CharSelectItem__o *)0x0) goto LAB_18050e00b;
		goto LAB_18050df52;
		while( true ) {
			if (*(uint *)&pCVar7->max_length <= uVar29) goto LAB_18050e005;
			lVar8 = *(longlong *)((longlong)pCVar7->m_Items + lVar28 + -0x20);
			pIVar3 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar3 == (InfoDB_o *)0x0) || (pCVar4 = pIVar3->Chars, pCVar4 == (CharInfo_array *)0x0)) goto LAB_18050e00b;
			if (*(uint *)&pCVar4->max_length <= uVar29) goto LAB_18050e005;
			pCVar5 = *(CharInfo_o **)((longlong)pCVar4->m_Items + lVar28 + -0x20);
			if (pCVar5 == (CharInfo_o *)0x0) goto LAB_18050e00b;
			bVar16 = CharInfo__IncludeInGame(pCVar5);
			if (bVar16) {
				if (lVar8 == 0) goto LAB_18050e00b;
				if (*(char *)(lVar8 + 0x40) == '\0') {
					pCVar6 = this->BtnGrp;
					pOVar20 = (ObjectPool_T__o *)this->ItemPool;
					if (((pCVar6 == (CoolButtonGroup_o *)0x0) || (pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pCVar6),pOVar20 == (ObjectPool_T__o *)0x0)) || (pCVar22 = (CharSelectItem_o *)ObjectPool<object>__Get(pOVar20,pUVar19,(MethodInfo_AEA800 *)Method_ObjectPool<CharSelectItem>_Get__),pCVar22 == (CharSelectItem_o *)0x0)) goto LAB_18050e00b;
					CharSelectItem__Init(pCVar22,pCVar5);
				}
			}
			uVar29 = uVar29 + 1;
			lVar28 = lVar28 + 8;
			if (0x117 < lVar28) break;
	LAB_18050da30:
			pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar27 == (MetaSaveData_o *)0x0) || (pCVar7 = pMVar27->Chars, pCVar7 == (CharMetaInst_array *)0x0)) goto LAB_18050e00b;
		}
		this->super.DefaultFocus = (CoolSelectable_o *)0x0;
		thunk_FUN_180331db0(&this->super.DefaultFocus);
		if (this->IsSelectingFusion == false) {
			pUVar9 = UpgradeMgr_TypeInfo->static_fields->I;
			if ((pUVar9 != (UpgradeMgr_o *)0x0) && (pSVar10 = pUVar9->ComboChars,pSVar10 != (System_Collections_Generic_List_CharInfo__o *)0x0)) {
				iVar18 = pSVar10->_size;
				piVar1 = &pSVar10->_version;
				*piVar1 = *piVar1 + 1;
				pSVar10->_size = 0;
				if (0 < iVar18) {
					System_Array__Clear((System_Array_o *)pSVar10->_items,0,iVar18);
				}
	LAB_18050db92:
				pFVar23 = (FastPool_T__o *)this->ItemPool;
				uVar29 = index;
				if (pFVar23 != (FastPool_T__o *)0x0) {
					while (iVar18 = FastPool<object>__get_Count__ICF9(pFVar23,(MethodInfo_AEC120 *)Method_ObjectPool<CharSelectItem>_get_Count__),(int)uVar29 < iVar18) {
						pSVar11 = SaveMgr_TypeInfo->static_fields->I;
						if ((pSVar11 == (SaveMgr_o *)0x0) || (pMVar27 = pSVar11->MetaSave, pMVar27 == (MetaSaveData_o *)0x0)) goto LAB_18050e00b;
						pFVar23 = (FastPool_T__o *)this->ItemPool;
						pCVar7 = pMVar27->Chars;
						if ((pFVar23 == (FastPool_T__o *)0x0) || (((pIVar24 = FastPool<object>__get_Item__ICF3(pFVar23,uVar29,(MethodInfo_AEC140 *)Method_ObjectPool<CharSelectItem>_get_Item__),pIVar24 == (Il2CppObject *)0x0 || (pIVar24[4].klass == (Il2CppClass *)0x0)) || (pCVar7 == (CharMetaInst_array *)0x0)))) goto LAB_18050e00b;
						uVar17 = *(uint *)&((pIVar24[4].klass)->_1).parent;
						if (*(uint *)&pCVar7->max_length <= uVar17) {
	LAB_18050e005:
							FUN_1802b5700();
							pcVar15 = (code *)swi(3);
							(*pcVar15)();
							return;
						}
						__this_03 = pCVar7->m_Items[(int)uVar17];
						if (__this_03 == (CharMetaInst_o *)0x0) goto LAB_18050e00b;
						bVar16 = CharMetaInst__CanBeSentToBattle(__this_03);
						if ((bVar16) && (__this_03->IsUnlocked != false)) {
							pCVar12 = this->super.DefaultFocus;
							bVar16 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar12,(UnityEngine_Object_o *)0x0);
							if (bVar16) {
								pFVar23 = (FastPool_T__o *)this->ItemPool;
								if ((pFVar23 == (FastPool_T__o *)0x0) || (pIVar24 = FastPool<object>__get_Item__ICF3(pFVar23,uVar29,(MethodInfo_AEC140 *)Method_ObjectPool<CharSelectItem>_get_Item__),pIVar24 == (Il2CppObject *)0x0)) goto LAB_18050e00b;
								this->super.DefaultFocus = (CoolSelectable_o *)pIVar24[2].klass;
								thunk_FUN_180331db0(&this->super.DefaultFocus);
							}
						}
						else {
							pFVar23 = (FastPool_T__o *)this->ItemPool;
							if ((pFVar23 == (FastPool_T__o *)0x0) || ((pUVar25 = (UnityEngine_Component_o *)FastPool<object>__get_Item__ICF3(pFVar23,uVar29,(MethodInfo_AEC140 *)Method_ObjectPool<CharSelectItem>_get_Item__),pUVar25 == (UnityEngine_Component_o *)0x0 || (pUVar19 = UnityEngine_Component__get_transform(pUVar25),pUVar19 == (UnityEngine_Transform_o *)0x0)))) goto LAB_18050e00b;
							UnityEngine_Transform__SetAsLastSibling(pUVar19);
						}
						pFVar23 = (FastPool_T__o *)this->ItemPool;
						uVar29 = uVar29 + 1;
						if (pFVar23 == (FastPool_T__o *)0x0) goto LAB_18050e00b;
					}
					pOVar26 = this->ItemPool;
					if (pOVar26 != (ObjectPool_CharSelectItem__o *)0x0) goto LAB_18050df52;
				}
			}
		}
		else {
			pFVar23 = (FastPool_T__o *)this->ItemPool;
			uVar29 = index;
			while (pFVar23 != (FastPool_T__o *)0x0) {
				iVar18 = FastPool<object>__get_Count__ICF9(pFVar23,(MethodInfo_AEC120 *)Method_ObjectPool<CharSelectItem>_get_Count__);
				if (iVar18 <= (int)uVar29) goto LAB_18050db92;
				pUVar9 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar9 == (UpgradeMgr_o *)0x0) break;
				pFVar23 = (FastPool_T__o *)this->ItemPool;
				pCVar5 = pUVar9->CurChar;
				if ((pFVar23 == (FastPool_T__o *)0x0) || (pIVar24 = FastPool<object>__get_Item__ICF3(pFVar23,uVar29,(MethodInfo_AEC140 *)Method_ObjectPool<CharSelectItem>_get_Item__),pIVar24 == (Il2CppObject *)0x0)) break;
				y = pIVar24[4].klass;
				bVar16 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar5,(UnityEngine_Object_o *)y);
				if (bVar16) {
					pOVar20 = (ObjectPool_T__o *)this->ItemPool;
					if (pOVar20 == (ObjectPool_T__o *)0x0) break;
					ObjectPool<object>__DisableAt(pOVar20,uVar29,(MethodInfo_AE9DF0 *)Method_ObjectPool<CharSelectItem>_DisableAt__);
					uVar29 = uVar29 - 1;
				}
				else {
					pUVar9 = UpgradeMgr_TypeInfo->static_fields->I;
					if (pUVar9 == (UpgradeMgr_o *)0x0) break;
					pFVar23 = (FastPool_T__o *)this->ItemPool;
					pCVar5 = pUVar9->CurChar;
					if (((pFVar23 == (FastPool_T__o *)0x0) || (pIVar24 = FastPool<object>__get_Item__ICF3(pFVar23,uVar29,(MethodInfo_AEC140 *)Method_ObjectPool<CharSelectItem>_get_Item__), pIVar24 == (Il2CppObject *)0x0)) || (pCVar5 == (CharInfo_o *)0x0)) break;
					bVar16 = CharInfo__CanCombine(pCVar5,(CharInfo_o *)pIVar24[4].klass);
					if (bVar16) {
						pCVar12 = this->super.DefaultFocus;
						bVar16 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar12,(UnityEngine_Object_o *)0x0);
						if (bVar16) {
							pFVar23 = (FastPool_T__o *)this->ItemPool;
							if ((pFVar23 == (FastPool_T__o *)0x0) || (pIVar24 = FastPool<object>__get_Item__ICF3(pFVar23,uVar29,(MethodInfo_AEC140 *)Method_ObjectPool<CharSelectItem>_get_Item__),pIVar24 == (Il2CppObject *)0x0)) break;
							this->super.DefaultFocus = (CoolSelectable_o *)pIVar24[2].klass;
							thunk_FUN_180331db0(&this->super.DefaultFocus);
						}
					}
					else {
						pFVar23 = (FastPool_T__o *)this->ItemPool;
						if (((pFVar23 == (FastPool_T__o *)0x0) || (pUVar25 = (UnityEngine_Component_o *)FastPool<object>__get_Item__ICF3(pFVar23,uVar29,(MethodInfo_AEC140 *)Method_ObjectPool<CharSelectItem>_get_Item__),pUVar25 == (UnityEngine_Component_o *)0x0)) || (pUVar19 = UnityEngine_Component__get_transform(pUVar25),pUVar19 == (UnityEngine_Transform_o *)0x0)) break;
						UnityEngine_Transform__SetAsLastSibling(pUVar19);
					}
				}
				uVar29 = uVar29 + 1;
				pFVar23 = (FastPool_T__o *)this->ItemPool;
			}
		}
	LAB_18050e00b:
		FUN_1802b5710();
		pcVar15 = (code *)swi(3);
		(*pcVar15)();
		return;
	}

	// RVA: 0x50F050 Offset: 0x50E450 VA: 0x18050F050 Slot: 38
	protected override void MyUpdate()
	{
		// Ghidra: void CharSelectUI__MyUpdate(CharSelectUI_o *this, MethodInfo *method)
		uint uVar1;
		InputMgr_o *pIVar2;
		CharSelectItem_o *pCVar3;
		CharInfo_o *pCVar4;
		CharStatsUI_o *pCVar5;
		CoolButton_o *pCVar6;
		SaveMgr_o *pSVar7;
		CharMetaInst_array *pCVar8;
		LeaderboardUI_o *pLVar9;
		MetaSaveData_o *pMVar10;
		code *pcVar11;
		bool bVar12;
		int32_t iVar13;
		int32_t iVar14;
		CharMetaInst_o *pCVar15;
		UnityEngine_EventSystems_EventSystem_o *__this_00;
		UnityEngine_GameObject_o *__this_01;
		int iVar16;

		if (DAT_1834425dd == '\0') {
			FUN_1802b54c0(&CharStatsUI_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834425dd = '\x01';
		}
		bVar12 = OverlayUI__IsActiveOverlay((OverlayUI_o *)this);
		if (!bVar12) {
			return;
		}
		OverlayUI__MyUpdate((OverlayUI_o *)this);
		pIVar2 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar2 == (InputMgr_o *)0x0) goto LAB_18050f651;
		bVar12 = InputMgr__IsFaceBtnDown(pIVar2,0);
		if (bVar12) {
			pCVar3 = this->_selectedItem;
			bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar3,(UnityEngine_Object_o *)0x0);
			if (bVar12) {
				pCVar3 = this->_selectedItem;
				if (((pCVar3 == (CharSelectItem_o *)0x0) || (pCVar4 = pCVar3->TgtInfo, pCVar4 == (CharInfo_o *)0x0)) || (pCVar15 = CharInfo__GetInst(pCVar4), pCVar15 == (CharMetaInst_o *)0x0)) goto LAB_18050f651;
				if (pCVar15->IsUnlocked != false) {
					pCVar5 = CharStatsUI_TypeInfo->static_fields->I;
					if (pCVar5 == (CharStatsUI_o *)0x0) goto LAB_18050f651;
					bVar12 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pCVar5);
					if (bVar12) {
						pCVar5 = CharStatsUI_TypeInfo->static_fields->I;
						if (pCVar5 == (CharStatsUI_o *)0x0) goto LAB_18050f651;
						pCVar5->Deactivate() /*virtual slot 25*/;
						pCVar3 = this->_selectedItem;
						if ((pCVar3 == (CharSelectItem_o *)0x0) || (pCVar6 = pCVar3->Btn, pCVar6 == (CoolButton_o *)0x0)) goto LAB_18050f651;
						(*(pCVar6->klass->vtable)._15_Select.methodPtr)(pCVar6,4);
					}
					else {
						if (DAT_1834425e6 == '\0') {
							FUN_1802b54c0(&CharStatsUI_TypeInfo);
							FUN_1802b54c0(&SaveMgr_TypeInfo);
							DAT_1834425e6 = '\x01';
						}
						pCVar5 = CharStatsUI_TypeInfo->static_fields->I;
						pSVar7 = SaveMgr_TypeInfo->static_fields->I;
						if (((pSVar7 == (SaveMgr_o *)0x0) || (pMVar10 = pSVar7->MetaSave, pMVar10 == (MetaSaveData_o *)0x0)) || ((pCVar3 = this->_selectedItem, pCVar3 == (CharSelectItem_o *)0x0 || ((pCVar4 = pCVar3->TgtInfo, pCVar4 == (CharInfo_o *)0x0 || (pCVar8 = pMVar10->Chars, pCVar8 == (CharMetaInst_array *)0x0)))))) goto LAB_18050f651;
						uVar1 = pCVar4->Type;
						if (*(uint *)&pCVar8->max_length <= uVar1) {
							FUN_1802b5700();
							pcVar11 = (code *)swi(3);
							(*pcVar11)();
							return;
						}
						if (pCVar5 == (CharStatsUI_o *)0x0) goto LAB_18050f651;
						CharStatsUI__Activate(pCVar5,pCVar8->m_Items[(int)uVar1]);
						pCVar3 = this->_selectedItem;
						if (pCVar3 == (CharSelectItem_o *)0x0) goto LAB_18050f651;
						this->super.DefaultFocus = (CoolSelectable_o *)pCVar3->Btn;
						thunk_FUN_180331db0(&this->super.DefaultFocus);
						__this_00 = UnityEngine_EventSystems_EventSystem__get_current();
						if (__this_00 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_18050f651;
						UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(__this_00,(UnityEngine_GameObject_o *)0x0);
					}
				}
			}
		}
		pIVar2 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar2 == (InputMgr_o *)0x0) goto LAB_18050f651;
		bVar12 = InputMgr__IsFaceBtnDown(pIVar2,3);
		if (bVar12) {
			if (DAT_1834425eb == '\0') {
				FUN_1802b54c0(&LeaderboardUI_TypeInfo);
				DAT_1834425eb = '\x01';
			}
			pCVar3 = this->_selectedItem;
			if (((pCVar3 == (CharSelectItem_o *)0x0) || (pCVar4 = pCVar3->TgtInfo, pCVar4 == (CharInfo_o *)0x0)) || (pLVar9 = LeaderboardUI_TypeInfo->static_fields->I, pLVar9 == (LeaderboardUI_o *)0x0)) goto LAB_18050f651;
			LeaderboardUI__Activate(pLVar9,pCVar4->Type);
			pCVar3 = this->_selectedItem;
			if (pCVar3 == (CharSelectItem_o *)0x0) goto LAB_18050f651;
			pLVar9 = LeaderboardUI_TypeInfo->static_fields->I;
			if (pLVar9 == (LeaderboardUI_o *)0x0) goto LAB_18050f651;
			pLVar9->super.SelectOnDeactivate = (CoolSelectable_o *)pCVar3->Btn;
			thunk_FUN_180331db0(&pLVar9->super.SelectOnDeactivate);
		}
		pCVar3 = this->_selectedItem;
		bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar3,(UnityEngine_Object_o *)0x0);
		if (!bVar12) {
			return;
		}
		pIVar2 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar2 == (InputMgr_o *)0x0) goto LAB_18050f651;
		bVar12 = InputMgr__IsBtnDown(pIVar2,1);
		if (bVar12) {
			if (DAT_1834425ea == '\0') {
				FUN_1802b54c0(&MetaSaveData_TypeInfo);
				DAT_1834425ea = '\x01';
			}
			pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar10 == (MetaSaveData_o *)0x0) goto LAB_18050f651;
			iVar13 = MetaSaveData__GetLatestNGPlusLevel(pMVar10,true);
			iVar16 = this->_previewNGPlus;
			if (this->_previewLvlSet == 0) {
				if (iVar16 < 1) goto LAB_18050f4f2;
				if ((iVar13 < iVar16 + -1) || (bVar12 = DLCUtl__CanAccessDLC(0), !bVar12)) {
					iVar16 = this->_previewNGPlus + -1;
					goto LAB_18050f4e5;
				}
				iVar13 = 1;
				iVar16 = this->_previewNGPlus + -1;
			}
			else {
	LAB_18050f4e5:
				iVar13 = 0;
			}
			CharSelectUI__SetNGPlusPreview(this,iVar13,iVar16);
		}
	LAB_18050f4f2:
		pIVar2 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar2 == (InputMgr_o *)0x0) {
	LAB_18050f651:
			FUN_1802b5710();
			pcVar11 = (code *)swi(3);
			(*pcVar11)();
			return;
		}
		bVar12 = InputMgr__IsBtnDown(pIVar2,3);
		if (!bVar12) {
			return;
		}
		pCVar6 = this->BtnNextNGPlus;
		if ((pCVar6 == (CoolButton_o *)0x0) || (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar6),__this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18050f651;
		bVar12 = UnityEngine_GameObject__get_activeSelf(__this_01);
		if (!bVar12) {
			return;
		}
		if (DAT_1834425e9 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834425e9 = '\x01';
		}
		pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar10 == (MetaSaveData_o *)0x0) goto LAB_18050f651;
		iVar13 = MetaSaveData__GetLatestNGPlusLevel(pMVar10,false);
		pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar10 == (MetaSaveData_o *)0x0) goto LAB_18050f651;
		iVar14 = MetaSaveData__GetLatestNGPlusLevel(pMVar10,true);
		if (this->_previewLvlSet == 0) {
			bVar12 = DLCUtl__CanAccessDLC(0);
			iVar16 = this->_previewNGPlus;
			if (bVar12) {
				if (iVar16 <= iVar14) {
					iVar13 = 1;
					goto LAB_18050f61c;
				}
				if (iVar13 < iVar16 + 1) {
					return;
				}
				iVar16 = iVar16 + 1;
			}
			else {
				if (iVar13 < iVar16 + 1) {
					return;
				}
				iVar16 = iVar16 + 1;
			}
		}
		else {
			if (iVar13 < this->_previewNGPlus + 1) {
				return;
			}
			iVar16 = this->_previewNGPlus + 1;
		}
		iVar13 = 0;
	LAB_18050f61c:
		CharSelectUI__SetNGPlusPreview(this,iVar13,iVar16);
		return;
	}

	// RVA: 0x50E9F0 Offset: 0x50DDF0 VA: 0x18050E9F0 Slot: 25
	public override void Deactivate()
	{
		// Ghidra: void CharSelectUI__Deactivate(CharSelectUI_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		SlidingPanel_o *__this_01;
		code *pcVar1;

		if (DAT_1834425de == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_1834425de = '\x01';
		}
		OverlayUI__Deactivate((OverlayUI_o *)this);
		__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (BaseHoverPopup_o *)0x0) {
			BaseHoverPopup__HoverCharLevelCompleteItem(__this_00,(CharLevelCompleteItem_o *)0x0);
			__this_01 = this->SldPanelDetails;
			if (__this_01 != (SlidingPanel_o *)0x0) {
				SlidingPanel__AnimateExit(__this_01,0,0.15,0.2);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x50FA80 Offset: 0x50EE80 VA: 0x18050FA80
	private void OnGrpEntered(CoolButton btn)
	{
		// Ghidra: void CharSelectUI__OnGrpEntered(CharSelectUI_o *this, CoolButton_o *btn, MethodInfo *method)
		InputMgr_o *pIVar1;
		CharInfoPanel_o *__this_00;
		code *pcVar2;
		bool bVar3;
		UnityEngine_GameObject_o *__this_01;
		CharSelectItem_o *item;

		if (DAT_1834425df == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834425df = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType != 1) {
				return;
			}
			__this_00 = this->DetailsPanel;
			if ((__this_00 != (CharInfoPanel_o *)0x0) && (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),__this_01 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(__this_01,true);
				if (DAT_1834425e0 == '\0') {
					FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CharSelectItem>__);
					FUN_1802b54c0(&InputMgr_TypeInfo);
					FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
					DAT_1834425e0 = '\x01';
				}
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 != (InputMgr_o *)0x0) {
					if (pIVar1->LastControlType == 1) {
						if (btn == (CoolButton_o *)0x0) goto LAB_18050fbd3;
						item = (CharSelectItem_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)btn,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CharSelectItem>__);
						bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0);
						if (bVar3) {
							CharSelectUI__SelectItem(this,item);
						}
					}
					return;
				}
			}
		}
	LAB_18050fbd3:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x50FBE0 Offset: 0x50EFE0 VA: 0x18050FBE0
	private void OnGrpNav(CoolButton btnPrev, CoolButton btnNext)
	{
		// Ghidra: void CharSelectUI__OnGrpNav(CharSelectUI_o *this, CoolButton_o *btnPrev, CoolButton_o *btnNext, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		CharSelectItem_o *item;

		if (DAT_1834425e0 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CharSelectItem>__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834425e0 = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType == 1) {
				if (btnNext == (CoolButton_o *)0x0) goto LAB_18050fcae;
				item = (CharSelectItem_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)btnNext,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CharSelectItem>__);
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					CharSelectUI__SelectItem(this,item);
				}
			}
			return;
		}
	LAB_18050fcae:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnGrpExited(CoolButton btn)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x50F6E0 Offset: 0x50EAE0 VA: 0x18050F6E0
	private void OnCloseClicked()
	{
		// Ghidra: void CharSelectUI__OnCloseClicked(CharSelectUI_o *this, MethodInfo *method)
		int32_t *piVar1;
		int length;
		BaseMgr_o *pBVar2;
		UpgradeMgr_o *pUVar3;
		System_Collections_Generic_List_CharInfo__o *pSVar4;
		code *pcVar5;

		if (DAT_1834425e1 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_Clear__);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_1834425e1 = '\x01';
		}
		if (this->IsSelectingFusion == false) {
			pBVar2 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar2 != (BaseMgr_o *)0x0) {
				BaseMgr__SetState(pBVar2,0,false);
				return;
			}
		}
		else {
			pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
			if ((pUVar3 != (UpgradeMgr_o *)0x0) && (pSVar4 = pUVar3->ComboChars,pSVar4 != (System_Collections_Generic_List_CharInfo__o *)0x0)) {
				length = pSVar4->_size;
				piVar1 = &pSVar4->_version;
				*piVar1 = *piVar1 + 1;
				pSVar4->_size = 0;
				if (0 < length) {
					System_Array__Clear((System_Array_o *)pSVar4->_items,0,length);
				}
				pBVar2 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar2 != (BaseMgr_o *)0x0) {
					BaseMgr__SetState(pBVar2,0x14,false);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x510720 Offset: 0x50FB20 VA: 0x180510720 Slot: 26
	public override void OnUnderlayClicked()
	{
		// Ghidra: void CharSelectUI__OnUnderlayClicked(CharSelectUI_o *this, MethodInfo *method)
		CharSelectUI__OnCloseClicked(this);
		return;
	}

	// RVA: 0x50F660 Offset: 0x50EA60 VA: 0x18050F660 Slot: 37
	public override bool OnBPressed()
	{
		// Ghidra: bool CharSelectUI__OnBPressed(CharSelectUI_o *this, MethodInfo *method)
		InputMgr_o *__this_00;
		code *pcVar1;
		undefined uVar2;

		if (DAT_1834425e2 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834425e2 = '\x01';
		}
		CharSelectUI__OnCloseClicked(this);
		__this_00 = InputMgr_TypeInfo->static_fields->I;
		if (__this_00 != (InputMgr_o *)0x0) {
			InputMgr__ConsumeInputB(__this_00);
			return true;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}

	// RVA: 0x510730 Offset: 0x50FB30 VA: 0x180510730
	public void SelectItem(CharSelectItem item)
	{
		// Ghidra: void CharSelectUI__SelectItem(CharSelectUI_o *this, CharSelectItem_o *item, MethodInfo *method)
		uint uVar1;
		CharInfoPanel_o *pCVar2;
		MetaSaveData_o *pMVar3;
		CharInfo_o *pCVar4;
		CharMetaInst_array *pCVar5;
		CharMetaInst_o *c;
		InputMgr_o *__this_00;
		I2_Loc_Localize_o *pIVar6;
		ObjectPool_T__o *__this_01;
		code *pcVar7;
		bool bVar8;
		int32_t iVar9;
		UnityEngine_GameObject_o *pUVar10;

		if (DAT_1834425e3 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&Method_ObjectPool<CharLevelCompleteItem>_DisableAll__);
			FUN_1802b54c0(&StringLiteral_2994/*"char_locked"*/);
			DAT_1834425e3 = '\x01';
		}
		this->_selectedItem = item;
		thunk_FUN_180331db0(&this->_selectedItem);
		pCVar2 = this->DetailsPanel;
		if (pCVar2 != (CharInfoPanel_o *)0x0) {
			pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar2);
			if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar10,true);
				pUVar10 = this->WrapperNoneSelected;
				if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar10,false);
					pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
					if ((((pMVar3 != (MetaSaveData_o *)0x0) && (item != (CharSelectItem_o *)0x0)) && (pCVar4 = item->TgtInfo, pCVar4 != (CharInfo_o *)0x0)) && (pCVar5 = pMVar3->Chars, pCVar5 != (CharMetaInst_array *)0x0)) {
						uVar1 = pCVar4->Type;
						if (*(uint *)&pCVar5->max_length <= uVar1) {
							FUN_1802b5700();
							pcVar7 = (code *)swi(3);
							(*pcVar7)();
							return;
						}
						c = pCVar5->m_Items[(int)uVar1];
						__this_00 = InputMgr_TypeInfo->static_fields->I;
						if (__this_00 != (InputMgr_o *)0x0) {
							InputMgr__RunHaptics(__this_00,0.0);
							if ((c != (CharMetaInst_o *)0x0) && (pUVar10 = this->WrapperDetailsLocked,pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar10,c->IsUnlocked == false);
								pUVar10 = this->WrapperDetailsUnlocked;
								if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__SetActive(pUVar10,c->IsUnlocked);
									pCVar2 = this->DetailsPanel;
									if (pCVar2 != (CharInfoPanel_o *)0x0) {
										pIVar6 = pCVar2->LocName;
										if (c->IsUnlocked == false) {
											if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
												pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar6);
												if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
													UnityEngine_GameObject__SetActive(pUVar10,false);
													pIVar6 = this->LocReqDesc;
													if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
														I2_Loc_Localize__SetTerm__ICF2(pIVar6,"char_locked");
														return;
													}
												}
											}
										}
										else if (pIVar6 != (I2_Loc_Localize_o *)0x0) {
											pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar6);
											if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
												UnityEngine_GameObject__SetActive(pUVar10,true);
												pCVar2 = this->DetailsPanel;
												if (pCVar2 != (CharInfoPanel_o *)0x0) {
													CharInfoPanel__SetChar(pCVar2,c);
													__this_01 = (ObjectPool_T__o *)this->LvlItemPool;
													if (__this_01 != (ObjectPool_T__o *)0x0) {
														ObjectPool<object>__DisableAll(__this_01,(MethodInfo_AE9C40 *)Method_ObjectPool<CharLevelCompleteItem>_DisableAll__);
														if (this->_previewNGPlus != -1) {
															CharSelectUI__SetNGPlusPreview(this,this->_previewLvlSet,this->_previewNGPlus);
															return;
														}
														bVar8 = DLCUtl__CanAccessDLC(0);
														pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
														if (bVar8) {
															if (pMVar3 != (MetaSaveData_o *)0x0) {
																iVar9 = MetaSaveData__GetLatestNGPlusLevel(pMVar3,true);
																CharSelectUI__SetNGPlusPreview(this,1,iVar9);
																return;
															}
														}
														else if (pMVar3 != (MetaSaveData_o *)0x0) {
															iVar9 = MetaSaveData__GetLatestNGPlusLevel(pMVar3,false);
															CharSelectUI__SetNGPlusPreview(this,0,iVar9);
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
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x50E940 Offset: 0x50DD40 VA: 0x18050E940
	public void ClickItem(CharSelectItem item)
	{
		// Ghidra: void CharSelectUI__ClickItem(CharSelectUI_o *this, CharSelectItem_o *item, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;

		if (DAT_1834425e4 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834425e4 = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType != 1) {
				CharSelectUI__SelectItem(this,item);
				return;
			}
			this->_selectedItem = item;
			thunk_FUN_180331db0(&this->_selectedItem);
			CharSelectUI__OnSelectClicked(this);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x50EA80 Offset: 0x50DE80 VA: 0x18050EA80
	private void GoToLevelSelect()
	{
		// Ghidra: void CharSelectUI__GoToLevelSelect(CharSelectUI_o *this, MethodInfo *method)
		int32_t *piVar1;
		MetaSaveData_o *pMVar2;
		CharSelectItem_o *pCVar3;
		CharInfo_o *pCVar4;
		CharMetaInst_array *pCVar5;
		CharMetaInst_o *__this_00;
		CharInfo_array *pCVar6;
		UpgradeMgr_o *pUVar7;
		System_Collections_Generic_List_CharInfo__o *pSVar8;
		BuildingMgr_o *__this_01;
		code *pcVar9;
		bool bVar10;
		CharMetaInst_o *pCVar11;
		CharInfo_o *pCVar12;
		InfoDB_o *pIVar13;
		BaseMgr_o *__this_02;
		int32_t st;
		int iVar14;
		uint uVar15;
		longlong lVar16;

		if (DAT_1834425e5 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_1834425e5 = '\x01';
		}
		pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
		if ((((pMVar2 != (MetaSaveData_o *)0x0) && (pCVar3 = this->_selectedItem, pCVar3 != (CharSelectItem_o *)0x0)) && (pCVar4 = pCVar3->TgtInfo, pCVar4 != (CharInfo_o *)0x0)) && (pCVar5 = pMVar2->Chars, pCVar5 != (CharMetaInst_array *)0x0)) {
			uVar15 = pCVar4->Type;
			if (*(uint *)&pCVar5->max_length <= uVar15) {
	LAB_18050f03b:
				FUN_1802b5700();
				pcVar9 = (code *)swi(3);
				(*pcVar9)();
				return;
			}
			__this_00 = pCVar5->m_Items[(int)uVar15];
			if (__this_00 != (CharMetaInst_o *)0x0) {
				if (__this_00->Type == 0x16) {
					iVar14 = 0;
					uVar15 = 0;
					pIVar13 = InfoDB_TypeInfo->static_fields->I;
					if (pIVar13 != (InfoDB_o *)0x0) {
						lVar16 = 0x20;
						while (pCVar6 = pIVar13->Chars, pCVar6 != (CharInfo_array *)0x0) {
							if (*(int *)&pCVar6->max_length <= (int)uVar15) {
								if (PlayerPrefsMgr_TypeInfo->static_fields->sTwitchCharPoll == false) goto LAB_18050ee46;
								if (iVar14 < 3) {
									pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
									if ((pUVar7 != (UpgradeMgr_o *)0x0) && (pSVar8 = pUVar7->ComboChars,pSVar8 != (System_Collections_Generic_List_CharInfo__o *)0x0)) {
										iVar14 = pSVar8->_size;
										piVar1 = &pSVar8->_version;
										*piVar1 = *piVar1 + 1;
										pSVar8->_size = 0;
										if (0 < iVar14) {
											System_Array__Clear((System_Array_o *)pSVar8->_items,0,iVar14);
										}
										pCVar3 = this->_selectedItem;
										if ((pCVar3 != (CharSelectItem_o *)0x0) && (pUVar7 = UpgradeMgr_TypeInfo->static_fields->I, pUVar7 != (UpgradeMgr_o *)0x0)) {
											UpgradeMgr__SelectChar(pUVar7,pCVar3->TgtInfo);
											goto LAB_18050ed9e;
										}
									}
								}
								else {
									pCVar3 = this->_selectedItem;
									if ((pCVar3 != (CharSelectItem_o *)0x0) && (pUVar7 = UpgradeMgr_TypeInfo->static_fields->I, pUVar7 != (UpgradeMgr_o *)0x0)) {
										UpgradeMgr__SelectChar(pUVar7,pCVar3->TgtInfo);
										__this_02 = BaseMgr_TypeInfo->static_fields->I;
										if (__this_02 != (BaseMgr_o *)0x0) {
											st = 0x1a;
											goto LAB_18050edbd;
										}
									}
								}
								break;
							}
							pIVar13 = InfoDB_TypeInfo->static_fields->I;
							if ((pIVar13 == (InfoDB_o *)0x0) || (pCVar6 = pIVar13->Chars, pCVar6 == (CharInfo_array *)0x0)) break;
							if (*(uint *)&pCVar6->max_length <= uVar15) goto LAB_18050f03b;
							pCVar4 = *(CharInfo_o **)((longlong)pCVar6->m_Items + lVar16 + -0x20);
							if (pCVar4 == (CharInfo_o *)0x0) break;
							pCVar11 = CharInfo__GetInst(pCVar4);
							bVar10 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar4,(UnityEngine_Object_o *)0x0);
							if ((((bVar10) && (bVar10 = CharInfo__IncludeInGame(pCVar4), bVar10)) && (pCVar11 != (CharMetaInst_o *)0x0)) && (pCVar11->IsUnlocked != false)) {
								pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
								if (pUVar7 == (UpgradeMgr_o *)0x0) break;
								pCVar12 = pUVar7->CurChar;
								bVar10 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar4,(UnityEngine_Object_o *)pCVar12);
								if (bVar10) {
									iVar14 = iVar14 + 1;
								}
							}
							uVar15 = uVar15 + 1;
							lVar16 = lVar16 + 8;
							pIVar13 = InfoDB_TypeInfo->static_fields->I;
							if (pIVar13 == (InfoDB_o *)0x0) break;
						}
					}
				}
				else {
	LAB_18050ee46:
					if (__this_00->CurState == 2) {
						CharMetaInst__SetState(__this_00,0);
					}
					if (this->IsSelectingFusion == false) {
						pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
						if ((pUVar7 == (UpgradeMgr_o *)0x0) || (pSVar8 = pUVar7->ComboChars,pSVar8 == (System_Collections_Generic_List_CharInfo__o *)0x0)) goto LAB_18050f041;
						if (0 < pSVar8->_size) {
							pCVar3 = this->_selectedItem;
							if (pCVar3 == (CharSelectItem_o *)0x0) goto LAB_18050f041;
							pCVar4 = pCVar3->TgtInfo;
							pCVar12 = (CharInfo_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)(UpgradeMgr_TypeInfo->static_fields->I->fields).ComboChars,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CharInfo>_get_Item__);
							if (pCVar4 == (CharInfo_o *)0x0) goto LAB_18050f041;
							bVar10 = CharInfo__CanCombine(pCVar4,pCVar12);
							if (!bVar10) {
								pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
								if ((pUVar7 == (UpgradeMgr_o *)0x0) || (pSVar8 = pUVar7->ComboChars,pSVar8 == (System_Collections_Generic_List_CharInfo__o *)0x0)) goto LAB_18050f041;
								iVar14 = pSVar8->_size;
								piVar1 = &pSVar8->_version;
								*piVar1 = *piVar1 + 1;
								pSVar8->_size = 0;
								if (0 < iVar14) {
									System_Array__Clear((System_Array_o *)pSVar8->_items,0,iVar14);
								}
							}
						}
						pCVar3 = this->_selectedItem;
						if ((pCVar3 == (CharSelectItem_o *)0x0) || (pUVar7 = UpgradeMgr_TypeInfo->static_fields->I, pUVar7 == (UpgradeMgr_o *)0x0)) goto LAB_18050f041;
						UpgradeMgr__SelectChar(pUVar7,pCVar3->TgtInfo);
					}
					else {
						pCVar3 = this->_selectedItem;
						if ((pCVar3 == (CharSelectItem_o *)0x0) || (pUVar7 = UpgradeMgr_TypeInfo->static_fields->I, pUVar7 == (UpgradeMgr_o *)0x0)) goto LAB_18050f041;
						UpgradeMgr__SelectCharFusion(pUVar7,pCVar3->TgtInfo);
					}
					__this_01 = BuildingMgr_TypeInfo->static_fields->I;
					if (__this_01 != (BuildingMgr_o *)0x0) {
						bVar10 = BuildingMgr__IsBuildingBuilt(__this_01,0x3e);
						if (bVar10) {
							__this_02 = BaseMgr_TypeInfo->static_fields->I;
							if (__this_02 != (BaseMgr_o *)0x0) {
								st = 0x14;
	LAB_18050edbd:
								BaseMgr__SetState(__this_02,st,false);
								return;
							}
						}
						else {
							pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
							if ((pUVar7 != (UpgradeMgr_o *)0x0) && (pSVar8 = pUVar7->ComboChars,pSVar8 != (System_Collections_Generic_List_CharInfo__o *)0x0)) {
								iVar14 = pSVar8->_size;
								piVar1 = &pSVar8->_version;
								*piVar1 = *piVar1 + 1;
								pSVar8->_size = 0;
								if (0 < iVar14) {
									System_Array__Clear((System_Array_o *)pSVar8->_items,0,iVar14);
								}
	LAB_18050ed9e:
								__this_02 = BaseMgr_TypeInfo->static_fields->I;
								if (__this_02 != (BaseMgr_o *)0x0) {
									st = 8;
									goto LAB_18050edbd;
								}
							}
						}
					}
				}
			}
		}
	LAB_18050f041:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x510640 Offset: 0x50FA40 VA: 0x180510640
	private void OnStatsClicked()
	{
		// Ghidra: void CharSelectUI__OnStatsClicked(CharSelectUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CharStatsUI_o *__this_00;
		SaveMgr_o *pSVar4;
		MetaSaveData_o *pMVar5;
		CharSelectItem_o *pCVar6;
		CharInfo_o *pCVar7;
		CharMetaInst_array *pCVar8;
		code *pcVar9;
		uint uVar10;

		if (DAT_1834425e6 == '\0') {
			FUN_1802b54c0(&CharStatsUI_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_1834425e6 = '\x01';
		}
		__this_00 = CharStatsUI_TypeInfo->static_fields->I;
		pSVar4 = SaveMgr_TypeInfo->static_fields->I;
		if ((((pSVar4 != (SaveMgr_o *)0x0) && (pMVar5 = pSVar4->MetaSave, pMVar5 != (MetaSaveData_o *)0x0)) && (pCVar6 = this->_selectedItem, pCVar6 != (CharSelectItem_o *)0x0)) && ((pCVar7 = pCVar6->TgtInfo, pCVar7 != (CharInfo_o *)0x0 && (pCVar8 = pMVar5->Chars, pCVar8 != (CharMetaInst_array *)0x0)))) {
			uVar10 = pCVar7->Type;
			if (*(uint *)&pCVar8->max_length <= uVar10) {
				FUN_1802b5700();
				pcVar9 = (code *)swi(3);
				(*pcVar9)();
				return;
			}
			if (__this_00 != (CharStatsUI_o *)0x0) {
				CharStatsUI__Activate(__this_00,pCVar8->m_Items[(int)uVar10]);
				pCVar6 = this->_selectedItem;
				if (pCVar6 != (CharSelectItem_o *)0x0) {
					this->super.DefaultFocus = (CoolSelectable_o *)pCVar6->Btn;
					if (_DAT_183459b48 != 0) {
						uVar10 = (uint)((ulonglong)&this->super.DefaultFocus >> 0xc);
						puVar1 = (ulonglong *)((ulonglong)((uVar10 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
						do {
							uVar3 = *puVar1;
							LOCK();
							uVar2 = *puVar1;
							if (uVar3 == uVar2) {
								*puVar1 = uVar3 | 1L << (uVar10 & 0x3f);
							}
							UNLOCK();
						} while (uVar3 != uVar2);
					}
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x5103F0 Offset: 0x50F7F0 VA: 0x1805103F0
	private void OnSelectClicked()
	{
		// Ghidra: void CharSelectUI__OnSelectClicked(CharSelectUI_o *this, MethodInfo *method)
		uint uVar1;
		SaveMgr_o *pSVar2;
		MetaSaveData_o *pMVar3;
		CharSelectItem_o *pCVar4;
		CharInfo_o *pCVar5;
		CharMetaInst_array *pCVar6;
		CharMetaInst_o *__this_00;
		UpgradeMgr_o *pUVar7;
		DialogUI_o *pDVar8;
		code *pcVar9;
		bool bVar10;
		DialogArgs_o *args;
		System_Action_o *__this_01;

		if (DAT_1834425e7 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_CharSelectUI_GoToLevelSelect__);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4133/*"confirm_battle_moon_worker"*/);
			FUN_1802b54c0(&StringLiteral_8542/*"error_invalid_fusion"*/);
			DAT_1834425e7 = '\x01';
		}
		pSVar2 = SaveMgr_TypeInfo->static_fields->I;
		if ((((pSVar2 != (SaveMgr_o *)0x0) && (pMVar3 = pSVar2->MetaSave, pMVar3 != (MetaSaveData_o *)0x0)) && (pCVar4 = this->_selectedItem, pCVar4 != (CharSelectItem_o *)0x0)) && ((pCVar5 = pCVar4->TgtInfo, pCVar5 != (CharInfo_o *)0x0 && (pCVar6 = pMVar3->Chars, pCVar6 != (CharMetaInst_array *)0x0)))) {
			uVar1 = pCVar5->Type;
			if (*(uint *)&pCVar6->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar9 = (code *)swi(3);
				(*pcVar9)();
				return;
			}
			__this_00 = pCVar6->m_Items[(int)uVar1];
			if (__this_00 != (CharMetaInst_o *)0x0) {
				if (__this_00->IsUnlocked != false) {
					bVar10 = CharMetaInst__CanBeSentToBattle(__this_00);
					if (bVar10) {
						if (this->IsSelectingFusion == false) {
	LAB_180510582:
							CharSelectUI__GoToLevelSelect(this);
							return;
						}
						pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
						if (((pUVar7 != (UpgradeMgr_o *)0x0) && (pCVar4 = this->_selectedItem, pCVar4 != (CharSelectItem_o *)0x0)) && (pCVar5 = pUVar7->CurChar, pCVar5 != (CharInfo_o *)0x0)) {
							bVar10 = CharInfo__CanCombine(pCVar5,pCVar4->TgtInfo);
							if (bVar10) goto LAB_180510582;
							pDVar8 = DialogUI_TypeInfo->static_fields->I;
							if (pDVar8 != (DialogUI_o *)0x0) {
								DialogUI__Show(pDVar8,"error_invalid_fusion");
								return;
							}
						}
						goto LAB_180510632;
					}
					if (__this_00->CurState == 2) {
						pDVar8 = DialogUI_TypeInfo->static_fields->I;
						if (pDVar8 != (DialogUI_o *)0x0) {
							args = DialogUI__CreateYesNoArgs(pDVar8,"confirm_battle_moon_worker");
							__this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
							System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_CharSelectUI_GoToLevelSelect__);
							if (args != (DialogArgs_o *)0x0) {
								args->OnOk = __this_01;
								thunk_FUN_180331db0(&args->OnOk,__this_01);
								pDVar8 = DialogUI_TypeInfo->static_fields->I;
								if (pDVar8 != (DialogUI_o *)0x0) {
									DialogUI__Show(pDVar8,args);
									return;
								}
							}
						}
						goto LAB_180510632;
					}
				}
				return;
			}
		}
	LAB_180510632:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x510A20 Offset: 0x50FE20 VA: 0x180510A20
	private void SetNGPlusPreview(int lvlSet, int lvl)
	{
		// Ghidra: void CharSelectUI__SetNGPlusPreview(CharSelectUI_o *this, int32_t lvlSet, int32_t lvl, MethodInfo *method)
		uint uVar1;
		ObjectPool_T__o *pOVar2;
		MetaSaveData_o *pMVar3;
		LevelData_array *pLVar4;
		CoolButton_o *pCVar5;
		CharSelectItem_o *pCVar6;
		CharInfo_o *pCVar7;
		CharMetaInst_array *pCVar8;
		CharMetaInst_o *c;
		LevelType_array *pLVar9;
		InfoDB_o *pIVar10;
		LevelInfo_array *pLVar11;
		System_Collections_Generic_List_LevelData____o *pSVar12;
		code *pcVar13;
		bool bVar14;
		int32_t iVar15;
		UnityEngine_GameObject_o *pUVar16;
		LevelData_o *pLVar17;
		CharLevelCompleteItem_o *pCVar18;
		bool value;
		uint uVar19;
		longlong lVar20;

		if (DAT_1834425e8 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&Method_ObjectPool<CharLevelCompleteItem>_DisableAll__);
			FUN_1802b54c0(&Method_ObjectPool<CharLevelCompleteItem>_Get__);
			DAT_1834425e8 = '\x01';
		}
		pOVar2 = (ObjectPool_T__o *)this->LvlItemPool;
		this->_previewLvlSet = lvlSet;
		this->_previewNGPlus = lvl;
		if (pOVar2 != (ObjectPool_T__o *)0x0) {
			ObjectPool<object>__DisableAll(pOVar2,(MethodInfo_AE9C40 *)Method_ObjectPool<CharLevelCompleteItem>_DisableAll__);
			pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar3 != (MetaSaveData_o *)0x0) && (pLVar4 = pMVar3->LvlData, pLVar4 != (LevelData_array *)0x0)) {
				if (*(int *)&pLVar4->max_length == 0) {
	LAB_180510f64:
					FUN_1802b5700();
					pcVar13 = (code *)swi(3);
					(*pcVar13)();
					return;
				}
				if (pLVar4->m_Items[0] != (LevelData_o *)0x0) {
					if ((pLVar4->m_Items[0]->fields).DidComplete == false) {
						pCVar5 = this->BtnNextNGPlus;
						if ((pCVar5 != (CoolButton_o *)0x0) && (pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar5),pUVar16 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar16,false);
							pCVar5 = this->BtnPrevNGPlus;
							if ((pCVar5 != (CoolButton_o *)0x0) && (pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar5),pUVar16 != (UnityEngine_GameObject_o *)0x0)) {
								bVar14 = false;
								goto LAB_180510b5d;
							}
						}
					}
					else {
						pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
						if ((((pMVar3 != (MetaSaveData_o *)0x0) && (pCVar6 = this->_selectedItem, pCVar6 != (CharSelectItem_o *)0x0)) && (pCVar7 = pCVar6->TgtInfo, pCVar7 != (CharInfo_o *)0x0)) && (pCVar8 = pMVar3->Chars, pCVar8 != (CharMetaInst_array *)0x0)) {
							uVar19 = pCVar7->Type;
							if (*(uint *)&pCVar8->max_length <= uVar19) goto LAB_180510f64;
							c = pCVar8->m_Items[(int)uVar19];
							uVar19 = 0;
							lVar20 = 0x20;
							if (this->_previewLvlSet == 0) {
								while( true ) {
									pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
									if (pLVar9 == (LevelType_array *)0x0) break;
									if (*(int *)&pLVar9->max_length <= (int)uVar19) goto LAB_180510e20;
									pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
									if (pLVar9 == (LevelType_array *)0x0) break;
									if (*(uint *)&pLVar9->max_length <= uVar19) goto LAB_180510f64;
									pIVar10 = InfoDB_TypeInfo->static_fields->I;
									if ((pIVar10 == (InfoDB_o *)0x0) || (pLVar11 = pIVar10->Levels, pLVar11 == (LevelInfo_array *)0x0)) break;
									uVar1 = *(uint *)((longlong)pLVar9->m_Items + lVar20 + -0x20);
									if (*(uint *)&pLVar11->max_length <= uVar1) goto LAB_180510f64;
									if ((pLVar11->m_Items[(int)uVar1] == (LevelInfo_o *)0x0) || (pLVar17 = LevelInfo__GetSaveData(pLVar11->m_Items[(int)uVar1],this->_previewNGPlus),pLVar17 == (LevelData_o *)0x0)) break;
									bVar14 = LevelData__IsUnlocked(pLVar17);
									if (bVar14) {
										pOVar2 = (ObjectPool_T__o *)this->LvlItemPool;
										if ((pOVar2 == (ObjectPool_T__o *)0x0) || (pCVar18 = (CharLevelCompleteItem_o *)ObjectPool<object>__Get(pOVar2,(UnityEngine_Transform_o *)this->WrapperLvlItems,(MethodInfo_AEA800 *)Method_ObjectPool<CharLevelCompleteItem>_Get__),pCVar18 == (CharLevelCompleteItem_o *)0x0)) break;
										CharLevelCompleteItem__Init(pCVar18,c,pLVar17);
									}
									uVar19 = uVar19 + 1;
									lVar20 = lVar20 + 4;
								}
							}
							else {
								while( true ) {
									pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
									if (pLVar9 == (LevelType_array *)0x0) break;
									if (*(int *)&pLVar9->max_length <= (int)uVar19) goto LAB_180510e20;
									pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
									if (pLVar9 == (LevelType_array *)0x0) break;
									if (*(uint *)&pLVar9->max_length <= uVar19) goto LAB_180510f64;
									pIVar10 = InfoDB_TypeInfo->static_fields->I;
									if ((pIVar10 == (InfoDB_o *)0x0) || (pLVar11 = pIVar10->Levels, pLVar11 == (LevelInfo_array *)0x0)) break;
									uVar1 = *(uint *)((longlong)pLVar9->m_Items + lVar20 + -0x20);
									if (*(uint *)&pLVar11->max_length <= uVar1) goto LAB_180510f64;
									if ((pLVar11->m_Items[(int)uVar1] == (LevelInfo_o *)0x0) || (pLVar17 = LevelInfo__GetSaveData(pLVar11->m_Items[(int)uVar1],this->_previewNGPlus),pLVar17 == (LevelData_o *)0x0)) break;
									bVar14 = LevelData__IsUnlocked(pLVar17);
									if (bVar14) {
										pOVar2 = (ObjectPool_T__o *)this->LvlItemPool;
										if ((pOVar2 == (ObjectPool_T__o *)0x0) || (pCVar18 = (CharLevelCompleteItem_o *)ObjectPool<object>__Get(pOVar2,(UnityEngine_Transform_o *)this->WrapperLvlItems,(MethodInfo_AEA800 *)Method_ObjectPool<CharLevelCompleteItem>_Get__),pCVar18 == (CharLevelCompleteItem_o *)0x0)) break;
										CharLevelCompleteItem__Init(pCVar18,c,pLVar17);
									}
									uVar19 = uVar19 + 1;
									lVar20 = lVar20 + 4;
								}
							}
						}
					}
				}
			}
		}
	LAB_180510f5e:
		FUN_1802b5710();
		pcVar13 = (code *)swi(3);
		(*pcVar13)();
		return;
	LAB_180510e20:
		bVar14 = DLCUtl__CanAccessDLC(0);
		pCVar5 = this->BtnPrevNGPlus;
		if (pCVar5 != (CoolButton_o *)0x0) {
			if (bVar14) {
				pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar5);
				bVar14 = true;
				if (lvl < 1) {
					value = this->_previewLvlSet != 0;
				}
				else {
					value = true;
				}
				if (pUVar16 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar16,value);
					pCVar5 = this->BtnNextNGPlus;
					if (pCVar5 != (CoolButton_o *)0x0) {
						pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar5);
						pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
						if ((pMVar3 != (MetaSaveData_o *)0x0) && (pSVar12 = pMVar3->NGPlusLvlData,pSVar12 != (System_Collections_Generic_List_LevelData____o *)0x0)) {
							if (pSVar12->_size <= lvl) {
								if (this->_previewLvlSet == 0) {
									iVar15 = MetaSaveData__GetLatestNGPlusLevel(MetaSaveData_TypeInfo->static_fields->I,true);
									bVar14 = lvl <= iVar15;
								}
								else {
									bVar14 = false;
								}
							}
							if (pUVar16 != (UnityEngine_GameObject_o *)0x0) goto LAB_180510b5d;
						}
					}
				}
			}
			else {
				pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar5);
				if (pUVar16 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar16,0 < lvl);
					pCVar5 = this->BtnNextNGPlus;
					if (pCVar5 != (CoolButton_o *)0x0) {
						pUVar16 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar5);
						pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
						if (((pMVar3 != (MetaSaveData_o *)0x0) && (pSVar12 = pMVar3->NGPlusLvlData,pSVar12 != (System_Collections_Generic_List_LevelData____o *)0x0)) && (pUVar16 != (UnityEngine_GameObject_o *)0x0)) {
							bVar14 = lvl < pSVar12->_size;
	LAB_180510b5d:
							UnityEngine_GameObject__SetActive(pUVar16,bVar14);
							return;
						}
					}
				}
			}
		}
		goto LAB_180510f5e;
	}

	// RVA: 0x50FD60 Offset: 0x50F160 VA: 0x18050FD60
	private void OnNextNGPlusClicked()
	{
		// Ghidra: void CharSelectUI__OnNextNGPlusClicked(CharSelectUI_o *this, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		int32_t iVar5;
		int lvl;

		if (DAT_1834425e9 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834425e9 = '\x01';
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar1 == (MetaSaveData_o *)0x0) {
	LAB_18050fe54:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		iVar4 = MetaSaveData__GetLatestNGPlusLevel(pMVar1,false);
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar1 == (MetaSaveData_o *)0x0) goto LAB_18050fe54;
		iVar5 = MetaSaveData__GetLatestNGPlusLevel(pMVar1,true);
		if (this->_previewLvlSet == 0) {
			bVar3 = DLCUtl__CanAccessDLC(0);
			lvl = this->_previewNGPlus;
			if (bVar3) {
				if (lvl <= iVar5) {
					iVar4 = 1;
					goto LAB_18050fe1f;
				}
				if (iVar4 < lvl + 1) {
					return;
				}
				lvl = lvl + 1;
			}
			else {
				if (iVar4 < lvl + 1) {
					return;
				}
				lvl = lvl + 1;
			}
		}
		else {
			if (iVar4 < this->_previewNGPlus + 1) {
				return;
			}
			lvl = this->_previewNGPlus + 1;
		}
		iVar4 = 0;
	LAB_18050fe1f:
		CharSelectUI__SetNGPlusPreview(this,iVar4,lvl);
		return;
	}

	// RVA: 0x50FE60 Offset: 0x50F260 VA: 0x18050FE60
	private void OnPrevNGPlusClicked()
	{
		// Ghidra: void CharSelectUI__OnPrevNGPlusClicked(CharSelectUI_o *this, MethodInfo *method)
		int lvl;
		MetaSaveData_o *__this_00;
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;

		if (DAT_1834425ea == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834425ea = '\x01';
		}
		__this_00 = MetaSaveData_TypeInfo->static_fields->I;
		if (__this_00 == (MetaSaveData_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		iVar3 = MetaSaveData__GetLatestNGPlusLevel(__this_00,true);
		lvl = this->_previewNGPlus;
		if (this->_previewLvlSet != 0) {
			CharSelectUI__SetNGPlusPreview(this,0,lvl);
			return;
		}
		if (0 < lvl) {
			if (lvl + -1 <= iVar3) {
				bVar2 = DLCUtl__CanAccessDLC(0);
				if (bVar2) {
					CharSelectUI__SetNGPlusPreview(this,1,this->_previewNGPlus + -1);
					return;
				}
			}
			CharSelectUI__SetNGPlusPreview(this,0,this->_previewNGPlus + -1);
			return;
		}
		return;
	}

	// RVA: 0x50FCC0 Offset: 0x50F0C0 VA: 0x18050FCC0
	public void OnLBClicked()
	{
		// Ghidra: void CharSelectUI__OnLBClicked(CharSelectUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CharSelectItem_o *pCVar4;
		CharInfo_o *pCVar5;
		LeaderboardUI_o *pLVar6;
		code *pcVar7;
		uint uVar8;

		if (DAT_1834425eb == '\0') {
			FUN_1802b54c0(&LeaderboardUI_TypeInfo);
			DAT_1834425eb = '\x01';
		}
		pCVar4 = this->_selectedItem;
		if (((pCVar4 != (CharSelectItem_o *)0x0) && (pCVar5 = pCVar4->TgtInfo, pCVar5 != (CharInfo_o *)0x0)) && (pLVar6 = LeaderboardUI_TypeInfo->static_fields->I, pLVar6 != (LeaderboardUI_o *)0x0)) {
			LeaderboardUI__Activate(pLVar6,pCVar5->Type);
			pCVar4 = this->_selectedItem;
			if (pCVar4 != (CharSelectItem_o *)0x0) {
				pLVar6 = LeaderboardUI_TypeInfo->static_fields->I;
				if (pLVar6 != (LeaderboardUI_o *)0x0) {
					pLVar6->super.SelectOnDeactivate = (CoolSelectable_o *)pCVar4->Btn;
					if (_DAT_183459b48 != 0) {
						uVar8 = (uint)((ulonglong)&pLVar6->super.SelectOnDeactivate >> 0xc);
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
			}
		}
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x5110A0 Offset: 0x5104A0 VA: 0x1805110A0
	public void .ctor()
	{
		// Ghidra: void CharSelectUI___ctor(CharSelectUI_o *this, MethodInfo *method)
		if (DAT_1834425ec == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_1834425ec = '\x01';
		}
		this->_previewNGPlus = -1;
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}
