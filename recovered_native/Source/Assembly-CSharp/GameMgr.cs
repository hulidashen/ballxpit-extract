// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GameMgr（另含 4 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GameMgr : MonoBehaviour // TypeDefIndex: 319
{
	// Fields
	public static GameMgr I; // 0x0
	public GameState PrevState; // 0x20
	public GameState CurState; // 0x24
	public List<GameState> QueuedStates; // 0x28
	public List<PetType> QueuedFoundEggs; // 0x30
	public DelegateUtl.NoArgsEvent OnStateChanged; // 0x38
	public DelegateUtl.NoArgsEvent OnSecondPassed; // 0x40
	private List<EventInstance> _loopingSFX; // 0x48
	private float _lastBattleTime; // 0x50
	private float _battleDeltaTime; // 0x54
	private bool _isRunningSlomo; // 0x58
	private bool _enteredGameOver; // 0x59

	// Methods

	// RVA: 0x714730 Offset: 0x713B30 VA: 0x180714730
	private void Awake()
	{
		// Ghidra: void GameMgr__Awake(GameMgr_o *this, MethodInfo *method)
		System_Action_o *__this_00;

		if (DAT_18344352c == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_GameMgr_MyUpdate__);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			DAT_18344352c = '\x01';
		}
		GameMgr_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(GameMgr_TypeInfo->static_fields);
		UnityEngine_RenderSettings__set_fog(true);
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_GameMgr_MyUpdate__);
		MECUtl__RunEmulateUpdate(__this_00,(UnityEngine_MonoBehaviour_o *)this,0);
		return;
	}

	// RVA: 0x719050 Offset: 0x718450 VA: 0x180719050
	private void Start()
	{
		// Ghidra: void GameMgr__Start(GameMgr_o *this, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		TimeMgr_o *pTVar5;
		System_Collections_Generic_List_Action__o *__this_00;
		System_Action_array *pSVar6;
		GridMgr_o *pGVar7;
		InputMgr_o *pIVar8;
		code *pcVar9;
		MethodInfo *pMVar10;
		System_Action_o *pSVar11;
		DelegateUtl_NoArgsEvent_o *pDVar12;
		DelegateUtl_NoArgsEvent_o *pDVar13;
		DelegateUtl_NoArgsEvent_o *pDVar14;
		DelegateUtl_NoArgsEvent_o *pDVar15;
		uint uVar16;

		if (DAT_18344352d == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_GameMgr_MyFixedUpdate__);
			FUN_1802b54c0(&Method_GameMgr_OnControllerDisconnected__);
			FUN_1802b54c0(&Method_GameMgr_OnTacticsStateChanged__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Action>_Add__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_18344352d = '\x01';
		}
		pTVar5 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar5 != (TimeMgr_o *)0x0) {
			__this_00 = pTVar5->FixedUpdaters;
			pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_GameMgr_MyFixedUpdate__);
			pMVar10 = Method_System_Collections_Generic_List<Action>_Add__;
			if (__this_00 != (System_Collections_Generic_List_Action__o *)0x0) {
				piVar1 = &__this_00->_version;
				*piVar1 = *piVar1 + 1;
				pSVar6 = __this_00->_items;
				if (pSVar6 != (System_Action_array *)0x0) {
					uVar16 = __this_00->_size;
					if (uVar16 < *(uint *)&pSVar6->max_length) {
						__this_00->_size = uVar16 + 1;
						if (*(uint *)&pSVar6->max_length <= uVar16) {
							FUN_1802b5700();
							pcVar9 = (code *)swi(3);
							(*pcVar9)();
							return;
						}
						pSVar6->m_Items[(int)uVar16] = pSVar11;
						thunk_FUN_180331db0(pSVar6->m_Items + (int)uVar16,pSVar11);
					}
					else {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pSVar11,(MethodInfo_13CF940 *)pMVar10->klass->rgctx_data[0xe].method);
					}
					pGVar7 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar7 != (GridMgr_o *)0x0) {
						pDVar13 = pGVar7->OnTacticsStateChanged;
						pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_GameMgr_OnTacticsStateChanged__);
						pDVar12 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar13,(System_Delegate_o *)pSVar11);
						pDVar15 = (DelegateUtl_NoArgsEvent_o *)0x0;
						pDVar13 = pDVar15;
						if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pGVar7->OnTacticsStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
						}
						else {
							pDVar14 = pDVar15;
							if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar14 = pDVar12;
							}
							if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar12);
								pcVar9 = (code *)swi(3);
								(*pcVar9)();
								return;
							}
							pGVar7->OnTacticsStateChanged = pDVar14;
							if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar13 = pDVar12;
							}
							if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar12,DelegateUtl_NoArgsEvent_TypeInfo);
								pcVar9 = (code *)swi(3);
								(*pcVar9)();
								return;
							}
						}
						thunk_FUN_180331db0(&pGVar7->OnTacticsStateChanged,pDVar13);
						pIVar8 = InputMgr_TypeInfo->static_fields->I;
						if (pIVar8 != (InputMgr_o *)0x0) {
							pDVar13 = pIVar8->OnControllerDisconnected;
							pSVar11 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
							System_Action___ctor__ICF34(pSVar11,(Il2CppObject *)this,(intptr_t)Method_GameMgr_OnControllerDisconnected__);
							pDVar13 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar13,(System_Delegate_o *)pSVar11);
							if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								pIVar8->OnControllerDisconnected = (DelegateUtl_NoArgsEvent_o *)0x0;
							}
							else {
								pDVar12 = pDVar15;
								if (pDVar13->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar12 = pDVar13;
								}
								if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar13);
									pcVar9 = (code *)swi(3);
									(*pcVar9)();
									return;
								}
								pIVar8->OnControllerDisconnected = pDVar12;
								if (pDVar13->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
									pDVar15 = pDVar13;
								}
								if (pDVar15 == (DelegateUtl_NoArgsEvent_o *)0x0) {
									FUN_1802b4830(pDVar13);
									pcVar9 = (code *)swi(3);
									(*pcVar9)();
									return;
								}
							}
							if (_DAT_183459b48 != 0) {
								uVar16 = (uint)((ulonglong)&pIVar8->OnControllerDisconnected >> 0xc);
								puVar2 = (ulonglong *)((ulonglong)((uVar16 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
								do {
									uVar4 = *puVar2;
									LOCK();
									uVar3 = *puVar2;
									if (uVar4 == uVar3) {
										*puVar2 = uVar4 | 1L << (uVar16 & 0x3f);
									}
									UNLOCK();
								} while (uVar4 != uVar3);
							}
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x717CA0 Offset: 0x7170A0 VA: 0x180717CA0
	private void OnDestroy()
	{
		// Ghidra: void GameMgr__OnDestroy(GameMgr_o *this, MethodInfo *method)
		TimeMgr_o *pTVar1;
		System_Collections_Generic_List_Action__o *__this_00;
		InputMgr_o *pIVar2;
		code *pcVar3;
		bool bVar4;
		System_Action_o *pSVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;

		if (DAT_18344352e == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_GameMgr_MyFixedUpdate__);
			FUN_1802b54c0(&Method_GameMgr_OnControllerDisconnected__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Action>_Remove__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_18344352e = '\x01';
		}
		pTVar1 = TimeMgr_TypeInfo->static_fields->I;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pTVar1 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar1 == (TimeMgr_o *)0x0) goto LAB_180717ed1;
			__this_00 = pTVar1->FixedUpdaters;
			pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_GameMgr_MyFixedUpdate__);
			if (__this_00 == (System_Collections_Generic_List_Action__o *)0x0) goto LAB_180717ed1;
			System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pSVar5,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<Action>_Remove__);
		}
		pIVar2 = InputMgr_TypeInfo->static_fields->I;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar2,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pIVar2 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar2 == (InputMgr_o *)0x0) {
	LAB_180717ed1:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			pDVar6 = pIVar2->OnControllerDisconnected;
			pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_GameMgr_OnControllerDisconnected__);
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5);
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pIVar2->OnControllerDisconnected = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar6;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pIVar2->OnControllerDisconnected = pDVar7;
				pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar6;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
			}
			thunk_FUN_180331db0(&pIVar2->OnControllerDisconnected);
		}
		return;
	}

	// RVA: 0x715420 Offset: 0x714820 VA: 0x180715420
	private bool HasSpecialMenu(GameState st)
	{
		// Ghidra: bool GameMgr__HasSpecialMenu(GameMgr_o *this, int32_t st, MethodInfo *method)
		if ((st != 2) && (4 < st - 4U)) {
			return st == 9;
		}
		return true;
	}

	// RVA: 0x7147E0 Offset: 0x713BE0 VA: 0x1807147E0
	public void CloseSpecialMenu()
	{
		// Ghidra: void GameMgr__CloseSpecialMenu(GameMgr_o *this, MethodInfo *method)
		System_Collections_Generic_List_int__o *pSVar1;
		code *pcVar2;
		int32_t st;

		if (DAT_18344352f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GameState>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GameState>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GameState>_get_Item__);
			DAT_18344352f = '\x01';
		}
		GameMgr__SetState(this,0,false);
		pSVar1 = (System_Collections_Generic_List_int__o *)this->QueuedStates;
		if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
			if (pSVar1->_size < 1) {
				if (this->_enteredGameOver != false) {
					GameMgr__SetState(this,1,false);
					return;
				}
				return;
			}
			if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
				st = System_Collections_Generic_List<int>__get_Item(pSVar1,0,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<GameState>_get_Item__);
				GameMgr__SetState(this,st,false);
				pSVar1 = (System_Collections_Generic_List_int__o *)this->QueuedStates;
				if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
					System_Collections_Generic_List<int>__RemoveAt(pSVar1,0,(MethodInfo_135A030 *)Method_System_Collections_Generic_List<GameState>_RemoveAt__);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x718190 Offset: 0x717590 VA: 0x180718190
	public void SetState(GameState st, bool force = False)
	{
		// Ghidra: void GameMgr__SetState(GameMgr_o *this, int32_t st, bool force, MethodInfo *method)
		int32_t *piVar1;
		float *pfVar2;
		float fVar3;
		int iVar4;
		LevelUpUI_o *pLVar5;
		TimeMgr_o *pTVar6;
		GameHoverPopup_o *__this_00;
		AudioMgr_o *__this_01;
		BattleSaveData_o *pBVar7;
		BuildingMgr_o *__this_02;
		SaveMgr_o *__this_03;
		GameOverUI_o *pGVar8;
		LevelMgr_o *pLVar9;
		LevelType_array *pLVar10;
		MetaSaveData_o *__this_04;
		System_Single_array *pSVar11;
		PauseUI_o *pPVar12;
		CharBattleInst_o *pCVar13;
		GameBallPreview_o *__this_05;
		DelegateUtl_NoArgsEvent_o *pDVar14;
		System_Collections_Generic_List_T__o *__this_06;
		System_Object_array *pSVar15;
		code *pcVar16;
		MethodInfo *pMVar17;
		bool bVar18;
		undefined4 uVar19;
		int32_t iVar20;
		LevelUpUI_c *pLVar21;
		System_String_o *pSVar22;
		longlong lVar23;
		LevelData_o *pLVar24;
		PauseUI_c *pPVar25;
		UnityEngine_GameObject_o *__this_07;
		System_String_array *values;
		System_String_o *pSVar26;
		GridMgr_o *pGVar27;
		longlong lVar28;
		uint uVar29;
		uint uVar30;
		float speed;
		int aiStackX_18 [4];
		System_Enum_o SStack_78;
		int32_t iStack_68;
		System_Enum_o SStack_60;
		int32_t iStack_50;

		if (DAT_183443530 == '\0') {
			FUN_1802b54c0(&Method_System_Array_IndexOf<LevelType>__);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BlueprintFoundUI_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&EggFoundUI_TypeInfo);
			FUN_1802b54c0(&GameBallPreview_TypeInfo);
			FUN_1802b54c0(&GameHoverPopup_TypeInfo);
			FUN_1802b54c0(&GameOverUI_TypeInfo);
			FUN_1802b54c0(&GameState_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&int___TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&LevelUpUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GameState>_Add__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&PauseUI_TypeInfo);
			FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&ReviveUI_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6185/*" while we're in "*/);
			FUN_1802b54c0(&StringLiteral_14875/*":"*/);
			FUN_1802b54c0(&StringLiteral_2492/*"Attempting to run "*/);
			FUN_1802b54c0(&StringLiteral_11090/*", queuing up..."*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_7335/*"score is cheated, skipping leaderboard submission"*/);
			DAT_183443530 = '\x01';
		}
		uVar30 = 0;
		aiStackX_18[0] = 0;
		if (this->CurState != st) {
			force = true;
		}
		if (force == false) {
			return;
		}
		iVar4 = this->CurState;
		if ((((iVar4 == 2) || (iVar4 - 4U < 5)) || (iVar4 == 9)) && (((st == 2 || (st - 4U < 5)) || (st == 9)))) {
			values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
			if (values == (System_String_array *)0x0) goto LAB_180718fd6;
			if (*(int *)&values->max_length != 0) {
				values->m_Items[0] = "Attempting to run ";
				thunk_FUN_180331db0(values->m_Items);
				SStack_78.klass = (System_Enum_c *)GameState_TypeInfo;
				SStack_78.monitor = (void *)0xffffffffffffffff;
				iStack_68 = st;
				pSVar26 = System_Enum__ToString(&SStack_78);
				if (1 < *(uint *)&values->max_length) {
					values->m_Items[1] = pSVar26;
					thunk_FUN_180331db0(values->m_Items + 1,pSVar26);
					if (2 < *(uint *)&values->max_length) {
						values->m_Items[2] = " while we're in ";
						thunk_FUN_180331db0(values->m_Items + 2);
						SStack_60.klass = (System_Enum_c *)GameState_TypeInfo;
						iStack_50 = this->CurState;
						SStack_60.monitor = (void *)0xffffffffffffffff;
						pSVar26 = System_Enum__ToString(&SStack_60);
						if (3 < *(uint *)&values->max_length) {
							values->m_Items[3] = pSVar26;
							thunk_FUN_180331db0(values->m_Items + 3,pSVar26);
							if (4 < *(uint *)&values->max_length) {
								values->m_Items[4] = ", queuing up...";
								thunk_FUN_180331db0(values->m_Items + 4);
								pSVar26 = System_String__Concat(values);
								Mathk__Log__ICF1633((Il2CppObject *)pSVar26);
								pMVar17 = Method_System_Collections_Generic_List<GameState>_Add__;
								__this_06 = (System_Collections_Generic_List_T__o *)this->QueuedStates;
								if (__this_06 != (System_Collections_Generic_List_T__o *)0x0) {
									piVar1 = &__this_06->_version;
									*piVar1 = *piVar1 + 1;
									pSVar15 = __this_06->_items;
									if (pSVar15 != (System_Object_array *)0x0) {
										uVar30 = __this_06->_size;
										if (*(uint *)&pSVar15->max_length <= uVar30) {
											System_Collections_Generic_List<Int32Enum>__AddWithResize(__this_06,st,(MethodInfo_13AF760 *)pMVar17->klass->rgctx_data[0xe].method);
											return;
										}
										__this_06->_size = uVar30 + 1;
										if (uVar30 < *(uint *)&pSVar15->max_length) {
											*(int32_t *)((longlong)pSVar15->m_Items + (longlong)(int)uVar30 * 4) = st;
											return;
										}
										goto LAB_180718fe8;
									}
								}
	LAB_180718fd6:
								FUN_1802b5710();
								pcVar16 = (code *)swi(3);
								(*pcVar16)();
								return;
							}
						}
					}
				}
			}
	LAB_180718fe8:
			FUN_1802b5700();
			pcVar16 = (code *)swi(3);
			(*pcVar16)();
			return;
		}
		switch(this->CurState) {
		default:
			goto LAB_18071841f;
		case 1:
			pLVar21 = (LevelUpUI_c *)GameOverUI_TypeInfo;
			break;
		case 2:
		case 4:
		case 6:
		case 7:
			pLVar21 = LevelUpUI_TypeInfo;
			break;
		case 3:
			pLVar21 = (LevelUpUI_c *)PauseUI_TypeInfo;
			break;
		case 5:
			pLVar21 = (LevelUpUI_c *)BlueprintFoundUI_TypeInfo;
			break;
		case 8:
			pLVar21 = (LevelUpUI_c *)EggFoundUI_TypeInfo;
			break;
		case 9:
			pLVar21 = (LevelUpUI_c *)ReviveUI_TypeInfo;
		}
		pLVar5 = pLVar21->static_fields->I;
		if (pLVar5 == (LevelUpUI_o *)0x0) goto LAB_180718fe2;
		(*(pLVar5->klass->vtable)._25_Deactivate.methodPtr)();
	LAB_18071841f:
		pTVar6 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180718fe2;
		fVar3 = pTVar6->_gameSpeed;
		this->PrevState = this->CurState;
		this->CurState = st;
		switch(st) {
		case 0:
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			speed = GameMgr__GetDefaultGameSpeed(this);
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180718fe2;
			TimeMgr__SetGameSpeed(pTVar6,speed);
			__this_00 = GameHoverPopup_TypeInfo->static_fields->I;
			if (__this_00 == (GameHoverPopup_o *)0x0) goto LAB_180718fe2;
			GameHoverPopup__ClearHover(__this_00);
			break;
		case 1:
			Toybox_Port_PlatformGamepadManager__ResetLight();
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180718fe2;
			TimeMgr__SetGameSpeed(pTVar6,0.0);
			__this_01 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_01 == (AudioMgr_o *)0x0) goto LAB_180718fe2;
			AudioMgr__StopMusic(__this_01);
			pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_180718fe2;
			if (pBVar7->IsEndless == false) {
				__this_02 = BuildingMgr_TypeInfo->static_fields->I;
				if (__this_02 == (BuildingMgr_o *)0x0) goto LAB_180718fe2;
				BuildingMgr__PassDay(__this_02);
			}
			__this_03 = SaveMgr_TypeInfo->static_fields->I;
			if (__this_03 == (SaveMgr_o *)0x0) goto LAB_180718fe2;
			SaveMgr__MarkMetaDirty(__this_03);
			pGVar8 = GameOverUI_TypeInfo->static_fields->I;
			if (pGVar8 == (GameOverUI_o *)0x0) goto LAB_180718fe2;
			pGVar8->Activate() /*virtual slot 24*/;
			pLVar9 = LevelMgr_TypeInfo->static_fields->I;
			if (pLVar9 == (LevelMgr_o *)0x0) goto LAB_180718fe2;
			iVar20 = System_Array__IndexOf<Int32Enum> ((System_Int32Enum_array *)LevelMgr_TypeInfo->static_fields->kLevelOrder,pLVar9->CurLevel,(MethodInfo_97C0C0 *)Method_System_Array_IndexOf<LevelType>__);
			aiStackX_18[0] = iVar20 + 1;
			pLVar9 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar9 == (LevelMgr_o *)0x0) || (pLVar10 = LevelMgr_TypeInfo->static_fields->kLevelOrder, pLVar10 == (LevelType_array *)0x0)) goto LAB_180718fe2;
			aiStackX_18[0] = aiStackX_18[0] + *(int *)&pLVar10->max_length * pLVar9->CurNGPlusLvl;
			pSVar26 = System_Int32__ToString((int32_t)aiStackX_18);
			pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar7 == (BattleSaveData_o *)0x0) || (pSVar22 = BattleSaveData__GetElapsedTimeStr(pBVar7),pSVar22 == (System_String_o *)0x0)) goto LAB_180718fe2;
			pSVar22 = System_String__Replace(pSVar22,":","");
			System_String__Concat(pSVar26,pSVar22);
			lVar23 = FUN_1802b4870(int___TypeInfo,0x1f);
			__this_04 = MetaSaveData_TypeInfo->static_fields->I;
			pLVar9 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar9 == (LevelMgr_o *)0x0) || (__this_04 == (MetaSaveData_o *)0x0)) goto LAB_180718fe2;
			pLVar24 = MetaSaveData__GetLvlData(__this_04,pLVar9->CurLevel,(LevelMgr_TypeInfo->static_fields->I->fields).CurNGPlusLvl);
			lVar28 = 0x20;
			uVar29 = uVar30;
			do {
				if ((pLVar24 == (LevelData_o *)0x0) || (pSVar11 = pLVar24->BestTimeByChar, pSVar11 == (System_Single_array *)0x0)) goto LAB_180718fe2;
				if (*(uint *)&pSVar11->max_length <= uVar29) {
	DAT_180718fdc:
					FUN_1802b5700();
					pcVar16 = (code *)swi(3);
					(*pcVar16)();
					return;
				}
				uVar19 = FUN_1803925a0(*(undefined4 *)((longlong)pSVar11->m_Items + lVar28 + -0x20));
				if (lVar23 == 0) goto LAB_180718fe2;
				if (*(uint *)(lVar23 + 0x18) <= uVar29) goto DAT_180718fdc;
				*(undefined4 *)(lVar23 + lVar28) = uVar19;
				uVar29 = uVar29 + 1;
				lVar28 = lVar28 + 4;
			} while (lVar28 < 0x9c);
			pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_180718fe2;
			if (pBVar7->CompletedLevel != false) {
				if (pBVar7->Cheated == false) {
					pCVar13 = CharBattleInst_TypeInfo->static_fields->I;
					if (pCVar13 == (CharBattleInst_o *)0x0) goto LAB_180718fe2;
					bVar18 = CharBattleInst__AreStatsCheated(pCVar13);
				}
				else {
					bVar18 = true;
				}
				pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_180718fe2;
				if ((((pBVar7->ElapsedRealTime * 2.5 + 10.0 < pBVar7->ElapsedTime) || (pfVar2 = &pBVar7->ElapsedRealTime, *pfVar2 <= 10.0 && *pfVar2 != 10.0)) || (pBVar7->NumKills < pBVar7->CurTurn)) || (bVar18 != false)) {
					UnityEngine_Debug__Log((Il2CppObject *)"score is cheated, skipping leaderboard submission");
				}
				else {
					pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_180718fe2;
					if (pBVar7->IsEndless == false) {
						pLVar9 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar9 == (LevelMgr_o *)0x0) goto LAB_180718fe2;
						iVar20 = pLVar9->CurLevel;
						pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
						Toybox_Port_PlatformLeaderboardManager__PostFastestTime(iVar20,pBVar7);
					}
					else {
						pLVar9 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar9 == (LevelMgr_o *)0x0) goto LAB_180718fe2;
						iVar20 = pLVar9->CurLevel;
						pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
						Toybox_Port_PlatformLeaderboardManager__PostEndlessScore(iVar20,pBVar7);
					}
				}
			}
			break;
		case 2:
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180718fe2;
			TimeMgr__SetGameSpeed(pTVar6,0.0);
			pLVar5 = LevelUpUI_TypeInfo->static_fields->I;
			if (pLVar5 == (LevelUpUI_o *)0x0) goto LAB_180718fe2;
			LevelUpUI__Activate(pLVar5,0);
			break;
		case 3:
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180718fe2;
			TimeMgr__SetGameSpeed(pTVar6,0.0);
			pPVar25 = PauseUI_TypeInfo;
			goto code_r0x0001807189ae;
		case 4:
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180718fe2;
			TimeMgr__SetGameSpeed(pTVar6,0.0);
			pLVar5 = LevelUpUI_TypeInfo->static_fields->I;
			if (pLVar5 == (LevelUpUI_o *)0x0) goto LAB_180718fe2;
			LevelUpUI__Activate(pLVar5,1);
			break;
		case 5:
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180718fe2;
			TimeMgr__SetGameSpeed(pTVar6,0.0);
			pPVar25 = (PauseUI_c *)BlueprintFoundUI_TypeInfo;
			goto code_r0x0001807189ae;
		case 6:
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180718fe2;
			TimeMgr__SetGameSpeed(pTVar6,0.0);
			pLVar5 = LevelUpUI_TypeInfo->static_fields->I;
			if (pLVar5 == (LevelUpUI_o *)0x0) goto LAB_180718fe2;
			LevelUpUI__Activate(pLVar5,2);
			break;
		case 7:
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180718fe2;
			TimeMgr__SetGameSpeed(pTVar6,0.0);
			pLVar5 = LevelUpUI_TypeInfo->static_fields->I;
			if (pLVar5 == (LevelUpUI_o *)0x0) goto LAB_180718fe2;
			LevelUpUI__Activate(pLVar5,3);
			break;
		case 8:
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180718fe2;
			TimeMgr__SetGameSpeed(pTVar6,0.0);
			pPVar25 = (PauseUI_c *)EggFoundUI_TypeInfo;
			goto code_r0x0001807189ae;
		case 9:
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180718fe2;
			TimeMgr__SetGameSpeed(pTVar6,0.0);
			pPVar25 = (PauseUI_c *)ReviveUI_TypeInfo;
	code_r0x0001807189ae:
			pPVar12 = pPVar25->static_fields->I;
			if (pPVar12 == (PauseUI_o *)0x0) goto LAB_180718fe2;
			(*(pPVar12->klass->vtable)._24_Activate.methodPtr)();
			break;
		case 10:
		case 0xb:
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180718fe2;
			TimeMgr__SetGameSpeed(pTVar6,1.0);
		}
		if (0.0 < fVar3) {
	LAB_180718c70:
			if (0.0 < fVar3) {
				pTVar6 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180718fe2;
				if (pTVar6->_gameSpeed <= 0.0) {
					GameMgr__PauseLoopingSFX(this,true);
					pCVar13 = CharBattleInst_TypeInfo->static_fields->I;
					if (pCVar13 == (CharBattleInst_o *)0x0) goto LAB_180718fe2;
					iVar20 = CharBattleInst__GetTimeMode(pCVar13);
					if (iVar20 == 1) {
						pGVar27 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar27 == (GridMgr_o *)0x0) goto LAB_180718fe2;
						bVar18 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&pGVar27->_expansionSFX);
						if (bVar18) {
							pGVar27 = GridMgr_TypeInfo->static_fields->I;
							if (pGVar27 == (GridMgr_o *)0x0) goto LAB_180718fe2;
							bVar18 = true;
							goto LAB_180718d49;
						}
					}
				}
			}
		}
		else {
			pTVar6 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180718fe2;
			if (pTVar6->_gameSpeed <= 0.0) goto LAB_180718c70;
			GameMgr__PauseLoopingSFX(this,false);
			pCVar13 = CharBattleInst_TypeInfo->static_fields->I;
			if (pCVar13 == (CharBattleInst_o *)0x0) goto LAB_180718fe2;
			iVar20 = CharBattleInst__GetTimeMode(pCVar13);
			if (iVar20 == 1) {
				pGVar27 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar27 == (GridMgr_o *)0x0) goto LAB_180718fe2;
				bVar18 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&pGVar27->_expansionSFX);
				if (!bVar18) goto LAB_180718d58;
				pGVar27 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar27 == (GridMgr_o *)0x0) goto LAB_180718fe2;
				bVar18 = false;
	LAB_180718d49:
				FMOD_Studio_EventInstance__setPaused((FMOD_Studio_EventInstance_o)&pGVar27->_expansionSFX,bVar18);
			}
		}
	LAB_180718d58:
		__this_05 = GameBallPreview_TypeInfo->static_fields->I;
		if (__this_05 == (GameBallPreview_o *)0x0) goto LAB_180718fe2;
		__this_07 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_05);
		if (this->CurState == 0) {
			if (PlayerPrefsMgr_TypeInfo->static_fields->sHideUI != 0) {
				if (PlayerPrefsMgr_TypeInfo->static_fields->sHideUI != 2) {
					uVar30 = (uint)(PlayerPrefsMgr_TypeInfo->static_fields->sHideUI == 4);
					goto LAB_180718df6;
				}
			}
			uVar30 = 1;
		}
	LAB_180718df6:
		if (__this_07 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(__this_07,SUB41(uVar30,0));
			if (this->OnStateChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
				pDVar14 = this->OnStateChanged;
				(*(code *)pDVar14->super.super.invoke_impl)(pDVar14->super.super.method_code,pDVar14->super.super.method);
			}
			return;
		}
	LAB_180718fe2:
		FUN_1802b5710();
		pcVar16 = (code *)swi(3);
		(*pcVar16)();
		return;
	}

	// RVA: 0x717EF0 Offset: 0x7172F0 VA: 0x180717EF0
	private void OnTacticsStateChanged()
	{
		// Ghidra: void GameMgr__OnTacticsStateChanged(GameMgr_o *this, MethodInfo *method)
		GridMgr_o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183443531 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183443531 = '\x01';
		}
		__this_00 = GridMgr_TypeInfo->static_fields->I;
		if (__this_00 != (GridMgr_o *)0x0) {
			bVar2 = GridMgr__ShouldTimeMoveForward(__this_00);
			GameMgr__PauseLoopingSFX(this,!bVar2);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x717F70 Offset: 0x717370 VA: 0x180717F70
	public void PauseLoopingSFX(bool isPaused)
	{
		// Ghidra: void GameMgr__PauseLoopingSFX(GameMgr_o *this, bool isPaused, MethodInfo *method)
		System_Collections_Generic_List_EventInstance__o *__this_00;
		code *pcVar1;
		int index;
		int64_t iStackX_8;

		if (DAT_183443532 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EventInstance>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EventInstance>_get_Item__);
			DAT_183443532 = '\x01';
		}
		__this_00 = this->_loopingSFX;
		index = 0;
		iStackX_8 = 0;
		while (__this_00 != (System_Collections_Generic_List_EventInstance__o *)0x0) {
			if (__this_00->_size <= index) {
				return;
			}
			if (__this_00 == (System_Collections_Generic_List_EventInstance__o *)0x0) break;
			iStackX_8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<EventInstance>_get_Item__);
			FMOD_Studio_EventInstance__setPaused((FMOD_Studio_EventInstance_o)&iStackX_8,isPaused);
			index = index + 1;
			__this_00 = this->_loopingSFX;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x7151C0 Offset: 0x7145C0 VA: 0x1807151C0
	public float GetDefaultGameSpeed()
	{
		// Ghidra: float GameMgr__GetDefaultGameSpeed(GameMgr_o *this, MethodInfo *method)
		CharBattleInst_o *__this_00;
		GridMgr_o *__this_01;
		code *pcVar1;
		int32_t iVar2;
		float fVar3;
		float fVar4;

		if (DAT_183443533 == '\0') {
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183443533 = '\x01';
		}
		__this_00 = CharBattleInst_TypeInfo->static_fields->I;
		if (__this_00 != (CharBattleInst_o *)0x0) {
			iVar2 = CharBattleInst__GetTimeMode(__this_00);
			if (iVar2 == 1) {
				__this_01 = GridMgr_TypeInfo->static_fields->I;
				if (__this_01 == (GridMgr_o *)0x0) goto LAB_1807152c0;
				iVar2 = GridMgr__GetTacticsState(__this_01);
				if (iVar2 == 1) {
					fVar4 = PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed;
					fVar3 = 4.0;
					if (4.0 <= fVar4) {
						fVar3 = fVar4;
					}
					return fVar3;
				}
			}
			return PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed;
		}
	LAB_1807152c0:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar4 = (float)(*pcVar1)();
		return fVar4;
	}

	// RVA: 0x717120 Offset: 0x716520 VA: 0x180717120
	private void MyFixedUpdate()
	{
		// Ghidra: void GameMgr__MyFixedUpdate(GameMgr_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		MetaSaveData_o *pMVar2;
		TimeMgr_o *pTVar3;
		BattleSaveData_o *pBVar4;
		LevelMgr_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		code *pcVar6;
		BattleSaveData_c *pBVar7;
		bool bVar8;
		float fVar9;
		float fVar10;
		float fVar11;

		if (DAT_183443534 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183443534 = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GridMgr_o *)0x0) {
			if ((pGVar1->IsInited == false) || (this->CurState != 0)) {
				return;
			}
			pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar2 != (MetaSaveData_o *)0x0) && (pTVar3 = TimeMgr_TypeInfo->static_fields->I, pTVar3 != (TimeMgr_o *)0x0)) {
				pMVar2->ScaledPlayTime = pMVar2->ScaledPlayTime + pTVar3->_gameFixedDeltaTime;
				pGVar1 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar1 != (GridMgr_o *)0x0) {
					bVar8 = GridMgr__ShouldTimeMoveForward(pGVar1);
					if (!bVar8) {
						return;
					}
					pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar4 != (BattleSaveData_o *)0x0) {
						pTVar3 = TimeMgr_TypeInfo->static_fields->I;
						if (pTVar3 != (TimeMgr_o *)0x0) {
							pBVar4->ElapsedTime = pTVar3->_gameFixedDeltaTime + pBVar4->ElapsedTime;
							pBVar7 = BattleSaveData_TypeInfo;
							pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar4 != (BattleSaveData_o *)0x0) {
								fVar9 = (float)FUN_18034bf80();
								fVar10 = (float)FUN_18034bf80(pBVar4->ElapsedTime);
								if (fVar9 == fVar10) {
									return;
								}
								pBVar4 = pBVar7->static_fields->I;
								fVar9 = pBVar4->ElapsedTime;
								fVar10 = pBVar4->SkippedTime;
								__this_00 = LevelMgr_TypeInfo->static_fields->I;
								if (__this_00 != (LevelMgr_o *)0x0) {
									fVar11 = LevelMgr__GetEndGameTime(__this_00);
									if (fVar11 < fVar10 + fVar9) {
										pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
										if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18071738d;
										if (pBVar4->IsEndless == false) {
											return;
										}
									}
									if (this->OnSecondPassed == (DelegateUtl_NoArgsEvent_o *)0x0) {
										return;
									}
									pDVar5 = this->OnSecondPassed;
									(*(code *)pDVar5->super.super.invoke_impl)(pDVar5->super.super.method_code,pDVar5->super.super.method);
									return;
								}
							}
						}
					}
				}
			}
		}
	LAB_18071738d:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x717C30 Offset: 0x717030 VA: 0x180717C30
	public void OnBattleLoaded()
	{
		// Ghidra: void GameMgr__OnBattleLoaded(GameMgr_o *this, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		code *pcVar2;

		if (DAT_183443535 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_183443535 = '\x01';
		}
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 != (BattleSaveData_o *)0x0) {
			this->_lastBattleTime = pBVar1->ElapsedTime;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x7173A0 Offset: 0x7167A0 VA: 0x1807173A0
	private void MyUpdate()
	{
		// Ghidra: void GameMgr__MyUpdate(GameMgr_o *this, MethodInfo *method)
		float fVar1;
		GridMgr_o *pGVar2;
		InputMgr_o *pIVar3;
		BattleSaveData_o *pBVar4;
		FXMgr_o *pFVar5;
		Player_o *pPVar6;
		code *pcVar7;
		bool bVar8;
		UnityEngine_Vector3_o *pUVar9;
		int32_t iVar10;
		int32_t iVar11;
		float fVar12;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Color_o aUStack_88 [6];

		if (DAT_183443536 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6526/*"Increased Speed!"*/);
			FUN_1802b54c0(&StringLiteral_14087/*"Decreased Speed!"*/);
			DAT_183443536 = '\x01';
		}
		pGVar2 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar2 == (GridMgr_o *)0x0) goto LAB_180717c1d;
		if (pGVar2->IsInited == false) {
			return;
		}
		if (this->CurState == 0) {
			pIVar3 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar3 == (InputMgr_o *)0x0) goto LAB_180717c1d;
			bVar8 = InputMgr__IsBtnDown(pIVar3,9);
			if (bVar8) {
				pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_180717c1d;
				if (0 < pBVar4->NumLevelUpsAvail) {
					GameMgr__SetState(this,2,false);
				}
			}
			pIVar3 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar3 == (InputMgr_o *)0x0) goto LAB_180717c1d;
			bVar8 = InputMgr__IsBtnDown(pIVar3,8);
			iVar11 = 0;
			if (!bVar8) goto LAB_180717799;
			fVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed;
			fVar12 = PlayerPrefsMgr__GetGameSpeed(3);
			if (fVar12 < fVar1) {
				iVar10 = 3;
	LAB_180717705:
				PlayerPrefsMgr__SetGameSpeed(iVar10);
				pFVar5 = FXMgr_TypeInfo->static_fields->I;
				pPVar6 = Player_TypeInfo->static_fields->I;
				if ((pPVar6 == (Player_o *)0x0) || (pUVar9 = Player__GetTextPartPos__ICF2(&UStack_98,pPVar6),pFVar5 == (FXMgr_o *)0x0)) goto LAB_180717c1d;
				UStack_a8.x = pUVar9->x;
				UStack_a8.y = pUVar9->y;
				UStack_a8.z = pUVar9->z;
				aUStack_88[0].r = 1.0;
				aUStack_88[0].g = 0.9215686;
				aUStack_88[0].b = 0.01568628;
				aUStack_88[0].a = 1.0;
				FXMgr__CreateTextPart(pFVar5,&UStack_a8,"Decreased Speed!",aUStack_88,false);
			}
			else {
				if (1.0 < PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed) {
					iVar10 = 2;
					goto LAB_180717705;
				}
				if (0.5 < PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed) {
					if (PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions != false) {
						iVar10 = 1;
						goto LAB_180717705;
					}
				}
				if (0.25 < PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed) {
					if (PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions != false) {
						iVar10 = 0;
						goto LAB_180717705;
					}
				}
			}
	LAB_180717799:
			pIVar3 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar3 == (InputMgr_o *)0x0) goto LAB_180717c1d;
			bVar8 = InputMgr__IsBtnDown(pIVar3,7);
			if (bVar8) {
				iVar10 = 4;
				fVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed;
				fVar12 = PlayerPrefsMgr__GetGameSpeed(4);
				if (fVar1 < fVar12) {
					if (PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed <= 0.25) {
						iVar10 = 1;
					}
					else {
						if (PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed <= 0.5) {
							iVar10 = 2;
						}
						else {
							if (PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed <= 1.0) {
								iVar10 = 3;
							}
							else if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
								il2cpp_runtime_class_init();
							}
						}
					}
					PlayerPrefsMgr__SetGameSpeed(iVar10);
					pFVar5 = FXMgr_TypeInfo->static_fields->I;
					pPVar6 = Player_TypeInfo->static_fields->I;
					if ((pPVar6 == (Player_o *)0x0) || (pUVar9 = Player__GetTextPartPos__ICF2(&UStack_98,pPVar6),pFVar5 == (FXMgr_o *)0x0)) goto LAB_180717c1d;
					UStack_a8.x = pUVar9->x;
					UStack_a8.y = pUVar9->y;
					UStack_a8.z = pUVar9->z;
					aUStack_88[0].r = 1.0;
					aUStack_88[0].g = 0.9215686;
					aUStack_88[0].b = 0.01568628;
					aUStack_88[0].a = 1.0;
					FXMgr__CreateTextPart(pFVar5,&UStack_a8,"Increased Speed!",aUStack_88,false);
				}
			}
			bVar8 = UnityEngine_Input__GetKeyDown__ICF2(0x31);
			if ((bVar8) || (bVar8 = UnityEngine_Input__GetKeyDown__ICF2(0x101), bVar8)) {
				if (PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions == false) {
					iVar11 = 2;
				}
				PlayerPrefsMgr__SetGameSpeed(iVar11);
			}
			bVar8 = UnityEngine_Input__GetKeyDown__ICF2(0x32);
			if ((bVar8) || (bVar8 = UnityEngine_Input__GetKeyDown__ICF2(0x102), bVar8)) {
				iVar11 = 1;
				if (PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions == false) {
					iVar11 = 3;
				}
				PlayerPrefsMgr__SetGameSpeed(iVar11);
			}
			bVar8 = UnityEngine_Input__GetKeyDown__ICF2(0x33);
			if ((bVar8) || (bVar8 = UnityEngine_Input__GetKeyDown__ICF2(0x103), bVar8)) {
				iVar11 = 2;
				if (PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions == false) {
					iVar11 = 4;
				}
				PlayerPrefsMgr__SetGameSpeed(iVar11);
			}
			bVar8 = UnityEngine_Input__GetKeyDown__ICF2(0x34);
			if ((bVar8) || (bVar8 = UnityEngine_Input__GetKeyDown__ICF2(0x104), bVar8)) {
				bVar8 = PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions;
				PlayerPrefsMgr__SetGameSpeed(4 - (uint)(bVar8 != false));
			}
			bVar8 = UnityEngine_Input__GetKeyDown__ICF2(0x35);
			if ((bVar8) || (bVar8 = UnityEngine_Input__GetKeyDown__ICF2(0x105), bVar8)) {
				PlayerPrefsMgr__SetGameSpeed(4);
			}
		}
		pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar4 != (BattleSaveData_o *)0x0) {
			fVar1 = pBVar4->ElapsedRealTime;
			fVar12 = UnityEngine_Time__get_deltaTime();
			pBVar4->ElapsedRealTime = fVar1 + fVar12;
			pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar4 != (BattleSaveData_o *)0x0) {
				this->_battleDeltaTime = pBVar4->ElapsedTime - this->_lastBattleTime;
				pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar4 != (BattleSaveData_o *)0x0) {
					this->_lastBattleTime = pBVar4->ElapsedTime;
					return;
				}
			}
		}
	LAB_180717c1d:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x7152D0 Offset: 0x7146D0 VA: 0x1807152D0
	public void GoToBase()
	{
		// Ghidra: void GameMgr__GoToBase(GameMgr_o *this, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		AudioMgr_o *pAVar2;
		SceneMgr_o *__this_00;
		code *pcVar3;
		Cost_o *pCVar4;

		if (DAT_183443537 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0();
			DAT_183443537 = '\x01';
		}
		Toybox_Port_PlatformPlayerPrefsManager__Save();
		BaseMgr_TypeInfo->static_fields->sReturningFromGame = true;
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 != (BattleSaveData_o *)0x0) {
			pCVar4 = Cost__op_Addition(pBVar1->NumResources,pBVar1->PrevResources);
			BaseMgr_TypeInfo->static_fields->sLastGameResources = pCVar4;
			thunk_FUN_180331db0(&BaseMgr_TypeInfo->static_fields->sLastGameResources);
			pAVar2 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar2 != (AudioMgr_o *)0x0) {
				AudioMgr__FadeOutMusic(pAVar2,1.0);
				pAVar2 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar2 != (AudioMgr_o *)0x0) {
					AudioMgr__StopAmbience__ICF2(pAVar2);
					Toybox_Port_PlatformGamepadManager__ResetLight();
					__this_00 = SceneMgr_TypeInfo->static_fields->I;
					if (__this_00 != (SceneMgr_o *)0x0) {
						SceneMgr__LoadScene(__this_00,2,0.5);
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

	// RVA: 0x715440 Offset: 0x714840 VA: 0x180715440
	public bool IsInputAllowed()
	{
		// Ghidra: bool GameMgr__IsInputAllowed(GameMgr_o *this, MethodInfo *method)
		return this->CurState == 0;
	}

	// RVA: 0x7157A0 Offset: 0x714BA0 VA: 0x1807157A0
	public void MarkLevelComplete()
	{
		// Ghidra: void GameMgr__MarkLevelComplete(GameMgr_o *this, MethodInfo *method)
		int32_t *piVar1;
		SaveMgr_o *pSVar2;
		LevelMgr_o *pLVar3;
		BuildingMgr_o *pBVar4;
		CharBattleInst_o *pCVar5;
		System_Collections_Generic_List_CharType__o *pSVar6;
		System_Collections_Generic_List_int__o *__this_00;
		System_Single_array_array *pSVar7;
		System_Single_array *pSVar8;
		System_Int32_array_array *pSVar9;
		System_Int32_array *pSVar10;
		System_Int32_array *pSVar11;
		UpgradeMgr_o *pUVar12;
		CharInfo_o *pCVar13;
		System_Collections_Generic_List_HeroInst__o *pSVar14;
		HeroMetaStats_array *pHVar15;
		System_Collections_Generic_List_PassiveInst__o *pSVar16;
		PassiveMetaStats_array *pPVar17;
		LevelMgr_StaticFields *pLVar18;
		PickupMgr_o *__this_01;
		InGameUI_o *__this_02;
		GridMgr_o *__this_03;
		System_Collections_Generic_List_BuildingInst__o *pSVar19;
		Cost_o *pCVar20;
		LevelData_array *pLVar21;
		DelegateUtl_NoArgsEvent_o *pDVar22;
		code *pcVar23;
		bool bVar24;
		bool bVar25;
		bool bVar26;
		uint uVar27;
		int32_t t2;
		uint uVar28;
		int32_t iVar29;
		LevelData_o *__this_04;
		int64_t iVar30;
		System_String_array *values;
		System_String_o *pSVar31;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		BuildingInst_o *__this_05;
		PieceMetaData_o *pPVar32;
		AchMgr_o *pAVar33;
		BattleSaveData_o *pBVar34;
		MetaSaveData_o *pMVar35;
		int iVar36;
		int index;
		int iVar37;
		int iVar38;
		float fVar39;
		float fVar40;
		bool abStackX_18 [8];
		bool abStackX_20 [8];
		int aiStack_64 [11];

		if (DAT_183443538 == '\0') {
			FUN_1802b54c0(&AchMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12691/*"/"*/);
			FUN_1802b54c0(&StringLiteral_4582/*" bonus gold dropped: "*/);
			DAT_183443538 = '\x01';
		}
		index = 0;
		aiStack_64[0] = 0;
		pSVar2 = SaveMgr_TypeInfo->static_fields->I;
		if (pSVar2 != (SaveMgr_o *)0x0) {
			pMVar35 = pSVar2->MetaSave;
			pLVar3 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar3 != (LevelMgr_o *)0x0) && (pMVar35 != (MetaSaveData_o *)0x0)) {
				__this_04 = MetaSaveData__GetLvlData(pMVar35,pLVar3->CurLevel,pLVar3->CurNGPlusLvl);
				pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
				if ((pBVar4 != (BuildingMgr_o *)0x0) && (iVar37 = pBVar4->BonusCompletionGold, __this_04 != (LevelData_o *)0x0)) {
					bVar26 = __this_04->DidComplete;
					abStackX_18[0] = false;
					abStackX_20[0] = false;
					iVar38 = iVar37 + 500;
					if (bVar26 != false) {
						iVar38 = iVar37;
					}
					iVar37 = 100;
					if (bVar26 != false) {
						iVar37 = 0;
					}
					bVar24 = false;
					pCVar5 = CharBattleInst_TypeInfo->static_fields->I;
					if ((pCVar5 != (CharBattleInst_o *)0x0) && (pSVar6 = pCVar5->CombinedTypes,pSVar6 != (System_Collections_Generic_List_CharType__o *)0x0)) {
						if (0 < pSVar6->_size) {
							pCVar5 = CharBattleInst_TypeInfo->static_fields->I;
							uVar28 = pCVar5->Type;
							uVar27 = System_Collections_Generic_List<int>__get_Item((System_Collections_Generic_List_int__o *)pCVar5->CombinedTypes,0,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
							pCVar5 = CharBattleInst_TypeInfo->static_fields->I;
							if (pCVar5 == (CharBattleInst_o *)0x0) goto LAB_1807170e2;
							__this_00 = (System_Collections_Generic_List_int__o *)pCVar5->CombinedTypes;
							iVar29 = pCVar5->Type;
							if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1807170e2;
							t2 = System_Collections_Generic_List<int>__get_Item(__this_00,0,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
							abStackX_20[0] = LevelData__DidCompleteWithCharCombo(__this_04,iVar29,t2,1);
							abStackX_20[0] = !abStackX_20[0];
							if (abStackX_20[0]) {
								iVar38 = iVar38 + 0x50;
								iVar37 = iVar37 + 0x14;
							}
							pSVar7 = __this_04->BestTimeByCharCombo;
							if (pSVar7 == (System_Single_array_array *)0x0) goto LAB_1807170e2;
							if (*(uint *)&pSVar7->max_length <= uVar28) {
	LAB_1807170dc:
								FUN_1802b5700();
								pcVar23 = (code *)swi(3);
								(*pcVar23)();
								return;
							}
							pSVar8 = pSVar7->m_Items[(int)uVar28];
							pLVar3 = LevelMgr_TypeInfo->static_fields->I;
							if ((pLVar3 == (LevelMgr_o *)0x0) || (fVar39 = LevelMgr__GetEndGameTime(pLVar3),pSVar8 == (System_Single_array *)0x0)) goto LAB_1807170e2;
							if (*(uint *)&pSVar8->max_length <= uVar27) goto LAB_1807170dc;
							pSVar8->m_Items[(int)uVar27] = fVar39;
							pSVar9 = __this_04->BestDifficultyByCharCombo;
							if (pSVar9 == (System_Int32_array_array *)0x0) goto LAB_1807170e2;
							if (*(uint *)&pSVar9->max_length <= uVar28) goto LAB_1807170dc;
							pSVar10 = pSVar9->m_Items[(int)uVar28];
							if (pSVar10 == (System_Int32_array *)0x0) goto LAB_1807170e2;
							if (*(uint *)&pSVar10->max_length <= uVar27) goto LAB_1807170dc;
							iVar36 = pSVar10->m_Items[(int)uVar27];
							pLVar3 = LevelMgr_TypeInfo->static_fields->I;
							if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_1807170e2;
							if (iVar36 <= pLVar3->CurDifficulty) {
								iVar36 = pLVar3->CurDifficulty;
							}
							pSVar10->m_Items[(int)uVar27] = iVar36;
							bVar24 = LevelData__DidCompleteWithChar(__this_04,uVar27,1);
							if (!bVar24) {
								iVar38 = iVar38 + 100;
								abStackX_18[0] = true;
								iVar37 = iVar37 + 0x19;
							}
							pSVar8 = __this_04->BestTimeByChar;
							if (pSVar8 == (System_Single_array *)0x0) goto LAB_1807170e2;
							if (*(uint *)&pSVar8->max_length <= uVar27) goto LAB_1807170dc;
							fVar39 = pSVar8->m_Items[(int)uVar27];
							if (fVar39 == 0.0) {
								pLVar3 = LevelMgr_TypeInfo->static_fields->I;
								if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_1807170e2;
								fVar39 = LevelMgr__GetEndGameTime(pLVar3);
								if (*(uint *)&pSVar8->max_length <= uVar27) goto LAB_1807170dc;
								pSVar8->m_Items[(int)uVar27] = fVar39;
							}
							else {
								pLVar3 = LevelMgr_TypeInfo->static_fields->I;
								if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_1807170e2;
								fVar40 = LevelMgr__GetEndGameTime(pLVar3);
								if (fVar40 <= fVar39) {
									fVar39 = fVar40;
								}
								if (*(uint *)&pSVar8->max_length <= uVar27) goto LAB_1807170dc;
								pSVar8->m_Items[(int)uVar27] = fVar39;
							}
							pSVar10 = __this_04->BestDifficultyByChar;
							if (pSVar10 == (System_Int32_array *)0x0) goto LAB_1807170e2;
							if (*(uint *)&pSVar10->max_length <= uVar27) goto LAB_1807170dc;
							iVar36 = pSVar10->m_Items[(int)uVar27];
							pLVar3 = LevelMgr_TypeInfo->static_fields->I;
							if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_1807170e2;
							if (iVar36 < pLVar3->CurDifficulty) {
								pSVar10 = __this_04->BestDifficultyByChar;
								pLVar3 = LevelMgr_TypeInfo->static_fields->I;
								if ((pLVar3 == (LevelMgr_o *)0x0) || (pSVar10 == (System_Int32_array *)0x0)) goto LAB_1807170e2;
								if (*(uint *)&pSVar10->max_length <= uVar27) goto LAB_1807170dc;
								pSVar10->m_Items[(int)uVar27] = pLVar3->CurDifficulty;
								bVar24 = true;
								pLVar3 = LevelMgr_TypeInfo->static_fields->I;
								if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_1807170e2;
								if (pLVar3->CurDifficulty == 1) {
									pSVar10 = __this_04->NumAttemptsByChar;
									pSVar11 = __this_04->NumAttemptsBeforeCompletionByChar;
									if (pSVar10 == (System_Int32_array *)0x0) goto LAB_1807170e2;
									if (*(uint *)&pSVar10->max_length <= uVar27) goto LAB_1807170dc;
									if (pSVar11 == (System_Int32_array *)0x0) goto LAB_1807170e2;
									if (*(uint *)&pSVar11->max_length <= uVar27) goto LAB_1807170dc;
									pSVar11->m_Items[(int)uVar27] = pSVar10->m_Items[(int)uVar27];
								}
							}
							else {
								bVar24 = false;
							}
						}
						pUVar12 = UpgradeMgr_TypeInfo->static_fields->I;
						if ((pUVar12 != (UpgradeMgr_o *)0x0) && (pCVar13 = pUVar12->CurChar, pCVar13 != (CharInfo_o *)0x0)) {
							bVar25 = LevelData__DidCompleteWithChar(__this_04,pCVar13->Type,1);
							if (!bVar25) {
								iVar38 = iVar38 + 100;
								abStackX_18[0] = true;
								iVar37 = iVar37 + 0x19;
							}
							pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
							iVar36 = index;
							if (pBVar34 != (BattleSaveData_o *)0x0) {
								while (pSVar14 = pBVar34->Heroes,pSVar14 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
									if (pSVar14->_size <= iVar36) {
										pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
										iVar36 = index;
										if (pBVar34 != (BattleSaveData_o *)0x0) goto LAB_180715f30;
										break;
									}
									pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
									if ((pBVar34 == (BattleSaveData_o *)0x0) || (pSVar14 = pBVar34->Heroes,pSVar14 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
									iVar30 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar14,iVar36,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInst>_get_Item__);
									pMVar35 = MetaSaveData_TypeInfo->static_fields->I;
									if ((pMVar35 == (MetaSaveData_o *)0x0) || ((iVar30 == 0 || (pHVar15 = pMVar35->HeroStats, pHVar15 == (HeroMetaStats_array *)0x0)))) break;
									if (*(uint *)&pHVar15->max_length <= *(uint *)(iVar30 + 0x20)) goto LAB_1807170dc;
									if (pHVar15->m_Items[(int)*(uint *)(iVar30 + 0x20)] == (HeroMetaStats_o *)0x0) break;
									piVar1 = &(pHVar15->m_Items[(int)*(uint *)(iVar30 + 0x20)]->fields).NumCompletedRuns;
									*piVar1 = *piVar1 + 1;
									if (*(longlong *)(iVar30 + 0x18) == 0) break;
									if (0 < *(int *)(*(longlong *)(iVar30 + 0x18) + 0x18)) {
										pMVar35 = MetaSaveData_TypeInfo->static_fields->I;
										if (pMVar35 == (MetaSaveData_o *)0x0) break;
										pHVar15 = pMVar35->HeroStats;
										uVar28 = System_Collections_Generic_List<int>__get_Item(*(System_Collections_Generic_List_int__o **)(iVar30 + 0x18),0,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<HeroType>_get_Item__);
										if (pHVar15 == (HeroMetaStats_array *)0x0) break;
										if (*(uint *)&pHVar15->max_length <= uVar28) goto LAB_1807170dc;
										if (pHVar15->m_Items[(int)uVar28] == (HeroMetaStats_o *)0x0) break;
										piVar1 = &(pHVar15->m_Items[(int)uVar28]->fields).NumCompletedRuns;
										*piVar1 = *piVar1 + 1;
									}
									iVar36 = iVar36 + 1;
									pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
									if (pBVar34 == (BattleSaveData_o *)0x0) break;
								}
							}
						}
					}
				}
			}
		}
	LAB_1807170e2:
		FUN_1802b5710();
		pcVar23 = (code *)swi(3);
		(*pcVar23)();
		return;
	LAB_180715f30:
		pSVar16 = pBVar34->Passives;
		if (pSVar16 == (System_Collections_Generic_List_PassiveInst__o *)0x0) goto LAB_1807170e2;
		if (pSVar16->_size <= iVar36) {
			if (__this_04->DidComplete == false) {
				__this_04->DidComplete = true;
				pLVar3 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_1807170e2;
				if (pLVar3->CurDifficulty == 1) {
					__this_04->NumAttemptsBeforeCompletion = __this_04->NumAttempts;
				}
			}
			pUVar12 = UpgradeMgr_TypeInfo->static_fields->I;
			if (((pUVar12 == (UpgradeMgr_o *)0x0) || (pCVar13 = pUVar12->CurChar, pCVar13 == (CharInfo_o *)0x0)) || (pSVar10 = __this_04->BestDifficultyByChar, pSVar10 == (System_Int32_array *)0x0)) goto LAB_1807170e2;
			uVar28 = pCVar13->Type;
			if (*(uint *)&pSVar10->max_length <= uVar28) goto LAB_1807170dc;
			iVar36 = pSVar10->m_Items[(int)uVar28];
			pLVar3 = LevelMgr_TypeInfo->static_fields->I;
			if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_1807170e2;
			if (iVar36 < pLVar3->CurDifficulty) {
				pSVar10 = __this_04->BestDifficultyByChar;
				pUVar12 = UpgradeMgr_TypeInfo->static_fields->I;
				if ((pUVar12 == (UpgradeMgr_o *)0x0) || (pCVar13 = pUVar12->CurChar, pCVar13 == (CharInfo_o *)0x0)) goto LAB_1807170e2;
				uVar28 = pCVar13->Type;
				pLVar3 = LevelMgr_TypeInfo->static_fields->I;
				if ((pLVar3 == (LevelMgr_o *)0x0) || (pSVar10 == (System_Int32_array *)0x0)) goto LAB_1807170e2;
				if (*(uint *)&pSVar10->max_length <= uVar28) goto LAB_1807170dc;
				pSVar10->m_Items[(int)uVar28] = pLVar3->CurDifficulty;
				bVar24 = true;
				pLVar3 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_1807170e2;
				if (pLVar3->CurDifficulty == 1) {
					pSVar10 = __this_04->NumAttemptsBeforeCompletionByChar;
					pUVar12 = UpgradeMgr_TypeInfo->static_fields->I;
					if ((pUVar12 == (UpgradeMgr_o *)0x0) || (pCVar13 = pUVar12->CurChar, pCVar13 == (CharInfo_o *)0x0)) goto LAB_1807170e2;
					uVar28 = pCVar13->Type;
					pSVar11 = __this_04->NumAttemptsByChar;
					if (pSVar11 == (System_Int32_array *)0x0) goto LAB_1807170e2;
					uVar27 = (((UpgradeMgr_TypeInfo->static_fields->I->fields).CurChar)->fields).Type;
					if (*(uint *)&pSVar11->max_length <= uVar27) goto LAB_1807170dc;
					if (pSVar10 == (System_Int32_array *)0x0) goto LAB_1807170e2;
					if (*(uint *)&pSVar10->max_length <= uVar28) goto LAB_1807170dc;
					pSVar10->m_Items[(int)uVar28] = pSVar11->m_Items[(int)uVar27];
				}
			}
			pUVar12 = UpgradeMgr_TypeInfo->static_fields->I;
			if (((pUVar12 == (UpgradeMgr_o *)0x0) || (pCVar13 = pUVar12->CurChar, pCVar13 == (CharInfo_o *)0x0)) || (pSVar8 = __this_04->BestTimeByChar, pSVar8 == (System_Single_array *)0x0)) goto LAB_1807170e2;
			uVar28 = pCVar13->Type;
			if (*(uint *)&pSVar8->max_length <= uVar28) goto LAB_1807170dc;
			if (pSVar8->m_Items[(int)uVar28] == 0.0) {
				pUVar12 = UpgradeMgr_TypeInfo->static_fields->I;
				if ((pUVar12 == (UpgradeMgr_o *)0x0) || (pCVar13 = pUVar12->CurChar, pCVar13 == (CharInfo_o *)0x0)) goto LAB_1807170e2;
				uVar28 = pCVar13->Type;
				pLVar3 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_1807170e2;
				fVar39 = LevelMgr__GetEndGameTime(pLVar3);
				if (*(uint *)&pSVar8->max_length <= uVar28) goto LAB_1807170dc;
				pSVar8->m_Items[(int)uVar28] = fVar39;
			}
			else {
				uVar28 = (((UpgradeMgr_TypeInfo->static_fields->I->fields).CurChar)->fields).Type;
				fVar39 = pSVar8->m_Items[(((UpgradeMgr_TypeInfo->static_fields->I->fields).CurChar)->fields).Type];
				pLVar3 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_1807170e2;
				fVar40 = LevelMgr__GetEndGameTime(pLVar3);
				if (fVar40 <= fVar39) {
					fVar39 = fVar40;
				}
				if (*(uint *)&pSVar8->max_length <= uVar28) goto LAB_1807170dc;
				pSVar8->m_Items[(int)uVar28] = fVar39;
			}
			pCVar5 = CharBattleInst_TypeInfo->static_fields->I;
			if (pCVar5 == (CharBattleInst_o *)0x0) goto LAB_1807170e2;
			CharBattleInst__CheckCompletionAch(pCVar5);
			iVar29 = LevelData__GetNumCharsCompleted(__this_04);
			switch(__this_04->Type) {
			case 0:
				pAVar33 = AchMgr_TypeInfo->static_fields->I;
				if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
				AchMgr__Earn(pAVar33,0);
				if (9 < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
					AchMgr__Earn(pAVar33,8);
				}
				if (0x1d < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
					iVar29 = 0x47;
	code_r0x000180716b90:
					AchMgr__Earn(pAVar33,iVar29);
				}
				break;
			case 1:
				pAVar33 = AchMgr_TypeInfo->static_fields->I;
				if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
				AchMgr__Earn(pAVar33,1);
				if (9 < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
					AchMgr__Earn(pAVar33,9);
				}
				if (0x1d < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 != (AchMgr_o *)0x0) {
						iVar29 = 0x48;
						goto code_r0x000180716b90;
					}
					goto LAB_1807170e2;
				}
				break;
			case 2:
				pAVar33 = AchMgr_TypeInfo->static_fields->I;
				if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
				AchMgr__Earn(pAVar33,3);
				if (9 < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
					AchMgr__Earn(pAVar33,0xb);
				}
				if (0x1d < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 != (AchMgr_o *)0x0) {
						iVar29 = 0x4a;
						goto code_r0x000180716b90;
					}
					goto LAB_1807170e2;
				}
				break;
			case 3:
				pAVar33 = AchMgr_TypeInfo->static_fields->I;
				if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
				AchMgr__Earn(pAVar33,5);
				if (9 < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
					AchMgr__Earn(pAVar33,0xd);
				}
				if (0x1d < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 != (AchMgr_o *)0x0) {
						iVar29 = 0x4c;
						goto code_r0x000180716b90;
					}
					goto LAB_1807170e2;
				}
				break;
			case 4:
				pAVar33 = AchMgr_TypeInfo->static_fields->I;
				if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
				AchMgr__Earn(pAVar33,6);
				if (9 < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
					AchMgr__Earn(pAVar33,0xe);
				}
				if (0x1d < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 != (AchMgr_o *)0x0) {
						iVar29 = 0x4d;
						goto code_r0x000180716b90;
					}
					goto LAB_1807170e2;
				}
				break;
			case 5:
				pAVar33 = AchMgr_TypeInfo->static_fields->I;
				if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
				AchMgr__Earn(pAVar33,7);
				if (9 < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
					AchMgr__Earn(pAVar33,0xf);
				}
				if (0x1d < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 != (AchMgr_o *)0x0) {
						iVar29 = 0x4e;
						goto code_r0x000180716b90;
					}
					goto LAB_1807170e2;
				}
				break;
			case 6:
				pAVar33 = AchMgr_TypeInfo->static_fields->I;
				if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
				AchMgr__Earn(pAVar33,4);
				if (9 < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
					AchMgr__Earn(pAVar33,0xc);
				}
				if (0x1d < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 != (AchMgr_o *)0x0) {
						iVar29 = 0x4b;
						goto code_r0x000180716b90;
					}
					goto LAB_1807170e2;
				}
				break;
			case 7:
				pAVar33 = AchMgr_TypeInfo->static_fields->I;
				if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
				AchMgr__Earn(pAVar33,2);
				if (9 < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
					AchMgr__Earn(pAVar33,10);
				}
				if (0x1d < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 != (AchMgr_o *)0x0) {
						iVar29 = 0x49;
						goto code_r0x000180716b90;
					}
					goto LAB_1807170e2;
				}
				break;
			case 8:
				pAVar33 = AchMgr_TypeInfo->static_fields->I;
				if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
				AchMgr__Earn(pAVar33,0x3f);
				if (0x1d < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 != (AchMgr_o *)0x0) {
						iVar29 = 0x40;
						goto code_r0x000180716b90;
					}
					goto LAB_1807170e2;
				}
				break;
			case 9:
				pAVar33 = AchMgr_TypeInfo->static_fields->I;
				if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
				AchMgr__Earn(pAVar33,0x41);
				if (0x1d < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 != (AchMgr_o *)0x0) {
						iVar29 = 0x42;
						goto code_r0x000180716b90;
					}
					goto LAB_1807170e2;
				}
				break;
			case 10:
				pAVar33 = AchMgr_TypeInfo->static_fields->I;
				if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
				AchMgr__Earn(pAVar33,0x43);
				if (0x1d < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 != (AchMgr_o *)0x0) {
						iVar29 = 0x44;
						goto code_r0x000180716b90;
					}
					goto LAB_1807170e2;
				}
				break;
			case 0xb:
				pAVar33 = AchMgr_TypeInfo->static_fields->I;
				if (pAVar33 == (AchMgr_o *)0x0) goto LAB_1807170e2;
				AchMgr__Earn(pAVar33,0x45);
				if (0x1d < iVar29) {
					pAVar33 = AchMgr_TypeInfo->static_fields->I;
					if (pAVar33 != (AchMgr_o *)0x0) {
						iVar29 = 0x46;
						goto code_r0x000180716b90;
					}
					goto LAB_1807170e2;
				}
			}
			pLVar18 = LevelMgr_TypeInfo->static_fields;
			pLVar3 = pLVar18->I;
			pSVar10 = pLVar18->kLevelIdx;
			if ((pLVar3 == (LevelMgr_o *)0x0) || (pSVar10 == (System_Int32_array *)0x0)) goto LAB_1807170e2;
			uVar28 = pLVar3->CurLevel;
			if (*(uint *)&pSVar10->max_length <= uVar28) goto LAB_1807170dc;
			if (pLVar18->kLevelOrder == (LevelType_array *)0x0) goto LAB_1807170e2;
			aiStack_64[0] = (*(int *)&pLVar18->kLevelOrder->max_length * pLVar3->CurNGPlusLvl + pSVar10->m_Items[(int)uVar28]) * iVar37 + iVar38;
			if (0 < aiStack_64[0]) {
				__this_01 = PickupMgr_TypeInfo->static_fields->I;
				if (__this_01 == (PickupMgr_o *)0x0) goto LAB_1807170e2;
				PickupMgr__DropGoldAnywhere(__this_01,aiStack_64[0]);
				values = (System_String_array *)FUN_1802b4870(string___TypeInfo);
				pSVar31 = System_Int32__ToString((int32_t)aiStack_64);
				if (values == (System_String_array *)0x0) goto LAB_1807170e2;
				if (*(int *)&values->max_length == 0) goto LAB_1807170dc;
				values->m_Items[0] = pSVar31;
				thunk_FUN_180331db0(values->m_Items,pSVar31);
				if (*(uint *)&values->max_length < 2) goto LAB_1807170dc;
				values->m_Items[1] = " bonus gold dropped: ";
				thunk_FUN_180331db0(values->m_Items + 1);
				if (*(int *)(_DAT_1834580a8 + 0xe4) == 0) {
					il2cpp_runtime_class_init();
				}
				pSVar31 = System_Boolean__ToString(SUB81(abStackX_18,0));
				if (*(uint *)&values->max_length < 3) goto LAB_1807170dc;
				values->m_Items[2] = pSVar31;
				thunk_FUN_180331db0(values->m_Items + 2,pSVar31);
				if (*(uint *)&values->max_length < 4) goto LAB_1807170dc;
				values->m_Items[3] = "/";
				thunk_FUN_180331db0(values->m_Items + 3);
				pSVar31 = System_Boolean__ToString(SUB81(abStackX_20,0));
				if (*(uint *)&values->max_length < 5) goto LAB_1807170dc;
				values->m_Items[4] = pSVar31;
				thunk_FUN_180331db0(values->m_Items + 4,pSVar31);
				if (*(uint *)&values->max_length < 6) goto LAB_1807170dc;
				values->m_Items[5] = "/";
				thunk_FUN_180331db0(values->m_Items + 5);
				pSVar31 = System_Int32__ToString((int32_t)aiStack_64);
				if (*(uint *)&values->max_length < 7) goto LAB_1807170dc;
				values->m_Items[6] = pSVar31;
				thunk_FUN_180331db0(values->m_Items + 6);
				pSVar31 = System_String__Concat(values);
				UnityEngine_Debug__Log((Il2CppObject *)pSVar31);
				__this_02 = InGameUI_TypeInfo->static_fields->I;
				if (__this_02 == (InGameUI_o *)0x0) goto LAB_1807170e2;
				InGameUI__RunLevelCompleteBonus(__this_02,bVar26 == false,abStackX_18[0],abStackX_20[0],aiStack_64[0]);
			}
			pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar34 != (BattleSaveData_o *)0x0) {
				pBVar34->IsFirstTimeCompletingDifficultyWithChar = bVar24;
				pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar34 != (BattleSaveData_o *)0x0) {
					pBVar34->CompletedLevel = true;
					__this_03 = GridMgr_TypeInfo->static_fields->I;
					if (__this_03 != (GridMgr_o *)0x0) {
						GridMgr__StopRoutines(__this_03);
						if (DAT_18344353a == '\0') {
							FUN_1802b54c0(&GameMgr_<_RunLevelComplete>d__28_TypeInfo);
							DAT_18344353a = '\x01';
						}
						msg = (Il2CppObject *)thunk_FUN_1802f0450(GameMgr_<_RunLevelComplete>d__28_TypeInfo);
						Mathk__Log__ICF1633(msg);
						*(undefined4 *)&msg[1].klass = 0;
						msg[1].monitor = this;
						thunk_FUN_180331db0(&msg[1].monitor);
						gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
						coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
						MEC_Timing__RunCoroutine(coroutine);
						pMVar35 = MetaSaveData_TypeInfo->static_fields->I;
						if (pMVar35 != (MetaSaveData_o *)0x0) goto LAB_180716ef0;
					}
				}
			}
			goto LAB_1807170e2;
		}
		pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
		if ((pBVar34 == (BattleSaveData_o *)0x0) || (pSVar16 = pBVar34->Passives,pSVar16 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_1807170e2;
		iVar30 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar16,iVar36,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
		pMVar35 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar35 == (MetaSaveData_o *)0x0) || ((iVar30 == 0 || (pPVar17 = pMVar35->PassiveStats, pPVar17 == (PassiveMetaStats_array *)0x0)))) goto LAB_1807170e2;
		if (*(uint *)&pPVar17->max_length <= *(uint *)(iVar30 + 0x20)) goto LAB_1807170dc;
		if (pPVar17->m_Items[(int)*(uint *)(iVar30 + 0x20)] == (PassiveMetaStats_o *)0x0) goto LAB_1807170e2;
		piVar1 = &(pPVar17->m_Items[(int)*(uint *)(iVar30 + 0x20)]->fields).NumCompletedRuns;
		*piVar1 = *piVar1 + 1;
		pBVar34 = BattleSaveData_TypeInfo->static_fields->I;
		iVar36 = iVar36 + 1;
		if (pBVar34 == (BattleSaveData_o *)0x0) goto LAB_1807170e2;
		goto LAB_180715f30;
	LAB_180716ef0:
		pSVar19 = pMVar35->Buildings;
		if (pSVar19 == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_1807170e2;
		if (pSVar19->_size <= index) {
			pLVar3 = LevelMgr_TypeInfo->static_fields->I;
			if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_1807170e2;
			if (pLVar3->CurLevel == 9) {
				pMVar35 = MetaSaveData_TypeInfo->static_fields->I;
				if ((pMVar35 == (MetaSaveData_o *)0x0) || (pLVar21 = pMVar35->LvlData, pLVar21 == (LevelData_array *)0x0)) goto LAB_1807170e2;
				if (*(uint *)&pLVar21->max_length < 10) goto LAB_1807170dc;
				if ((pLVar21->m_Items[9] == (LevelData_o *)0x0) || (pPVar32 = LevelData__GetPieceMeta(pLVar21->m_Items[9],0x5f),pPVar32 == (PieceMetaData_o *)0x0)) goto LAB_1807170e2;
				piVar1 = &pPVar32->NumDefeated;
				*piVar1 = *piVar1 + 1;
			}
			if (this->OnSecondPassed != (DelegateUtl_NoArgsEvent_o *)0x0) {
				pDVar22 = this->OnSecondPassed;
				(*(code *)pDVar22->super.super.invoke_impl)(pDVar22->super.super.method_code,pDVar22->super.super.method);
			}
			return;
		}
		pMVar35 = MetaSaveData_TypeInfo->static_fields->I;
		if (((pMVar35 == (MetaSaveData_o *)0x0) || (pSVar19 = pMVar35->Buildings,pSVar19 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) || (__this_05 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar19,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),__this_05 == (BuildingInst_o *)0x0)) goto LAB_1807170e2;
		iVar29 = __this_05->Type;
		bVar26 = BuildingUtl__IsResource(iVar29);
		if ((bVar26) && (__this_05->Type != 0x73)) {
			pCVar20 = __this_05->HeldResources;
			if (pCVar20 == (Cost_o *)0x0) goto LAB_1807170e2;
			pSVar10 = pCVar20->Num;
			iVar29 = __this_05->Type;
			uVar28 = BuildingUtl__GetResourceType(iVar29);
			iVar29 = BuildingInst__GetResourceCapacity(__this_05);
			if (pSVar10 == (System_Int32_array *)0x0) goto LAB_1807170e2;
			if (*(uint *)&pSVar10->max_length <= uVar28) goto LAB_1807170dc;
			pSVar10->m_Items[(int)uVar28] = iVar29;
		}
		index = index + 1;
		pMVar35 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar35 == (MetaSaveData_o *)0x0) goto LAB_1807170e2;
		goto LAB_180716ef0;
	}

	// RVA: 0x7146B0 Offset: 0x713AB0 VA: 0x1807146B0
	public void AddSeconds(float secs)
	{
		// Ghidra: void GameMgr__AddSeconds(GameMgr_o *this, float secs, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		DelegateUtl_NoArgsEvent_o *pDVar2;
		code *pcVar3;

		if (DAT_183443539 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_183443539 = '\x01';
		}
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 != (BattleSaveData_o *)0x0) {
			pDVar2 = this->OnSecondPassed;
			pBVar1->ElapsedTime = secs + pBVar1->ElapsedTime;
			if (pDVar2 != (DelegateUtl_NoArgsEvent_o *)0x0) {
				pDVar2 = this->OnSecondPassed;
				(*(code *)pDVar2->super.super.invoke_impl)(pDVar2->super.super.method_code,pDVar2->super.super.method);
			}
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(GameMgr.<_RunLevelComplete>d__28))]
	// RVA: 0x719440 Offset: 0x718840 VA: 0x180719440
	private IEnumerator<float> _RunLevelComplete()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameMgr___RunLevelComplete(GameMgr_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344353a == '\0') {
			FUN_1802b54c0(&GameMgr_<_RunLevelComplete>d__28_TypeInfo);
			DAT_18344353a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameMgr_<_RunLevelComplete>d__28_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x715450 Offset: 0x714850 VA: 0x180715450
	public void LoseGame()
	{
		// Ghidra: void GameMgr__LoseGame(GameMgr_o *this, MethodInfo *method)
		uint uVar1;
		uint uVar2;
		BattleSaveData_o *pBVar3;
		LevelMgr_o *pLVar4;
		MetaSaveData_o *pMVar5;
		LevelData_array *pLVar6;
		System_Single_array *pSVar7;
		UpgradeMgr_o *pUVar8;
		CharInfo_o *pCVar9;
		System_Single_array *pSVar10;
		AudioMgr_o *__this_00;
		code *pcVar11;
		Il2CppObject *msg;
		float fVar12;
		float fVar13;

		if (DAT_18344353b == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10543/*"event:/stingers/player_die_boomlayer"*/);
			DAT_18344353b = '\x01';
		}
		pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar3 != (BattleSaveData_o *)0x0) {
			fVar13 = pBVar3->SkippedTime + pBVar3->ElapsedTime;
			pLVar4 = LevelMgr_TypeInfo->static_fields->I;
			if (pLVar4 != (LevelMgr_o *)0x0) {
				fVar12 = LevelMgr__GetEndGameTime(pLVar4);
				if (fVar12 - 1.0 <= fVar13) {
					pLVar4 = LevelMgr_TypeInfo->static_fields->I;
					if (pLVar4 == (LevelMgr_o *)0x0) goto LAB_180715787;
					fVar13 = LevelMgr__GetEndGameTime(pLVar4);
					fVar13 = fVar13 - 1.0;
				}
				pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar5 != (MetaSaveData_o *)0x0) {
					pLVar6 = pMVar5->LvlData;
					pLVar4 = LevelMgr_TypeInfo->static_fields->I;
					if ((pLVar4 != (LevelMgr_o *)0x0) && (pLVar6 != (LevelData_array *)0x0)) {
						uVar1 = pLVar4->CurLevel;
						if (*(uint *)&pLVar6->max_length <= uVar1) goto LAB_18071578d;
						if (pLVar6->m_Items[(int)uVar1] != (LevelData_o *)0x0) {
							pSVar7 = (pLVar6->m_Items[(int)uVar1]->fields).BestTimeByChar;
							pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
							if ((pUVar8 != (UpgradeMgr_o *)0x0) && (pCVar9 = pUVar8->CurChar, pCVar9 != (CharInfo_o *)0x0)) {
								uVar1 = pCVar9->Type;
								pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
								if (pMVar5 != (MetaSaveData_o *)0x0) {
									pLVar6 = pMVar5->LvlData;
									if (pLVar6 != (LevelData_array *)0x0) {
										uVar2 = (LevelMgr_TypeInfo->static_fields->I->fields).CurLevel;
										if (*(uint *)&pLVar6->max_length <= uVar2) goto LAB_18071578d;
										if (pLVar6->m_Items[(int)uVar2] != (LevelData_o *)0x0) {
											pSVar10 = (pLVar6->m_Items[(int)uVar2]->fields).BestTimeByChar;
											if (pSVar10 != (System_Single_array *)0x0) {
												uVar2 = (((UpgradeMgr_TypeInfo->static_fields->I->fields).CurChar)->fields).Type;
												if (*(uint *)&pSVar10->max_length <= uVar2) {
	LAB_18071578d:
													FUN_1802b5700();
													pcVar11 = (code *)swi(3);
													(*pcVar11)();
													return;
												}
												if (fVar13 <= pSVar10->m_Items[(int)uVar2]) {
													fVar13 = pSVar10->m_Items[(int)uVar2];
												}
												if (pSVar7 != (System_Single_array *)0x0) {
													if (*(uint *)&pSVar7->max_length <= uVar1) goto LAB_18071578d;
													pSVar7->m_Items[(int)uVar1] = fVar13;
													__this_00 = AudioMgr_TypeInfo->static_fields->I;
													if (__this_00 != (AudioMgr_o *)0x0) {
														AudioMgr__PlayEvent(__this_00,"event:/stingers/player_die_boomlayer",(UnityEngine_Transform_o *)0x0,1.0);
														if (DAT_18344353c == '\0') {
															FUN_1802b54c0(&GameMgr_<_EnterGameOver>d__30_TypeInfo);
															DAT_18344353c = '\x01';
														}
														msg = (Il2CppObject *)thunk_FUN_1802f0450(GameMgr_<_EnterGameOver>d__30_TypeInfo);
														Mathk__Log__ICF1633(msg);
														*(undefined4 *)&msg[1].klass = 0;
														msg[1].monitor = this;
														thunk_FUN_180331db0(&msg[1].monitor);
														MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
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
	LAB_180715787:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		(*pcVar11)();
		return;
	}

	[IteratorStateMachine(typeof(GameMgr.<_EnterGameOver>d__30))]
	// RVA: 0x7193D0 Offset: 0x7187D0 VA: 0x1807193D0
	private IEnumerator<float> _EnterGameOver()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameMgr___EnterGameOver(GameMgr_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344353c == '\0') {
			FUN_1802b54c0(&GameMgr_<_EnterGameOver>d__30_TypeInfo);
			DAT_18344353c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameMgr_<_EnterGameOver>d__30_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x7151B0 Offset: 0x7145B0 VA: 0x1807151B0
	public float GetBattleDeltaTime()
	{
		// Ghidra: float GameMgr__GetBattleDeltaTime__ICF6(GameMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_battleDeltaTime;
	}

	// RVA: 0x719360 Offset: 0x718760 VA: 0x180719360
	public float WaitForBattleSeconds(float secs)
	{
		// Ghidra: float GameMgr__WaitForBattleSeconds(GameMgr_o *this, float secs, MethodInfo *method)
		Il2CppObject *msg;
		float fVar1;

		if (DAT_18344353d == '\0') {
			FUN_1802b54c0(&GameMgr_<_WaitForBattleSeconds>d__33_TypeInfo);
			DAT_18344353d = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameMgr_<_WaitForBattleSeconds>d__33_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(float *)&msg[1].monitor = secs;
		*(undefined4 *)&msg[1].klass = 0;
		fVar1 = MECUtl__WaitUntilDone((System_Collections_Generic_IEnumerator_float__o *)msg,0);
		return fVar1;
	}

	[IteratorStateMachine(typeof(GameMgr.<_WaitForBattleSeconds>d__33))]
	// RVA: 0x719540 Offset: 0x718940 VA: 0x180719540
	public IEnumerator<float> _WaitForBattleSeconds(float secs)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameMgr___WaitForBattleSeconds(GameMgr_o *this, float secs, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344353d == '\0') {
			FUN_1802b54c0(&GameMgr_<_WaitForBattleSeconds>d__33_TypeInfo);
			DAT_18344353d = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameMgr_<_WaitForBattleSeconds>d__33_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(float *)&msg[1].monitor = secs;
		*(undefined4 *)&msg[1].klass = 0;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x7180C0 Offset: 0x7174C0 VA: 0x1807180C0
	public void RunSlomo(float speed, float len)
	{
		// Ghidra: void GameMgr__RunSlomo(GameMgr_o *this, float speed, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344353e == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344353e = '\x01';
		}
		if (DAT_18344353f == '\0') {
			FUN_1802b54c0(&GameMgr_<_RunSlomo>d__35_TypeInfo);
			DAT_18344353f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameMgr_<_RunSlomo>d__35_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		*(float *)&msg[2].klass = speed;
		*(float *)((longlong)&msg[2].klass + 4) = len;
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(GameMgr.<_RunSlomo>d__35))]
	// RVA: 0x7194B0 Offset: 0x7188B0 VA: 0x1807194B0
	private IEnumerator<float> _RunSlomo(float speed, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameMgr___RunSlomo(GameMgr_o *this, float speed, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344353f == '\0') {
			FUN_1802b54c0(&GameMgr_<_RunSlomo>d__35_TypeInfo);
			DAT_18344353f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameMgr_<_RunSlomo>d__35_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = speed;
		*(float *)((longlong)&msg[2].klass + 4) = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x718020 Offset: 0x717420 VA: 0x180718020
	public void RegisterLoopingSFX(EventInstance inst)
	{
		// Ghidra: void GameMgr__RegisterLoopingSFX(GameMgr_o *this, FMOD_Studio_EventInstance_o inst, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Collections_Generic_List_AgeRange__o *__this_00;
		VoxelBusters_EssentialKit_AgeRange_array *pVVar3;
		code *pcVar4;
		MethodInfo *pMVar5;

		if (DAT_183443540 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EventInstance>_Add__);
			DAT_183443540 = '\x01';
		}
		pMVar5 = Method_System_Collections_Generic_List<EventInstance>_Add__;
		__this_00 = (System_Collections_Generic_List_AgeRange__o *)this->_loopingSFX;
		if (__this_00 != (System_Collections_Generic_List_AgeRange__o *)0x0) {
			piVar1 = &__this_00->_version;
			*piVar1 = *piVar1 + 1;
			pVVar3 = __this_00->_items;
			if (pVVar3 != (VoxelBusters_EssentialKit_AgeRange_array *)0x0) {
				uVar2 = __this_00->_size;
				if (*(uint *)&pVVar3->max_length <= uVar2) {
					System_Collections_Generic_List<AgeRange>__AddWithResize(__this_00,(VoxelBusters_EssentialKit_AgeRange_o)inst.handle,(MethodInfo_1363BA0 *)pMVar5->klass->rgctx_data[0xe].method);
					return;
				}
				__this_00->_size = uVar2 + 1;
				if (uVar2 < *(uint *)&pVVar3->max_length) {
					pVVar3->m_Items[(int)uVar2].fields = (VoxelBusters_EssentialKit_AgeRange_Fields)inst.handle;
					return;
				}
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x7148B0 Offset: 0x713CB0 VA: 0x1807148B0
	public void DeregisterLoopingSFX(EventInstance inst)
	{
		// Ghidra: void GameMgr__DeregisterLoopingSFX(GameMgr_o *this, FMOD_Studio_EventInstance_o inst, MethodInfo *method)
		System_Collections_Generic_List_EventInstance__o *__this_00;
		code *pcVar1;

		if (DAT_183443541 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EventInstance>_Remove__);
			DAT_183443541 = '\x01';
		}
		__this_00 = this->_loopingSFX;
		if (__this_00 != (System_Collections_Generic_List_EventInstance__o *)0x0) {
			System_Collections_Generic_List<EventInstance>__Remove(__this_00,inst,(MethodInfo_13A5F60 *)Method_System_Collections_Generic_List<EventInstance>_Remove__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x717C80 Offset: 0x717080 VA: 0x180717C80
	private void OnControllerDisconnected()
	{
		// Ghidra: void GameMgr__OnControllerDisconnected(GameMgr_o *this, MethodInfo *method)
		if (this->CurState == 0) {
			GameMgr__SetState(this,3,false);
			return;
		}
		return;
	}

	// RVA: 0x714910 Offset: 0x713D10 VA: 0x180714910
	public void EnterEndless()
	{
		// Ghidra: void GameMgr__EnterEndless(GameMgr_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		FMODUnity_EventReference_o *pFVar1;
		BattleSaveData_o *pBVar2;
		GridMgr_o *pGVar3;
		InGameUI_o *pIVar4;
		UnityEngine_UI_Image_o *pUVar5;
		I2_Loc_Localize_o *__this_00;
		I2_Loc_LocalizationParamsManager_o *__this_01;
		UnityEngine_CanvasGroup_o *__this_02;
		UnityEngine_UI_Image_array *pUVar6;
		LevelMgr_o *pLVar7;
		LevelInfo_o *pLVar8;
		FMODUnity_EventReference_array *pFVar9;
		AudioMgr_o *__this_03;
		FXMgr_o *pFVar10;
		SerializedObjectPool_T__o *pSVar11;
		GridBoardObj_o *pGVar12;
		GameTileMgr_o *__this_04;
		GameBallPreview_o *__this_05;
		CamMgr_o *pCVar13;
		CamMgr_o *__this_06;
		Player_o *__this_07;
		code *pcVar14;
		UnityEngine_GameObject_o *pUVar15;
		UnityEngine_Material_o *pUVar16;
		UnityEngine_Transform_o *pUVar17;
		UnityEngine_Vector3_o *pUVar18;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Color_o UStack_18;

		if (DAT_183443542 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameBallPreview_TypeInfo);
			FUN_1802b54c0(&GameTileMgr_TypeInfo);
			FUN_1802b54c0(&GridBoardObj_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<BoxRangeViz>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<RangeViz>_DisableAllAndSetParent__);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_13857/*"_AuraColor"*/);
			FUN_1802b54c0(&StringLiteral_13899/*"_BaseColor"*/);
			FUN_1802b54c0(&StringLiteral_8332/*"endless_progress"*/);
			FUN_1802b54c0(&StringLiteral_12971/*"0"*/);
			DAT_183443542 = '\x01';
		}
		this->_enteredGameOver = false;
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 != (BattleSaveData_o *)0x0) {
			pBVar2->EndlessStartTurn = pBVar2->CurTurn;
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 != (BattleSaveData_o *)0x0) {
				pBVar2->IsEndless = true;
				pGVar3 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar3 != (GridMgr_o *)0x0) {
					pGVar3->_scrollSpeedMult = 1.0;
					pGVar3 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar3 != (GridMgr_o *)0x0) {
						GridMgr__RunAdvance(pGVar3);
						pIVar4 = InGameUI_TypeInfo->static_fields->I;
						if ((pIVar4 != (InGameUI_o *)0x0) && (pUVar5 = pIVar4->BossBarFill, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
							pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar5);
							if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar15,false);
								pIVar4 = InGameUI_TypeInfo->static_fields->I;
								if ((pIVar4 != (InGameUI_o *)0x0) && (__this_00 = pIVar4->LocBossName, __this_00 != (I2_Loc_Localize_o *)0x0)) {
									I2_Loc_Localize__SetTerm__ICF2(__this_00,"endless_progress");
									pIVar4 = InGameUI_TypeInfo->static_fields->I;
									if ((pIVar4 != (InGameUI_o *)0x0) && (__this_01 = pIVar4->ParamsBossName,__this_01 != (I2_Loc_LocalizationParamsManager_o *)0x0)) {
										I2_Loc_LocalizationParamsManager__SetParameterValue(__this_01,"num","0",true);
										pIVar4 = InGameUI_TypeInfo->static_fields->I;
										if ((pIVar4 != (InGameUI_o *)0x0) && (__this_02 = pIVar4->GrpBossName,__this_02 != (UnityEngine_CanvasGroup_o *)0x0)) {
											UnityEngine_CanvasGroup__set_alpha(__this_02,1.0);
											pIVar4 = InGameUI_TypeInfo->static_fields->I;
											if ((pIVar4 != (InGameUI_o *)0x0) && (pUVar5 = pIVar4->LvlProgressFill,pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
												pUVar16 = (UnityEngine_Material_o *)pUVar5->get_material() /*virtual slot 32*/;
												if (pUVar16 != (UnityEngine_Material_o *)0x0) {
													UStack_18.r = 2.996078;
													UStack_18.g = 1.415686;
													UStack_18.b = 0.1333334;
													UStack_18.a = 1.0;
													UnityEngine_Material__SetColor(pUVar16,"_AuraColor",&UStack_18);
													pIVar4 = InGameUI_TypeInfo->static_fields->I;
													if ((pIVar4 != (InGameUI_o *)0x0) && (pUVar5 = pIVar4->LvlProgressFill,pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
														pUVar16 = (UnityEngine_Material_o *)pUVar5->get_material() /*virtual slot 32*/;
														if (pUVar16 != (UnityEngine_Material_o *)0x0) {
															UStack_18.r = 0.8;
															UStack_18.g = 0.37;
															UStack_18.b = 0.16;
															UStack_18.a = 1.0;
															UnityEngine_Material__SetColor(pUVar16,"_BaseColor",&UStack_18);
															pIVar4 = InGameUI_TypeInfo->static_fields->I;
															if ((pIVar4 != (InGameUI_o *)0x0) && (pUVar5 = pIVar4->LvlProgressFill,pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
																UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar5,false);
																pIVar4 = InGameUI_TypeInfo->static_fields->I;
																if ((pIVar4 != (InGameUI_o *)0x0) && (pUVar5 = pIVar4->LvlProgressFill,pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
																	UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar5,true);
																	pIVar4 = InGameUI_TypeInfo->static_fields->I;
																	if ((pIVar4 != (InGameUI_o *)0x0) && (pUVar6 = pIVar4->ImgProgressBosses,pUVar6 != (UnityEngine_UI_Image_array *)0x0)) {
																		if (*(int *)&pUVar6->max_length == 0) {
	LAB_1807151a1:
																			FUN_1802b5700();
																			pcVar14 = (code *)swi(3);
																			(*pcVar14)();
																			return;
																		}
																		if (pUVar6->m_Items[0] != (UnityEngine_UI_Image_o *)0x0) {
																			pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar6->m_Items[0]);
																			if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
																				UnityEngine_GameObject__SetActive(pUVar15,false);
																				pIVar4 = InGameUI_TypeInfo->static_fields->I;
																				if ((pIVar4 != (InGameUI_o *)0x0) && (pUVar6 = pIVar4->ImgProgressBosses,pUVar6 != (UnityEngine_UI_Image_array *)0x0)) {
																					if (*(uint *)&pUVar6->max_length < 2) goto LAB_1807151a1;
																					if (pUVar6->m_Items[1] != (UnityEngine_UI_Image_o *)0x0) {
																						pUVar15 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar6->m_Items[1]);
																						if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
																							UnityEngine_GameObject__SetActive(pUVar15,false);
																							pLVar7 = LevelMgr_TypeInfo->static_fields->I;
																							if (((pLVar7 != (LevelMgr_o *)0x0) && (pLVar8 = pLVar7->CurLevelInfo,pLVar8 != (LevelInfo_o *)0x0)) && (pFVar9 = pLVar8->MusicSections,pFVar9 != (FMODUnity_EventReference_array *)0x0)) {
																								if (pFVar9->max_length != 0) {
																									__this_03 = AudioMgr_TypeInfo->static_fields->I;
																									pLVar7 = LevelMgr_TypeInfo->static_fields->I;
																									if (((pLVar7 == (LevelMgr_o *)0x0) || (pLVar8 = pLVar7->CurLevelInfo,pLVar8 == (LevelInfo_o *)0x0)) || (pFVar9 = pLVar8->MusicSections,pFVar9 == (FMODUnity_EventReference_array *)0x0)) goto LAB_18071519b;
																									if (*(uint *)&pFVar9->max_length <= *(int *)&pFVar9->max_length - 1U) goto LAB_1807151a1;
																									if (__this_03 == (AudioMgr_o *)0x0) goto LAB_18071519b;
																									pFVar1 = pFVar9->m_Items + (longlong)*(int *)&pFVar9->max_length + -1;
																									UStack_18.r = (float)pFVar1->Guid.Data1;
																									UStack_18.g = (float)pFVar1->Guid.Data2;
																									UStack_18.b = (float)pFVar1->Guid.Data3;
																									UStack_18.a = (float)pFVar1->Guid.Data4;
																									AudioMgr__PlayMusic(__this_03,(FMODUnity_EventReference_o *)&UStack_18);
																								}
																								pFVar10 = FXMgr_TypeInfo->static_fields->I;
																								if (pFVar10 != (FXMgr_o *)0x0) {
																									pSVar11 = (SerializedObjectPool_T__o *)pFVar10->RangeVizPool;
																									pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)FXMgr_TypeInfo->static_fields->I);
																									if (pSVar11 != (SerializedObjectPool_T__o *)0x0) {
																										SerializedObjectPool<object>__DisableAllAndSetParent(pSVar11,pUVar17,(MethodInfo_BEA9E0 *)

																										Method_SerializedObjectPool<RangeViz>_DisableAllAndSetParent__);
																										pFVar10 = FXMgr_TypeInfo->static_fields->I;
																										if (pFVar10 != (FXMgr_o *)0x0) {
																											pSVar11 = (SerializedObjectPool_T__o *)pFVar10->BoxRangeVizPool;
																											pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)FXMgr_TypeInfo->static_fields->I);
																											if (pSVar11 != (SerializedObjectPool_T__o *)0x0) {

																										SerializedObjectPool<object>__DisableAllAndSetParent(pSVar11,pUVar17,(MethodInfo_BEA9E0 *)

																										Method_SerializedObjectPool<BoxRangeViz>_DisableAllAndSetParent__);
																										pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
																										if (pBVar2 != (BattleSaveData_o *)0x0) {
																											pBVar2->NumCols = 0xb;
																											pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
																											if (pBVar2 != (BattleSaveData_o *)0x0) {
																												pBVar2->NumRows = 0xd;
																												pGVar12 = GridBoardObj_TypeInfo->static_fields->I;
																												if ((BattleSaveData_TypeInfo->static_fields->I != (BattleSaveData_o *)0x0) && (pGVar12 != (GridBoardObj_o *)0x0)) {
																													(*(pGVar12->klass->vtable)._5_InitBoard.methodPtr)();
																													pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
																													if ((pBVar2 != (BattleSaveData_o *)0x0) && (__this_04 = GameTileMgr_TypeInfo->static_fields->I,__this_04 != (GameTileMgr_o *)0x0)) {
																														GameTileMgr__SetExpansionPct(__this_04,2 - pBVar2->NumTimesExpanded,1.0);
																														__this_05 = GameBallPreview_TypeInfo->static_fields->I;
																														if (__this_05 != (GameBallPreview_o *)0x0) {
																															GameBallPreview__Init(__this_05);
																															pGVar3 = GridMgr_TypeInfo->static_fields->I;
																															if (pGVar3 != (GridMgr_o *)0x0) {
																																GridMgr__RefreshBoardValues(pGVar3);
																																pCVar13 = CamMgr_TypeInfo->static_fields->I;
																																pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
																																if ((pBVar2 != (BattleSaveData_o *)0x0) && (__this_06 = CamMgr_TypeInfo->static_fields->I,__this_06 != (CamMgr_o *)0x0)) {
																																	pUVar18 = CamMgr__GetCamPosForBoard((UnityEngine_Vector3_o *)&UStack_18,__this_06,pBVar2->NumCols,pBVar2->NumRows);
																										UStack_28.x = pUVar18->x;
																										UStack_28.y = pUVar18->y;
																										UStack_28.z = pUVar18->z;
																										(*(pCVar13->klass->vtable)._8_SetSteadyPos.methodPtr)(pCVar13);
																										__this_07 = Player_TypeInfo->static_fields->I;
																										if (__this_07 != (Player_o *)0x0) {
																											pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_07);
																											if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
																												pUVar18 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_18,pUVar17);
																												UStack_28.x = pUVar18->x;
																												UStack_28.y = pUVar18->y;
																												UStack_28.z = pUVar18->z;
																												Player__SetInitialPos(__this_07,&UStack_28);
																												GameMgr__SetState(this,0,false);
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
	LAB_18071519b:
		FUN_1802b5710();
		pcVar14 = (code *)swi(3);
		(*pcVar14)();
		return;
	}

	// RVA: 0x7195A0 Offset: 0x7189A0 VA: 0x1807195A0
	public void .ctor()
	{
		// Ghidra: void GameMgr___ctor(GameMgr_o *this, MethodInfo *method)
		System_Collections_Generic_List_int__o *pSVar1;
		System_Collections_Generic_List_EventInstance__o *__this_00;

		if (DAT_183443543 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EventInstance>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetType>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GameState>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<PetType>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<GameState>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<EventInstance>_TypeInfo);
			DAT_183443543 = '\x01';
		}
		pSVar1 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<GameState>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2(pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<GameState>__ctor__);
		this->QueuedStates = (System_Collections_Generic_List_GameState__o *)pSVar1;
		thunk_FUN_180331db0(&this->QueuedStates,pSVar1);
		pSVar1 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<PetType>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2(pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<PetType>__ctor__);
		this->QueuedFoundEggs = (System_Collections_Generic_List_PetType__o *)pSVar1;
		thunk_FUN_180331db0(&this->QueuedFoundEggs,pSVar1);
		__this_00 = (System_Collections_Generic_List_EventInstance__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<EventInstance>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<EventInstance>__ctor__);
		this->_loopingSFX = __this_00;
		thunk_FUN_180331db0(&this->_loopingSFX);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GameMgr.<_EnterGameOver>d__30 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 315
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GameMgr <>4__this; // 0x18
	private bool <hasAnyPickups>5__2; // 0x20
	private int <i>5__3; // 0x24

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

	// RVA: 0x719F50 Offset: 0x719350 VA: 0x180719F50 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameMgr_<_EnterGameOver>d__30__MoveNext(GameMgr___EnterGameOver_d__30_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		uint uVar2;
		GameMgr_o *__this_00;
		AudioMgr_o *pAVar3;
		BallMgr_o *__this_01;
		GameBallPreview_o *pGVar4;
		UnityEngine_Component_o *pUVar5;
		Player_o *__this_02;
		System_Collections_Generic_List_PickupInst__o *pSVar6;
		GameTileMgr_o *pGVar7;
		GameCompleteObj_o *pGVar8;
		LevelMgr_o *pLVar9;
		GameCompleteObjDLC_o *pGVar10;
		BallPreview_o *pBVar11;
		BattleSaveData_o *pBVar12;
		System_Collections_Generic_List_BuildingType__o *pSVar13;
		System_Collections_Generic_List_int__o *pSVar14;
		BlueprintFoundUI_o *pBVar15;
		System_Collections_Generic_List_PetType__o *pSVar16;
		EggFoundUI_o *pEVar17;
		code *pcVar18;
		bool bVar19;
		undefined uVar20;
		int32_t iVar21;
		int64_t iVar22;
		UnityEngine_Transform_o *pUVar23;
		System_String_o *pSVar24;
		UnityEngine_GameObject_o *pUVar25;
		int index;
		System_String_o *pSVar26;
		float fVar27;

		if (DAT_183443544 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&BallPreview_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BlueprintFoundUI_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&EggFoundUI_TypeInfo);
			FUN_1802b54c0(&GameBallPreview_TypeInfo);
			FUN_1802b54c0(&GameCompleteObjDLC_TypeInfo);
			FUN_1802b54c0(&GameCompleteObj_TypeInfo);
			FUN_1802b54c0(&GameTileMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingType>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingType>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetType>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15409/*"waitin for "*/);
			DAT_183443544 = '\x01';
		}
		uVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (7 < uVar2) {
			return false;
		}
		pSVar24 = (System_String_o *)0x0;
		switch(uVar2) {
		case 0:
			this->__1__state = -1;
			pAVar3 = AudioMgr_TypeInfo->static_fields->I;
			if ((pAVar3 == (AudioMgr_o *)0x0) || (AudioMgr__StopAmbience__ICF2(pAVar3), __this_00 == (GameMgr_o *)0x0)) goto code_r0x00018071a911;
			GameMgr__SetState(__this_00,10,false);
			pAVar3 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar3 == (AudioMgr_o *)0x0) goto code_r0x00018071a911;
			AudioMgr__FadeOutMusic(pAVar3,1.0);
			__this_01 = BallMgr_TypeInfo->static_fields->I;
			if (__this_01 == (BallMgr_o *)0x0) goto code_r0x00018071a911;
			BallMgr__RecallBalls(__this_01);
			pBVar11 = BallPreview_TypeInfo->static_fields->I;
			if ((pBVar11 == (BallPreview_o *)0x0) || (pUVar25 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar11),pUVar25 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018071a911;
			UnityEngine_GameObject__SetActive(pUVar25,false);
			pGVar4 = GameBallPreview_TypeInfo->static_fields->I;
			if ((pGVar4 == (GameBallPreview_o *)0x0) || ((pBVar11 = pGVar4->AltPreview, pBVar11 == (BallPreview_o *)0x0 || (pUVar25 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar11),pUVar25 == (UnityEngine_GameObject_o *)0x0)))) goto code_r0x00018071a911;
			UnityEngine_GameObject__SetActive(pUVar25,false);
			pGVar4 = GameBallPreview_TypeInfo->static_fields->I;
			if ((pGVar4 == (GameBallPreview_o *)0x0) || ((pUVar5 = (UnityEngine_Component_o *)pGVar4->GravityPreview,pUVar5 == (UnityEngine_Component_o *)0x0 || (pUVar25 = UnityEngine_Component__get_gameObject(pUVar5),pUVar25 == (UnityEngine_GameObject_o *)0x0)))) goto code_r0x00018071a911;
			UnityEngine_GameObject__SetActive(pUVar25,false);
			pGVar4 = GameBallPreview_TypeInfo->static_fields->I;
			if ((pGVar4 == (GameBallPreview_o *)0x0) || ((pUVar25 = pGVar4->WrapperDefaultPreview,pUVar25 == (UnityEngine_GameObject_o *)0x0 || (pUVar25 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar25),pUVar25 == (UnityEngine_GameObject_o *)0x0)))) goto code_r0x00018071a911;
			UnityEngine_GameObject__SetActive(pUVar25,true);
			pGVar4 = GameBallPreview_TypeInfo->static_fields->I;
			if ((pGVar4 == (GameBallPreview_o *)0x0) || ((pUVar5 = (UnityEngine_Component_o *)pGVar4->AltGravityPreview,pUVar5 == (UnityEngine_Component_o *)0x0 || (pUVar25 = UnityEngine_Component__get_gameObject(pUVar5),pUVar25 == (UnityEngine_GameObject_o *)0x0)))) goto code_r0x00018071a911;
			UnityEngine_GameObject__SetActive(pUVar25,false);
			pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar12 == (BattleSaveData_o *)0x0) goto code_r0x00018071a911;
			bVar19 = BattleSaveData__IsGameplayOver(pBVar12);
			if (!bVar19) {
				__this_02 = Player_TypeInfo->static_fields->I;
				if (__this_02 != (Player_o *)0x0) {
					Player__RunGameOver(__this_02);
					fVar27 = MEC_Timing__WaitForSeconds(2.0);
					this->__2__current = fVar27;
					this->__1__state = 1;
					return true;
				}
				goto code_r0x00018071a911;
			}
			break;
		case 1:
			this->_hasAnyPickups_5__2 = true;
		case 2:
			this->__1__state = -1;
			if (this->_hasAnyPickups_5__2 != false) {
				this->_hasAnyPickups_5__2 = false;
				pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
				pSVar26 = pSVar24;
				do {
					if ((pBVar12 == (BattleSaveData_o *)0x0) || (pSVar6 = pBVar12->Pickups,pSVar6 == (System_Collections_Generic_List_PickupInst__o *)0x0)) goto code_r0x00018071a911;
					index = (int)pSVar26;
					if (pSVar6->_size <= index) {
	code_r0x00018071a47a:
						this->__1__state = 2;
						this->__2__current = 0.0;
						return true;
					}
					pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
					if ((((pBVar12 == (BattleSaveData_o *)0x0) || (pSVar6 = pBVar12->Pickups,pSVar6 == (System_Collections_Generic_List_PickupInst__o *)0x0)) || (iVar22 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PickupInst>_get_Item__),iVar22 == 0)) || (*(longlong *)(iVar22 + 0x30) == 0)) goto code_r0x00018071a911;
					if (*(int *)(*(longlong *)(iVar22 + 0x30) + 0x68) == 2) {
						this->_hasAnyPickups_5__2 = true;
						if (*(UnityEngine_Component_o **)(iVar22 + 0x30) != (UnityEngine_Component_o *)0x0) {
							pUVar23 = UnityEngine_Component__get_transform(*(UnityEngine_Component_o **)(iVar22 + 0x30));
							pSVar26 = "waitin for ";
							if (pUVar23 != (UnityEngine_Transform_o *)0x0) {
								pSVar24 = (System_String_o *)pUVar23->ToString() /*virtual slot 3*/;
							}
							pSVar24 = System_String__Concat(pSVar26,pSVar24);
							UnityEngine_Debug__Log((Il2CppObject *)pSVar24);
							goto code_r0x00018071a47a;
						}
						goto code_r0x00018071a911;
					}
					pSVar26 = (System_String_o *)(ulonglong)(index + 1);
					pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
				} while( true );
			}
			break;
		case 3:
			this->__1__state = -1;
			goto code_r0x00018071a4ca;
		case 4:
			this->__1__state = -1;
			goto code_r0x00018071a623;
		case 5:
			this->__1__state = -1;
			goto code_r0x00018071a72f;
		case 6:
			this->__1__state = -1;
			if (__this_00 != (GameMgr_o *)0x0) goto code_r0x00018071a6ec;
			goto code_r0x00018071a911;
		case 7:
			this->__1__state = -1;
			goto code_r0x00018071a868;
		}
		pLVar9 = LevelMgr_TypeInfo->static_fields->I;
		if (pLVar9 == (LevelMgr_o *)0x0) goto code_r0x00018071a911;
		if (pLVar9->CurLevel == 5) {
	code_r0x00018071a4ca:
			pGVar7 = GameTileMgr_TypeInfo->static_fields->I;
			if (pGVar7 == (GameTileMgr_o *)0x0) goto code_r0x00018071a911;
			pGVar8 = pGVar7->GameComplete;
			bVar19 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar8,(UnityEngine_Object_o *)0x0);
			if (bVar19) {
				pGVar7 = GameTileMgr_TypeInfo->static_fields->I;
				if ((pGVar7 == (GameTileMgr_o *)0x0) || (pGVar8 = pGVar7->GameComplete, pGVar8 == (GameCompleteObj_o *)0x0)) goto code_r0x00018071a911;
				if (pGVar8->_isRunning != false) {
					pGVar8 = GameCompleteObj_TypeInfo->static_fields->I;
					if (pGVar8 != (GameCompleteObj_o *)0x0) {
						if (pGVar8->CanInterrupt == false) {
							pBVar11 = BallPreview_TypeInfo->static_fields->I;
							if ((pBVar11 == (BallPreview_o *)0x0) || (pUVar25 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar11),pUVar25 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018071a911;
							UnityEngine_GameObject__SetActive(pUVar25,false);
						}
						this->__1__state = 3;
						this->__2__current = 0.0;
						return true;
					}
					goto code_r0x00018071a911;
				}
			}
		}
		pLVar9 = LevelMgr_TypeInfo->static_fields->I;
		if (pLVar9 != (LevelMgr_o *)0x0) {
			if (pLVar9->CurLevel == 0xb) {
	code_r0x00018071a623:
				pGVar10 = GameCompleteObjDLC_TypeInfo->static_fields->I;
				bVar19 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar10,(UnityEngine_Object_o *)0x0);
				if (bVar19) {
					pGVar10 = GameCompleteObjDLC_TypeInfo->static_fields->I;
					if (pGVar10 == (GameCompleteObjDLC_o *)0x0) goto code_r0x00018071a911;
					if (pGVar10->_isRunning != false) {
						if (pGVar10->CanInterrupt == false) {
							pBVar11 = BallPreview_TypeInfo->static_fields->I;
							if ((pBVar11 == (BallPreview_o *)0x0) || (pUVar25 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar11),pUVar25 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x00018071a911;
							UnityEngine_GameObject__SetActive(pUVar25,false);
						}
						this->__1__state = 4;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
			pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar12 != (BattleSaveData_o *)0x0) && (pSVar13 = pBVar12->QueuedFoundBlueprints,pSVar13 != (System_Collections_Generic_List_BuildingType__o *)0x0)) {
				if (pSVar13->_size < 1) {
	code_r0x00018071a82e:
					if ((__this_00 != (GameMgr_o *)0x0) && (pSVar16 = __this_00->QueuedFoundEggs,pSVar16 != (System_Collections_Generic_List_PetType__o *)0x0)) {
						if (pSVar16->_size < 1) {
	code_r0x00018071a8d7:
							__this_00->_enteredGameOver = true;
							GameMgr__SetState(__this_00,1,false);
							return false;
						}
						this->_i_5__3 = 0;
						while (pSVar16 = __this_00->QueuedFoundEggs,pSVar16 != (System_Collections_Generic_List_PetType__o *)0x0) {
							if (pSVar16->_size <= this->_i_5__3) goto code_r0x00018071a8d7;
							pEVar17 = EggFoundUI_TypeInfo->static_fields->I;
							iVar21 = System_Collections_Generic_List<int>__get_Item((System_Collections_Generic_List_int__o *)__this_00->QueuedFoundEggs,this->_i_5__3,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<PetType>_get_Item__);
							if (pEVar17 == (EggFoundUI_o *)0x0) break;
							pEVar17->TgtEgg = iVar21;
							GameMgr__SetState(__this_00,8,false);
	code_r0x00018071a868:
							if (__this_00 == (GameMgr_o *)0x0) break;
							if (__this_00->CurState == 8) {
								this->__1__state = 7;
								this->__2__current = 0.0;
								return true;
							}
							piVar1 = &this->_i_5__3;
							*piVar1 = *piVar1 + 1;
						}
					}
				}
				else {
					this->_i_5__3 = 0;
					while( true ) {
						pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
						if ((pBVar12 == (BattleSaveData_o *)0x0) || (pSVar13 = pBVar12->QueuedFoundBlueprints,pSVar13 == (System_Collections_Generic_List_BuildingType__o *)0x0)) goto code_r0x00018071a911;
						if (pSVar13->_size <= this->_i_5__3) break;
	code_r0x00018071a72f:
						if (__this_00 == (GameMgr_o *)0x0) goto code_r0x00018071a911;
						if (__this_00->CurState == 5) {
							this->__1__state = 5;
							this->__2__current = 0.0;
							return true;
						}
						pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
						if ((pBVar12 == (BattleSaveData_o *)0x0) || (pSVar14 = (System_Collections_Generic_List_int__o *)pBVar12->QueuedFoundBlueprints,pSVar14 == (System_Collections_Generic_List_int__o *)0x0)) goto code_r0x00018071a911;
						iVar21 = System_Collections_Generic_List<int>__get_Item(pSVar14,this->_i_5__3,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<BuildingType>_get_Item__);
						if (iVar21 == -1) {
							pBVar15 = BlueprintFoundUI_TypeInfo->static_fields->I;
							if (pBVar15 == (BlueprintFoundUI_o *)0x0) goto code_r0x00018071a911;
							BlueprintFoundUI__ActivateGear(pBVar15);
						}
						else {
							pBVar15 = BlueprintFoundUI_TypeInfo->static_fields->I;
							pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
							if (((pBVar12 == (BattleSaveData_o *)0x0) || (pSVar14 = (System_Collections_Generic_List_int__o *)pBVar12->QueuedFoundBlueprints,pSVar14 == (System_Collections_Generic_List_int__o *)0x0)) || (iVar21 = System_Collections_Generic_List<int>__get_Item(pSVar14,this->_i_5__3,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<BuildingType>_get_Item__), pBVar15 == (BlueprintFoundUI_o *)0x0)) goto code_r0x00018071a911;
							BlueprintFoundUI__ActivateBuilding(pBVar15,iVar21);
						}
	code_r0x00018071a6ec:
						if (__this_00->CurState == 5) {
							this->__1__state = 6;
							this->__2__current = 0.0;
							return true;
						}
						piVar1 = &this->_i_5__3;
						*piVar1 = *piVar1 + 1;
					}
					pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
					if ((pBVar12 != (BattleSaveData_o *)0x0) && (pSVar13 = pBVar12->QueuedFoundBlueprints,pSVar13 != (System_Collections_Generic_List_BuildingType__o *)0x0)) {
						piVar1 = &pSVar13->_version;
						*piVar1 = *piVar1 + 1;
						pSVar13->_size = 0;
						goto code_r0x00018071a82e;
					}
				}
			}
		}
	code_r0x00018071a911:
		FUN_1802b5710();
		pcVar18 = (code *)swi(3);
		uVar20 = (*pcVar18)();
		return (bool)uVar20;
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
	// RVA: 0x71A940 Offset: 0x719D40 VA: 0x18071A940 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameMgr_<_EnterGameOver>d__30__System_Collections_IEnumerator_Reset(GameMgr___EnterGameOver_d__30_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameMgr_<_EnterGameOver>d__30_System_Collections_IEnumerator_Reset__);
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

// Namespace: 
[CompilerGenerated]
private sealed class GameMgr.<_RunLevelComplete>d__28 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 316
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GameMgr <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private float <approxLen>5__3; // 0x24
	private int <numPerFrame>5__4; // 0x28
	private bool <hasAnyPickups>5__5; // 0x2C
	private int <i>5__6; // 0x30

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

	// RVA: 0x71AAD0 Offset: 0x719ED0 VA: 0x18071AAD0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameMgr_<_RunLevelComplete>d__28__MoveNext(GameMgr___RunLevelComplete_d__28_o *this, MethodInfo *method)
		int32_t *piVar1;
		GameMgr_o *__this_00;
		SerializedObjectPool_ArrowObj__array *pSVar2;
		SerializedObjectPool_T__o *__this_01;
		BallPreview_o *__this_02;
		System_Collections_Generic_List_GridPieceInst__o *pSVar3;
		GridPieceObj_o *pGVar4;
		PickupObj_o *__this_03;
		Player_o *pPVar5;
		PlayerCharController_array *pPVar6;
		SceneMgr_o *pSVar7;
		System_Collections_Generic_List_PickupInst__o *pSVar8;
		System_Collections_Generic_List_BuildingType__o *pSVar9;
		System_Collections_Generic_List_int__o *pSVar10;
		BlueprintFoundUI_o *pBVar11;
		code *pcVar12;
		bool bVar13;
		undefined uVar14;
		int32_t iVar15;
		ArrowObj_o *__this_04;
		UnityEngine_Transform_o *tgtParent;
		UnityEngine_GameObject_o *__this_05;
		GridPieceInst_o *pGVar16;
		System_String_o *pSVar17;
		int64_t iVar18;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		PoolMgr_o *pPVar19;
		BattleSaveData_o *pBVar20;
		uint i;
		int iVar21;
		uint index;
		uint uVar22;
		longlong lVar23;
		float fVar24;
		uint auStackX_8 [2];
		uint auStackX_18 [2];

		if (DAT_183443545 == '\0') {
			FUN_1802b54c0(&BallPreview_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BlueprintFoundUI_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingType>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingType>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<ArrowObj>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<ArrowObj>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<ArrowObj>_get_Item__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2329/*"null piece found at index "*/);
			DAT_183443545 = '\x01';
		}
		index = 0;
		__this_00 = this->__4__this;
		auStackX_8[0] = 0;
		auStackX_18[0] = 0;
		switch(this->__1__state) {
		case 0:
			this->__1__state = -1;
			pPVar19 = PoolMgr_TypeInfo->static_fields->I;
			if (pPVar19 != (PoolMgr_o *)0x0) {
				lVar23 = 0x20;
				uVar22 = index;
				while (pSVar2 = pPVar19->ArrowPool,pSVar2 != (SerializedObjectPool_ArrowObj__array *)0x0) {
					if (*(int *)&pSVar2->max_length <= (int)uVar22) {
						fVar24 = UnityEngine_Time__get_time();
						this->_startTime_5__2 = fVar24;
						pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
						if ((pBVar20 != (BattleSaveData_o *)0x0) && (pSVar3 = pBVar20->Pieces,pSVar3 != (System_Collections_Generic_List_GridPieceInst__o *)0x0)) {
							this->_approxLen_5__3 = (float)pSVar3->_size / 30.0;
							__this_02 = BallPreview_TypeInfo->static_fields->I;
							if ((__this_02 != (BallPreview_o *)0x0) && (__this_05 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_02),__this_05 != (UnityEngine_GameObject_o *)0x0)) {
								UnityEngine_GameObject__SetActive(__this_05,false);
								goto code_r0x00018071add5;
							}
						}
						break;
					}
					pPVar19 = PoolMgr_TypeInfo->static_fields->I;
					if ((pPVar19 == (PoolMgr_o *)0x0) || (pSVar2 = pPVar19->ArrowPool,pSVar2 == (SerializedObjectPool_ArrowObj__array *)0x0)) break;
					if (*(uint *)&pSVar2->max_length <= uVar22) {
						FUN_1802b5700();
						pcVar12 = (code *)swi(3);
						uVar14 = (*pcVar12)();
						return (bool)uVar14;
					}
					__this_01 = *(SerializedObjectPool_T__o **)((longlong)pSVar2->m_Items + lVar23 + -0x20);
					i = index;
					if (__this_01 == (SerializedObjectPool_T__o *)0x0) break;
					for (; iVar15 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)__this_01,(MethodInfo_AEC120 *)Method_SerializedObjectPool<ArrowObj>_get_Count__),(int)i < iVar15; i = i + 1) {
						__this_04 = (ArrowObj_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)__this_01,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<ArrowObj>_get_Item__);
						if (__this_04 == (ArrowObj_o *)0x0) goto code_r0x00018071b5fe;
						ArrowObj__Reset(__this_04);
					}
					pPVar19 = PoolMgr_TypeInfo->static_fields->I;
					if (pPVar19 == (PoolMgr_o *)0x0) break;
					tgtParent = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar19);
					SerializedObjectPool<object>__DisableAllAndSetParent(__this_01,tgtParent,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<ArrowObj>_DisableAllAndSetParent__);
					uVar22 = uVar22 + 1;
					lVar23 = lVar23 + 8;
					pPVar19 = PoolMgr_TypeInfo->static_fields->I;
					if (pPVar19 == (PoolMgr_o *)0x0) break;
				}
			}
			goto code_r0x00018071b5fe;
		case 1:
			this->__1__state = -1;
	code_r0x00018071add5:
			pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar20 != (BattleSaveData_o *)0x0) && (pSVar3 = pBVar20->Pieces,pSVar3 != (System_Collections_Generic_List_GridPieceInst__o *)0x0)) {
				if ((pSVar3->_size < 1) || (fVar24 = UnityEngine_Time__get_time(),this->_approxLen_5__3 <= fVar24 - this->_startTime_5__2)) {
	code_r0x00018071af9c:
					pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
					uVar22 = index;
					if (pBVar20 != (BattleSaveData_o *)0x0) {
						while (pSVar3 = pBVar20->Pieces,pSVar3 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
							if (pSVar3->_size <= (int)uVar22) {
								this->_i_5__6 = 0;
								goto code_r0x00018071b107;
							}
							pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
							if ((pBVar20 == (BattleSaveData_o *)0x0) || (pSVar3 = pBVar20->Pieces,pSVar3 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) break;
							pGVar16 = (GridPieceInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,auStackX_8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
							if (pGVar16 == (GridPieceInst_o *)0x0) {
	code_r0x00018071b08b:
								pSVar17 = System_Int32__ToString((int32_t)auStackX_8);
								pSVar17 = System_String__Concat("null piece found at index ",pSVar17);
								UnityEngine_Debug__LogError((Il2CppObject *)pSVar17);
							}
							else {
								pGVar4 = pGVar16->Obj;
								bVar13 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar4,(UnityEngine_Object_o *)0x0);
								if (bVar13) goto code_r0x00018071b08b;
								if ((pGVar16->CurState == 4) || (pGVar16->CurState == 5)) {
									pGVar4 = pGVar16->Obj;
									if (pGVar4 == (GridPieceObj_o *)0x0) break;
									GridPieceObj__CancelEntryAnim(pGVar4);
								}
								else if (pGVar16->CurState == 6) {
									GridPieceInst__SetState(pGVar16,0);
								}
								if (0 < pGVar16->CurHealth) {
									GridPieceInst__InstantKill(pGVar16,true);
								}
							}
							auStackX_8[0] = auStackX_8[0] + 1;
							pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
							uVar22 = auStackX_8[0];
							if (pBVar20 == (BattleSaveData_o *)0x0) break;
						}
					}
				}
				else {
					pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
					uVar22 = index;
					if (pBVar20 != (BattleSaveData_o *)0x0) {
						while (pSVar3 = pBVar20->Pieces,pSVar3 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
							if (pSVar3->_size <= (int)uVar22) goto code_r0x00018071af9c;
							pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
							if ((pBVar20 == (BattleSaveData_o *)0x0) || (pSVar3 = pBVar20->Pieces,pSVar3 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) break;
							pGVar16 = (GridPieceInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,auStackX_18[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
							if (pGVar16 == (GridPieceInst_o *)0x0) {
	code_r0x00018071af2c:
								pSVar17 = System_Int32__ToString((int32_t)auStackX_18);
								pSVar17 = System_String__Concat("null piece found at index ",pSVar17);
								UnityEngine_Debug__LogError((Il2CppObject *)pSVar17);
							}
							else {
								pGVar4 = pGVar16->Obj;
								bVar13 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar4,(UnityEngine_Object_o *)0x0);
								if (bVar13) goto code_r0x00018071af2c;
								if ((pGVar16->CurState == 4) || (pGVar16->CurState == 5)) {
									pGVar4 = pGVar16->Obj;
									if (pGVar4 == (GridPieceObj_o *)0x0) break;
									GridPieceObj__CancelEntryAnim(pGVar4);
								}
								else if (pGVar16->CurState == 6) {
									GridPieceInst__SetState(pGVar16,0);
								}
								if (0 < pGVar16->CurHealth) {
									GridPieceInst__InstantKill(pGVar16,true);
									this->__1__state = 1;
									this->__2__current = 0.0;
									return true;
								}
							}
							auStackX_18[0] = auStackX_18[0] + 1;
							pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
							uVar22 = auStackX_18[0];
							if (pBVar20 == (BattleSaveData_o *)0x0) break;
						}
					}
				}
			}
			goto code_r0x00018071b5fe;
		case 2:
			piVar1 = &this->_i_5__6;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
	code_r0x00018071b107:
			if (this->_i_5__6 < 0x3c) {
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
			pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar20 == (BattleSaveData_o *)0x0) || (pSVar8 = pBVar20->Pickups,pSVar8 == (System_Collections_Generic_List_PickupInst__o *)0x0)) goto code_r0x00018071b5fe;
			iVar21 = (int)((ulonglong)((longlong)pSVar8->_size * -0x77777777) >> 0x20) + pSVar8->_size;
			iVar15 = (iVar21 >> 4) - (iVar21 >> 0x1f);
			if (iVar15 < 1) {
				iVar15 = 1;
			}
			this->_numPerFrame_5__4 = iVar15;
			goto code_r0x00018071b171;
		case 3:
			this->__1__state = -1;
	code_r0x00018071b171:
			pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar20 == (BattleSaveData_o *)0x0) || (pSVar8 = pBVar20->Pickups,pSVar8 == (System_Collections_Generic_List_PickupInst__o *)0x0)) goto code_r0x00018071b5fe;
			if (0 < pSVar8->_size) {
				bVar13 = false;
				iVar21 = (((BattleSaveData_TypeInfo->static_fields->I->fields).Pickups)->fields)._size + -1;
				uVar22 = index;
				if (-1 < iVar21) {
					do {
						pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
						if ((((pBVar20 == (BattleSaveData_o *)0x0) || (pSVar8 = pBVar20->Pickups,pSVar8 == (System_Collections_Generic_List_PickupInst__o *)0x0)) || (iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,iVar21,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PickupInst>_get_Item__),iVar18 == 0)) || (__this_03 = *(PickupObj_o **)(iVar18 + 0x30), __this_03 == (PickupObj_o *)0x0)) goto code_r0x00018071b5fe;
						if (__this_03->CurState == 1) {
							bVar13 = true;
							pPVar5 = Player_TypeInfo->static_fields->I;
							if ((pPVar5 == (Player_o *)0x0) || (pPVar6 = pPVar5->CharControllers,pPVar6 == (PlayerCharController_array *)0x0)) goto code_r0x00018071b5fe;
							iVar15 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pPVar6->max_length);
							PickupObj__StartPlayerPickUp(__this_03,iVar15);
							uVar22 = uVar22 + 1;
							if (this->_numPerFrame_5__4 <= (int)uVar22) goto code_r0x00018071b299;
						}
						iVar21 = iVar21 + -1;
					} while (-1 < iVar21);
					if (bVar13) {
	code_r0x00018071b299:
						pSVar7 = SceneMgr_TypeInfo->static_fields->I;
						if (pSVar7 == (SceneMgr_o *)0x0) goto code_r0x00018071b5fe;
						if (pSVar7->CurScene == 3) {
							this->__1__state = 3;
							this->__2__current = 0.0;
							return true;
						}
						goto LAB_18071b5de;
					}
				}
			}
			fVar24 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar24;
			this->_hasAnyPickups_5__5 = true;
	code_r0x00018071b2e5:
			fVar24 = UnityEngine_Time__get_time();
			if ((fVar24 - this->_startTime_5__2 < 1.0 | this->_hasAnyPickups_5__5) != 0) {
				this->_hasAnyPickups_5__5 = false;
				pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar20 != (BattleSaveData_o *)0x0) {
					while (pSVar8 = pBVar20->Pickups,pSVar8 != (System_Collections_Generic_List_PickupInst__o *)0x0) {
						if (pSVar8->_size <= (int)index) {
	code_r0x00018071b3c7:
							this->__1__state = 4;
							this->__2__current = 0.0;
							return true;
						}
						pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
						if (((pBVar20 == (BattleSaveData_o *)0x0) || (pSVar8 = pBVar20->Pickups,pSVar8 == (System_Collections_Generic_List_PickupInst__o *)0x0)) || ((iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PickupInst>_get_Item__),iVar18 == 0 || (*(longlong *)(iVar18 + 0x30) == 0)))) break;
						if (*(int *)(*(longlong *)(iVar18 + 0x30) + 0x68) == 2) {
							this->_hasAnyPickups_5__5 = true;
							goto code_r0x00018071b3c7;
						}
						index = index + 1;
						pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar20 == (BattleSaveData_o *)0x0) break;
					}
				}
	code_r0x00018071b5fe:
				FUN_1802b5710();
				pcVar12 = (code *)swi(3);
				uVar14 = (*pcVar12)();
				return (bool)uVar14;
			}
			pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar20 == (BattleSaveData_o *)0x0) || (pSVar9 = pBVar20->QueuedFoundBlueprints,pSVar9 == (System_Collections_Generic_List_BuildingType__o *)0x0)) goto code_r0x00018071b5fe;
			if (0 < pSVar9->_size) {
				this->_i_5__6 = 0;
	code_r0x00018071b449:
				pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar20 == (BattleSaveData_o *)0x0) || (pSVar9 = pBVar20->QueuedFoundBlueprints,pSVar9 == (System_Collections_Generic_List_BuildingType__o *)0x0)) goto code_r0x00018071b5fe;
				if (this->_i_5__6 < pSVar9->_size) {
	code_r0x00018071b47f:
					if (__this_00 != (GameMgr_o *)0x0) {
						if (__this_00->CurState == 5) {
							this->__1__state = 5;
							this->__2__current = 0.0;
							return true;
						}
						pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
						if ((pBVar20 != (BattleSaveData_o *)0x0) && (pSVar10 = (System_Collections_Generic_List_int__o *)pBVar20->QueuedFoundBlueprints,pSVar10 != (System_Collections_Generic_List_int__o *)0x0)) {
							iVar15 = System_Collections_Generic_List<int>__get_Item(pSVar10,this->_i_5__6,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<BuildingType>_get_Item__);
							if (iVar15 == -1) {
								pBVar11 = BlueprintFoundUI_TypeInfo->static_fields->I;
								if (pBVar11 != (BlueprintFoundUI_o *)0x0) {
									BlueprintFoundUI__ActivateGear(pBVar11);
									this->__1__state = 6;
									this->__2__current = 0.0;
									return true;
								}
							}
							else {
								pBVar11 = BlueprintFoundUI_TypeInfo->static_fields->I;
								pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
								if (((pBVar20 != (BattleSaveData_o *)0x0) && (pSVar10 = (System_Collections_Generic_List_int__o *)pBVar20->QueuedFoundBlueprints,pSVar10 != (System_Collections_Generic_List_int__o *)0x0)) && (iVar15 = System_Collections_Generic_List<int>__get_Item(pSVar10,this->_i_5__6,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<BuildingType>_get_Item__), pBVar11 != (BlueprintFoundUI_o *)0x0)) {
									BlueprintFoundUI__ActivateBuilding(pBVar11,iVar15);
									this->__1__state = 6;
									this->__2__current = 0.0;
									return true;
								}
							}
						}
					}
					goto code_r0x00018071b5fe;
				}
				pBVar20 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar20 == (BattleSaveData_o *)0x0) || (pSVar9 = pBVar20->QueuedFoundBlueprints,pSVar9 == (System_Collections_Generic_List_BuildingType__o *)0x0)) goto code_r0x00018071b5fe;
				piVar1 = &pSVar9->_version;
				*piVar1 = *piVar1 + 1;
				pSVar9->_size = 0;
			}
			this->__1__state = 8;
			this->__2__current = 0.0;
			bVar13 = true;
			break;
		case 4:
			this->__1__state = -1;
			goto code_r0x00018071b2e5;
		case 5:
			this->__1__state = -1;
			goto code_r0x00018071b47f;
		case 6:
		case 7:
			this->__1__state = -1;
			if (__this_00 == (GameMgr_o *)0x0) goto code_r0x00018071b5fe;
			if (__this_00->CurState == 5) {
				this->__1__state = 7;
				this->__2__current = 0.0;
				return true;
			}
			piVar1 = &this->_i_5__6;
			*piVar1 = *piVar1 + 1;
			goto code_r0x00018071b449;
		case 8:
		case 9:
			this->__1__state = -1;
			if (__this_00 == (GameMgr_o *)0x0) goto code_r0x00018071b5fe;
			if (__this_00->CurState == 5) {
				this->__1__state = 9;
				this->__2__current = 0.0;
				return true;
			}
			coroutine = GameMgr___EnterGameOver(__this_00);
			MEC_Timing__RunCoroutine(coroutine);
		default:
	LAB_18071b5de:
			bVar13 = false;
		}
		return bVar13;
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
	// RVA: 0x71B640 Offset: 0x71AA40 VA: 0x18071B640 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameMgr_<_RunLevelComplete>d__28__System_Collections_IEnumerator_Reset(GameMgr___RunLevelComplete_d__28_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameMgr_<_RunLevelComplete>d__28_System_Collections_IEnumerator_Reset__);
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

// Namespace: 
[CompilerGenerated]
private sealed class GameMgr.<_RunSlomo>d__35 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 317
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GameMgr <>4__this; // 0x18
	public float speed; // 0x20
	public float len; // 0x24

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

	// RVA: 0x71B680 Offset: 0x71AA80 VA: 0x18071B680 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameMgr_<_RunSlomo>d__35__MoveNext(GameMgr___RunSlomo_d__35_o *this, MethodInfo *method)
		int iVar1;
		GameMgr_o *__this_00;
		TimeMgr_o *pTVar2;
		code *pcVar3;
		undefined uVar4;
		float fVar5;

		if (DAT_183443546 == '\0') {
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183443546 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 != (GameMgr_o *)0x0) {
				__this_00->_isRunningSlomo = true;
				pTVar2 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar2 != (TimeMgr_o *)0x0) {
					TimeMgr__SetGameSpeed(pTVar2,this->speed);
					fVar5 = this->len;
					fVar5 = MEC_Timing__WaitForSeconds(fVar5);
					this->__2__current = fVar5;
					this->__1__state = 1;
					return true;
				}
			}
		}
		else {
			if ((iVar1 != 1) && (iVar1 != 2)) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 != (GameMgr_o *)0x0) {
				if (__this_00->CurState != 0) {
					this->__1__state = 2;
					this->__2__current = 0.0;
					return true;
				}
				pTVar2 = TimeMgr_TypeInfo->static_fields->I;
				fVar5 = GameMgr__GetDefaultGameSpeed(__this_00);
				if (pTVar2 != (TimeMgr_o *)0x0) {
					TimeMgr__SetGameSpeed(pTVar2,fVar5);
					__this_00->_isRunningSlomo = false;
					return false;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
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
	// RVA: 0x71B7C0 Offset: 0x71ABC0 VA: 0x18071B7C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameMgr_<_RunSlomo>d__35__System_Collections_IEnumerator_Reset(GameMgr___RunSlomo_d__35_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameMgr_<_RunSlomo>d__35_System_Collections_IEnumerator_Reset__);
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

// Namespace: 
[CompilerGenerated]
private sealed class GameMgr.<_WaitForBattleSeconds>d__33 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 318
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float secs; // 0x18
	private float <startTime>5__2; // 0x1C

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

	// RVA: 0x7248D0 Offset: 0x723CD0 VA: 0x1807248D0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameMgr_<_WaitForBattleSeconds>d__33__MoveNext(GameMgr___WaitForBattleSeconds_d__33_o *this, MethodInfo *method)
		int iVar1;
		BattleSaveData_o *pBVar2;
		code *pcVar3;
		undefined uVar4;

		if (DAT_183443547 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_183443547 = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180724975;
			this->_startTime_5__2 = pBVar2->ElapsedTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 != (BattleSaveData_o *)0x0) {
			if (this->secs <= pBVar2->ElapsedTime - this->_startTime_5__2) {
				return false;
			}
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
	LAB_180724975:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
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
	// RVA: 0x724980 Offset: 0x723D80 VA: 0x180724980 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameMgr_<_WaitForBattleSeconds>d__33__System_Collections_IEnumerator_Reset(GameMgr___WaitForBattleSeconds_d__33_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameMgr_<_WaitForBattleSeconds>d__33_System_Collections_IEnumerator_Reset__);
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
