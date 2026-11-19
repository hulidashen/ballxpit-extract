// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: WorkerUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class WorkerUI : OverlayUI // TypeDefIndex: 1196
{
	// Fields
	public static WorkerUI I; // 0x0
	public CoolButton BtnClose; // 0x120
	public GridLayoutGroup WorkerGrid; // 0x128
	public CoolButtonGroup WorkerGrp; // 0x130
	public GridSection WorkerGridSection; // 0x138
	private WorkerItem _selectedItem; // 0x140
	public SerializedObjectPool<WorkerItem> ItemPool; // 0x148
	public LocalizationParamsManager ParamsNumWorkers; // 0x150
	public CoolButton BtnSendOut; // 0x158
	private CharMetaInst _pendingWorkerRemoval; // 0x160

	// Methods

	// RVA: 0x5B7DB0 Offset: 0x5B71B0 VA: 0x1805B7DB0
	private void Awake()
	{
		// Ghidra: void WorkerUI__Awake(WorkerUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		CoolButtonGroup_o *pCVar5;
		DelegateUtl_CoolButtonEvent_o *pDVar6;
		DelegateUtl_CoolButtonChangedEvent_o *a;
		code *pcVar7;
		System_Action_o *pSVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		System_IOAsyncCallback_o *pSVar10;
		System_EventHandler_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar11;
		DelegateUtl_NoArgsEvent_o *pDVar12;
		DelegateUtl_NoArgsEvent_o *pDVar13;
		uint uVar14;

		if (DAT_183442950 == '\0') {
			FUN_1802b54c0(&DelegateUtl_CoolButtonChangedEvent_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_CoolButtonEvent_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_WorkerUI_OnCloseClicked__);
			FUN_1802b54c0(&Method_WorkerUI_OnGrpEntered__);
			FUN_1802b54c0(&Method_WorkerUI_OnGrpExited__);
			FUN_1802b54c0(&Method_WorkerUI_OnGrpNav__);
			FUN_1802b54c0(&Method_WorkerUI_OnSendOutClicked__);
			DAT_183442950 = '\x01';
		}
		pCVar4 = this->BtnClose;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar11 = pCVar4->OnClicked;
			pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_WorkerUI_OnCloseClicked__);
			pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar8);
			pDVar13 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar11 = pDVar13;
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
					pDVar11 = pDVar9;
				}
				if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar7 = (code *)swi(3);
					(*pcVar7)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar11);
			pCVar4 = this->BtnSendOut;
			if (pCVar4 != (CoolButton_o *)0x0) {
				pDVar11 = pCVar4->OnClicked;
				pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_WorkerUI_OnSendOutClicked__);
				pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar11,(System_Delegate_o *)pSVar8);
				pDVar11 = pDVar13;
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
						pDVar11 = pDVar9;
					}
					if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar7 = (code *)swi(3);
						(*pcVar7)();
						return;
					}
				}
				thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar11);
				pCVar5 = this->WorkerGrp;
				if (pCVar5 != (CoolButtonGroup_o *)0x0) {
					pDVar6 = pCVar5->OnGroupEntered;
					pSVar10 = (System_IOAsyncCallback_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
					System_IOAsyncCallback___ctor__ICF7(pSVar10,(Il2CppObject *)this,(intptr_t)Method_WorkerUI_OnGrpEntered__);
					pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar10);
					pDVar11 = pDVar13;
					if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar5->OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)0x0;
					}
					else {
						pDVar12 = pDVar13;
						if ((DelegateUtl_CoolButtonEvent_c *)pDVar9->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
							pDVar12 = pDVar9;
						}
						if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar9);
							pcVar7 = (code *)swi(3);
							(*pcVar7)();
							return;
						}
						pCVar5->OnGroupEntered = (DelegateUtl_CoolButtonEvent_o *)pDVar12;
						if ((DelegateUtl_CoolButtonEvent_c *)pDVar9->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
							pDVar11 = pDVar9;
						}
						if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar9,DelegateUtl_CoolButtonEvent_TypeInfo);
							pcVar7 = (code *)swi(3);
							(*pcVar7)();
							return;
						}
					}
					thunk_FUN_180331db0(&pCVar5->OnGroupEntered,pDVar11);
					pCVar5 = this->WorkerGrp;
					if (pCVar5 != (CoolButtonGroup_o *)0x0) {
						a = pCVar5->OnGroupNav;
						__this_00 = (System_EventHandler_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonChangedEvent_TypeInfo);
						System_EventHandler___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_WorkerUI_OnGrpNav__);
						pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)__this_00);
						pDVar11 = pDVar13;
						if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pCVar5->OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)0x0;
						}
						else {
							pDVar12 = pDVar13;
							if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar9->klass == DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
								pDVar12 = pDVar9;
							}
							if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar9);
								pcVar7 = (code *)swi(3);
								(*pcVar7)();
								return;
							}
							pCVar5->OnGroupNav = (DelegateUtl_CoolButtonChangedEvent_o *)pDVar12;
							if ((DelegateUtl_CoolButtonChangedEvent_c *)pDVar9->klass == DelegateUtl_CoolButtonChangedEvent_TypeInfo) {
								pDVar11 = pDVar9;
							}
							if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar9,DelegateUtl_CoolButtonChangedEvent_TypeInfo);
								pcVar7 = (code *)swi(3);
								(*pcVar7)();
								return;
							}
						}
						thunk_FUN_180331db0(&pCVar5->OnGroupNav,pDVar11);
						pCVar5 = this->WorkerGrp;
						if (pCVar5 != (CoolButtonGroup_o *)0x0) {
							pDVar6 = pCVar5->OnGroupExited;
							pSVar10 = (System_IOAsyncCallback_o *)thunk_FUN_1802f0450(DelegateUtl_CoolButtonEvent_TypeInfo);
							System_IOAsyncCallback___ctor__ICF7(pSVar10,(Il2CppObject *)this,(intptr_t)Method_WorkerUI_OnGrpExited__);
							pDVar11 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar10);
							if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								pCVar5->OnGroupExited = (DelegateUtl_CoolButtonEvent_o *)0x0;
							}
							else {
								pDVar9 = pDVar13;
								if ((DelegateUtl_CoolButtonEvent_c *)pDVar11->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
									pDVar9 = pDVar11;
								}
								if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar11);
									pcVar7 = (code *)swi(3);
									(*pcVar7)();
									return;
								}
								pCVar5->OnGroupExited = (DelegateUtl_CoolButtonEvent_o *)pDVar9;
								if ((DelegateUtl_CoolButtonEvent_c *)pDVar11->klass == DelegateUtl_CoolButtonEvent_TypeInfo) {
									pDVar13 = pDVar11;
								}
								if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar11);
									pcVar7 = (code *)swi(3);
									(*pcVar7)();
									return;
								}
							}
							if (_DAT_183459b48 != 0) {
								uVar14 = (uint)((ulonglong)&pCVar5->OnGroupExited >> 0xc);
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
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x5B8980 Offset: 0x5B7D80 VA: 0x1805B8980
	private void OnDestroy()
	{
		// Ghidra: void WorkerUI__OnDestroy(WorkerUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_183442951 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_WorkerUI_OnResolutionChanged__);
			DAT_183442951 = '\x01';
		}
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_WorkerUI_OnResolutionChanged__);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
		if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x5B95E0 Offset: 0x5B89E0 VA: 0x1805B95E0
	private void RefreshNav()
	{
		// Ghidra: void WorkerUI__RefreshNav(WorkerUI_o *this, MethodInfo *method)
		GridSection_o *__this_00;
		CoolSelectable_o *pCVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_183442952 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442952 = '\x01';
		}
		__this_00 = this->WorkerGridSection;
		if (__this_00 != (GridSection_o *)0x0) {
			GridSection__InitNavGrid(__this_00);
			pCVar1 = this->super.DefaultFocus;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0);
			if ((!bVar3) || (this->super._isAnimating != false)) {
				return;
			}
			pCVar1 = this->super.DefaultFocus;
			if (pCVar1 != (CoolSelectable_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pCVar1->Select(4) /*virtual slot 15*/;
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5B8E20 Offset: 0x5B8220 VA: 0x1805B8E20
	private void OnResolutionChanged()
	{
		// Ghidra: void WorkerUI__OnResolutionChanged(WorkerUI_o *this, MethodInfo *method)
		UnityEngine_UI_GridLayoutGroup_o *__this_00;
		GridSection_o *__this_01;
		code *pcVar1;
		UnityEngine_Vector2_o value;

		if (DAT_183442953 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442953 = '\x01';
		}
		__this_00 = this->WorkerGrid;
		if (__this_00 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
			value.y = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 115.0 + 8.0;
			value.x = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 115.0 + 8.0;
			UnityEngine_UI_GridLayoutGroup__set_cellSize(__this_00,value);
			__this_01 = this->WorkerGridSection;
			if (__this_01 != (GridSection_o *)0x0) {
				GridSection__ReCalculateNumCols(__this_01);
				WorkerUI__RefreshNav(this);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5B7BA0 Offset: 0x5B6FA0 VA: 0x1805B7BA0 Slot: 24
	public override void Activate()
	{
		// Ghidra: void WorkerUI__Activate(WorkerUI_o *this, MethodInfo *method)
		UnityEngine_UI_GridLayoutGroup_o *__this_00;
		GridSection_o *__this_01;
		code *pcVar1;
		UnityEngine_Vector2_o value;
		System_Action_o *__this_02;
		DelegateUtl_NoArgsEvent_o *pDVar2;
		DelegateUtl_NoArgsEvent_o *pDVar3;

		if (DAT_183442954 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_WorkerUI_OnResolutionChanged__);
			DAT_183442954 = '\x01';
		}
		OverlayUI__Activate((OverlayUI_o *)this);
		pDVar2 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		__this_02 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_02,(Il2CppObject *)this,(intptr_t)Method_WorkerUI_OnResolutionChanged__);
		pDVar2 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar2,(System_Delegate_o *)__this_02);
		if (pDVar2 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar3 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar2->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar3 = pDVar2;
			}
			if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar2,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar3;
			pDVar3 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar2->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar3 = pDVar2;
			}
			if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar2,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
		}
		thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged);
		if (DAT_183442953 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442953 = '\x01';
		}
		__this_00 = this->WorkerGrid;
		if (__this_00 != (UnityEngine_UI_GridLayoutGroup_o *)0x0) {
			value.y = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 115.0 + 8.0;
			value.x = PlayerPrefsMgr_TypeInfo->static_fields->sSmallestPixelScale * 115.0 + 8.0;
			UnityEngine_UI_GridLayoutGroup__set_cellSize(__this_00,value);
			__this_01 = this->WorkerGridSection;
			if (__this_01 != (GridSection_o *)0x0) {
				GridSection__ReCalculateNumCols(__this_01);
				WorkerUI__RefreshNav(this);
				WorkerUI__RefreshList(this);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5B81C0 Offset: 0x5B75C0 VA: 0x1805B81C0 Slot: 25
	public override void Deactivate()
	{
		// Ghidra: void WorkerUI__Deactivate(WorkerUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_183442955 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_WorkerUI_OnResolutionChanged__);
			DAT_183442955 = '\x01';
		}
		OverlayUI__Deactivate((OverlayUI_o *)this);
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_WorkerUI_OnResolutionChanged__);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
		if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x506F20 Offset: 0x506320 VA: 0x180506F20 Slot: 30
	protected override void OnEntryComplete()
	{
		// Ghidra: void BuildUI__OnEntryComplete__ICF2(BuildUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		OverlayUI__OnEntryComplete((OverlayUI_o *)this);
		return;
	}

	// RVA: 0x5B83D0 Offset: 0x5B77D0 VA: 0x1805B83D0 Slot: 38
	protected override void MyUpdate()
	{
		// Ghidra: void WorkerUI__MyUpdate(WorkerUI_o *this, MethodInfo *method)
		int iVar1;
		InputMgr_o *pIVar2;
		WorkerItem_o *pWVar3;
		CoolButton_o *pCVar4;
		CharMetaInst_o *pCVar5;
		MetaSaveData_o *pMVar6;
		System_Collections_Generic_List_CharType__o *pSVar7;
		System_Collections_Generic_List_int__o *pSVar8;
		System_Collections_Generic_List_int__o *pSVar9;
		WorkerUI_o *pWVar10;
		code *pcVar11;
		bool bVar12;
		int32_t iVar13;
		int32_t iVar14;
		UnityEngine_GameObject_o *pUVar15;

		if (DAT_183442956 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442956 = '\x01';
		}
		OverlayUI__MyUpdate((OverlayUI_o *)this);
		pIVar2 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar2 != (InputMgr_o *)0x0) {
			bVar12 = InputMgr__IsBtnDown(pIVar2,0xc);
			if (bVar12) {
				WorkerUI__OnSendOutClicked(this);
			}
			pWVar3 = this->_selectedItem;
			bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
			if (!bVar12) {
				return;
			}
			pIVar2 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar2 != (InputMgr_o *)0x0) {
				bVar12 = InputMgr__IsBtnDown(pIVar2,3);
				if (bVar12) {
					pWVar3 = this->_selectedItem;
					if (((pWVar3 == (WorkerItem_o *)0x0) || (pCVar4 = pWVar3->BtnMoveRight, pCVar4 == (CoolButton_o *)0x0)) || (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4),pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805b8869;
					bVar12 = UnityEngine_GameObject__get_activeSelf(pUVar15);
					if (bVar12) {
						pWVar3 = this->_selectedItem;
						if (pWVar3 == (WorkerItem_o *)0x0) goto LAB_1805b8869;
						pCVar5 = pWVar3->_tgtChar;
						if (DAT_18344294f == '\0') {
							FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
							FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
							FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_set_Item__);
							FUN_1802b54c0(&MetaSaveData_TypeInfo);
							FUN_1802b54c0(&WorkerUI_TypeInfo);
							DAT_18344294f = '\x01';
						}
						pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
						if ((pMVar6 == (MetaSaveData_o *)0x0) || (pSVar7 = pMVar6->CharWorkerOrder,pSVar7 == (System_Collections_Generic_List_CharType__o *)0x0)) goto LAB_1805b8869;
						if (pWVar3->Idx < pSVar7->_size + -1) {
							iVar1 = pWVar3->Idx;
							pSVar8 = (System_Collections_Generic_List_int__o *)(MetaSaveData_TypeInfo->static_fields->I->fields).CharWorkerOrder;
							iVar13 = System_Collections_Generic_List<int>__get_Item(pSVar8,iVar1,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
							pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
							if ((pMVar6 == (MetaSaveData_o *)0x0) || (pSVar9 = (System_Collections_Generic_List_int__o *)pMVar6->CharWorkerOrder,pSVar9 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1805b8869;
							iVar14 = System_Collections_Generic_List<int>__get_Item(pSVar9,pWVar3->Idx + 1,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
							System_Collections_Generic_List<int>__set_Item(pSVar8,iVar1 + 1,iVar13,(MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<CharType>_set_Item__);
							System_Collections_Generic_List<int>__set_Item(pSVar8,iVar1,iVar14,(MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<CharType>_set_Item__);
							pWVar10 = WorkerUI_TypeInfo->static_fields->I;
							if (pWVar10 == (WorkerUI_o *)0x0) goto LAB_1805b8869;
							WorkerUI__RefreshList(pWVar10);
						}
						WorkerUI__SelectBtnWithChar(this,pCVar5);
					}
				}
				pIVar2 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar2 != (InputMgr_o *)0x0) {
					bVar12 = InputMgr__IsBtnDown(pIVar2,1);
					if (!bVar12) {
						return;
					}
					pWVar3 = this->_selectedItem;
					if (((pWVar3 != (WorkerItem_o *)0x0) && (pCVar4 = pWVar3->BtnMoveLeft, pCVar4 != (CoolButton_o *)0x0)) && (pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar4),pUVar15 != (UnityEngine_GameObject_o *)0x0)) {
						bVar12 = UnityEngine_GameObject__get_activeSelf(pUVar15);
						if (!bVar12) {
							return;
						}
						pWVar3 = this->_selectedItem;
						if (pWVar3 != (WorkerItem_o *)0x0) {
							pCVar5 = pWVar3->_tgtChar;
							if (DAT_18344294e == '\0') {
								FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
								FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_set_Item__);
								FUN_1802b54c0(&MetaSaveData_TypeInfo);
								FUN_1802b54c0(&WorkerUI_TypeInfo);
								DAT_18344294e = '\x01';
							}
							if (pWVar3->Idx < 1) {
	LAB_1805b8832:
								WorkerUI__SelectBtnWithChar(this,pCVar5);
								return;
							}
							pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
							if (pMVar6 != (MetaSaveData_o *)0x0) {
								pSVar8 = (System_Collections_Generic_List_int__o *)pMVar6->CharWorkerOrder;
								iVar1 = pWVar3->Idx;
								if (pSVar8 != (System_Collections_Generic_List_int__o *)0x0) {
									iVar13 = System_Collections_Generic_List<int>__get_Item(pSVar8,iVar1,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
									pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
									if ((pMVar6 != (MetaSaveData_o *)0x0) && (pSVar9 = (System_Collections_Generic_List_int__o *)pMVar6->CharWorkerOrder,pSVar9 != (System_Collections_Generic_List_int__o *)0x0)) {
										iVar14 = System_Collections_Generic_List<int>__get_Item(pSVar9,pWVar3->Idx + -1,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
										System_Collections_Generic_List<int>__set_Item(pSVar8,iVar1 + -1,iVar13,(MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<CharType>_set_Item__);
										System_Collections_Generic_List<int>__set_Item(pSVar8,iVar1,iVar14,(MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<CharType>_set_Item__);
										pWVar10 = WorkerUI_TypeInfo->static_fields->I;
										if (pWVar10 != (WorkerUI_o *)0x0) {
											WorkerUI__RefreshList(pWVar10);
											goto LAB_1805b8832;
										}
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_1805b8869:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		(*pcVar11)();
		return;
	}

	// RVA: 0x5B9690 Offset: 0x5B8A90 VA: 0x1805B9690
	private void SelectBtnWithChar(CharMetaInst c)
	{
		// Ghidra: void WorkerUI__SelectBtnWithChar(WorkerUI_o *this, CharMetaInst_o *c, MethodInfo *method)
		SerializedObjectPool_WorkerItem__o *pSVar1;
		Il2CppClass *pIVar2;
		void *pvVar3;
		code *pcVar4;
		int32_t iVar5;
		Il2CppObject *pIVar6;
		int i;

		if (DAT_183442957 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_get_Item__);
			DAT_183442957 = '\x01';
		}
		pSVar1 = this->ItemPool;
		i = 0;
		do {
			if (pSVar1 == (SerializedObjectPool_WorkerItem__o *)0x0) {
	LAB_1805b9783:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			iVar5 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar1,(MethodInfo_AEC120 *)Method_SerializedObjectPool<WorkerItem>_get_Count__);
			if (iVar5 <= i) {
				return;
			}
			pSVar1 = this->ItemPool;
			if ((((pSVar1 == (SerializedObjectPool_WorkerItem__o *)0x0) || (pIVar6 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar1,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<WorkerItem>_get_Item__),pIVar6 == (Il2CppObject *)0x0)) || (pIVar6[8].klass == (Il2CppClass *)0x0)) || (c == (CharMetaInst_o *)0x0)) goto LAB_1805b9783;
			if (*(int *)&((pIVar6[8].klass)->_1).name == c->Type) {
				pIVar2 = pIVar6[3].klass;
				if (pIVar2 != (Il2CppClass *)0x0) {
					pvVar3 = (pIVar2->_1).image;
					(**(code **)((longlong)pvVar3 + 0x228))(pIVar2,4,*(undefined8 *)((longlong)pvVar3 + 0x230));
					return;
				}
				goto LAB_1805b9783;
			}
			pSVar1 = this->ItemPool;
			i = i + 1;
		} while( true );
	}

	// RVA: 0x5B9220 Offset: 0x5B8620 VA: 0x1805B9220
	public void RefreshList()
	{
		// Ghidra: void WorkerUI__RefreshList(WorkerUI_o *this, MethodInfo *method)
		SerializedObjectPool_T__o *pSVar1;
		System_Collections_Generic_List_CharType__o *pSVar2;
		CharMetaInst_array *pCVar3;
		System_Collections_Generic_List_int__o *__this_00;
		CharMetaInst_o *w;
		CoolButtonGroup_o *__this_01;
		CoolSelectable_o *pCVar4;
		I2_Loc_LocalizationParamsManager_o *__this_02;
		WorkerMgr_o *__this_03;
		GridSection_o *__this_04;
		code *pcVar5;
		bool bVar6;
		uint uVar7;
		UnityEngine_Transform_o *pUVar8;
		WorkerItem_o *__this_05;
		System_String_o *pSVar9;
		System_String_o *str2;
		MetaSaveData_o *pMVar10;
		int index;
		int32_t aiStackX_8 [2];

		if (DAT_183442958 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_DisableAll__);
			FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_Get__);
			DAT_183442958 = '\x01';
		}
		pSVar1 = (SerializedObjectPool_T__o *)this->ItemPool;
		if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
			SerializedObjectPool<object>__DisableAll(pSVar1,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<WorkerItem>_DisableAll__);
			this->super.DefaultFocus = (CoolSelectable_o *)0x0;
			thunk_FUN_180331db0(&this->super.DefaultFocus,0);
			index = 0;
			pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar10 != (MetaSaveData_o *)0x0) {
				while (pSVar2 = pMVar10->CharWorkerOrder,pSVar2 != (System_Collections_Generic_List_CharType__o *)0x0) {
					if (pSVar2->_size <= index) {
						if (DAT_183442959 == '\0') {
							FUN_1802b54c0(&WorkerMgr_TypeInfo);
							FUN_1802b54c0(&StringLiteral_17519/*"NUM"*/);
							FUN_1802b54c0(&StringLiteral_3931/*" / "*/);
							DAT_183442959 = '\x01';
						}
						__this_02 = this->ParamsNumWorkers;
						aiStackX_8[0] = WorkerUI__GetNumActiveWorkers(this);
						pSVar9 = System_Int32__ToString((int32_t)aiStackX_8);
						__this_03 = WorkerMgr_TypeInfo->static_fields->I;
						if (__this_03 != (WorkerMgr_o *)0x0) {
							aiStackX_8[0] = WorkerMgr__GetNumWorkers(__this_03);
							str2 = System_Int32__ToString((int32_t)aiStackX_8);
							pSVar9 = System_String__Concat(pSVar9," / ",str2);
							if (__this_02 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
								I2_Loc_LocalizationParamsManager__SetParameterValue(__this_02,"NUM",pSVar9,true);
								if (DAT_183442952 == '\0') {
									FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
									DAT_183442952 = '\x01';
								}
								__this_04 = this->WorkerGridSection;
								if (__this_04 == (GridSection_o *)0x0) break;
								GridSection__InitNavGrid(__this_04);
								pCVar4 = this->super.DefaultFocus;
								bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar4,(UnityEngine_Object_o *)0x0);
								if ((bVar6) && (this->super._isAnimating == false)) {
									pCVar4 = this->super.DefaultFocus;
									if (pCVar4 == (CoolSelectable_o *)0x0) break;
									pCVar4->Select(4) /*virtual slot 15*/;
								}
								return;
							}
						}
						FUN_1802b5710();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar10 == (MetaSaveData_o *)0x0) break;
					pCVar3 = pMVar10->Chars;
					__this_00 = (System_Collections_Generic_List_int__o *)(MetaSaveData_TypeInfo->static_fields->I->fields).CharWorkerOrder;
					if ((__this_00 == (System_Collections_Generic_List_int__o *)0x0) || (uVar7 = System_Collections_Generic_List<int>__get_Item(__this_00,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__),pCVar3 == (CharMetaInst_array *)0x0)) break;
					if (*(uint *)&pCVar3->max_length <= uVar7) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					w = pCVar3->m_Items[(int)uVar7];
					if (w == (CharMetaInst_o *)0x0) break;
					if ((w->IsUnlocked != false) && (w->Type < 0x1f)) {
						__this_01 = this->WorkerGrp;
						pSVar1 = (SerializedObjectPool_T__o *)this->ItemPool;
						if ((__this_01 == (CoolButtonGroup_o *)0x0) || ((pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),pSVar1 == (SerializedObjectPool_T__o *)0x0 || (__this_05 = (WorkerItem_o *)SerializedObjectPool<object>__Get(pSVar1,pUVar8,(MethodInfo_BEB120 *)Method_SerializedObjectPool<WorkerItem>_Get__),__this_05 == (WorkerItem_o *)0x0)))) break;
						WorkerItem__Init(__this_05,index,w);
						if (__this_05->CanWork != false) {
							pCVar4 = this->super.DefaultFocus;
							bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pCVar4,(UnityEngine_Object_o *)0x0);
							if (bVar6) {
								this->super.DefaultFocus = (CoolSelectable_o *)__this_05->Btn;
								thunk_FUN_180331db0(&this->super.DefaultFocus);
							}
						}
						pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_05);
						if (pUVar8 == (UnityEngine_Transform_o *)0x0) break;
						UnityEngine_Transform__SetAsLastSibling(pUVar8);
					}
					index = index + 1;
					pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar10 == (MetaSaveData_o *)0x0) break;
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x5B9140 Offset: 0x5B8540 VA: 0x1805B9140
	private void OnWorkersChanged()
	{
		// Ghidra: void WorkerUI__OnWorkersChanged(WorkerUI_o *this, MethodInfo *method)
		I2_Loc_LocalizationParamsManager_o *__this_00;
		WorkerMgr_o *__this_01;
		code *pcVar1;
		System_String_o *pSVar2;
		System_String_o *str2;
		int32_t aiStackX_8 [2];

		if (DAT_183442959 == '\0') {
			FUN_1802b54c0(&WorkerMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17519/*"NUM"*/);
			FUN_1802b54c0(&StringLiteral_3931/*" / "*/);
			DAT_183442959 = '\x01';
		}
		__this_00 = this->ParamsNumWorkers;
		aiStackX_8[0] = WorkerUI__GetNumActiveWorkers(this);
		pSVar2 = System_Int32__ToString((int32_t)aiStackX_8);
		__this_01 = WorkerMgr_TypeInfo->static_fields->I;
		if (__this_01 != (WorkerMgr_o *)0x0) {
			aiStackX_8[0] = WorkerMgr__GetNumWorkers(__this_01);
			str2 = System_Int32__ToString((int32_t)aiStackX_8);
			pSVar2 = System_String__Concat(pSVar2," / ",str2);
			if (__this_00 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
				I2_Loc_LocalizationParamsManager__SetParameterValue(__this_00,"NUM",pSVar2,true);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5B8310 Offset: 0x5B7710 VA: 0x1805B8310
	public int GetNumActiveWorkers()
	{
		// Ghidra: int32_t WorkerUI__GetNumActiveWorkers(WorkerUI_o *this, MethodInfo *method)
		SerializedObjectPool_WorkerItem__o *pSVar1;
		code *pcVar2;
		int iVar3;
		int iVar4;
		int32_t iVar5;
		Il2CppObject *pIVar6;
		int i;

		if (DAT_18344295a == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_get_Item__);
			DAT_18344295a = '\x01';
		}
		pSVar1 = this->ItemPool;
		i = 0;
		iVar4 = 0;
		while (iVar3 = iVar4, pSVar1 != (SerializedObjectPool_WorkerItem__o *)0x0) {
			iVar5 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar1,(MethodInfo_AEC120 *)Method_SerializedObjectPool<WorkerItem>_get_Count__);
			if (iVar5 <= i) {
				return iVar3;
			}
			pSVar1 = this->ItemPool;
			if ((pSVar1 == (SerializedObjectPool_WorkerItem__o *)0x0) || (pIVar6 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar1,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<WorkerItem>_get_Item__), pIVar6 == (Il2CppObject *)0x0)) break;
			pSVar1 = this->ItemPool;
			i = i + 1;
			iVar4 = iVar3 + 1;
			if (*(char *)((longlong)&pIVar6[5].monitor + 1) == '\0') {
				iVar4 = iVar3;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar5 = (*pcVar2)();
		return iVar5;
	}

	// RVA: 0x5B88F0 Offset: 0x5B7CF0 VA: 0x1805B88F0
	private void OnCloseClicked()
	{
		// Ghidra: void WorkerUI__OnCloseClicked(WorkerUI_o *this, MethodInfo *method)
		BaseMgr_o *pBVar1;
		code *pcVar2;

		if (DAT_18344295b == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_18344295b = '\x01';
		}
		pBVar1 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar1 != (BaseMgr_o *)0x0) {
			BaseMgr__SetUpActiveWorkers(pBVar1);
			pBVar1 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar1 != (BaseMgr_o *)0x0) {
				BaseMgr__SetState(pBVar1,4,false);
				pBVar1 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar1 != (BaseMgr_o *)0x0) {
					BaseMgr__SnapWorkerPos(pBVar1);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5B9130 Offset: 0x5B8530 VA: 0x1805B9130 Slot: 26
	public override void OnUnderlayClicked()
	{
		// Ghidra: void WorkerUI__OnUnderlayClicked(WorkerUI_o *this, MethodInfo *method)
		WorkerUI__OnCloseClicked(this);
		return;
	}

	// RVA: 0x5B8870 Offset: 0x5B7C70 VA: 0x1805B8870 Slot: 37
	public override bool OnBPressed()
	{
		// Ghidra: bool WorkerUI__OnBPressed(WorkerUI_o *this, MethodInfo *method)
		InputMgr_o *__this_00;
		code *pcVar1;
		undefined uVar2;

		if (DAT_18344295c == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_18344295c = '\x01';
		}
		WorkerUI__OnCloseClicked(this);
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

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void SelectItem(WorkerItem w)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5B8EF0 Offset: 0x5B82F0 VA: 0x1805B8EF0
	private void OnSendOutClicked()
	{
		// Ghidra: void WorkerUI__OnSendOutClicked(WorkerUI_o *this, MethodInfo *method)
		int32_t *piVar1;
		BaseMgr_o *pBVar2;
		System_Collections_Generic_List_CharMetaInst__o *pSVar3;
		SerializedObjectPool_WorkerItem__o *pSVar4;
		DialogUI_o *__this_00;
		code *pcVar5;
		int32_t iVar6;
		Il2CppObject *pIVar7;
		WorkerItem_o *__this_01;
		CharMetaInst_o *pCVar8;
		int iVar9;

		if (DAT_18344295d == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharMetaInst>_Clear__);
			FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<WorkerItem>_get_Item__);
			FUN_1802b54c0(&StringLiteral_8563/*"error_no_workers"*/);
			DAT_18344295d = '\x01';
		}
		iVar6 = WorkerUI__GetNumActiveWorkers(this);
		if (iVar6 == 0) {
			__this_00 = DialogUI_TypeInfo->static_fields->I;
			if (__this_00 != (DialogUI_o *)0x0) {
				DialogUI__Show(__this_00,"error_no_workers");
				return;
			}
		}
		else {
			pBVar2 = BaseMgr_TypeInfo->static_fields->I;
			if ((pBVar2 != (BaseMgr_o *)0x0) && (pSVar3 = pBVar2->ActiveWorkers,pSVar3 != (System_Collections_Generic_List_CharMetaInst__o *)0x0)) {
				iVar9 = pSVar3->_size;
				piVar1 = &pSVar3->_version;
				*piVar1 = *piVar1 + 1;
				pSVar3->_size = 0;
				if (0 < iVar9) {
					System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar9);
				}
				pBVar2 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar2 != (BaseMgr_o *)0x0) {
					pBVar2->CurWorkerIdx = 0;
					iVar9 = 0;
					pSVar4 = this->ItemPool;
					while (pSVar4 != (SerializedObjectPool_WorkerItem__o *)0x0) {
						iVar6 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar4,(MethodInfo_AEC120 *)Method_SerializedObjectPool<WorkerItem>_get_Count__);
						if (iVar6 <= iVar9) {
							pBVar2 = BaseMgr_TypeInfo->static_fields->I;
							if (pBVar2 != (BaseMgr_o *)0x0) {
								BaseMgr__SetState(pBVar2,4,false);
								return;
							}
							break;
						}
						pSVar4 = this->ItemPool;
						if ((pSVar4 == (SerializedObjectPool_WorkerItem__o *)0x0) || (pIVar7 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar4,iVar9,(MethodInfo_AEC140 *)Method_SerializedObjectPool<WorkerItem>_get_Item__),pIVar7 == (Il2CppObject *)0x0)) break;
						if (*(char *)((longlong)&pIVar7[5].monitor + 1) != '\0') {
							pBVar2 = BaseMgr_TypeInfo->static_fields->I;
							if (pBVar2 == (BaseMgr_o *)0x0) break;
							pSVar4 = this->ItemPool;
							pSVar3 = pBVar2->ActiveWorkers;
							if (((pSVar4 == (SerializedObjectPool_WorkerItem__o *)0x0) || (__this_01 = (WorkerItem_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar4,iVar9,(MethodInfo_AEC140 *)Method_SerializedObjectPool<WorkerItem>_get_Item__),__this_01 == (WorkerItem_o *)0x0)) || (pCVar8 = WorkerItem__GetWorker(__this_01),pSVar3 == (System_Collections_Generic_List_CharMetaInst__o *)0x0)) break;
							FUN_180001f30(pSVar3,pCVar8);
						}
						iVar9 = iVar9 + 1;
						pSVar4 = this->ItemPool;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x5B8AD0 Offset: 0x5B7ED0 VA: 0x1805B8AD0
	private void OnGrpEntered(CoolButton btn)
	{
		// Ghidra: void WorkerUI__OnGrpEntered(WorkerUI_o *this, CoolButton_o *btn, MethodInfo *method)
		InputMgr_o *pIVar1;
		BaseHoverPopup_o *pBVar2;
		UnityEngine_RectTransform_o *tgtXfm;
		code *pcVar3;
		bool bVar4;
		WorkerItem_o *__this_00;
		CharMetaInst_o *c;

		if (DAT_18344295e == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<WorkerItem>__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344295e = '\x01';
		}
		if (btn != (CoolButton_o *)0x0) {
			__this_00 = (WorkerItem_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)btn,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<WorkerItem>__);
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				pBVar2 = BaseHoverPopup_TypeInfo->static_fields->I;
				if (__this_00 != (WorkerItem_o *)0x0) {
					tgtXfm = __this_00->Xfm;
					c = WorkerItem__GetWorker(__this_00);
					if (pBVar2 != (BaseHoverPopup_o *)0x0) {
						BaseHoverPopup__HoverHarvestChar(pBVar2,tgtXfm,c);
						this->_selectedItem = __this_00;
						thunk_FUN_180331db0(&this->_selectedItem,__this_00);
						return;
					}
				}
			}
			else {
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 != (InputMgr_o *)0x0) {
					if (pIVar1->LastControlType == 1) {
						pBVar2 = BaseHoverPopup_TypeInfo->static_fields->I;
						if (pBVar2 == (BaseHoverPopup_o *)0x0) goto LAB_1805b8c27;
						BaseHoverPopup__DeactivateHarvestChar(pBVar2);
					}
					return;
				}
			}
		}
	LAB_1805b8c27:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5B8CC0 Offset: 0x5B80C0 VA: 0x1805B8CC0
	private void OnGrpNav(CoolButton btnPrev, CoolButton btnNext)
	{
		// Ghidra: void WorkerUI__OnGrpNav(WorkerUI_o *this, CoolButton_o *btnPrev, CoolButton_o *btnNext, MethodInfo *method)
		InputMgr_o *pIVar1;
		BaseHoverPopup_o *pBVar2;
		UnityEngine_RectTransform_o *tgtXfm;
		code *pcVar3;
		bool bVar4;
		WorkerItem_o *__this_00;
		CharMetaInst_o *c;

		if (DAT_18344295e == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<WorkerItem>__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344295e = '\x01';
		}
		if (btnNext != (CoolButton_o *)0x0) {
			__this_00 = (WorkerItem_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)btnNext,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<WorkerItem>__);
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				pBVar2 = BaseHoverPopup_TypeInfo->static_fields->I;
				if (__this_00 != (WorkerItem_o *)0x0) {
					tgtXfm = __this_00->Xfm;
					c = WorkerItem__GetWorker(__this_00);
					if (pBVar2 != (BaseHoverPopup_o *)0x0) {
						BaseHoverPopup__HoverHarvestChar(pBVar2,tgtXfm,c);
						this->_selectedItem = __this_00;
						thunk_FUN_180331db0(&this->_selectedItem,__this_00);
						return;
					}
				}
			}
			else {
				pIVar1 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar1 != (InputMgr_o *)0x0) {
					if (pIVar1->LastControlType == 1) {
						pBVar2 = BaseHoverPopup_TypeInfo->static_fields->I;
						if (pBVar2 == (BaseHoverPopup_o *)0x0) goto LAB_1805b8e17;
						BaseHoverPopup__DeactivateHarvestChar(pBVar2);
					}
					return;
				}
			}
		}
	LAB_1805b8e17:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5B8C30 Offset: 0x5B8030 VA: 0x1805B8C30
	private void OnGrpExited(CoolButton btn)
	{
		// Ghidra: void WorkerUI__OnGrpExited(WorkerUI_o *this, CoolButton_o *btn, MethodInfo *method)
		InputMgr_o *pIVar1;
		BaseHoverPopup_o *__this_00;
		code *pcVar2;

		if (DAT_18344295f == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_18344295f = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType != 1) {
				return;
			}
			__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
			if (__this_00 != (BaseHoverPopup_o *)0x0) {
				BaseHoverPopup__DeactivateHarvestChar(__this_00);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5B9790 Offset: 0x5B8B90 VA: 0x1805B9790
	public void .ctor()
	{
		// Ghidra: void WorkerUI___ctor(WorkerUI_o *this, MethodInfo *method)
		if (DAT_183442960 == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_183442960 = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}
