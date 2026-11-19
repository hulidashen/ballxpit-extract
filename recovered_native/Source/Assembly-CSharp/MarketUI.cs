// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: MarketUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class MarketUI : OverlayUI // TypeDefIndex: 1137
{
	// Fields
	public static MarketUI I; // 0x0
	public CoolButton BtnQuantity1; // 0x120
	public TextMeshProUGUI TxtQuantity1; // 0x128
	public CoolButton BtnQuantity5; // 0x130
	public TextMeshProUGUI TxtQuantity5; // 0x138
	public CoolButton BtnQuantity10; // 0x140
	public TextMeshProUGUI TxtQuantity10; // 0x148
	public CoolButton BtnQuantity25; // 0x150
	public TextMeshProUGUI TxtQuantity25; // 0x158
	public CoolButton BtnQuantity100; // 0x160
	public TextMeshProUGUI TxtQuantity100; // 0x168
	public int TgtQuantity; // 0x170
	public MarketItem[] BuyItems; // 0x178
	public MarketItem[] SellItems; // 0x180
	public CoolButton BtnClose; // 0x188
	public CoolButton BtnUpgrade; // 0x190
	public CoolButton BtnMobileToggleQuantity; // 0x198
	private int _tgtMult; // 0x1A0

	// Methods

	// RVA: 0x560980 Offset: 0x55FD80 VA: 0x180560980
	private void Awake()
	{
		// Ghidra: void MarketUI__Awake(MarketUI_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		code *pcVar2;
		System_Action_o *pSVar3;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		UnityEngine_GameObject_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;

		if (DAT_1834427f9 == '\0') {
			FUN_1802b54c0(&Method_MarketUI_OnCloseClicked__);
			FUN_1802b54c0(&Method_MarketUI_OnQuantity100Clicked__);
			FUN_1802b54c0(&Method_MarketUI_OnQuantity10Clicked__);
			FUN_1802b54c0(&Method_MarketUI_OnQuantity1Clicked__);
			FUN_1802b54c0(&Method_MarketUI_OnQuantity25Clicked__);
			FUN_1802b54c0(&Method_MarketUI_OnQuantity5Clicked__);
			FUN_1802b54c0(&Method_MarketUI_OnUpgradeClicked__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_1834427f9 = '\x01';
		}
		pCVar1 = this->BtnClose;
		if (pCVar1 != (CoolButton_o *)0x0) {
			pDVar5 = pCVar1->OnClicked;
			pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_MarketUI_OnCloseClicked__);
			pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar5 = pDVar7;
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar6 = pDVar7;
				if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar6 = pDVar4;
				}
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar4);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pCVar1->OnClicked = pDVar6;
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
			pCVar1 = this->BtnUpgrade;
			if (pCVar1 != (CoolButton_o *)0x0) {
				pDVar5 = pCVar1->OnClicked;
				pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_MarketUI_OnUpgradeClicked__);
				pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
				pDVar5 = pDVar7;
				if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar6 = pDVar7;
					if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar6 = pDVar4;
					}
					if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar4);
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					pCVar1->OnClicked = pDVar6;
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
				pCVar1 = this->BtnQuantity1;
				if (pCVar1 != (CoolButton_o *)0x0) {
					pDVar5 = pCVar1->OnClicked;
					pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_MarketUI_OnQuantity1Clicked__);
					pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
					pDVar5 = pDVar7;
					if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar6 = pDVar7;
						if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar6 = pDVar4;
						}
						if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar4);
							pcVar2 = (code *)swi(3);
							(*pcVar2)();
							return;
						}
						pCVar1->OnClicked = pDVar6;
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
					pCVar1 = this->BtnQuantity5;
					if (pCVar1 != (CoolButton_o *)0x0) {
						pDVar5 = pCVar1->OnClicked;
						pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_MarketUI_OnQuantity5Clicked__);
						pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
						pDVar5 = pDVar7;
						if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
						}
						else {
							pDVar6 = pDVar7;
							if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar6 = pDVar4;
							}
							if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar4);
								pcVar2 = (code *)swi(3);
								(*pcVar2)();
								return;
							}
							pCVar1->OnClicked = pDVar6;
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
						pCVar1 = this->BtnQuantity10;
						if (pCVar1 != (CoolButton_o *)0x0) {
							pDVar5 = pCVar1->OnClicked;
							pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
							System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_MarketUI_OnQuantity10Clicked__);
							pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
							pDVar5 = pDVar7;
							if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
							}
							else {
								pDVar6 = pDVar7;
								if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar6 = pDVar4;
								}
								if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar4);
									pcVar2 = (code *)swi(3);
									(*pcVar2)();
									return;
								}
								pCVar1->OnClicked = pDVar6;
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
							pCVar1 = this->BtnQuantity25;
							if (pCVar1 != (CoolButton_o *)0x0) {
								pDVar5 = pCVar1->OnClicked;
								pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
								System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_MarketUI_OnQuantity25Clicked__);
								pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
								pDVar5 = pDVar7;
								if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
								}
								else {
									pDVar6 = pDVar7;
									if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
										pDVar6 = pDVar4;
									}
									if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										FUN_1802b4830(pDVar4);
										pcVar2 = (code *)swi(3);
										(*pcVar2)();
										return;
									}
									pCVar1->OnClicked = pDVar6;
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
								pCVar1 = this->BtnQuantity100;
								if (pCVar1 != (CoolButton_o *)0x0) {
									pDVar5 = pCVar1->OnClicked;
									pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
									System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)Method_MarketUI_OnQuantity100Clicked__);
									pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar3);
									if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
										pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
									}
									else {
										pDVar4 = pDVar7;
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
											pDVar7 = pDVar5;
										}
										if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
											FUN_1802b4830(pDVar5);
											pcVar2 = (code *)swi(3);
											(*pcVar2)();
											return;
										}
									}
									thunk_FUN_180331db0(&pCVar1->OnClicked);
									pCVar1 = this->BtnMobileToggleQuantity;
									if (pCVar1 != (CoolButton_o *)0x0) {
										__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar1);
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
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5620B0 Offset: 0x5614B0 VA: 0x1805620B0 Slot: 14
	protected override void Start()
	{
		// Ghidra: void MarketUI__Start(MarketUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		InputMgr_o *pIVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_1834427fa == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_MarketUI_OnInputTypeChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_1834427fa = '\x01';
		}
		CoolSelectable__Start((CoolSelectable_o *)this);
		pIVar4 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar4 == (InputMgr_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pIVar4->OnInputTypeChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_MarketUI_OnInputTypeChanged__);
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

	// RVA: 0x561230 Offset: 0x560630 VA: 0x180561230
	private void OnDestroy()
	{
		// Ghidra: void MarketUI__OnDestroy(MarketUI_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;

		if (DAT_1834427fb == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_MarketUI_OnInputTypeChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834427fb = '\x01';
		}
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
			pDVar4 = pIVar1->OnInputTypeChanged;
			__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_MarketUI_OnInputTypeChanged__);
			pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar4,(System_Delegate_o *)__this_00);
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pIVar1->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar5 = pDVar4;
				}
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pIVar1->OnInputTypeChanged = pDVar5;
				pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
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
			thunk_FUN_180331db0(&pIVar1->OnInputTypeChanged);
		}
		return;
	}

	// RVA: 0x5613C0 Offset: 0x5607C0 VA: 0x1805613C0
	private void OnInputTypeChanged()
	{
		// Ghidra: void MarketUI__OnInputTypeChanged(MarketUI_o *this, MethodInfo *method)
		CoolButton_o *__this_00;
		InputMgr_o *pIVar1;
		code *pcVar2;
		UnityEngine_GameObject_o *__this_01;

		if (DAT_1834427fc == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834427fc = '\x01';
		}
		__this_00 = this->BtnMobileToggleQuantity;
		if (__this_00 != (CoolButton_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if ((pIVar1 != (InputMgr_o *)0x0) && (__this_01 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(__this_01,pIVar1->LastControlType == 2);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x560740 Offset: 0x55FB40 VA: 0x180560740 Slot: 24
	public override void Activate()
	{
		// Ghidra: void MarketUI__Activate(MarketUI_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		InputMgr_o *pIVar2;
		BuildingMgr_o *pBVar3;
		System_Collections_Generic_List_BuildingInst__array *pSVar4;
		code *pcVar5;
		bool value;
		UnityEngine_GameObject_o *pUVar6;
		BuildingInst_o *__this_00;

		if (DAT_1834427fd == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&StringLiteral_18737/*"No market?"*/);
			DAT_1834427fd = '\x01';
		}
		OverlayUI__Activate((OverlayUI_o *)this);
		MarketUI__RefreshBuyItems(this);
		MarketUI__RefreshSellItems(this);
		MarketUI__SetMultiplier(this,1);
		if (DAT_1834427fc == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834427fc = '\x01';
		}
		pCVar1 = this->BtnMobileToggleQuantity;
		if (pCVar1 != (CoolButton_o *)0x0) {
			pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar1);
			pIVar2 = InputMgr_TypeInfo->static_fields->I;
			if ((pIVar2 != (InputMgr_o *)0x0) && (pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar6,pIVar2->LastControlType == 2);
				pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
				if ((pBVar3 != (BuildingMgr_o *)0x0) && (pSVar4 = pBVar3->BuildingsByType,pSVar4 != (System_Collections_Generic_List_BuildingInst__array *)0x0)) {
					if (*(uint *)&pSVar4->max_length < 0x15) {
	LAB_180560976:
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					if (pSVar4->m_Items[0x14] != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
						if ((pSVar4->m_Items[0x14]->fields)._size < 1) {
							UnityEngine_Debug__LogError((Il2CppObject *)"No market?");
							pCVar1 = this->BtnUpgrade;
							if (pCVar1 != (CoolButton_o *)0x0) {
								pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar1);
								if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__SetActive(pUVar6,false);
									return;
								}
							}
						}
						else {
							pCVar1 = this->BtnUpgrade;
							if (pCVar1 != (CoolButton_o *)0x0) {
								pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar1);
								pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
								if ((pBVar3 != (BuildingMgr_o *)0x0) && (pSVar4 = pBVar3->BuildingsByType,pSVar4 != (System_Collections_Generic_List_BuildingInst__array *)0x0)) {
									if (*(uint *)&pSVar4->max_length < 0x15) goto LAB_180560976;
									if (pSVar4->m_Items[0x14] != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
										__this_00 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4->m_Items[0x14],0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
										if (__this_00 != (BuildingInst_o *)0x0) {
											value = BuildingInst__CanBeUpgraded(__this_00);
											if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
												UnityEngine_GameObject__SetActive(pUVar6,value);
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
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x560F40 Offset: 0x560340 VA: 0x180560F40 Slot: 38
	protected override void MyUpdate()
	{
		// Ghidra: void MarketUI__MyUpdate(MarketUI_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		char cVar4;

		if (DAT_1834427fe == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834427fe = '\x01';
		}
		OverlayUI__MyUpdate((OverlayUI_o *)this);
		bVar3 = OverlayUI__IsActiveOverlay((OverlayUI_o *)this);
		if (!bVar3) {
			return;
		}
		cVar4 = (*(this->klass->vtable)._35_IsAnimating.methodPtr)(this);
		if (cVar4 != '\0') {
			return;
		}
		bVar3 = UnityEngine_Input__GetKeyDown__ICF2(0x130);
		if ((bVar3) || (bVar3 = UnityEngine_Input__GetKeyDown__ICF2(0x12f), bVar3)) {
	LAB_18056104d:
			MarketUI__SetMultiplier(this,100);
		}
		else {
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180561124;
			bVar3 = InputMgr__IsBtnDown(pIVar1,2);
			if (bVar3) goto LAB_18056104d;
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180561124;
			bVar3 = InputMgr__IsBtnDown(pIVar1,4);
			if (bVar3) goto LAB_18056104d;
		}
		bVar3 = UnityEngine_Input__GetKeyUp__ICF2(0x130);
		if ((!bVar3) && (bVar3 = UnityEngine_Input__GetKeyUp__ICF2(0x12f), !bVar3)) {
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) {
	LAB_180561124:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			bVar3 = InputMgr__IsBtnUp(pIVar1,2,false);
			if (!bVar3) {
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180561124;
				bVar3 = InputMgr__IsBtnUp(pIVar1,4,false);
				if (!bVar3) {
					return;
				}
			}
		}
		MarketUI__SetMultiplier(this,1);
		return;
	}

	// RVA: 0x561E90 Offset: 0x561290 VA: 0x180561E90
	private void SetMultiplier(int mult)
	{
		// Ghidra: void MarketUI__SetMultiplier(MarketUI_o *this, int32_t mult, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		code *pcVar2;
		System_String_o *pSVar3;

		if (DAT_1834427ff == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15871/*"x"*/);
			DAT_1834427ff = '\x01';
		}
		pTVar1 = this->TxtQuantity1;
		this->_tgtMult = mult;
		pSVar3 = Mathk__GetTruncatedString(mult,1);
		pSVar3 = System_String__Concat("x",pSVar3);
		if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
			(*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,pSVar3);
			pTVar1 = this->TxtQuantity5;
			pSVar3 = Mathk__GetTruncatedString(mult * 5,1);
			pSVar3 = System_String__Concat("x",pSVar3);
			if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
				(*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,pSVar3);
				pTVar1 = this->TxtQuantity10;
				pSVar3 = Mathk__GetTruncatedString(mult * 10,1);
				pSVar3 = System_String__Concat("x",pSVar3);
				if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
					(*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,pSVar3);
					pTVar1 = this->TxtQuantity25;
					pSVar3 = Mathk__GetTruncatedString(mult * 0x19,1);
					pSVar3 = System_String__Concat("x",pSVar3);
					if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
						(*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,pSVar3);
						pTVar1 = this->TxtQuantity100;
						pSVar3 = Mathk__GetTruncatedString(mult * 100,1);
						pSVar3 = System_String__Concat("x",pSVar3);
						if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
							UNRECOVERED_JUMPTABLE = (pTVar1->klass->vtable)._66_set_text.methodPtr;
							/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
							(*UNRECOVERED_JUMPTABLE)(pTVar1,pSVar3,(pTVar1->klass->vtable)._66_set_text.method,UNRECOVERED_JUMPTABLE);
							return;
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

	// RVA: 0x561620 Offset: 0x560A20 VA: 0x180561620
	private void RefreshBuyItems()
	{
		// Ghidra: void MarketUI__RefreshBuyItems(MarketUI_o *this, MethodInfo *method)
		longlong lVar1;
		longlong *plVar2;
		ColorMgr_o *pCVar3;
		SaveMgr_o *__this_00;
		code *pcVar4;
		int32_t iVar5;
		int32_t iVar6;
		MarketItem_array *pMVar7;
		UnityEngine_Color_o *pUVar8;
		System_String_o *pSVar9;
		System_String_o *str2;
		int iVar10;
		int rt;
		longlong lVar11;
		int iVar12;
		float fStack_58;
		float fStack_54;
		float fStack_50;
		float fStack_4c;
		UnityEngine_Color_o UStack_48;
		UnityEngine_Color_o UStack_38;
		UnityEngine_Color_o UStack_28;

		pMVar7 = this->BuyItems;
		if (pMVar7 != (MarketItem_array *)0x0) {
			lVar11 = 0x20;
			iVar12 = 1;
			iVar10 = 0;
			while( true ) {
				rt = iVar12;
				if (*(int *)&pMVar7->max_length <= iVar10) {
					return;
				}
				pMVar7 = this->BuyItems;
				if (pMVar7 == (MarketItem_array *)0x0) break;
				if (*(uint *)&pMVar7->max_length <= rt - 1U) {
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				lVar1 = *(longlong *)((longlong)pMVar7->m_Items + lVar11 + -0x20);
				iVar6 = this->TgtQuantity;
				if (lVar1 == 0) break;
				if (DAT_1834427f7 == '\0') {
					FUN_1802b54c0(&BuildingUtl_TypeInfo);
					FUN_1802b54c0(&ColorMgr_TypeInfo);
					FUN_1802b54c0(&Mathk_TypeInfo);
					FUN_1802b54c0(&SaveMgr_TypeInfo);
					FUN_1802b54c0(&StringLiteral_10635/*"+"*/);
					FUN_1802b54c0(&StringLiteral_11222/*"-"*/);
					FUN_1802b54c0(&StringLiteral_17115/*"<sprite name=gold>"*/);
					DAT_1834427f7 = '\x01';
				}
				plVar2 = *(longlong **)(lVar1 + 0x28);
				*(undefined *)(lVar1 + 0x38) = 1;
				*(int *)(lVar1 + 0x3c) = rt;
				pCVar3 = ColorMgr_TypeInfo->static_fields->I;
				if ((pCVar3 == (ColorMgr_o *)0x0) || (pUVar8 = ColorMgr__GetColor(&UStack_48,pCVar3,0),plVar2 == (longlong *)0x0)) break;
				fStack_58 = pUVar8->r;
				fStack_54 = pUVar8->g;
				fStack_50 = pUVar8->b;
				fStack_4c = pUVar8->a;
				(**(code **)(*plVar2 + 0x2a8))(plVar2,&fStack_58);
				plVar2 = *(longlong **)(lVar1 + 0x28);
				pSVar9 = Mathk__GetTruncatedString(iVar6,1);
				str2 = BuildingUtl__GetResourceIconTag(rt);
				System_String__Concat("+",pSVar9,str2);
				if (plVar2 == (longlong *)0x0) break;
				(**(code **)(*plVar2 + 0x558))(plVar2);
				iVar5 = BuildingUtl__GetBuyCost(rt);
				plVar2 = *(longlong **)(lVar1 + 0x30);
				iVar12 = iVar5 * iVar6;
				pSVar9 = Mathk__GetTruncatedString(iVar12,1);
				System_String__Concat("-",pSVar9,"<sprite name=gold>");
				if (plVar2 == (longlong *)0x0) break;
				(**(code **)(*plVar2 + 0x558))(plVar2);
				__this_00 = SaveMgr_TypeInfo->static_fields->I;
				if (__this_00 == (SaveMgr_o *)0x0) break;
				iVar6 = SaveMgr__GetNumGold(__this_00);
				plVar2 = *(longlong **)(lVar1 + 0x30);
				pCVar3 = ColorMgr_TypeInfo->static_fields->I;
				if (iVar6 < iVar12) {
					if (pCVar3 == (ColorMgr_o *)0x0) break;
					iVar6 = 2;
					pUVar8 = &UStack_38;
				}
				else {
					if (pCVar3 == (ColorMgr_o *)0x0) break;
					iVar6 = 0;
					pUVar8 = &UStack_28;
				}
				pUVar8 = ColorMgr__GetColor(pUVar8,pCVar3,iVar6);
				if (plVar2 == (longlong *)0x0) break;
				fStack_58 = pUVar8->r;
				fStack_54 = pUVar8->g;
				fStack_50 = pUVar8->b;
				fStack_4c = pUVar8->a;
				(**(code **)(*plVar2 + 0x2a8))(plVar2,&fStack_58);
				pMVar7 = this->BuyItems;
				lVar11 = lVar11 + 8;
				iVar12 = rt + 1;
				iVar10 = rt;
				if (pMVar7 == (MarketItem_array *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x561920 Offset: 0x560D20 VA: 0x180561920
	private void RefreshSellItems()
	{
		// Ghidra: void MarketUI__RefreshSellItems(MarketUI_o *this, MethodInfo *method)
		longlong lVar1;
		longlong *plVar2;
		ColorMgr_o *pCVar3;
		SaveMgr_o *__this_00;
		code *pcVar4;
		int iVar5;
		int32_t iVar6;
		MarketItem_array *pMVar7;
		UnityEngine_Color_o *pUVar8;
		System_String_o *pSVar9;
		System_String_o *str2;
		int iVar10;
		int rt;
		int32_t iVar11;
		longlong lVar12;
		float fStack_58;
		float fStack_54;
		float fStack_50;
		float fStack_4c;
		UnityEngine_Color_o UStack_48;
		UnityEngine_Color_o UStack_38;
		UnityEngine_Color_o UStack_28;

		pMVar7 = this->SellItems;
		if (pMVar7 != (MarketItem_array *)0x0) {
			lVar12 = 0x20;
			iVar5 = 1;
			iVar10 = 0;
			while( true ) {
				rt = iVar5;
				if (*(int *)&pMVar7->max_length <= iVar10) {
					return;
				}
				pMVar7 = this->SellItems;
				if (pMVar7 == (MarketItem_array *)0x0) break;
				if (*(uint *)&pMVar7->max_length <= rt - 1U) {
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				lVar1 = *(longlong *)((longlong)pMVar7->m_Items + lVar12 + -0x20);
				iVar11 = this->TgtQuantity;
				if (lVar1 == 0) break;
				if (DAT_1834427f7 == '\0') {
					FUN_1802b54c0(&BuildingUtl_TypeInfo);
					FUN_1802b54c0(&ColorMgr_TypeInfo);
					FUN_1802b54c0(&Mathk_TypeInfo);
					FUN_1802b54c0(&SaveMgr_TypeInfo);
					FUN_1802b54c0(&StringLiteral_10635/*"+"*/);
					FUN_1802b54c0(&StringLiteral_11222/*"-"*/);
					FUN_1802b54c0(&StringLiteral_17115/*"<sprite name=gold>"*/);
					DAT_1834427f7 = '\x01';
				}
				*(undefined *)(lVar1 + 0x38) = 0;
				*(int *)(lVar1 + 0x3c) = rt;
				iVar6 = BuildingUtl__GetSellCost(rt);
				plVar2 = *(longlong **)(lVar1 + 0x30);
				pCVar3 = ColorMgr_TypeInfo->static_fields->I;
				if ((pCVar3 == (ColorMgr_o *)0x0) || (pUVar8 = ColorMgr__GetColor(&UStack_48,pCVar3,0),plVar2 == (longlong *)0x0)) break;
				fStack_58 = pUVar8->r;
				fStack_54 = pUVar8->g;
				fStack_50 = pUVar8->b;
				fStack_4c = pUVar8->a;
				(**(code **)(*plVar2 + 0x2a8))(plVar2,&fStack_58);
				plVar2 = *(longlong **)(lVar1 + 0x30);
				pSVar9 = Mathk__GetTruncatedString(iVar6 * iVar11,1);
				pSVar9 = System_String__Concat("+",pSVar9,"<sprite name=gold>");
				if (plVar2 == (longlong *)0x0) break;
				(**(code **)(*plVar2 + 0x558))(plVar2,pSVar9);
				plVar2 = *(longlong **)(lVar1 + 0x28);
				pSVar9 = Mathk__GetTruncatedString(iVar11,1);
				str2 = BuildingUtl__GetResourceIconTag(rt);
				pSVar9 = System_String__Concat("-",pSVar9,str2);
				if (plVar2 == (longlong *)0x0) break;
				(**(code **)(*plVar2 + 0x558))(plVar2,pSVar9);
				__this_00 = SaveMgr_TypeInfo->static_fields->I;
				if (__this_00 == (SaveMgr_o *)0x0) break;
				iVar6 = SaveMgr__GetNumResources(__this_00,rt);
				plVar2 = *(longlong **)(lVar1 + 0x28);
				pCVar3 = ColorMgr_TypeInfo->static_fields->I;
				if (iVar6 < iVar11) {
					if (pCVar3 == (ColorMgr_o *)0x0) break;
					iVar11 = 2;
					pUVar8 = &UStack_38;
				}
				else {
					if (pCVar3 == (ColorMgr_o *)0x0) break;
					iVar11 = 0;
					pUVar8 = &UStack_28;
				}
				pUVar8 = ColorMgr__GetColor(pUVar8,pCVar3,iVar11);
				if (plVar2 == (longlong *)0x0) break;
				fStack_58 = pUVar8->r;
				fStack_54 = pUVar8->g;
				fStack_50 = pUVar8->b;
				fStack_4c = pUVar8->a;
				(**(code **)(*plVar2 + 0x2a8))(plVar2,&fStack_58);
				pMVar7 = this->SellItems;
				lVar12 = lVar12 + 8;
				iVar5 = rt + 1;
				iVar10 = rt;
				if (pMVar7 == (MarketItem_array *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x561C20 Offset: 0x561020 VA: 0x180561C20
	public void SelectItem(MarketItem item)
	{
		// Ghidra: void MarketUI__SelectItem(MarketUI_o *this, MarketItem_o *item, MethodInfo *method)
		uint uVar1;
		SaveMgr_o *pSVar2;
		MetaSaveData_o *pMVar3;
		System_Int32_array *pSVar4;
		code *pcVar5;
		int32_t iVar6;
		int32_t iVar7;

		if (DAT_183442800 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_183442800 = '\x01';
		}
		if (item != (MarketItem_o *)0x0) {
			if (item->IsBuy == false) {
				pSVar2 = SaveMgr_TypeInfo->static_fields->I;
				if (pSVar2 != (SaveMgr_o *)0x0) {
					iVar6 = SaveMgr__GetNumResources(pSVar2,item->TgtResource);
					if (iVar6 < this->TgtQuantity) {
						return;
					}
					pSVar2 = SaveMgr_TypeInfo->static_fields->I;
					if (pSVar2 != (SaveMgr_o *)0x0) {
						SaveMgr__SpendResources(pSVar2,item->TgtResource,this->TgtQuantity);
						iVar6 = item->TgtResource;
						pSVar2 = SaveMgr_TypeInfo->static_fields->I;
						iVar6 = BuildingUtl__GetSellCost(iVar6);
						if (pSVar2 != (SaveMgr_o *)0x0) {
							SaveMgr__AddMetaGold(pSVar2,iVar6 * this->TgtQuantity);
							pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
							if ((pMVar3 != (MetaSaveData_o *)0x0) && (pSVar4 = pMVar3->MarketResources, pSVar4 != (System_Int32_array *)0x0)) {
								uVar1 = item->TgtResource;
								if (*(uint *)&pSVar4->max_length <= uVar1) {
	LAB_180561e89:
									FUN_1802b5700();
									pcVar5 = (code *)swi(3);
									(*pcVar5)();
									return;
								}
								pSVar4->m_Items[(int)uVar1] = pSVar4->m_Items[(int)uVar1] + this->TgtQuantity;
	LAB_180561d73:
								MarketUI__RefreshBuyItems(this);
								MarketUI__RefreshSellItems(this);
								return;
							}
						}
					}
				}
			}
			else {
				iVar6 = item->TgtResource;
				iVar6 = BuildingUtl__GetBuyCost(iVar6);
				pSVar2 = SaveMgr_TypeInfo->static_fields->I;
				if (pSVar2 != (SaveMgr_o *)0x0) {
					iVar7 = SaveMgr__GetNumGold(pSVar2);
					if (iVar7 < iVar6 * this->TgtQuantity) {
						return;
					}
					pSVar2 = SaveMgr_TypeInfo->static_fields->I;
					if (pSVar2 != (SaveMgr_o *)0x0) {
						SaveMgr__SpendGold(pSVar2,iVar6 * this->TgtQuantity);
						pSVar2 = SaveMgr_TypeInfo->static_fields->I;
						if (pSVar2 != (SaveMgr_o *)0x0) {
							SaveMgr__AddResources(pSVar2,item->TgtResource,this->TgtQuantity,false,true);
							pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
							if ((pMVar3 != (MetaSaveData_o *)0x0) && (pSVar4 = pMVar3->MarketResources, pSVar4 != (System_Int32_array *)0x0)) {
								uVar1 = item->TgtResource;
								if (*(uint *)&pSVar4->max_length <= uVar1) goto LAB_180561e89;
								pSVar4->m_Items[(int)uVar1] = pSVar4->m_Items[(int)uVar1] - this->TgtQuantity;
								goto LAB_180561d73;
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

	// RVA: 0x5611E0 Offset: 0x5605E0 VA: 0x1805611E0
	private void OnCloseClicked()
	{
		// Ghidra: void MarketUI__OnCloseClicked__ICF2(MarketUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		BaseMgr_o *__this_00;
		code *pcVar1;

		if (DAT_183442801 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_183442801 = '\x01';
		}
		__this_00 = BaseMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BaseMgr_o *)0x0) {
			BaseMgr__SetState(__this_00,0,false);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x561560 Offset: 0x560960 VA: 0x180561560
	private void OnUpgradeClicked()
	{
		// Ghidra: void MarketUI__OnUpgradeClicked(MarketUI_o *this, MethodInfo *method)
		UpgradeBuildingUI_o *__this_00;
		BuildingMgr_o *pBVar1;
		System_Collections_Generic_List_BuildingInst__array *pSVar2;
		code *pcVar3;
		int64_t iVar4;

		if (DAT_183442802 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&UpgradeBuildingUI_TypeInfo);
			DAT_183442802 = '\x01';
		}
		__this_00 = UpgradeBuildingUI_TypeInfo->static_fields->I;
		pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
		if ((pBVar1 != (BuildingMgr_o *)0x0) && (pSVar2 = pBVar1->BuildingsByType,pSVar2 != (System_Collections_Generic_List_BuildingInst__array *)0x0)) {
			if (*(uint *)&pSVar2->max_length < 0x15) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			if (pSVar2->m_Items[0x14] != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
				iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2->m_Items[0x14],0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
				if ((iVar4 != 0) && (__this_00 != (UpgradeBuildingUI_o *)0x0)) {
					UpgradeBuildingUI__Activate(__this_00,*(BuildingObj_o **)(iVar4 + 0x68));
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5611E0 Offset: 0x5605E0 VA: 0x1805611E0 Slot: 26
	public override void OnUnderlayClicked()
	{
		// Ghidra: void MarketUI__OnCloseClicked__ICF2(MarketUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		BaseMgr_o *__this_00;
		code *pcVar1;

		if (DAT_183442801 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_183442801 = '\x01';
		}
		__this_00 = BaseMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BaseMgr_o *)0x0) {
			BaseMgr__SetState(__this_00,0,false);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x561130 Offset: 0x560530 VA: 0x180561130 Slot: 37
	public override bool OnBPressed()
	{
		// Ghidra: bool MarketUI__OnBPressed(MarketUI_o *this, MethodInfo *method)
		BaseMgr_o *__this_00;
		InputMgr_o *__this_01;
		code *pcVar1;
		undefined uVar2;

		if (DAT_183442803 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183442803 = '\x01';
		}
		if (DAT_183442801 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_183442801 = '\x01';
		}
		__this_00 = BaseMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BaseMgr_o *)0x0) {
			BaseMgr__SetState(__this_00,0,false);
			__this_01 = InputMgr_TypeInfo->static_fields->I;
			if (__this_01 != (InputMgr_o *)0x0) {
				InputMgr__ConsumeInputB(__this_01);
				return true;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}

	// RVA: 0x5614B0 Offset: 0x5608B0 VA: 0x1805614B0
	private void OnQuantity1Clicked()
	{
		// Ghidra: void MarketUI__OnQuantity1Clicked(MarketUI_o *this, MethodInfo *method)
		this->TgtQuantity = this->_tgtMult;
		MarketUI__RefreshBuyItems(this);
		MarketUI__RefreshSellItems(this);
		return;
	}

	// RVA: 0x561510 Offset: 0x560910 VA: 0x180561510
	private void OnQuantity5Clicked()
	{
		// Ghidra: void MarketUI__OnQuantity5Clicked(MarketUI_o *this, MethodInfo *method)
		this->TgtQuantity = this->_tgtMult * 5;
		MarketUI__RefreshBuyItems(this);
		MarketUI__RefreshSellItems(this);
		return;
	}

	// RVA: 0x561480 Offset: 0x560880 VA: 0x180561480
	private void OnQuantity10Clicked()
	{
		// Ghidra: void MarketUI__OnQuantity10Clicked(MarketUI_o *this, MethodInfo *method)
		this->TgtQuantity = this->_tgtMult * 10;
		MarketUI__RefreshBuyItems(this);
		MarketUI__RefreshSellItems(this);
		return;
	}

	// RVA: 0x5614E0 Offset: 0x5608E0 VA: 0x1805614E0
	private void OnQuantity25Clicked()
	{
		// Ghidra: void MarketUI__OnQuantity25Clicked(MarketUI_o *this, MethodInfo *method)
		this->TgtQuantity = this->_tgtMult * 0x19;
		MarketUI__RefreshBuyItems(this);
		MarketUI__RefreshSellItems(this);
		return;
	}

	// RVA: 0x561450 Offset: 0x560850 VA: 0x180561450
	private void OnQuantity100Clicked()
	{
		// Ghidra: void MarketUI__OnQuantity100Clicked(MarketUI_o *this, MethodInfo *method)
		this->TgtQuantity = this->_tgtMult * 100;
		MarketUI__RefreshBuyItems(this);
		MarketUI__RefreshSellItems(this);
		return;
	}

	// RVA: 0x562080 Offset: 0x561480 VA: 0x180562080
	public void SetQuantity(int q)
	{
		// Ghidra: void MarketUI__SetQuantity(MarketUI_o *this, int32_t q, MethodInfo *method)
		this->TgtQuantity = q;
		MarketUI__RefreshBuyItems(this);
		MarketUI__RefreshSellItems(this);
		return;
	}

	// RVA: 0x561540 Offset: 0x560940 VA: 0x180561540
	private void OnToggleQuantityClicked()
	{
		// Ghidra: void MarketUI__OnToggleQuantityClicked(MarketUI_o *this, MethodInfo *method)
		int32_t mult;

		mult = 100;
		if (this->_tgtMult != 1) {
			mult = 1;
		}
		MarketUI__SetMultiplier(this,mult);
		return;
	}

	// RVA: 0x5621F0 Offset: 0x5615F0 VA: 0x1805621F0
	public void .ctor()
	{
		// Ghidra: void MarketUI___ctor(MarketUI_o *this, MethodInfo *method)
		if (DAT_183442804 == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_183442804 = '\x01';
		}
		this->TgtQuantity = 1;
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}
