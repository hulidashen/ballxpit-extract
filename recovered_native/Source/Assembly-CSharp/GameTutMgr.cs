// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GameTutMgr（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GameTutMgr : MonoBehaviour // TypeDefIndex: 322
{
	// Fields
	public static GameTutMgr I; // 0x0
	public GameTutType CurTut; // 0x20
	private bool _pressedCurBtn; // 0x24
	private bool _didMoveHorizontal; // 0x25
	private bool _didMoveVertical; // 0x26
	private bool _didAim; // 0x27
	private bool _didShoot; // 0x28
	private float _showTime; // 0x2C
	private CoroutineHandle _curAnim; // 0x30

	// Methods

	// RVA: 0x7196B0 Offset: 0x718AB0 VA: 0x1807196B0
	private void Awake()
	{
		// Ghidra: void GameTutMgr__Awake(GameTutMgr_o *this, MethodInfo *method)
		if (DAT_183443548 == '\0') {
			FUN_1802b54c0(&GameTutMgr_TypeInfo);
			DAT_183443548 = '\x01';
		}
		GameTutMgr_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(GameTutMgr_TypeInfo->static_fields,this);
		this->CurTut = 0xd;
		return;
	}

	// RVA: 0x719A60 Offset: 0x718E60 VA: 0x180719A60
	private void Start()
	{
		// Ghidra: void GameTutMgr__Start(GameTutMgr_o *this, MethodInfo *method)
		GameMgr_o *pGVar1;
		code *pcVar2;
		bool bVar3;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;

		if (DAT_183443549 == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Method_GameTutMgr_OnGameStateChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183443549 = '\x01';
		}
		bVar3 = GameTutMgr__IsSeen(this,0);
		if (((bVar3) && (bVar3 = GameTutMgr__IsSeen(this,0xc), bVar3)) && (bVar3 = GameTutMgr__IsSeen(this,7), bVar3)) {
			return;
		}
		GameTutMgr__Show(this,0,false);
		pGVar1 = GameMgr_TypeInfo->static_fields->I;
		if (pGVar1 == (GameMgr_o *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		pDVar4 = pGVar1->OnStateChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_GameTutMgr_OnGameStateChanged__);
		pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar4,(System_Delegate_o *)__this_00);
		if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pGVar1->OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
			pGVar1->OnStateChanged = pDVar5;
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
		thunk_FUN_180331db0(&pGVar1->OnStateChanged);
		return;
	}

	// RVA: 0x719710 Offset: 0x718B10 VA: 0x180719710
	public bool IsSeen(GameTutType t)
	{
		// Ghidra: bool GameTutMgr__IsSeen(GameTutMgr_o *this, int32_t t, MethodInfo *method)
		GameCheatMgr_o *pGVar1;
		MetaSaveData_o *pMVar2;
		System_Boolean_array *pSVar3;
		code *pcVar4;
		undefined uVar5;

		if (DAT_18344354a == '\0') {
			FUN_1802b54c0(&GameCheatMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_18344354a = '\x01';
		}
		pGVar1 = GameCheatMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GameCheatMgr_o *)0x0) {
			if (pGVar1->DebugShowTut != false) {
				return false;
			}
			pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar2 != (MetaSaveData_o *)0x0) && (pSVar3 = pMVar2->IsGameTutSeen, pSVar3 != (System_Boolean_array *)0x0)) {
				if ((uint)t < *(uint *)&pSVar3->max_length) {
					return pSVar3->m_Items[t] != false;
				}
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				uVar5 = (*pcVar4)();
				return (bool)uVar5;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
	}

	// RVA: 0x7198B0 Offset: 0x718CB0 VA: 0x1807198B0
	public void Show(GameTutType t, bool skipButtonPress = False)
	{
		// Ghidra: void GameTutMgr__Show(GameTutMgr_o *this, int32_t t, bool skipButtonPress, MethodInfo *method)
		TimeMgr_o *pTVar1;
		code *pcVar2;
		bool bVar3;
		MEC_CoroutineHandle_o MVar4;
		System_String_o *pSVar5;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_18344354b == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&GameTutType_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10608/*"Show "*/);
			DAT_18344354b = '\x01';
		}
		bVar3 = GameTutMgr__IsSeen(this,t);
		if (!bVar3) {
			pTVar1 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar1 == (TimeMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			this->_showTime = pTVar1->_gameTime;
			this->CurTut = t;
			SStack_28.klass = (System_Enum_c *)GameTutType_TypeInfo;
			SStack_28.monitor = (void *)0xffffffffffffffff;
			iStack_18 = t;
			pSVar5 = System_Enum__ToString(&SStack_28);
			pSVar5 = System_String__Concat("Show ",pSVar5);
			UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
			MVar4._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
			MEC_Timing__KillCoroutines(MVar4);
			if (DAT_18344354c == '\0') {
				FUN_1802b54c0(&GameTutMgr_<_RunTut>d__13_TypeInfo);
				DAT_18344354c = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTutMgr_<_RunTut>d__13_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[2].klass = (Il2CppClass *)this;
			thunk_FUN_180331db0(msg + 2);
			*(int32_t *)&msg[1].monitor = t;
			*(bool *)((longlong)&msg[1].monitor + 4) = skipButtonPress;
			gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
			MVar4 = MEC_Timing__RunCoroutine(coroutine);
			this->_curAnim._id = (int32_t)MVar4._id;
		}
		return;
	}

	[IteratorStateMachine(typeof(GameTutMgr.<_RunTut>d__13))]
	// RVA: 0x719BC0 Offset: 0x718FC0 VA: 0x180719BC0
	private IEnumerator<float> _RunTut(GameTutType t, bool skipButtonPress)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GameTutMgr___RunTut(GameTutMgr_o *this, int32_t t, bool skipButtonPress, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344354c == '\0') {
			FUN_1802b54c0(&GameTutMgr_<_RunTut>d__13_TypeInfo);
			DAT_18344354c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTutMgr_<_RunTut>d__13_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		*(int32_t *)&msg[1].monitor = t;
		*(bool *)((longlong)&msg[1].monitor + 4) = skipButtonPress;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x7197C0 Offset: 0x718BC0 VA: 0x1807197C0
	private void OnGameStateChanged()
	{
		// Ghidra: void GameTutMgr__OnGameStateChanged(GameTutMgr_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		GameMgr_o *pGVar1;
		GameTutUI_o *pGVar2;
		code *pcVar3;

		if (DAT_18344354d == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GameTutUI_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344354d = '\x01';
		}
		pGVar1 = GameMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GameMgr_o *)0x0) {
			if (this->CurTut == 0xd) {
				return;
			}
			if (pGVar1->CurState == 0) {
				GameTutMgr__Show(this,this->CurTut,this->_pressedCurBtn);
				return;
			}
			handle._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
			MEC_Timing__KillCoroutines(handle);
			pGVar2 = GameTutUI_TypeInfo->static_fields->I;
			if (pGVar2 != (GameTutUI_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pGVar2->Deactivate() /*virtual slot 25*/;
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GameTutMgr.<_RunTut>d__13 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 321
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GameTutType t; // 0x18
	public bool skipButtonPress; // 0x1C
	public GameTutMgr <>4__this; // 0x20
	private float <startXP>5__2; // 0x28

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

	// RVA: 0x71B800 Offset: 0x71AC00 VA: 0x18071B800 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GameTutMgr_<_RunTut>d__13__MoveNext(GameTutMgr___RunTut_d__13_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		uint uVar1;
		GameTutMgr_o *__this_00;
		SceneMgr_o *__this_01;
		InGameUI_o *pIVar2;
		UnityEngine_CanvasGroup_o *__this_02;
		Player_o *__this_03;
		BallMgr_o *__this_04;
		TouchControlsUI_o *pTVar3;
		TouchIndicator_o *pTVar4;
		InputMgr_o *pIVar5;
		System_Collections_Generic_List_GridPieceInst__o *pSVar6;
		GameMgr_o *pGVar7;
		TimeMgr_o *pTVar8;
		LevelUpUI_o *pLVar9;
		SlidingPanel_o *pSVar10;
		GameTutUI_o *pGVar11;
		MaskedFTUEOverlay_o *__this_05;
		MetaSaveData_o *pMVar12;
		System_Boolean_array *pSVar13;
		code *pcVar14;
		bool bVar15;
		bool bVar16;
		char cVar17;
		undefined uVar18;
		UnityEngine_Transform_o *__this_06;
		UnityEngine_GameObject_o *__this_07;
		int64_t iVar19;
		FTUEArgs_o *__this_08;
		System_String_o *pSVar20;
		UnityEngine_RectTransform_o *pUVar21;
		BattleSaveData_o *pBVar22;
		FuserOptionBtn_o *__this_09;
		int32_t t;
		byte bVar23;
		int iVar24;
		float fVar25;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_18344354e == '\0') {
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&FTUEArgs_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GameTutUI_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&LevelUpUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
			FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&TouchControlsUI_TypeInfo);
			DAT_18344354e = '\x01';
		}
		__this_00 = this->__4__this;
		switch(this->__1__state) {
		case 0:
		case 1:
			this->__1__state = -1;
			__this_01 = SceneMgr_TypeInfo->static_fields->I;
			if (__this_01 != (SceneMgr_o *)0x0) {
				bVar15 = SceneMgr__IsLoading(__this_01);
				if (!bVar15) {
					pGVar7 = GameMgr_TypeInfo->static_fields->I;
					if (pGVar7 == (GameMgr_o *)0x0) goto code_r0x00018071c661;
					if (pGVar7->CurState != 0xb) {
						this->__1__state = 2;
						this->__2__current = 0.0;
						return true;
					}
				}
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			goto code_r0x00018071c661;
		case 2:
		case 3:
			this->__1__state = -1;
			pGVar7 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar7 == (GameMgr_o *)0x0) goto code_r0x00018071c661;
			if (pGVar7->CurState == 0xb) {
	code_r0x00018071bad0:
				this->__1__state = 3;
				this->__2__current = 0.0;
				return true;
			}
			pIVar2 = InGameUI_TypeInfo->static_fields->I;
			if ((pIVar2 == (InGameUI_o *)0x0) || (__this_02 = pIVar2->GrpLayerInfo, __this_02 == (UnityEngine_CanvasGroup_o *)0x0)) goto code_r0x00018071c661;
			bVar15 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)__this_02);
			if (bVar15) goto code_r0x00018071bad0;
			if ((((((this->t != 1) && (this->t != 0)) && (this->t != 3)) && ((this->t != 7 && (this->t != 4)))) && (this->t != 8)) && (((this->t != 10 && (this->t != 2)) && ((this->t != 0xb && (this->t != 0xc)))))) goto code_r0x00018071c3e3;
			if (this->skipButtonPress == false) {
				pGVar11 = GameTutUI_TypeInfo->static_fields->I;
				if ((pGVar11 == (GameTutUI_o *)0x0) || (GameTutUI__Activate(pGVar11,this->t),__this_00 == (GameTutMgr_o *)0x0)) goto code_r0x00018071c661;
				__this_00->_pressedCurBtn = false;
			}
			else {
				pGVar11 = GameTutUI_TypeInfo->static_fields->I;
				if (pGVar11 == (GameTutUI_o *)0x0) goto code_r0x00018071c661;
				GameTutUI__ActivateOnSide(pGVar11,this->t);
			}
			break;
		case 4:
			this->__1__state = -1;
			break;
		case 5:
			this->__1__state = -1;
			goto code_r0x00018071bb6c;
		case 6:
			this->__1__state = -1;
			goto code_r0x00018071bc63;
		case 7:
			this->__1__state = -1;
			goto code_r0x00018071be73;
		case 8:
			this->__1__state = -1;
			goto code_r0x00018071bf42;
		case 9:
			this->__1__state = -1;
			goto code_r0x00018071c095;
		case 10:
			this->__1__state = -1;
			goto code_r0x00018071c0e9;
		case 0xb:
			this->__1__state = -1;
			goto code_r0x00018071c16d;
		case 0xc:
			this->__1__state = -1;
			goto code_r0x00018071c1f1;
		case 0xd:
			this->__1__state = -1;
			goto code_r0x00018071c275;
		case 0xe:
			this->__1__state = -1;
			pGVar11 = GameTutUI_TypeInfo->static_fields->I;
			if (pGVar11 == (GameTutUI_o *)0x0) goto code_r0x00018071c661;
			pGVar11->Deactivate() /*virtual slot 25*/;
			goto code_r0x00018071c380;
		case 0xf:
			this->__1__state = -1;
	code_r0x00018071c380:
			pGVar11 = GameTutUI_TypeInfo->static_fields->I;
			if (pGVar11 == (GameTutUI_o *)0x0) goto code_r0x00018071c661;
			cVar17 = pGVar11->IsAnimating() /*virtual slot 35*/;
			if (cVar17 != '\0') {
				this->__1__state = 0xf;
				this->__2__current = 0.0;
				return true;
			}
	code_r0x00018071c57a:
			pMVar12 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar12 == (MetaSaveData_o *)0x0) || (pSVar13 = pMVar12->IsGameTutSeen, pSVar13 == (System_Boolean_array *)0x0)) goto code_r0x00018071c661;
			uVar1 = this->t;
			if (*(uint *)&pSVar13->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar14 = (code *)swi(3);
				uVar18 = (*pcVar14)();
				return (bool)uVar18;
			}
			pSVar13->m_Items[(int)uVar1] = true;
			switch(this->t) {
			case 0:
				if (__this_00 == (GameTutMgr_o *)0x0) goto code_r0x00018071c661;
				t = 1;
				break;
			case 1:
				goto joined_r0x00018071c60e;
			case 2:
	joined_r0x00018071c60e:
				if (__this_00 == (GameTutMgr_o *)0x0) goto code_r0x00018071c661;
				t = 3;
				break;
			case 3:
				if (__this_00 == (GameTutMgr_o *)0x0) goto code_r0x00018071c661;
				t = 4;
				break;
			case 4:
				if (__this_00 == (GameTutMgr_o *)0x0) goto code_r0x00018071c661;
				t = 7;
				break;
			default:
				if (__this_00 != (GameTutMgr_o *)0x0) {
					__this_00->CurTut = 0xd;
					return (bool)0;
				}
				goto code_r0x00018071c661;
			case 7:
				if (__this_00 == (GameTutMgr_o *)0x0) goto code_r0x00018071c661;
				t = 10;
			}
			GameTutMgr__Show(__this_00,t,false);
	LAB_18071c5e8:
			return false;
		case 0x10:
			this->__1__state = -1;
	code_r0x00018071c3e3:
			pLVar9 = LevelUpUI_TypeInfo->static_fields->I;
			if ((pLVar9 == (LevelUpUI_o *)0x0) || (pSVar10 = pLVar9->super.Panel, pSVar10 == (SlidingPanel_o *)0x0)) goto code_r0x00018071c661;
			if (pSVar10->_isAnimating != false) {
				this->__1__state = 0x10;
				this->__2__current = 0.0;
				return true;
			}
			__this_08 = (FTUEArgs_o *)thunk_FUN_1802f0450(FTUEArgs_TypeInfo);
			FTUEArgs___ctor(__this_08);
			pGVar11 = GameTutUI_TypeInfo->static_fields->I;
			if ((pGVar11 == (GameTutUI_o *)0x0) || (pSVar20 = GameTutUI__GetLocTerm(pGVar11,this->t),__this_08 == (FTUEArgs_o *)0x0)) goto code_r0x00018071c661;
			__this_08->Desc = pSVar20;
			thunk_FUN_180331db0(&__this_08->Desc,pSVar20);
			iVar24 = this->t;
			if (iVar24 == 5) {
				pLVar9 = LevelUpUI_TypeInfo->static_fields->I;
				if (pLVar9 == (LevelUpUI_o *)0x0) goto code_r0x00018071c661;
				__this_09 = pLVar9->BtnFuserCombo;
	code_r0x00018071c51d:
				if (__this_09 == (FuserOptionBtn_o *)0x0) goto code_r0x00018071c661;
				pUVar21 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_09,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
				__this_08->TgtXfm = pUVar21;
				thunk_FUN_180331db0(&__this_08->fields,pUVar21);
				__this_08->IsShowingBtn = true;
				__this_08->DescOffset.fields = (UnityEngine_Vector2_Fields)0x43520000;
				__this_08->DescWidth = 200.0;
			}
			else {
				if (iVar24 == 6) {
					pLVar9 = LevelUpUI_TypeInfo->static_fields->I;
					if (pLVar9 == (LevelUpUI_o *)0x0) goto code_r0x00018071c661;
					__this_09 = pLVar9->BtnFuserEvolution;
					goto code_r0x00018071c51d;
				}
				if (((iVar24 != 7) && (iVar24 != 8)) && (iVar24 == 9)) {
					pLVar9 = LevelUpUI_TypeInfo->static_fields->I;
					if (pLVar9 == (LevelUpUI_o *)0x0) goto code_r0x00018071c661;
					__this_09 = pLVar9->BtnFuserFreeUpgrades;
					goto code_r0x00018071c51d;
				}
			}
			__this_05 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if (__this_05 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x00018071c661;
			MaskedFTUEOverlay__Activate(__this_05,__this_08);
			goto code_r0x00018071c57a;
		default:
			goto LAB_18071c5e8;
		}
		pGVar11 = GameTutUI_TypeInfo->static_fields->I;
		if ((pGVar11 != (GameTutUI_o *)0x0) && (__this_00 != (GameTutMgr_o *)0x0)) {
			if (pGVar11->IsBtnPressed == false) {
				if (__this_00->CurTut != 8) {
	code_r0x00018071bb50:
					this->__1__state = 4;
					this->__2__current = 0.0;
					return true;
				}
				pGVar7 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar7 == (GameMgr_o *)0x0) goto code_r0x00018071c661;
				if (pGVar7->CurState != 2) goto code_r0x00018071bb50;
			}
			__this_00->_pressedCurBtn = true;
	code_r0x00018071bb6c:
			pGVar11 = GameTutUI_TypeInfo->static_fields->I;
			if (pGVar11 != (GameTutUI_o *)0x0) {
				cVar17 = (*(pGVar11->klass->vtable)._35_IsAnimating.methodPtr)();
				if (cVar17 == '\0') {
					switch(this->t) {
					case 0:
						__this_03 = Player_TypeInfo->static_fields->I;
						if ((__this_03 == (Player_o *)0x0) || (__this_06 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_03),__this_06 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018071c661;
						UnityEngine_Transform__get_position(aUStack_28,__this_06);
	code_r0x00018071be73:
						if (__this_00 == (GameTutMgr_o *)0x0) goto code_r0x00018071c661;
						if ((__this_00->_didMoveHorizontal == false) || (__this_00->_didMoveVertical == false)) {
							bVar15 = __this_00->_didMoveHorizontal;
							pIVar5 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar5 != (InputMgr_o *)0x0) {
								fVar25 = InputMgr__GetAxis(pIVar5,3);
								bVar16 = __this_00->_didMoveVertical;
								__this_00->_didMoveHorizontal = (bVar15 | fVar25 != 0.0) != 0;
								pIVar5 = InputMgr_TypeInfo->static_fields->I;
								if (pIVar5 != (InputMgr_o *)0x0) {
									fVar25 = InputMgr__GetAxis(pIVar5,5);
									__this_00->_didMoveVertical = (bVar16 | fVar25 != 0.0) != 0;
									this->__1__state = 7;
									this->__2__current = 0.0;
									return true;
								}
							}
							goto code_r0x00018071c661;
						}
						break;
					case 1:
	code_r0x00018071bc63:
						if (__this_00 == (GameTutMgr_o *)0x0) goto code_r0x00018071c661;
						if ((__this_00->_didShoot == false) || (__this_00->_didAim == false)) {
							bVar15 = __this_00->_didShoot;
							__this_04 = BallMgr_TypeInfo->static_fields->I;
							if (__this_04 != (BallMgr_o *)0x0) {
								bVar16 = BallMgr__IsReadyToShoot(__this_04);
								__this_00->_didShoot = (!bVar16 | bVar15) != 0;
								pIVar5 = InputMgr_TypeInfo->static_fields->I;
								if (pIVar5 != (InputMgr_o *)0x0) {
									if (pIVar5->LastControlType == 0) {
										__this_00->_didAim = true;
	code_r0x00018071be5d:
										this->__1__state = 6;
										this->__2__current = 0.0;
										return true;
									}
									pIVar5 = InputMgr_TypeInfo->static_fields->I;
									if (pIVar5 != (InputMgr_o *)0x0) {
										if (pIVar5->LastControlType == 1) {
											bVar15 = __this_00->_didAim;
											pIVar5 = InputMgr_TypeInfo->static_fields->I;
											if (pIVar5 != (InputMgr_o *)0x0) {
												bVar23 = 1;
												fVar25 = InputMgr__GetAxis(pIVar5,1);
												if (fVar25 == 0.0) {
													pIVar5 = InputMgr_TypeInfo->static_fields->I;
													if (pIVar5 == (InputMgr_o *)0x0) goto code_r0x00018071c661;
													fVar25 = InputMgr__GetAxis(pIVar5,4);
													if (fVar25 == 0.0) {
														bVar23 = 0;
													}
												}
												__this_00->_didAim = (bVar15 | bVar23) != 0;
												this->__1__state = 6;
												this->__2__current = 0.0;
												return true;
											}
										}
										else {
											pIVar5 = InputMgr_TypeInfo->static_fields->I;
											if (pIVar5 != (InputMgr_o *)0x0) {
												if (pIVar5->LastControlType != 2) goto code_r0x00018071be5d;
												bVar15 = __this_00->_didAim;
												pTVar3 = TouchControlsUI_TypeInfo->static_fields->I;
												if (((pTVar3 != (TouchControlsUI_o *)0x0) && (pTVar4 = pTVar3->RightInd, pTVar4 != (TouchIndicator_o *)0x0)) && ((pUVar21 = pTVar4->DirIndicator,pUVar21 != (UnityEngine_RectTransform_o *)0x0 && (__this_07 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar21),__this_07 != (UnityEngine_GameObject_o *)0x0)))) {
													bVar16 = UnityEngine_GameObject__get_activeSelf(__this_07);
													__this_00->_didAim = (bVar16 | bVar15) != 0;
													this->__1__state = 6;
													this->__2__current = 0.0;
													return true;
												}
											}
										}
									}
								}
							}
							goto code_r0x00018071c661;
						}
						break;
					case 3:
						pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar22 == (BattleSaveData_o *)0x0) goto code_r0x00018071c661;
						this->_startXP_5__2 = pBVar22->CurXP;
	code_r0x00018071bf42:
						pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar22 == (BattleSaveData_o *)0x0) goto code_r0x00018071c661;
						if ((pBVar22->CurXP <= this->_startXP_5__2 + 5.0) && (this->_startXP_5__2 <= pBVar22->CurXP)) {
							pTVar8 = TimeMgr_TypeInfo->static_fields->I;
							if ((pTVar8 == (TimeMgr_o *)0x0) || (__this_00 == (GameTutMgr_o *)0x0)) goto code_r0x00018071c661;
							if (5.0 <= pTVar8->_gameTime - __this_00->_showTime) {
								iVar24 = 0;
								pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
								while (pSVar6 = pBVar22->Pieces,pSVar6 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
									if (pSVar6->_size <= iVar24) goto code_r0x00018071c05b;
									pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
									if (((pBVar22 == (BattleSaveData_o *)0x0) || (pSVar6 = pBVar22->Pieces,pSVar6 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) || (iVar19 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,iVar24,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__), iVar19 == 0)) break;
									if (*(int *)(iVar19 + 0x48) == 2) goto code_r0x00018071c2f4;
									iVar24 = iVar24 + 1;
									pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
									if (pBVar22 == (BattleSaveData_o *)0x0) break;
								}
								goto code_r0x00018071c661;
							}
	code_r0x00018071c05b:
							pGVar7 = GameMgr_TypeInfo->static_fields->I;
							if (pGVar7 == (GameMgr_o *)0x0) goto code_r0x00018071c661;
							if (pGVar7->CurState != 2) {
								this->__1__state = 8;
								this->__2__current = 0.0;
								return true;
							}
						}
						break;
					case 4:
	code_r0x00018071c095:
						pTVar8 = TimeMgr_TypeInfo->static_fields->I;
						if ((pTVar8 == (TimeMgr_o *)0x0) || (__this_00 == (GameTutMgr_o *)0x0)) goto code_r0x00018071c661;
						if (pTVar8->_gameTime - __this_00->_showTime < 8.0) {
							this->__1__state = 9;
							this->__2__current = 0.0;
							return true;
						}
						break;
					case 7:
	code_r0x00018071c0e9:
						if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire == false) {
							pTVar8 = TimeMgr_TypeInfo->static_fields->I;
							if ((pTVar8 == (TimeMgr_o *)0x0) || (__this_00 == (GameTutMgr_o *)0x0)) goto code_r0x00018071c661;
							if (pTVar8->_gameTime - __this_00->_showTime < 8.0) {
								this->__1__state = 10;
								this->__2__current = 0.0;
								return true;
							}
						}
						break;
					case 10:
	code_r0x00018071c275:
						if (PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed == 1.5) {
							pTVar8 = TimeMgr_TypeInfo->static_fields->I;
							if ((pTVar8 == (TimeMgr_o *)0x0) || (__this_00 == (GameTutMgr_o *)0x0)) goto code_r0x00018071c661;
							if (pTVar8->_gameTime - __this_00->_showTime < 8.0) {
								this->__1__state = 0xd;
								this->__2__current = 0.0;
								return true;
							}
						}
						break;
					case 0xb:
	code_r0x00018071c16d:
						if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire == false) {
							pTVar8 = TimeMgr_TypeInfo->static_fields->I;
							if ((pTVar8 == (TimeMgr_o *)0x0) || (__this_00 == (GameTutMgr_o *)0x0)) goto code_r0x00018071c661;
							if (pTVar8->_gameTime - __this_00->_showTime < 3.0) {
								this->__1__state = 0xb;
								this->__2__current = 0.0;
								return true;
							}
						}
						break;
					case 0xc:
	code_r0x00018071c1f1:
						if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire != false) {
							pTVar8 = TimeMgr_TypeInfo->static_fields->I;
							if ((pTVar8 == (TimeMgr_o *)0x0) || (__this_00 == (GameTutMgr_o *)0x0)) goto code_r0x00018071c661;
							if (pTVar8->_gameTime - __this_00->_showTime < 3.0) {
								this->__1__state = 0xc;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
	code_r0x00018071c2f4:
					fVar25 = MEC_Timing__WaitForSeconds(1.0);
					this->__2__current = fVar25;
					this->__1__state = 0xe;
				}
				else {
					this->__1__state = 5;
					this->__2__current = 0.0;
				}
				return true;
			}
		}
	code_r0x00018071c661:
		FUN_1802b5710();
		pcVar14 = (code *)swi(3);
		uVar18 = (*pcVar14)();
		return (bool)uVar18;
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
	// RVA: 0x71C710 Offset: 0x71BB10 VA: 0x18071C710 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GameTutMgr_<_RunTut>d__13__System_Collections_IEnumerator_Reset(GameTutMgr___RunTut_d__13_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GameTutMgr_<_RunTut>d__13_System_Collections_IEnumerator_Reset__);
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
