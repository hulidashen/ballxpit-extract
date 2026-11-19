// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: InputMgr（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class InputMgr : MonoBehaviour // TypeDefIndex: 336
{
	// Fields
	public static InputMgr I; // 0x0
	public static readonly int[] kGameActionIds; // 0x8
	public static readonly string[] kGameActionBtnNames; // 0x10
	public static readonly string[] kGameActionLabels; // 0x18
	public static readonly int[] kControllerBtnIds; // 0x20
	public static readonly string[] kControllerBtnNames; // 0x28
	public static readonly string[] kControllerBtnLabelsXBox; // 0x30
	public static readonly string[] kControllerBtnLabelsSwitch; // 0x38
	public static readonly string[] kControllerBtnLabelsPS4; // 0x40
	public static string[] kKeyboardBtnNames; // 0x48
	private Player _player; // 0x20
	public InputType LastControlType; // 0x28
	public JoypadType LastJoypadType; // 0x2C
	public SwitchControllerMode SwitchCtrlMode; // 0x30
	public DelegateUtl.NoArgsEvent OnInputTypeChanged; // 0x38
	public DelegateUtl.NoArgsEvent OnBtnRemapped; // 0x40
	public DelegateUtl.NoArgsEvent OnControllerDisconnected; // 0x48
	private bool _isInputBConsumed; // 0x50
	private bool _isInputAConsumed; // 0x51
	private ControllerBtn[] _controllerBtnMapping; // 0x58
	private JoypadType _mappedJoypadType; // 0x60
	private int[] _btnIdentifierIds; // 0x68
	private List<KeyboardBtn>[] _kbBtnMapping; // 0x70
	private List<KeyboardBtn>[] _kbBtnMappingMinus; // 0x78
	private Joystick _lastJoystick; // 0x80
	private JoystickMap _lastJoystickGameMap; // 0x88
	private KeyboardMap _lastKeyboardGameMap; // 0x90
	private MouseMap _lastMouseGameMap; // 0x98
	public JoypadType ForcedJoypadType; // 0xA0

	// Methods

	// RVA: 0x728050 Offset: 0x727450 VA: 0x180728050
	private void Awake()
	{
		// Ghidra: void InputMgr__Awake(InputMgr_o *this, MethodInfo *method)
		Rewired_Player_ControllerHelper_o *__this_00;
		code *pcVar1;
		Rewired_ReInput_PlayerHelper_o *__this_01;
		Rewired_Player_o *pRVar2;
		Sirenix_Utilities_WeakValueSetter_o *__this_02;
		System_AsyncCallback_o *__this_03;

		if (DAT_183443563 == '\0') {
			FUN_1802b54c0(&System_Action<ControllerStatusChangedEventArgs>_TypeInfo);
			FUN_1802b54c0(&Method_InputMgr_OnLastActiveControllerChanged__);
			FUN_1802b54c0(&Method_InputMgr_OnReinputControllerDisconnected__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Rewired_PlayerActiveControllerChangedDelegate_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183443563 = '\x01';
		}
		InputMgr_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(InputMgr_TypeInfo->static_fields);
		__this_01 = Rewired_ReInput__get_players();
		if (__this_01 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			pRVar2 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_01,0);
			this->_player = pRVar2;
			thunk_FUN_180331db0(&this->_player,pRVar2);
			pRVar2 = this->_player;
			if (pRVar2 != (Rewired_Player_o *)0x0) {
				__this_00 = pRVar2->controllers;
				__this_02 = (Sirenix_Utilities_WeakValueSetter_o *)thunk_FUN_1802f0450(Rewired_PlayerActiveControllerChangedDelegate_TypeInfo);
				Sirenix_Utilities_WeakValueSetter___ctor__ICF16(__this_02,(Il2CppObject *)this,(intptr_t)Method_InputMgr_OnLastActiveControllerChanged__);
				if (__this_00 != (Rewired_Player_ControllerHelper_o *)0x0) {
					Rewired_Player_ControllerHelper__AddLastActiveControllerChangedDelegate(__this_00,(Rewired_PlayerActiveControllerChangedDelegate_o *)__this_02);
					__this_03 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<ControllerStatusChangedEventArgs>_TypeInfo);
					System_AsyncCallback___ctor__ICF10(__this_03,(Il2CppObject *)this,(intptr_t)Method_InputMgr_OnReinputControllerDisconnected__);
					Rewired_ReInput__add_ControllerDisconnectedEvent((System_Action_ControllerStatusChangedEventArgs__o *)__this_03);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x72C1A0 Offset: 0x72B5A0 VA: 0x18072C1A0
	private void Start()
	{
		// Ghidra: void InputMgr__Start(InputMgr_o *this, MethodInfo *method)
		InputMgr__RefreshKeyboardMap(this,true,0x16,0,0,0x35);
		return;
	}

	// RVA: 0x729ED0 Offset: 0x7292D0 VA: 0x180729ED0
	private void LateUpdate()
	{
		// Ghidra: void InputMgr__LateUpdate(InputMgr_o *this, MethodInfo *method)
		Rewired_Player_o *pRVar1;
		System_String_array *pSVar2;
		code *pcVar3;
		bool bVar4;

		if (DAT_183443564 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183443564 = '\x01';
		}
		if (this->_isInputAConsumed != false) {
			pRVar1 = this->_player;
			pSVar2 = InputMgr_TypeInfo->static_fields->kControllerBtnNames;
			if (pSVar2 == (System_String_array *)0x0) goto LAB_18072a13d;
			if (*(int *)&pSVar2->max_length == 0) goto LAB_18072a143;
			if (pRVar1 == (Rewired_Player_o *)0x0) goto LAB_18072a13d;
			bVar4 = Rewired_Player__GetButtonDown(pRVar1,pSVar2->m_Items[0]);
			if (!bVar4) {
				pRVar1 = this->_player;
				pSVar2 = InputMgr_TypeInfo->static_fields->kControllerBtnNames;
				if (pSVar2 == (System_String_array *)0x0) goto LAB_18072a13d;
				if (*(int *)&pSVar2->max_length == 0) goto LAB_18072a143;
				if (pRVar1 == (Rewired_Player_o *)0x0) goto LAB_18072a13d;
				bVar4 = Rewired_Player__GetButton(pRVar1,pSVar2->m_Items[0]);
				if (!bVar4) {
					pRVar1 = this->_player;
					pSVar2 = InputMgr_TypeInfo->static_fields->kControllerBtnNames;
					if (pSVar2 == (System_String_array *)0x0) goto LAB_18072a13d;
					if (*(int *)&pSVar2->max_length == 0) goto LAB_18072a143;
					if (pRVar1 == (Rewired_Player_o *)0x0) goto LAB_18072a13d;
					bVar4 = Rewired_Player__GetButtonUp(pRVar1,pSVar2->m_Items[0]);
					if (!bVar4) {
						this->_isInputAConsumed = bVar4;
					}
				}
			}
		}
		if (this->_isInputBConsumed == false) {
			return;
		}
		pRVar1 = this->_player;
		pSVar2 = InputMgr_TypeInfo->static_fields->kControllerBtnNames;
		if (pSVar2 != (System_String_array *)0x0) {
			if (*(uint *)&pSVar2->max_length < 8) {
	LAB_18072a143:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			if (pRVar1 != (Rewired_Player_o *)0x0) {
				bVar4 = Rewired_Player__GetButtonDown(pRVar1,pSVar2->m_Items[7]);
				if (bVar4) {
					return;
				}
				pRVar1 = this->_player;
				pSVar2 = InputMgr_TypeInfo->static_fields->kControllerBtnNames;
				if (pSVar2 != (System_String_array *)0x0) {
					if (*(uint *)&pSVar2->max_length < 8) goto LAB_18072a143;
					if (pRVar1 != (Rewired_Player_o *)0x0) {
						bVar4 = Rewired_Player__GetButton(pRVar1,pSVar2->m_Items[7]);
						if (bVar4) {
							return;
						}
						pRVar1 = this->_player;
						pSVar2 = InputMgr_TypeInfo->static_fields->kControllerBtnNames;
						if (pSVar2 != (System_String_array *)0x0) {
							if (*(uint *)&pSVar2->max_length < 8) goto LAB_18072a143;
							if (pRVar1 != (Rewired_Player_o *)0x0) {
								bVar4 = Rewired_Player__GetButtonUp(pRVar1,pSVar2->m_Items[7]);
								if (bVar4) {
									return;
								}
								this->_isInputBConsumed = bVar4;
								return;
							}
						}
					}
				}
			}
		}
	LAB_18072a13d:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x72A150 Offset: 0x729550 VA: 0x18072A150
	private void OnApplicationPause(bool pause)
	{
		// Ghidra: void InputMgr__OnApplicationPause(InputMgr_o *this, bool pause, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;

		if (this->OnInputTypeChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar1 = this->OnInputTypeChanged;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
			return;
		}
		return;
	}

	// RVA: 0x5C7F60 Offset: 0x5C7360 VA: 0x1805C7F60
	public Player GetRewiredPlayer()
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	// RVA: 0x729700 Offset: 0x728B00 VA: 0x180729700
	public bool IsAnyBtnDown()
	{
		// Ghidra: bool InputMgr__IsAnyBtnDown(InputMgr_o *this, MethodInfo *method)
		Rewired_Player_o *__this_00;
		code *pcVar1;
		bool bVar2;

		__this_00 = this->_player;
		if (__this_00 != (Rewired_Player_o *)0x0) {
			bVar2 = Rewired_Player__GetAnyButtonDown(__this_00);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}

	// RVA: 0x729720 Offset: 0x728B20 VA: 0x180729720
	public bool IsAnyBtnHeld()
	{
		// Ghidra: bool InputMgr__IsAnyBtnHeld(InputMgr_o *this, MethodInfo *method)
		Rewired_Player_o *__this_00;
		code *pcVar1;
		bool bVar2;

		__this_00 = this->_player;
		if (__this_00 != (Rewired_Player_o *)0x0) {
			bVar2 = Rewired_Player__GetAnyButton(__this_00);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}

	// RVA: 0x729740 Offset: 0x728B40 VA: 0x180729740
	public bool IsAnyBtnUp()
	{
		// Ghidra: bool InputMgr__IsAnyBtnUp(InputMgr_o *this, MethodInfo *method)
		Rewired_Player_o *__this_00;
		code *pcVar1;
		bool bVar2;

		__this_00 = this->_player;
		if (__this_00 != (Rewired_Player_o *)0x0) {
			bVar2 = Rewired_Player__GetAnyButtonUp(__this_00);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}

	// RVA: 0x7297F0 Offset: 0x728BF0 VA: 0x1807297F0
	public bool IsBtnDown(ControllerBtn t)
	{
		// Ghidra: bool InputMgr__IsBtnDown(InputMgr_o *this, int32_t t, MethodInfo *method)
		char cVar1;
		Rewired_Player_o *__this_00;
		System_Int32_array *pSVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;

		if (DAT_183443565 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183443565 = '\x01';
		}
		if (t == 0) {
			cVar1 = this->_isInputAConsumed;
		}
		else {
			if (t != 7) goto LAB_180729825;
			cVar1 = this->_isInputBConsumed;
		}
		if (cVar1 != '\0') {
			return false;
		}
	LAB_180729825:
		__this_00 = this->_player;
		pSVar2 = InputMgr_TypeInfo->static_fields->kControllerBtnIds;
		if (pSVar2 != (System_Int32_array *)0x0) {
			if (*(uint *)&pSVar2->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				uVar5 = (*pcVar3)();
				return (bool)uVar5;
			}
			if (__this_00 != (Rewired_Player_o *)0x0) {
				bVar4 = Rewired_Player__GetButtonDown(__this_00,pSVar2->m_Items[t]);
				return bVar4;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x728DC0 Offset: 0x7281C0 VA: 0x180728DC0
	public ControllerBtn GetFaceBtn(CardinalDir dir)
	{
		// Ghidra: int32_t InputMgr__GetFaceBtn(InputMgr_o *this, int32_t dir, MethodInfo *method)
		if (this->LastJoypadType == 2) {
			if (dir != 0) {
				if (dir == 1) {
					return 0;
				}
				if (dir != 2) {
					if (dir == 3) {
						return 5;
					}
					return 0x18;
				}
				return 7;
			}
		}
		else {
			if (dir == 0) {
				return 5;
			}
			if (dir == 1) {
				return 7;
			}
			if (dir == 2) {
				return 0;
			}
			if (dir != 3) {
				return 0x18;
			}
		}
		return 6;
	}

	// RVA: 0x729CC0 Offset: 0x7290C0 VA: 0x180729CC0
	public bool IsFaceBtnDown(CardinalDir dir)
	{
		// Ghidra: bool InputMgr__IsFaceBtnDown(InputMgr_o *this, int32_t dir, MethodInfo *method)
		bool bVar1;

		if (this->LastJoypadType == 2) {
			if (dir != 0) {
				if (dir == 1) {
	LAB_180729d20:
					bVar1 = InputMgr__IsBtnDown(this,0);
					return bVar1;
				}
				if (dir == 2) goto LAB_180729d13;
				if (dir != 3) goto LAB_180729cf9;
				goto LAB_180729d06;
			}
		}
		else {
			if (dir == 0) {
	LAB_180729d06:
				bVar1 = InputMgr__IsBtnDown(this,5);
				return bVar1;
			}
			if (dir == 1) {
	LAB_180729d13:
				bVar1 = InputMgr__IsBtnDown(this,7);
				return bVar1;
			}
			if (dir == 2) goto LAB_180729d20;
			if (dir != 3) {
	LAB_180729cf9:
				bVar1 = InputMgr__IsBtnDown(this,0x18);
				return bVar1;
			}
		}
		bVar1 = InputMgr__IsBtnDown(this,6);
		return bVar1;
	}

	// RVA: 0x729760 Offset: 0x728B60 VA: 0x180729760
	public bool IsBtnComboDown(ControllerBtn b1, ControllerBtn b2)
	{
		// Ghidra: bool InputMgr__IsBtnComboDown(InputMgr_o *this, int32_t b1, int32_t b2, MethodInfo *method)
		bool bVar1;

		bVar1 = InputMgr__IsBtnDown(this,b1);
		if (bVar1) {
			bVar1 = InputMgr__IsBtnHeld(this,b2);
			if (bVar1) {
				return true;
			}
		}
		bVar1 = InputMgr__IsBtnHeld(this,b1);
		if (!bVar1) {
			return bVar1;
		}
		bVar1 = InputMgr__IsBtnDown(this,b2);
		return bVar1;
	}

	// RVA: 0x729940 Offset: 0x728D40 VA: 0x180729940
	public bool IsBtnHeld(ControllerBtn t)
	{
		// Ghidra: bool InputMgr__IsBtnHeld(InputMgr_o *this, int32_t t, MethodInfo *method)
		char cVar1;
		Rewired_Player_o *__this_00;
		System_Int32_array *pSVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;

		if (DAT_183443566 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183443566 = '\x01';
		}
		if (t == 0) {
			cVar1 = this->_isInputAConsumed;
		}
		else {
			if (t != 7) goto LAB_180729975;
			cVar1 = this->_isInputBConsumed;
		}
		if (cVar1 != '\0') {
			return false;
		}
	LAB_180729975:
		__this_00 = this->_player;
		pSVar2 = InputMgr_TypeInfo->static_fields->kControllerBtnIds;
		if (pSVar2 != (System_Int32_array *)0x0) {
			if (*(uint *)&pSVar2->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				uVar5 = (*pcVar3)();
				return (bool)uVar5;
			}
			if (__this_00 != (Rewired_Player_o *)0x0) {
				bVar4 = Rewired_Player__GetButton(__this_00,pSVar2->m_Items[t]);
				return bVar4;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x729B20 Offset: 0x728F20 VA: 0x180729B20
	public bool IsBtnUp(ControllerBtn t, bool ignoreConsume = False)
	{
		// Ghidra: bool InputMgr__IsBtnUp(InputMgr_o *this, int32_t t, bool ignoreConsume, MethodInfo *method)
		char cVar1;
		Rewired_Player_o *__this_00;
		System_Int32_array *pSVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;

		if (DAT_183443567 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183443567 = '\x01';
		}
		if (t == 0) {
			cVar1 = this->_isInputAConsumed;
		}
		else {
			if (t != 7) goto LAB_180729b5e;
			cVar1 = this->_isInputBConsumed;
		}
		if ((cVar1 != '\0') && (!ignoreConsume)) {
			return false;
		}
	LAB_180729b5e:
		__this_00 = this->_player;
		pSVar2 = InputMgr_TypeInfo->static_fields->kControllerBtnIds;
		if (pSVar2 != (System_Int32_array *)0x0) {
			if (*(uint *)&pSVar2->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				uVar5 = (*pcVar3)();
				return (bool)uVar5;
			}
			if (__this_00 != (Rewired_Player_o *)0x0) {
				bVar4 = Rewired_Player__GetButtonUp(__this_00,pSVar2->m_Items[t]);
				return bVar4;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x729D30 Offset: 0x729130 VA: 0x180729D30
	public bool IsFaceBtnUp(CardinalDir dir)
	{
		// Ghidra: bool InputMgr__IsFaceBtnUp(InputMgr_o *this, int32_t dir, MethodInfo *method)
		char cVar1;
		Rewired_Player_o *__this_00;
		System_Int32_array *pSVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		uint uVar6;

		if (this->LastJoypadType == 2) {
			if (dir == 0) {
	LAB_180729d66:
				uVar6 = 6;
			}
			else {
				if (dir != 1) {
					if (dir == 2) goto LAB_180729df0;
					if (dir != 3) goto LAB_180729ddf;
					goto LAB_180729de6;
				}
	LAB_180729dfa:
				uVar6 = 0;
			}
		}
		else if (dir == 0) {
	LAB_180729de6:
			uVar6 = 5;
		}
		else if (dir == 1) {
	LAB_180729df0:
			uVar6 = 7;
		}
		else {
			if (dir == 2) goto LAB_180729dfa;
			if (dir == 3) goto LAB_180729d66;
	LAB_180729ddf:
			uVar6 = 0x18;
		}
		if (DAT_183443567 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183443567 = '\x01';
		}
		if (uVar6 == 0) {
			cVar1 = this->_isInputAConsumed;
		}
		else {
			if (uVar6 != 7) goto LAB_180729d90;
			cVar1 = this->_isInputBConsumed;
		}
		if (cVar1 != '\0') {
			return false;
		}
	LAB_180729d90:
		__this_00 = this->_player;
		pSVar2 = InputMgr_TypeInfo->static_fields->kControllerBtnIds;
		if (pSVar2 != (System_Int32_array *)0x0) {
			if (*(uint *)&pSVar2->max_length <= uVar6) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				uVar5 = (*pcVar3)();
				return (bool)uVar5;
			}
			if (__this_00 != (Rewired_Player_o *)0x0) {
				bVar4 = Rewired_Player__GetButtonUp(__this_00,pSVar2->m_Items[uVar6]);
				return bVar4;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x729E50 Offset: 0x729250 VA: 0x180729E50
	public bool IsInputAConsumed()
	{
		// Ghidra: bool InputMgr__IsInputAConsumed__ICF4(InputMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isInputAConsumed;
	}

	// RVA: 0x729E60 Offset: 0x729260 VA: 0x180729E60
	public bool IsInputBConsumed()
	{
		// Ghidra: bool InputMgr__IsInputBConsumed__ICF15(InputMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 17 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isInputBConsumed;
	}

	// RVA: 0x7281D0 Offset: 0x7275D0 VA: 0x1807281D0
	public void ConsumeInputA()
	{
		// Ghidra: void InputMgr__ConsumeInputA(InputMgr_o *this, MethodInfo *method)
		this->_isInputAConsumed = true;
		return;
	}

	// RVA: 0x7281E0 Offset: 0x7275E0 VA: 0x1807281E0
	public void ConsumeInputB()
	{
		// Ghidra: void InputMgr__ConsumeInputB(InputMgr_o *this, MethodInfo *method)
		this->_isInputBConsumed = true;
		return;
	}

	// RVA: 0x729BF0 Offset: 0x728FF0 VA: 0x180729BF0
	public bool IsCancelBtnPressed()
	{
		// Ghidra: bool InputMgr__IsCancelBtnPressed(InputMgr_o *this, MethodInfo *method)
		Rewired_Player_o *__this_00;
		System_Int32_array *pSVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;

		bVar3 = UnityEngine_Input__GetMouseButtonDown(1);
		if ((bVar3) || (bVar3 = UnityEngine_Input__GetKeyDown__ICF2(0x1b), bVar3)) {
			return true;
		}
		if ((bool)DAT_183443565 == bVar3) {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183443565 = '\x01';
		}
		if (this->_isInputBConsumed == false) {
			__this_00 = this->_player;
			pSVar1 = InputMgr_TypeInfo->static_fields->kControllerBtnIds;
			if (pSVar1 != (System_Int32_array *)0x0) {
				if (*(uint *)&pSVar1->max_length < 8) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					uVar4 = (*pcVar2)();
					return (bool)uVar4;
				}
				if (__this_00 != (Rewired_Player_o *)0x0) {
					bVar3 = Rewired_Player__GetButtonDown(__this_00,pSVar1->m_Items[7]);
					if (bVar3) {
						return true;
					}
					goto LAB_180729c96;
				}
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar4 = (*pcVar2)();
			return (bool)uVar4;
		}
	LAB_180729c96:
		bVar3 = UnityEngine_Input__GetKeyDown__ICF2(8);
		return bVar3;
	}

	// RVA: 0x7298B0 Offset: 0x728CB0 VA: 0x1807298B0
	public bool IsBtnDown(GameActionType t)
	{
		// Ghidra: bool InputMgr__IsBtnDown(InputMgr_o *this, int32_t t, MethodInfo *method)
		Rewired_Player_o *__this_00;
		System_Int32_array *pSVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;

		if (DAT_183443568 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183443568 = '\x01';
		}
		__this_00 = this->_player;
		pSVar1 = InputMgr_TypeInfo->static_fields->kGameActionIds;
		if (pSVar1 != (System_Int32_array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				uVar4 = (*pcVar2)();
				return (bool)uVar4;
			}
			if (__this_00 != (Rewired_Player_o *)0x0) {
				bVar3 = Rewired_Player__GetButtonDown(__this_00,pSVar1->m_Items[t]);
				return bVar3;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x729A00 Offset: 0x728E00 VA: 0x180729A00
	public bool IsBtnHeld(GameActionType t)
	{
		// Ghidra: bool InputMgr__IsBtnHeld(InputMgr_o *this, int32_t t, MethodInfo *method)
		Rewired_Player_o *__this_00;
		System_Int32_array *pSVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;

		if (DAT_183443569 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183443569 = '\x01';
		}
		__this_00 = this->_player;
		pSVar1 = InputMgr_TypeInfo->static_fields->kGameActionIds;
		if (pSVar1 != (System_Int32_array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				uVar4 = (*pcVar2)();
				return (bool)uVar4;
			}
			if (__this_00 != (Rewired_Player_o *)0x0) {
				bVar3 = Rewired_Player__GetButton(__this_00,pSVar1->m_Items[t]);
				return bVar3;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x729A90 Offset: 0x728E90 VA: 0x180729A90
	public bool IsBtnUp(GameActionType t)
	{
		// Ghidra: bool InputMgr__IsBtnUp(InputMgr_o *this, int32_t t, MethodInfo *method)
		Rewired_Player_o *__this_00;
		System_Int32_array *pSVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;

		if (DAT_18344356a == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_18344356a = '\x01';
		}
		__this_00 = this->_player;
		pSVar1 = InputMgr_TypeInfo->static_fields->kGameActionIds;
		if (pSVar1 != (System_Int32_array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				uVar4 = (*pcVar2)();
				return (bool)uVar4;
			}
			if (__this_00 != (Rewired_Player_o *)0x0) {
				bVar3 = Rewired_Player__GetButtonUp(__this_00,pSVar1->m_Items[t]);
				return bVar3;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x728900 Offset: 0x727D00 VA: 0x180728900
	public float GetAxis(GameActionType t)
	{
		// Ghidra: float InputMgr__GetAxis(InputMgr_o *this, int32_t t, MethodInfo *method)
		Rewired_Player_o *__this_00;
		System_Int32_array *pSVar1;
		code *pcVar2;
		float fVar3;

		if (DAT_18344356b == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_18344356b = '\x01';
		}
		__this_00 = this->_player;
		pSVar1 = InputMgr_TypeInfo->static_fields->kGameActionIds;
		if (pSVar1 != (System_Int32_array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				fVar3 = (float)(*pcVar2)();
				return fVar3;
			}
			if (__this_00 != (Rewired_Player_o *)0x0) {
				fVar3 = Rewired_Player__GetAxis(__this_00,pSVar1->m_Items[t]);
				return fVar3;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x728990 Offset: 0x727D90 VA: 0x180728990
	public float GetAxis(ControllerBtn t)
	{
		// Ghidra: float InputMgr__GetAxis(InputMgr_o *this, int32_t t, MethodInfo *method)
		Rewired_Player_o *__this_00;
		System_Int32_array *pSVar1;
		code *pcVar2;
		float fVar3;

		if (DAT_18344356c == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_18344356c = '\x01';
		}
		__this_00 = this->_player;
		pSVar1 = InputMgr_TypeInfo->static_fields->kControllerBtnIds;
		if (pSVar1 != (System_Int32_array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				fVar3 = (float)(*pcVar2)();
				return fVar3;
			}
			if (__this_00 != (Rewired_Player_o *)0x0) {
				fVar3 = Rewired_Player__GetAxis(__this_00,pSVar1->m_Items[t]);
				return fVar3;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x728E10 Offset: 0x728210 VA: 0x180728E10
	public JoypadType GetJoypadFromControllerName(string name)
	{
		// Ghidra: int32_t InputMgr__GetJoypadFromControllerName(InputMgr_o *this, System_String_o *name, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		System_String_o *__this_00;

		if (DAT_18344356d == '\0') {
			FUN_1802b54c0(&StringLiteral_7297/*"dualsense"*/);
			FUN_1802b54c0(&StringLiteral_16519/*"joy-con"*/);
			FUN_1802b54c0(&StringLiteral_4906/*"pro controller"*/);
			FUN_1802b54c0(&StringLiteral_7304/*"dualshock"*/);
			DAT_18344356d = '\x01';
		}
		if (name != (System_String_o *)0x0) {
			__this_00 = System_String__ToLower(name);
			if (__this_00 != (System_String_o *)0x0) {
				bVar2 = System_String__Contains(__this_00,"dualshock");
				if (bVar2) {
					return 1;
				}
				bVar2 = System_String__Contains(__this_00,"dualsense");
				if (!bVar2) {
					bVar2 = System_String__Contains(__this_00,"joy-con");
					if (!bVar2) {
						bVar2 = System_String__Contains(__this_00,"pro controller");
						if (!bVar2) {
							return 0;
						}
					}
					return 2;
				}
				return 3;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar3 = (*pcVar1)();
		return iVar3;
	}

	// RVA: 0x729660 Offset: 0x728A60 VA: 0x180729660
	public SwitchControllerMode GetSwitchControllerModeFromName(string name)
	{
		// Ghidra: int32_t InputMgr__GetSwitchControllerModeFromName(InputMgr_o *this, System_String_o *name, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		System_String_o *__this_00;

		if (DAT_18344356e == '\0') {
			FUN_1802b54c0(&StringLiteral_7290/*"dual"*/);
			FUN_1802b54c0(&StringLiteral_13138/*"handheld"*/);
			DAT_18344356e = '\x01';
		}
		if (name != (System_String_o *)0x0) {
			__this_00 = System_String__ToLower(name);
			if (__this_00 != (System_String_o *)0x0) {
				bVar2 = System_String__Contains(__this_00,"dual");
				if (!bVar2) {
					bVar2 = System_String__Contains(__this_00,"handheld");
					iVar3 = 0;
					if (!bVar2) {
						iVar3 = 2;
					}
					return iVar3;
				}
				return 1;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar3 = (*pcVar1)();
		return iVar3;
	}

	// RVA: 0x72A170 Offset: 0x729570 VA: 0x18072A170
	private void OnLastActiveControllerChanged(Player player, Controller controller)
	{
		// Ghidra: void InputMgr__OnLastActiveControllerChanged(InputMgr_o *this, Rewired_Player_o *player, Rewired_Controller_o *controller, MethodInfo *method)
		MaskedFTUEOverlay_o *pMVar1;
		FTUEArgs_o *pFVar2;
		UnityEngine_RectTransform_o *__this_00;
		System_Collections_Generic_List_OverlayUI__o *pSVar3;
		UnityEngine_Object_o *x;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		code *pcVar5;
		bool bVar6;
		uint uVar7;
		int32_t iVar8;
		System_String_o *pSVar9;
		System_String_o *str2;
		System_String_array *values;
		CoolButton_o *pCVar10;
		Il2CppObject *pIVar11;
		int32_t iVar12;
		int32_t iVar13;
		CoolButton_c *pCVar14;
		System_Enum_o SStack_38;
		int32_t iStack_28;
		System_Enum_o SStack_20;
		int iStack_10;

		if (DAT_18344356f == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&InputType_TypeInfo);
			FUN_1802b54c0(&Method_ListUtl_GetLastItem<OverlayUI>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_get_Count__);
			FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&SwitchControllerMode_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3889/*" -> "*/);
			FUN_1802b54c0(&StringLiteral_10152/*")"*/);
			FUN_1802b54c0(&StringLiteral_13294/*"Switch control mode: "*/);
			FUN_1802b54c0(&StringLiteral_3686/*" ("*/);
			DAT_18344356f = '\x01';
		}
		if (controller == (Rewired_Controller_o *)0x0) {
			return;
		}
		iVar13 = this->LastControlType;
		iVar8 = this->LastJoypadType;
		uVar7 = Rewired_Controller__get_type(controller);
		if (uVar7 < 2) {
			iVar13 = 0;
		}
		else if (uVar7 == 2) {
			iVar13 = 1;
			pSVar9 = Rewired_Controller__get_name(controller);
			iVar8 = InputMgr__GetJoypadFromControllerName(this,pSVar9);
			if (iVar8 == 2) {
				pSVar9 = Rewired_Controller__get_name(controller);
				if (DAT_18344356e == '\0') {
					FUN_1802b54c0(&StringLiteral_7290/*"dual"*/);
					FUN_1802b54c0(&StringLiteral_13138/*"handheld"*/);
					DAT_18344356e = '\x01';
				}
				if ((pSVar9 == (System_String_o *)0x0) || (pSVar9 = System_String__ToLower(pSVar9),pSVar9 == (System_String_o *)0x0)) {
	LAB_18072a784:
					FUN_1802b5710();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				bVar6 = System_String__Contains(pSVar9,"dual");
				if (bVar6) {
					iVar12 = 1;
				}
				else {
					bVar6 = System_String__Contains(pSVar9,"handheld");
					iVar12 = 0;
					if (!bVar6) {
						iVar12 = 2;
					}
				}
				this->SwitchCtrlMode = iVar12;
				values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
				if (values == (System_String_array *)0x0) goto LAB_18072a784;
				if (*(int *)&values->max_length == 0) {
	LAB_18072a77e:
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				values->m_Items[0] = "Switch control mode: ";
				thunk_FUN_180331db0(values->m_Items);
				iStack_28 = this->SwitchCtrlMode;
				SStack_38.klass = (System_Enum_c *)SwitchControllerMode_TypeInfo;
				SStack_38.monitor = (void *)0xffffffffffffffff;
				pSVar9 = System_Enum__ToString(&SStack_38);
				if (*(uint *)&values->max_length < 2) goto LAB_18072a77e;
				values->m_Items[1] = pSVar9;
				thunk_FUN_180331db0(values->m_Items + 1,pSVar9);
				if (*(uint *)&values->max_length < 3) goto LAB_18072a77e;
				values->m_Items[2] = " (";
				thunk_FUN_180331db0(values->m_Items + 2);
				pSVar9 = Rewired_Controller__get_name(controller);
				if (*(uint *)&values->max_length < 4) goto LAB_18072a77e;
				values->m_Items[3] = pSVar9;
				thunk_FUN_180331db0(values->m_Items + 3,pSVar9);
				if (*(uint *)&values->max_length < 5) goto LAB_18072a77e;
				values->m_Items[4] = ")";
				thunk_FUN_180331db0(values->m_Items + 4);
				pSVar9 = System_String__Concat(values);
				UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
			}
		}
		if ((iVar13 == this->LastControlType) && (iVar8 == this->LastJoypadType)) {
			return;
		}
		SStack_38.klass = (System_Enum_c *)InputType_TypeInfo;
		iStack_28 = this->LastControlType;
		SStack_38.monitor = (void *)0xffffffffffffffff;
		pSVar9 = System_Enum__ToString(&SStack_38);
		SStack_20.klass = (System_Enum_c *)InputType_TypeInfo;
		SStack_20.monitor = (void *)0xffffffffffffffff;
		iStack_10 = iVar13;
		str2 = System_Enum__ToString(&SStack_20);
		pSVar9 = System_String__Concat(pSVar9," -> ",str2);
		Mathk__Log__ICF1633((Il2CppObject *)pSVar9);
		this->LastControlType = iVar13;
		this->LastJoypadType = iVar8;
		if (iVar13 != 1) {
			if (iVar13 == 0) {
				InputMgr__RefreshKeyboardMap(this,false,0x16,0,0,0x35);
			}
			goto LAB_18072a72b;
		}
		InputMgr__RefreshControllerMap(this,true);
		pMVar1 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pMVar1 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if (pMVar1 == (MaskedFTUEOverlay_o *)0x0) goto LAB_18072a778;
			bVar6 = MaskedFTUEOverlay__IsShowing(pMVar1);
			if (!bVar6) goto LAB_18072a66a;
			pMVar1 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if ((pMVar1 == (MaskedFTUEOverlay_o *)0x0) || (pCVar10 = pMVar1->BtnContinue, pCVar10 == (CoolButton_o *)0x0)) goto LAB_18072a778;
			bVar6 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pCVar10);
			if (bVar6) {
				pMVar1 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
				if (pMVar1 == (MaskedFTUEOverlay_o *)0x0) goto LAB_18072a778;
				pCVar10 = pMVar1->BtnContinue;
				goto LAB_18072a70e;
			}
			pMVar1 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if (((pMVar1 == (MaskedFTUEOverlay_o *)0x0) || (pFVar2 = pMVar1->_curArgs, pFVar2 == (FTUEArgs_o *)0x0)) || (__this_00 = pFVar2->TgtXfm, __this_00 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_18072a778;
			pCVar10 = (CoolButton_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_00,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
			bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pCVar10,(UnityEngine_Object_o *)0x0);
			if (!bVar6) goto LAB_18072a72b;
			if (pCVar10 == (CoolButton_o *)0x0) goto LAB_18072a778;
			pCVar14 = pCVar10->klass;
		}
		else {
	LAB_18072a66a:
			pSVar3 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
			if (pSVar3 == (System_Collections_Generic_List_OverlayUI__o *)0x0) goto LAB_18072a778;
			if (pSVar3->_size < 1) goto LAB_18072a72b;
			pIVar11 = ListUtl__GetLastItem<object> ((System_Collections_Generic_List_T__o *)OverlayUI_TypeInfo->static_fields->sOverlayStack,(MethodInfo_947E10 *)Method_ListUtl_GetLastItem<OverlayUI>__);
			if (pIVar11 == (Il2CppObject *)0x0) goto LAB_18072a778;
			x = (UnityEngine_Object_o *)pIVar11[0x10].monitor;
			bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar6) goto LAB_18072a72b;
			pCVar10 = (CoolButton_o *)pIVar11[0x10].monitor;
	LAB_18072a70e:
			if (pCVar10 == (CoolButton_o *)0x0) {
	LAB_18072a778:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pCVar14 = pCVar10->klass;
		}
		(*(pCVar14->vtable)._15_Select.methodPtr)(pCVar10,4,(pCVar14->vtable)._15_Select.method);
	LAB_18072a72b:
		UnityEngine_Cursor__set_visible(this->LastControlType == 0);
		if (this->OnInputTypeChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar4 = this->OnInputTypeChanged;
			(*(code *)pDVar4->super.super.invoke_impl)(pDVar4->super.super.method_code,pDVar4->super.super.method);
		}
		return;
	}

	// RVA: 0x728810 Offset: 0x727C10 VA: 0x180728810
	public GameActionType GetActionTypeFromName(string actionName)
	{
		// Ghidra: int32_t InputMgr__GetActionTypeFromName(InputMgr_o *this, System_String_o *actionName, MethodInfo *method)
		System_String_array *pSVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		uint uVar5;
		longlong lVar6;

		if (DAT_183443570 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183443570 = '\x01';
		}
		uVar5 = 0;
		lVar6 = 0x20;
		while( true ) {
			pSVar1 = InputMgr_TypeInfo->static_fields->kGameActionBtnNames;
			if (pSVar1 == (System_String_array *)0x0) break;
			if (*(int *)&pSVar1->max_length <= (int)uVar5) {
				return 0x16;
			}
			pSVar1 = InputMgr_TypeInfo->static_fields->kGameActionBtnNames;
			if (pSVar1 == (System_String_array *)0x0) break;
			if (*(uint *)&pSVar1->max_length <= uVar5) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				iVar4 = (*pcVar2)();
				return iVar4;
			}
			bVar3 = System_String__Equals__ICF2(*(System_String_o **)((longlong)pSVar1->m_Items + lVar6 + -0x20),actionName);
			if (bVar3) {
				return uVar5;
			}
			uVar5 = uVar5 + 1;
			lVar6 = lVar6 + 8;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x72A7B0 Offset: 0x729BB0 VA: 0x18072A7B0
	public void RefreshControllerMap(bool force)
	{
		// Ghidra: void InputMgr__RefreshControllerMap(InputMgr_o *this, bool force, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		Rewired_Player_o *pRVar1;
		Rewired_Player_ControllerHelper_o *pRVar2;
		System_Int32_array *pSVar3;
		Rewired_Player_ControllerHelper_MapHelper_o *__this_00;
		code *pcVar4;
		longlong *plVar5;
		char cVar6;
		bool bVar7;
		uint uVar8;
		int iVar9;
		int32_t iVar10;
		System_String_o *pSVar11;
		ControllerBtn_array *pCVar12;
		System_Collections_Generic_IList_Joystick__o *pSVar13;
		code **ppcVar14;
		Rewired_Joystick_o *__this_01;
		System_String_array *pSVar15;
		System_Collections_Generic_IList_Controller_Button__o *pSVar16;
		Rewired_Controller_Element_o *pRVar17;
		Rewired_ControllerElementIdentifier_o *pRVar18;
		System_String_o *b;
		System_Collections_Generic_IList_ControllerMap__o *pSVar19;
		System_Collections_Generic_IList_ActionElementMap__o *pSVar20;
		Rewired_ActionElementMap_o *__this_02;
		Rewired_ReInput_MappingHelper_o *__this_03;
		Rewired_InputAction_o *pRVar21;
		Rewired_JoystickMap_o *pRVar22;
		ushort uVar23;
		ushort uVar24;
		longlong lVar25;
		Rewired_JoystickMap_o *__this_04;
		int iVar26;
		uint uVar27;
		uint uVar28;
		longlong *plStackX_20;
		longlong lStack_e8;
		longlong lStack_e0;
		System_String_array *pSStack_d8;
		undefined8 uStack_d0;
		longlong *plStack_c8;
		undefined8 uStack_c0;
		longlong **pplStack_b8;
		System_Enum_o SStack_b0;
		int32_t iStack_a0;
		System_String_o *pSStack_98;
		ControllerBtn_array *pCStack_90;

		if (DAT_183443571 == '\0') {
			FUN_1802b54c0(&ControllerBtn___TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Controller_Button>_TypeInfo);
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<Joystick>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<ControllerMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<ActionElementMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<ControllerMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<ActionElementMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<Joystick>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Controller_Button>_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&JoypadType_TypeInfo);
			FUN_1802b54c0(&Rewired_JoystickMap_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_5331/*" is invalid"*/);
			FUN_1802b54c0(&StringLiteral_12691/*"/"*/);
			FUN_1802b54c0(&StringLiteral_4319/*"Building joystick mapping for "*/);
			FUN_1802b54c0(&StringLiteral_2230/*"Found invalid empty key binding.. resetting to default"*/);
			FUN_1802b54c0(&StringLiteral_4312/*"Building controller mapping for "*/);
			DAT_183443571 = '\x01';
		}
		uVar8 = 0;
		plStackX_20 = (longlong *)0x0;
		lStack_e8 = 0;
		lStack_e0 = 0;
		if (((!force) && (this->_controllerBtnMapping != (ControllerBtn_array *)0x0)) && (this->_mappedJoypadType == this->LastJoypadType)) {
			return;
		}
		iStack_a0 = this->LastJoypadType;
		this->_mappedJoypadType = iStack_a0;
		SStack_b0.klass = (System_Enum_c *)JoypadType_TypeInfo;
		SStack_b0.monitor = (longlong *)0xffffffffffffffff;
		pSVar11 = System_Enum__ToString(&SStack_b0);
		pSVar11 = System_String__Concat("Building controller mapping for ",pSVar11);
		Mathk__Log__ICF1633((Il2CppObject *)pSVar11);
		pCStack_90 = this->_controllerBtnMapping;
		if (pCStack_90 == (ControllerBtn_array *)0x0) {
			pCVar12 = (ControllerBtn_array *)FUN_1802b4870(ControllerBtn___TypeInfo,0x16);
			this->_controllerBtnMapping = pCVar12;
			thunk_FUN_180331db0(&this->_controllerBtnMapping,pCVar12);
		}
		pCVar12 = this->_controllerBtnMapping;
		if (pCVar12 != (ControllerBtn_array *)0x0) {
			lVar25 = 0x20;
			do {
				if (*(int *)&pCVar12->max_length <= (int)uVar8) {
					pRVar1 = this->_player;
					if (((pRVar1 != (Rewired_Player_o *)0x0) && (pRVar2 = pRVar1->controllers,pRVar2 != (Rewired_Player_ControllerHelper_o *)0x0)) && (pSVar13 = Rewired_Player_ControllerHelper__get_Joysticks(pRVar2),pSVar13 != (System_Collections_Generic_IList_Joystick__o *)0x0)) {
						plStackX_20 = (longlong *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<Joystick>_TypeInfo,pSVar13);
						uStack_c0 = 0;
						pplStack_b8 = &plStackX_20;
						goto LAB_18072aa60;
					}
					break;
				}
				pCVar12 = this->_controllerBtnMapping;
				if (pCVar12 == (ControllerBtn_array *)0x0) break;
				if (*(uint *)&pCVar12->max_length <= uVar8) goto LAB_18072b276;
				*(undefined4 *)((longlong)pCVar12->m_Items + lVar25 + -0x20) = 0x18;
				uVar8 = uVar8 + 1;
				lVar25 = lVar25 + 4;
				pCVar12 = this->_controllerBtnMapping;
			} while (pCVar12 != (ControllerBtn_array *)0x0);
		}
	LAB_18072b27c:
		FUN_1802b5710();
	LAB_18072b282:
		FUN_1802b5700();
	LAB_18072b288:
		FUN_1802b5700();
	LAB_18072b28d:
		FUN_1802b5710();
	LAB_18072b292:
		FUN_1802b5710();
	LAB_18072b297:
		FUN_1802b5710();
	LAB_18072b29c:
		FUN_1802b5710();
	LAB_18072b2a1:
		FUN_1802b5710();
	LAB_18072b2a6:
		FUN_1802b5710();
	LAB_18072b2ac:
		FUN_1802b5700();
	LAB_18072b2b1:
		FUN_1802b5700();
	LAB_18072b2b6:
		FUN_1802b5710();
	LAB_18072b2bb:
		FUN_1802b5710();
	LAB_18072b2c0:
		FUN_1802b5710();
	LAB_18072b2c5:
		FUN_1802b5710();
	LAB_18072b2ca:
		FUN_1802b5710();
	LAB_18072b2cf:
		FUN_1802b5710();
	LAB_18072b2d4:
		FUN_1802b5710();
		FUN_1802b1490();
	LAB_18072b2df:
		pRVar22 = (Rewired_JoystickMap_o *)FUN_1802b5710();
	LAB_18072b2e4:
		FUN_1802b4830(pRVar22);
	LAB_18072b2ec:
		FUN_1802b5710();
	LAB_18072b2f1:
		FUN_1802b5710();
	LAB_18072b2f6:
		FUN_1802b5710();
		FUN_1802b1490();
	LAB_18072b301:
		FUN_1802b5710();
	LAB_18072b306:
		FUN_1802b5710();
	LAB_18072b30b:
		FUN_1802b5710();
	LAB_18072b310:
		FUN_1802b5710();
	LAB_18072b315:
		FUN_1802b5710();
	LAB_18072b31a:
		FUN_1802b5710();
	LAB_18072b31f:
		FUN_1802b5710();
		goto LAB_18072b324;
	LAB_18072aa60:
		plVar5 = plStackX_20;
		if (plStackX_20 != (longlong *)0x0) {
			lVar25 = *plStackX_20;
			uVar24 = 0;
			if (*(ushort *)(lVar25 + 0x12e) != 0) {
				uVar23 = uVar24;
				do {
					if (*(System_Collections_IEnumerator_c **)(*(longlong *)(lVar25 + 0xb0) + (ulonglong)uVar23 * 0x10) == System_Collections_IEnumerator_TypeInfo) {
						ppcVar14 = (code **)((longlong) *(int *)(*(longlong *)(lVar25 + 0xb0) + 8 + (ulonglong)uVar23 * 0x10) * 0x10 + 0x138 + lVar25);
						goto LAB_18072aac9;
					}
					uVar23 = uVar23 + 1;
				} while (uVar23 < *(ushort *)(lVar25 + 0x12e));
			}
			ppcVar14 = (code **)FUN_1802b2550(plStackX_20,System_Collections_IEnumerator_TypeInfo,0);
	LAB_18072aac9:
			cVar6 = (**ppcVar14)(plVar5);
			plVar5 = plStackX_20;
			if (cVar6 == '\0') {
				if (*pplStack_b8 != (longlong *)0x0) {
					FUN_180001de0(0,System_IDisposable_TypeInfo,*pplStack_b8);
				}
				if (pCStack_90 != (ControllerBtn_array *)0x0) {
					return;
				}
				pCVar12 = this->_controllerBtnMapping;
				if (pCVar12 == (ControllerBtn_array *)0x0) goto LAB_18072b27c;
				if (*(uint *)&pCVar12->max_length < 3) goto LAB_18072b276;
				if (pCVar12->m_Items[2] != 0x18) {
					if (*(uint *)&pCVar12->max_length < 0x13) goto LAB_18072b276;
					if (pCVar12->m_Items[0x12] != 0x18) {
						if (*(uint *)&pCVar12->max_length < 0x14) goto LAB_18072b276;
						if (pCVar12->m_Items[0x13] != 0x18) {
							if (*(uint *)&pCVar12->max_length < 0x15) {
	LAB_18072b276:
								FUN_1802b5700();
								pcVar4 = (code *)swi(3);
								(*pcVar4)();
								return;
							}
							if (pCVar12->m_Items[0x14] != 0x18) {
								return;
							}
						}
					}
				}
				UnityEngine_Debug__Log((Il2CppObject *)"Found invalid empty key binding.. resetting to default");
				InputMgr__RevertControlMappingToDefault(this);
				return;
			}
			if (plStackX_20 == (longlong *)0x0) goto LAB_18072b31f;
			lVar25 = *plStackX_20;
			if (*(ushort *)(lVar25 + 0x12e) != 0) {
				do {
					if (*(System_Collections_Generic_IEnumerator_Joystick__c **)(*(longlong *)(lVar25 + 0xb0) + (ulonglong)uVar24 * 0x10) == System_Collections_Generic_IEnumerator<Joystick>_TypeInfo) {
						ppcVar14 = (code **)((longlong) *(int *)(*(longlong *)(lVar25 + 0xb0) + 8 + (ulonglong)uVar24 * 0x10) * 0x10 + 0x138 + lVar25);
						goto LAB_18072ab49;
					}
					uVar24 = uVar24 + 1;
				} while (uVar24 < *(ushort *)(lVar25 + 0x12e));
			}
			ppcVar14 = (code **)FUN_1802b2550(plStackX_20,System_Collections_Generic_IEnumerator<Joystick>_TypeInfo,0);
	LAB_18072ab49:
			__this_01 = (Rewired_Joystick_o *)(**ppcVar14)(plVar5,ppcVar14[1]);
			this->_lastJoystick = __this_01;
			thunk_FUN_180331db0(&this->_lastJoystick);
			if (__this_01 == (Rewired_Joystick_o *)0x0) goto LAB_18072b31a;
			pSVar11 = Rewired_Controller__get_name((Rewired_Controller_o *)__this_01);
			pSVar11 = System_String__Concat("Building joystick mapping for ",pSVar11,"/",__this_01->super.super.super.tMqtMpSNHfUiGaKHMhnSIaCoCXsj.DjdhRLFoBLdJHrsUjkbPeaEBdQfNb);
			Mathk__Log__ICF1633((Il2CppObject *)pSVar11);
			pSVar15 = (System_String_array *)FUN_1802b4870(string___TypeInfo);
			iVar26 = this->LastJoypadType;
			pSStack_d8 = pSVar15;
			if (iVar26 == 0) {
				pSVar15 = InputMgr_TypeInfo->static_fields->kControllerBtnLabelsXBox;
			}
			else if (iVar26 == 1) {
	LAB_18072abfb:
				pSVar15 = InputMgr_TypeInfo->static_fields->kControllerBtnLabelsPS4;
			}
			else if (iVar26 == 2) {
				pSVar15 = InputMgr_TypeInfo->static_fields->kControllerBtnLabelsSwitch;
			}
			else if (iVar26 == 3) goto LAB_18072abfb;
			pSStack_d8 = pSVar15;
			pSVar16 = Rewired_Controller__get_Buttons((Rewired_Controller_o *)__this_01);
			iVar26 = 0;
			if (pSVar16 == (System_Collections_Generic_IList_Controller_Button__o *)0x0) goto LAB_18072b315;
	LAB_18072ace0:
			iVar9 = FUN_180001de0(0,System_Collections_Generic_ICollection<Controller_Button>_TypeInfo);
			if (iVar26 < iVar9) {
				uVar8 = 0;
				if (pSVar15 == (System_String_array *)0x0) goto LAB_18072b2a6;
				for (; (int)uVar8 < (int)*(uint *)&pSVar15->max_length; uVar8 = uVar8 + 1) {
					if (*(uint *)&pSVar15->max_length <= uVar8) goto LAB_18072b282;
					pSVar11 = pSVar15->m_Items[(int)uVar8];
					pRVar17 = (Rewired_Controller_Element_o *)FUN_180002370(0,System_Collections_Generic_IList<Controller_Button>_TypeInfo,pSVar16,iVar26);
					if (pRVar17 == (Rewired_Controller_Element_o *)0x0) goto LAB_18072b2a1;
					pRVar18 = Rewired_Controller_Element__get_elementIdentifier(pRVar17);
					if (pRVar18 == (Rewired_ControllerElementIdentifier_o *)0x0) goto LAB_18072b29c;
					b = Rewired_ControllerElementIdentifier__get_name(pRVar18);
					bVar7 = System_String__Equals__ICF2(pSVar11,b);
					if (bVar7) {
						pSVar3 = this->_btnIdentifierIds;
						pRVar17 = (Rewired_Controller_Element_o *)FUN_180002370(0,System_Collections_Generic_IList<Controller_Button>_TypeInfo,pSVar16,iVar26);
						if (pRVar17 == (Rewired_Controller_Element_o *)0x0) goto LAB_18072b297;
						pRVar18 = Rewired_Controller_Element__get_elementIdentifier(pRVar17);
						if (pRVar18 == (Rewired_ControllerElementIdentifier_o *)0x0) goto LAB_18072b292;
						if (pSVar3 == (System_Int32_array *)0x0) goto LAB_18072b28d;
						if (*(uint *)&pSVar3->max_length <= uVar8) goto LAB_18072b288;
						pSVar3->m_Items[(int)uVar8] = pRVar18->_id;
						iVar26 = iVar26 + 1;
						goto LAB_18072ace0;
					}
				}
				iVar26 = iVar26 + 1;
				goto LAB_18072ace0;
			}
			pRVar1 = this->_player;
			if (pRVar1 == (Rewired_Player_o *)0x0) goto LAB_18072b310;
			pRVar2 = pRVar1->controllers;
			if (pRVar2 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_18072b30b;
			__this_00 = pRVar2->maps;
			if (__this_00 == (Rewired_Player_ControllerHelper_MapHelper_o *)0x0) goto LAB_18072b306;
			pSVar19 = Rewired_Player_ControllerHelper_MapHelper__GetMaps(__this_00,(Rewired_Controller_o *)__this_01);
			if (pSVar19 == (System_Collections_Generic_IList_ControllerMap__o *)0x0) goto LAB_18072b301;
			lStack_e8 = FUN_180001de0(0,System_Collections_Generic_IEnumerable<ControllerMap>_TypeInfo,pSVar19);
			uStack_d0 = 0;
			plStack_c8 = &lStack_e8;
			do {
				if (lStack_e8 == 0) goto LAB_18072b2f6;
				cVar6 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
				if (cVar6 == '\0') {
					if (lStack_e8 != 0) {
						FUN_180001de0(0,System_IDisposable_TypeInfo);
					}
					goto LAB_18072aa60;
				}
				if (lStack_e8 == 0) goto LAB_18072b2f1;
				pRVar22 = (Rewired_JoystickMap_o *)FUN_180001de0(0,System_Collections_Generic_IEnumerator<ControllerMap>_TypeInfo);
				if (pRVar22 == (Rewired_JoystickMap_o *)0x0) goto LAB_18072b2ec;
				__this_04 = (Rewired_JoystickMap_o *)0x0;
				if (pRVar22->klass == Rewired_JoystickMap_TypeInfo) {
					__this_04 = pRVar22;
				}
				if (__this_04 == (Rewired_JoystickMap_o *)0x0) goto LAB_18072b2e4;
				iVar10 = Rewired_ControllerMap__get_categoryId((Rewired_ControllerMap_o *)__this_04);
			} while (iVar10 != 0);
			this->_lastJoystickGameMap = __this_04;
			thunk_FUN_180331db0(&this->_lastJoystickGameMap);
			pSVar20 = Rewired_ControllerMap__get_AllMaps((Rewired_ControllerMap_o *)__this_04);
			if (pSVar20 == (System_Collections_Generic_IList_ActionElementMap__o *)0x0) goto LAB_18072b2df;
			lStack_e0 = FUN_180001de0(0,System_Collections_Generic_IEnumerable<ActionElementMap>_TypeInfo,pSVar20);
			SStack_b0.klass = (System_Enum_c *)0x0;
			SStack_b0.monitor = &lStack_e0;
			while( true ) {
				if (lStack_e0 == 0) goto LAB_18072b2d4;
				cVar6 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
				if (cVar6 == '\0') break;
				if (lStack_e0 == 0) goto LAB_18072b2cf;
				__this_02 = (Rewired_ActionElementMap_o *)FUN_180001de0(0);
				if (__this_02 == (Rewired_ActionElementMap_o *)0x0) goto LAB_18072b2ca;
				pSVar11 = Rewired_ActionElementMap__get_elementIdentifierName(__this_02);
				__this_03 = Rewired_ReInput__get_mapping();
				if (__this_03 == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_18072b2c5;
				pRVar21 = Rewired_ReInput_MappingHelper__GetAction(__this_03,__this_02->_actionId);
				if (pRVar21 == (Rewired_InputAction_o *)0x0) goto LAB_18072b2c0;
				pSStack_98 = pRVar21->_name;
				uVar8 = InputMgr__GetActionTypeFromName(this,pSStack_98);
				uVar27 = 0;
				if (pSVar15 == (System_String_array *)0x0) goto LAB_18072b2bb;
				for (; uVar28 = 0x18, (int)uVar27 < (int)*(uint *)&pSVar15->max_length; uVar27 = uVar27 + 1) {
					if (*(uint *)&pSVar15->max_length <= uVar27) goto LAB_18072b2ac;
					bVar7 = System_String__Equals__ICF2(pSVar15->m_Items[(int)uVar27],pSVar11);
					uVar28 = uVar27;
					if (bVar7) break;
				}
				if (uVar8 == 0x16) {
					pSVar11 = System_String__Concat(pSStack_98," is invalid");
					UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar11);
				}
				else if (uVar28 == 0x18) {
					pSVar11 = System_String__Concat(pSVar11," is invalid");
					UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar11);
				}
				else {
					pCVar12 = this->_controllerBtnMapping;
					if (pCVar12 == (ControllerBtn_array *)0x0) goto LAB_18072b2b6;
					if (*(uint *)&pCVar12->max_length <= uVar8) goto LAB_18072b2b1;
					pCVar12->m_Items[(int)uVar8] = uVar28;
				}
			}
			if (lStack_e0 != 0) {
				FUN_180001de0(0,System_IDisposable_TypeInfo);
			}
			if (lStack_e8 != 0) {
				FUN_180001de0(0,System_IDisposable_TypeInfo);
			}
			goto LAB_18072aa60;
		}
	LAB_18072b324:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x72B330 Offset: 0x72A730 VA: 0x18072B330
	public void RefreshKeyboardMap(bool force, GameActionType tgtAction = 22, Pole axisContrib = 0, int idx = 0, KeyboardBtn newBtn = 53)
	{
		// Ghidra: void InputMgr__RefreshKeyboardMap(InputMgr_o *this, bool force, int32_t tgtAction, int32_t axisContrib, int32_t idx, int32_t newBtn, MethodInfo *method)
		int32_t *piVar1;
		System_Collections_Generic_List_T__o *__this_00;
		System_Object_array *pSVar2;
		Rewired_Player_o *pRVar3;
		Rewired_Player_ControllerHelper_o *pRVar4;
		Rewired_Player_ControllerHelper_MapHelper_o *pRVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		longlong *plVar8;
		char cVar9;
		int32_t iVar10;
		System_Collections_Generic_List_KeyboardBtn__array *pSVar11;
		System_Collections_Generic_List_int__o *pSVar12;
		longlong lVar13;
		Rewired_Keyboard_o *controller;
		System_Collections_Generic_IList_ControllerMap__o *pSVar14;
		code **ppcVar15;
		System_Collections_Generic_IList_ActionElementMap__o *pSVar16;
		Rewired_ActionElementMap_o *pRVar17;
		undefined8 uVar18;
		Rewired_Mouse_o *pRVar19;
		ushort uVar20;
		uint uVar21;
		int index;
		longlong lVar22;
		ushort uVar23;
		Rewired_Mouse_o *pRVar24;
		Rewired_Mouse_o *pRVar25;
		longlong *plStack_a8;
		longlong lStack_a0;
		undefined8 uStack_98;
		longlong **pplStack_90;
		undefined8 uStack_88;
		longlong *plStack_80;
		Rewired_Mouse_o *pRStack_78;
		System_Collections_Generic_List_KeyboardBtn__array *pSStack_70;
		Rewired_Mouse_o *pRStack_68;

		if (DAT_183443572 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_OrderBy<KeyboardBtn,_int>__);
			FUN_1802b54c0(&System_Func<KeyboardBtn,_int>_TypeInfo);
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<ControllerMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<ActionElementMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<ControllerMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<ActionElementMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&Rewired_KeyboardMap_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<KeyboardBtn>___TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_set_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<KeyboardBtn>_TypeInfo);
			FUN_1802b54c0(&Rewired_MouseMap_TypeInfo);
			FUN_1802b54c0(&Method_InputMgr_<>c_<RefreshKeyboardMap>b__59_0__);
			FUN_1802b54c0(&Method_InputMgr_<>c_<RefreshKeyboardMap>b__59_1__);
			FUN_1802b54c0(&Method_InputMgr_<>c_<RefreshKeyboardMap>b__59_2__);
			FUN_1802b54c0(&Method_InputMgr_<>c_<RefreshKeyboardMap>b__59_3__);
			FUN_1802b54c0(&InputMgr_<>c_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2230/*"Found invalid empty key binding.. resetting to default"*/);
			DAT_183443572 = '\x01';
		}
		pRVar24 = (Rewired_Mouse_o *)0x0;
		plStack_a8 = (longlong *)0x0;
		lStack_a0 = 0;
		pSStack_70 = this->_kbBtnMapping;
		if (force) {
			if (pSStack_70 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0) {
	LAB_18072b640:
				pMVar7 = Method_System_Collections_Generic_List<KeyboardBtn>_Add__;
				lVar22 = 0x20;
				if (tgtAction == 0x16) {
					pSVar11 = this->_kbBtnMapping;
					pRVar19 = pRVar24;
					while (pSVar11 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0) {
						uVar21 = (uint)pRVar19;
						if (*(int *)&pSVar11->max_length <= (int)uVar21) {
							pRVar3 = this->_player;
							if ((pRVar3 != (Rewired_Player_o *)0x0) && (pRVar4 = pRVar3->controllers,pRVar4 != (Rewired_Player_ControllerHelper_o *)0x0)) {
								controller = Rewired_Player_ControllerHelper__get_Keyboard(pRVar4);
								pRVar3 = this->_player;
								if ((pRVar3 != (Rewired_Player_o *)0x0) && (pRVar4 = pRVar3->controllers,pRVar4 != (Rewired_Player_ControllerHelper_o *)0x0)) {
									pRStack_78 = Rewired_Player_ControllerHelper__get_Mouse(pRVar4);
									pRVar3 = this->_player;
									if ((((pRVar3 != (Rewired_Player_o *)0x0) && (pRVar4 = pRVar3->controllers,pRVar4 != (Rewired_Player_ControllerHelper_o *)0x0)) && (pRVar5 = pRVar4->maps,pRVar5 != (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) && (pSVar14 = Rewired_Player_ControllerHelper_MapHelper__GetMaps(pRVar5,(Rewired_Controller_o *)controller),pSVar14 != (System_Collections_Generic_IList_ControllerMap__o *)0x0)) {
										plStack_a8 = (longlong *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<ControllerMap>_TypeInfo);
										uStack_98 = 0;
										pplStack_90 = &plStack_a8;
										goto LAB_18072b880;
									}
								}
							}
							break;
						}
						pSVar11 = this->_kbBtnMapping;
						if (pSVar11 == (System_Collections_Generic_List_KeyboardBtn__array *)0x0) break;
						if (*(uint *)&pSVar11->max_length <= uVar21) goto LAB_18072bf3c;
						lVar13 = *(longlong *)((longlong)pSVar11->m_Items + lVar22 + -0x20);
						if (lVar13 == 0) break;
						*(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
						*(undefined4 *)(lVar13 + 0x18) = 0;
						pSVar11 = this->_kbBtnMappingMinus;
						if (pSVar11 == (System_Collections_Generic_List_KeyboardBtn__array *)0x0) break;
						if (*(uint *)&pSVar11->max_length <= uVar21) goto LAB_18072bf3c;
						lVar13 = *(longlong *)((longlong)pSVar11->m_Items + lVar22 + -0x20);
						if (lVar13 == 0) break;
						*(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
						*(undefined4 *)(lVar13 + 0x18) = 0;
						lVar22 = lVar22 + 8;
						pRVar19 = (Rewired_Mouse_o *)(ulonglong)(uVar21 + 1);
						pSVar11 = this->_kbBtnMapping;
					}
				}
				else {
					if (axisContrib == 0) {
						pSVar11 = this->_kbBtnMapping;
					}
					else {
						pSVar11 = this->_kbBtnMappingMinus;
					}
					if (pSVar11 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0) {
						if (*(uint *)&pSVar11->max_length <= (uint)tgtAction) {
	LAB_18072bf3c:
							FUN_1802b5700();
							pcVar6 = (code *)swi(3);
							(*pcVar6)();
							return;
						}
						__this_00 = (System_Collections_Generic_List_T__o *)pSVar11->m_Items[tgtAction];
						if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
							if (idx < __this_00->_size) {
								System_Collections_Generic_List<int>__set_Item((System_Collections_Generic_List_int__o *)__this_00,idx,newBtn,(MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<KeyboardBtn>_set_Item__);
							}
							else {
								piVar1 = &__this_00->_version;
								*piVar1 = *piVar1 + 1;
								pSVar2 = __this_00->_items;
								uVar21 = __this_00->_size;
								if (pSVar2 == (System_Object_array *)0x0) goto LAB_18072bf42;
								if (uVar21 < *(uint *)&pSVar2->max_length) {
									__this_00->_size = uVar21 + 1;
									if (*(uint *)&pSVar2->max_length <= uVar21) goto LAB_18072bf3c;
									*(int32_t *)((longlong)pSVar2->m_Items + (longlong)(int)uVar21 * 4) = newBtn;
								}
								else {
									System_Collections_Generic_List<Int32Enum>__AddWithResize(__this_00,newBtn,(MethodInfo_13AF760 *)pMVar7->klass->rgctx_data[0xe].method);
								}
							}
							index = 1 - idx;
							if (index < 0) {
								return;
							}
							if (__this_00->_size <= index) {
								return;
							}
							iVar10 = System_Collections_Generic_List<int>__get_Item((System_Collections_Generic_List_int__o *)__this_00,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
							if (iVar10 != newBtn) {
								return;
							}
							System_Collections_Generic_List<int>__set_Item((System_Collections_Generic_List_int__o *)__this_00,index,0x35,(MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<KeyboardBtn>_set_Item__);
							return;
						}
					}
				}
				goto LAB_18072bf42;
			}
		}
		else if (pSStack_70 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0) {
			return;
		}
		pSVar11 = (System_Collections_Generic_List_KeyboardBtn__array *)FUN_1802b4870(System_Collections_Generic_List<KeyboardBtn>___TypeInfo,0x16);
		this->_kbBtnMapping = pSVar11;
		thunk_FUN_180331db0(&this->_kbBtnMapping,pSVar11);
		pSVar11 = (System_Collections_Generic_List_KeyboardBtn__array *)FUN_1802b4870(System_Collections_Generic_List<KeyboardBtn>___TypeInfo,0x16);
		this->_kbBtnMappingMinus = pSVar11;
		thunk_FUN_180331db0(&this->_kbBtnMappingMinus,pSVar11);
		pSVar11 = this->_kbBtnMapping;
		if (pSVar11 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0) {
			lVar22 = 0x20;
			pRVar19 = pRVar24;
			do {
				uVar21 = (uint)pRVar19;
				if (*(int *)&pSVar11->max_length <= (int)uVar21) goto LAB_18072b640;
				pSVar11 = this->_kbBtnMapping;
				pSVar12 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<KeyboardBtn>_TypeInfo);
				System_Collections_Generic_List<int>___ctor__ICF2(pSVar12,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<KeyboardBtn>__ctor__);
				if (pSVar11 == (System_Collections_Generic_List_KeyboardBtn__array *)0x0) break;
				if ((pSVar12 != (System_Collections_Generic_List_int__o *)0x0) && (lVar13 = thunk_FUN_1802ef2d0(pSVar12,(((pSVar11->obj).klass)->_1).element_class),lVar13 == 0)) {
					uVar18 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar18,0);
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				if (*(uint *)&pSVar11->max_length <= uVar21) goto LAB_18072bf3c;
				*(System_Collections_Generic_List_int__o **)((longlong)pSVar11->m_Items + lVar22 + -0x20) = pSVar12;
				thunk_FUN_180331db0(pSVar11->m_Items + (int)uVar21,pSVar12);
				pSVar11 = this->_kbBtnMappingMinus;
				pSVar12 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<KeyboardBtn>_TypeInfo);
				System_Collections_Generic_List<int>___ctor__ICF2(pSVar12,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<KeyboardBtn>__ctor__);
				if (pSVar11 == (System_Collections_Generic_List_KeyboardBtn__array *)0x0) break;
				if ((pSVar12 != (System_Collections_Generic_List_int__o *)0x0) && (lVar13 = thunk_FUN_1802ef2d0(pSVar12,(((pSVar11->obj).klass)->_1).element_class),lVar13 == 0)) {
					uVar18 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar18,0);
					goto LAB_18072bf68;
				}
				if (*(uint *)&pSVar11->max_length <= uVar21) goto LAB_18072bf3c;
				*(System_Collections_Generic_List_int__o **)((longlong)pSVar11->m_Items + lVar22 + -0x20) = pSVar12;
				thunk_FUN_180331db0(pSVar11->m_Items + (int)uVar21,pSVar12);
				pRVar19 = (Rewired_Mouse_o *)(ulonglong)(uVar21 + 1);
				lVar22 = lVar22 + 8;
				pSVar11 = this->_kbBtnMapping;
			} while (pSVar11 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0);
		}
	LAB_18072bf42:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	code_r0x00018072ba0e:
		pRVar17 = (Rewired_ActionElementMap_o *)FUN_180001de0(0,System_Collections_Generic_IEnumerator<ActionElementMap>_TypeInfo);
		InputMgr__FillKeyboardAEM(this,pRVar17);
		goto LAB_18072b9e0;
	LAB_18072b880:
		do {
			plVar8 = plStack_a8;
			if (plStack_a8 == (longlong *)0x0) goto LAB_18072bf8f;
			lVar22 = *plStack_a8;
			uVar23 = 0;
			if (*(ushort *)(lVar22 + 0x12e) != 0) {
				uVar20 = uVar23;
				do {
					if (*(System_Collections_IEnumerator_c **)(*(longlong *)(lVar22 + 0xb0) + (ulonglong)uVar20 * 0x10) == System_Collections_IEnumerator_TypeInfo) {
						ppcVar15 = (code **)((longlong) *(int *)(*(longlong *)(lVar22 + 0xb0) + 8 + (ulonglong)uVar20 * 0x10) * 0x10 + 0x138 + lVar22);
						goto LAB_18072b8e9;
					}
					uVar20 = uVar20 + 1;
				} while (uVar20 < *(ushort *)(lVar22 + 0x12e));
			}
			ppcVar15 = (code **)FUN_1802b2550(plStack_a8,System_Collections_IEnumerator_TypeInfo);
	LAB_18072b8e9:
			cVar9 = (**ppcVar15)(plVar8,ppcVar15[1]);
			plVar8 = plStack_a8;
			if (cVar9 == '\0') {
				if (plStack_a8 != (longlong *)0x0) {
					FUN_180001de0(0,System_IDisposable_TypeInfo);
				}
				goto LAB_18072bb3e;
			}
			if (plStack_a8 == (longlong *)0x0) goto LAB_18072bf8a;
			lVar22 = *plStack_a8;
			if (*(ushort *)(lVar22 + 0x12e) != 0) {
				uVar20 = uVar23;
				do {
					if (*(System_Collections_Generic_IEnumerator_ControllerMap__c **)(*(longlong *)(lVar22 + 0xb0) + (ulonglong)uVar20 * 0x10) == System_Collections_Generic_IEnumerator<ControllerMap>_TypeInfo) {
						ppcVar15 = (code **)((longlong) *(int *)(*(longlong *)(lVar22 + 0xb0) + 8 + (ulonglong)uVar20 * 0x10) * 0x10 + 0x138 + lVar22);
						goto LAB_18072b959;
					}
					uVar20 = uVar20 + 1;
				} while (uVar20 < *(ushort *)(lVar22 + 0x12e));
			}
			ppcVar15 = (code **)FUN_1802b2550(plStack_a8,System_Collections_Generic_IEnumerator<ControllerMap>_TypeInfo);
	LAB_18072b959:
			pRVar19 = (Rewired_Mouse_o *)(**ppcVar15)(plVar8,ppcVar15[1]);
			if (pRVar19 == (Rewired_Mouse_o *)0x0) goto LAB_18072bf85;
			pRVar25 = pRVar24;
			if (pRVar19->klass == (Rewired_Mouse_c *)Rewired_KeyboardMap_TypeInfo) {
				pRVar25 = pRVar19;
			}
			if (pRVar25 == (Rewired_Mouse_o *)0x0) goto LAB_18072bf7d;
			pRStack_68 = pRVar25;
			iVar10 = Rewired_ControllerMap__get_categoryId((Rewired_ControllerMap_o *)pRVar25);
		} while (iVar10 != 0);
		pSVar16 = Rewired_ControllerMap__get_AllMaps((Rewired_ControllerMap_o *)pRVar25);
		if (pSVar16 != (System_Collections_Generic_IList_ActionElementMap__o *)0x0) {
			lStack_a0 = FUN_180001de0(0,System_Collections_Generic_IEnumerable<ActionElementMap>_TypeInfo,pSVar16);
			uStack_88 = 0;
			plStack_80 = &lStack_a0;
	LAB_18072b9e0:
			if (lStack_a0 != 0) {
				cVar9 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
				if (cVar9 == '\0') {
					if (lStack_a0 != 0) {
						FUN_180001de0(0,System_IDisposable_TypeInfo);
					}
					this->_lastKeyboardGameMap = (Rewired_KeyboardMap_o *)pRVar25;
					thunk_FUN_180331db0(&this->_lastKeyboardGameMap,pRVar25);
					if (plStack_a8 != (longlong *)0x0) {
						FUN_180001de0(0,System_IDisposable_TypeInfo);
					}
	LAB_18072bb3e:
					pRVar3 = this->_player;
					if (((pRVar3 == (Rewired_Player_o *)0x0) || (pRVar4 = pRVar3->controllers,pRVar4 == (Rewired_Player_ControllerHelper_o *)0x0)) || ((pRVar5 = pRVar4->maps,pRVar5 == (Rewired_Player_ControllerHelper_MapHelper_o *)0x0 || (pSVar14 = Rewired_Player_ControllerHelper_MapHelper__GetMaps(pRVar5,(Rewired_Controller_o *)pRStack_78),pSVar14 == (System_Collections_Generic_IList_ControllerMap__o *)0x0)))) goto LAB_18072bf42;
					plStack_a8 = (longlong *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<ControllerMap>_TypeInfo,pSVar14);
					uStack_98 = 0;
					pplStack_90 = &plStack_a8;
					do {
						plVar8 = plStack_a8;
						if (plStack_a8 == (longlong *)0x0) goto LAB_18072bfc2;
						lVar22 = *plStack_a8;
						if (*(ushort *)(lVar22 + 0x12e) != 0) {
							uVar20 = uVar23;
							do {
								if (*(System_Collections_IEnumerator_c **)(*(longlong *)(lVar22 + 0xb0) + (ulonglong)uVar20 * 0x10) == System_Collections_IEnumerator_TypeInfo) {
									ppcVar15 = (code **)((longlong) *(int *)(*(longlong *)(lVar22 + 0xb0) + 8 + (ulonglong)uVar20 * 0x10) * 0x10 + 0x138 + lVar22);
									goto LAB_18072bc09;
								}
								uVar20 = uVar20 + 1;
							} while (uVar20 < *(ushort *)(lVar22 + 0x12e));
						}
						ppcVar15 = (code **)FUN_1802b2550(plStack_a8,System_Collections_IEnumerator_TypeInfo,0);
	LAB_18072bc09:
						cVar9 = (**ppcVar15)(plVar8);
						plVar8 = plStack_a8;
						if (cVar9 == '\0') {
							if (plStack_a8 != (longlong *)0x0) {
								FUN_180001de0(0,System_IDisposable_TypeInfo,plStack_a8);
							}
	LAB_18072be58:
							if (pSStack_70 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0) {
								return;
							}
							pSVar11 = this->_kbBtnMapping;
							if (pSVar11 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0) {
								if (2 < *(uint *)&pSVar11->max_length) {
									if (pSVar11->m_Items[2] != (System_Collections_Generic_List_KeyboardBtn__o *)0x0) {
										if ((pSVar11->m_Items[2]->fields)._size == 0) goto LAB_18072bf0a;
										if (*(uint *)&pSVar11->max_length < 0x13) goto LAB_18072bf3c;
										if (pSVar11->m_Items[0x12] == (System_Collections_Generic_List_KeyboardBtn__o *)0x0) goto LAB_18072bf42;
										if ((pSVar11->m_Items[0x12]->fields)._size == 0) goto LAB_18072bf0a;
										if (*(uint *)&pSVar11->max_length < 0x14) goto LAB_18072bf3c;
										if (pSVar11->m_Items[0x13] == (System_Collections_Generic_List_KeyboardBtn__o *)0x0) goto LAB_18072bf42;
										if ((pSVar11->m_Items[0x13]->fields)._size == 0) goto LAB_18072bf0a;
										if (*(uint *)&pSVar11->max_length < 0x15) goto LAB_18072bf3c;
										if (pSVar11->m_Items[0x14] != (System_Collections_Generic_List_KeyboardBtn__o *)0x0) {
											if ((pSVar11->m_Items[0x14]->fields)._size != 0) {
												if (pSVar11->m_Items[0xe] == (System_Collections_Generic_List_KeyboardBtn__o *)0x0) goto LAB_18072bf42;
												if ((pSVar11->m_Items[0xe]->fields)._size != 0) {
													if (pSVar11->m_Items[0xf] == (System_Collections_Generic_List_KeyboardBtn__o *)0x0) goto LAB_18072bf42;
													if ((pSVar11->m_Items[0xf]->fields)._size != 0) {
														return;
													}
												}
											}
	LAB_18072bf0a:
											UnityEngine_Debug__Log((Il2CppObject *)"Found invalid empty key binding.. resetting to default");
											InputMgr__RevertControlMappingToDefault(this);
											return;
										}
									}
									goto LAB_18072bf42;
								}
								goto LAB_18072bf3c;
							}
							goto LAB_18072bf42;
						}
						if (plStack_a8 == (longlong *)0x0) goto LAB_18072bfbd;
						lVar22 = *plStack_a8;
						if (*(ushort *)(lVar22 + 0x12e) != 0) {
							uVar20 = uVar23;
							do {
								if (*(System_Collections_Generic_IEnumerator_ControllerMap__c **)(*(longlong *)(lVar22 + 0xb0) + (ulonglong)uVar20 * 0x10) == System_Collections_Generic_IEnumerator<ControllerMap>_TypeInfo) {
									ppcVar15 = (code **)((longlong) *(int *)(*(longlong *)(lVar22 + 0xb0) + 8 + (ulonglong)uVar20 * 0x10) * 0x10 + 0x138 + lVar22);
									goto LAB_18072bc79;
								}
								uVar20 = uVar20 + 1;
							} while (uVar20 < *(ushort *)(lVar22 + 0x12e));
						}
						ppcVar15 = (code **)FUN_1802b2550(plStack_a8,System_Collections_Generic_IEnumerator<ControllerMap>_TypeInfo,0);
	LAB_18072bc79:
						pRVar19 = (Rewired_Mouse_o *)(**ppcVar15)(plVar8,ppcVar15[1]);
						if (pRVar19 == (Rewired_Mouse_o *)0x0) goto LAB_18072bfb8;
						pRVar25 = pRVar24;
						if (pRVar19->klass == (Rewired_Mouse_c *)Rewired_MouseMap_TypeInfo) {
							pRVar25 = pRVar19;
						}
						if (pRVar25 == (Rewired_Mouse_o *)0x0) goto LAB_18072bfb0;
						pRStack_78 = pRVar25;
						iVar10 = Rewired_ControllerMap__get_categoryId((Rewired_ControllerMap_o *)pRVar25);
						if (iVar10 == 0) {
							pSVar16 = Rewired_ControllerMap__get_AllMaps((Rewired_ControllerMap_o *)pRVar25);
							if (pSVar16 != (System_Collections_Generic_IList_ActionElementMap__o *)0x0) {
								lStack_a0 = FUN_180001de0(0,System_Collections_Generic_IEnumerable<ActionElementMap>_TypeInfo,pSVar16);
								uStack_88 = 0;
								plStack_80 = &lStack_a0;
								while (lStack_a0 != 0) {
									cVar9 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
									if (cVar9 == '\0') {
										if (lStack_a0 != 0) {
											FUN_180001de0(0,System_IDisposable_TypeInfo,lStack_a0);
										}
										this->_lastMouseGameMap = (Rewired_MouseMap_o *)pRVar25;
										thunk_FUN_180331db0(&this->_lastMouseGameMap);
										if (plStack_a8 != (longlong *)0x0) {
											FUN_180001de0(0,System_IDisposable_TypeInfo,plStack_a8);
										}
										goto LAB_18072be58;
									}
									if (lStack_a0 == 0) goto LAB_18072bf9b;
									pRVar17 = (Rewired_ActionElementMap_o *)FUN_180001de0(0,System_Collections_Generic_IEnumerator<ActionElementMap>_TypeInfo);
									InputMgr__FillKeyboardAEM(this,pRVar17);
								}
								goto LAB_18072bfa0;
							}
							goto LAB_18072bfab;
						}
					} while( true );
				}
				if (lStack_a0 != 0) goto code_r0x00018072ba0e;
	LAB_18072bf68:
				FUN_1802b5710();
			}
			FUN_1802b5710();
			FUN_1802b1490();
		}
		pRVar19 = (Rewired_Mouse_o *)FUN_1802b5710();
	LAB_18072bf7d:
		FUN_1802b4830(pRVar19);
	LAB_18072bf85:
		FUN_1802b5710();
	LAB_18072bf8a:
		FUN_1802b5710();
	LAB_18072bf8f:
		FUN_1802b5710();
		FUN_1802b1490();
	LAB_18072bf9b:
		FUN_1802b5710();
	LAB_18072bfa0:
		FUN_1802b5710();
		FUN_1802b1490();
	LAB_18072bfab:
		pRVar19 = (Rewired_Mouse_o *)FUN_1802b5710();
	LAB_18072bfb0:
		FUN_1802b4830(pRVar19);
	LAB_18072bfb8:
		FUN_1802b5710();
	LAB_18072bfbd:
		FUN_1802b5710();
	LAB_18072bfc2:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x7286F0 Offset: 0x727AF0 VA: 0x1807286F0
	private void FillKeyboardAEM(ActionElementMap aem)
	{
		// Ghidra: void InputMgr__FillKeyboardAEM(InputMgr_o *this, Rewired_ActionElementMap_o *aem, MethodInfo *method)
		uint uVar1;
		System_String_o *actionName;
		System_Collections_Generic_List_KeyboardBtn__array *pSVar2;
		code *pcVar3;
		int32_t iVar4;
		uint uVar5;
		Rewired_ReInput_MappingHelper_o *__this_00;
		Rewired_InputAction_o *pRVar6;
		System_String_o *kbName;

		if (DAT_183443573 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_Add__);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183443573 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_mapping();
		if (((aem == (Rewired_ActionElementMap_o *)0x0) || (__this_00 == (Rewired_ReInput_MappingHelper_o *)0x0)) || (pRVar6 = Rewired_ReInput_MappingHelper__GetAction(__this_00,aem->_actionId),pRVar6 == (Rewired_InputAction_o *)0x0)) goto LAB_180728800;
		actionName = pRVar6->_name;
		kbName = Rewired_ActionElementMap__get_elementIdentifierName(aem);
		iVar4 = InputMgr__GetKeyboardBtnFromName(this,kbName);
		uVar5 = InputMgr__GetActionTypeFromName(this,actionName);
		if ((iVar4 != 0x35) && (uVar5 != 0x16)) {
			if (aem->_axisContribution == 0) {
				pSVar2 = this->_kbBtnMapping;
				if (pSVar2 == (System_Collections_Generic_List_KeyboardBtn__array *)0x0) goto LAB_180728800;
				uVar1 = *(uint *)&pSVar2->max_length;
			}
			else {
				pSVar2 = this->_kbBtnMappingMinus;
				if (pSVar2 == (System_Collections_Generic_List_KeyboardBtn__array *)0x0) goto LAB_180728800;
				uVar1 = *(uint *)&pSVar2->max_length;
			}
			if (uVar1 <= uVar5) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			if (pSVar2->m_Items[(int)uVar5] == (System_Collections_Generic_List_KeyboardBtn__o *)0x0) {
	LAB_180728800:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			FUN_1800039a0(pSVar2->m_Items[(int)uVar5],iVar4,Method_System_Collections_Generic_List<KeyboardBtn>_Add__);
		}
		return;
	}

	// RVA: 0x728B90 Offset: 0x727F90 VA: 0x180728B90
	public ControllerBtn GetControllerBtnForAction(GameActionType t, Pole axis = 0)
	{
		// Ghidra: int32_t InputMgr__GetControllerBtnForAction(InputMgr_o *this, int32_t t, int32_t axis, MethodInfo *method)
		ControllerBtn_array *pCVar1;
		code *pcVar2;
		int32_t iVar3;
		System_String_o *pSVar4;
		int32_t iVar5;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_183443574 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&GameActionType_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11282/*"[22CT] InputMgr.GetControllerBtnForAction: unable to find button for action "*/);
			DAT_183443574 = '\x01';
		}
		iVar3 = 0x18;
		if (t == 5) {
			iVar3 = 10;
			iVar5 = 8;
		}
		else {
			if (t != 3) {
				if (this->_controllerBtnMapping != (ControllerBtn_array *)0x0) {
					pCVar1 = this->_controllerBtnMapping;
					if (*(uint *)&pCVar1->max_length <= (uint)t) {
						FUN_1802b5700();
						pcVar2 = (code *)swi(3);
						iVar3 = (*pcVar2)();
						return iVar3;
					}
					iVar3 = pCVar1->m_Items[t];
				}
				if ((this->LastControlType != 0) && (iVar3 != 0x18)) {
					return iVar3;
				}
				switch(t) {
				case 0:
					return 4;
				default:
					SStack_28.klass = (System_Enum_c *)GameActionType_TypeInfo;
					SStack_28.monitor = (void *)0xffffffffffffffff;
					iStack_18 = t;
					pSVar4 = System_Enum__ToString(&SStack_28);
					pSVar4 = System_String__Concat("[22CT] InputMgr.GetControllerBtnForAction: unable to find button for action ",pSVar4);
					UnityEngine_Debug__LogError((Il2CppObject *)pSVar4);
					return iVar3;
				case 2:
					return 0xc;
				case 6:
				case 0x14:
				case 0x15:
					return (this->LastJoypadType == 2) + 5;
				case 7:
				case 0xb:
					return 3;
				case 8:
				case 0xc:
					return 1;
				case 9:
				case 0xd:
				case 0x12:
					return (this->LastJoypadType != 2) + 5;
				case 0xe:
					return 0x10;
				case 0xf:
					return 0x12;
				case 0x10:
					return 2;
				case 0x13:
					goto code_r0x000180728ca2;
				}
			}
			iVar3 = 0xb;
			iVar5 = 9;
		}
		if (axis == 0) {
			iVar3 = iVar5;
		}
		return iVar3;
	code_r0x000180728ca2:
		if (this->LastJoypadType != 2) {
			return 7;
		}
		return 0;
	}

	// RVA: 0x7293A0 Offset: 0x7287A0 VA: 0x1807293A0
	public KeyboardBtn GetKeyboardBtnFromName(string kbName)
	{
		// Ghidra: int32_t InputMgr__GetKeyboardBtnFromName(InputMgr_o *this, System_String_o *kbName, MethodInfo *method)
		System_String_array *pSVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		uint uVar5;
		longlong lVar6;

		if (DAT_183443575 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183443575 = '\x01';
		}
		uVar5 = 0;
		lVar6 = 0x20;
		while( true ) {
			pSVar1 = InputMgr_TypeInfo->static_fields->kKeyboardBtnNames;
			if (pSVar1 == (System_String_array *)0x0) break;
			if (*(int *)&pSVar1->max_length <= (int)uVar5) {
				return 0x35;
			}
			pSVar1 = InputMgr_TypeInfo->static_fields->kKeyboardBtnNames;
			if (pSVar1 == (System_String_array *)0x0) break;
			if (*(uint *)&pSVar1->max_length <= uVar5) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				iVar4 = (*pcVar2)();
				return iVar4;
			}
			bVar3 = System_String__Equals__ICF2(*(System_String_o **)((longlong)pSVar1->m_Items + lVar6 + -0x20),kbName);
			if (bVar3) {
				return uVar5;
			}
			uVar5 = uVar5 + 1;
			lVar6 = lVar6 + 8;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x728F00 Offset: 0x728300 VA: 0x180728F00
	public KeyboardBtn GetKeyboardBtnForActionPrioritized(GameActionType at, Pole axisContrib, KeyboardBtn prioritizeIfMapped)
	{
		// Ghidra: int32_t InputMgr__GetKeyboardBtnForActionPrioritized(InputMgr_o *this, int32_t at, int32_t axisContrib, int32_t prioritizeIfMapped, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		code *pcVar1;
		int32_t iVar2;
		int32_t iVar3;
		System_Collections_Generic_List_KeyboardBtn__array *pSVar4;
		int iVar5;

		if (DAT_183443576 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
			DAT_183443576 = '\x01';
		}
		iVar3 = 0x35;
		if (axisContrib == 0) {
			pSVar4 = this->_kbBtnMapping;
			if (pSVar4 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0) {
				if (*(uint *)&pSVar4->max_length <= (uint)at) goto LAB_180729197;
				if (pSVar4->m_Items[at] != (System_Collections_Generic_List_KeyboardBtn__o *)0x0) {
					if ((pSVar4->m_Items[at]->fields)._size < 1) {
						return 0x35;
					}
					iVar5 = 0;
					do {
						if (*(uint *)&pSVar4->max_length <= (uint)at) goto LAB_180729197;
						if (pSVar4->m_Items[at] == (System_Collections_Generic_List_KeyboardBtn__o *)0x0) break;
						if ((pSVar4->m_Items[at]->fields)._size <= iVar5) {
							return iVar3;
						}
						pSVar4 = this->_kbBtnMapping;
						if (pSVar4 == (System_Collections_Generic_List_KeyboardBtn__array *)0x0) break;
						if (*(uint *)&pSVar4->max_length <= (uint)at) goto LAB_180729197;
						if ((System_Collections_Generic_List_int__o *)pSVar4->m_Items[at] == (System_Collections_Generic_List_int__o *)0x0) break;
						iVar2 = System_Collections_Generic_List<int>__get_Item((System_Collections_Generic_List_int__o *)pSVar4->m_Items[at],iVar5,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
						if (iVar2 != 0x35) {
							if (iVar3 != 0x35) {
								pSVar4 = this->_kbBtnMapping;
								if (pSVar4 == (System_Collections_Generic_List_KeyboardBtn__array *)0x0) break;
								if (*(uint *)&pSVar4->max_length <= (uint)at) goto LAB_180729197;
								if ((System_Collections_Generic_List_int__o *)pSVar4->m_Items[at] == (System_Collections_Generic_List_int__o *)0x0) break;
								iVar2 = System_Collections_Generic_List<int>__get_Item((System_Collections_Generic_List_int__o *)pSVar4->m_Items[at],iVar5,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
								if (iVar2 != prioritizeIfMapped) goto LAB_180729164;
							}
							pSVar4 = this->_kbBtnMapping;
							if (pSVar4 == (System_Collections_Generic_List_KeyboardBtn__array *)0x0) break;
							if (*(uint *)&pSVar4->max_length <= (uint)at) goto LAB_180729197;
							if ((System_Collections_Generic_List_int__o *)pSVar4->m_Items[at] == (System_Collections_Generic_List_int__o *)0x0) break;
							iVar3 = System_Collections_Generic_List<int>__get_Item((System_Collections_Generic_List_int__o *)pSVar4->m_Items[at],iVar5,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
						}
	LAB_180729164:
						pSVar4 = this->_kbBtnMapping;
						iVar5 = iVar5 + 1;
					} while (pSVar4 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0);
				}
			}
		}
		else {
			pSVar4 = this->_kbBtnMappingMinus;
			if (pSVar4 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0) {
				if (*(uint *)&pSVar4->max_length <= (uint)at) {
	LAB_180729197:
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					iVar3 = (*pcVar1)();
					return iVar3;
				}
				if (pSVar4->m_Items[at] != (System_Collections_Generic_List_KeyboardBtn__o *)0x0) {
					if ((pSVar4->m_Items[at]->fields)._size < 1) {
						return 0x35;
					}
					iVar5 = 0;
					do {
						if (*(uint *)&pSVar4->max_length <= (uint)at) goto LAB_180729197;
						if (pSVar4->m_Items[at] == (System_Collections_Generic_List_KeyboardBtn__o *)0x0) break;
						if ((pSVar4->m_Items[at]->fields)._size <= iVar5) {
							return iVar3;
						}
						pSVar4 = this->_kbBtnMappingMinus;
						if (pSVar4 == (System_Collections_Generic_List_KeyboardBtn__array *)0x0) break;
						if (*(uint *)&pSVar4->max_length <= (uint)at) goto LAB_180729197;
						if ((System_Collections_Generic_List_int__o *)pSVar4->m_Items[at] == (System_Collections_Generic_List_int__o *)0x0) break;
						iVar2 = System_Collections_Generic_List<int>__get_Item((System_Collections_Generic_List_int__o *)pSVar4->m_Items[at],iVar5,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
						if (iVar2 != 0x35) {
							if (iVar3 != 0x35) {
								pSVar4 = this->_kbBtnMappingMinus;
								if (pSVar4 == (System_Collections_Generic_List_KeyboardBtn__array *)0x0) break;
								if (*(uint *)&pSVar4->max_length <= (uint)at) goto LAB_180729197;
								if ((System_Collections_Generic_List_int__o *)pSVar4->m_Items[at] == (System_Collections_Generic_List_int__o *)0x0) break;
								iVar2 = System_Collections_Generic_List<int>__get_Item((System_Collections_Generic_List_int__o *)pSVar4->m_Items[at],iVar5,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
								if (iVar2 != prioritizeIfMapped) goto LAB_180729064;
							}
							pSVar4 = this->_kbBtnMappingMinus;
							if (pSVar4 == (System_Collections_Generic_List_KeyboardBtn__array *)0x0) break;
							if (*(uint *)&pSVar4->max_length <= (uint)at) goto LAB_180729197;
							if ((System_Collections_Generic_List_int__o *)pSVar4->m_Items[at] == (System_Collections_Generic_List_int__o *)0x0) break;
							iVar3 = System_Collections_Generic_List<int>__get_Item((System_Collections_Generic_List_int__o *)pSVar4->m_Items[at],iVar5,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
						}
	LAB_180729064:
						pSVar4 = this->_kbBtnMappingMinus;
						iVar5 = iVar5 + 1;
					} while (pSVar4 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0);
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar3 = (*pcVar1)();
		return iVar3;
	}

	// RVA: 0x7291B0 Offset: 0x7285B0 VA: 0x1807291B0
	public KeyboardBtn GetKeyboardBtnForAction(GameActionType at, Pole axisContrib)
	{
		// Ghidra: int32_t InputMgr__GetKeyboardBtnForAction(InputMgr_o *this, int32_t at, int32_t axisContrib, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		code *pcVar1;
		int32_t iVar2;
		System_Collections_Generic_List_KeyboardBtn__array *pSVar3;
		int32_t iVar4;

		if (DAT_183443577 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
			DAT_183443577 = '\x01';
		}
		if (axisContrib == 0) {
			pSVar3 = this->_kbBtnMapping;
			if (pSVar3 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0) {
				if (*(uint *)&pSVar3->max_length <= (uint)at) goto LAB_180729389;
				if (pSVar3->m_Items[at] != (System_Collections_Generic_List_KeyboardBtn__o *)0x0) {
					if ((pSVar3->m_Items[at]->fields)._size < 1) {
						return 0x35;
					}
					iVar4 = 0;
					do {
						if (*(uint *)&pSVar3->max_length <= (uint)at) goto LAB_180729389;
						if (pSVar3->m_Items[at] == (System_Collections_Generic_List_KeyboardBtn__o *)0x0) break;
						if ((pSVar3->m_Items[at]->fields)._size <= iVar4) {
							return 0x35;
						}
						if (pSVar3 == (System_Collections_Generic_List_KeyboardBtn__array *)0x0) break;
						if (*(uint *)&pSVar3->max_length <= (uint)at) goto LAB_180729389;
						if ((System_Collections_Generic_List_int__o *)pSVar3->m_Items[at] == (System_Collections_Generic_List_int__o *)0x0) break;
						iVar2 = System_Collections_Generic_List<int>__get_Item((System_Collections_Generic_List_int__o *)pSVar3->m_Items[at],iVar4,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
						pSVar3 = this->_kbBtnMapping;
						if (iVar2 != 0x35) goto LAB_180729346;
						iVar4 = iVar4 + 1;
					} while (pSVar3 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0);
				}
			}
		}
		else {
			pSVar3 = this->_kbBtnMappingMinus;
			if (pSVar3 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0) {
				if (*(uint *)&pSVar3->max_length <= (uint)at) {
	LAB_180729389:
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					iVar4 = (*pcVar1)();
					return iVar4;
				}
				if (pSVar3->m_Items[at] != (System_Collections_Generic_List_KeyboardBtn__o *)0x0) {
					if ((pSVar3->m_Items[at]->fields)._size < 1) {
						return 0x35;
					}
					iVar4 = 0;
					do {
						if (*(uint *)&pSVar3->max_length <= (uint)at) goto LAB_180729389;
						if (pSVar3->m_Items[at] == (System_Collections_Generic_List_KeyboardBtn__o *)0x0) break;
						if ((pSVar3->m_Items[at]->fields)._size <= iVar4) {
							return 0x35;
						}
						if (pSVar3 == (System_Collections_Generic_List_KeyboardBtn__array *)0x0) break;
						if (*(uint *)&pSVar3->max_length <= (uint)at) goto LAB_180729389;
						if ((System_Collections_Generic_List_int__o *)pSVar3->m_Items[at] == (System_Collections_Generic_List_int__o *)0x0) break;
						iVar2 = System_Collections_Generic_List<int>__get_Item((System_Collections_Generic_List_int__o *)pSVar3->m_Items[at],iVar4,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
						pSVar3 = this->_kbBtnMappingMinus;
						if (iVar2 != 0x35) goto LAB_180729346;
						iVar4 = iVar4 + 1;
					} while (pSVar3 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0);
				}
			}
		}
	LAB_18072938f:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar4 = (*pcVar1)();
		return iVar4;
	LAB_180729346:
		if (pSVar3 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0) {
			if (*(uint *)&pSVar3->max_length <= (uint)at) goto LAB_180729389;
			if ((System_Collections_Generic_List_int__o *)pSVar3->m_Items[at] != (System_Collections_Generic_List_int__o *)0x0) {
				iVar4 = System_Collections_Generic_List<int>__get_Item((System_Collections_Generic_List_int__o *)pSVar3->m_Items[at],iVar4,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
				return iVar4;
			}
		}
		goto LAB_18072938f;
	}

	// RVA: 0x729580 Offset: 0x728980 VA: 0x180729580
	public KeyboardBtn GetRemapperKeyboardBtnForAction(GameActionType at, Pole axisContrib)
	{
		// Ghidra: int32_t InputMgr__GetRemapperKeyboardBtnForAction(InputMgr_o *this, int32_t at, int32_t axisContrib, MethodInfo *method)
		System_Collections_Generic_List_KeyboardBtn__array *pSVar1;
		code *pcVar2;
		int32_t iVar3;
		System_Collections_Generic_List_KeyboardBtn__o *__this_00;

		if (DAT_183443578 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
			DAT_183443578 = '\x01';
		}
		if (axisContrib == 0) {
			pSVar1 = this->_kbBtnMapping;
			if (pSVar1 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0) {
				if (*(uint *)&pSVar1->max_length <= (uint)at) goto LAB_180729650;
				__this_00 = pSVar1->m_Items[at];
				if (__this_00 != (System_Collections_Generic_List_KeyboardBtn__o *)0x0) {
					if (__this_00->_size < 1) {
						return 0x35;
					}
					if (__this_00 != (System_Collections_Generic_List_KeyboardBtn__o *)0x0) goto LAB_1807295f0;
				}
			}
		}
		else {
			pSVar1 = this->_kbBtnMappingMinus;
			if (pSVar1 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0) {
				if (*(uint *)&pSVar1->max_length <= (uint)at) {
	LAB_180729650:
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					iVar3 = (*pcVar2)();
					return iVar3;
				}
				if (pSVar1->m_Items[at] != (System_Collections_Generic_List_KeyboardBtn__o *)0x0) {
					if ((pSVar1->m_Items[at]->fields)._size < 1) {
						return 0x35;
					}
					__this_00 = pSVar1->m_Items[at];
	LAB_1807295f0:
					iVar3 = System_Collections_Generic_List<int>__get_Item((System_Collections_Generic_List_int__o *)__this_00,0,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
					return iVar3;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x729490 Offset: 0x728890 VA: 0x180729490
	public KeyboardBtn GetRemapper2ndKeyboardBtnForAction(GameActionType at, Pole axisContrib)
	{
		// Ghidra: int32_t InputMgr__GetRemapper2ndKeyboardBtnForAction(InputMgr_o *this, int32_t at, int32_t axisContrib, MethodInfo *method)
		System_Collections_Generic_List_KeyboardBtn__array *pSVar1;
		code *pcVar2;
		int32_t iVar3;
		System_Collections_Generic_List_KeyboardBtn__o *__this_00;

		if (DAT_183443579 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
			DAT_183443579 = '\x01';
		}
		if (axisContrib == 0) {
			pSVar1 = this->_kbBtnMapping;
			if (pSVar1 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0) {
				if (*(uint *)&pSVar1->max_length <= (uint)at) goto LAB_18072956e;
				__this_00 = pSVar1->m_Items[at];
				if (__this_00 != (System_Collections_Generic_List_KeyboardBtn__o *)0x0) {
					if (__this_00->_size < 2) {
						return 0x35;
					}
					if (__this_00 != (System_Collections_Generic_List_KeyboardBtn__o *)0x0) goto LAB_18072950b;
				}
			}
		}
		else {
			pSVar1 = this->_kbBtnMappingMinus;
			if (pSVar1 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0) {
				if (*(uint *)&pSVar1->max_length <= (uint)at) {
	LAB_18072956e:
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					iVar3 = (*pcVar2)();
					return iVar3;
				}
				if (pSVar1->m_Items[at] != (System_Collections_Generic_List_KeyboardBtn__o *)0x0) {
					if ((pSVar1->m_Items[at]->fields)._size < 2) {
						return 0x35;
					}
					__this_00 = pSVar1->m_Items[at];
	LAB_18072950b:
					iVar3 = System_Collections_Generic_List<int>__get_Item((System_Collections_Generic_List_int__o *)__this_00,1,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
					return iVar3;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x728A20 Offset: 0x727E20 VA: 0x180728A20
	public ControllerBtn GetBtnFromPollingInfo(ControllerPollingInfo pollInfo)
	{
		// Ghidra: int32_t InputMgr__GetBtnFromPollingInfo(InputMgr_o *this, Rewired_ControllerPollingInfo_o *pollInfo, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		System_String_array *pSVar5;
		uint uVar6;
		System_String_o **ppSVar7;

		if (DAT_18344357a == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			DAT_18344357a = '\x01';
		}
		InputMgr__GetJoypadFromControllerName(this,pollInfo->kDvqzdyheSskJPQnmoMrVkxwISlH);
		pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0);
		iVar1 = this->LastJoypadType;
		if (iVar1 == 0) {
			pSVar5 = InputMgr_TypeInfo->static_fields->kControllerBtnLabelsXBox;
			goto LAB_180728b19;
		}
		if (iVar1 != 1) {
			if (iVar1 == 2) {
				pSVar5 = InputMgr_TypeInfo->static_fields->kControllerBtnLabelsSwitch;
				goto LAB_180728b19;
			}
			if (iVar1 != 3) goto LAB_180728b19;
		}
		pSVar5 = InputMgr_TypeInfo->static_fields->kControllerBtnLabelsPS4;
	LAB_180728b19:
		uVar6 = 0;
		if (pSVar5 == (System_String_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			iVar4 = (*pcVar2)();
			return iVar4;
		}
		ppSVar7 = pSVar5->m_Items;
		while( true ) {
			if (*(int *)&pSVar5->max_length <= (int)uVar6) {
				return 0x18;
			}
			if (*(uint *)&pSVar5->max_length <= uVar6) break;
			bVar3 = System_String__Equals__ICF2(*ppSVar7,pollInfo->jbMsjfqvueqqYtXRzSoSkvbEzSEj);
			if (bVar3) {
				return uVar6;
			}
			uVar6 = uVar6 + 1;
			ppSVar7 = ppSVar7 + 1;
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x7281F0 Offset: 0x7275F0 VA: 0x1807281F0
	public ElementAssignment CreateElementAssignmentForAction(GameActionType action, Pole axisContrib, ControllerPollingInfo pollInfo)
	{
		// Ghidra: Rewired_ElementAssignment_o * InputMgr__CreateElementAssignmentForAction(Rewired_ElementAssignment_o *__return_storage_ptr__, InputMgr_o *this, int32_t action, int32_t axisContrib, Rewired_ControllerPollingInfo_o *pollInfo, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;
		int32_t iVar3;
		int32_t iVar4;
		int32_t iVar5;
		System_Int32_array *pSVar6;
		code *pcVar7;
		Rewired_ElementAssignment_o *pRVar8;

		if (DAT_18344357b == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_18344357b = '\x01';
		}
		iVar1 = pollInfo->FzAhPmrrRsTdylPAdvLJbudrbZCt;
		iVar2 = pollInfo->mUhhLjGnIOgALxkVGCfAKXrVuhIf;
		iVar3 = pollInfo->NBtvAMLVODdLdoTGOoxiEyopKabl;
		iVar4 = pollInfo->tbSjAlDdCboNYVMQekWPdppFnXErA;
		pSVar6 = InputMgr_TypeInfo->static_fields->kGameActionIds;
		if (pSVar6 != (System_Int32_array *)0x0) {
			if ((uint)action < *(uint *)&pSVar6->max_length) {
				iVar5 = pSVar6->m_Items[action];
				__return_storage_ptr__->type = 0;
				__return_storage_ptr__->elementMapId = 0;
				__return_storage_ptr__->elementIdentifierId = 0;
				__return_storage_ptr__->axisRange = 0;
				__return_storage_ptr__->keyboardKey = 0;
				__return_storage_ptr__->modifierKeyFlags = 0;
				__return_storage_ptr__->actionId = 0;
				__return_storage_ptr__->axisContribution = 0;
				*(undefined4 *)&__return_storage_ptr__->invert = 0;
				Rewired_ElementAssignment___ctor(__return_storage_ptr__,iVar1,iVar2,iVar3,0,iVar4,0,iVar5,axisContrib,false,-1);
				return __return_storage_ptr__;
			}
			FUN_1802b5700();
			pcVar7 = (code *)swi(3);
			pRVar8 = (Rewired_ElementAssignment_o *)(*pcVar7)();
			return pRVar8;
		}
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		pRVar8 = (Rewired_ElementAssignment_o *)(*pcVar7)();
		return pRVar8;
	}

	// RVA: 0x728520 Offset: 0x727920 VA: 0x180728520
	private void DeleteKBAEMsWithActionAndPole(int idx, ControllerMap map, GameActionType action, Pole pole, KeyboardBtn newBtn, bool deletePrevMappedBtn = True)
	{
		// Ghidra: void InputMgr__DeleteKBAEMsWithActionAndPole(InputMgr_o *this, int32_t idx, Rewired_ControllerMap_o *map, int32_t action, int32_t pole, int32_t newBtn, bool deletePrevMappedBtn, MethodInfo *method)
		System_Int32_array *pSVar1;
		System_Collections_Generic_List_int__o *__this_00;
		code *pcVar2;
		int iVar3;
		int32_t iVar4;
		Rewired_ActionElementMap_array *pRVar5;
		System_String_o *kbName;
		longlong lVar6;
		uint uVar7;
		Rewired_ActionElementMap_o **ppRVar8;

		if (DAT_18344357c == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
			DAT_18344357c = '\x01';
		}
		pSVar1 = InputMgr_TypeInfo->static_fields->kGameActionIds;
		if (pSVar1 != (System_Int32_array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)action) goto LAB_1807286d5;
			if (map != (Rewired_ControllerMap_o *)0x0) {
				pRVar5 = Rewired_ControllerMap__GetElementMapsWithAction(map,pSVar1->m_Items[action]);
				lVar6 = 0x70;
				if (pole != 0) {
					lVar6 = 0x78;
				}
				lVar6 = *(longlong *)((longlong)&this->klass + lVar6);
				if (lVar6 != 0) {
					if (*(uint *)(lVar6 + 0x18) <= (uint)action) {
	LAB_1807286d5:
						FUN_1802b5700();
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					__this_00 = *(System_Collections_Generic_List_int__o **)(lVar6 + 0x20 + (longlong)action * 8);
					if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
						if (idx < __this_00->_size) {
							iVar3 = System_Collections_Generic_List<int>__get_Item(__this_00,idx,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
						}
						else {
							iVar3 = 0x35;
						}
						if (!deletePrevMappedBtn) {
							iVar3 = newBtn;
						}
						uVar7 = 0;
						if (pRVar5 != (Rewired_ActionElementMap_array *)0x0) {
							ppRVar8 = pRVar5->m_Items;
							while( true ) {
								if (*(int *)&pRVar5->max_length <= (int)uVar7) {
									return;
								}
								if (*(uint *)&pRVar5->max_length <= uVar7) break;
								if (*ppRVar8 == (Rewired_ActionElementMap_o *)0x0) goto LAB_1807286db;
								kbName = Rewired_ActionElementMap__get_elementIdentifierName(*ppRVar8);
								iVar4 = InputMgr__GetKeyboardBtnFromName(this,kbName);
								if (*(uint *)&pRVar5->max_length <= uVar7) break;
								if (*ppRVar8 == (Rewired_ActionElementMap_o *)0x0) goto LAB_1807286db;
								if ((((*ppRVar8)->fields)._axisContribution == pole) && ((iVar4 == iVar3 || (iVar4 == newBtn)))) {
									(*(map->klass->vtable)._7_DeleteElementMap.methodPtr)(map);
								}
								uVar7 = uVar7 + 1;
								ppRVar8 = ppRVar8 + 1;
							}
							goto LAB_1807286d5;
						}
					}
				}
			}
		}
	LAB_1807286db:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x728410 Offset: 0x727810 VA: 0x180728410
	private void DeleteControllerAEMsWithActionAndPole(ControllerMap map, GameActionType action, Pole pole)
	{
		// Ghidra: void InputMgr__DeleteControllerAEMsWithActionAndPole(InputMgr_o *this, Rewired_ControllerMap_o *map, int32_t action, int32_t pole, MethodInfo *method)
		System_Int32_array *pSVar1;
		Rewired_ActionElementMap_o *pRVar2;
		code *pcVar3;
		Rewired_ActionElementMap_array *pRVar4;
		uint uVar5;
		Rewired_ActionElementMap_o **ppRVar6;

		if (DAT_18344357d == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_18344357d = '\x01';
		}
		pSVar1 = InputMgr_TypeInfo->static_fields->kGameActionIds;
		if (pSVar1 != (System_Int32_array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)action) {
	LAB_180728505:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			if (map != (Rewired_ControllerMap_o *)0x0) {
				pRVar4 = Rewired_ControllerMap__GetElementMapsWithAction(map,pSVar1->m_Items[action]);
				uVar5 = 0;
				if (pRVar4 != (Rewired_ActionElementMap_array *)0x0) {
					ppRVar6 = pRVar4->m_Items;
					while( true ) {
						if (*(int *)&pRVar4->max_length <= (int)uVar5) {
							return;
						}
						if (*(uint *)&pRVar4->max_length <= uVar5) break;
						pRVar2 = *ppRVar6;
						if (pRVar2 == (Rewired_ActionElementMap_o *)0x0) goto LAB_18072850b;
						if (pRVar2->_axisContribution == pole) {
							map->DeleteElementMap((ulonglong)(uint)pRVar2->oETQtUYpoAHvrDdxockLYpfjFkywA) /*virtual slot 7*/;
						}
						uVar5 = uVar5 + 1;
						ppRVar6 = ppRVar6 + 1;
					}
					goto LAB_180728505;
				}
			}
		}
	LAB_18072850b:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x727470 Offset: 0x726870 VA: 0x180727470
	public void AssignBtnToAction(int mapIdx, GameActionType action, Pole axisContrib, ControllerPollingInfo pollInfo)
	{
		// Ghidra: void InputMgr__AssignBtnToAction(InputMgr_o *this, int32_t mapIdx, int32_t action, int32_t axisContrib, Rewired_ControllerPollingInfo_o *pollInfo, MethodInfo *method)
		System_Int32_array *pSVar1;
		Rewired_Player_ControllerHelper_o *pRVar2;
		Rewired_Player_ControllerHelper_MapHelper_o *__this_00;
		System_Collections_Generic_List_int__o *pSVar3;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		code *pcVar5;
		int32_t iVar6;
		char cVar7;
		int32_t iVar8;
		System_String_array *values;
		System_String_o *pSVar9;
		Rewired_ReInput_ControllerHelper_o *__this_01;
		System_Collections_Generic_IList_Joystick__o *pSVar10;
		Rewired_Controller_o *controller;
		Rewired_ReInput_PlayerHelper_o *__this_02;
		Rewired_Player_o *pRVar11;
		System_Collections_Generic_IList_ControllerMap__o *pSVar12;
		Rewired_ControllerMap_o *pRVar13;
		System_Collections_Generic_List_KeyboardBtn__array *pSVar14;
		Rewired_Interfaces_IUserDataStore_o *pRVar15;
		Rewired_MouseMap_o *pRVar16;
		uint action_00;
		longlong lVar17;
		uint uVar18;
		int32_t aiStackX_10 [2];
		int32_t iStackX_18;
		int32_t iStackX_20;
		int32_t iStack_138;
		longlong lStack_128;
		longlong lStack_120;
		longlong alStack_118 [2];
		undefined auStack_108 [8];
		int32_t iStack_100;
		int32_t iStack_fc;
		undefined auStack_f8 [8];
		int32_t iStack_f0;
		int32_t iStack_ec;
		int32_t iStack_e8;
		undefined8 uStack_d8;
		longlong *plStack_d0;
		Rewired_ElementAssignment_o RStack_c8;
		int32_t iStack_a4;
		undefined4 uStack_a0;
		undefined4 uStack_9c;
		undefined8 uStack_98;
		undefined8 uStack_88;
		longlong *plStack_80;
		undefined auStack_78 [8];
		undefined8 uStack_70;
		int32_t iStack_68;
		Rewired_Controller_o *pRStack_60;
		int32_t iStack_58;
		int32_t iStack_54;
		int32_t iStack_50;
		int32_t iStack_4c;

		aiStackX_10[0] = mapIdx;
		iStackX_18 = action;
		iStackX_20 = axisContrib;
		if (DAT_18344357e == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&GameActionType_TypeInfo);
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<Joystick>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<ControllerMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<ControllerMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<Joystick>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&Rewired_Interfaces_IUserDataStore_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_6823/*"Remapping "*/);
			FUN_1802b54c0(&StringLiteral_12425/*"... with input "*/);
			FUN_1802b54c0(&StringLiteral_2011/*"no data store to save button mapping"*/);
			FUN_1802b54c0(&StringLiteral_12194/*"."*/);
			DAT_18344357e = '\x01';
		}
		action_00 = 0;
		lStack_120 = 0;
		alStack_118[0] = 0;
		values = (System_String_array *)FUN_1802b4870(string___TypeInfo,6);
		if (values == (System_String_array *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		if (*(int *)&values->max_length == 0) {
	LAB_18072804a:
			FUN_1802b5700();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		values->m_Items[0] = "Remapping ";
		thunk_FUN_180331db0(values->m_Items);
		auStack_78 = (undefined  [8])GameActionType_TypeInfo;
		uStack_70 = (void *)0xffffffffffffffff;
		iStack_68 = action;
		pSVar9 = System_Enum__ToString((System_Enum_o *)auStack_78);
		if (*(uint *)&values->max_length < 2) goto LAB_18072804a;
		values->m_Items[1] = pSVar9;
		thunk_FUN_180331db0(values->m_Items + 1,pSVar9);
		if (*(uint *)&values->max_length < 3) goto LAB_18072804a;
		values->m_Items[2] = ".";
		thunk_FUN_180331db0(values->m_Items + 2);
		pSVar9 = System_Int32__ToString((int32_t)aiStackX_10);
		if (*(uint *)&values->max_length < 4) goto LAB_18072804a;
		values->m_Items[3] = pSVar9;
		thunk_FUN_180331db0(values->m_Items + 3,pSVar9);
		if (*(uint *)&values->max_length < 5) goto LAB_18072804a;
		values->m_Items[4] = "... with input ";
		thunk_FUN_180331db0(values->m_Items + 4);
		if (*(uint *)&values->max_length < 6) goto LAB_18072804a;
		values->m_Items[5] = pollInfo->jbMsjfqvueqqYtXRzSoSkvbEzSEj;
		thunk_FUN_180331db0(values->m_Items + 5);
		pSVar9 = System_String__Concat(values);
		UnityEngine_Debug__Log((Il2CppObject *)pSVar9);
		RStack_c8.type = *(int32_t *)&pollInfo->fields;
		RStack_c8.elementMapId = pollInfo->YIDsdUqHLiAuaeNKjLyRTrQjxlkc;
		RStack_c8.elementIdentifierId = pollInfo->ySFohZxOKPCJcMPkXAbwjwXIgsKBA;
		RStack_c8.axisRange = *(int32_t *)&pollInfo->field_0xc;
		RStack_c8._32_4_ = pollInfo->aXSaXznaLCMaUPllSpcbILmoYPYR;
		iStack_a4 = pollInfo->rhXYjqhzAkUYwpOAzSnyzfkwiiSZ;
		uStack_a0 = *(undefined4 *)&pollInfo->jbMsjfqvueqqYtXRzSoSkvbEzSEj;
		uStack_9c = *(undefined4 *)((longlong)&pollInfo->jbMsjfqvueqqYtXRzSoSkvbEzSEj + 4);
		uStack_98._0_4_ = pollInfo->NBtvAMLVODdLdoTGOoxiEyopKabl;
		uStack_98._4_4_ = pollInfo->tbSjAlDdCboNYVMQekWPdppFnXErA;
		if (DAT_18344357b == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_18344357b = '\x01';
		}
		pSVar1 = InputMgr_TypeInfo->static_fields->kGameActionIds;
		if (pSVar1 == (System_Int32_array *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		if (*(uint *)&pSVar1->max_length <= (uint)action) {
			FUN_1802b5700();
	LAB_180727ff8:
			FUN_1802b5710();
	LAB_180727ffe:
			FUN_1802b5710();
	LAB_180728003:
			FUN_1802b5710();
			FUN_1802b1490();
	LAB_18072800e:
			FUN_1802b5710();
	LAB_180728013:
			FUN_1802b5710();
	LAB_180728018:
			FUN_1802b5710();
	LAB_18072801d:
			FUN_1802b5710();
	LAB_180728022:
			FUN_1802b5710();
	LAB_180728027:
			FUN_1802b5710();
	LAB_18072802c:
			FUN_1802b5710();
			FUN_1802b1490();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		_auStack_108 = ZEXT816(0);
		_auStack_f8 = ZEXT816(0);
		iStack_e8 = 0;
		Rewired_ElementAssignment___ctor((Rewired_ElementAssignment_o *)auStack_108,pollInfo->FzAhPmrrRsTdylPAdvLJbudrbZCt,pollInfo->mUhhLjGnIOgALxkVGCfAKXrVuhIf,(int32_t)uStack_98,0,uStack_98._4_4_,0,pSVar1->m_Items[action],axisContrib,false,-1);
		iVar6 = iStack_e8;
		auStack_78 = SUB168(_auStack_108,0);
		uStack_70 = SUB168(_auStack_108,8);
		RStack_c8.type = auStack_108._0_4_;
		RStack_c8.elementMapId = auStack_108._4_4_;
		RStack_c8.elementIdentifierId = iStack_100;
		RStack_c8.axisRange = iStack_fc;
		iStack_58 = auStack_f8._0_4_;
		iStack_54 = auStack_f8._4_4_;
		iStack_50 = iStack_f0;
		iStack_4c = iStack_ec;
		RStack_c8.keyboardKey = auStack_f8._0_4_;
		RStack_c8.modifierKeyFlags = auStack_f8._4_4_;
		RStack_c8.actionId = iStack_f0;
		RStack_c8.axisContribution = iStack_ec;
		RStack_c8._32_4_ = iStack_e8;
		iStack_138 = 0x35;
		if (pollInfo->FzAhPmrrRsTdylPAdvLJbudrbZCt == 0) {
			iStack_138 = InputMgr__GetKeyboardBtnFromName(this,pollInfo->jbMsjfqvueqqYtXRzSoSkvbEzSEj);
			InputMgr__DeleteKBAEMsWithActionAndPole(this,aiStackX_10[0],(Rewired_ControllerMap_o *)this->_lastKeyboardGameMap,action,axisContrib,iStack_138,true);
			InputMgr__DeleteKBAEMsWithActionAndPole(this,aiStackX_10[0],(Rewired_ControllerMap_o *)this->_lastMouseGameMap,action,axisContrib,iStack_138,true);
			pRVar16 = (Rewired_MouseMap_o *)this->_lastKeyboardGameMap;
	LAB_180727c73:
			if (pRVar16 == (Rewired_MouseMap_o *)0x0) goto LAB_180728038;
			RStack_c8.type = auStack_108._0_4_;
			RStack_c8.elementMapId = auStack_108._4_4_;
			RStack_c8.elementIdentifierId = iStack_100;
			RStack_c8.axisRange = iStack_fc;
			RStack_c8.keyboardKey = auStack_f8._0_4_;
			RStack_c8.modifierKeyFlags = auStack_f8._4_4_;
			RStack_c8.actionId = iStack_f0;
			RStack_c8.axisContribution = iStack_ec;
			RStack_c8._32_4_ = iVar6;
			Rewired_ControllerMap__ReplaceOrCreateElementMap((Rewired_ControllerMap_o *)pRVar16,&RStack_c8);
	LAB_180727cb3:
			iVar8 = iStack_138;
			if (pollInfo->FzAhPmrrRsTdylPAdvLJbudrbZCt == 2) {
				InputMgr__RefreshControllerMap(this,true);
	LAB_180727f47:
				pRVar15 = Rewired_ReInput__get_userDataStore();
				if (pRVar15 == (Rewired_Interfaces_IUserDataStore_o *)0x0) {
					UnityEngine_Debug__LogError((Il2CppObject *)"no data store to save button mapping");
				}
				else {
					pRVar15 = Rewired_ReInput__get_userDataStore();
					if (pRVar15 == (Rewired_Interfaces_IUserDataStore_o *)0x0) goto LAB_180728038;
					FUN_180001de0(0,Rewired_Interfaces_IUserDataStore_TypeInfo,pRVar15);
				}
				pDVar4 = this->OnBtnRemapped;
				if (pDVar4 != (DelegateUtl_NoArgsEvent_o *)0x0) {
					(*(code *)pDVar4->super.super.invoke_impl)(pDVar4->super.super.method_code,pDVar4->super.super.method);
				}
				return;
			}
		}
		else {
			if (pollInfo->FzAhPmrrRsTdylPAdvLJbudrbZCt == 1) {
				iStack_138 = InputMgr__GetKeyboardBtnFromName(this,pollInfo->jbMsjfqvueqqYtXRzSoSkvbEzSEj);
				InputMgr__DeleteKBAEMsWithActionAndPole(this,aiStackX_10[0],(Rewired_ControllerMap_o *)this->_lastMouseGameMap,action,axisContrib,iStack_138,true);
				InputMgr__DeleteKBAEMsWithActionAndPole(this,aiStackX_10[0],(Rewired_ControllerMap_o *)this->_lastKeyboardGameMap,action,axisContrib,iStack_138,true);
				pRVar16 = this->_lastMouseGameMap;
				goto LAB_180727c73;
			}
			iVar8 = 0x35;
			if (pollInfo->FzAhPmrrRsTdylPAdvLJbudrbZCt == 2) {
				__this_01 = Rewired_ReInput__get_controllers();
				if ((__this_01 != (Rewired_ReInput_ControllerHelper_o *)0x0) && (pSVar10 = Rewired_ReInput_ControllerHelper__get_Joysticks(__this_01),pSVar10 != (System_Collections_Generic_IList_Joystick__o *)0x0)) {
					lStack_120 = FUN_180001de0(0,System_Collections_Generic_IEnumerable<Joystick>_TypeInfo,pSVar10);
					uStack_d8 = 0;
					plStack_d0 = &lStack_120;
					while (lStack_120 != 0) {
						cVar7 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
						if (cVar7 == '\0') {
							if (*plStack_d0 != 0) {
								FUN_180001de0(0,System_IDisposable_TypeInfo);
							}
							goto LAB_180727cb3;
						}
						if (lStack_120 == 0) goto LAB_180728027;
						controller = (Rewired_Controller_o *)FUN_180001de0(0,System_Collections_Generic_IEnumerator<Joystick>_TypeInfo);
						pRStack_60 = controller;
						for (uVar18 = action_00; (int)uVar18 < 1; uVar18 = uVar18 + 1) {
							__this_02 = Rewired_ReInput__get_players();
							if (__this_02 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_180728022;
							pRVar11 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_02,uVar18);
							if (pRVar11 == (Rewired_Player_o *)0x0) goto LAB_18072801d;
							pRVar2 = pRVar11->controllers;
							if (pRVar2 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_180728018;
							__this_00 = pRVar2->maps;
							if (__this_00 == (Rewired_Player_ControllerHelper_MapHelper_o *)0x0) goto LAB_180728013;
							pSVar12 = Rewired_Player_ControllerHelper_MapHelper__GetMaps(__this_00,controller);
							if (pSVar12 == (System_Collections_Generic_IList_ControllerMap__o *)0x0) goto LAB_18072800e;
							alStack_118[0] = FUN_180001de0(0,System_Collections_Generic_IEnumerable<ControllerMap>_TypeInfo,pSVar12);
							uStack_88 = 0;
							plStack_80 = alStack_118;
							while( true ) {
								if (alStack_118[0] == 0) goto LAB_180728003;
								cVar7 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
								if (cVar7 == '\0') break;
								if (alStack_118[0] == 0) goto LAB_180727ffe;
								pRVar13 = (Rewired_ControllerMap_o *)FUN_180001de0(0,System_Collections_Generic_IEnumerator<ControllerMap>_TypeInfo);
								InputMgr__DeleteControllerAEMsWithActionAndPole(this,pRVar13,action,axisContrib);
								if (pRVar13 == (Rewired_ControllerMap_o *)0x0) goto LAB_180727ff8;
								iStack_100 = (undefined4)uStack_70;
								auStack_108 = auStack_78;
								iStack_fc = uStack_70._4_4_;
								auStack_f8._4_4_ = iStack_54;
								auStack_f8._0_4_ = iStack_58;
								iStack_f0 = iStack_50;
								iStack_ec = iStack_4c;
								iStack_e8 = iVar6;
								Rewired_ControllerMap__ReplaceOrCreateElementMap(pRVar13,(Rewired_ElementAssignment_o *)auStack_108);
							}
							if (alStack_118[0] != 0) {
								FUN_180001de0(0,System_IDisposable_TypeInfo);
							}
						}
					}
					goto LAB_18072802c;
				}
				goto LAB_180728038;
			}
		}
		InputMgr__RefreshKeyboardMap(this,true,action,axisContrib,aiStackX_10[0],iVar8);
		pSVar14 = this->_kbBtnMapping;
		if (pSVar14 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0) {
			lVar17 = 0x20;
			lStack_128 = 0x20;
			uVar18 = action_00;
			do {
				if (*(int *)&pSVar14->max_length <= (int)uVar18) {
					pSVar14 = this->_kbBtnMappingMinus;
					goto joined_r0x000180727e17;
				}
				pSVar14 = this->_kbBtnMapping;
				if (pSVar14 == (System_Collections_Generic_List_KeyboardBtn__array *)0x0) break;
				if (*(uint *)&pSVar14->max_length <= uVar18) goto LAB_18072803e;
				pSVar3 = *(System_Collections_Generic_List_int__o **)((longlong)pSVar14->m_Items + lVar17 + -0x20);
				if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) break;
				if (2 < pSVar3->_size) {
					while (iVar6 = aiStackX_10[0], 2 < pSVar3->_size) {
						pRVar13 = (Rewired_ControllerMap_o *)this->_lastKeyboardGameMap;
						iVar8 = System_Collections_Generic_List<int>__get_Item(pSVar3,2,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
						InputMgr__DeleteKBAEMsWithActionAndPole(this,iVar6,pRVar13,uVar18,0,iVar8,false);
						iVar6 = aiStackX_10[0];
						pRVar16 = this->_lastMouseGameMap;
						iVar8 = System_Collections_Generic_List<int>__get_Item(pSVar3,2,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
						InputMgr__DeleteKBAEMsWithActionAndPole(this,iVar6,(Rewired_ControllerMap_o *)pRVar16,uVar18,0,iVar8,false);
						System_Collections_Generic_List<int>__RemoveAt(pSVar3,2,(MethodInfo_135A030 *)Method_System_Collections_Generic_List<KeyboardBtn>_RemoveAt__);
					}
				}
				uVar18 = uVar18 + 1;
				lVar17 = lVar17 + 8;
				pSVar14 = this->_kbBtnMapping;
			} while (pSVar14 != (System_Collections_Generic_List_KeyboardBtn__array *)0x0);
		}
	LAB_180728038:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	joined_r0x000180727e17:
		if (pSVar14 == (System_Collections_Generic_List_KeyboardBtn__array *)0x0) goto LAB_180728038;
		if (*(int *)&pSVar14->max_length <= (int)action_00) goto LAB_180727f47;
		pSVar14 = this->_kbBtnMappingMinus;
		if (pSVar14 == (System_Collections_Generic_List_KeyboardBtn__array *)0x0) goto LAB_180728038;
		if (*(uint *)&pSVar14->max_length <= action_00) {
	LAB_18072803e:
			FUN_1802b5700();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pSVar3 = *(System_Collections_Generic_List_int__o **)((longlong)pSVar14->m_Items + lStack_128 + -0x20);
		if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180728038;
		if (2 < pSVar3->_size) {
			while (iVar6 = aiStackX_10[0], 2 < pSVar3->_size) {
				pRVar13 = (Rewired_ControllerMap_o *)this->_lastKeyboardGameMap;
				iVar8 = System_Collections_Generic_List<int>__get_Item(pSVar3,2,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
				InputMgr__DeleteKBAEMsWithActionAndPole(this,iVar6,pRVar13,action_00,1,iVar8,false);
				iVar6 = aiStackX_10[0];
				pRVar16 = this->_lastMouseGameMap;
				iVar8 = System_Collections_Generic_List<int>__get_Item(pSVar3,2,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<KeyboardBtn>_get_Item__);
				InputMgr__DeleteKBAEMsWithActionAndPole(this,iVar6,(Rewired_ControllerMap_o *)pRVar16,action_00,1,iVar8,false);
				System_Collections_Generic_List<int>__RemoveAt(pSVar3,2,(MethodInfo_135A030 *)Method_System_Collections_Generic_List<KeyboardBtn>_RemoveAt__);
			}
		}
		action_00 = action_00 + 1;
		lStack_128 = lStack_128 + 8;
		pSVar14 = this->_kbBtnMappingMinus;
		goto joined_r0x000180727e17;
	}

	// RVA: 0x728300 Offset: 0x727700 VA: 0x180728300
	private ElementAssignment CreateElementAssignment(ControllerBtn btn, GameActionType action)
	{
		// Ghidra: Rewired_ElementAssignment_o * InputMgr__CreateElementAssignment(Rewired_ElementAssignment_o *__return_storage_ptr__, InputMgr_o *this, int32_t btn, int32_t action, MethodInfo *method)
		int32_t iVar1;
		System_Int32_array *pSVar2;
		code *pcVar3;
		int32_t iVar4;
		Rewired_ElementAssignment_o *pRVar5;

		if (DAT_18344357f == '\0') {
			FUN_1802b54c0();
			DAT_18344357f = '\x01';
		}
		pSVar2 = this->_btnIdentifierIds;
		if (pSVar2 != (System_Int32_array *)0x0) {
			if (*(uint *)&pSVar2->max_length <= (uint)btn) {
	LAB_180728405:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				pRVar5 = (Rewired_ElementAssignment_o *)(*pcVar3)();
				return pRVar5;
			}
			iVar1 = pSVar2->m_Items[btn];
			if (action == 0x16) {
				iVar4 = -1;
			}
			else {
				pSVar2 = InputMgr_TypeInfo->static_fields->kGameActionIds;
				if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1807283ff;
				if (*(uint *)&pSVar2->max_length <= (uint)action) goto LAB_180728405;
				iVar4 = pSVar2->m_Items[action];
			}
			__return_storage_ptr__->type = 0;
			__return_storage_ptr__->elementMapId = 0;
			__return_storage_ptr__->elementIdentifierId = 0;
			__return_storage_ptr__->axisRange = 0;
			__return_storage_ptr__->keyboardKey = 0;
			__return_storage_ptr__->modifierKeyFlags = 0;
			__return_storage_ptr__->actionId = 0;
			__return_storage_ptr__->axisContribution = 0;
			*(undefined4 *)&__return_storage_ptr__->invert = 0;
			Rewired_ElementAssignment___ctor(__return_storage_ptr__,2,1,iVar1,0,0,0,iVar4,0,false,-1);
			return __return_storage_ptr__;
		}
	LAB_1807283ff:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pRVar5 = (Rewired_ElementAssignment_o *)(*pcVar3)();
		return pRVar5;
	}

	// RVA: 0x72BFD0 Offset: 0x72B3D0 VA: 0x18072BFD0
	public void RevertControlMappingToDefault()
	{
		// Ghidra: void InputMgr__RevertControlMappingToDefault(InputMgr_o *this, MethodInfo *method)
		Rewired_Player_o *pRVar1;
		Rewired_Player_ControllerHelper_o *pRVar2;
		Rewired_Player_ControllerHelper_MapHelper_o *pRVar3;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		code *pcVar5;
		Rewired_Interfaces_IUserDataStore_o *pRVar6;

		if (DAT_183443580 == '\0') {
			FUN_1802b54c0(&Rewired_Interfaces_IUserDataStore_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183443580 = '\x01';
		}
		pRVar1 = this->_player;
		if (((pRVar1 != (Rewired_Player_o *)0x0) && (pRVar2 = pRVar1->controllers, pRVar2 != (Rewired_Player_ControllerHelper_o *)0x0)) && (pRVar3 = pRVar2->maps,pRVar3 != (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) {
			Rewired_Player_ControllerHelper_MapHelper__LoadDefaultMaps(pRVar3,2);
			pRVar1 = this->_player;
			if (((pRVar1 != (Rewired_Player_o *)0x0) && (pRVar2 = pRVar1->controllers, pRVar2 != (Rewired_Player_ControllerHelper_o *)0x0)) && (pRVar3 = pRVar2->maps,pRVar3 != (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) {
				Rewired_Player_ControllerHelper_MapHelper__LoadDefaultMaps(pRVar3,1);
				pRVar1 = this->_player;
				if (((pRVar1 != (Rewired_Player_o *)0x0) && (pRVar2 = pRVar1->controllers, pRVar2 != (Rewired_Player_ControllerHelper_o *)0x0)) && (pRVar3 = pRVar2->maps,pRVar3 != (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) {
					Rewired_Player_ControllerHelper_MapHelper__LoadDefaultMaps(pRVar3,0);
					pRVar6 = Rewired_ReInput__get_userDataStore();
					if (pRVar6 != (Rewired_Interfaces_IUserDataStore_o *)0x0) {
						pRVar6 = Rewired_ReInput__get_userDataStore();
						if (pRVar6 == (Rewired_Interfaces_IUserDataStore_o *)0x0) goto LAB_18072c143;
						FUN_180001de0(0,Rewired_Interfaces_IUserDataStore_TypeInfo);
					}
					InputMgr__RefreshControllerMap(this,true);
					InputMgr__RefreshKeyboardMap(this,true,0x16,0,0,0x35);
					pDVar4 = this->OnBtnRemapped;
					if (pDVar4 != (DelegateUtl_NoArgsEvent_o *)0x0) {
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						(*(code *)pDVar4->super.super.invoke_impl)(pDVar4->super.super.method_code,pDVar4->super.super.method);
						return;
					}
					return;
				}
			}
		}
	LAB_18072c143:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x72C250 Offset: 0x72B650 VA: 0x18072C250
	public void Vibrate(float intensity, float len)
	{
		// Ghidra: void InputMgr__Vibrate(InputMgr_o *this, float intensity, float len, MethodInfo *method)
		byte bVar1;
		Rewired_Player_o *pRVar2;
		Rewired_Player_ControllerHelper_o *__this_00;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		Rewired_Joystick_o *pRVar6;
		Rewired_Joystick_o *pRVar7;
		int iVar8;
		Rewired_Joystick_o *__this_01;

		if (DAT_183443581 == '\0') {
			FUN_1802b54c0(&Rewired_Joystick_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183443581 = '\x01';
		}
		if ((PlayerPrefsMgr_TypeInfo->static_fields->sUseVibration != false) && (this->LastControlType == 1)) {
			iVar8 = this->LastJoypadType;
			if (iVar8 == 1) {
				intensity = intensity * 1.25;
				len = len * 1.25;
			}
			else if ((iVar8 == 2) || (iVar8 == 3)) {
				intensity = intensity * 0.25;
				len = len * 0.5;
			}
			pRVar2 = this->_player;
			if ((pRVar2 == (Rewired_Player_o *)0x0) || (__this_00 = pRVar2->controllers,__this_00 == (Rewired_Player_ControllerHelper_o *)0x0)) {
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			pRVar6 = (Rewired_Joystick_o *)Rewired_Player_ControllerHelper__GetLastActiveController(__this_00);
			if (pRVar6 != (Rewired_Joystick_o *)0x0) {
				pRVar7 = (Rewired_Joystick_o *)0x0;
				bVar1 = (Rewired_Joystick_TypeInfo->_2).naturalAligment;
				if (((pRVar6->klass->_2).naturalAligment < bVar1) || (bVar4 = true,(pRVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Rewired_Joystick_TypeInfo)) {
					bVar4 = false;
				}
				__this_01 = pRVar7;
				if (bVar4) {
					__this_01 = pRVar6;
				}
				if (__this_01 != (Rewired_Joystick_o *)0x0) {
					if ((this->LastJoypadType == 2) && ((this->SwitchCtrlMode == 1 || (this->SwitchCtrlMode == 0)))) {
						while( true ) {
							iVar5 = Rewired_Joystick__get_vibrationMotorCount(__this_01);
							iVar8 = (int)pRVar7;
							if (iVar5 <= iVar8) break;
							Rewired_Joystick__SetVibration(__this_01,iVar8,intensity,len);
							pRVar7 = (Rewired_Joystick_o *)(ulonglong)(iVar8 + 1);
						}
					}
					else {
						Rewired_Joystick__SetVibration(__this_01,0,intensity,len);
					}
				}
			}
		}
		return;
	}

	// RVA: 0x72C150 Offset: 0x72B550 VA: 0x18072C150
	public void RunHaptics(float intensity)
	{
		// Ghidra: void InputMgr__RunHaptics(InputMgr_o *this, float intensity, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined *puVar1;
		uint32_t *puVar2;
		size_t *psVar3;
		code *pcVar4;
		longlong lVar5;
		PlayerPrefsMgr_c *pPVar6;
		int iVar7;
		int iVar8;
		longlong lVar9;
		size_t sVar10;
		undefined8 *puVar11;
		undefined8 uVar12;
		undefined8 *******pppppppuVar13;
		int iVar14;
		bool bVar15;
		longlong alStackX_8 [2];
		undefined8 *******apppppppuStack_48 [3];
		ulonglong uStack_30;
		undefined uStack_28;
		undefined7 uStack_27;
		undefined8 uStack_18;
		ulonglong uStack_10;

		if (DAT_183443582 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183443582 = '\x01';
		}
		pPVar6 = PlayerPrefsMgr_TypeInfo;
		if ((this->LastControlType != 2) || (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c != 0)) {
			return;
		}
		if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c != 0) {
			return;
		}
		lVar9 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
		iVar14 = 0;
		if (lVar9 == _DAT_183458420) {
			_DAT_183458428 = _DAT_183458428 + 1;
			lVar9 = _DAT_183458420;
		}
		else {
			do {
				LOCK();
				bVar15 = iVar14 != _DAT_1834583e0;
				iVar8 = iVar14;
				iVar7 = iVar14 + 1;
				if (bVar15) {
					iVar8 = _DAT_1834583e0;
					iVar7 = _DAT_1834583e0;
				}
				_DAT_1834583e0 = iVar7;
				UNLOCK();
			} while ((bVar15) && (iVar14 = iVar8, iVar8 != 2));
			while (iVar14 != 0) {
				_Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_1834583e0,2,0xffffffff);
				iVar14 = _DAT_1834583e0;
				LOCK();
				_DAT_1834583e0 = 2;
				UNLOCK();
			}
		}
		_DAT_183458420 = lVar9;
		puVar1 = &(pPVar6->_2).field_0x1c;
		LOCK();
		bVar15 = *(int *)puVar1 == 1;
		if (bVar15) {
			*(undefined4 *)puVar1 = 1;
		}
		iVar14 = _DAT_1834583e0;
		UNLOCK();
		if (bVar15) {
			if (_DAT_183458428 != 0) {
				_DAT_183458428 = _DAT_183458428 + -1;
				return;
			}
			_DAT_183458420 = 0;
			LOCK();
			_DAT_1834583e0 = 0;
			UNLOCK();
			if (iVar14 != 2) {
				_DAT_1834583e0 = 0;
				_DAT_183458420 = 0;
				return;
			}
			_Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z(&DAT_1834583e0,1,0);
			return;
		}
		puVar2 = &(pPVar6->_2).cctor_finished;
		LOCK();
		bVar15 = *puVar2 == 1;
		if (bVar15) {
			*puVar2 = 1;
		}
		iVar14 = _DAT_1834583e0;
		UNLOCK();
		if (bVar15) {
			if (_DAT_183458428 == 0) {
				_DAT_183458420 = 0;
				LOCK();
				_DAT_1834583e0 = 0;
				UNLOCK();
				if (iVar14 == 2) {
					_Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z(&DAT_1834583e0,1,0);
				}
			}
			else {
				_DAT_183458428 = _DAT_183458428 + -1;
			}
			sVar10 = func_0x000180318580();
			psVar3 = &(pPVar6->_2).cctor_thread;
			LOCK();
			bVar15 = sVar10 == *psVar3;
			if (bVar15) {
				*psVar3 = sVar10;
			}
			UNLOCK();
			if (bVar15) {
				return;
			}
			while( true ) {
				puVar1 = &(pPVar6->_2).field_0x1c;
				LOCK();
				bVar15 = *(int *)puVar1 == 1;
				if (bVar15) {
					*(undefined4 *)puVar1 = 1;
				}
				UNLOCK();
				if (bVar15) break;
				LOCK();
				lVar9._0_4_ = (pPVar6->_2).initializationExceptionGCHandle;
				lVar9._4_4_ = (pPVar6->_2).cctor_started;
				if (lVar9 == 0) {
					(pPVar6->_2).initializationExceptionGCHandle = 0;
					(pPVar6->_2).cctor_started = 0;
				}
				UNLOCK();
				if (lVar9 != 0) break;
				func_0x000180319b90(1);
			}
	LAB_1802b6029:
			lVar5._0_4_ = (pPVar6->_2).initializationExceptionGCHandle;
			lVar5._4_4_ = (pPVar6->_2).cctor_started;
			if (lVar5 == 0) {
				return;
			}
		}
		else {
			sVar10 = func_0x000180318580();
			LOCK();
			(pPVar6->_2).cctor_thread = sVar10;
			UNLOCK();
			LOCK();
			(pPVar6->_2).cctor_finished = 1;
			iVar14 = _DAT_1834583e0;
			UNLOCK();
			if (_DAT_183458428 == 0) {
				_DAT_183458420 = 0;
				LOCK();
				_DAT_1834583e0 = 0;
				UNLOCK();
				if (iVar14 == 2) {
					_Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z(&DAT_1834583e0,1,0);
				}
			}
			else {
				_DAT_183458428 = _DAT_183458428 + -1;
			}
			alStackX_8[0] = 0;
			lVar9 = func_0x0001802fab40(pPVar6);
			if (lVar9 != 0) {
				func_0x0001802b81a0(lVar9,0,0,alStackX_8);
			}
			LOCK();
			(pPVar6->_2).cctor_thread = 0;
			UNLOCK();
			if (alStackX_8[0] == 0) {
				LOCK();
				*(undefined4 *)&(pPVar6->_2).field_0x1c = 1;
				UNLOCK();
				goto LAB_1802b6029;
			}
			puVar11 = (undefined8 *)func_0x000180313280(&uStack_28,&(pPVar6->_1).byval_arg,0);
			if (0xf < (ulonglong)puVar11[3]) {
				puVar11 = (undefined8 *)*puVar11;
			}
			func_0x0001802f4b70(apppppppuStack_48,&UNK_182f5a590,puVar11);
			if (uStack_10 < 0x10) {
	LAB_1802b5fb2:
				uStack_18 = 0;
				uStack_10 = 0xf;
				uStack_28 = 0;
				pppppppuVar13 = apppppppuStack_48;
				if (0xf < uStack_30) {
					pppppppuVar13 = apppppppuStack_48[0];
				}
				uVar12 = func_0x0001802cabb0(pppppppuVar13,alStackX_8[0]);
				func_0x000180300130(pPVar6,uVar12);
				if (0xf < uStack_30) {
					pppppppuVar13 = apppppppuStack_48[0];
					if ((0xfff < uStack_30 + 1) && (pppppppuVar13 = (undefined8 *******)apppppppuStack_48[0][-1],0x1f < (ulonglong)((longlong)apppppppuStack_48[0] + (-8 - (longlong)pppppppuVar13)))) goto LAB_1802b6064;
					func_0x0001803446a0(pppppppuVar13);
				}
				goto LAB_1802b6029;
			}
			lVar5 = CONCAT71(uStack_27,uStack_28);
			lVar9 = lVar5;
			if ((uStack_10 + 1 < 0x1000) || (lVar9 = *(longlong *)(lVar5 + -8), (lVar5 - lVar9) - 8U < 0x20)) {
				func_0x0001803446a0(lVar9);
				goto LAB_1802b5fb2;
			}
			func_0x000180351548(0,0,0,0,0);
		}
		uVar12._0_4_ = (pPVar6->_2).initializationExceptionGCHandle;
		uVar12._4_4_ = (pPVar6->_2).cctor_started;
		uVar12 = func_0x0001802e9030(uVar12);
		func_0x0001802cc8e0(uVar12,0);
	LAB_1802b6064:
		func_0x000180351548(0,0,0,0,0);
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x72C1D0 Offset: 0x72B5D0 VA: 0x18072C1D0
	public void StopVibration()
	{
		// Ghidra: void InputMgr__StopVibration(InputMgr_o *this, MethodInfo *method)
		Rewired_Player_o *__this_00;
		code *pcVar1;

		if (DAT_183443583 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183443583 = '\x01';
		}
		if (this->LastControlType == 1) {
			if (PlayerPrefsMgr_TypeInfo->static_fields->sUseVibration != false) {
				__this_00 = this->_player;
				if (__this_00 != (Rewired_Player_o *)0x0) {
					Rewired_Player__StopVibration(__this_00);
					return;
				}
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
		}
		return;
	}

	// RVA: 0x729E70 Offset: 0x729270 VA: 0x180729E70
	public bool IsPointerOverGameObject()
	{
		// Ghidra: bool InputMgr__IsPointerOverGameObject(InputMgr_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		UnityEngine_EventSystems_EventSystem_o *__this_00;

		if (DAT_183443584 == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			DAT_183443584 = '\x01';
		}
		__this_00 = UnityEngine_EventSystems_EventSystem__get_current();
		if (__this_00 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
			bVar2 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject(__this_00);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x72A790 Offset: 0x729B90 VA: 0x18072A790
	private void OnReinputControllerDisconnected(ControllerStatusChangedEventArgs args)
	{
		// Ghidra: void InputMgr__OnReinputControllerDisconnected(InputMgr_o *this, Rewired_ControllerStatusChangedEventArgs_o *args, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *pDVar1;

		pDVar1 = this->OnControllerDisconnected;
		if (pDVar1 != (DelegateUtl_NoArgsEvent_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pDVar1->super.super.invoke_impl)(pDVar1->super.super.method_code,pDVar1->super.super.method);
			return;
		}
		return;
	}

	// RVA: 0x72E360 Offset: 0x72D760 VA: 0x18072E360
	public void .ctor()
	{
		// Ghidra: void InputMgr___ctor(InputMgr_o *this, MethodInfo *method)
		System_Int32_array *pSVar1;

		if (DAT_183443585 == '\0') {
			FUN_1802b54c0(&int___TypeInfo);
			DAT_183443585 = '\x01';
		}
		this->LastJoypadType = 1;
		this->_mappedJoypadType = 4;
		pSVar1 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0x18);
		this->_btnIdentifierIds = pSVar1;
		thunk_FUN_180331db0(&this->_btnIdentifierIds);
		this->ForcedJoypadType = 4;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}

	// RVA: 0x72C400 Offset: 0x72B800 VA: 0x18072C400
	private static void .cctor()
	{
		// Ghidra: void InputMgr___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Int32_array *pSVar5;
		System_String_array *pSVar6;
		uint uVar7;

		if (DAT_183443586 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&int___TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_73F86655EC3C63A85C091B46E7A5E3610A80F1B78DA8E844BFFD51C50F0E5D32);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_C8A98421E6D924DD0E102C762E1A2E4463AB95F6ADC1F74D723E558F12824285);
			FUN_1802b54c0(&StringLiteral_9483/*"Circle"*/);
			FUN_1802b54c0(&StringLiteral_2678/*"Autofire"*/);
			FUN_1802b54c0(&StringLiteral_12631/*"D-Pad Right"*/);
			FUN_1802b54c0(&StringLiteral_13046/*"Left Mouse Button"*/);
			FUN_1802b54c0(&StringLiteral_13053/*"Left Shift"*/);
			FUN_1802b54c0(&StringLiteral_8635/*"S"*/);
			FUN_1802b54c0(&StringLiteral_10691/*"+Control Pad Down"*/);
			FUN_1802b54c0(&StringLiteral_11297/*"J"*/);
			FUN_1802b54c0(&StringLiteral_8292/*"RightStickHorizontal"*/);
			FUN_1802b54c0(&StringLiteral_13067/*"Left Stick Button"*/);
			FUN_1802b54c0(&StringLiteral_11024/*"Zoom Out"*/);
			FUN_1802b54c0(&StringLiteral_6069/*"CancelHarvest"*/);
			FUN_1802b54c0(&StringLiteral_13081/*"Left Trigger"*/);
			FUN_1802b54c0(&StringLiteral_16980/*"Move Horizontal"*/);
			FUN_1802b54c0(&StringLiteral_14073/*"Decrease Game Speed"*/);
			FUN_1802b54c0(&StringLiteral_17220/*"="*/);
			FUN_1802b54c0(&StringLiteral_14658/*"3"*/);
			FUN_1802b54c0(&StringLiteral_6519/*"IncreaseSpeed"*/);
			FUN_1802b54c0(&StringLiteral_14273/*"2"*/);
			FUN_1802b54c0(&StringLiteral_10947/*"Z"*/);
			FUN_1802b54c0(&StringLiteral_14854/*"9"*/);
			FUN_1802b54c0(&StringLiteral_12820/*"DPadRight"*/);
			FUN_1802b54c0(&StringLiteral_12827/*"DPadUp"*/);
			FUN_1802b54c0(&StringLiteral_5668/*"R"*/);
			FUN_1802b54c0(&StringLiteral_13039/*"Left Control"*/);
			FUN_1802b54c0(&StringLiteral_14791/*"6"*/);
			FUN_1802b54c0(&StringLiteral_5689/*"R2"*/);
			FUN_1802b54c0(&StringLiteral_16672/*"Mouse Button 3"*/);
			FUN_1802b54c0(&StringLiteral_9656/*"Select"*/);
			FUN_1802b54c0(&StringLiteral_17813/*"NavRight"*/);
			FUN_1802b54c0(&StringLiteral_9687/*"WorkerDetails"*/);
			FUN_1802b54c0(&StringLiteral_12388/*"L1"*/);
			FUN_1802b54c0(&StringLiteral_12624/*"D-Pad Left"*/);
			FUN_1802b54c0(&StringLiteral_9142/*"W"*/);
			FUN_1802b54c0(&StringLiteral_11222/*"-"*/);
			FUN_1802b54c0(&StringLiteral_14666/*"Tab"*/);
			FUN_1802b54c0(&StringLiteral_11646/*"K"*/);
			FUN_1802b54c0(&StringLiteral_2506/*"G"*/);
			FUN_1802b54c0(&StringLiteral_8208/*"Right Trigger"*/);
			FUN_1802b54c0(&StringLiteral_15095/*"Dismantle"*/);
			FUN_1802b54c0(&StringLiteral_10649/*"+ Button"*/);
			FUN_1802b54c0(&StringLiteral_15354/*"Down Arrow"*/);
			FUN_1802b54c0(&StringLiteral_3880/*"H"*/);
			FUN_1802b54c0(&StringLiteral_8432/*"Rotate Building Counter Clockwise"*/);
			FUN_1802b54c0(&StringLiteral_12617/*"D-Pad Down"*/);
			FUN_1802b54c0(&StringLiteral_13109/*"LeftBumper"*/);
			FUN_1802b54c0(&StringLiteral_5472/*"Q"*/);
			FUN_1802b54c0(&StringLiteral_3040/*"Back"*/);
			FUN_1802b54c0(&StringLiteral_7120/*"Up Arrow"*/);
			FUN_1802b54c0(&StringLiteral_4229/*"U"*/);
			FUN_1802b54c0(&StringLiteral_7602/*"V"*/);
			FUN_1802b54c0(&StringLiteral_11038/*"ZoomOut"*/);
			FUN_1802b54c0(&StringLiteral_15634/*"E"*/);
			FUN_1802b54c0(&StringLiteral_3621/*"Grab Modifier"*/);
			FUN_1802b54c0(&StringLiteral_10531/*"Shoot"*/);
			FUN_1802b54c0(&StringLiteral_12181/*"Square"*/);
			FUN_1802b54c0(&StringLiteral_8145/*"Right Arrow"*/);
			FUN_1802b54c0(&StringLiteral_11398/*"Space"*/);
			FUN_1802b54c0(&StringLiteral_12638/*"D-Pad Up"*/);
			FUN_1802b54c0(&StringLiteral_5175/*"I"*/);
			FUN_1802b54c0(&StringLiteral_3068/*"Backspace"*/);
			FUN_1802b54c0(&StringLiteral_10698/*"+Control Pad Left"*/);
			FUN_1802b54c0(&StringLiteral_8299/*"RightStickVertical"*/);
			FUN_1802b54c0(&StringLiteral_10712/*"+Control Pad Up"*/);
			FUN_1802b54c0(&StringLiteral_14819/*"7"*/);
			FUN_1802b54c0(&StringLiteral_14707/*"4"*/);
			FUN_1802b54c0(&StringLiteral_10705/*"+Control Pad Right"*/);
			FUN_1802b54c0(&StringLiteral_13060/*"Left Shoulder"*/);
			FUN_1802b54c0(&StringLiteral_12416/*"L3"*/);
			FUN_1802b54c0(&StringLiteral_3628/*"GrabModifier"*/);
			FUN_1802b54c0(&StringLiteral_8439/*"RotateCCW"*/);
			FUN_1802b54c0(&StringLiteral_8187/*"Right Shoulder"*/);
			FUN_1802b54c0(&StringLiteral_14162/*"T"*/);
			FUN_1802b54c0(&StringLiteral_12402/*"L2"*/);
			FUN_1802b54c0(&StringLiteral_12381/*"L"*/);
			FUN_1802b54c0(&StringLiteral_12258/*"Start"*/);
			FUN_1802b54c0(&StringLiteral_5675/*"R1"*/);
			FUN_1802b54c0(&StringLiteral_8320/*"RightTrigger"*/);
			FUN_1802b54c0(&StringLiteral_13158/*"LeftStickHorizontal"*/);
			FUN_1802b54c0(&StringLiteral_13382/*"LevelUp"*/);
			FUN_1802b54c0(&StringLiteral_6062/*"Cancel Harvest"*/);
			FUN_1802b54c0(&StringLiteral_17008/*"Move Vertical"*/);
			FUN_1802b54c0(&StringLiteral_7418/*"Return"*/);
			FUN_1802b54c0(&StringLiteral_2274/*"OpenSidebar"*/);
			FUN_1802b54c0(&StringLiteral_1225/*"O"*/);
			FUN_1802b54c0(&StringLiteral_8446/*"RotateCW"*/);
			FUN_1802b54c0(&StringLiteral_13018/*"Left Arrow"*/);
			FUN_1802b54c0(&StringLiteral_8425/*"Rotate Building"*/);
			FUN_1802b54c0(&StringLiteral_11236/*"- Button"*/);
			FUN_1802b54c0(&StringLiteral_8173/*"Right Mouse Button"*/);
			FUN_1802b54c0(&StringLiteral_10622/*"ShowFullyUpgraded"*/);
			FUN_1802b54c0(&StringLiteral_12596/*"D"*/);
			FUN_1802b54c0(&StringLiteral_15102/*"DismantleBuilding"*/);
			FUN_1802b54c0(&StringLiteral_13011/*"Left Alt"*/);
			FUN_1802b54c0(&StringLiteral_13186/*"LeftTrigger"*/);
			FUN_1802b54c0(&StringLiteral_12323/*"Cross"*/);
			FUN_1802b54c0(&StringLiteral_4986/*"Highlight Fully Upgraded Buildings"*/);
			FUN_1802b54c0(&StringLiteral_17820/*"NavUp"*/);
			FUN_1802b54c0(&StringLiteral_14080/*"DecreaseSpeed"*/);
			FUN_1802b54c0(&StringLiteral_3407/*"Pause"*/);
			FUN_1802b54c0(&StringLiteral_2977/*"B"*/);
			FUN_1802b54c0(&StringLiteral_10440/*"Share"*/);
			FUN_1802b54c0(&StringLiteral_11957/*"SpeedUpHarvest"*/);
			FUN_1802b54c0(&StringLiteral_14840/*"8"*/);
			FUN_1802b54c0(&StringLiteral_17806/*"NavLeft"*/);
			FUN_1802b54c0(&StringLiteral_10961/*"ZL"*/);
			FUN_1802b54c0(&StringLiteral_8379/*"View Workers"*/);
			FUN_1802b54c0(&StringLiteral_180/*"Aim Vertical"*/);
			FUN_1802b54c0(&StringLiteral_12806/*"DPadDown"*/);
			FUN_1802b54c0(&StringLiteral_11031/*"ZoomIn"*/);
			FUN_1802b54c0(&StringLiteral_3118/*"Triangle"*/);
			FUN_1802b54c0(&StringLiteral_5703/*"R3"*/);
			FUN_1802b54c0(&StringLiteral_4760/*"C"*/);
			FUN_1802b54c0(&StringLiteral_10639/*"Y"*/);
			FUN_1802b54c0(&StringLiteral_15865/*"ESC"*/);
			FUN_1802b54c0(&StringLiteral_8236/*"RightBumper"*/);
			FUN_1802b54c0(&StringLiteral_9869/*"X"*/);
			FUN_1802b54c0(&StringLiteral_2262/*"Open Sidebar"*/);
			FUN_1802b54c0(&StringLiteral_11017/*"Zoom In"*/);
			FUN_1802b54c0(&StringLiteral_4993/*"Highlight Upgradeable Buildings"*/);
			FUN_1802b54c0(&StringLiteral_173/*"Aim Horizontal"*/);
			FUN_1802b54c0(&StringLiteral_6512/*"Increase Game Speed"*/);
			FUN_1802b54c0(&StringLiteral_14229/*"M"*/);
			FUN_1802b54c0(&StringLiteral_17799/*"NavDown"*/);
			FUN_1802b54c0(&StringLiteral_10629/*"ShowUpgradeable"*/);
			FUN_1802b54c0(&StringLiteral_13354/*"Level Up"*/);
			FUN_1802b54c0(&StringLiteral_17379/*"N"*/);
			FUN_1802b54c0(&StringLiteral_11950/*"Speed Up Harvest"*/);
			FUN_1802b54c0(&StringLiteral_10975/*"ZR"*/);
			FUN_1802b54c0(&StringLiteral_13251/*"1"*/);
			FUN_1802b54c0(&StringLiteral_12813/*"DPadLeft"*/);
			FUN_1802b54c0(&StringLiteral_17486/*"A"*/);
			FUN_1802b54c0(&StringLiteral_13165/*"LeftStickVertical"*/);
			FUN_1802b54c0(&StringLiteral_2400/*"Options"*/);
			FUN_1802b54c0(&StringLiteral_8194/*"Right Stick Button"*/);
			FUN_1802b54c0(&StringLiteral_14742/*"5"*/);
			FUN_1802b54c0(&StringLiteral_12971/*"0"*/);
			FUN_1802b54c0(&StringLiteral_2562/*"P"*/);
			FUN_1802b54c0(&StringLiteral_463/*"F"*/);
			DAT_183443586 = '\x01';
		}
		pSVar5 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0x16);
		System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)pSVar5,_Field_<PrivateImplementationDetails>_73F86655EC3C63A85C091B46E7A5E3610A80F1B78DA8E844BFFD51C50F0E5D32);
		InputMgr_TypeInfo->static_fields->kGameActionIds = pSVar5;
		thunk_FUN_180331db0(&InputMgr_TypeInfo->static_fields->kGameActionIds,pSVar5);
		pSVar6 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0x16);
		if (pSVar6 == (System_String_array *)0x0) goto LAB_18072e346;
		if (*(int *)&pSVar6->max_length != 0) {
			pSVar6->m_Items[0] = "Shoot";
			thunk_FUN_180331db0(pSVar6->m_Items);
			if (1 < *(uint *)&pSVar6->max_length) {
				pSVar6->m_Items[1] = "Aim Horizontal";
				thunk_FUN_180331db0(pSVar6->m_Items + 1);
				if (2 < *(uint *)&pSVar6->max_length) {
					pSVar6->m_Items[2] = "Pause";
					thunk_FUN_180331db0(pSVar6->m_Items + 2);
					if (3 < *(uint *)&pSVar6->max_length) {
						pSVar6->m_Items[3] = "Move Horizontal";
						thunk_FUN_180331db0(pSVar6->m_Items + 3);
						if (4 < *(uint *)&pSVar6->max_length) {
							pSVar6->m_Items[4] = "Aim Vertical";
							thunk_FUN_180331db0(pSVar6->m_Items + 4);
							if (5 < *(uint *)&pSVar6->max_length) {
								pSVar6->m_Items[5] = "Move Vertical";
								thunk_FUN_180331db0(pSVar6->m_Items + 5);
								if (6 < *(uint *)&pSVar6->max_length) {
									pSVar6->m_Items[6] = "Autofire";
									thunk_FUN_180331db0(pSVar6->m_Items + 6);
									if (7 < *(uint *)&pSVar6->max_length) {
										pSVar6->m_Items[7] = "IncreaseSpeed";
										thunk_FUN_180331db0(pSVar6->m_Items + 7);
										if (8 < *(uint *)&pSVar6->max_length) {
											pSVar6->m_Items[8] = "DecreaseSpeed";
											thunk_FUN_180331db0(pSVar6->m_Items + 8);
											if (9 < *(uint *)&pSVar6->max_length) {
												pSVar6->m_Items[9] = "LevelUp";
												thunk_FUN_180331db0(pSVar6->m_Items + 9);
												if (10 < *(uint *)&pSVar6->max_length) {
													pSVar6->m_Items[10] = "GrabModifier";
													thunk_FUN_180331db0(pSVar6->m_Items + 10);
													if (0xb < *(uint *)&pSVar6->max_length) {
														pSVar6->m_Items[0xb] = "RotateCW";
														thunk_FUN_180331db0(pSVar6->m_Items + 0xb);
														if (0xc < *(uint *)&pSVar6->max_length) {
															pSVar6->m_Items[0xc] = "RotateCCW";
															thunk_FUN_180331db0(pSVar6->m_Items + 0xc);
															if (0xd < *(uint *)&pSVar6->max_length) {
																pSVar6->m_Items[0xd] = "WorkerDetails";
																thunk_FUN_180331db0(pSVar6->m_Items + 0xd);
																if (0xe < *(uint *)&pSVar6->max_length) {
																	pSVar6->m_Items[0xe] = "ZoomIn";
																	thunk_FUN_180331db0(pSVar6->m_Items + 0xe);
																	if (0xf < *(uint *)&pSVar6->max_length) {
																		pSVar6->m_Items[0xf] = "ZoomOut";
																		thunk_FUN_180331db0(pSVar6->m_Items + 0xf);
																		if (0x10 < *(uint *)&pSVar6->max_length) {
																			pSVar6->m_Items[0x10] = "ShowUpgradeable";
																			thunk_FUN_180331db0(pSVar6->m_Items + 0x10);
																			if (0x11 < *(uint *)&pSVar6->max_length) {
																				pSVar6->m_Items[0x11] = "ShowFullyUpgraded";
																				thunk_FUN_180331db0(pSVar6->m_Items + 0x11);
																				if (0x12 < *(uint *)&pSVar6->max_length) {
																					pSVar6->m_Items[0x12] = "DismantleBuilding";
																					thunk_FUN_180331db0(pSVar6->m_Items + 0x12);
																					if (0x13 < *(uint *)&pSVar6->max_length) {
																						pSVar6->m_Items[0x13] = "SpeedUpHarvest";
																						thunk_FUN_180331db0(pSVar6->m_Items + 0x13);
																						if (0x14 < *(uint *)&pSVar6->max_length) {
																							pSVar6->m_Items[0x14] = "CancelHarvest";
																							thunk_FUN_180331db0(pSVar6->m_Items + 0x14);
																							if (0x15 < *(uint *)&pSVar6->max_length) {
																								pSVar6->m_Items[0x15] = "OpenSidebar";
																								thunk_FUN_180331db0(pSVar6->m_Items + 0x15);
																								InputMgr_TypeInfo->static_fields->kGameActionBtnNames = pSVar6;
																								thunk_FUN_180331db0(&InputMgr_TypeInfo->static_fields->kGameActionBtnNames,pSVar6);
																								pSVar6 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0x16);
																								if (pSVar6 == (System_String_array *)0x0) goto LAB_18072e346;
																								if (*(int *)&pSVar6->max_length != 0) {
																									pSVar6->m_Items[0] = "Shoot";
																									thunk_FUN_180331db0(pSVar6->m_Items);
																									if (1 < *(uint *)&pSVar6->max_length) {
																										pSVar6->m_Items[1] = "Aim Horizontal";
																										thunk_FUN_180331db0(pSVar6->m_Items + 1);
																										if (2 < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[2] = "Pause";
																											thunk_FUN_180331db0(pSVar6->m_Items + 2);
																											if (3 < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[3] = "Move Horizontal";
																												thunk_FUN_180331db0(pSVar6->m_Items + 3);
																												if (4 < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[4] = "Aim Vertical";
																													thunk_FUN_180331db0(pSVar6->m_Items + 4);
																													if (5 < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[5] = "Move Vertical";
																														thunk_FUN_180331db0(pSVar6->m_Items + 5);
																														if (6 < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[6] = "Autofire";
																															thunk_FUN_180331db0(pSVar6->m_Items + 6);
																															if (7 < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[7] = "Increase Game Speed";
																																thunk_FUN_180331db0(pSVar6->m_Items + 7);
																																if (8 < *(uint *)&pSVar6->max_length) {
																																	pSVar6->m_Items[8] = "Decrease Game Speed";
																																	thunk_FUN_180331db0(pSVar6->m_Items + 8);
																																	if (9 < *(uint *)&pSVar6->max_length) {
																																		pSVar6->m_Items[9] = "Level Up";
																																		thunk_FUN_180331db0(pSVar6->m_Items + 9);
																										if (10 < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[10] = "Grab Modifier";
																											thunk_FUN_180331db0(pSVar6->m_Items + 10);
																											if (0xb < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[0xb] = "Rotate Building";
																												thunk_FUN_180331db0(pSVar6->m_Items + 0xb);
																												if (0xc < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[0xc] = "Rotate Building Counter Clockwise";
																													thunk_FUN_180331db0(pSVar6->m_Items + 0xc);
																													if (0xd < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[0xd] = "View Workers";
																														thunk_FUN_180331db0(pSVar6->m_Items + 0xd);
																														if (0xe < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[0xe] = "Zoom In";
																															thunk_FUN_180331db0(pSVar6->m_Items + 0xe);
																															if (0xf < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[0xf] = "Zoom Out";
																																thunk_FUN_180331db0(pSVar6->m_Items + 0xf);
																																if (0x10 < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[0x10] = "Highlight Upgradeable Buildings";
																											thunk_FUN_180331db0(pSVar6->m_Items + 0x10);
																											if (0x11 < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[0x11] = "Highlight Fully Upgraded Buildings";
																												thunk_FUN_180331db0(pSVar6->m_Items + 0x11);
																												if (0x12 < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[0x12] = "Dismantle";
																													thunk_FUN_180331db0(pSVar6->m_Items + 0x12);
																													if (0x13 < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[0x13] = "Speed Up Harvest";
																														thunk_FUN_180331db0(pSVar6->m_Items + 0x13);
																														if (0x14 < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[0x14] = "Cancel Harvest";
																															thunk_FUN_180331db0(pSVar6->m_Items + 0x14);
																															if (0x15 < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[0x15] = "Open Sidebar";
																																thunk_FUN_180331db0(pSVar6->m_Items + 0x15);
																																InputMgr_TypeInfo->static_fields->kGameActionLabels = pSVar6;
																																thunk_FUN_180331db0(&InputMgr_TypeInfo->static_fields->kGameActionLabels,pSVar6);
																																pSVar5 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0x18);

																										System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)pSVar5,

																										_Field_<PrivateImplementationDetails>_C8A98421E6D924DD0E102C762E1A2E4463AB95F6ADC1F74D723E558F12824285);
																										InputMgr_TypeInfo->static_fields->kControllerBtnIds = pSVar5;
																										thunk_FUN_180331db0(&InputMgr_TypeInfo->static_fields->kControllerBtnIds,pSVar5);
																										pSVar6 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0x18);
																										if (pSVar6 == (System_String_array *)0x0) goto LAB_18072e346;
																										if (*(int *)&pSVar6->max_length != 0) {
																											pSVar6->m_Items[0] = "A";
																											thunk_FUN_180331db0(pSVar6->m_Items);
																											if (1 < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[1] = "LeftBumper";
																												thunk_FUN_180331db0(pSVar6->m_Items + 1);
																												if (2 < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[2] = "LeftTrigger";
																													thunk_FUN_180331db0(pSVar6->m_Items + 2);
																													if (3 < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[3] = "RightBumper";
																														thunk_FUN_180331db0(pSVar6->m_Items + 3);
																														if (4 < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[4] = "RightTrigger";
																															thunk_FUN_180331db0(pSVar6->m_Items + 4);
																															if (5 < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[5] = "Y";
																																thunk_FUN_180331db0(pSVar6->m_Items + 5);
																																if (6 < *(uint *)&pSVar6->max_length) {
																																	pSVar6->m_Items[6] = "X";
																																	thunk_FUN_180331db0(pSVar6->m_Items + 6);
																																	if (7 < *(uint *)&pSVar6->max_length) {
																																		pSVar6->m_Items[7] = "B";
																																		thunk_FUN_180331db0(pSVar6->m_Items + 7);
																										if (8 < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[8] = "NavUp";
																											thunk_FUN_180331db0(pSVar6->m_Items + 8);
																											if (9 < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[9] = "NavRight";
																												thunk_FUN_180331db0(pSVar6->m_Items + 9);
																												if (10 < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[10] = "NavDown";
																													thunk_FUN_180331db0(pSVar6->m_Items + 10);
																													if (0xb < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[0xb] = "NavLeft";
																														thunk_FUN_180331db0(pSVar6->m_Items + 0xb);
																														if (0xc < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[0xc] = "Start";
																															thunk_FUN_180331db0(pSVar6->m_Items + 0xc);
																															if (0xd < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[0xd] = "Select";
																																thunk_FUN_180331db0(pSVar6->m_Items + 0xd);
																																if (0xe < *(uint *)&pSVar6->max_length) {
																																	pSVar6->m_Items[0xe] = "R3";
																																	thunk_FUN_180331db0(pSVar6->m_Items + 0xe);
																																	if (0xf < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[0xf] = "L3";
																											thunk_FUN_180331db0(pSVar6->m_Items + 0xf);
																											if (0x10 < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[0x10] = "DPadUp";
																												thunk_FUN_180331db0(pSVar6->m_Items + 0x10);
																												if (0x11 < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[0x11] = "DPadRight";
																													thunk_FUN_180331db0(pSVar6->m_Items + 0x11);
																													if (0x12 < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[0x12] = "DPadDown";
																														thunk_FUN_180331db0(pSVar6->m_Items + 0x12);
																														if (0x13 < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[0x13] = "DPadLeft";
																															thunk_FUN_180331db0(pSVar6->m_Items + 0x13);
																															if (0x14 < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[0x14] = "LeftStickHorizontal";
																																thunk_FUN_180331db0(pSVar6->m_Items + 0x14);
																																if (0x15 < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[0x15] = "LeftStickVertical";
																											thunk_FUN_180331db0(pSVar6->m_Items + 0x15);
																											if (0x16 < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[0x16] = "RightStickHorizontal";
																												thunk_FUN_180331db0(pSVar6->m_Items + 0x16);
																												if (0x17 < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[0x17] = "RightStickVertical";
																													thunk_FUN_180331db0(pSVar6->m_Items + 0x17);
																													InputMgr_TypeInfo->static_fields->kControllerBtnNames = pSVar6;
																													thunk_FUN_180331db0(&InputMgr_TypeInfo->static_fields->kControllerBtnNames,pSVar6);
																													pSVar6 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0x10);
																													if (pSVar6 == (System_String_array *)0x0) {
	LAB_18072e346:
																														FUN_1802b5710();
																														pcVar4 = (code *)swi(3);
																														(*pcVar4)();
																														return;
																													}
																													if (*(int *)&pSVar6->max_length != 0) {
																														pSVar6->m_Items[0] = "A";
																														thunk_FUN_180331db0(pSVar6->m_Items);
																														if (1 < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[1] = "Left Shoulder";
																															thunk_FUN_180331db0(pSVar6->m_Items + 1);
																															if (2 < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[2] = "Left Trigger";
																																thunk_FUN_180331db0(pSVar6->m_Items + 2);
																																if (3 < *(uint *)&pSVar6->max_length) {
																																	pSVar6->m_Items[3] = "Right Shoulder";
																																	thunk_FUN_180331db0(pSVar6->m_Items + 3);
																																	if (4 < *(uint *)&pSVar6->max_length) {
																																		pSVar6->m_Items[4] = "Right Trigger";
																																		thunk_FUN_180331db0(pSVar6->m_Items + 4);
																										if (5 < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[5] = "Y";
																											thunk_FUN_180331db0(pSVar6->m_Items + 5);
																											if (6 < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[6] = "X";
																												thunk_FUN_180331db0(pSVar6->m_Items + 6);
																												if (7 < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[7] = "B";
																													thunk_FUN_180331db0(pSVar6->m_Items + 7);
																													if (8 < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[8] = "D-Pad Up";
																														thunk_FUN_180331db0(pSVar6->m_Items + 8);
																														if (9 < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[9] = "D-Pad Right";
																															thunk_FUN_180331db0(pSVar6->m_Items + 9);
																															if (10 < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[10] = "D-Pad Down";
																																thunk_FUN_180331db0(pSVar6->m_Items + 10);
																																if (0xb < *(uint *)&pSVar6->max_length) {
																																	pSVar6->m_Items[0xb] = "D-Pad Left";
																																	thunk_FUN_180331db0(pSVar6->m_Items + 0xb);
																																	if (0xc < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[0xc] = "Start";
																											thunk_FUN_180331db0(pSVar6->m_Items + 0xc);
																											if (0xd < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[0xd] = "Back";
																												thunk_FUN_180331db0(pSVar6->m_Items + 0xd);
																												if (0xe < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[0xe] = "Right Stick Button";
																													thunk_FUN_180331db0(pSVar6->m_Items + 0xe);
																													if (0xf < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[0xf] = "Left Stick Button";
																														thunk_FUN_180331db0(pSVar6->m_Items + 0xf);
																														InputMgr_TypeInfo->static_fields->kControllerBtnLabelsXBox = pSVar6;
																														thunk_FUN_180331db0(&InputMgr_TypeInfo->static_fields->

																										kControllerBtnLabelsXBox,pSVar6);
																										pSVar6 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0x10);
																										if (pSVar6 == (System_String_array *)0x0) goto LAB_18072e346;
																										if (*(int *)&pSVar6->max_length != 0) {
																											pSVar6->m_Items[0] = "A";
																											thunk_FUN_180331db0(pSVar6->m_Items);
																											if (1 < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[1] = "L";
																												thunk_FUN_180331db0(pSVar6->m_Items + 1);
																												if (2 < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[2] = "ZL";
																													thunk_FUN_180331db0(pSVar6->m_Items + 2);
																													if (3 < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[3] = "R";
																														thunk_FUN_180331db0(pSVar6->m_Items + 3);
																														if (4 < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[4] = "ZR";
																															thunk_FUN_180331db0(pSVar6->m_Items + 4);
																															if (5 < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[5] = "Y";
																																thunk_FUN_180331db0(pSVar6->m_Items + 5);
																																if (6 < *(uint *)&pSVar6->max_length) {
																																	pSVar6->m_Items[6] = "X";
																																	thunk_FUN_180331db0(pSVar6->m_Items + 6);
																																	if (7 < *(uint *)&pSVar6->max_length) {
																																		pSVar6->m_Items[7] = "B";
																																		thunk_FUN_180331db0(pSVar6->m_Items + 7);
																										if (8 < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[8] = "+Control Pad Up";
																											thunk_FUN_180331db0(pSVar6->m_Items + 8);
																											if (9 < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[9] = "+Control Pad Right";
																												thunk_FUN_180331db0(pSVar6->m_Items + 9);
																												if (10 < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[10] = "+Control Pad Down";
																													thunk_FUN_180331db0(pSVar6->m_Items + 10);
																													if (0xb < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[0xb] = "+Control Pad Left";
																														thunk_FUN_180331db0(pSVar6->m_Items + 0xb);
																														if (0xc < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[0xc] = "+ Button";
																															thunk_FUN_180331db0(pSVar6->m_Items + 0xc);
																															if (0xd < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[0xd] = "- Button";
																																thunk_FUN_180331db0(pSVar6->m_Items + 0xd);
																																if (0xe < *(uint *)&pSVar6->max_length) {
																																	pSVar6->m_Items[0xe] = "Right Stick Button";
																																	thunk_FUN_180331db0(pSVar6->m_Items + 0xe);
																																	if (0xf < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[0xf] = "Left Stick Button";
																											thunk_FUN_180331db0(pSVar6->m_Items + 0xf);
																											InputMgr_TypeInfo->static_fields->kControllerBtnLabelsSwitch = pSVar6;
																											thunk_FUN_180331db0(&InputMgr_TypeInfo->static_fields->kControllerBtnLabelsSwitch,pSVar6);
																											pSVar6 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0x10);
																											if (pSVar6 == (System_String_array *)0x0) goto LAB_18072e346;
																											if (*(int *)&pSVar6->max_length != 0) {
																												pSVar6->m_Items[0] = "Cross";
																												thunk_FUN_180331db0(pSVar6->m_Items);
																												if (1 < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[1] = "L1";
																													thunk_FUN_180331db0(pSVar6->m_Items + 1);
																													if (2 < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[2] = "L2";
																														thunk_FUN_180331db0(pSVar6->m_Items + 2);
																														if (3 < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[3] = "R1";
																															thunk_FUN_180331db0(pSVar6->m_Items + 3);
																															if (4 < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[4] = "R2";
																																thunk_FUN_180331db0(pSVar6->m_Items + 4);
																																if (5 < *(uint *)&pSVar6->max_length) {
																																	pSVar6->m_Items[5] = "Triangle";
																																	thunk_FUN_180331db0(pSVar6->m_Items + 5);
																																	if (6 < *(uint *)&pSVar6->max_length) {
																																		pSVar6->m_Items[6] = "Square";
																																		thunk_FUN_180331db0(pSVar6->m_Items + 6);
																										if (7 < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[7] = "Circle";
																											thunk_FUN_180331db0(pSVar6->m_Items + 7);
																											if (8 < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[8] = "D-Pad Up";
																												thunk_FUN_180331db0(pSVar6->m_Items + 8);
																												if (9 < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[9] = "D-Pad Right";
																													thunk_FUN_180331db0(pSVar6->m_Items + 9);
																													if (10 < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[10] = "D-Pad Down";
																														thunk_FUN_180331db0(pSVar6->m_Items + 10);
																														if (0xb < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[0xb] = "D-Pad Left";
																															thunk_FUN_180331db0(pSVar6->m_Items + 0xb);
																															if (0xc < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[0xc] = "Options";
																																thunk_FUN_180331db0(pSVar6->m_Items + 0xc);
																																if (0xd < *(uint *)&pSVar6->max_length) {
																																	pSVar6->m_Items[0xd] = "Share";
																																	thunk_FUN_180331db0(pSVar6->m_Items + 0xd);
																																	if (0xe < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[0xe] = "Right Stick Button";
																											thunk_FUN_180331db0(pSVar6->m_Items + 0xe);
																											if (0xf < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[0xf] = "Left Stick Button";
																												thunk_FUN_180331db0(pSVar6->m_Items + 0xf);
																												InputMgr_TypeInfo->static_fields->kControllerBtnLabelsPS4 = pSVar6;
																												thunk_FUN_180331db0(&InputMgr_TypeInfo->static_fields->kControllerBtnLabelsPS4,pSVar6);
																												pSVar6 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0x35);
																												if (pSVar6 == (System_String_array *)0x0) {
																													FUN_1802b5710();
																													pcVar4 = (code *)swi(3);
																													(*pcVar4)();
																													return;
																												}
																												if (*(int *)&pSVar6->max_length != 0) {
																													pSVar6->m_Items[0] = "A";
																													thunk_FUN_180331db0(pSVar6->m_Items);
																													if (1 < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[1] = "B";
																														thunk_FUN_180331db0(pSVar6->m_Items + 1);
																														if (2 < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[2] = "C";
																															thunk_FUN_180331db0(pSVar6->m_Items + 2);
																															if (3 < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[3] = "D";
																																thunk_FUN_180331db0(pSVar6->m_Items + 3);
																																if (4 < *(uint *)&pSVar6->max_length) {
																																	pSVar6->m_Items[4] = "E";
																																	thunk_FUN_180331db0(pSVar6->m_Items + 4);
																																	if (5 < *(uint *)&pSVar6->max_length) {
																																		pSVar6->m_Items[5] = "F";
																																		thunk_FUN_180331db0(pSVar6->m_Items + 5);
																										if (6 < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[6] = "G";
																											thunk_FUN_180331db0(pSVar6->m_Items + 6);
																											if (7 < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[7] = "H";
																												thunk_FUN_180331db0(pSVar6->m_Items + 7);
																												if (8 < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[8] = "I";
																													thunk_FUN_180331db0(pSVar6->m_Items + 8);
																													if (9 < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[9] = "J";
																														thunk_FUN_180331db0(pSVar6->m_Items + 9);
																														if (10 < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[10] = "K";
																															thunk_FUN_180331db0(pSVar6->m_Items + 10);
																															if (0xb < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[0xb] = "L";
																																thunk_FUN_180331db0(pSVar6->m_Items + 0xb);
																																if (0xc < *(uint *)&pSVar6->max_length) {
																																	pSVar6->m_Items[0xc] = "M";
																																	thunk_FUN_180331db0(pSVar6->m_Items + 0xc);
																																	if (0xd < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[0xd] = "N";
																											thunk_FUN_180331db0(pSVar6->m_Items + 0xd);
																											if (0xe < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[0xe] = "O";
																												thunk_FUN_180331db0(pSVar6->m_Items + 0xe);
																												if (0xf < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[0xf] = "P";
																													thunk_FUN_180331db0(pSVar6->m_Items + 0xf);
																													if (0x10 < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[0x10] = "Q";
																														thunk_FUN_180331db0(pSVar6->m_Items + 0x10);
																														if (0x11 < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[0x11] = "R";
																															thunk_FUN_180331db0(pSVar6->m_Items + 0x11);
																															if (0x12 < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[0x12] = "S";
																																thunk_FUN_180331db0(pSVar6->m_Items + 0x12);
																																if (0x13 < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[0x13] = "T";
																											thunk_FUN_180331db0(pSVar6->m_Items + 0x13);
																											if (0x14 < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[0x14] = "U";
																												thunk_FUN_180331db0(pSVar6->m_Items + 0x14);
																												if (0x15 < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[0x15] = "V";
																													thunk_FUN_180331db0(pSVar6->m_Items + 0x15);
																													if (0x16 < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[0x16] = "W";
																														thunk_FUN_180331db0(pSVar6->m_Items + 0x16);
																														if (0x17 < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[0x17] = "X";
																															thunk_FUN_180331db0(pSVar6->m_Items + 0x17);
																															if (0x18 < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[0x18] = "Y";
																																thunk_FUN_180331db0(pSVar6->m_Items + 0x18);
																																if (0x19 < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[0x19] = "Z";
																											thunk_FUN_180331db0(pSVar6->m_Items + 0x19);
																											if (0x1a < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[0x1a] = "0";
																												thunk_FUN_180331db0(pSVar6->m_Items + 0x1a);
																												if (0x1b < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[0x1b] = "1";
																													thunk_FUN_180331db0(pSVar6->m_Items + 0x1b);
																													if (0x1c < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[0x1c] = "2";
																														thunk_FUN_180331db0(pSVar6->m_Items + 0x1c);
																														if (0x1d < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[0x1d] = "3";
																															thunk_FUN_180331db0(pSVar6->m_Items + 0x1d);
																															if (0x1e < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[0x1e] = "4";
																																thunk_FUN_180331db0(pSVar6->m_Items + 0x1e);
																																if (0x1f < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[0x1f] = "5";
																											thunk_FUN_180331db0(pSVar6->m_Items + 0x1f);
																											if (0x20 < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[0x20] = "6";
																												thunk_FUN_180331db0(pSVar6->m_Items + 0x20);
																												if (0x21 < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[0x21] = "7";
																													thunk_FUN_180331db0(pSVar6->m_Items + 0x21);
																													if (0x22 < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[0x22] = "8";
																														thunk_FUN_180331db0(pSVar6->m_Items + 0x22);
																														if (0x23 < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[0x23] = "9";
																															thunk_FUN_180331db0(pSVar6->m_Items + 0x23);
																															if (0x24 < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[0x24] = "ESC";
																																thunk_FUN_180331db0(pSVar6->m_Items + 0x24);
																																if (0x25 < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[0x25] = "Tab";
																											thunk_FUN_180331db0(pSVar6->m_Items + 0x25);
																											if (0x26 < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[0x26] = "Left Shift";
																												thunk_FUN_180331db0(pSVar6->m_Items + 0x26);
																												if (0x27 < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[0x27] = "Left Control";
																													thunk_FUN_180331db0(pSVar6->m_Items + 0x27);
																													if (0x28 < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[0x28] = "Left Alt";
																														thunk_FUN_180331db0(pSVar6->m_Items + 0x28);
																														if (0x29 < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[0x29] = "Space";
																															thunk_FUN_180331db0(pSVar6->m_Items + 0x29);
																															if (0x2a < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[0x2a] = "Backspace";
																																thunk_FUN_180331db0(pSVar6->m_Items + 0x2a);
																																if (0x2b < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[0x2b] = "Return";
																											thunk_FUN_180331db0(pSVar6->m_Items + 0x2b);
																											if (0x2c < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[0x2c] = "Up Arrow";
																												thunk_FUN_180331db0(pSVar6->m_Items + 0x2c);
																												if (0x2d < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[0x2d] = "Right Arrow";
																													thunk_FUN_180331db0(pSVar6->m_Items + 0x2d);
																													if (0x2e < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[0x2e] = "Down Arrow";
																														thunk_FUN_180331db0(pSVar6->m_Items + 0x2e);
																														if (0x2f < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[0x2f] = "Left Arrow";
																															thunk_FUN_180331db0(pSVar6->m_Items + 0x2f);
																															if (0x30 < *(uint *)&pSVar6->max_length) {
																																pSVar6->m_Items[0x30] = "Left Mouse Button";
																																thunk_FUN_180331db0(pSVar6->m_Items + 0x30);
																																if (0x31 < *(uint *)&pSVar6->max_length) {
																											pSVar6->m_Items[0x31] = "Right Mouse Button";
																											thunk_FUN_180331db0(pSVar6->m_Items + 0x31);
																											if (0x32 < *(uint *)&pSVar6->max_length) {
																												pSVar6->m_Items[0x32] = "Mouse Button 3";
																												thunk_FUN_180331db0(pSVar6->m_Items + 0x32);
																												if (0x33 < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[0x33] = "-";
																													thunk_FUN_180331db0(pSVar6->m_Items + 0x33);
																													if (0x34 < *(uint *)&pSVar6->max_length) {
																														pSVar6->m_Items[0x34] = "=";
																														thunk_FUN_180331db0(pSVar6->m_Items + 0x34);
																														InputMgr_TypeInfo->static_fields->kKeyboardBtnNames = pSVar6;
																														if (_DAT_183459b48 != 0) {
																															uVar7 = (uint)((ulonglong) &InputMgr_TypeInfo->static_fields->kKeyboardBtnNames >> 0xc);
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
[Serializable]
private sealed class InputMgr.<>c // TypeDefIndex: 335
{
	// Fields
	public static readonly InputMgr.<>c <>9; // 0x0
	public static Func<KeyboardBtn, int> <>9__59_0; // 0x8
	public static Func<KeyboardBtn, int> <>9__59_1; // 0x10
	public static Func<KeyboardBtn, int> <>9__59_2; // 0x18
	public static Func<KeyboardBtn, int> <>9__59_3; // 0x20

	// Methods

	// RVA: 0x739100 Offset: 0x738500 VA: 0x180739100
	private static void .cctor()
	{
		// Ghidra: void InputMgr_<>c___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Il2CppObject *msg;
		uint uVar4;

		if (DAT_183443587 == '\0') {
			FUN_1802b54c0(&InputMgr_<>c_TypeInfo);
			DAT_183443587 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(InputMgr_<>c_TypeInfo);
		Mathk__Log__ICF1633(msg);
		InputMgr_<>c_TypeInfo->static_fields->__9 = (InputMgr___c_o *)msg;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)InputMgr_<>c_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x739080 Offset: 0x738480 VA: 0x180739080
	internal int <RefreshKeyboardMap>b__59_0(KeyboardBtn btn)
	{
		// Ghidra: int32_t InputMgr_<>c__<RefreshKeyboardMap>b__59_0(InputMgr___c_o *this, int32_t btn, MethodInfo *method)
		int32_t iVar1;

		if (btn != 3) {
			iVar1 = 2;
			if (btn != 0x2d) {
				iVar1 = -btn;
			}
			return iVar1;
		}
		return 1;
	}

	// RVA: 0x7390A0 Offset: 0x7384A0 VA: 0x1807390A0
	internal int <RefreshKeyboardMap>b__59_1(KeyboardBtn btn)
	{
		// Ghidra: int32_t InputMgr_<>c__<RefreshKeyboardMap>b__59_1(InputMgr___c_o *this, int32_t btn, MethodInfo *method)
		int32_t iVar1;

		if (btn != 0) {
			iVar1 = 2;
			if (btn != 0x2f) {
				iVar1 = -btn;
			}
			return iVar1;
		}
		return 1;
	}

	// RVA: 0x7390C0 Offset: 0x7384C0 VA: 0x1807390C0
	internal int <RefreshKeyboardMap>b__59_2(KeyboardBtn btn)
	{
		// Ghidra: int32_t InputMgr_<>c__<RefreshKeyboardMap>b__59_2(InputMgr___c_o *this, int32_t btn, MethodInfo *method)
		int32_t iVar1;

		if (btn != 0x16) {
			iVar1 = 2;
			if (btn != 0x2c) {
				iVar1 = -btn;
			}
			return iVar1;
		}
		return 1;
	}

	// RVA: 0x7390E0 Offset: 0x7384E0 VA: 0x1807390E0
	internal int <RefreshKeyboardMap>b__59_3(KeyboardBtn btn)
	{
		// Ghidra: int32_t InputMgr_<>c__<RefreshKeyboardMap>b__59_3(InputMgr___c_o *this, int32_t btn, MethodInfo *method)
		int32_t iVar1;

		if (btn != 0x12) {
			iVar1 = 2;
			if (btn != 0x2e) {
				iVar1 = -btn;
			}
			return iVar1;
		}
		return 1;
	}
}
