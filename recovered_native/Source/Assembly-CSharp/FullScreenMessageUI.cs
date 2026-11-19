// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FullScreenMessageUI（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class FullScreenMessageUI : OverlayUI // TypeDefIndex: 1029
{
	// Fields
	public static FullScreenMessageUI I; // 0x0
	public Image ImgVoidBackground; // 0x120
	private float _bgTime; // 0x128
	public FullScreenMessageType Type; // 0x12C
	public CoolButton BtnDemoWishlist; // 0x130
	public Localize LocDemoWishlist; // 0x138
	public CoolButton BtnDemoDiscord; // 0x140
	public Localize LocDemoDiscord; // 0x148
	public CoolButton BtnDemoContinue; // 0x150
	public Localize LocDemoContinue; // 0x158
	public Localize LocTitle; // 0x160
	public Localize LocMessage; // 0x168
	public CanvasGroup CvsGrpLoading; // 0x170
	public RectTransform WrapperLoadingCircles; // 0x178
	private CoroutineHandle _loadAnim; // 0x180
	private bool _cancelLoading; // 0x184

	// Methods

	// RVA: 0x51C6D0 Offset: 0x51BAD0 VA: 0x18051C6D0
	private void Awake()
	{
		// Ghidra: void FullScreenMessageUI__Awake(FullScreenMessageUI_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		UnityEngine_UI_Image_o *pUVar2;
		code *pcVar3;
		System_Action_o *pSVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		UnityEngine_Material_o *pUVar7;
		UnityEngine_Material_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;

		if (DAT_183442649 == '\0') {
			FUN_1802b54c0(&Method_FullScreenMessageUI_OnContinueClicked__);
			FUN_1802b54c0(&Method_FullScreenMessageUI_OnDiscordClicked__);
			FUN_1802b54c0(&Method_FullScreenMessageUI_OnWishlistClicked__);
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15747/*"_StarsOpacity"*/);
			DAT_183442649 = '\x01';
		}
		pCVar1 = this->BtnDemoWishlist;
		if (pCVar1 != (CoolButton_o *)0x0) {
			pDVar6 = pCVar1->OnClicked;
			pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_FullScreenMessageUI_OnWishlistClicked__);
			pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
			pDVar9 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar6 = pDVar9;
			if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar8 = pDVar9;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar8 = pDVar5;
				}
				if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pCVar1->OnClicked = pDVar8;
				if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar6 = pDVar5;
				}
				if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar6);
			pCVar1 = this->BtnDemoDiscord;
			if (pCVar1 != (CoolButton_o *)0x0) {
				pDVar6 = pCVar1->OnClicked;
				pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_FullScreenMessageUI_OnDiscordClicked__);
				pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
				pDVar6 = pDVar9;
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar8 = pDVar9;
					if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar8 = pDVar5;
					}
					if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar5);
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					pCVar1->OnClicked = pDVar8;
					if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar6 = pDVar5;
					}
					if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
				}
				thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar6);
				pCVar1 = this->BtnDemoContinue;
				if (pCVar1 != (CoolButton_o *)0x0) {
					pDVar6 = pCVar1->OnClicked;
					pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar4,(Il2CppObject *)this,(intptr_t)Method_FullScreenMessageUI_OnContinueClicked__);
					pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4);
					if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar5 = pDVar9;
						if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar5 = pDVar6;
						}
						if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar6);
							pcVar3 = (code *)swi(3);
							(*pcVar3)();
							return;
						}
						pCVar1->OnClicked = pDVar5;
						if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar9 = pDVar6;
						}
						if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar6);
							pcVar3 = (code *)swi(3);
							(*pcVar3)();
							return;
						}
					}
					thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar9);
					pUVar2 = this->ImgVoidBackground;
					if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
						pUVar7 = (UnityEngine_Material_o *)pUVar2->get_material() /*virtual slot 32*/;
						__this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
						UnityEngine_Material___ctor(__this_00,pUVar7);
						pUVar2->set_material(__this_00) /*virtual slot 33*/;
						pUVar2 = this->ImgVoidBackground;
						if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
							pUVar7 = (UnityEngine_Material_o *)pUVar2->get_material() /*virtual slot 32*/;
							if (pUVar7 != (UnityEngine_Material_o *)0x0) {
								UnityEngine_Material__SetFloat(pUVar7,"_StarsOpacity",0.2);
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

	// RVA: 0x51C690 Offset: 0x51BA90 VA: 0x18051C690 Slot: 24
	public override void Activate()
	{
		// Ghidra: void FullScreenMessageUI__Activate(FullScreenMessageUI_o *this, MethodInfo *method)
		UnityEngine_CanvasGroup_o *__this_00;
		code *pcVar1;
		UnityEngine_GameObject_o *__this_01;

		OverlayUI__Activate((OverlayUI_o *)this);
		__this_00 = this->CvsGrpLoading;
		if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_01,false);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x51CB20 Offset: 0x51BF20 VA: 0x18051CB20 Slot: 38
	protected override void MyUpdate()
	{
		// Ghidra: void FullScreenMessageUI__MyUpdate(FullScreenMessageUI_o *this, MethodInfo *method)
		float fVar1;
		UnityEngine_UI_Image_o *pUVar2;
		code *pcVar3;
		UnityEngine_Material_o *__this_00;
		float fVar4;

		if (DAT_18344264a == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14326/*"_CustomTime"*/);
			DAT_18344264a = '\x01';
		}
		OverlayUI__MyUpdate((OverlayUI_o *)this);
		if (PlayerPrefsMgr_TypeInfo->static_fields->sDisableSwirling == false) {
			fVar1 = this->_bgTime;
			fVar4 = UnityEngine_Time__get_deltaTime();
			pUVar2 = this->ImgVoidBackground;
			this->_bgTime = fVar4 * 0.1 + fVar1;
			if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
				__this_00 = (UnityEngine_Material_o *)pUVar2->get_material() /*virtual slot 32*/;
				if (__this_00 != (UnityEngine_Material_o *)0x0) {
					UnityEngine_Material__SetFloat(__this_00,"_CustomTime",this->_bgTime);
					return;
				}
			}
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		return;
	}

	// RVA: 0x51C4B0 Offset: 0x51B8B0 VA: 0x18051C4B0
	public void ActivateOutOfTime()
	{
		// Ghidra: void FullScreenMessageUI__ActivateOutOfTime(FullScreenMessageUI_o *this, MethodInfo *method)
		I2_Loc_Localize_o *__this_00;
		code *pcVar1;

		if (DAT_18344264b == '\0') {
			FUN_1802b54c0(&StringLiteral_10746/*"event_demo_out_of_time"*/);
			DAT_18344264b = '\x01';
		}
		this->Activate() /*virtual slot 24*/;
		__this_00 = this->LocMessage;
		this->Type = 0;
		if (__this_00 != (I2_Loc_Localize_o *)0x0) {
			I2_Loc_Localize__SetTerm__ICF2(__this_00,"event_demo_out_of_time");
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x51C520 Offset: 0x51B920 VA: 0x18051C520
	public void ActivateRisenBallbylon()
	{
		// Ghidra: void FullScreenMessageUI__ActivateRisenBallbylon(FullScreenMessageUI_o *this, MethodInfo *method)
		FullScreenMessageUI__ActivateUnlockFullGameInternal(this,2);
		return;
	}

	// RVA: 0x51C680 Offset: 0x51BA80 VA: 0x18051C680
	public void ActivateUnlockFullGame()
	{
		// Ghidra: void FullScreenMessageUI__ActivateUnlockFullGame(FullScreenMessageUI_o *this, MethodInfo *method)
		FullScreenMessageUI__ActivateUnlockFullGameInternal(this,1);
		return;
	}

	// RVA: 0x51C530 Offset: 0x51B930 VA: 0x18051C530
	public void ActivateUnlockFullGameInternal(FullScreenMessageType t)
	{
		// Ghidra: void FullScreenMessageUI__ActivateUnlockFullGameInternal(FullScreenMessageUI_o *this, int32_t t, MethodInfo *method)
		I2_Loc_Localize_o *pIVar1;
		code *pcVar2;
		System_String_o *primary;
		UnityEngine_RectTransform_o *__this_00;

		if (DAT_18344264c == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&StringLiteral_6770/*"Unlock Full Game"*/);
			FUN_1802b54c0(&StringLiteral_1074/*"mobile_full_game_desc"*/);
			FUN_1802b54c0(&StringLiteral_8348/*"Risen Ballbylon DLC"*/);
			FUN_1802b54c0(&StringLiteral_6775/*"risen_ballbylon_game_desc"*/);
			DAT_18344264c = '\x01';
		}
		this->Activate() /*virtual slot 24*/;
		pIVar1 = this->LocTitle;
		this->Type = t;
		if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
			if (t == 1) {
				I2_Loc_Localize__SetTerm__ICF2(pIVar1,"Unlock Full Game");
				pIVar1 = this->LocMessage;
				primary = "mobile_full_game_desc";
			}
			else {
				I2_Loc_Localize__SetTerm__ICF2(pIVar1,"Risen Ballbylon DLC");
				pIVar1 = this->LocMessage;
				primary = "risen_ballbylon_game_desc";
			}
			if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
				I2_Loc_Localize__SetTerm__ICF2(pIVar1,primary);
				pIVar1 = this->LocMessage;
				if ((pIVar1 != (I2_Loc_Localize_o *)0x0) && (__this_00 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pIVar1,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__),__this_00 != (UnityEngine_RectTransform_o *)0x0)) {
					UnityEngine_RectTransform__set_anchoredPosition(__this_00,(UnityEngine_Vector2_o)0xc296000000000000);
					UnityEngine_RectTransform__set_sizeDelta(__this_00,(UnityEngine_Vector2_o)0x42c8000000000000);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x51CA30 Offset: 0x51BE30 VA: 0x18051CA30 Slot: 25
	public override void Deactivate()
	{
		// Ghidra: void FullScreenMessageUI__Deactivate(FullScreenMessageUI_o *this, MethodInfo *method)
		MainMenuUI_o *pMVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_18344264d == '\0') {
			FUN_1802b54c0(&MainMenuUI_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344264d = '\x01';
		}
		OverlayUI__Deactivate((OverlayUI_o *)this);
		if ((this->Type == 1) || (this->Type == 2)) {
			pMVar1 = MainMenuUI_TypeInfo->static_fields->I;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pMVar1 = MainMenuUI_TypeInfo->static_fields->I;
				if (pMVar1 != (MainMenuUI_o *)0x0) {
					MainMenuUI__FadeCanvasGroup(pMVar1,0.2,1.0);
					pMVar1 = MainMenuUI_TypeInfo->static_fields->I;
					if (pMVar1 != (MainMenuUI_o *)0x0) {
						MainMenuUI__SetBtnsEnabled(pMVar1,true);
						return;
					}
				}
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnFullGameUnlocked()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnDLCUnlocked(DLCId dlc)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnPurchaseFailed(int code)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnRestoreFailed()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x51CD20 Offset: 0x51C120 VA: 0x18051CD20 Slot: 29
	protected override void OnEntryPct(float pct)
	{
		// Ghidra: void FullScreenMessageUI__OnEntryPct(FullScreenMessageUI_o *this, float pct, MethodInfo *method)
		UnityEngine_CanvasGroup_o *pUVar1;
		UnityEngine_UI_Image_o *pUVar2;
		code *pcVar3;
		undefined8 uStack_18;
		longlong lStack_10;

		if (pct < 0.5) {
			pUVar2 = this->super.ShadowUnderlay;
			if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
				uStack_18 = 0;
				lStack_10 = (ulonglong)(uint)(pct * 0.5) << 0x20;
				(*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,&uStack_18);
				pUVar1 = this->super.CvsGrp;
				if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
					UnityEngine_CanvasGroup__set_alpha(pUVar1,0.0);
					return;
				}
			}
		}
		else {
			pUVar1 = this->super.CvsGrp;
			if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
				UnityEngine_CanvasGroup__set_alpha(pUVar1,(pct - 0.5) + (pct - 0.5));
				pUVar2 = this->super.ShadowUnderlay;
				if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
					uStack_18 = 0;
					lStack_10 = 0x3f80000000000000;
					pUVar2->set_color(&uStack_18) /*virtual slot 23*/;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x51CE10 Offset: 0x51C210 VA: 0x18051CE10
	private void OnWishlistClicked()
	{
		// Ghidra: void FullScreenMessageUI__OnWishlistClicked(FullScreenMessageUI_o *this, MethodInfo *method)
		if (DAT_18344264e == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14349/*"https://store.steampowered.com/app/2062430/BALL_x_PIT/"*/);
			DAT_18344264e = '\x01';
		}
		if ((this->Type != 1) && (this->Type != 2)) {
			UnityEngine_Application__OpenURL("https://store.steampowered.com/app/2062430/BALL_x_PIT/");
			return;
		}
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void CheatUnlockFullGame()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void TryBuyProduct()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x51CCA0 Offset: 0x51C0A0 VA: 0x18051CCA0
	private void OnDiscordClicked()
	{
		// Ghidra: void FullScreenMessageUI__OnDiscordClicked(FullScreenMessageUI_o *this, MethodInfo *method)
		if (DAT_18344264f == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14314/*"https://discord.gg/BALLxPIT"*/);
			DAT_18344264f = '\x01';
		}
		if ((this->Type != 1) && (this->Type != 2)) {
			UnityEngine_Application__OpenURL("https://discord.gg/BALLxPIT");
			return;
		}
		return;
	}

	// RVA: 0x51CC10 Offset: 0x51C010 VA: 0x18051CC10
	private void OnContinueClicked()
	{
		// Ghidra: void FullScreenMessageUI__OnContinueClicked(FullScreenMessageUI_o *this, MethodInfo *method)
		AudioMgr_o *__this_00;
		code *pcVar1;

		if (DAT_183442650 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10102/*"event:/music/Base"*/);
			DAT_183442650 = '\x01';
		}
		this->Deactivate() /*virtual slot 25*/;
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		if (__this_00 != (AudioMgr_o *)0x0) {
			AudioMgr__PlayMusic(__this_00,"event:/music/Base");
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x51CE90 Offset: 0x51C290 VA: 0x18051CE90
	private void RunLoading(float timeoutSecs = 10)
	{
		// Ghidra: void FullScreenMessageUI__RunLoading(FullScreenMessageUI_o *this, float timeoutSecs, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;
		bool bVar2;

		if (DAT_183442651 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442651 = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_loadAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		bVar2 = DAT_183442652 == '\0';
		this->_cancelLoading = false;
		if (bVar2) {
			FUN_1802b54c0(&FullScreenMessageUI_<_RunLoading>d__35_TypeInfo);
			DAT_183442652 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(FullScreenMessageUI_<_RunLoading>d__35_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		*(float *)&msg[2].klass = timeoutSecs;
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_loadAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(FullScreenMessageUI.<_RunLoading>d__35))]
	// RVA: 0x51CF60 Offset: 0x51C360 VA: 0x18051CF60
	private IEnumerator<float> _RunLoading(float timeoutSecs = 10)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * FullScreenMessageUI___RunLoading(FullScreenMessageUI_o *this, float timeoutSecs, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442652 == '\0') {
			FUN_1802b54c0(&FullScreenMessageUI_<_RunLoading>d__35_TypeInfo);
			DAT_183442652 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(FullScreenMessageUI_<_RunLoading>d__35_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = timeoutSecs;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x51CA20 Offset: 0x51BE20 VA: 0x18051CA20
	public void CancelLoading()
	{
		// Ghidra: void FullScreenMessageUI__CancelLoading(FullScreenMessageUI_o *this, MethodInfo *method)
		this->_cancelLoading = true;
		return;
	}

	// RVA: 0x51CFE0 Offset: 0x51C3E0 VA: 0x18051CFE0
	public void .ctor()
	{
		// Ghidra: void FullScreenMessageUI___ctor(FullScreenMessageUI_o *this, MethodInfo *method)
		if (DAT_183442653 == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_183442653 = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class FullScreenMessageUI.<_RunLoading>d__35 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1028
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public FullScreenMessageUI <>4__this; // 0x18
	public float timeoutSecs; // 0x20
	private float <startTime>5__2; // 0x24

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

	// RVA: 0x52ADD0 Offset: 0x52A1D0 VA: 0x18052ADD0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool FullScreenMessageUI_<_RunLoading>d__35__MoveNext(FullScreenMessageUI___RunLoading_d__35_o *this, MethodInfo *method)
		int iVar1;
		FullScreenMessageUI_o *pFVar2;
		UnityEngine_CanvasGroup_o *pUVar3;
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar4;
		undefined uVar5;
		UnityEngine_GameObject_o *pUVar6;
		System_Collections_Generic_IEnumerator_float__o *pSVar7;
		float fVar8;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183442654 == '\0') {
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_183442654 = '\x01';
		}
		iVar1 = this->__1__state;
		pFVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar8 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar8;
			if (((pFVar2 != (FullScreenMessageUI_o *)0x0) && (pUVar3 = pFVar2->CvsGrpLoading, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0)) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar6,true);
				pUVar3 = pFVar2->CvsGrpLoading;
				if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
					UnityEngine_CanvasGroup__set_alpha(pUVar3,0.0);
					pUVar3 = pFVar2->CvsGrpLoading;
					pSVar7 = UIUtl___FadeGroup(pUVar3,1.0,0.15);
					fVar8 = MECUtl__WaitUntilDone(pSVar7,0);
					this->__2__current = fVar8;
					this->__1__state = 1;
					return true;
				}
			}
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				fVar8 = UnityEngine_Time__get_time();
				this->_startTime_5__2 = fVar8;
			}
			else {
				if (iVar1 != 2) {
					if (iVar1 != 3) {
						return false;
					}
					this->__1__state = -1;
					if (((pFVar2 != (FullScreenMessageUI_o *)0x0) && (pUVar3 = pFVar2->CvsGrpLoading, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0)) && (pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3),pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar6,false);
						return false;
					}
					goto LAB_18052b02c;
				}
				this->__1__state = -1;
			}
			fVar8 = UnityEngine_Time__get_time();
			if (pFVar2 != (FullScreenMessageUI_o *)0x0) {
				if ((this->timeoutSecs <= fVar8 - this->_startTime_5__2) || (pFVar2->_cancelLoading != false)) {
					pUVar3 = pFVar2->CvsGrpLoading;
					pSVar7 = UIUtl___FadeGroup(pUVar3,0.0,0.15);
					fVar8 = MECUtl__WaitUntilDone(pSVar7,0);
					this->__2__current = fVar8;
					this->__1__state = 3;
					return true;
				}
				__this_00 = pFVar2->WrapperLoadingCircles;
				aUStack_28[0].z = UnityEngine_Time__get_time();
				aUStack_28[0].z = aUStack_28[0].z * 90.0;
				if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
					aUStack_28[0].x = 0.0;
					aUStack_28[0].y = 0.0;
					UnityEngine_Transform__set_localEulerAngles((UnityEngine_Transform_o *)__this_00,aUStack_28);
					this->__1__state = 2;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	LAB_18052b02c:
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
	// RVA: 0x52B040 Offset: 0x52A440 VA: 0x18052B040 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void FullScreenMessageUI_<_RunLoading>d__35__System_Collections_IEnumerator_Reset(FullScreenMessageUI___RunLoading_d__35_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_FullScreenMessageUI_<_RunLoading>d__35_System_Collections_IEnumerator_Reset__);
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
