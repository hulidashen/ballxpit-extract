// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GameTutUI（另含 4 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GameTutUI : OverlayUI // TypeDefIndex: 327
{
	// Fields
	public static GameTutUI I; // 0x0
	public static readonly string[] kTutStrController; // 0x8
	public static readonly string[] kTutStrKeyboard; // 0x10
	public static readonly string[] kTutStrMobile; // 0x18
	public TextSizeRectFitter TxtFitter; // 0x120
	public Localize Loc; // 0x128
	public LocalizationParamsManager ParamsLoc; // 0x130
	private string _curKbTerm; // 0x138
	private string _curControllerTerm; // 0x140
	private string _curTouchTerm; // 0x148
	public bool IsBtnPressed; // 0x150
	public CoolButton BtnClose; // 0x158
	private CoroutineHandle _curStickAnim; // 0x160
	private static string[] kLeftStickSeq; // 0x20
	private static string[] kRightStickSeq; // 0x28

	// Methods

	// RVA: 0x725150 Offset: 0x724550 VA: 0x180725150
	private void Awake()
	{
		// Ghidra: void GameTutUI__Awake(GameTutUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_18344354f == '\0') {
			FUN_1802b54c0(&Method_GameTutUI_OnCloseClicked__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_18344354f = '\x01';
		}
		pCVar4 = this->BtnClose;
		if (pCVar4 == (CoolButton_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pCVar4->OnClicked;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_GameTutUI_OnCloseClicked__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
			pCVar4->OnClicked = pDVar7;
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
			uVar8 = (uint)((ulonglong)&pCVar4->OnClicked >> 0xc);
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

	// RVA: 0x725490 Offset: 0x724890 VA: 0x180725490
	private void InitInternal()
	{
		// Ghidra: void GameTutUI__InitInternal(GameTutUI_o *this, MethodInfo *method)
		SlidingPanel_o *pSVar1;
		UnityEngine_RectTransform_o *pUVar2;
		CoolButton_o *__this_00;
		code *pcVar3;
		UnityEngine_Vector2_o value;
		UnityEngine_GameObject_o *__this_01;

		this->IsBtnPressed = false;
		pSVar1 = this->super.Panel;
		if (pSVar1 != (SlidingPanel_o *)0x0) {
			SlidingPanel__ChangeAnchors(pSVar1,(UnityEngine_Vector2_o)0x3f0000003f000000,(UnityEngine_Vector2_o)0x3f0000003f000000);
			pSVar1 = this->super.Panel;
			if ((pSVar1 != (SlidingPanel_o *)0x0) && (pUVar2 = pSVar1->Xfm, pUVar2 != (UnityEngine_RectTransform_o *)0x0)) {
				UnityEngine_RectTransform__set_pivot(pUVar2,(UnityEngine_Vector2_o)0x3f0000003f000000);
				pSVar1 = this->super.Panel;
				if (pSVar1 != (SlidingPanel_o *)0x0) {
					pUVar2 = pSVar1->Xfm;
					if (DAT_183441d87 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
						DAT_183441d87 = '\x01';
					}
					if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
						value.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
						value.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
						UnityEngine_RectTransform__set_anchoredPosition(pUVar2,value);
						__this_00 = this->BtnClose;
						if (__this_00 != (CoolButton_o *)0x0) {
							__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
							if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(__this_01,true);
								return;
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

	// RVA: 0x724FA0 Offset: 0x7243A0 VA: 0x180724FA0
	public void Activate(GameTutType t)
	{
		// Ghidra: void GameTutUI__Activate(GameTutUI_o *this, int32_t t, MethodInfo *method)
		InputMgr_o *pIVar1;
		System_String_array *pSVar2;
		InGameUI_o *__this_00;
		TimeMgr_o *__this_01;
		code *pcVar3;
		int32_t iVar4;

		if (DAT_183443550 == '\0') {
			FUN_1802b54c0(&GameTutUI_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183443550 = '\x01';
		}
		GameTutUI__InitInternal(this);
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			iVar4 = 1;
			if (pIVar1->LastControlType == 2) {
				iVar4 = 3;
			}
			this->super.ExitDir = iVar4;
			pSVar2 = GameTutUI_TypeInfo->static_fields->kTutStrKeyboard;
			if (pSVar2 != (System_String_array *)0x0) {
				if (*(uint *)&pSVar2->max_length <= (uint)t) {
	LAB_180725141:
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				this->_curKbTerm = pSVar2->m_Items[t];
				thunk_FUN_180331db0(&this->_curKbTerm);
				pSVar2 = GameTutUI_TypeInfo->static_fields->kTutStrController;
				if (pSVar2 != (System_String_array *)0x0) {
					if (*(uint *)&pSVar2->max_length <= (uint)t) goto LAB_180725141;
					this->_curControllerTerm = pSVar2->m_Items[t];
					thunk_FUN_180331db0(&this->_curControllerTerm);
					GameTutUI__RefreshText(this);
					(*(this->klass->vtable)._24_Activate.methodPtr)(this);
					__this_00 = InGameUI_TypeInfo->static_fields->I;
					if (__this_00 != (InGameUI_o *)0x0) {
						InGameUI__OnGameStateChanged(__this_00);
						__this_01 = TimeMgr_TypeInfo->static_fields->I;
						if (__this_01 != (TimeMgr_o *)0x0) {
							TimeMgr__SetGameSpeed(__this_01,0.0);
							return;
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

	// RVA: 0x724C70 Offset: 0x724070 VA: 0x180724C70
	public void ActivateOnSide(GameTutType t)
	{
		// Ghidra: void GameTutUI__ActivateOnSide(GameTutUI_o *this, int32_t t, MethodInfo *method)
		InputMgr_o *pIVar1;
		System_String_array *pSVar2;
		CoolButton_o *__this_00;
		SlidingPanel_o *pSVar3;
		TextSizeRectFitter_o *pTVar4;
		TMPro_TextMeshProUGUI_o *__this_01;
		code *pcVar5;
		UnityEngine_Vector2_o value;
		int32_t iVar6;
		MEC_CoroutineHandle_o MVar7;
		UnityEngine_GameObject_o *__this_02;
		UnityEngine_RectTransform_o *pUVar8;
		Il2CppObject *msg;

		if (DAT_183443551 == '\0') {
			FUN_1802b54c0(&GameTutUI_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183443551 = '\x01';
		}
		GameTutUI__InitInternal(this);
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			iVar6 = 1;
			if (pIVar1->LastControlType == 2) {
				iVar6 = 3;
			}
			this->super.ExitDir = iVar6;
			pSVar2 = GameTutUI_TypeInfo->static_fields->kTutStrKeyboard;
			if (pSVar2 != (System_String_array *)0x0) {
				if (*(uint *)&pSVar2->max_length <= (uint)t) {
	LAB_180724f9a:
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				this->_curKbTerm = pSVar2->m_Items[t];
				thunk_FUN_180331db0(&this->_curKbTerm);
				pSVar2 = GameTutUI_TypeInfo->static_fields->kTutStrController;
				if (pSVar2 != (System_String_array *)0x0) {
					if (*(uint *)&pSVar2->max_length <= (uint)t) goto LAB_180724f9a;
					this->_curControllerTerm = pSVar2->m_Items[t];
					thunk_FUN_180331db0(&this->_curControllerTerm);
					GameTutUI__RefreshText(this);
					(*(this->klass->vtable)._24_Activate.methodPtr)(this);
					__this_00 = this->BtnClose;
					if (__this_00 != (CoolButton_o *)0x0) {
						__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
						if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(__this_02,false);
							pSVar3 = this->super.Panel;
							this->IsBtnPressed = true;
							if (pSVar3 != (SlidingPanel_o *)0x0) {
								SlidingPanel__ChangeAnchors(pSVar3,(UnityEngine_Vector2_o)0x3f0000003f800000,(UnityEngine_Vector2_o)0x3f0000003f800000);
								pSVar3 = this->super.Panel;
								if ((pSVar3 != (SlidingPanel_o *)0x0) && (pUVar8 = pSVar3->Xfm, pUVar8 != (UnityEngine_RectTransform_o *)0x0)) {
									UnityEngine_RectTransform__set_pivot(pUVar8,(UnityEngine_Vector2_o)0x3f0000003f800000);
									pSVar3 = this->super.Panel;
									if ((pSVar3 != (SlidingPanel_o *)0x0) && (pUVar8 = pSVar3->Xfm, pUVar8 != (UnityEngine_RectTransform_o *)0x0)) {
										UnityEngine_RectTransform__set_anchoredPosition(pUVar8,(UnityEngine_Vector2_o)0x43960000);
										pTVar4 = this->TxtFitter;
										if ((pTVar4 != (TextSizeRectFitter_o *)0x0) && (__this_01 = pTVar4->TgtText,__this_01 != (TMPro_TextMeshProUGUI_o *)0x0)) {
											pUVar8 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)__this_01);
											if (DAT_183441d87 == '\0') {
												FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
												DAT_183441d87 = '\x01';
											}
											if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
												value.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
												value.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
												UnityEngine_RectTransform__set_anchoredPosition(pUVar8,value);
												if (DAT_183443558 == '\0') {
													FUN_1802b54c0(&GameTutUI_<_MoveToSide>d__23_TypeInfo);
													DAT_183443558 = '\x01';
												}
												msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTutUI_<_MoveToSide>d__23_TypeInfo);
												Mathk__Log__ICF1633(msg);
												*(undefined4 *)&msg[1].klass = 0;
												msg[1].monitor = this;
												thunk_FUN_180331db0(&msg[1].monitor);
												MVar7 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
												this->super._curAnim._id = (int32_t)MVar7._id;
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

	// RVA: 0x724B80 Offset: 0x723F80 VA: 0x180724B80
	public void ActivateBase(string kbTxt, string controllerTxt)
	{
		// Ghidra: void GameTutUI__ActivateBase(GameTutUI_o *this, System_String_o *kbTxt, System_String_o *controllerTxt, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		int32_t iVar3;

		if (DAT_183443552 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183443552 = '\x01';
		}
		GameTutUI__InitInternal(this);
		this->_curKbTerm = kbTxt;
		thunk_FUN_180331db0(&this->_curKbTerm,kbTxt);
		this->_curControllerTerm = controllerTxt;
		thunk_FUN_180331db0(&this->_curControllerTerm,controllerTxt);
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			iVar3 = 1;
			if (pIVar1->LastControlType == 2) {
				iVar3 = 3;
			}
			this->super.ExitDir = iVar3;
			GameTutUI__RefreshText(this);
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			this->Activate() /*virtual slot 24*/;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x725260 Offset: 0x724660 VA: 0x180725260 Slot: 25
	public override void Deactivate()
	{
		// Ghidra: void GameTutUI__Deactivate(GameTutUI_o *this, MethodInfo *method)
		if (DAT_183443553 == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			DAT_183443553 = '\x01';
		}
		OverlayUI__Deactivate((OverlayUI_o *)this);
		if (DAT_183442323 == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			DAT_183442323 = '\x01';
		}
		CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = true;
		return;
	}

	// RVA: 0x725300 Offset: 0x724700 VA: 0x180725300
	public string GetLocTerm(GameTutType t)
	{
		// Ghidra: System_String_o * GameTutUI__GetLocTerm(GameTutUI_o *this, int32_t t, MethodInfo *method)
		uint uVar1;
		InputMgr_o *pIVar2;
		GameTutMgr_o *pGVar3;
		code *pcVar4;
		System_String_o *pSVar5;
		undefined4 in_register_00000014;
		System_String_array *pSVar6;

		if (DAT_183443554 == '\0') {
			FUN_1802b54c0(&GameTutMgr_TypeInfo,CONCAT44(in_register_00000014,t));
			FUN_1802b54c0(&GameTutUI_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183443554 = '\x01';
		}
		pIVar2 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar2 != (InputMgr_o *)0x0) {
			if (pIVar2->LastControlType == 1) {
				pSVar6 = GameTutUI_TypeInfo->static_fields->kTutStrController;
				pGVar3 = GameTutMgr_TypeInfo->static_fields->I;
				if ((pGVar3 != (GameTutMgr_o *)0x0) && (pSVar6 != (System_String_array *)0x0)) {
					uVar1 = pGVar3->CurTut;
					if (*(uint *)&pSVar6->max_length <= uVar1) {
	LAB_18072547e:
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						pSVar5 = (System_String_o *)(*pcVar4)();
						return pSVar5;
					}
	LAB_1807253f9:
					return pSVar6->m_Items[(int)uVar1];
				}
			}
			else {
				pIVar2 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar2 != (InputMgr_o *)0x0) {
					if (pIVar2->LastControlType == 2) {
						pSVar6 = GameTutUI_TypeInfo->static_fields->kTutStrMobile;
					}
					else {
						pSVar6 = GameTutUI_TypeInfo->static_fields->kTutStrKeyboard;
					}
					pGVar3 = GameTutMgr_TypeInfo->static_fields->I;
					if ((pGVar3 != (GameTutMgr_o *)0x0) && (pSVar6 != (System_String_array *)0x0)) {
						uVar1 = pGVar3->CurTut;
						if (*(uint *)&pSVar6->max_length <= uVar1) goto LAB_18072547e;
						goto LAB_1807253f9;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pSVar5 = (System_String_o *)(*pcVar4)();
		return pSVar5;
	}

	// RVA: 0x725810 Offset: 0x724C10 VA: 0x180725810
	public void RefreshText()
	{
		// Ghidra: void GameTutUI__RefreshText(GameTutUI_o *this, MethodInfo *method)
		uint uVar1;
		int iVar2;
		InputMgr_o *pIVar3;
		I2_Loc_Localize_o *pIVar4;
		BaseTutMgr_o *pBVar5;
		GameTutMgr_o *pGVar6;
		TextSizeRectFitter_o *__this_00;
		CoolButton_o *pCVar7;
		UnityEngine_UI_Graphic_o *__this_01;
		code *pcVar8;
		System_String_o *ParamName;
		int32_t iVar9;
		MEC_CoroutineHandle_o MVar10;
		System_String_o *pSVar11;
		System_String_array *pSVar12;
		Il2CppObject *pIVar13;
		UnityEngine_RectTransform_o *__this_02;
		System_String_o **ppSVar14;
		InputIconMgr_o *pIVar15;
		int32_t controller;
		I2_Loc_LocalizationParamsManager_o *pIVar16;

		if (DAT_183443555 == '\0') {
			FUN_1802b54c0(&BaseTutMgr_TypeInfo);
			FUN_1802b54c0(&GameTutMgr_TypeInfo);
			FUN_1802b54c0(&InputIconMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_1836/*"btn2"*/);
			FUN_1802b54c0(&StringLiteral_3504/*" "*/);
			FUN_1802b54c0(&StringLiteral_18099/*"aim"*/);
			FUN_1802b54c0(&StringLiteral_1830/*"btn"*/);
			FUN_1802b54c0(&StringLiteral_17087/*"<size=150%><sprite name=kb_mousemove></size>"*/);
			FUN_1802b54c0(&StringLiteral_1842/*"btn_hold"*/);
			FUN_1802b54c0(&StringLiteral_8202/*"shoot"*/);
			DAT_183443555 = '\x01';
		}
		MVar10._id = (MEC_CoroutineHandle_Fields)this->_curStickAnim._id;
		MEC_Timing__KillCoroutines(MVar10);
		iVar9 = SceneMgr__GetCurScene();
		if (iVar9 != 3) {
			pIVar3 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1807263b5;
			pIVar4 = this->Loc;
			if (pIVar4 == (I2_Loc_Localize_o *)0x0) goto LAB_1807263b5;
			if (pIVar3->LastControlType == 1) {
				pSVar11 = this->_curControllerTerm;
			}
			else {
				pSVar11 = this->_curKbTerm;
			}
			I2_Loc_Localize__SetTerm__ICF2(pIVar4,pSVar11);
			pBVar5 = BaseTutMgr_TypeInfo->static_fields->I;
			if (pBVar5 == (BaseTutMgr_o *)0x0) goto LAB_1807263b5;
			if (1 < pBVar5->CurTut - 10U) goto LAB_1807262e2;
			pIVar3 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1807263b5;
			pIVar16 = this->ParamsLoc;
			pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
			if (pIVar3->LastControlType == 1) {
				if ((pIVar15 == (InputIconMgr_o *)0x0) || (pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,0),pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_1807263b5;
				I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar16,"btn",pSVar11,true);
				pIVar16 = this->ParamsLoc;
				pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
				if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
				pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,2);
				ParamName = "btn_hold";
			}
			else {
				if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
				pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,0x25,false);
				ParamName = "btn_hold";
			}
			goto joined_r0x000180725a02;
		}
		pIVar4 = this->Loc;
		if (GameTutMgr_TypeInfo->static_fields->I == (GameTutMgr_o *)0x0) goto LAB_1807263b5;
		if (DAT_183443554 == '\0') {
			FUN_1802b54c0(&GameTutMgr_TypeInfo);
			FUN_1802b54c0(&GameTutUI_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183443554 = '\x01';
		}
		pIVar3 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1807263b5;
		if (pIVar3->LastControlType == 1) {
			pSVar12 = GameTutUI_TypeInfo->static_fields->kTutStrController;
		}
		else {
			pIVar3 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1807263b5;
			if (pIVar3->LastControlType == 2) {
				pSVar12 = GameTutUI_TypeInfo->static_fields->kTutStrMobile;
			}
			else {
				pSVar12 = GameTutUI_TypeInfo->static_fields->kTutStrKeyboard;
			}
		}
		pGVar6 = GameTutMgr_TypeInfo->static_fields->I;
		if ((pGVar6 == (GameTutMgr_o *)0x0) || (pSVar12 == (System_String_array *)0x0)) goto LAB_1807263b5;
		uVar1 = pGVar6->CurTut;
		if (*(uint *)&pSVar12->max_length <= uVar1) goto LAB_1807263bb;
		if (pIVar4 == (I2_Loc_Localize_o *)0x0) goto LAB_1807263b5;
		I2_Loc_Localize__SetTerm__ICF2(pIVar4,pSVar12->m_Items[(int)uVar1]);
		pGVar6 = GameTutMgr_TypeInfo->static_fields->I;
		if (pGVar6 == (GameTutMgr_o *)0x0) goto LAB_1807263b5;
		iVar2 = pGVar6->CurTut;
		if (iVar2 == 0) {
			pIVar3 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1807263b5;
			if (pIVar3->LastControlType != 0) {
				if (DAT_183443559 == '\0') {
					FUN_1802b54c0(&GameTutUI_<_UpdateLeftStick>d__26_TypeInfo);
					DAT_183443559 = '\x01';
				}
				pIVar13 = (Il2CppObject *)thunk_FUN_1802f0450(GameTutUI_<_UpdateLeftStick>d__26_TypeInfo);
				Mathk__Log__ICF1633(pIVar13);
				*(undefined4 *)&pIVar13[1].klass = 0;
				pIVar13[1].monitor = this;
				thunk_FUN_180331db0(&pIVar13[1].monitor);
				MVar10 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar13);
				this->_curStickAnim._id = (int32_t)MVar10._id;
				goto LAB_1807262e2;
			}
			pIVar16 = this->ParamsLoc;
			pSVar12 = (System_String_array *)FUN_1802b4870(string___TypeInfo,7);
			pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
			if ((pIVar15 == (InputIconMgr_o *)0x0) || (pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,8,0x16),pSVar12 == (System_String_array *)0x0)) goto LAB_1807263b5;
			if (*(int *)&pSVar12->max_length == 0) {
	LAB_1807263bb:
				FUN_1802b5700();
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			pSVar12->m_Items[0] = pSVar11;
			thunk_FUN_180331db0(pSVar12->m_Items,pSVar11);
			if (*(uint *)&pSVar12->max_length < 2) goto LAB_1807263bb;
			pSVar12->m_Items[1] = " ";
			thunk_FUN_180331db0(pSVar12->m_Items + 1);
			pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
			if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
			pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,0xb,0);
			if (*(uint *)&pSVar12->max_length < 3) goto LAB_1807263bb;
			pSVar12->m_Items[2] = pSVar11;
			thunk_FUN_180331db0(pSVar12->m_Items + 2,pSVar11);
			if (*(uint *)&pSVar12->max_length < 4) goto LAB_1807263bb;
			pSVar12->m_Items[3] = " ";
			thunk_FUN_180331db0(pSVar12->m_Items + 3);
			pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
			if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
			pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,10,0x12);
			if (*(uint *)&pSVar12->max_length < 5) goto LAB_1807263bb;
			pSVar12->m_Items[4] = pSVar11;
			thunk_FUN_180331db0(pSVar12->m_Items + 4,pSVar11);
			if (*(uint *)&pSVar12->max_length < 6) goto LAB_1807263bb;
			pSVar12->m_Items[5] = " ";
			thunk_FUN_180331db0(pSVar12->m_Items + 5);
			pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
			if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
			pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,9,3);
			if (*(uint *)&pSVar12->max_length < 7) goto LAB_1807263bb;
			pSVar12->m_Items[6] = pSVar11;
			ppSVar14 = pSVar12->m_Items + 6;
	LAB_180725e48:
			thunk_FUN_180331db0(ppSVar14);
			pSVar11 = System_String__Concat(pSVar12);
			ParamName = "btn";
	joined_r0x000180725a02:
			if (pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1807263b5;
			I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar16,ParamName,pSVar11,true);
		}
		else {
			if (iVar2 == 1) {
				pIVar3 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1807263b5;
				if (pIVar3->LastControlType == 0) {
					pIVar16 = this->ParamsLoc;
					if (pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1807263b5;
					I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar16,"aim","<size=150%><sprite name=kb_mousemove></size>",true);
				}
				else {
					if (DAT_18344355a == '\0') {
						FUN_1802b54c0(&GameTutUI_<_UpdateRightStick>d__28_TypeInfo);
						DAT_18344355a = '\x01';
					}
					pIVar13 = (Il2CppObject *)thunk_FUN_1802f0450(GameTutUI_<_UpdateRightStick>d__28_TypeInfo);
					Mathk__Log__ICF1633(pIVar13);
					*(undefined4 *)&pIVar13[1].klass = 0;
					pIVar13[1].monitor = this;
					thunk_FUN_180331db0(&pIVar13[1].monitor);
					MVar10 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar13);
					this->_curStickAnim._id = (int32_t)MVar10._id;
				}
				pIVar16 = this->ParamsLoc;
				pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
				if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
				pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,4,0x30);
				ParamName = "shoot";
				goto joined_r0x000180725a02;
			}
			if (iVar2 == 7) {
	LAB_180725fb8:
				pIVar3 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1807263b5;
				pIVar16 = this->ParamsLoc;
				pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
				if (pIVar3->LastControlType != 0) {
					if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
					iVar9 = 6;
					goto LAB_18072622f;
				}
				if ((pIVar15 == (InputIconMgr_o *)0x0) || (pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,5,0x32),pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_1807263b5;
				I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar16,"btn",pSVar11,true);
				pIVar16 = this->ParamsLoc;
				pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
				if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
				controller = 5;
				iVar9 = 5;
	LAB_1807262b7:
				pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,controller,iVar9);
				ParamName = "btn2";
				goto joined_r0x000180725a02;
			}
			if (iVar2 == 8) {
				pIVar16 = this->ParamsLoc;
				pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
				if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
				iVar9 = 9;
	LAB_18072622f:
				pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,iVar9,0);
				ParamName = "btn";
				goto joined_r0x000180725a02;
			}
			if (iVar2 != 9) {
				if (iVar2 == 10) {
					pIVar3 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1807263b5;
					pIVar16 = this->ParamsLoc;
					if (pIVar3->LastControlType == 0) {
						pSVar12 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
						pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
						if ((pIVar15 == (InputIconMgr_o *)0x0) || (pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,1,0x1b),pSVar12 == (System_String_array *)0x0)) goto LAB_1807263b5;
						if (*(int *)&pSVar12->max_length == 0) goto LAB_1807263bb;
						pSVar12->m_Items[0] = pSVar11;
						thunk_FUN_180331db0(pSVar12->m_Items,pSVar11);
						if (*(uint *)&pSVar12->max_length < 2) goto LAB_1807263bb;
						pSVar12->m_Items[1] = " ";
						thunk_FUN_180331db0(pSVar12->m_Items + 1);
						pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
						if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
						pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,3,0x1c);
						if (*(uint *)&pSVar12->max_length < 3) goto LAB_1807263bb;
						pSVar12->m_Items[2] = pSVar11;
						thunk_FUN_180331db0(pSVar12->m_Items + 2,pSVar11);
						if (*(uint *)&pSVar12->max_length < 4) goto LAB_1807263bb;
						pSVar12->m_Items[3] = " ";
						thunk_FUN_180331db0(pSVar12->m_Items + 3);
						pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
						if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
						pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,10,0x1d);
						if (*(uint *)&pSVar12->max_length < 5) goto LAB_1807263bb;
						pSVar12->m_Items[4] = pSVar11;
						ppSVar14 = pSVar12->m_Items + 4;
						goto LAB_180725e48;
					}
					pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
					if ((pIVar15 == (InputIconMgr_o *)0x0) || (pSVar11 = InputIconMgr__GetBtnSpriteTag(pIVar15,1,0x1b),pIVar16 == (I2_Loc_LocalizationParamsManager_o *)0x0)) goto LAB_1807263b5;
					I2_Loc_LocalizationParamsManager__SetParameterValue(pIVar16,"btn",pSVar11,true);
					pIVar16 = this->ParamsLoc;
					pIVar15 = InputIconMgr_TypeInfo->static_fields->I;
					if (pIVar15 == (InputIconMgr_o *)0x0) goto LAB_1807263b5;
					controller = 3;
					iVar9 = 0x1c;
					goto LAB_1807262b7;
				}
				if (iVar2 == 0xb) goto LAB_180725fb8;
			}
		}
	LAB_1807262e2:
		__this_00 = this->TxtFitter;
		if (__this_00 != (TextSizeRectFitter_o *)0x0) {
			TextSizeRectFitter__Resize(__this_00);
			if (DAT_183443556 == '\0') {
				FUN_1802b54c0(&GameTutUI_<_WaitAndResize>d__21_TypeInfo);
				DAT_183443556 = '\x01';
			}
			pIVar13 = (Il2CppObject *)thunk_FUN_1802f0450(GameTutUI_<_WaitAndResize>d__21_TypeInfo);
			Mathk__Log__ICF1633(pIVar13);
			*(undefined4 *)&pIVar13[1].klass = 0;
			pIVar13[1].monitor = this;
			thunk_FUN_180331db0(&pIVar13[1].monitor);
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar13);
			pCVar7 = this->BtnClose;
			if (((pCVar7 != (CoolButton_o *)0x0) && (__this_01 = pCVar7->ImgBackground, __this_01 != (UnityEngine_UI_Graphic_o *)0x0)) && (__this_02 = UnityEngine_UI_Graphic__get_rectTransform(__this_01),__this_02 != (UnityEngine_RectTransform_o *)0x0)) {
				UnityEngine_RectTransform__set_anchoredPosition(__this_02,(UnityEngine_Vector2_o)0x41a0000000000000);
				return;
			}
		}
	LAB_1807263b5:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	[IteratorStateMachine(typeof(GameTutUI.<_WaitAndResize>d__21))]
	// RVA: 0x726550 Offset: 0x725950 VA: 0x180726550
	private IEnumerator<float> _WaitAndResize()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameTutUI___WaitAndResize(GameTutUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183443556 == '\0') {
			FUN_1802b54c0(&GameTutUI_<_WaitAndResize>d__21_TypeInfo);
			DAT_183443556 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTutUI_<_WaitAndResize>d__21_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x7255B0 Offset: 0x7249B0 VA: 0x1807255B0
	public void OnCloseClicked()
	{
		// Ghidra: void GameTutUI__OnCloseClicked(GameTutUI_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		GameTutMgr_o *pGVar2;
		GameMgr_o *pGVar3;
		TimeMgr_o *__this_00;
		InGameUI_o *__this_01;
		code *pcVar4;
		int32_t iVar5;
		MEC_CoroutineHandle_o MVar6;
		UnityEngine_GameObject_o *pUVar7;
		Il2CppObject *msg;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183443557 == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GameTutMgr_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0();
			DAT_183443557 = '\x01';
		}
		this->IsBtnPressed = true;
		iVar5 = SceneMgr__GetCurScene();
		if (iVar5 == 3) {
			pGVar2 = GameTutMgr_TypeInfo->static_fields->I;
			if (pGVar2 != (GameTutMgr_o *)0x0) {
				if (pGVar2->CurTut == 8) {
					pGVar3 = GameMgr_TypeInfo->static_fields->I;
					if (pGVar3 == (GameMgr_o *)0x0) goto LAB_180725809;
					if ((pGVar3->CurState == 0) || (pGVar3->CurState == 0xb)) {
						__this_00 = TimeMgr_TypeInfo->static_fields->I;
						if (__this_00 == (TimeMgr_o *)0x0) goto LAB_180725809;
						TimeMgr__SetGameSpeed(__this_00,PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed);
					}
					(*(this->klass->vtable)._25_Deactivate.methodPtr)(this);
				}
				else {
					pCVar1 = this->BtnClose;
					if (pCVar1 == (CoolButton_o *)0x0) goto LAB_180725809;
					pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar1);
					if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto LAB_180725809;
					UnityEngine_GameObject__SetActive(pUVar7,false);
					coroutine = GameTutUI___MoveToSide(this);
					MVar6 = MEC_Timing__RunCoroutine(coroutine);
					this->super._curAnim._id = (int32_t)MVar6._id;
				}
				__this_01 = InGameUI_TypeInfo->static_fields->I;
				if (__this_01 != (InGameUI_o *)0x0) {
					InGameUI__OnGameStateChanged(__this_01);
					return;
				}
			}
		}
		else {
			pCVar1 = this->BtnClose;
			if (pCVar1 != (CoolButton_o *)0x0) {
				pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar1);
				if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar7,false);
					if (DAT_183443558 == '\0') {
						FUN_1802b54c0(&GameTutUI_<_MoveToSide>d__23_TypeInfo);
						DAT_183443558 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTutUI_<_MoveToSide>d__23_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = this;
					thunk_FUN_180331db0(&msg[1].monitor);
					MVar6 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
					this->super._curAnim._id = (int32_t)MVar6._id;
					return;
				}
			}
		}
	LAB_180725809:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	[IteratorStateMachine(typeof(GameTutUI.<_MoveToSide>d__23))]
	// RVA: 0x726400 Offset: 0x725800 VA: 0x180726400
	private IEnumerator<float> _MoveToSide()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameTutUI___MoveToSide(GameTutUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183443558 == '\0') {
			FUN_1802b54c0(&GameTutUI_<_MoveToSide>d__23_TypeInfo);
			DAT_183443558 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTutUI_<_MoveToSide>d__23_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x7263D0 Offset: 0x7257D0 VA: 0x1807263D0
	public bool ShouldBlockInput()
	{
		// Ghidra: bool GameTutUI__ShouldBlockInput(GameTutUI_o *this, MethodInfo *method)
		bool bVar1;

		bVar1 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)this);
		if (!bVar1) {
			return bVar1;
		}
		return this->IsBtnPressed == false;
	}

	[IteratorStateMachine(typeof(GameTutUI.<_UpdateLeftStick>d__26))]
	// RVA: 0x726470 Offset: 0x725870 VA: 0x180726470
	private IEnumerator<float> _UpdateLeftStick()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameTutUI___UpdateLeftStick(GameTutUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183443559 == '\0') {
			FUN_1802b54c0(&GameTutUI_<_UpdateLeftStick>d__26_TypeInfo);
			DAT_183443559 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTutUI_<_UpdateLeftStick>d__26_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GameTutUI.<_UpdateRightStick>d__28))]
	// RVA: 0x7264E0 Offset: 0x7258E0 VA: 0x1807264E0
	private IEnumerator<float> _UpdateRightStick()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameTutUI___UpdateRightStick(GameTutUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344355a == '\0') {
			FUN_1802b54c0(&GameTutUI_<_UpdateRightStick>d__28_TypeInfo);
			DAT_18344355a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTutUI_<_UpdateRightStick>d__28_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x7271F0 Offset: 0x7265F0 VA: 0x1807271F0
	public void .ctor()
	{
		// Ghidra: void GameTutUI___ctor(GameTutUI_o *this, MethodInfo *method)
		if (DAT_18344355b == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_18344355b = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}

	// RVA: 0x7265C0 Offset: 0x7259C0 VA: 0x1807265C0
	private static void .cctor()
	{
		// Ghidra: void GameTutUI___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_String_array *pSVar5;
		uint uVar6;

		if (DAT_18344355c == '\0') {
			FUN_1802b54c0(&GameTutUI_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_17814/*"leftstick_downleft"*/);
			FUN_1802b54c0(&StringLiteral_12147/*"tut_autofire_mobile"*/);
			FUN_1802b54c0(&StringLiteral_17828/*"leftstick_left"*/);
			FUN_1802b54c0(&StringLiteral_17842/*"leftstick_up"*/);
			FUN_1802b54c0(&StringLiteral_12231/*"tut_evolution"*/);
			FUN_1802b54c0(&StringLiteral_12140/*"tut_autofire_keyboard"*/);
			FUN_1802b54c0(&StringLiteral_6733/*"rightstick_up"*/);
			FUN_1802b54c0(&StringLiteral_12441/*"tut_shoot_controls"*/);
			FUN_1802b54c0(&StringLiteral_12133/*"tut_autofire"*/);
			FUN_1802b54c0(&StringLiteral_6726/*"rightstick_right"*/);
			FUN_1802b54c0(&StringLiteral_12196/*"tut_clickwhileautofiring"*/);
			FUN_1802b54c0(&StringLiteral_12455/*"tut_shoot_info"*/);
			FUN_1802b54c0(&StringLiteral_17849/*"leftstick_upleft"*/);
			FUN_1802b54c0(&StringLiteral_12252/*"tut_fission"*/);
			FUN_1802b54c0(&StringLiteral_12357/*"tut_move_controls"*/);
			FUN_1802b54c0(&StringLiteral_12476/*"tut_speed_settings_mobile"*/);
			FUN_1802b54c0(&StringLiteral_12497/*"tut_toomany_clicks_mobile"*/);
			FUN_1802b54c0(&StringLiteral_12490/*"tut_toomany_clicks_keyboard"*/);
			FUN_1802b54c0(&StringLiteral_12203/*"tut_collect_gems"*/);
			FUN_1802b54c0(&StringLiteral_17821/*"leftstick_downright"*/);
			FUN_1802b54c0(&StringLiteral_12336/*"tut_level_up"*/);
			FUN_1802b54c0(&StringLiteral_6747/*"rightstick_upright"*/);
			FUN_1802b54c0(&StringLiteral_12343/*"tut_level_up_touch"*/);
			FUN_1802b54c0(&StringLiteral_6740/*"rightstick_upleft"*/);
			FUN_1802b54c0(&StringLiteral_12259/*"tut_fusion"*/);
			FUN_1802b54c0(&StringLiteral_12364/*"tut_move_controls_mobile"*/);
			FUN_1802b54c0(&StringLiteral_12483/*"tut_toomany_clicks"*/);
			FUN_1802b54c0(&StringLiteral_17807/*"leftstick_down"*/);
			FUN_1802b54c0(&StringLiteral_12462/*"tut_speed_settings_controller"*/);
			FUN_1802b54c0(&StringLiteral_12224/*"tut_enemy_attack"*/);
			FUN_1802b54c0(&StringLiteral_17856/*"leftstick_upright"*/);
			FUN_1802b54c0(&StringLiteral_17835/*"leftstick_right"*/);
			FUN_1802b54c0(&StringLiteral_12448/*"tut_shoot_controls_mobile"*/);
			FUN_1802b54c0(&StringLiteral_12469/*"tut_speed_settings_keyboard"*/);
			FUN_1802b54c0(&StringLiteral_6719/*"rightstick_left"*/);
			DAT_18344355c = '\x01';
		}
		pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0xd);
		if (pSVar5 == (System_String_array *)0x0) {
	LAB_1807271d8:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		if (*(int *)&pSVar5->max_length != 0) {
			pSVar5->m_Items[0] = "tut_move_controls";
			thunk_FUN_180331db0(pSVar5->m_Items);
			if (1 < *(uint *)&pSVar5->max_length) {
				pSVar5->m_Items[1] = "tut_shoot_controls";
				thunk_FUN_180331db0(pSVar5->m_Items + 1);
				if (2 < *(uint *)&pSVar5->max_length) {
					pSVar5->m_Items[2] = "tut_shoot_info";
					thunk_FUN_180331db0(pSVar5->m_Items + 2);
					if (3 < *(uint *)&pSVar5->max_length) {
						pSVar5->m_Items[3] = "tut_collect_gems";
						thunk_FUN_180331db0(pSVar5->m_Items + 3);
						if (4 < *(uint *)&pSVar5->max_length) {
							pSVar5->m_Items[4] = "tut_enemy_attack";
							thunk_FUN_180331db0(pSVar5->m_Items + 4);
							if (5 < *(uint *)&pSVar5->max_length) {
								pSVar5->m_Items[5] = "tut_fusion";
								thunk_FUN_180331db0(pSVar5->m_Items + 5);
								if (6 < *(uint *)&pSVar5->max_length) {
									pSVar5->m_Items[6] = "tut_evolution";
									thunk_FUN_180331db0(pSVar5->m_Items + 6);
									if (7 < *(uint *)&pSVar5->max_length) {
										pSVar5->m_Items[7] = "tut_autofire";
										thunk_FUN_180331db0(pSVar5->m_Items + 7);
										if (8 < *(uint *)&pSVar5->max_length) {
											pSVar5->m_Items[8] = "tut_level_up";
											thunk_FUN_180331db0(pSVar5->m_Items + 8);
											if (9 < *(uint *)&pSVar5->max_length) {
												pSVar5->m_Items[9] = "tut_fission";
												thunk_FUN_180331db0(pSVar5->m_Items + 9);
												if (10 < *(uint *)&pSVar5->max_length) {
													pSVar5->m_Items[10] = "tut_speed_settings_controller";
													thunk_FUN_180331db0(pSVar5->m_Items + 10);
													if (0xb < *(uint *)&pSVar5->max_length) {
														pSVar5->m_Items[0xb] = "tut_toomany_clicks";
														thunk_FUN_180331db0(pSVar5->m_Items + 0xb);
														if (0xc < *(uint *)&pSVar5->max_length) {
															pSVar5->m_Items[0xc] = "tut_clickwhileautofiring";
															thunk_FUN_180331db0(pSVar5->m_Items + 0xc);
															GameTutUI_TypeInfo->static_fields->kTutStrController = pSVar5;
															thunk_FUN_180331db0(&GameTutUI_TypeInfo->static_fields->kTutStrController,pSVar5);
															pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0xd);
															if (pSVar5 == (System_String_array *)0x0) goto LAB_1807271d8;
															if (*(int *)&pSVar5->max_length != 0) {
																pSVar5->m_Items[0] = "tut_move_controls";
																thunk_FUN_180331db0(pSVar5->m_Items);
																if (1 < *(uint *)&pSVar5->max_length) {
																	pSVar5->m_Items[1] = "tut_shoot_controls";
																	thunk_FUN_180331db0(pSVar5->m_Items + 1);
																	if (2 < *(uint *)&pSVar5->max_length) {
																		pSVar5->m_Items[2] = "tut_shoot_info";
																		thunk_FUN_180331db0(pSVar5->m_Items + 2);
																		if (3 < *(uint *)&pSVar5->max_length) {
																			pSVar5->m_Items[3] = "tut_collect_gems";
																			thunk_FUN_180331db0(pSVar5->m_Items + 3);
																			if (4 < *(uint *)&pSVar5->max_length) {
																				pSVar5->m_Items[4] = "tut_enemy_attack";
																				thunk_FUN_180331db0(pSVar5->m_Items + 4);
																				if (5 < *(uint *)&pSVar5->max_length) {
																					pSVar5->m_Items[5] = "tut_fusion";
																					thunk_FUN_180331db0(pSVar5->m_Items + 5);
																					if (6 < *(uint *)&pSVar5->max_length) {
																						pSVar5->m_Items[6] = "tut_evolution";
																						thunk_FUN_180331db0(pSVar5->m_Items + 6);
																						if (7 < *(uint *)&pSVar5->max_length) {
																							pSVar5->m_Items[7] = "tut_autofire_keyboard";
																							thunk_FUN_180331db0(pSVar5->m_Items + 7);
																							if (8 < *(uint *)&pSVar5->max_length) {
																								pSVar5->m_Items[8] = "tut_level_up";
																								thunk_FUN_180331db0(pSVar5->m_Items + 8);
																								if (9 < *(uint *)&pSVar5->max_length) {
																									pSVar5->m_Items[9] = "tut_fission";
																									thunk_FUN_180331db0(pSVar5->m_Items + 9);
																									if (10 < *(uint *)&pSVar5->max_length) {
																										pSVar5->m_Items[10] = "tut_speed_settings_keyboard";
																										thunk_FUN_180331db0(pSVar5->m_Items + 10);
																										if (0xb < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0xb] = "tut_toomany_clicks_keyboard";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0xb);
																											if (0xc < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0xc] = "tut_clickwhileautofiring";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0xc);
																												GameTutUI_TypeInfo->static_fields->kTutStrKeyboard = pSVar5;
																												thunk_FUN_180331db0(&GameTutUI_TypeInfo->static_fields->kTutStrKeyboard,pSVar5);
																												pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0xd);
																												if (pSVar5 == (System_String_array *)0x0) goto LAB_1807271d8;
																												if (*(int *)&pSVar5->max_length != 0) {
																													pSVar5->m_Items[0] = "tut_move_controls_mobile";
																													thunk_FUN_180331db0(pSVar5->m_Items);
																													if (1 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[1] = "tut_shoot_controls_mobile";
																														thunk_FUN_180331db0(pSVar5->m_Items + 1);
																														if (2 < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[2] = "tut_shoot_info";
																															thunk_FUN_180331db0(pSVar5->m_Items + 2);
																															if (3 < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[3] = "tut_collect_gems";
																																thunk_FUN_180331db0(pSVar5->m_Items + 3);
																																if (4 < *(uint *)&pSVar5->max_length) {
																																	pSVar5->m_Items[4] = "tut_enemy_attack";
																																	thunk_FUN_180331db0(pSVar5->m_Items + 4);
																																	if (5 < *(uint *)&pSVar5->max_length) {
																																		pSVar5->m_Items[5] = "tut_fusion";
																																		thunk_FUN_180331db0(pSVar5->m_Items + 5);
																										if (6 < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[6] = "tut_evolution";
																											thunk_FUN_180331db0(pSVar5->m_Items + 6);
																											if (7 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[7] = "tut_autofire_mobile";
																												thunk_FUN_180331db0(pSVar5->m_Items + 7);
																												if (8 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[8] = "tut_level_up_touch";
																													thunk_FUN_180331db0(pSVar5->m_Items + 8);
																													if (9 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[9] = "tut_fission";
																														thunk_FUN_180331db0(pSVar5->m_Items + 9);
																														if (10 < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[10] = "tut_speed_settings_mobile";
																															thunk_FUN_180331db0(pSVar5->m_Items + 10);
																															if (0xb < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0xb] = "tut_toomany_clicks_mobile";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0xb);
																																if (0xc < *(uint *)&pSVar5->max_length) {
																																	pSVar5->m_Items[0xc] = "tut_clickwhileautofiring";
																																	thunk_FUN_180331db0(pSVar5->m_Items + 0xc);
																																	GameTutUI_TypeInfo->static_fields->kTutStrMobile = pSVar5;
																																	thunk_FUN_180331db0(&GameTutUI_TypeInfo->static_fields->kTutStrMobile,pSVar5);
																										pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0x16);
																										if (pSVar5 == (System_String_array *)0x0) goto LAB_1807271d8;
																										if (*(int *)&pSVar5->max_length != 0) {
																											pSVar5->m_Items[0] = "leftstick_down";
																											thunk_FUN_180331db0(pSVar5->m_Items);
																											if (1 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[1] = "leftstick_down";
																												thunk_FUN_180331db0(pSVar5->m_Items + 1);
																												if (2 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[2] = "leftstick_down";
																													thunk_FUN_180331db0(pSVar5->m_Items + 2);
																													if (3 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[3] = "leftstick_down";
																														thunk_FUN_180331db0(pSVar5->m_Items + 3);
																														if (4 < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[4] = "leftstick_downleft";
																															thunk_FUN_180331db0(pSVar5->m_Items + 4);
																															if (5 < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[5] = "leftstick_left";
																																thunk_FUN_180331db0(pSVar5->m_Items + 5);
																																if (6 < *(uint *)&pSVar5->max_length) {
																																	pSVar5->m_Items[6] = "leftstick_upleft";
																																	thunk_FUN_180331db0(pSVar5->m_Items + 6);
																																	if (7 < *(uint *)&pSVar5->max_length) {
																																		pSVar5->m_Items[7] = "leftstick_up";
																																		thunk_FUN_180331db0(pSVar5->m_Items + 7);
																										if (8 < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[8] = "leftstick_upright";
																											thunk_FUN_180331db0(pSVar5->m_Items + 8);
																											if (9 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[9] = "leftstick_right";
																												thunk_FUN_180331db0(pSVar5->m_Items + 9);
																												if (10 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[10] = "leftstick_downright";
																													thunk_FUN_180331db0(pSVar5->m_Items + 10);
																													if (0xb < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0xb] = "leftstick_down";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0xb);
																														if (0xc < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0xc] = "leftstick_down";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0xc);
																															if (0xd < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0xd] = "leftstick_down";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0xd);
																																if (0xe < *(uint *)&pSVar5->max_length) {
																																	pSVar5->m_Items[0xe] = "leftstick_down";
																																	thunk_FUN_180331db0(pSVar5->m_Items + 0xe);
																																	if (0xf < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0xf] = "leftstick_downright";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0xf);
																											if (0x10 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[0x10] = "leftstick_right";
																												thunk_FUN_180331db0(pSVar5->m_Items + 0x10);
																												if (0x11 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[0x11] = "leftstick_upright";
																													thunk_FUN_180331db0(pSVar5->m_Items + 0x11);
																													if (0x12 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[0x12] = "leftstick_up";
																														thunk_FUN_180331db0(pSVar5->m_Items + 0x12);
																														if (0x13 < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0x13] = "leftstick_upleft";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0x13);
																															if (0x14 < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[0x14] = "leftstick_left";
																																thunk_FUN_180331db0(pSVar5->m_Items + 0x14);
																																if (0x15 < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[0x15] = "leftstick_downleft";
																											thunk_FUN_180331db0(pSVar5->m_Items + 0x15);
																											GameTutUI_TypeInfo->static_fields->kLeftStickSeq = pSVar5;
																											thunk_FUN_180331db0(&GameTutUI_TypeInfo->static_fields->kLeftStickSeq,pSVar5);
																											pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0xc);
																											if (pSVar5 == (System_String_array *)0x0) goto LAB_1807271d8;
																											if (*(int *)&pSVar5->max_length != 0) {
																												pSVar5->m_Items[0] = "rightstick_left";
																												thunk_FUN_180331db0(pSVar5->m_Items);
																												if (1 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[1] = "rightstick_left";
																													thunk_FUN_180331db0(pSVar5->m_Items + 1);
																													if (2 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[2] = "rightstick_left";
																														thunk_FUN_180331db0(pSVar5->m_Items + 2);
																														if (3 < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[3] = "rightstick_upleft";
																															thunk_FUN_180331db0(pSVar5->m_Items + 3);
																															if (4 < *(uint *)&pSVar5->max_length) {
																																pSVar5->m_Items[4] = "rightstick_up";
																																thunk_FUN_180331db0(pSVar5->m_Items + 4);
																																if (5 < *(uint *)&pSVar5->max_length) {
																																	pSVar5->m_Items[5] = "rightstick_upright";
																																	thunk_FUN_180331db0(pSVar5->m_Items + 5);
																																	if (6 < *(uint *)&pSVar5->max_length) {
																																		pSVar5->m_Items[6] = "rightstick_right";
																																		thunk_FUN_180331db0(pSVar5->m_Items + 6);
																										if (7 < *(uint *)&pSVar5->max_length) {
																											pSVar5->m_Items[7] = "rightstick_right";
																											thunk_FUN_180331db0(pSVar5->m_Items + 7);
																											if (8 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[8] = "rightstick_right";
																												thunk_FUN_180331db0(pSVar5->m_Items + 8);
																												if (9 < *(uint *)&pSVar5->max_length) {
																													pSVar5->m_Items[9] = "rightstick_upright";
																													thunk_FUN_180331db0(pSVar5->m_Items + 9);
																													if (10 < *(uint *)&pSVar5->max_length) {
																														pSVar5->m_Items[10] = "rightstick_up";
																														thunk_FUN_180331db0(pSVar5->m_Items + 10);
																														if (0xb < *(uint *)&pSVar5->max_length) {
																															pSVar5->m_Items[0xb] = "rightstick_upleft";
																															thunk_FUN_180331db0(pSVar5->m_Items + 0xb);
																															GameTutUI_TypeInfo->static_fields->kRightStickSeq = pSVar5;
																															if (_DAT_183459b48 != 0) {
																																uVar6 = (uint)((ulonglong) &GameTutUI_TypeInfo->static_fields->kRightStickSeq >> 0xc);
																																puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
																																do {
																																	uVar3 = *puVar1;
																																	LOCK();
																																	uVar2 = *puVar1;
																																	if (uVar3 == uVar2) {
																																		*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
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
										}
									}
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5700();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GameTutUI.<_MoveToSide>d__23 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 323
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GameTutUI <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private Vector2 <startAnchors>5__3; // 0x24
	private Vector2 <startPivot>5__4; // 0x2C
	private Vector2 <startAnchoredPos>5__5; // 0x34
	private Vector2 <startTxtAnchoredPos>5__6; // 0x3C
	private Vector2 <startXfmSize>5__7; // 0x44
	private Vector2 <tgtAnchors>5__8; // 0x4C
	private Vector2 <tgtPivot>5__9; // 0x54
	private Vector2 <tgtAnchoredPos>5__10; // 0x5C
	private Vector2 <tgtTxtAnchoredPos>5__11; // 0x64
	private Vector2 <tgtXfmSize>5__12; // 0x6C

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

	// RVA: 0x739170 Offset: 0x738570 VA: 0x180739170 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameTutUI_<_MoveToSide>d__23__MoveNext(GameTutUI___MoveToSide_d__23_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int iVar1;
		GameTutUI_o *pGVar2;
		SlidingPanel_o *pSVar3;
		TextSizeRectFitter_o *pTVar4;
		TMPro_TextMeshProUGUI_o *pTVar5;
		InputMgr_o *pIVar6;
		GameMgr_o *pGVar7;
		TimeMgr_o *__this_00;
		code *pcVar8;
		UnityEngine_Vector2_o anchorMin;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o anchorMax;
		UnityEngine_Vector2_o value_00;
		UnityEngine_Vector2_o value_01;
		UnityEngine_Vector2_o value_02;
		UnityEngine_Vector2_o value_03;
		UnityEngine_Vector2_o value_04;
		UnityEngine_Vector2_o value_05;
		UnityEngine_Vector2_o value_06;
		UnityEngine_Vector2_o anchorMin_00;
		undefined uVar9;
		int32_t iVar10;
		UnityEngine_Vector2_o UVar11;
		UnityEngine_RectTransform_o *pUVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		float fStackX_8;
		float fStackX_c;

		if (DAT_18344355d == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0();
			DAT_18344355d = '\x01';
		}
		iVar1 = this->__1__state;
		pGVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (pGVar2 == (GameTutUI_o *)0x0) goto LAB_1807398ec;
			pGVar2->super._isAnimating = true;
			fVar13 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar13;
			pSVar3 = pGVar2->super.Panel;
			if ((pSVar3 == (SlidingPanel_o *)0x0) || (pUVar12 = pSVar3->Xfm, pUVar12 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1807398ec;
			UVar11 = UnityEngine_RectTransform__get_anchorMin(pUVar12);
			fStackX_8 = UVar11.x;
			fStackX_c = UVar11.y;
			this->_startAnchors_5__3.x = fStackX_8;
			this->_startAnchors_5__3.y = fStackX_c;
			pSVar3 = pGVar2->super.Panel;
			if ((pSVar3 == (SlidingPanel_o *)0x0) || (pUVar12 = pSVar3->Xfm, pUVar12 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1807398ec;
			UVar11 = UnityEngine_RectTransform__get_pivot(pUVar12);
			fStackX_8 = UVar11.x;
			fStackX_c = UVar11.y;
			this->_startPivot_5__4.x = fStackX_8;
			this->_startPivot_5__4.y = fStackX_c;
			pSVar3 = pGVar2->super.Panel;
			if ((pSVar3 == (SlidingPanel_o *)0x0) || (pUVar12 = pSVar3->Xfm, pUVar12 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1807398ec;
			UVar11 = UnityEngine_RectTransform__get_anchoredPosition(pUVar12);
			fStackX_8 = UVar11.x;
			fStackX_c = UVar11.y;
			this->_startAnchoredPos_5__5.x = fStackX_8;
			this->_startAnchoredPos_5__5.y = fStackX_c;
			pTVar4 = pGVar2->TxtFitter;
			if ((pTVar4 == (TextSizeRectFitter_o *)0x0) || ((pTVar5 = pTVar4->TgtText, pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0 || (pUVar12 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar5),pUVar12 == (UnityEngine_RectTransform_o *)0x0)))) goto LAB_1807398ec;
			UVar11 = UnityEngine_RectTransform__get_anchoredPosition(pUVar12);
			fStackX_8 = UVar11.x;
			fStackX_c = UVar11.y;
			this->_startTxtAnchoredPos_5__6.x = fStackX_8;
			this->_startTxtAnchoredPos_5__6.y = fStackX_c;
			pSVar3 = pGVar2->super.Panel;
			if ((pSVar3 == (SlidingPanel_o *)0x0) || (pUVar12 = pSVar3->Xfm, pUVar12 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1807398ec;
			UVar11 = UnityEngine_RectTransform__get_sizeDelta(pUVar12);
			fStackX_8 = UVar11.x;
			fStackX_c = UVar11.y;
			this->_startXfmSize_5__7.x = fStackX_8;
			this->_startXfmSize_5__7.y = fStackX_c;
			pIVar6 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar6 == (InputMgr_o *)0x0) goto LAB_1807398ec;
			if (pIVar6->LastControlType == 2) {
				this->_tgtAnchors_5__8.fields = (UnityEngine_Vector2_Fields)0x0;
				this->_tgtPivot_5__9.fields = (UnityEngine_Vector2_Fields)0x0;
				this->_tgtAnchoredPos_5__10.x = 20.0;
				this->_tgtAnchoredPos_5__10.y = 40.0;
				if (DAT_183441d87 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_183441d87 = '\x01';
				}
			}
			else {
				this->_tgtAnchors_5__8.x = 1.0;
				this->_tgtAnchors_5__8.y = 0.5;
				this->_tgtPivot_5__9.x = 1.0;
				this->_tgtPivot_5__9.y = 0.5;
				this->_tgtAnchoredPos_5__10.x = -20.0;
				this->_tgtAnchoredPos_5__10.y = 0.0;
				if (DAT_183441d87 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_183441d87 = '\x01';
					fVar13 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
					this->_tgtTxtAnchoredPos_5__11.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
					this->_tgtTxtAnchoredPos_5__11.y = fVar13;
					fVar13 = this->_startXfmSize_5__7.y;
					this->_tgtXfmSize_5__12.x = this->_startXfmSize_5__7.x;
					this->_tgtXfmSize_5__12.y = fVar13 - 50.0;
					goto LAB_18073948d;
				}
			}
			fVar13 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
			this->_tgtTxtAnchoredPos_5__11.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
			this->_tgtTxtAnchoredPos_5__11.y = fVar13;
			fVar13 = this->_startXfmSize_5__7.y;
			this->_tgtXfmSize_5__12.x = this->_startXfmSize_5__7.x;
			this->_tgtXfmSize_5__12.y = fVar13 - 50.0;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
	LAB_18073948d:
		fVar13 = UnityEngine_Time__get_time();
		if (fVar13 - this->_startTime_5__2 < 0.2) {
			fVar14 = UnityEngine_Time__get_time();
			fVar13 = this->_startAnchors_5__3.x;
			fVar16 = this->_startAnchors_5__3.y;
			fVar14 = (fVar14 - this->_startTime_5__2) / 0.2;
			if (fVar14 < 0.0) {
				fVar15 = 0.0;
			}
			else {
				fVar15 = fVar14;
				if (1.0 < fVar14) {
					fVar15 = 1.0;
				}
			}
			fVar13 = (this->_tgtAnchors_5__8.x - fVar13) * fVar15 + fVar13;
			fVar16 = (this->_tgtAnchors_5__8.y - fVar16) * fVar15 + fVar16;
			if ((pGVar2 != (GameTutUI_o *)0x0) && (pSVar3 = pGVar2->super.Panel, pSVar3 != (SlidingPanel_o *)0x0)) {
				UVar11.y = fVar16;
				UVar11.x = fVar13;
				anchorMin.y = fVar16;
				anchorMin.x = fVar13;
				SlidingPanel__ChangeAnchors(pSVar3,anchorMin,UVar11);
				pSVar3 = pGVar2->super.Panel;
				if (pSVar3 != (SlidingPanel_o *)0x0) {
					pUVar12 = pSVar3->Xfm;
					fVar13 = this->_startPivot_5__4.x;
					fVar16 = this->_startPivot_5__4.y;
					if (fVar14 < 0.0) {
						fVar15 = 0.0;
					}
					else {
						fVar15 = fVar14;
						if (1.0 < fVar14) {
							fVar15 = 1.0;
						}
					}
					if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
						value_04.y = (this->_tgtPivot_5__9.y - fVar16) * fVar15 + fVar16;
						value_04.x = (this->_tgtPivot_5__9.x - fVar13) * fVar15 + fVar13;
						UnityEngine_RectTransform__set_pivot(pUVar12,value_04);
						pSVar3 = pGVar2->super.Panel;
						if (pSVar3 != (SlidingPanel_o *)0x0) {
							pUVar12 = pSVar3->Xfm;
							fVar13 = this->_startAnchoredPos_5__5.x;
							fVar16 = this->_startAnchoredPos_5__5.y;
							if (fVar14 < 0.0) {
								fVar15 = 0.0;
							}
							else {
								fVar15 = fVar14;
								if (1.0 < fVar14) {
									fVar15 = 1.0;
								}
							}
							if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
								value_05.y = (this->_tgtAnchoredPos_5__10.y - fVar16) * fVar15 + fVar16;
								value_05.x = (this->_tgtAnchoredPos_5__10.x - fVar13) * fVar15 + fVar13;
								UnityEngine_RectTransform__set_anchoredPosition(pUVar12,value_05);
								pTVar4 = pGVar2->TxtFitter;
								if ((pTVar4 != (TextSizeRectFitter_o *)0x0) && (pTVar5 = pTVar4->TgtText, pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0)) {
									pUVar12 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar5);
									fVar13 = this->_startTxtAnchoredPos_5__6.x;
									fVar16 = this->_startTxtAnchoredPos_5__6.y;
									if (fVar14 < 0.0) {
										fVar15 = 0.0;
									}
									else {
										fVar15 = fVar14;
										if (1.0 < fVar14) {
											fVar15 = 1.0;
										}
									}
									if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
										value_06.y = (this->_tgtTxtAnchoredPos_5__11.y - fVar16) * fVar15 + fVar16;
										value_06.x = (this->_tgtTxtAnchoredPos_5__11.x - fVar13) * fVar15 + fVar13;
										UnityEngine_RectTransform__set_anchoredPosition(pUVar12,value_06);
										pSVar3 = pGVar2->super.Panel;
										if (pSVar3 != (SlidingPanel_o *)0x0) {
											pUVar12 = pSVar3->Xfm;
											fVar13 = this->_startXfmSize_5__7.x;
											fVar16 = this->_startXfmSize_5__7.y;
											if (fVar14 < 0.0) {
												fVar14 = 0.0;
											}
											else if (1.0 < fVar14) {
												fVar14 = 1.0;
											}
											if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
												value.y = (this->_tgtXfmSize_5__12.y - fVar16) * fVar14 + fVar16;
												value.x = (this->_tgtXfmSize_5__12.x - fVar13) * fVar14 + fVar13;
												UnityEngine_RectTransform__set_sizeDelta(pUVar12,value);
												this->__1__state = 1;
												this->__2__current = 0.0;
												return true;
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
		else if (pGVar2 != (GameTutUI_o *)0x0) {
			pSVar3 = pGVar2->super.Panel;
			fVar13 = this->_tgtAnchors_5__8.y;
			if (pSVar3 != (SlidingPanel_o *)0x0) {
				anchorMax.y = fVar13;
				anchorMax.x = this->_tgtAnchors_5__8.x;
				anchorMin_00.y = fVar13;
				anchorMin_00.x = this->_tgtAnchors_5__8.x;
				SlidingPanel__ChangeAnchors(pSVar3,anchorMin_00,anchorMax);
				pSVar3 = pGVar2->super.Panel;
				if (pSVar3 != (SlidingPanel_o *)0x0) {
					pUVar12 = pSVar3->Xfm;
					if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
						value_00.y = this->_tgtPivot_5__9.y;
						value_00.x = this->_tgtPivot_5__9.x;
						UnityEngine_RectTransform__set_pivot(pUVar12,value_00);
						pSVar3 = pGVar2->super.Panel;
						if (pSVar3 != (SlidingPanel_o *)0x0) {
							pUVar12 = pSVar3->Xfm;
							if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
								value_01.y = this->_tgtAnchoredPos_5__10.y;
								value_01.x = this->_tgtAnchoredPos_5__10.x;
								UnityEngine_RectTransform__set_anchoredPosition(pUVar12,value_01);
								pTVar4 = pGVar2->TxtFitter;
								if ((pTVar4 != (TextSizeRectFitter_o *)0x0) && (pTVar5 = pTVar4->TgtText, pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0)) {
									pUVar12 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar5);
									if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
										value_02.y = this->_tgtTxtAnchoredPos_5__11.y;
										value_02.x = this->_tgtTxtAnchoredPos_5__11.x;
										UnityEngine_RectTransform__set_anchoredPosition(pUVar12,value_02);
										pSVar3 = pGVar2->super.Panel;
										if (pSVar3 != (SlidingPanel_o *)0x0) {
											pUVar12 = pSVar3->Xfm;
											if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
												value_03.y = this->_tgtXfmSize_5__12.y;
												value_03.x = this->_tgtXfmSize_5__12.x;
												UnityEngine_RectTransform__set_sizeDelta(pUVar12,value_03);
												pGVar2->super._isAnimating = false;
												iVar10 = SceneMgr__GetCurScene();
												if (iVar10 == 3) {
													pGVar7 = GameMgr_TypeInfo->static_fields->I;
													if (pGVar7 == (GameMgr_o *)0x0) goto LAB_1807398ec;
													if (pGVar7->CurState == 0) {
														__this_00 = TimeMgr_TypeInfo->static_fields->I;
														if (__this_00 == (TimeMgr_o *)0x0) goto LAB_1807398ec;
														TimeMgr__SetGameSpeed(__this_00,PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed);
													}
												}
												return false;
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
	LAB_1807398ec:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar9 = (*pcVar8)();
		return (bool)uVar9;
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
	// RVA: 0x739900 Offset: 0x738D00 VA: 0x180739900 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameTutUI_<_MoveToSide>d__23__System_Collections_IEnumerator_Reset(GameTutUI___MoveToSide_d__23_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameTutUI_<_MoveToSide>d__23_System_Collections_IEnumerator_Reset__);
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
private sealed class GameTutUI.<_UpdateLeftStick>d__26 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 324
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GameTutUI <>4__this; // 0x18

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

	// RVA: 0x739940 Offset: 0x738D40 VA: 0x180739940 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameTutUI_<_UpdateLeftStick>d__26__MoveNext(GameTutUI___UpdateLeftStick_d__26_o *this, MethodInfo *method)
		int iVar1;
		GameTutUI_o *pGVar2;
		System_String_array *pSVar3;
		I2_Loc_LocalizationParamsManager_o *__this_00;
		code *pcVar4;
		undefined uVar5;
		System_String_o *ParamValue;
		uint uVar6;
		float fVar7;

		if (DAT_18344355e == '\0') {
			FUN_1802b54c0(&GameTutUI_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_1830/*"btn"*/);
			FUN_1802b54c0(&StringLiteral_17094/*"<size=200%><sprite name="*/);
			FUN_1802b54c0();
			DAT_18344355e = '\x01';
		}
		iVar1 = this->__1__state;
		pGVar2 = this->__4__this;
		if ((iVar1 != 0) && (iVar1 != 1)) {
			return false;
		}
		this->__1__state = -1;
		fVar7 = UnityEngine_Time__get_time();
		pSVar3 = GameTutUI_TypeInfo->static_fields->kLeftStickSeq;
		if ((pSVar3 != (System_String_array *)0x0) && (pGVar2 != (GameTutUI_o *)0x0)) {
			__this_00 = pGVar2->ParamsLoc;
			uVar6 = (int)(fVar7 * 15.0) % *(int *)&pSVar3->max_length;
			if (*(uint *)&pSVar3->max_length <= uVar6) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				uVar5 = (*pcVar4)();
				return (bool)uVar5;
			}
			ParamValue = System_String__Concat("<size=200%><sprite name=",pSVar3->m_Items[(int)uVar6],"></size>");
			if (__this_00 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
				I2_Loc_LocalizationParamsManager__SetParameterValue(__this_00,"btn",ParamValue,true);
				fVar7 = MEC_Timing__WaitForSeconds(0.06666667);
				this->__2__current = fVar7;
				this->__1__state = 1;
				return true;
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
	// RVA: 0x739AC0 Offset: 0x738EC0 VA: 0x180739AC0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameTutUI_<_UpdateLeftStick>d__26__System_Collections_IEnumerator_Reset(GameTutUI___UpdateLeftStick_d__26_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameTutUI_<_UpdateLeftStick>d__26_System_Collections_IEnumerator_Reset__);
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
private sealed class GameTutUI.<_UpdateRightStick>d__28 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 325
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GameTutUI <>4__this; // 0x18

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

	// RVA: 0x739B00 Offset: 0x738F00 VA: 0x180739B00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameTutUI_<_UpdateRightStick>d__28__MoveNext(GameTutUI___UpdateRightStick_d__28_o *this, MethodInfo *method)
		int iVar1;
		GameTutUI_o *pGVar2;
		System_String_array *pSVar3;
		I2_Loc_LocalizationParamsManager_o *__this_00;
		code *pcVar4;
		undefined uVar5;
		System_String_o *ParamValue;
		uint uVar6;
		float fVar7;

		if (DAT_18344355f == '\0') {
			FUN_1802b54c0(&GameTutUI_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18099/*"aim"*/);
			FUN_1802b54c0(&StringLiteral_17094/*"<size=200%><sprite name="*/);
			FUN_1802b54c0();
			DAT_18344355f = '\x01';
		}
		iVar1 = this->__1__state;
		pGVar2 = this->__4__this;
		if ((iVar1 != 0) && (iVar1 != 1)) {
			return false;
		}
		this->__1__state = -1;
		fVar7 = UnityEngine_Time__get_time();
		pSVar3 = GameTutUI_TypeInfo->static_fields->kRightStickSeq;
		if ((pSVar3 != (System_String_array *)0x0) && (pGVar2 != (GameTutUI_o *)0x0)) {
			__this_00 = pGVar2->ParamsLoc;
			uVar6 = (int)(fVar7 * 15.0) % *(int *)&pSVar3->max_length;
			if (*(uint *)&pSVar3->max_length <= uVar6) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				uVar5 = (*pcVar4)();
				return (bool)uVar5;
			}
			ParamValue = System_String__Concat("<size=200%><sprite name=",pSVar3->m_Items[(int)uVar6],"></size>");
			if (__this_00 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
				I2_Loc_LocalizationParamsManager__SetParameterValue(__this_00,"aim",ParamValue,true);
				fVar7 = MEC_Timing__WaitForSeconds(0.06666667);
				this->__2__current = fVar7;
				this->__1__state = 1;
				return true;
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
	// RVA: 0x739C80 Offset: 0x739080 VA: 0x180739C80 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameTutUI_<_UpdateRightStick>d__28__System_Collections_IEnumerator_Reset(GameTutUI___UpdateRightStick_d__28_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameTutUI_<_UpdateRightStick>d__28_System_Collections_IEnumerator_Reset__);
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
private sealed class GameTutUI.<_WaitAndResize>d__21 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 326
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GameTutUI <>4__this; // 0x18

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

	// RVA: 0x739CC0 Offset: 0x7390C0 VA: 0x180739CC0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameTutUI_<_WaitAndResize>d__21__MoveNext(GameTutUI___WaitAndResize_d__21_o *this, MethodInfo *method)
		int iVar1;
		GameTutUI_o *pGVar2;
		TextSizeRectFitter_o *__this_00;
		CoolButton_o *pCVar3;
		UnityEngine_UI_Graphic_o *__this_01;
		code *pcVar4;
		undefined uVar5;
		UnityEngine_RectTransform_o *__this_02;

		iVar1 = this->__1__state;
		pGVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		if (iVar1 != 1) {
			return false;
		}
		this->__1__state = -1;
		if ((pGVar2 != (GameTutUI_o *)0x0) && (__this_00 = pGVar2->TxtFitter, __this_00 != (TextSizeRectFitter_o *)0x0)) {
			TextSizeRectFitter__Resize(__this_00);
			pCVar3 = pGVar2->BtnClose;
			if ((pCVar3 != (CoolButton_o *)0x0) && ((__this_01 = pCVar3->ImgBackground, __this_01 != (UnityEngine_UI_Graphic_o *)0x0 && (__this_02 = UnityEngine_UI_Graphic__get_rectTransform(__this_01),__this_02 != (UnityEngine_RectTransform_o *)0x0)))) {
				UnityEngine_RectTransform__set_anchoredPosition(__this_02,(UnityEngine_Vector2_o)0x41a0000000000000);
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
	// RVA: 0x739D60 Offset: 0x739160 VA: 0x180739D60 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameTutUI_<_WaitAndResize>d__21__System_Collections_IEnumerator_Reset(GameTutUI___WaitAndResize_d__21_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameTutUI_<_WaitAndResize>d__21_System_Collections_IEnumerator_Reset__);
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
