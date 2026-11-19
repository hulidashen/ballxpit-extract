// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: TwitchVoteUI（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class TwitchVoteUI : OverlayUI // TypeDefIndex: 1189
{
	// Fields
	public static TwitchVoteUI I; // 0x0
	public TwitchVoteCharItem[] CharOptions; // 0x120
	public CoolButton BtnClose; // 0x128
	public TwitchVoteBtn BtnVote; // 0x130
	private List<CharInfo> _curOptions; // 0x138
	private bool _isPollAnimating; // 0x140
	private bool _pollComplete; // 0x141
	private bool _isAwaitingPoll; // 0x142
	private bool _votedToday; // 0x143
	private CharInfo _voteWinner; // 0x148

	// Methods

	// RVA: 0x5849D0 Offset: 0x583DD0 VA: 0x1805849D0
	private void Awake()
	{
		// Ghidra: void TwitchVoteUI__Awake(TwitchVoteUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		TwitchVoteBtn_o *pTVar4;
		CoolButton_o *pCVar5;
		code *pcVar6;
		System_Action_o *pSVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		DelegateUtl_NoArgsEvent_o *pDVar11;
		uint uVar12;

		if (DAT_1834428bb == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_TwitchVoteUI_OnCloseClicked__);
			FUN_1802b54c0(&Method_TwitchVoteUI_OnVoteClicked__);
			DAT_1834428bb = '\x01';
		}
		pTVar4 = this->BtnVote;
		if ((pTVar4 != (TwitchVoteBtn_o *)0x0) && (pCVar5 = pTVar4->Btn, pCVar5 != (CoolButton_o *)0x0)) {
			pDVar9 = pCVar5->OnClicked;
			pSVar7 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar7,(Il2CppObject *)this,(intptr_t)Method_TwitchVoteUI_OnVoteClicked__);
			pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar9,(System_Delegate_o *)pSVar7);
			pDVar11 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar9 = pDVar11;
			if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar5->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar10 = pDVar11;
				if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar10 = pDVar8;
				}
				if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar8);
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pCVar5->OnClicked = pDVar10;
				if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar9 = pDVar8;
				}
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar5->OnClicked,pDVar9);
			pCVar5 = this->BtnClose;
			if (pCVar5 != (CoolButton_o *)0x0) {
				pDVar9 = pCVar5->OnClicked;
				pSVar7 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar7,(Il2CppObject *)this,(intptr_t)Method_TwitchVoteUI_OnCloseClicked__);
				pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar9,(System_Delegate_o *)pSVar7);
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar5->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar8 = pDVar11;
					if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar8 = pDVar9;
					}
					if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar9);
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
					pCVar5->OnClicked = pDVar8;
					if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar11 = pDVar9;
					}
					if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar9);
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
				}
				if (_DAT_183459b48 != 0) {
					uVar12 = (uint)((ulonglong)&pCVar5->OnClicked >> 0xc);
					puVar1 = (ulonglong *)((ulonglong)((uVar12 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar3 = *puVar1;
						LOCK();
						uVar2 = *puVar1;
						if (uVar3 == uVar2) {
							*puVar1 = uVar3 | 1L << (uVar12 & 0x3f);
						}
						UNLOCK();
					} while (uVar3 != uVar2);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x584550 Offset: 0x583950 VA: 0x180584550 Slot: 24
	public override void Activate()
	{
		// Ghidra: void TwitchVoteUI__Activate(TwitchVoteUI_o *this, MethodInfo *method)
		int nElements;
		TwitchVoteBtn_o *pTVar1;
		I2_Loc_Localize_o *__this_00;
		MetaSaveData_o *__this_01;
		CharInfo_array *pCVar2;
		UpgradeMgr_o *pUVar3;
		CharInfo_o *pCVar4;
		UnityEngine_Component_o *pUVar5;
		TwitchVoteCharItem_o *__this_02;
		code *pcVar6;
		bool bVar7;
		int32_t Seed;
		UnityEngine_GameObject_o *pUVar8;
		System_Collections_Generic_List_T__o *list;
		System_Random_o *__this_03;
		CharMetaInst_o *pCVar9;
		System_Collections_Generic_List_CharInfo__o *pSVar10;
		TwitchVoteCharItem_array *pTVar11;
		CharInfo_o *pCVar12;
		InfoDB_o *pIVar13;
		uint uVar14;
		uint index;
		longlong lVar15;
		longlong lVar16;

		if (DAT_1834428bc == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_ListUtl_PickRandomElements<CharInfo>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<CharInfo>_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&System_Random_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3472/*"Begin Vote"*/);
			DAT_1834428bc = '\x01';
		}
		OverlayUI__Activate((OverlayUI_o *)this);
		if (this->_votedToday != false) {
			return;
		}
		index = 0;
		this->_pollComplete = false;
		this->_voteWinner = (CharInfo_o *)0x0;
		thunk_FUN_180331db0(&this->_voteWinner,0);
		pTVar1 = this->BtnVote;
		if ((pTVar1 != (TwitchVoteBtn_o *)0x0) && (__this_00 = pTVar1->LocBtn, __this_00 != (I2_Loc_Localize_o *)0x0)) {
			I2_Loc_Localize__SetTerm__ICF2(__this_00,"Begin Vote");
			pTVar1 = this->BtnVote;
			if ((pTVar1 != (TwitchVoteBtn_o *)0x0) && (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar1),pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar8,true);
				pTVar1 = this->BtnVote;
				if (pTVar1 != (TwitchVoteBtn_o *)0x0) {
					TwitchVoteBtn__SetVoteInProgress(pTVar1,false);
					list = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<CharInfo>_TypeInfo);
					System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)list,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<CharInfo>__ctor__);
					__this_01 = MetaSaveData_TypeInfo->static_fields->I;
					if (__this_01 != (MetaSaveData_o *)0x0) {
						Seed = MetaSaveData__GetBaseSeed(__this_01);
						__this_03 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
						System_Random___ctor(__this_03,Seed);
						pIVar13 = InfoDB_TypeInfo->static_fields->I;
						if (pIVar13 != (InfoDB_o *)0x0) {
							lVar15 = 0x20;
							lVar16 = 0x20;
							uVar14 = index;
							while (pCVar2 = pIVar13->Chars, pCVar2 != (CharInfo_array *)0x0) {
								if (*(int *)&pCVar2->max_length <= (int)uVar14) {
									if (list != (System_Collections_Generic_List_T__o *)0x0) {
										nElements = list->_size;
										if (3 < nElements) {
											nElements = 3;
										}
										pSVar10 = (System_Collections_Generic_List_CharInfo__o *)ListUtl__PickRandomElements<object> (list,nElements,__this_03,(MethodInfo_948880 *)Method_ListUtl_PickRandomElements<CharInfo>__);
										this->_curOptions = pSVar10;
										thunk_FUN_180331db0(&this->_curOptions);
										pTVar11 = this->CharOptions;
										if (pTVar11 != (TwitchVoteCharItem_array *)0x0) goto LAB_180584890;
									}
									break;
								}
								pIVar13 = InfoDB_TypeInfo->static_fields->I;
								if ((pIVar13 == (InfoDB_o *)0x0) || (pCVar2 = pIVar13->Chars, pCVar2 == (CharInfo_array *)0x0)) break;
								if (*(uint *)&pCVar2->max_length <= uVar14) goto LAB_1805849c1;
								pCVar12 = *(CharInfo_o **)((longlong)pCVar2->m_Items + lVar16 + -0x20);
								if (pCVar12 == (CharInfo_o *)0x0) break;
								bVar7 = CharInfo__IncludeInGame(pCVar12);
								if (bVar7) {
									pCVar9 = CharInfo__GetInst(pCVar12);
									if (pCVar9 == (CharMetaInst_o *)0x0) break;
									if (pCVar9->IsUnlocked != false) {
										pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
										if ((pUVar3 == (UpgradeMgr_o *)0x0) || (pCVar4 = pUVar3->CurChar, pCVar4 == (CharInfo_o *)0x0)) break;
										if (pCVar12->Type != pCVar4->Type) {
											if (list == (System_Collections_Generic_List_T__o *)0x0) break;
											FUN_180001f30(list,pCVar12,Method_System_Collections_Generic_List<CharInfo>_Add__);
										}
									}
								}
								uVar14 = uVar14 + 1;
								lVar16 = lVar16 + 8;
								pIVar13 = InfoDB_TypeInfo->static_fields->I;
								if (pIVar13 == (InfoDB_o *)0x0) break;
							}
						}
					}
				}
			}
		}
		goto LAB_1805849bb;
		while( true ) {
			pTVar11 = this->CharOptions;
			index = index + 1;
			lVar15 = lVar15 + 8;
			if (pTVar11 == (TwitchVoteCharItem_array *)0x0) break;
	LAB_180584890:
			if (*(int *)&pTVar11->max_length <= (int)index) {
				return;
			}
			pSVar10 = this->_curOptions;
			if (pSVar10 == (System_Collections_Generic_List_CharInfo__o *)0x0) break;
			pTVar11 = this->CharOptions;
			if ((int)index < pSVar10->_size) {
				if (pTVar11 == (TwitchVoteCharItem_array *)0x0) break;
				if (*(uint *)&pTVar11->max_length <= index) {
	LAB_1805849c1:
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pUVar5 = *(UnityEngine_Component_o **)((longlong)pTVar11->m_Items + lVar15 + -0x20);
				if ((pUVar5 == (UnityEngine_Component_o *)0x0) || (pUVar8 = UnityEngine_Component__get_gameObject(pUVar5),pUVar8 == (UnityEngine_GameObject_o *)0x0)) break;
				UnityEngine_GameObject__SetActive(pUVar8,true);
				pTVar11 = this->CharOptions;
				if (pTVar11 == (TwitchVoteCharItem_array *)0x0) break;
				if (*(uint *)&pTVar11->max_length <= index) goto LAB_1805849c1;
				pSVar10 = this->_curOptions;
				__this_02 = *(TwitchVoteCharItem_o **)((longlong)pTVar11->m_Items + lVar15 + -0x20);
				if ((pSVar10 == (System_Collections_Generic_List_CharInfo__o *)0x0) || (pCVar12 = (CharInfo_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar10,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CharInfo>_get_Item__),__this_02 == (TwitchVoteCharItem_o *)0x0)) break;
				TwitchVoteCharItem__Init(__this_02,pCVar12);
			}
			else {
				if (pTVar11 == (TwitchVoteCharItem_array *)0x0) break;
				if (*(uint *)&pTVar11->max_length <= index) goto LAB_1805849c1;
				pUVar5 = *(UnityEngine_Component_o **)((longlong)pTVar11->m_Items + lVar15 + -0x20);
				if ((pUVar5 == (UnityEngine_Component_o *)0x0) || (pUVar8 = UnityEngine_Component__get_gameObject(pUVar5),pUVar8 == (UnityEngine_GameObject_o *)0x0)) break;
				UnityEngine_GameObject__SetActive(pUVar8,false);
			}
		}
	LAB_1805849bb:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x584BB0 Offset: 0x583FB0 VA: 0x180584BB0 Slot: 25
	public override void Deactivate()
	{
		// Ghidra: void TwitchVoteUI__Deactivate(TwitchVoteUI_o *this, MethodInfo *method)
		OverlayUI__Deactivate((OverlayUI_o *)this);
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

	// RVA: 0x3AEA60 Offset: 0x3ADE60 VA: 0x1803AEA60
	private void OnCancelClicked()
	{
		// Ghidra: void LevelUpUI__OnCloseClicked__ICF7(LevelUpUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->OnBPressed() /*virtual slot 37*/;
		return;
	}

	// RVA: 0x584CB0 Offset: 0x5840B0 VA: 0x180584CB0 Slot: 37
	public override bool OnBPressed()
	{
		// Ghidra: bool TwitchVoteUI__OnBPressed(TwitchVoteUI_o *this, MethodInfo *method)
		BaseMgr_o *__this_00;
		code *pcVar1;
		char cVar2;
		undefined uVar3;

		if (DAT_1834428bd == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_1834428bd = '\x01';
		}
		cVar2 = this->IsAnimating() /*virtual slot 35*/;
		if (cVar2 != '\0') {
			return false;
		}
		__this_00 = BaseMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BaseMgr_o *)0x0) {
			BaseMgr__SetState(__this_00,7,false);
			return true;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x584FF0 Offset: 0x5843F0 VA: 0x180584FF0
	private void OnVoteClicked()
	{
		// Ghidra: void TwitchVoteUI__OnVoteClicked(TwitchVoteUI_o *this, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		int length;
		TwitchVoteBtn_o *pTVar3;
		I2_Loc_Localize_o *__this_00;
		UpgradeMgr_o *pUVar4;
		CoolButton_o *__this_01;
		TwitchMgr_o *__this_02;
		BaseMgr_o *__this_03;
		code *pcVar5;
		MEC_CoroutineHandle_o MVar6;
		TMPro_TMP_Text_o *__this_04;
		Il2CppObject *pIVar7;
		System_Object_array *inOptions;
		System_Collections_Generic_List_CharInfo__o *pSVar8;
		int64_t iVar9;
		longlong lVar10;
		UnityEngine_GameObject_o *__this_05;
		System_Action_List_PollResult___int__o *onCompleted;
		undefined8 uVar11;
		uint index;
		Il2CppObject **ppIVar12;

		if (DAT_1834428be == '\0') {
			FUN_1802b54c0(&System_Action<List<PollResult>,_int>_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
			FUN_1802b54c0(&object___TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&TwitchMgr_TypeInfo);
			FUN_1802b54c0(&Method_TwitchVoteUI_OnPollClosed__);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_1834428be = '\x01';
		}
		if (this->_pollComplete == false) {
			pTVar3 = this->BtnVote;
			if (pTVar3 != (TwitchVoteBtn_o *)0x0) {
				TwitchVoteBtn__SetVoteInProgress(pTVar3,true);
				pTVar3 = this->BtnVote;
				this->_isAwaitingPoll = true;
				fVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen;
				if (pTVar3 != (TwitchVoteBtn_o *)0x0) {
					if (DAT_1834428b6 == '\0') {
						FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_1834428b6 = '\x01';
					}
					MVar6._id = (MEC_CoroutineHandle_Fields)pTVar3->_countdownAnim._id;
					MEC_Timing__KillCoroutines(MVar6);
					__this_00 = pTVar3->LocTimerLabel;
					if ((__this_00 != (I2_Loc_Localize_o *)0x0) && (__this_04 = (TMPro_TMP_Text_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_00,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__),__this_04 != (TMPro_TMP_Text_o *)0x0)) {
						TMPro_TMP_Text__set_alignment(__this_04,0x102);
						if (DAT_1834428b7 == '\0') {
							FUN_1802b54c0(&TwitchVoteBtn_<_RunCountdown>d__10_TypeInfo);
							DAT_1834428b7 = '\x01';
						}
						pIVar7 = (Il2CppObject *)thunk_FUN_1802f0450(TwitchVoteBtn_<_RunCountdown>d__10_TypeInfo);
						Mathk__Log__ICF1633(pIVar7);
						*(undefined4 *)&pIVar7[1].klass = 0;
						pIVar7[1].monitor = pTVar3;
						thunk_FUN_180331db0(&pIVar7[1].monitor);
						*(float *)&pIVar7[2].klass = fVar2;
						MVar6 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar7);
						pTVar3->_countdownAnim._id = (int32_t)MVar6._id;
						if (this->_curOptions != (System_Collections_Generic_List_CharInfo__o *)0x0) {
							inOptions = (System_Object_array *)FUN_1802b4870();
							index = 0;
							pSVar8 = this->_curOptions;
							if (pSVar8 != (System_Collections_Generic_List_CharInfo__o *)0x0) {
								ppIVar12 = inOptions->m_Items;
								while ((int)index < pSVar8->_size) {
									pSVar8 = this->_curOptions;
									if (((pSVar8 == (System_Collections_Generic_List_CharInfo__o *)0x0) || (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CharInfo>_get_Item__), iVar9 == 0)) || (pIVar7 = *(Il2CppObject **)(iVar9 + 0xb8),inOptions == (System_Object_array *)0x0)) goto LAB_180585447;
									if ((pIVar7 != (Il2CppObject *)0x0) && (lVar10 = thunk_FUN_1802ef2d0(pIVar7,(((inOptions->obj).klass)->_1).element_class), lVar10 == 0)) {
										uVar11 = thunk_FUN_1802c9ca0();
										FUN_1802b56d0(uVar11,0);
										pcVar5 = (code *)swi(3);
										(*pcVar5)();
										return;
									}
									if (*(uint *)&inOptions->max_length <= index) {
										FUN_1802b5700();
										pcVar5 = (code *)swi(3);
										(*pcVar5)();
										return;
									}
									*ppIVar12 = pIVar7;
									thunk_FUN_180331db0(inOptions->m_Items + (int)index);
									pSVar8 = this->_curOptions;
									index = index + 1;
									ppIVar12 = ppIVar12 + 1;
									if (pSVar8 == (System_Collections_Generic_List_CharInfo__o *)0x0) goto LAB_180585447;
								}
								pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
								if ((pUVar4 != (UpgradeMgr_o *)0x0) && (pSVar8 = pUVar4->ComboChars,pSVar8 != (System_Collections_Generic_List_CharInfo__o *)0x0)) {
									length = pSVar8->_size;
									piVar1 = &pSVar8->_version;
									*piVar1 = *piVar1 + 1;
									pSVar8->_size = 0;
									if (0 < length) {
										System_Array__Clear((System_Array_o *)pSVar8->_items,0,length);
									}
									__this_01 = this->BtnClose;
									if ((__this_01 != (CoolButton_o *)0x0) && (__this_05 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01),__this_05 != (UnityEngine_GameObject_o *)0x0)) {
										UnityEngine_GameObject__SetActive(__this_05,false);
										__this_02 = TwitchMgr_TypeInfo->static_fields->I;
										fVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen;
										onCompleted = (System_Action_List_PollResult___int__o *)thunk_FUN_1802f0450(System_Action<List<PollResult>,_int>_TypeInfo);
										System_Action<object,_int>___ctor();
										if (__this_02 != (TwitchMgr_o *)0x0) {
											TwitchMgr__CreatePoll(__this_02,0,inOptions,fVar2,1,onCompleted);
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
		else {
			pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar4 != (UpgradeMgr_o *)0x0) {
				UpgradeMgr__SelectCharFusion(pUVar4,this->_voteWinner);
				__this_03 = BaseMgr_TypeInfo->static_fields->I;
				if (__this_03 != (BaseMgr_o *)0x0) {
					BaseMgr__SetState(__this_03,8,false);
					return;
				}
			}
		}
	LAB_180585447:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x3AEA60 Offset: 0x3ADE60 VA: 0x1803AEA60
	private void OnCloseClicked()
	{
		// Ghidra: void LevelUpUI__OnCloseClicked__ICF7(LevelUpUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->OnBPressed() /*virtual slot 37*/;
		return;
	}

	// RVA: 0x584D30 Offset: 0x584130 VA: 0x180584D30
	private void OnPollClosed(List<PollResult> results, int totalVotes)
	{
		// Ghidra: void TwitchVoteUI__OnPollClosed(TwitchVoteUI_o *this, System_Collections_Generic_List_PollResult__o *results, int32_t totalVotes, MethodInfo *method)
		System_Collections_Generic_List_CharInfo__o *__this_00;
		DialogUI_o *__this_01;
		code *pcVar1;
		bool bVar2;
		int32_t index;
		UnityEngine_Object_o *x;
		System_String_o *message;
		CharInfo_o *pCVar3;
		Il2CppObject *msg;
		undefined auStack_28 [32];

		if (DAT_1834428bf == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4619/*"poll failed"*/);
			FUN_1802b54c0(&StringLiteral_12644/*"twitch_error_generic"*/);
			FUN_1802b54c0(&StringLiteral_5781/*"received invalid slug for winner: "*/);
			DAT_1834428bf = '\x01';
		}
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)this,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			x = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (bVar2) {
				return;
			}
			this->_isAwaitingPoll = bVar2;
			if ((results == (System_Collections_Generic_List_PollResult__o *)0x0) || (results->_size < 1)) {
				message = "poll failed";
				if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
					il2cpp_runtime_class_init();
					message = "poll failed";
				}
			}
			else {
				System_Collections_Generic_List<NamedValue>__get_Item((UnityEngine_InputSystem_Utilities_NamedValue_o *)auStack_28,(System_Collections_Generic_List_T__o *)results,0,(MethodInfo_13706A0 *)Method_System_Collections_Generic_List<PollResult>_get_Item__);
				index = TwitchVoteUI__GetOptionIdxFromSlug(this,(System_String_o *)auStack_28._8_8_);
				if (-1 < index) {
					__this_00 = this->_curOptions;
					if (__this_00 != (System_Collections_Generic_List_CharInfo__o *)0x0) {
						pCVar3 = (CharInfo_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CharInfo>_get_Item__);
						this->_voteWinner = pCVar3;
						thunk_FUN_180331db0(&this->_voteWinner);
						if (DAT_1834428c0 == '\0') {
							FUN_1802b54c0(&TwitchVoteUI_<_RunPollComplete>d__19_TypeInfo);
							DAT_1834428c0 = '\x01';
						}
						msg = (Il2CppObject *)thunk_FUN_1802f0450(TwitchVoteUI_<_RunPollComplete>d__19_TypeInfo);
						Mathk__Log__ICF1633(msg);
						*(undefined4 *)&msg[1].klass = 0;
						msg[1].monitor = this;
						thunk_FUN_180331db0(&msg[1].monitor,this);
						msg[2].klass = (Il2CppClass *)results;
						thunk_FUN_180331db0(msg + 2);
						*(int32_t *)&msg[2].monitor = totalVotes;
						MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
						this->_votedToday = true;
						this->_pollComplete = true;
						return;
					}
					goto LAB_180584fe4;
				}
				message = System_String__Concat("received invalid slug for winner: ",(System_String_o *)auStack_28._8_8_);
			}
			UnityEngine_Debug__LogError((Il2CppObject *)message);
			this->OnBPressed() /*virtual slot 37*/;
			__this_01 = DialogUI_TypeInfo->static_fields->I;
			if (__this_01 == (DialogUI_o *)0x0) {
	LAB_180584fe4:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			DialogUI__Show(__this_01,"twitch_error_generic");
		}
		return;
	}

	[IteratorStateMachine(typeof(TwitchVoteUI.<_RunPollComplete>d__19))]
	// RVA: 0x585470 Offset: 0x584870 VA: 0x180585470
	private IEnumerator<float> _RunPollComplete(List<PollResult> results, int totalVotes)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * TwitchVoteUI___RunPollComplete(TwitchVoteUI_o *this, System_Collections_Generic_List_PollResult__o *results, int32_t totalVotes, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834428c0 == '\0') {
			FUN_1802b54c0(&TwitchVoteUI_<_RunPollComplete>d__19_TypeInfo);
			DAT_1834428c0 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(TwitchVoteUI_<_RunPollComplete>d__19_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		msg[2].klass = (Il2CppClass *)results;
		thunk_FUN_180331db0(msg + 2,results);
		*(int32_t *)&msg[2].monitor = totalVotes;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x584C90 Offset: 0x584090 VA: 0x180584C90 Slot: 35
	public override bool IsAnimating()
	{
		// Ghidra: bool TwitchVoteUI__IsAnimating(TwitchVoteUI_o *this, MethodInfo *method)
		if ((this->super._isAnimating == false) && (this->_isPollAnimating == false)) {
			return this->_isAwaitingPoll;
		}
		return true;
	}

	// RVA: 0x584BC0 Offset: 0x583FC0 VA: 0x180584BC0
	private int GetOptionIdxFromSlug(string slug)
	{
		// Ghidra: int32_t TwitchVoteUI__GetOptionIdxFromSlug(TwitchVoteUI_o *this, System_String_o *slug, MethodInfo *method)
		System_Collections_Generic_List_CharInfo__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		int64_t iVar5;
		int index;

		if (DAT_1834428c1 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
			DAT_1834428c1 = '\x01';
		}
		index = 0;
		pSVar1 = this->_curOptions;
		while (pSVar1 != (System_Collections_Generic_List_CharInfo__o *)0x0) {
			if (pSVar1->_size <= index) {
				return -1;
			}
			pSVar1 = this->_curOptions;
			if ((pSVar1 == (System_Collections_Generic_List_CharInfo__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<CharInfo>_get_Item__), iVar5 == 0)) break;
			bVar3 = System_String__Equals__ICF2(*(System_String_o **)(iVar5 + 0xb8),slug);
			if (bVar3) {
				return index;
			}
			index = index + 1;
			pSVar1 = this->_curOptions;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x585510 Offset: 0x584910 VA: 0x180585510
	public void .ctor()
	{
		// Ghidra: void TwitchVoteUI___ctor(TwitchVoteUI_o *this, MethodInfo *method)
		System_Collections_Generic_List_CharInfo__o *__this_00;

		if (DAT_1834428c2 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<CharInfo>_TypeInfo);
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_1834428c2 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_CharInfo__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<CharInfo>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<CharInfo>__ctor__);
		this->_curOptions = __this_00;
		thunk_FUN_180331db0(&this->_curOptions);
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class TwitchVoteUI.<_RunPollComplete>d__19 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1188
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public TwitchVoteUI <>4__this; // 0x18
	public List<PollResult> results; // 0x20
	public int totalVotes; // 0x28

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

	// RVA: 0x585F80 Offset: 0x585380 VA: 0x180585F80 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool TwitchVoteUI_<_RunPollComplete>d__19__MoveNext(TwitchVoteUI___RunPollComplete_d__19_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		TwitchVoteUI_o *__this_00;
		TwitchVoteBtn_o *pTVar1;
		CoolButton_o *__this_01;
		I2_Loc_Localize_o *pIVar2;
		CoolSelectable_o *pCVar3;
		TwitchVoteCharItem_array *pTVar4;
		longlong lVar5;
		UnityEngine_CanvasGroup_o *grp;
		TwitchVoteCharItem_o *__this_02;
		code *pcVar6;
		undefined uVar7;
		int32_t iVar8;
		UnityEngine_GameObject_o *pUVar9;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		TMPro_TMP_Text_o *__this_03;
		System_Collections_Generic_List_PollResult__o *pSVar10;
		TwitchVoteCharItem_array *pTVar11;
		uint uVar12;
		int iVar13;
		longlong lVar14;
		longlong lVar15;
		float fVar16;
		undefined auStack_58 [16];
		int32_t iStack_48;

		if (DAT_1834428c3 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_get_Item__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10631/*"Continue"*/);
			DAT_1834428c3 = '\x01';
		}
		iVar13 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar13 == 0) {
			this->__1__state = -1;
			if (__this_00 != (TwitchVoteUI_o *)0x0) {
				pTVar1 = __this_00->BtnVote;
				__this_00->_isPollAnimating = true;
				if (pTVar1 != (TwitchVoteBtn_o *)0x0) {
					if (DAT_1834428b8 == '\0') {
						FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
						FUN_1802b54c0(&StringLiteral_8659/*"Voting Complete!"*/);
						DAT_1834428b8 = '\x01';
					}
					pIVar2 = pTVar1->LocTimerLabel;
					if (pIVar2 != (I2_Loc_Localize_o *)0x0) {
						I2_Loc_Localize__SetTerm__ICF2(pIVar2,"Voting Complete!");
						pIVar2 = pTVar1->LocTimerLabel;
						if ((pIVar2 != (I2_Loc_Localize_o *)0x0) && (__this_03 = (TMPro_TMP_Text_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pIVar2,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__),__this_03 != (TMPro_TMP_Text_o *)0x0)) {
							TMPro_TMP_Text__set_alignment(__this_03,0x202);
							pSVar10 = this->results;
							iVar13 = 0;
							if (pSVar10 != (System_Collections_Generic_List_PollResult__o *)0x0) {
								while( true ) {
									if (pSVar10->_size <= iVar13) {
										fVar16 = MEC_Timing__WaitForSeconds(1.0);
										this->__2__current = fVar16;
										this->__1__state = 1;
										return true;
									}
									pSVar10 = this->results;
									if (pSVar10 == (System_Collections_Generic_List_PollResult__o *)0x0) break;
									System_Collections_Generic_List<NamedValue>__get_Item((UnityEngine_InputSystem_Utilities_NamedValue_o *)auStack_58,(System_Collections_Generic_List_T__o *)pSVar10,iVar13,(MethodInfo_13706A0 *)Method_System_Collections_Generic_List<PollResult>_get_Item__);
									uVar12 = TwitchVoteUI__GetOptionIdxFromSlug(__this_00,(System_String_o *)auStack_58._8_8_);
									pTVar11 = __this_00->CharOptions;
									if (pTVar11 == (TwitchVoteCharItem_array *)0x0) break;
									if (*(uint *)&pTVar11->max_length <= uVar12) {
	LAB_1805863ec:
										FUN_1802b5700(pTVar11);
										pcVar6 = (code *)swi(3);
										uVar7 = (*pcVar6)();
										return (bool)uVar7;
									}
									pSVar10 = this->results;
									__this_02 = pTVar11->m_Items[(int)uVar12];
									if ((pSVar10 == (System_Collections_Generic_List_PollResult__o *)0x0) || (System_Collections_Generic_List<NamedValue>__get_Item((UnityEngine_InputSystem_Utilities_NamedValue_o *)auStack_58,(System_Collections_Generic_List_T__o *)pSVar10,iVar13,(MethodInfo_13706A0 *)Method_System_Collections_Generic_List<PollResult>_get_Item__),__this_02 == (TwitchVoteCharItem_o *)0x0)) break;
									TwitchVoteCharItem__SetNumVotes(__this_02,iStack_48,this->totalVotes);
									pSVar10 = this->results;
									iVar13 = iVar13 + 1;
									if (pSVar10 == (System_Collections_Generic_List_PollResult__o *)0x0) break;
								}
							}
						}
					}
				}
			}
		}
		else if (iVar13 == 1) {
			pSVar10 = this->results;
			this->__1__state = -1;
			if ((pSVar10 != (System_Collections_Generic_List_PollResult__o *)0x0) && (System_Collections_Generic_List<NamedValue>__get_Item((UnityEngine_InputSystem_Utilities_NamedValue_o *)auStack_58,(System_Collections_Generic_List_T__o *)pSVar10,0,(MethodInfo_13706A0 *)Method_System_Collections_Generic_List<PollResult>_get_Item__),__this_00 != (TwitchVoteUI_o *)0x0)) {
				iVar8 = TwitchVoteUI__GetOptionIdxFromSlug(__this_00,(System_String_o *)auStack_58._8_8_);
				uVar12 = 0;
				lVar14 = 0;
				lVar15 = 0x20;
				while( true ) {
					pTVar11 = (TwitchVoteCharItem_array *)(ulonglong)uVar12;
					pTVar4 = __this_00->CharOptions;
					if (pTVar4 == (TwitchVoteCharItem_array *)0x0) break;
					if (*(int *)&pTVar4->max_length <= (int)uVar12) {
						fVar16 = MEC_Timing__WaitForSeconds(1.0);
						this->__2__current = fVar16;
						this->__1__state = 2;
						return true;
					}
					if (lVar14 != iVar8) {
						if (*(uint *)&pTVar4->max_length <= uVar12) goto LAB_1805863ec;
						lVar5 = *(longlong *)((longlong)pTVar4->m_Items + lVar15 + -0x20);
						if (lVar5 == 0) break;
						grp = *(UnityEngine_CanvasGroup_o **)(lVar5 + 0x28);
						coroutine = UIUtl___FadeGroup(grp,0.5,0.5);
						MEC_Timing__RunCoroutine(coroutine);
					}
					uVar12 = uVar12 + 1;
					lVar14 = lVar14 + 1;
					lVar15 = lVar15 + 8;
				}
			}
		}
		else {
			if (iVar13 != 2) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 != (TwitchVoteUI_o *)0x0) {
				pTVar1 = __this_00->BtnVote;
				__this_00->_isPollAnimating = false;
				if ((pTVar1 != (TwitchVoteBtn_o *)0x0) && (pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar1),pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar9,true);
					pTVar1 = __this_00->BtnVote;
					if (pTVar1 != (TwitchVoteBtn_o *)0x0) {
						TwitchVoteBtn__SetVoteInProgress(pTVar1,false);
						__this_01 = __this_00->BtnClose;
						if ((__this_01 != (CoolButton_o *)0x0) && (pUVar9 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01),pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar9,true);
							pTVar1 = __this_00->BtnVote;
							if ((pTVar1 != (TwitchVoteBtn_o *)0x0) && (pIVar2 = pTVar1->LocBtn, pIVar2 != (I2_Loc_Localize_o *)0x0)) {
								I2_Loc_Localize__SetTerm__ICF2(pIVar2,"Continue");
								pCVar3 = __this_00->super.DefaultFocus;
								if (pCVar3 != (CoolSelectable_o *)0x0) {
									pCVar3->Select(4) /*virtual slot 15*/;
									return false;
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar7 = (*pcVar6)();
		return (bool)uVar7;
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
	// RVA: 0x586400 Offset: 0x585800 VA: 0x180586400 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void TwitchVoteUI_<_RunPollComplete>d__19__System_Collections_IEnumerator_Reset(TwitchVoteUI___RunPollComplete_d__19_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_TwitchVoteUI_<_RunPollComplete>d__19_System_Collections_IEnumerator_Reset__);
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
