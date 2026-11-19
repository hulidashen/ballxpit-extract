// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LevelSelectUI（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class LevelSelectUI : OverlayUI // TypeDefIndex: 1096
{
	// Fields
	public static LevelSelectUI I; // 0x0
	public LevelSelectPage CurPage; // 0x120
	[NamedArray(typeof(LevelSelectPage))]
	public GameObject[] Wrappers; // 0x128
	[Header("Select Set")]
	public CoolSelectableWrapper WrapperSelectSet; // 0x130
	public CoolButton BtnSelectBase; // 0x138
	public CoolButton BtnSelectDLC; // 0x140
	[Header("Base Levels")]
	public CoolButtonGroup BtnGrp; // 0x148
	public ScrollRect Scrl; // 0x150
	public Image ImgSurface; // 0x158
	public LevelSelectItem[] Items; // 0x160
	public float[] DefaultY; // 0x168
	public LevelEnemyItem PrefabEnItem; // 0x170
	public ObjectPool<LevelEnemyItem> EnItemPool; // 0x178
	public LevelCharItem PrefabCharItem; // 0x180
	public ObjectPool<LevelCharItem> CharItemPool; // 0x188
	[Header("DLC Levels")]
	public CoolButtonGroup BtnGrpDLC; // 0x190
	public ScrollRect ScrlDLC; // 0x198
	public Image ImgSurfaceDLC; // 0x1A0
	public LevelSelectItem[] ItemsDLC; // 0x1A8
	public float[] DefaultYDLC; // 0x1B0
	public LocalizationParamsManager ParamsAltitudeSickness; // 0x1B8
	[Header("Selection Shared")]
	public GameObject WrapperSelectNGPlus; // 0x1C0
	public Localize LocSelectNGPlus; // 0x1C8
	public LocalizationParamsManager ParamsSelectNGPlus; // 0x1D0
	public CoolButton BtnNGPlusLeft; // 0x1D8
	public CoolButton BtnNGPlusRight; // 0x1E0
	public CoolButton BtnClose; // 0x1E8
	private LevelSelectItem _selectedItem; // 0x1F0
	private LevelInfo _selectedLevel; // 0x1F8
	private int _selectedNGPlus; // 0x200
	private int _selectedDiff; // 0x204
	private bool _canUpgradeElevator; // 0x208
	private CoroutineHandle _curScrlAnim; // 0x20C

	// Methods

	// RVA: 0x5460A0 Offset: 0x5454A0 VA: 0x1805460A0
	private void Awake()
	{
		// Ghidra: void LevelSelectUI__Awake(LevelSelectUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		LevelEnemyItem_o *prefab;
		LevelCharItem_o *prefab_00;
		CoolButton_o *pCVar4;
		CoolButtonGroup_o *pCVar5;
		DelegateUtl_CoolButtonEvent_o *pDVar6;
		DelegateUtl_CoolButtonChangedEvent_o *a;
		code *pcVar7;
		ObjectPool_T__o *pOVar8;
		System_Action_o *pSVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		System_IOAsyncCallback_o *pSVar11;
		System_EventHandler_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar12;
		DelegateUtl_NoArgsEvent_o *pDVar13;
		DelegateUtl_NoArgsEvent_o *pDVar14;
		uint uVar15;

		if (DAT_183442753 == '\0') {
			FUN_1802b54c0(&DelegateUtl_CoolButtonChangedEvent_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_CoolButtonEvent_TypeInfo);
			FUN_1802b54c0(&Method_LevelSelectUI_OnBaseSelected__);
			FUN_1802b54c0(&Method_LevelSelectUI_OnCloseClicked__);
			FUN_1802b54c0(&Method_LevelSelectUI_OnDLCSelected__);
			FUN_1802b54c0(&Method_LevelSelectUI_OnGrpEntered__);
			FUN_1802b54c0(&Method_LevelSelectUI_OnGrpExited__);
			FUN_1802b54c0(&Method_LevelSelectUI_OnGrpNav__);
			FUN_1802b54c0(&Method_LevelSelectUI_OnNextNGPlusClicked__);
			FUN_1802b54c0(&Method_LevelSelectUI_OnPrevNGPlusClicked__);
			FUN_1802b54c0(&LevelSelectUI_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_ObjectPool<LevelCharItem>__ctor__);
			FUN_1802b54c0(&Method_ObjectPool<LevelEnemyItem>__ctor__);
			FUN_1802b54c0(&ObjectPool<LevelCharItem>_TypeInfo);
			FUN_1802b54c0(&ObjectPool<LevelEnemyItem>_TypeInfo);
			DAT_183442753 = '\x01';
		}
		LevelSelectUI_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(LevelSelectUI_TypeInfo->static_fields,this);
		if (this->EnItemPool == (ObjectPool_LevelEnemyItem__o *)0x0) {
			prefab = this->PrefabEnItem;
			pOVar8 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<LevelEnemyItem>_TypeInfo);
			ObjectPool<object>___ctor(pOVar8,(Il2CppObject *)prefab,(MethodInfo_AEB880 *)Method_ObjectPool<LevelEnemyItem>__ctor__);
			this->EnItemPool = (ObjectPool_LevelEnemyItem__o *)pOVar8;
			thunk_FUN_180331db0(&this->EnItemPool,pOVar8);
		}
		if (this->CharItemPool == (ObjectPool_LevelCharItem__o *)0x0) {
			prefab_00 = this->PrefabCharItem;
			pOVar8 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<LevelCharItem>_TypeInfo);
			ObjectPool<object>___ctor(pOVar8,(Il2CppObject *)prefab_00,(MethodInfo_AEB880 *)Method_ObjectPool<LevelCharItem>__ctor__);
			this->CharItemPool = (ObjectPool_LevelCharItem__o *)pOVar8;
			thunk_FUN_180331db0(&this->CharItemPool,pOVar8);
		}
		pCVar4 = this->BtnClose;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar12 = pCVar4->OnClicked;
			pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_LevelSelectUI_OnCloseClicked__);
			pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar9);
			pDVar14 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar12 = pDVar14;
			if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
				pCVar4->OnClicked = pDVar13;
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
			thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar12);
			pCVar5 = this->BtnGrp;
			if (pCVar5 != (CoolButtonGroup_o *)0x0) {
				pDVar6 = pCVar5->OnGroupEntered;
				pSVar11 = (System_IOAsyncCallback_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
				System_IOAsyncCallback___ctor__ICF7(pSVar11,(Il2CppObject *)this,(intptr_t)Method_LevelSelectUI_OnGrpEntered__);
				pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar11);
				pDVar12 = pDVar14;
				if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar5->OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)0x0;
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
					pCVar5->OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)pDVar13;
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
				thunk_FUN_180331db0(&pCVar5->OnGroupEntered,pDVar12);
				pCVar5 = this->BtnGrp;
				if (pCVar5 != (CoolButtonGroup_o *)0x0) {
					a = pCVar5->OnGroupNav;
					__this_00 = (System_EventHandler_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonChangedEvent_TypeInfo);
					System_EventHandler___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_LevelSelectUI_OnGrpNav__);
					pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)__this_00);
					pDVar12 = pDVar14;
					if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar5->OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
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
						pCVar5->OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)pDVar13;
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
					thunk_FUN_180331db0(&pCVar5->OnGroupNav,pDVar12);
					pCVar5 = this->BtnGrp;
					if (pCVar5 != (CoolButtonGroup_o *)0x0) {
						pDVar6 = pCVar5->OnGroupExited;
						pSVar11 = (System_IOAsyncCallback_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
						System_IOAsyncCallback___ctor__ICF7(pSVar11,(Il2CppObject *)this,(intptr_t)Method_LevelSelectUI_OnGrpExited__);
						pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar11);
						pDVar12 = pDVar14;
						if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pCVar5->OnGroupExited = (DelegateUtl_CoolButtonEvent_o *)0x0;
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
							pCVar5->OnGroupExited = (DelegateUtl_CoolButtonEvent_o *)pDVar13;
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
						thunk_FUN_180331db0(&pCVar5->OnGroupExited,pDVar12);
						pCVar4 = this->BtnNGPlusLeft;
						if (pCVar4 != (CoolButton_o *)0x0) {
							pDVar12 = pCVar4->OnClicked;
							pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
							System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_LevelSelectUI_OnPrevNGPlusClicked__);
							pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar9);
							pDVar12 = pDVar14;
							if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
								pCVar4->OnClicked = pDVar13;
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
							thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar12);
							pCVar4 = this->BtnNGPlusRight;
							if (pCVar4 != (CoolButton_o *)0x0) {
								pDVar12 = pCVar4->OnClicked;
								pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
								System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_LevelSelectUI_OnNextNGPlusClicked__);
								pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar9);
								pDVar12 = pDVar14;
								if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
									pCVar4->OnClicked = pDVar13;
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
								thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar12);
								pCVar4 = this->BtnSelectBase;
								if (pCVar4 != (CoolButton_o *)0x0) {
									pDVar12 = pCVar4->OnClicked;
									pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
									System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_LevelSelectUI_OnBaseSelected__);
									pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar9);
									pDVar12 = pDVar14;
									if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
										pCVar4->OnClicked = pDVar13;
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
									thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar12);
									pCVar4 = this->BtnSelectDLC;
									if (pCVar4 != (CoolButton_o *)0x0) {
										pDVar12 = pCVar4->OnClicked;
										pSVar9 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
										System_Action___ctor__ICF34(pSVar9,(Il2CppObject *)this,(intptr_t)Method_LevelSelectUI_OnDLCSelected__);
										pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar12,(System_Delegate_o *)pSVar9);
										if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
											pCVar4->OnClicked = pDVar10;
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
											uVar15 = (uint)((ulonglong)&pCVar4->OnClicked >> 0xc);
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
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x546070 Offset: 0x545470 VA: 0x180546070 Slot: 24
	public override void Activate()
	{
		// Ghidra: void LevelSelectUI__Activate(LevelSelectUI_o *this, MethodInfo *method)
		bool bVar1;

		OverlayUI__Activate((OverlayUI_o *)this);
		bVar1 = DLCUtl__CanAccessDLC(0);
		LevelSelectUI__SetPage(this,(uint)bVar1);
		return;
	}

	[IteratorStateMachine(typeof(LevelSelectUI.<_WaitAndFocus>d__35))]
	// RVA: 0x5482D0 Offset: 0x5476D0 VA: 0x1805482D0
	private IEnumerator<float> _WaitAndFocus()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * LevelSelectUI___WaitAndFocus(LevelSelectUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442754 == '\0') {
			FUN_1802b54c0(&LevelSelectUI_<_WaitAndFocus>d__35_TypeInfo);
			DAT_183442754 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(LevelSelectUI_<_WaitAndFocus>d__35_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x5476C0 Offset: 0x546AC0 VA: 0x1805476C0
	public void SetPage(LevelSelectPage pg)
	{
		// Ghidra: void LevelSelectUI__SetPage(LevelSelectUI_o *this, int32_t pg, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		UnityEngine_UI_Image_o *pUVar2;
		longlong lVar3;
		System_Single_array *pSVar4;
		UnityEngine_UI_ScrollRect_o *pUVar5;
		CoolButtonGroup_o *pCVar6;
		I2_Loc_LocalizationParamsManager_o *pIVar7;
		BuildingMgr_o *pBVar8;
		System_Collections_Generic_List_LevelData____o *pSVar9;
		code *pcVar10;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		UnityEngine_Vector2_o value_01;
		UnityEngine_Vector2_o value_02;
		UnityEngine_Vector2_o value_03;
		int32_t iVar11;
		UnityEngine_GameObject_array *pUVar12;
		UnityEngine_RectTransform_o *pUVar13;
		LevelSelectItem_array *pLVar14;
		UnityEngine_Vector2_o UVar15;
		Il2CppObject *pIVar16;
		CoolSelectable_o *pCVar17;
		UnityEngine_GameObject_o *pUVar18;
		System_String_o *pSVar19;
		longlong lVar20;
		uint uVar21;
		uint uVar22;
		longlong lVar23;
		float fVar24;
		undefined4 auStackX_8 [2];
		float fStackX_20;

		if (DAT_183442755 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectableWrapper>__);
			FUN_1802b54c0(&DLCUtl_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7244/*"scaling"*/);
			FUN_1802b54c0(&StringLiteral_9594/*"stat_pct"*/);
			FUN_1802b54c0(&StringLiteral_906/*"min_stat"*/);
			DAT_183442755 = '\x01';
		}
		pUVar12 = this->Wrappers;
		uVar22 = 0;
		auStackX_8[0] = 0;
		if (pUVar12 != (UnityEngine_GameObject_array *)0x0) {
			lVar20 = 0x20;
			lVar23 = 0x20;
			uVar21 = uVar22;
			do {
				if (*(int *)&pUVar12->max_length <= (int)uVar21) {
					pUVar18 = this->WrapperSelectNGPlus;
					if (pUVar18 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar18,false);
						this->CurPage = pg;
						if (pg == 0) {
							pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
							if (((pMVar1 != (MetaSaveData_o *)0x0) && (pSVar9 = pMVar1->NGPlusLvlData,pSVar9 != (System_Collections_Generic_List_LevelData____o *)0x0)) && (pUVar18 = this->WrapperSelectNGPlus,pUVar18 != (UnityEngine_GameObject_o *)0x0)) {
								iVar11 = pSVar9->_size;
								UnityEngine_GameObject__SetActive(pUVar18,0 < iVar11);
								fVar24 = 0.0;
								if (0 < iVar11) {
									fVar24 = -30.0;
								}
								pUVar2 = this->ImgSurface;
								if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
									pUVar13 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar2);
									if (pUVar13 != (UnityEngine_RectTransform_o *)0x0) {
										UVar15.y = fVar24 - 20.2;
										UVar15.x = 224.5;
										UnityEngine_RectTransform__set_anchoredPosition(pUVar13,UVar15);
										pLVar14 = this->Items;
										if (pLVar14 != (LevelSelectItem_array *)0x0) {
											lVar23 = 0x20;
											goto LAB_180547cb7;
										}
									}
								}
							}
						}
						else if (pg == 1) {
							this->super.DefaultFocus = (CoolSelectable_o *)this->WrapperSelectSet;
							thunk_FUN_180331db0(&this->super.DefaultFocus);
							pCVar17 = this->super.DefaultFocus;
							if (pCVar17 != (CoolSelectable_o *)0x0) {
								pCVar17->Select(4) /*virtual slot 15*/;
								return;
							}
						}
						else {
							if (pg != 2) {
								return;
							}
							pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
							if ((pMVar1 != (MetaSaveData_o *)0x0) && (pUVar18 = this->WrapperSelectNGPlus,pUVar18 != (UnityEngine_GameObject_o *)0x0)) {
								iVar11 = pMVar1->DLCNGPlusLvl;
								UnityEngine_GameObject__SetActive(pUVar18,0 < iVar11);
								fVar24 = 0.0;
								if (0 < iVar11) {
									fVar24 = -30.0;
								}
								pUVar2 = this->ImgSurfaceDLC;
								if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
									pUVar13 = UnityEngine_UI_Graphic__get_rectTransform((UnityEngine_UI_Graphic_o *)pUVar2);
									if (pUVar13 != (UnityEngine_RectTransform_o *)0x0) {
										value.y = fVar24 - 464.0;
										value.x = 224.5;
										UnityEngine_RectTransform__set_anchoredPosition(pUVar13,value);
										pLVar14 = this->ItemsDLC;
										if (pLVar14 != (LevelSelectItem_array *)0x0) {
											lVar23 = 0x20;
											goto LAB_1805478d4;
										}
									}
								}
							}
						}
					}
					break;
				}
				pUVar12 = this->Wrappers;
				if (pUVar12 == (UnityEngine_GameObject_array *)0x0) break;
				if (*(uint *)&pUVar12->max_length <= uVar21) goto LAB_180547e4e;
				pUVar18 = *(UnityEngine_GameObject_o **)((longlong)pUVar12->m_Items + lVar23 + -0x20);
				if (pUVar18 == (UnityEngine_GameObject_o *)0x0) break;
				UnityEngine_GameObject__SetActive(pUVar18,uVar21 == pg);
				pUVar12 = this->Wrappers;
				uVar21 = uVar21 + 1;
				lVar23 = lVar23 + 8;
			} while (pUVar12 != (UnityEngine_GameObject_array *)0x0);
		}
		goto LAB_180547e48;
		while( true ) {
			pLVar14 = this->Items;
			if (pLVar14 == (LevelSelectItem_array *)0x0) break;
			if (*(uint *)&pLVar14->max_length <= uVar22) goto LAB_180547e4e;
			lVar3 = *(longlong *)((longlong)pLVar14->m_Items + lVar23 + -0x20);
			if (lVar3 == 0) break;
			pSVar4 = this->DefaultY;
			pUVar13 = *(UnityEngine_RectTransform_o **)(lVar3 + 0x30);
			if (pSVar4 == (System_Single_array *)0x0) break;
			if (*(uint *)&pSVar4->max_length <= uVar22) goto LAB_180547e4e;
			if (pUVar13 == (UnityEngine_RectTransform_o *)0x0) break;
			value_02.y = fVar24 + *(float *)((longlong)pSVar4->m_Items + lVar20 + -0x20);
			value_02.x = 224.5;
			UnityEngine_RectTransform__set_anchoredPosition(pUVar13,value_02);
			pLVar14 = this->Items;
			uVar22 = uVar22 + 1;
			lVar23 = lVar23 + 8;
			lVar20 = lVar20 + 4;
			if (pLVar14 == (LevelSelectItem_array *)0x0) break;
	LAB_180547cb7:
			if (*(int *)&pLVar14->max_length <= (int)uVar22) {
				pUVar5 = this->Scrl;
				if ((pUVar5 != (UnityEngine_UI_ScrollRect_o *)0x0) && (pUVar13 = pUVar5->m_Content, pUVar13 != (UnityEngine_RectTransform_o *)0x0)) {
					UVar15 = UnityEngine_RectTransform__get_sizeDelta(pUVar13);
					fStackX_20 = UVar15.x;
					value_03.y = 907.0 - fVar24;
					value_03.x = fStackX_20;
					UnityEngine_RectTransform__set_sizeDelta(pUVar13,value_03);
					LevelSelectUI__SetSelectedNGPlus(this,iVar11);
					if (DAT_183442754 == '\0') {
						FUN_1802b54c0(&LevelSelectUI_<_WaitAndFocus>d__35_TypeInfo);
						DAT_183442754 = '\x01';
					}
					pIVar16 = (Il2CppObject *)thunk_FUN_1802f0450(LevelSelectUI_<_WaitAndFocus>d__35_TypeInfo);
					Mathk__Log__ICF1633(pIVar16);
					*(undefined4 *)&pIVar16[1].klass = 0;
					pIVar16[1].monitor = this;
					thunk_FUN_180331db0(&pIVar16[1].monitor);
					MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar16);
					pCVar6 = this->BtnGrp;
					if (pCVar6 != (CoolButtonGroup_o *)0x0) {
						pCVar17 = (CoolSelectable_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pCVar6,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolSelectableWrapper>__);
						this->super.DefaultFocus = pCVar17;
						thunk_FUN_180331db0(&this->super.DefaultFocus,pCVar17);
						return;
					}
				}
				break;
			}
		}
		goto LAB_180547e48;
	LAB_1805478d4:
		do {
			if (*(int *)&pLVar14->max_length <= (int)uVar22) {
				pUVar5 = this->ScrlDLC;
				if ((pUVar5 != (UnityEngine_UI_ScrollRect_o *)0x0) && (pUVar13 = pUVar5->m_Content, pUVar13 != (UnityEngine_RectTransform_o *)0x0)) {
					UVar15 = UnityEngine_RectTransform__get_sizeDelta(pUVar13);
					fStackX_20 = UVar15.x;
					value_01.y = 521.0 - fVar24;
					value_01.x = fStackX_20;
					UnityEngine_RectTransform__set_sizeDelta(pUVar13,value_01);
					LevelSelectUI__SetSelectedNGPlus(this,iVar11);
					if (DAT_183442754 == '\0') {
						FUN_1802b54c0(&LevelSelectUI_<_WaitAndFocus>d__35_TypeInfo);
						DAT_183442754 = '\x01';
					}
					pIVar16 = (Il2CppObject *)thunk_FUN_1802f0450(LevelSelectUI_<_WaitAndFocus>d__35_TypeInfo);
					Mathk__Log__ICF1633(pIVar16);
					*(undefined4 *)&pIVar16[1].klass = 0;
					pIVar16[1].monitor = this;
					thunk_FUN_180331db0(&pIVar16[1].monitor);
					MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar16);
					pCVar6 = this->BtnGrpDLC;
					if (pCVar6 != (CoolButtonGroup_o *)0x0) {
						pCVar17 = (CoolSelectable_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pCVar6,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolSelectableWrapper>__);
						this->super.DefaultFocus = pCVar17;
						thunk_FUN_180331db0(&this->super.DefaultFocus);
						pIVar7 = this->ParamsAltitudeSickness;
						if (DLCUtl_TypeInfo->static_fields->kAltitudeSickness == false) {
							if ((pIVar7 != (I2_Loc_LocalizationParamsManager_o *)0x0) && (pUVar18 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar7),pUVar18 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(pUVar18,false);
								return;
							}
						}
						else {
							iVar11 = DLCUtl__GetAltitudeSicknessMinStat();
							I2_Loc_LocUtl__SetParameterValue(pIVar7,"min_stat",iVar11);
							pIVar7 = this->ParamsAltitudeSickness;
							fVar24 = DLCUtl__GetAltitudeSicknessReductionPct();
							auStackX_8[0] = FUN_1803925a0(fVar24 * 100.0);
							pSVar19 = System_Int32__ToString((int32_t)auStackX_8);
							pSVar19 = StatUtl__FormatPct(pSVar19);
							if (pIVar7 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
								I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar7,"stat_pct",pSVar19,true);
								pIVar7 = this->ParamsAltitudeSickness;
								pBVar8 = BuildingMgr_TypeInfo->static_fields->I;
								if ((pBVar8 != (BuildingMgr_o *)0x0) && (pSVar19 = StatUtl__GetScalingStr(pBVar8->AltitudeStatScaling),pIVar7 != (I2_Loc_LocalizationParamsManager_o *)0x0)) {
									I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar7,"scaling",pSVar19,true);
									return;
								}
							}
						}
					}
				}
				break;
			}
			pLVar14 = this->ItemsDLC;
			if (pLVar14 == (LevelSelectItem_array *)0x0) break;
			if (*(uint *)&pLVar14->max_length <= uVar22) {
	LAB_180547e4e:
				FUN_1802b5700();
				pcVar10 = (code *)swi(3);
				(*pcVar10)();
				return;
			}
			lVar3 = *(longlong *)((longlong)pLVar14->m_Items + lVar23 + -0x20);
			if (lVar3 == 0) break;
			pSVar4 = this->DefaultYDLC;
			pUVar13 = *(UnityEngine_RectTransform_o **)(lVar3 + 0x30);
			if (pSVar4 == (System_Single_array *)0x0) break;
			if (*(uint *)&pSVar4->max_length <= uVar22) goto LAB_180547e4e;
			if (pUVar13 == (UnityEngine_RectTransform_o *)0x0) break;
			value_00.y = fVar24 + *(float *)((longlong)pSVar4->m_Items + lVar20 + -0x20);
			value_00.x = 224.5;
			UnityEngine_RectTransform__set_anchoredPosition(pUVar13,value_00);
			pLVar14 = this->ItemsDLC;
			uVar22 = uVar22 + 1;
			lVar23 = lVar23 + 8;
			lVar20 = lVar20 + 4;
		} while (pLVar14 != (LevelSelectItem_array *)0x0);
	LAB_180547e48:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		(*pcVar10)();
		return;
	}

	// RVA: 0x546B70 Offset: 0x545F70 VA: 0x180546B70
	private LevelSelectItem[] GetTgtItemArray()
	{
		// Ghidra: LevelSelectItem_array * LevelSelectUI__GetTgtItemArray(LevelSelectUI_o *this, MethodInfo *method)
		if (this->CurPage != 2) {
			return this->Items;
		}
		return this->ItemsDLC;
	}

	// RVA: 0x547180 Offset: 0x546580 VA: 0x180547180 Slot: 30
	protected override void OnEntryComplete()
	{
		// Ghidra: void LevelSelectUI__OnEntryComplete(LevelSelectUI_o *this, MethodInfo *method)
		SlidingPanel_o *__this_00;
		code *pcVar1;

		__this_00 = this->super.Panel;
		if (__this_00 == (SlidingPanel_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		SlidingPanel__SetEntryPct(__this_00,this->super.EntryDir,1.0,1.0);
		if (this->CurPage != 1) {
			LevelSelectUI__FocusOnLatestLvl(this);
			return;
		}
		return;
	}

	// RVA: 0x546910 Offset: 0x545D10 VA: 0x180546910
	private void FocusOnLatestLvl()
	{
		// Ghidra: void LevelSelectUI__FocusOnLatestLvl(LevelSelectUI_o *this, MethodInfo *method)
		longlong *plVar1;
		UnityEngine_UI_ScrollRect_o *scrl;
		code *pcVar2;
		bool bVar3;
		longlong lVar4;
		LevelData_o *pLVar5;
		UnityEngine_RectTransform_o *selXfm;
		LevelSelectItem_array *pLVar6;
		UnityEngine_Object_o *pUVar7;
		uint uVar8;
		UnityEngine_Object_o **ppUVar9;
		UnityEngine_Object_o *x;
		uint uVar10;

		if (DAT_183442756 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_183442756 = '\x01';
		}
		uVar8 = 0;
		uVar10 = 0;
		lVar4 = 0x160;
		if (this->CurPage == 2) {
			lVar4 = 0x1a8;
		}
		lVar4 = *(longlong *)((longlong)&this->klass + lVar4);
		if (lVar4 != 0) {
			ppUVar9 = (UnityEngine_Object_o **)(lVar4 + 0x20);
			pUVar7 = (UnityEngine_Object_o *)0x0;
			while (x = pUVar7, (int)uVar10 < *(int *)(lVar4 + 0x18)) {
				if (*(uint *)(lVar4 + 0x18) <= uVar10) goto LAB_180546b5f;
				pUVar7 = *ppUVar9;
				if (((pUVar7 == (UnityEngine_Object_o *)0x0) || ((LevelInfo_o *)pUVar7[0xc].klass == (LevelInfo_o *)0x0)) || (pLVar5 = LevelInfo__GetSaveData((LevelInfo_o *)pUVar7[0xc].klass,this->_selectedNGPlus), pLVar5 == (LevelData_o *)0x0)) goto LAB_180546b59;
				uVar10 = uVar10 + 1;
				ppUVar9 = ppUVar9 + 1;
				bVar3 = LevelData__IsUnlocked(pLVar5);
				if (!bVar3) {
					pUVar7 = x;
				}
			}
			bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
	LAB_180546ab5:
				bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					if ((x == (UnityEngine_Object_o *)0x0) || (plVar1 = (longlong *)x[1].m_CachedPtr, plVar1 == (longlong *)0x0)) goto LAB_180546b59;
					(**(code **)(*plVar1 + 0x228))(plVar1,4);
					scrl = this->Scrl;
					selXfm = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)x,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
					UIUtl__CenterOnSelection(scrl,selXfm);
				}
				return;
			}
			pLVar6 = this->Items;
			if (pLVar6 != (LevelSelectItem_array *)0x0) {
				lVar4 = 0x20;
				while( true ) {
					if (*(int *)&pLVar6->max_length <= (int)uVar8) goto LAB_180546ab5;
					pLVar6 = this->Items;
					if (pLVar6 == (LevelSelectItem_array *)0x0) break;
					if (*(uint *)&pLVar6->max_length <= uVar8) {
	LAB_180546b5f:
						FUN_1802b5700();
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					pUVar7 = *(UnityEngine_Object_o **)((longlong)pLVar6->m_Items + lVar4 + -0x20);
					if (((pUVar7 == (UnityEngine_Object_o *)0x0) || ((LevelInfo_o *)pUVar7[0xc].klass == (LevelInfo_o *)0x0)) || (pLVar5 = LevelInfo__GetSaveData((LevelInfo_o *)pUVar7[0xc].klass,this->_selectedNGPlus), pLVar5 == (LevelData_o *)0x0)) break;
					bVar3 = LevelData__IsUnlocked(pLVar5);
					pLVar6 = this->Items;
					uVar8 = uVar8 + 1;
					lVar4 = lVar4 + 8;
					if (!bVar3) {
						pUVar7 = x;
					}
					x = pUVar7;
					if (pLVar6 == (LevelSelectItem_array *)0x0) break;
				}
			}
		}
	LAB_180546b59:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x546B90 Offset: 0x545F90 VA: 0x180546B90 Slot: 38
	protected override void MyUpdate()
	{
		// Ghidra: void LevelSelectUI__MyUpdate(LevelSelectUI_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		LevelSelectItem_o *pLVar2;
		CoolButton_o *pCVar3;
		BuildingMgr_o *pBVar4;
		LevelInfo_o *pLVar5;
		LeaderboardUI_o *pLVar6;
		code *pcVar7;
		bool bVar8;
		int32_t iVar9;
		UnityEngine_GameObject_o *pUVar10;

		if (DAT_183442757 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442757 = '\x01';
		}
		bVar8 = OverlayUI__IsActiveOverlay((OverlayUI_o *)this);
		if (!bVar8) {
			return;
		}
		OverlayUI__MyUpdate((OverlayUI_o *)this);
		if (this->CurPage == 1) {
			return;
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180547050;
		bVar8 = InputMgr__IsBtnDown(pIVar1,1);
		if (bVar8) {
			pLVar2 = this->_selectedItem;
			bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pLVar2,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				pLVar2 = this->_selectedItem;
				if ((pLVar2 == (LevelSelectItem_o *)0x0) || (pCVar3 = pLVar2->BtnDiffLeft, pCVar3 == (CoolButton_o *)0x0)) goto LAB_180547050;
				bVar8 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pCVar3);
				if (bVar8) {
					pLVar2 = this->_selectedItem;
					if (pLVar2 == (LevelSelectItem_o *)0x0) goto LAB_180547050;
					LevelSelectItem__SetSelectedDiff(pLVar2,pLVar2->_selectedDiff + -1);
				}
			}
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180547050;
		bVar8 = InputMgr__IsBtnDown(pIVar1,3);
		if (bVar8) {
			pLVar2 = this->_selectedItem;
			bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pLVar2,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				pLVar2 = this->_selectedItem;
				if ((pLVar2 == (LevelSelectItem_o *)0x0) || (pCVar3 = pLVar2->BtnDiffRight, pCVar3 == (CoolButton_o *)0x0)) goto LAB_180547050;
				bVar8 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pCVar3);
				if (bVar8) {
					pLVar2 = this->_selectedItem;
					if (pLVar2 == (LevelSelectItem_o *)0x0) goto LAB_180547050;
					LevelSelectItem__SetSelectedDiff(pLVar2,pLVar2->_selectedDiff + 1);
				}
			}
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			bVar8 = InputMgr__IsBtnDown(pIVar1,2);
			if (bVar8) {
				pCVar3 = this->BtnNGPlusLeft;
				if ((pCVar3 == (CoolButton_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar3),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180547050;
				bVar8 = UnityEngine_GameObject__get_activeSelf(pUVar10);
				if (bVar8) {
					LevelSelectUI__SetSelectedNGPlus(this,this->_selectedNGPlus + -1);
				}
			}
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 != (InputMgr_o *)0x0) {
				bVar8 = InputMgr__IsBtnDown(pIVar1,4);
				if (bVar8) {
					pCVar3 = this->BtnNGPlusRight;
					if ((pCVar3 == (CoolButton_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar3),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180547050;
					bVar8 = UnityEngine_GameObject__get_activeSelf(pUVar10);
					if (bVar8) {
						LevelSelectUI__SetSelectedNGPlus(this,this->_selectedNGPlus + 1);
					}
				}
				pLVar2 = this->_selectedItem;
				bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pLVar2,(UnityEngine_Object_o *)0x0);
				if (!bVar8) {
					return;
				}
				pLVar2 = this->_selectedItem;
				if ((pLVar2 != (LevelSelectItem_o *)0x0) && (pCVar3 = pLVar2->BtnLeaderboards, pCVar3 != (CoolButton_o *)0x0)) {
					bVar8 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pCVar3);
					if (!bVar8) {
						return;
					}
					pIVar1 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar1 != (InputMgr_o *)0x0) {
						bVar8 = InputMgr__IsFaceBtnDown(pIVar1,3);
						if (!bVar8) {
							return;
						}
						pLVar2 = this->_selectedItem;
						if (pLVar2 != (LevelSelectItem_o *)0x0) {
							if (DAT_183442751 == '\0') {
								FUN_1802b54c0(&BuildingMgr_TypeInfo);
								FUN_1802b54c0(&LeaderboardUI_TypeInfo);
								FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
								DAT_183442751 = '\x01';
							}
							pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
							if (pBVar4 != (BuildingMgr_o *)0x0) {
								if ((pBVar4->EndlessModeUnlocked == false) && (pLVar2->TgtNGPlus < 1)) {
									pLVar5 = pLVar2->TgtInfo;
									pLVar6 = LeaderboardUI_TypeInfo->static_fields->I;
									if (pLVar5 == (LevelInfo_o *)0x0) goto LAB_180547050;
									iVar9 = pLVar5->Type;
									iVar9 = Toybox_Port_PlatformLeaderboardManager__GetFastestTimeLBForLvl(iVar9);
									if (pLVar6 == (LeaderboardUI_o *)0x0) goto LAB_180547050;
									LeaderboardUI__Activate(pLVar6,iVar9);
								}
								else {
									pLVar5 = pLVar2->TgtInfo;
									if ((pLVar5 == (LevelInfo_o *)0x0) || (pLVar6 = LeaderboardUI_TypeInfo->static_fields->I,pLVar6 == (LeaderboardUI_o *)0x0)) goto LAB_180547050;
									LeaderboardUI__Activate(pLVar6,pLVar5->Type,pLVar2->TgtNGPlus);
								}
								pLVar6 = LeaderboardUI_TypeInfo->static_fields->I;
								if (pLVar6 != (LeaderboardUI_o *)0x0) {
									pLVar6->super.SelectOnDeactivate = (CoolSelectable_o *)pLVar2->Btn;
									thunk_FUN_180331db0(&pLVar6->super.SelectOnDeactivate);
									return;
								}
							}
						}
					}
				}
			}
		}
	LAB_180547050:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x547090 Offset: 0x546490 VA: 0x180547090
	private void OnCloseClicked()
	{
		// Ghidra: void LevelSelectUI__OnCloseClicked(LevelSelectUI_o *this, MethodInfo *method)
		BuildingMgr_o *__this_00;
		BaseMgr_o *__this_01;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442758 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0();
			DAT_183442758 = '\x01';
		}
		if (this->CurPage != 2) {
			if (this->CurPage == 0) {
				bVar2 = DLCUtl__CanAccessDLC(0);
				if (bVar2) goto LAB_180547150;
			}
			__this_00 = BuildingMgr_TypeInfo->static_fields->I;
			if (__this_00 != (BuildingMgr_o *)0x0) {
				bVar2 = BuildingMgr__IsBuildingBuilt(__this_00,0x3e);
				__this_01 = BaseMgr_TypeInfo->static_fields->I;
				if (bVar2) {
					if (__this_01 != (BaseMgr_o *)0x0) {
						BaseMgr__SetState(__this_01,0x14,false);
						return;
					}
				}
				else if (__this_01 != (BaseMgr_o *)0x0) {
					BaseMgr__SetState(__this_01,7,false);
					return;
				}
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
	LAB_180547150:
		LevelSelectUI__SetPage(this,1);
		return;
	}

	// RVA: 0x5474C0 Offset: 0x5468C0 VA: 0x1805474C0 Slot: 26
	public override void OnUnderlayClicked()
	{
		// Ghidra: void LevelSelectUI__OnUnderlayClicked(LevelSelectUI_o *this, MethodInfo *method)
		LevelSelectUI__OnCloseClicked(this);
		return;
	}

	// RVA: 0x547060 Offset: 0x546460 VA: 0x180547060 Slot: 37
	public override bool OnBPressed()
	{
		// Ghidra: bool LevelSelectUI__OnBPressed(LevelSelectUI_o *this, MethodInfo *method)
		LevelSelectUI__OnCloseClicked(this);
		return true;
	}

	// RVA: 0x5474D0 Offset: 0x5468D0 VA: 0x1805474D0
	public void SelectItem(LevelSelectItem item)
	{
		// Ghidra: void LevelSelectUI__SelectItem(LevelSelectUI_o *this, LevelSelectItem_o *item, MethodInfo *method)
		LevelSelectItem_o *pLVar1;
		InputMgr_o *pIVar2;
		UnityEngine_RectTransform_o *selXfm;
		code *pcVar3;
		bool bVar4;
		MEC_CoroutineHandle_o MVar5;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		UnityEngine_UI_ScrollRect_o *scrl;

		if (DAT_183442759 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_183442759 = '\x01';
		}
		pLVar1 = this->_selectedItem;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pLVar1,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pLVar1 = this->_selectedItem;
			if (pLVar1 == (LevelSelectItem_o *)0x0) goto LAB_1805476b9;
			LevelSelectItem__SetSelected(pLVar1,false);
		}
		this->_selectedItem = item;
		thunk_FUN_180331db0(&this->_selectedItem);
		pLVar1 = this->_selectedItem;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pLVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar4) {
			return;
		}
		pLVar1 = this->_selectedItem;
		if (pLVar1 != (LevelSelectItem_o *)0x0) {
			LevelSelectItem__SetSelected(pLVar1,true);
			pIVar2 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar2 != (InputMgr_o *)0x0) {
				if (pIVar2->LastControlType == 1) {
					MVar5._id = (MEC_CoroutineHandle_Fields)this->_curScrlAnim._id;
					MEC_Timing__KillCoroutines(MVar5);
					pLVar1 = this->_selectedItem;
					if (this->CurPage == 2) {
						scrl = this->ScrlDLC;
					}
					else {
						scrl = this->Scrl;
					}
					if (pLVar1 == (LevelSelectItem_o *)0x0) goto LAB_1805476b9;
					selXfm = pLVar1->Xfm;
					coroutine = UIUtl___CenterOnSelection(scrl,selXfm,0.2);
					MVar5 = MEC_Timing__RunCoroutine(coroutine);
					this->_curScrlAnim._id = (int32_t)MVar5._id;
				}
				return;
			}
		}
	LAB_1805476b9:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5467F0 Offset: 0x545BF0 VA: 0x1805467F0
	public void ClickItem(LevelSelectItem item)
	{
		// Ghidra: void LevelSelectUI__ClickItem(LevelSelectUI_o *this, LevelSelectItem_o *item, MethodInfo *method)
		InputMgr_o *pIVar1;
		LevelSelectItem_o *x;
		code *pcVar2;
		bool bVar3;

		if (DAT_18344275a == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344275a = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 == (InputMgr_o *)0x0) {
	LAB_180546906:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		x = this->_selectedItem;
		if (pIVar1->LastControlType == 1) {
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)item);
			if (bVar3) goto LAB_1805468e9;
			if (item == (LevelSelectItem_o *)0x0) goto LAB_180546906;
			if (item->IsLocked == bVar3) {
				LevelSelectItem__OnPlayClicked(item);
				return;
			}
		}
		else {
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)item);
			if (bVar3) {
	LAB_1805468e9:
				LevelSelectUI__SelectItem(this,item);
				return;
			}
		}
		return;
	}

	// RVA: 0x5471E0 Offset: 0x5465E0 VA: 0x1805471E0
	private void OnGrpEntered(CoolButton btn)
	{
		// Ghidra: void LevelSelectUI__OnGrpEntered(LevelSelectUI_o *this, CoolButton_o *btn, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		LevelSelectItem_o *item;

		if (DAT_18344275b == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_18344275b = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType == 1) {
				if (DAT_18344275c == '\0') {
					FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<LevelSelectItem>__);
					FUN_1802b54c0(&InputMgr_TypeInfo);
					FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
					DAT_18344275c = '\x01';
				}
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180547300;
				if (pIVar1->LastControlType == 1) {
					if (btn == (CoolButton_o *)0x0) goto LAB_180547300;
					item = (LevelSelectItem_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)btn,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<LevelSelectItem>__);
					bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0);
					if (bVar3) {
						LevelSelectUI__SelectItem(this,item);
					}
				}
			}
			return;
		}
	LAB_180547300:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x547310 Offset: 0x546710 VA: 0x180547310
	private void OnGrpNav(CoolButton btnPrev, CoolButton btnNext)
	{
		// Ghidra: void LevelSelectUI__OnGrpNav(LevelSelectUI_o *this, CoolButton_o *btnPrev, CoolButton_o *btnNext, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		LevelSelectItem_o *item;

		if (DAT_18344275c == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<LevelSelectItem>__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344275c = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType == 1) {
				if (btnNext == (CoolButton_o *)0x0) goto LAB_1805473de;
				item = (LevelSelectItem_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)btnNext,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<LevelSelectItem>__);
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					LevelSelectUI__SelectItem(this,item);
				}
			}
			return;
		}
	LAB_1805473de:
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

	// RVA: 0x547400 Offset: 0x546800 VA: 0x180547400
	private void OnPlayClicked()
	{
		// Ghidra: void LevelSelectUI__OnPlayClicked(LevelSelectUI_o *this, MethodInfo *method)
		LevelInfo_o *pLVar1;
		MetaSaveData_o *pMVar2;
		BaseMgr_o *__this_00;
		code *pcVar3;

		if (DAT_18344275d == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_18344275d = '\x01';
		}
		pLVar1 = this->_selectedLevel;
		if ((pLVar1 != (LevelInfo_o *)0x0) && (pMVar2 = MetaSaveData_TypeInfo->static_fields->I, pMVar2 != (MetaSaveData_o *)0x0)) {
			pMVar2->LastLevel = pLVar1->Type;
			pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar2 != (MetaSaveData_o *)0x0) {
				pMVar2->LastLevelNGPlus = this->_selectedNGPlus;
				__this_00 = BaseMgr_TypeInfo->static_fields->I;
				if (__this_00 != (BaseMgr_o *)0x0) {
					BaseMgr__SetState(__this_00,0x12,false);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x547E60 Offset: 0x547260 VA: 0x180547E60
	public void SetSelectedNGPlus(int ng)
	{
		// Ghidra: void LevelSelectUI__SetSelectedNGPlus(LevelSelectUI_o *this, int32_t ng, MethodInfo *method)
		int iVar1;
		int32_t ngPlus;
		InfoDB_o *pIVar2;
		LevelInfo_array *pLVar3;
		LevelInfo_o *__this_00;
		LevelSelectItem_o *__this_01;
		CoolButton_o *pCVar4;
		MetaSaveData_o *pMVar5;
		System_Collections_Generic_List_LevelData____o *pSVar6;
		I2_Loc_Localize_o *__this_02;
		I2_Loc_LocalizationParamsManager_o *__this_03;
		longlong *plVar7;
		UnityEngine_UI_ScrollRect_o *__this_04;
		AudioMgr_o *__this_05;
		code *pcVar8;
		bool bVar9;
		longlong lVar10;
		LevelData_o *__this_06;
		UnityEngine_GameObject_o *pUVar11;
		System_String_o *ParamValue;
		uint uVar12;
		int32_t *piVar13;
		LevelSelectItem_o **ppLVar14;
		LevelType_array *pLVar15;

		if (DAT_18344275e == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10578/*"event:/ui/change_tab"*/);
			FUN_1802b54c0(&StringLiteral_1903/*"ngplus"*/);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_3255/*"Base Levels"*/);
			DAT_18344275e = '\x01';
		}
		this->_selectedNGPlus = ng;
		lVar10 = 0x160;
		if (this->CurPage == 2) {
			lVar10 = 0x1a8;
		}
		lVar10 = *(longlong *)((longlong)&this->klass + lVar10);
		if (this->CurPage == 0) {
			pLVar15 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
		}
		else {
			pLVar15 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
		}
		uVar12 = 0;
		if (pLVar15 != (LevelType_array *)0x0) {
			ppLVar14 = (LevelSelectItem_o **)(lVar10 + 0x20);
			piVar13 = pLVar15->m_Items;
			while ((int)uVar12 < *(int *)&pLVar15->max_length) {
				if (*(uint *)&pLVar15->max_length <= uVar12) goto LAB_1805482be;
				pIVar2 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar2 == (InfoDB_o *)0x0) || (pLVar3 = pIVar2->Levels, pLVar3 == (LevelInfo_array *)0x0)) goto LAB_1805482b8;
				if (*(uint *)&pLVar3->max_length <= (uint)*piVar13) goto LAB_1805482be;
				__this_00 = pLVar3->m_Items[*piVar13];
				if (lVar10 == 0) goto LAB_1805482b8;
				if (*(uint *)(lVar10 + 0x18) <= uVar12) goto LAB_1805482be;
				__this_01 = *ppLVar14;
				if (__this_00 == (LevelInfo_o *)0x0) goto LAB_1805482b8;
				__this_06 = LevelInfo__GetSaveData(__this_00,this->_selectedNGPlus);
				if (__this_06 == (LevelData_o *)0x0) goto LAB_1805482b8;
				bVar9 = LevelData__IsUnlocked(__this_06);
				if (__this_01 == (LevelSelectItem_o *)0x0) goto LAB_1805482b8;
				ngPlus = this->_selectedNGPlus;
				if (bVar9) {
					LevelSelectItem__Init(__this_01,__this_00,ngPlus);
					uVar12 = uVar12 + 1;
					piVar13 = piVar13 + 1;
					ppLVar14 = ppLVar14 + 1;
				}
				else {
					LevelSelectItem__InitLocked(__this_01,__this_00,ngPlus);
					uVar12 = uVar12 + 1;
					piVar13 = piVar13 + 1;
					ppLVar14 = ppLVar14 + 1;
				}
			}
			pCVar4 = this->BtnNGPlusLeft;
			if (pCVar4 != (CoolButton_o *)0x0) {
				pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4);
				if (pUVar11 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar11,0 < ng);
					pCVar4 = this->BtnNGPlusRight;
					if (pCVar4 != (CoolButton_o *)0x0) {
						if (this->CurPage == 2) {
							pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4);
							pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
							if ((pMVar5 == (MetaSaveData_o *)0x0) || (pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805482b8;
							iVar1 = pMVar5->DLCNGPlusLvl;
						}
						else {
							pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4);
							pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
							if (((pMVar5 == (MetaSaveData_o *)0x0) || (pSVar6 = pMVar5->NGPlusLvlData,pSVar6 == (System_Collections_Generic_List_LevelData____o *)0x0)) || (pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805482b8;
							iVar1 = pSVar6->_size;
						}
						UnityEngine_GameObject__SetActive(pUVar11,ng < iVar1);
						__this_02 = this->LocSelectNGPlus;
						if (__this_02 != (I2_Loc_Localize_o *)0x0) {
							if (ng == 0) {
								I2_Loc_Localize__SetTerm__ICF2(__this_02,"Base Levels");
							}
							else {
								I2_Loc_Localize__SetTerm__ICF2(__this_02,"ngplus");
								__this_03 = this->ParamsSelectNGPlus;
								ParamValue = StatUtl__GetNGPlusStr(ng);
								if (__this_03 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1805482b8;
								I2_Loc_LocalizationParamsManager__SetParameterValue(__this_03,"num",ParamValue,true);
							}
							if (lVar10 != 0) {
								if (*(int *)(lVar10 + 0x18) == 0) {
	LAB_1805482be:
									FUN_1802b5700();
									pcVar8 = (code *)swi(3);
									(*pcVar8)();
									return;
								}
								if ((*(longlong *)(lVar10 + 0x20) != 0) && (plVar7 = *(longlong **)(*(longlong *)(lVar10 + 0x20) + 0x28),plVar7 != (longlong *)0x0)) {
									(**(code **)(*plVar7 + 0x228))(plVar7,4);
									if (*(int *)(lVar10 + 0x18) == 0) goto LAB_1805482be;
									if (*(longlong *)(lVar10 + 0x20) != 0) {
										this->super.DefaultFocus = *(CoolSelectable_o **)(*(longlong *)(lVar10 + 0x20) + 0x28);
										thunk_FUN_180331db0(&this->super.DefaultFocus);
										__this_04 = this->Scrl;
										if (__this_04 != (UnityEngine_UI_ScrollRect_o *)0x0) {
											UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(__this_04,1.0);
											__this_05 = AudioMgr_TypeInfo->static_fields->I;
											if (__this_05 != (AudioMgr_o *)0x0) {
												AudioMgr__PlayEvent(__this_05,"event:/ui/change_tab",(UnityEngine_Transform_o *)0x0,1.0);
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
	LAB_1805482b8:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x5474B0 Offset: 0x5468B0 VA: 0x1805474B0
	private void OnPrevNGPlusClicked()
	{
		// Ghidra: void LevelSelectUI__OnPrevNGPlusClicked(LevelSelectUI_o *this, MethodInfo *method)
		LevelSelectUI__SetSelectedNGPlus(this,this->_selectedNGPlus + -1);
		return;
	}

	// RVA: 0x5473F0 Offset: 0x5467F0 VA: 0x1805473F0
	private void OnNextNGPlusClicked()
	{
		// Ghidra: void LevelSelectUI__OnNextNGPlusClicked(LevelSelectUI_o *this, MethodInfo *method)
		LevelSelectUI__SetSelectedNGPlus(this,this->_selectedNGPlus + 1);
		return;
	}

	// RVA: 0x547080 Offset: 0x546480 VA: 0x180547080
	private void OnBaseSelected()
	{
		// Ghidra: void LevelSelectUI__OnBaseSelected(LevelSelectUI_o *this, MethodInfo *method)
		LevelSelectUI__SetPage(this,0);
		return;
	}

	// RVA: 0x547170 Offset: 0x546570 VA: 0x180547170
	private void OnDLCSelected()
	{
		// Ghidra: void LevelSelectUI__OnDLCSelected(LevelSelectUI_o *this, MethodInfo *method)
		LevelSelectUI__SetPage(this,2);
		return;
	}

	// RVA: 0x548340 Offset: 0x547740 VA: 0x180548340
	public void .ctor()
	{
		// Ghidra: void LevelSelectUI___ctor(LevelSelectUI_o *this, MethodInfo *method)
		if (DAT_18344275f == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_18344275f = '\x01';
		}
		this->_selectedNGPlus = -1;
		this->_selectedDiff = 1;
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class LevelSelectUI.<_WaitAndFocus>d__35 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1095
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public LevelSelectUI <>4__this; // 0x18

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

	// RVA: 0x55EAA0 Offset: 0x55DEA0 VA: 0x18055EAA0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool LevelSelectUI_<_WaitAndFocus>d__35__MoveNext(LevelSelectUI___WaitAndFocus_d__35_o *this, MethodInfo *method)
		int iVar1;
		LevelSelectUI_o *__this_00;
		code *pcVar2;
		undefined uVar3;

		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 != (LevelSelectUI_o *)0x0) {
				LevelSelectUI__FocusOnLatestLvl(__this_00);
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
	LAB_18055eaf7:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar3 = (*pcVar2)();
			return (bool)uVar3;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			if (__this_00 == (LevelSelectUI_o *)0x0) goto LAB_18055eaf7;
			LevelSelectUI__FocusOnLatestLvl(__this_00);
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
	// RVA: 0x55EB00 Offset: 0x55DF00 VA: 0x18055EB00 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void LevelSelectUI_<_WaitAndFocus>d__35__System_Collections_IEnumerator_Reset(LevelSelectUI___WaitAndFocus_d__35_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_LevelSelectUI_<_WaitAndFocus>d__35_System_Collections_IEnumerator_Reset__);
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
