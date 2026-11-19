// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Integration.UnityUI.RewiredStandaloneInputModule（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Integration.UnityUI
[AddComponentMenu("Rewired/Rewired Standalone Input Module")]
public sealed class RewiredStandaloneInputModule : RewiredPointerInputModule // TypeDefIndex: 1364
{
	// Fields
	private const string DEFAULT_ACTION_MOVE_HORIZONTAL = "UIHorizontal";
	private const string DEFAULT_ACTION_MOVE_VERTICAL = "UIVertical";
	private const string DEFAULT_ACTION_SUBMIT = "UISubmit";
	private const string DEFAULT_ACTION_CANCEL = "UICancel";
	[Tooltip("(Optional) Link the Rewired Input Manager here for easier access to Player ids, etc.")]
	[SerializeField]
	private InputManager_Base rewiredInputManager; // 0x80
	[SerializeField]
	[Tooltip("Use all Rewired game Players to control the UI. This does not include the System Player. If enabled, this setting overrides individual Player Ids set in Rewired Player Ids.")]
	private bool useAllRewiredGamePlayers; // 0x88
	[SerializeField]
	[Tooltip("Allow the Rewired System Player to control the UI.")]
	private bool useRewiredSystemPlayer; // 0x89
	[SerializeField]
	[Tooltip("A list of Player Ids that are allowed to control the UI. If Use All Rewired Game Players = True, this list will be ignored.")]
	private int[] rewiredPlayerIds; // 0x90
	[SerializeField]
	[Tooltip("Allow only Players with Player.isPlaying = true to control the UI.")]
	private bool usePlayingPlayersOnly; // 0x98
	[SerializeField]
	[Tooltip("Player Mice allowed to interact with the UI. Each Player that owns a Player Mouse must also be allowed to control the UI or the Player Mouse will not function.")]
	private List<PlayerMouse> playerMice; // 0xA0
	[SerializeField]
	[Tooltip("Makes an axis press always move only one UI selection. Enable if you do not want to allow scrolling through UI elements by holding an axis direction.")]
	private bool moveOneElementPerAxisPress; // 0xA8
	[SerializeField]
	[Tooltip("If enabled, Action Ids will be used to set the Actions. If disabled, string names will be used to set the Actions.")]
	private bool setActionsById; // 0xA9
	[SerializeField]
	[Tooltip("Id of the horizontal Action for movement (if axis events are used).")]
	private int horizontalActionId; // 0xAC
	[SerializeField]
	[Tooltip("Id of the vertical Action for movement (if axis events are used).")]
	private int verticalActionId; // 0xB0
	[SerializeField]
	[Tooltip("Id of the Action used to submit.")]
	private int submitActionId; // 0xB4
	[SerializeField]
	[Tooltip("Id of the Action used to cancel.")]
	private int cancelActionId; // 0xB8
	[SerializeField]
	[Tooltip("Name of the horizontal axis for movement (if axis events are used).")]
	private string m_HorizontalAxis; // 0xC0
	[SerializeField]
	[Tooltip("Name of the vertical axis for movement (if axis events are used).")]
	private string m_VerticalAxis; // 0xC8
	[SerializeField]
	[Tooltip("Name of the action used to submit.")]
	private string m_SubmitButton; // 0xD0
	[SerializeField]
	[Tooltip("Name of the action used to cancel.")]
	private string m_CancelButton; // 0xD8
	[SerializeField]
	[Tooltip("Number of selection changes allowed per second when a movement button/axis is held in a direction.")]
	private float m_InputActionsPerSecond; // 0xE0
	[SerializeField]
	[Tooltip("Delay in seconds before vertical/horizontal movement starts repeating continouously when a movement direction is held.")]
	private float m_RepeatDelay; // 0xE4
	[SerializeField]
	[Tooltip("Allows the mouse to be used to select elements.")]
	private bool m_allowMouseInput; // 0xE8
	[SerializeField]
	[Tooltip("Allows the mouse to be used to select elements if the device also supports touch control.")]
	private bool m_allowMouseInputIfTouchSupported; // 0xE9
	[SerializeField]
	[Tooltip("Allows touch input to be used to select elements.")]
	private bool m_allowTouchInput; // 0xEA
	[SerializeField]
	[Tooltip("Deselects the current selection on mouse/touch click when the pointer is not over a selectable object.")]
	private bool m_deselectIfBackgroundClicked; // 0xEB
	[SerializeField]
	[Tooltip("Deselects the current selection on mouse/touch click before selecting the next object.")]
	private bool m_deselectBeforeSelecting; // 0xEC
	[SerializeField]
	[FormerlySerializedAs("m_AllowActivationOnMobileDevice")]
	[Tooltip("Forces the module to always be active.")]
	private bool m_ForceModuleActive; // 0xED
	private int[] playerIds; // 0xF0
	private bool recompiling; // 0xF8
	private bool isTouchSupported; // 0xF9
	private double m_PrevActionTime; // 0x100
	private Vector2 m_LastMoveVector; // 0x108
	private int m_ConsecutiveMoveCount; // 0x110
	private bool m_HasFocus; // 0x114

	// Properties
	public InputManager_Base RewiredInputManager { get; set; }
	public bool UseAllRewiredGamePlayers { get; set; }
	public bool UseRewiredSystemPlayer { get; set; }
	public int[] RewiredPlayerIds { get; set; }
	public bool UsePlayingPlayersOnly { get; set; }
	public List<PlayerMouse> PlayerMice { get; set; }
	public bool MoveOneElementPerAxisPress { get; set; }
	public bool allowMouseInput { get; set; }
	public bool allowMouseInputIfTouchSupported { get; set; }
	public bool allowTouchInput { get; set; }
	public bool deselectIfBackgroundClicked { get; set; }
	private bool deselectBeforeSelecting { get; set; }
	public bool SetActionsById { get; set; }
	public int HorizontalActionId { get; set; }
	public int VerticalActionId { get; set; }
	public int SubmitActionId { get; set; }
	public int CancelActionId { get; set; }
	protected override bool isMouseSupported { get; }
	private bool isTouchAllowed { get; }
	[Obsolete("allowActivationOnMobileDevice has been deprecated. Use forceModuleActive instead")]
	public bool allowActivationOnMobileDevice { get; set; }
	public bool forceModuleActive { get; set; }
	public float inputActionsPerSecond { get; set; }
	public float repeatDelay { get; set; }
	public string horizontalAxis { get; set; }
	public string verticalAxis { get; set; }
	public string submitButton { get; set; }
	public string cancelButton { get; set; }

	// Methods

	// RVA: 0x3A3F00 Offset: 0x3A3300 VA: 0x1803A3F00
	public InputManager_Base get_RewiredInputManager()
	{
		// Ghidra: UpgradeInfo_o * EvoSelectBtn__GetInfo__ICF46(EvoSelectBtn_o *this, MethodInfo *method)
		// 注意: 这段机器码被 46 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInf;
	}

	// RVA: 0x5EA3C0 Offset: 0x5E97C0 VA: 0x1805EA3C0
	public void set_RewiredInputManager(InputManager_Base value)
	{
		// Ghidra: void System_Net_HttpWebRequest__set_Credentials__ICF19(System_Net_HttpWebRequest_o *this, System_Net_ICredentials_o *value, MethodInfo *method)
		// 注意: 这段机器码被 19 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->credentials = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->credentials >> 0xc);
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

	// RVA: 0x562E90 Offset: 0x562290 VA: 0x180562E90
	public bool get_UseAllRewiredGamePlayers()
	{
		// Ghidra: bool MaskedFTUEOverlay__IsAnimating__ICF8(MaskedFTUEOverlay_o *this, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isAnimating;
	}

	// RVA: 0x5EA5F0 Offset: 0x5E99F0 VA: 0x1805EA5F0
	public void set_UseAllRewiredGamePlayers(bool value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_UseAllRewiredGamePlayers(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, bool value, MethodInfo *method)
		bool bVar1;

		bVar1 = this->useAllRewiredGamePlayers;
		this->useAllRewiredGamePlayers = value;
		if (value != bVar1) {
			Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetupRewiredVars(this);
			return;
		}
		return;
	}

	// RVA: 0x5E9EB0 Offset: 0x5E92B0 VA: 0x1805E9EB0
	public bool get_UseRewiredSystemPlayer()
	{
		// Ghidra: uint8_t Shapes_ShapeRenderer__get_StencilReadMask__ICF2(Shapes_ShapeRenderer_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->stencilReadMask;
	}

	// RVA: 0x5EA620 Offset: 0x5E9A20 VA: 0x1805EA620
	public void set_UseRewiredSystemPlayer(bool value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_UseRewiredSystemPlayer(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, bool value, MethodInfo *method)
		bool bVar1;

		bVar1 = this->useRewiredSystemPlayer;
		this->useRewiredSystemPlayer = value;
		if (value != bVar1) {
			Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetupRewiredVars(this);
			return;
		}
		return;
	}

	// RVA: 0x5E9E00 Offset: 0x5E9200 VA: 0x1805E9E00
	public int[] get_RewiredPlayerIds()
	{
		// Ghidra: System_Int32_array * Rewired_Integration_UnityUI_RewiredStandaloneInputModule__get_RewiredPlayerIds(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		code *pcVar1;
		Il2CppClass *pIVar2;
		System_Int32_array *pSVar3;
		System_Int32_array *pSVar4;

		if (DAT_183442c6e == '\0') {
			FUN_1802b54c0(&int___TypeInfo);
			DAT_183442c6e = '\x01';
		}
		pSVar4 = this->rewiredPlayerIds;
		if (pSVar4 == (System_Int32_array *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			pSVar4 = (System_Int32_array *)(*pcVar1)();
			return pSVar4;
		}
		pSVar3 = (System_Int32_array *)System_Array__Clone__ICF9((System_Array_o *)pSVar4);
		pIVar2 = int___TypeInfo;
		pSVar4 = pSVar3;
		if ((pSVar3 != (System_Int32_array *)0x0) && (pSVar4 = (System_Int32_array *)thunk_FUN_1802ef2d0(pSVar3,int___TypeInfo),pSVar4 == (System_Int32_array *)0x0)) {
			FUN_1802b4830(pSVar3,pIVar2);
			pcVar1 = (code *)swi(3);
			pSVar4 = (System_Int32_array *)(*pcVar1)();
			return pSVar4;
		}
		return pSVar4;
	}

	// RVA: 0x5EA3D0 Offset: 0x5E97D0 VA: 0x1805EA3D0
	public void set_RewiredPlayerIds(int[] value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_RewiredPlayerIds(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, System_Int32_array *value, MethodInfo *method)
		code *pcVar1;
		Il2CppClass *pIVar2;
		System_Int32_array *pSVar3;
		System_Int32_array *pSVar4;

		if (DAT_183442c6f == '\0') {
			FUN_1802b54c0(&int___TypeInfo);
			DAT_183442c6f = '\x01';
		}
		if (value == (System_Int32_array *)0x0) {
			pSVar4 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0);
		}
		else {
			pSVar3 = (System_Int32_array *)System_Array__Clone__ICF9((System_Array_o *)value);
			pIVar2 = int___TypeInfo;
			pSVar4 = pSVar3;
			if ((pSVar3 != (System_Int32_array *)0x0) && (pSVar4 = (System_Int32_array *)thunk_FUN_1802ef2d0(pSVar3,int___TypeInfo),pSVar4 == (System_Int32_array *)0x0)) {
				FUN_1802b4830(pSVar3,pIVar2);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
		}
		if (this == (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		this->rewiredPlayerIds = pSVar4;
		thunk_FUN_180331db0(&this->rewiredPlayerIds);
		Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetupRewiredVars(this);
		return;
	}

	// RVA: 0x5E9EA0 Offset: 0x5E92A0 VA: 0x1805E9EA0
	public bool get_UsePlayingPlayersOnly()
	{
		// Ghidra: bool System_Net_HttpWebRequest__get_KeepAlive__ICF8(System_Net_HttpWebRequest_o *this, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->keepAlive;
	}

	// RVA: 0x5EA610 Offset: 0x5E9A10 VA: 0x1805EA610
	public void set_UsePlayingPlayersOnly(bool value)
	{
		// Ghidra: void XGamingRuntime_XblAchievement__set_IsRevoked__ICF3(XGamingRuntime_XblAchievement_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_IsRevoked_k__BackingField = value;
		return;
	}

	// RVA: 0x5E9D90 Offset: 0x5E9190 VA: 0x1805E9D90
	public List<PlayerMouse> get_PlayerMice()
	{
		// Ghidra: System_Collections_Generic_List_PlayerMouse__o * Rewired_Integration_UnityUI_RewiredStandaloneInputModule__get_PlayerMice(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		System_Collections_Generic_List_PlayerMouse__o *collection;
		System_Collections_Generic_List_PlayerMouse__o *__this_00;

		if (DAT_183442c70 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<PlayerMouse>_TypeInfo);
			DAT_183442c70 = '\x01';
		}
		collection = this->playerMice;
		__this_00 = (System_Collections_Generic_List_PlayerMouse__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<PlayerMouse>_TypeInfo);
		System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)__this_00,(System_Collections_Generic_IEnumerable_T__o *)collection,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
		return __this_00;
	}

	// RVA: 0x5EA310 Offset: 0x5E9710 VA: 0x1805EA310
	public void set_PlayerMice(List<PlayerMouse> value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_PlayerMice(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, System_Collections_Generic_List_PlayerMouse__o *value, MethodInfo *method)
		System_Collections_Generic_List_PlayerMouse__o *__this_00;

		if (DAT_183442c71 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<PlayerMouse>_TypeInfo);
			DAT_183442c71 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_PlayerMouse__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<PlayerMouse>_TypeInfo);
		if (value == (System_Collections_Generic_List_PlayerMouse__o *)0x0) {
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
		}
		else {
			System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)__this_00,(System_Collections_Generic_IEnumerable_T__o *)value,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
		}
		this->playerMice = __this_00;
		thunk_FUN_180331db0(&this->playerMice);
		Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetupRewiredVars(this);
		return;
	}

	// RVA: 0x5E9D80 Offset: 0x5E9180 VA: 0x1805E9D80
	public bool get_MoveOneElementPerAxisPress()
	{
		// Ghidra: bool System_Net_WebResponseStream__get_KeepAlive__ICF5(System_Net_WebResponseStream_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_KeepAlive_k__BackingField;
	}

	// RVA: 0x5EA300 Offset: 0x5E9700 VA: 0x1805EA300
	public void set_MoveOneElementPerAxisPress(bool value)
	{
		// Ghidra: void System_Net_WebResponseStream__set_KeepAlive__ICF5(System_Net_WebResponseStream_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_KeepAlive_k__BackingField = value;
		return;
	}

	// RVA: 0x3AFFB0 Offset: 0x3AF3B0 VA: 0x1803AFFB0
	public bool get_allowMouseInput()
	{
		// Ghidra: bool BaseUI__IsSidebarSelected__ICF5(BaseUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isSidebarSelected;
	}

	// RVA: 0x5EA7A0 Offset: 0x5E9BA0 VA: 0x1805EA7A0
	public void set_allowMouseInput(bool value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_allowMouseInput(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, bool value, MethodInfo *method)
		this->m_allowMouseInput = value;
		return;
	}

	// RVA: 0x4FC0C0 Offset: 0x4FB4C0 VA: 0x1804FC0C0
	public bool get_allowMouseInputIfTouchSupported()
	{
		// Ghidra: bool BaseUI__IsAnimatingSidebar__ICF4(BaseUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isAnimatingSidebar;
	}

	// RVA: 0x5EA790 Offset: 0x5E9B90 VA: 0x1805EA790
	public void set_allowMouseInputIfTouchSupported(bool value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_allowMouseInputIfTouchSupported(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, bool value, MethodInfo *method)
		this->m_allowMouseInputIfTouchSupported = value;
		return;
	}

	// RVA: 0x5E9EE0 Offset: 0x5E92E0 VA: 0x1805E9EE0
	public bool get_allowTouchInput()
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__get_isTouchAllowed__ICF2(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_allowTouchInput;
	}

	// RVA: 0x5EA7B0 Offset: 0x5E9BB0 VA: 0x1805EA7B0
	public void set_allowTouchInput(bool value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_allowTouchInput(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, bool value, MethodInfo *method)
		this->m_allowTouchInput = value;
		return;
	}

	// RVA: 0x5E9F10 Offset: 0x5E9310 VA: 0x1805E9F10
	public bool get_deselectIfBackgroundClicked()
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__get_deselectIfBackgroundClicked(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		return this->m_deselectIfBackgroundClicked;
	}

	// RVA: 0x5EA8D0 Offset: 0x5E9CD0 VA: 0x1805EA8D0
	public void set_deselectIfBackgroundClicked(bool value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_deselectIfBackgroundClicked(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, bool value, MethodInfo *method)
		this->m_deselectIfBackgroundClicked = value;
		return;
	}

	// RVA: 0x5E9F00 Offset: 0x5E9300 VA: 0x1805E9F00
	private bool get_deselectBeforeSelecting()
	{
		// Ghidra: bool Shapes_Polygon__get_UseFill__ICF4(Shapes_Polygon_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->useFill;
	}

	// RVA: 0x5EA8C0 Offset: 0x5E9CC0 VA: 0x1805EA8C0
	private void set_deselectBeforeSelecting(bool value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_deselectBeforeSelecting__ICF2(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_deselectBeforeSelecting = value;
		return;
	}

	// RVA: 0x5E9E80 Offset: 0x5E9280 VA: 0x1805E9E80
	public bool get_SetActionsById()
	{
		// Ghidra: bool System_Net_WebResponseStream__get_ChunkedRead__ICF3(System_Net_WebResponseStream_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_ChunkedRead_k__BackingField;
	}

	// RVA: 0x5EA490 Offset: 0x5E9890 VA: 0x1805EA490
	public void set_SetActionsById(bool value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_SetActionsById(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, bool value, MethodInfo *method)
		if (this->setActionsById != value) {
			this->setActionsById = value;
			Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetupRewiredVars(this);
			return;
		}
		return;
	}

	// RVA: 0x5E9D70 Offset: 0x5E9170 VA: 0x1805E9D70
	public int get_HorizontalActionId()
	{
		// Ghidra: int32_t Shapes_RegularPolygon__get_RadiusSpace__ICF5(Shapes_RegularPolygon_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->radiusSpace;
	}

	// RVA: 0x5EA1C0 Offset: 0x5E95C0 VA: 0x1805EA1C0
	public void set_HorizontalActionId(int value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_HorizontalActionId(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, int32_t value, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_MappingHelper_o *pRVar2;
		Rewired_InputAction_o *pRVar3;
		System_String_o **ppSVar4;

		if (DAT_183442c72 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c72 = '\x01';
		}
		if (value != this->horizontalActionId) {
			this->horizontalActionId = value;
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
				pRVar2 = Rewired_ReInput__get_mapping();
				if (pRVar2 == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_1805ea2f6;
				pRVar3 = Rewired_ReInput_MappingHelper__GetAction(pRVar2,value);
				if (pRVar3 == (Rewired_InputAction_o *)0x0) {
					ppSVar4 = *(System_String_o ***)(_DAT_183458110 + 0xb8);
				}
				else {
					pRVar2 = Rewired_ReInput__get_mapping();
					if (pRVar2 == (Rewired_ReInput_MappingHelper_o *)0x0) {
	LAB_1805ea2f6:
						FUN_1802b5710();
						pcVar1 = (code *)swi(3);
						(*pcVar1)();
						return;
					}
					pRVar3 = Rewired_ReInput_MappingHelper__GetAction(pRVar2,value);
					if (pRVar3 == (Rewired_InputAction_o *)0x0) goto LAB_1805ea2f6;
					ppSVar4 = &pRVar3->_name;
				}
				this->m_HorizontalAxis = *ppSVar4;
				thunk_FUN_180331db0(&this->m_HorizontalAxis);
			}
		}
		return;
	}

	// RVA: 0x5E9EC0 Offset: 0x5E92C0 VA: 0x1805E9EC0
	public int get_VerticalActionId()
	{
		// Ghidra: int32_t System_Globalization_NumberFormatInfo__get_CurrencyDecimalDigits__ICF4(System_Globalization_NumberFormatInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->currencyDecimalDigits;
	}

	// RVA: 0x5EA640 Offset: 0x5E9A40 VA: 0x1805EA640
	public void set_VerticalActionId(int value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_VerticalActionId(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, int32_t value, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_MappingHelper_o *pRVar2;
		Rewired_InputAction_o *pRVar3;
		System_String_o **ppSVar4;

		if (DAT_183442c73 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c73 = '\x01';
		}
		if (value != this->verticalActionId) {
			this->verticalActionId = value;
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
				pRVar2 = Rewired_ReInput__get_mapping();
				if (pRVar2 == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_1805ea776;
				pRVar3 = Rewired_ReInput_MappingHelper__GetAction(pRVar2,value);
				if (pRVar3 == (Rewired_InputAction_o *)0x0) {
					ppSVar4 = *(System_String_o ***)(_DAT_183458110 + 0xb8);
				}
				else {
					pRVar2 = Rewired_ReInput__get_mapping();
					if (pRVar2 == (Rewired_ReInput_MappingHelper_o *)0x0) {
	LAB_1805ea776:
						FUN_1802b5710();
						pcVar1 = (code *)swi(3);
						(*pcVar1)();
						return;
					}
					pRVar3 = Rewired_ReInput_MappingHelper__GetAction(pRVar2,value);
					if (pRVar3 == (Rewired_InputAction_o *)0x0) goto LAB_1805ea776;
					ppSVar4 = &pRVar3->_name;
				}
				this->m_VerticalAxis = *ppSVar4;
				thunk_FUN_180331db0(&this->m_VerticalAxis);
			}
		}
		return;
	}

	// RVA: 0x5E9E90 Offset: 0x5E9290 VA: 0x1805E9E90
	public int get_SubmitActionId()
	{
		// Ghidra: int32_t Shapes_RegularPolygon__get_ThicknessSpace__ICF5(Shapes_RegularPolygon_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->thicknessSpace;
	}

	// RVA: 0x5EA4B0 Offset: 0x5E98B0 VA: 0x1805EA4B0
	public void set_SubmitActionId(int value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_SubmitActionId(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, int32_t value, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_MappingHelper_o *pRVar2;
		Rewired_InputAction_o *pRVar3;
		System_String_o **ppSVar4;

		if (DAT_183442c74 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c74 = '\x01';
		}
		if (value != this->submitActionId) {
			this->submitActionId = value;
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
				pRVar2 = Rewired_ReInput__get_mapping();
				if (pRVar2 == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_1805ea5e6;
				pRVar3 = Rewired_ReInput_MappingHelper__GetAction(pRVar2,value);
				if (pRVar3 == (Rewired_InputAction_o *)0x0) {
					ppSVar4 = *(System_String_o ***)(_DAT_183458110 + 0xb8);
				}
				else {
					pRVar2 = Rewired_ReInput__get_mapping();
					if (pRVar2 == (Rewired_ReInput_MappingHelper_o *)0x0) {
	LAB_1805ea5e6:
						FUN_1802b5710();
						pcVar1 = (code *)swi(3);
						(*pcVar1)();
						return;
					}
					pRVar3 = Rewired_ReInput_MappingHelper__GetAction(pRVar2,value);
					if (pRVar3 == (Rewired_InputAction_o *)0x0) goto LAB_1805ea5e6;
					ppSVar4 = &pRVar3->_name;
				}
				this->m_SubmitButton = *ppSVar4;
				thunk_FUN_180331db0(&this->m_SubmitButton);
			}
		}
		return;
	}

	// RVA: 0x4C9240 Offset: 0x4C8640 VA: 0x1804C9240
	public int get_CancelActionId()
	{
		// Ghidra: int32_t PetInfo__GetIdx__ICF8(PetInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->Type;
	}

	// RVA: 0x5EA080 Offset: 0x5E9480 VA: 0x1805EA080
	public void set_CancelActionId(int value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_CancelActionId(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, int32_t value, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_MappingHelper_o *pRVar2;
		Rewired_InputAction_o *pRVar3;
		System_String_o **ppSVar4;

		if (DAT_183442c75 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c75 = '\x01';
		}
		if (value != this->cancelActionId) {
			this->cancelActionId = value;
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
				pRVar2 = Rewired_ReInput__get_mapping();
				if (pRVar2 == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_1805ea1b6;
				pRVar3 = Rewired_ReInput_MappingHelper__GetAction(pRVar2,value);
				if (pRVar3 == (Rewired_InputAction_o *)0x0) {
					ppSVar4 = *(System_String_o ***)(_DAT_183458110 + 0xb8);
				}
				else {
					pRVar2 = Rewired_ReInput__get_mapping();
					if (pRVar2 == (Rewired_ReInput_MappingHelper_o *)0x0) {
	LAB_1805ea1b6:
						FUN_1802b5710();
						pcVar1 = (code *)swi(3);
						(*pcVar1)();
						return;
					}
					pRVar3 = Rewired_ReInput_MappingHelper__GetAction(pRVar2,value);
					if (pRVar3 == (Rewired_InputAction_o *)0x0) goto LAB_1805ea1b6;
					ppSVar4 = &pRVar3->_name;
				}
				this->m_CancelButton = *ppSVar4;
				thunk_FUN_180331db0(&this->m_CancelButton);
			}
		}
		return;
	}

	// RVA: 0x5E9F30 Offset: 0x5E9330 VA: 0x1805E9F30 Slot: 28
	protected override bool get_isMouseSupported()
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__get_isMouseSupported(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_IMouseInputSource__o *pSVar2;
		code *pcVar3;
		char cVar4;
		undefined uVar5;
		int64_t iVar6;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar7;
		int index;

		if (DAT_183442c5b == '\0') {
			FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_get_Item__);
			DAT_183442c5b = '\x01';
		}
		pSVar2 = this->super.m_MouseInputSourcesList;
		if (pSVar2 != (System_Collections_Generic_List_IMouseInputSource__o *)0x0) {
			iVar1 = pSVar2->_size;
			if (iVar1 == 0) {
				pRVar7 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this);
				if (pRVar7 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0) goto LAB_1805ea046;
				cVar4 = FUN_180001de0(1,Rewired_UI_IMouseInputSource_TypeInfo,pRVar7);
				if (cVar4 != '\0') {
	LAB_1805ea00b:
					if (this->m_allowMouseInput != false) {
						if (this->isTouchSupported != false) {
							return this->m_allowMouseInputIfTouchSupported;
						}
						return true;
					}
				}
			}
			else {
				index = 0;
				if (0 < iVar1) {
					do {
						pSVar2 = this->super.m_MouseInputSourcesList;
						if (pSVar2 == (System_Collections_Generic_List_IMouseInputSource__o *)0x0) goto LAB_1805ea046;
						iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<IMouseInputSource>_get_Item__);
						if (iVar6 == 0) goto LAB_1805ea046;
						cVar4 = FUN_180001de0(1,Rewired_UI_IMouseInputSource_TypeInfo,iVar6);
						if (cVar4 != '\0') goto LAB_1805ea00b;
						index = index + 1;
					} while (index < iVar1);
				}
			}
			return false;
		}
	LAB_1805ea046:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x5E9EE0 Offset: 0x5E92E0 VA: 0x1805E9EE0
	private bool get_isTouchAllowed()
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__get_isTouchAllowed__ICF2(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_allowTouchInput;
	}

	// RVA: 0x5E9ED0 Offset: 0x5E92D0 VA: 0x1805E9ED0
	public bool get_allowActivationOnMobileDevice()
	{
		// Ghidra: bool Shapes_Disc__get_Dashed__ICF3(Shapes_Disc_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->dashed;
	}

	// RVA: 0x5EA780 Offset: 0x5E9B80 VA: 0x1805EA780
	public void set_allowActivationOnMobileDevice(bool value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_forceModuleActive__ICF2(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_ForceModuleActive = value;
		return;
	}

	// RVA: 0x5E9ED0 Offset: 0x5E92D0 VA: 0x1805E9ED0
	public bool get_forceModuleActive()
	{
		// Ghidra: bool Shapes_Disc__get_Dashed__ICF3(Shapes_Disc_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->dashed;
	}

	// RVA: 0x5EA780 Offset: 0x5E9B80 VA: 0x1805EA780
	public void set_forceModuleActive(bool value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_forceModuleActive__ICF2(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_ForceModuleActive = value;
		return;
	}

	// RVA: 0x5E9F20 Offset: 0x5E9320 VA: 0x1805E9F20
	public float get_inputActionsPerSecond()
	{
		// Ghidra: float Shapes_Disc__get_Thickness__ICF3(Shapes_Disc_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->thickness;
	}

	// RVA: 0x5EA9E0 Offset: 0x5E9DE0 VA: 0x1805EA9E0
	public void set_inputActionsPerSecond(float value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_inputActionsPerSecond(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, float value, MethodInfo *method)
		this->m_InputActionsPerSecond = value;
		return;
	}

	// RVA: 0x5EA050 Offset: 0x5E9450 VA: 0x1805EA050
	public float get_repeatDelay()
	{
		// Ghidra: float Shapes_Line__get_DashOffset__ICF2(Shapes_Line_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->dashStyle.offset;
	}

	// RVA: 0x5EA9F0 Offset: 0x5E9DF0 VA: 0x1805EA9F0
	public void set_repeatDelay(float value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_repeatDelay(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, float value, MethodInfo *method)
		this->m_RepeatDelay = value;
		return;
	}

	// RVA: 0x4AD3A0 Offset: 0x4AC7A0 VA: 0x1804AD3A0
	public string get_horizontalAxis()
	{
		// Ghidra: Cost_o * BuildingInfo__GetCost__ICF26(BuildingInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 38 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->BuildCost;
	}

	// RVA: 0x5EA8E0 Offset: 0x5E9CE0 VA: 0x1805EA8E0
	public void set_horizontalAxis(string value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_horizontalAxis(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, System_String_o *value, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		Rewired_ReInput_MappingHelper_o *__this_00;

		if (DAT_183442c76 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c76 = '\x01';
		}
		bVar2 = System_String__Equals__ICF2(this->m_HorizontalAxis,value);
		if (!bVar2) {
			this->m_HorizontalAxis = value;
			thunk_FUN_180331db0(&this->m_HorizontalAxis,value);
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
				__this_00 = Rewired_ReInput__get_mapping();
				if (__this_00 == (Rewired_ReInput_MappingHelper_o *)0x0) {
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				iVar3 = Rewired_ReInput_MappingHelper__GetActionId(__this_00,value);
				this->horizontalActionId = iVar3;
			}
		}
		return;
	}

	// RVA: 0x5EA070 Offset: 0x5E9470 VA: 0x1805EA070
	public string get_verticalAxis()
	{
		// Ghidra: int64_t System_Net_FtpControlStream__get_ContentLength__ICF14(System_Net_FtpControlStream_o *this, MethodInfo *method)
		// 注意: 这段机器码被 14 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_contentLength;
	}

	// RVA: 0x5EAB00 Offset: 0x5E9F00 VA: 0x1805EAB00
	public void set_verticalAxis(string value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_verticalAxis(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, System_String_o *value, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		Rewired_ReInput_MappingHelper_o *__this_00;

		if (DAT_183442c77 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c77 = '\x01';
		}
		bVar2 = System_String__Equals__ICF2(this->m_VerticalAxis,value);
		if (!bVar2) {
			this->m_VerticalAxis = value;
			thunk_FUN_180331db0(&this->m_VerticalAxis,value);
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
				__this_00 = Rewired_ReInput__get_mapping();
				if (__this_00 == (Rewired_ReInput_MappingHelper_o *)0x0) {
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				iVar3 = Rewired_ReInput_MappingHelper__GetActionId(__this_00,value);
				this->verticalActionId = iVar3;
			}
		}
		return;
	}

	// RVA: 0x5EA060 Offset: 0x5E9460 VA: 0x1805EA060
	public string get_submitButton()
	{
		// Ghidra: System_Data_SimpleType_o * System_Data_DataColumn__get_SimpleType__ICF15(System_Data_DataColumn_o *this, MethodInfo *method)
		// 注意: 这段机器码被 15 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_simpleType;
	}

	// RVA: 0x5EAA00 Offset: 0x5E9E00 VA: 0x1805EAA00
	public void set_submitButton(string value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_submitButton(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, System_String_o *value, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		Rewired_ReInput_MappingHelper_o *__this_00;

		if (DAT_183442c78 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c78 = '\x01';
		}
		bVar2 = System_String__Equals__ICF2(this->m_SubmitButton,value);
		if (!bVar2) {
			this->m_SubmitButton = value;
			thunk_FUN_180331db0(&this->m_SubmitButton,value);
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
				__this_00 = Rewired_ReInput__get_mapping();
				if (__this_00 == (Rewired_ReInput_MappingHelper_o *)0x0) {
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				iVar3 = Rewired_ReInput_MappingHelper__GetActionId(__this_00,value);
				this->submitActionId = iVar3;
			}
		}
		return;
	}

	// RVA: 0x5E9EF0 Offset: 0x5E92F0 VA: 0x1805E9EF0
	public string get_cancelButton()
	{
		// Ghidra: System_Net_IWebProxy_o * System_Net_HttpWebRequest__get_Proxy__ICF8(System_Net_HttpWebRequest_o *this, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->proxy;
	}

	// RVA: 0x5EA7C0 Offset: 0x5E9BC0 VA: 0x1805EA7C0
	public void set_cancelButton(string value)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__set_cancelButton(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, System_String_o *value, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		Rewired_ReInput_MappingHelper_o *__this_00;

		if (DAT_183442c79 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c79 = '\x01';
		}
		bVar2 = System_String__Equals__ICF2(this->m_CancelButton,value);
		if (!bVar2) {
			this->m_CancelButton = value;
			thunk_FUN_180331db0(&this->m_CancelButton,value);
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
				__this_00 = Rewired_ReInput__get_mapping();
				if (__this_00 == (Rewired_ReInput_MappingHelper_o *)0x0) {
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				iVar3 = Rewired_ReInput_MappingHelper__GetActionId(__this_00,value);
				this->cancelActionId = iVar3;
			}
		}
		return;
	}

	// RVA: 0x5E9AA0 Offset: 0x5E8EA0 VA: 0x1805E9AA0
	private void .ctor()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule___ctor(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		System_Int32_array *pSVar1;
		System_Collections_Generic_List_PlayerMouse__o *__this_00;
		System_Collections_Generic_List_IMouseInputSource__o *__this_01;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_02;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *msg;
		System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *__this_03;
		bool bVar2;

		if (DAT_183442c7a == '\0') {
			FUN_1802b54c0(&int___TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<PlayerMouse>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4404/*"UIHorizontal"*/);
			FUN_1802b54c0(&StringLiteral_4600/*"UISubmit"*/);
			FUN_1802b54c0(&StringLiteral_4348/*"UICancel"*/);
			FUN_1802b54c0(&StringLiteral_4607/*"UIVertical"*/);
			DAT_183442c7a = '\x01';
		}
		pSVar1 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,1);
		this->rewiredPlayerIds = pSVar1;
		thunk_FUN_180331db0(&this->rewiredPlayerIds,pSVar1);
		__this_00 = (System_Collections_Generic_List_PlayerMouse__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<PlayerMouse>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
		this->playerMice = __this_00;
		thunk_FUN_180331db0(&this->playerMice,__this_00);
		this->horizontalActionId = -1;
		this->verticalActionId = -1;
		this->submitActionId = -1;
		this->cancelActionId = -1;
		this->m_HorizontalAxis = "UIHorizontal";
		thunk_FUN_180331db0(&this->m_HorizontalAxis,"UIHorizontal");
		this->m_VerticalAxis = "UIVertical";
		thunk_FUN_180331db0(&this->m_VerticalAxis,"UIVertical");
		this->m_SubmitButton = "UISubmit";
		thunk_FUN_180331db0(&this->m_SubmitButton,"UISubmit");
		this->m_CancelButton = "UICancel";
		thunk_FUN_180331db0(&this->m_CancelButton,"UICancel");
		bVar2 = DAT_183442c69 == '\0';
		this->m_InputActionsPerSecond = 10.0;
		this->m_allowMouseInput = true;
		this->m_allowMouseInputIfTouchSupported = true;
		this->m_allowTouchInput = true;
		this->m_deselectIfBackgroundClicked = true;
		this->m_deselectBeforeSelecting = true;
		this->m_HasFocus = true;
		if (bVar2) {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<IMouseInputSource>_TypeInfo);
			FUN_1802b54c0(&Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_TypeInfo);
			DAT_183442c69 = '\x01';
		}
		__this_01 = (System_Collections_Generic_List_IMouseInputSource__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<IMouseInputSource>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<IMouseInputSource>__ctor__);
		this->super.m_MouseInputSourcesList = __this_01;
		thunk_FUN_180331db0(&this->super.m_MouseInputSourcesList,__this_01);
		__this_02 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>_TypeInfo);
		System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor(__this_02,(MethodInfo_F93ED0 *)Method_System_Collections_Generic_Dictionary<int,_Dictionary<int,_PlayerPointerEventData>[]>__ctor__);
		this->super.m_PlayerPointerData = (System_Collections_Generic_Dictionary_int__Dictionary_int__PlayerPointerEventData_____o *)__this_02;
		thunk_FUN_180331db0(&this->super.m_PlayerPointerData,__this_02);
		msg = (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *)thunk_FUN_1802f0450(Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_TypeInfo);
		if (DAT_183442c6d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_TypeInfo);
			DAT_183442c6d = '\x01';
		}
		__this_03 = (System_Collections_Generic_List_RewiredPointerInputModule_ButtonState__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_03,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<RewiredPointerInputModule_ButtonState>__ctor__);
		msg->m_TrackedButtons = __this_03;
		thunk_FUN_180331db0(&msg->fields);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		this->super.m_MouseState = msg;
		thunk_FUN_180331db0(&this->super.m_MouseState);
		UnityEngine_EventSystems_BaseInputModule___ctor((UnityEngine_EventSystems_BaseInputModule_o *)this);
		return;
	}

	// RVA: 0x5E49C0 Offset: 0x5E3DC0 VA: 0x1805E49C0 Slot: 4
	protected override void Awake()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__Awake(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar3;
		System_Action_o *__this_00;

		if (DAT_183442c7b == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Rewired_UI_ITouchInputSource_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnRewiredInitialized__);
			DAT_183442c7b = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		pRVar3 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this);
		if (pRVar3 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0) {
			bVar2 = (bool)FUN_180001de0(1,Rewired_UI_ITouchInputSource_TypeInfo,pRVar3);
			this->isTouchSupported = bVar2;
			__this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t) Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnRewiredInitialized__);
			Rewired_ReInput__add_InitializedEvent(__this_00);
			Rewired_Integration_UnityUI_RewiredStandaloneInputModule__InitializeRewired(this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5E9960 Offset: 0x5E8D60 VA: 0x1805E9960 Slot: 24
	public override void UpdateModule()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__UpdateModule(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		if (DAT_183442c7c == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c7c = '\x01';
		}
		if (DAT_183442c92 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c92 = '\x01';
		}
		if (this->recompiling != false) {
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
				this->recompiling = false;
				Rewired_Integration_UnityUI_RewiredStandaloneInputModule__InitializeRewired(this);
			}
			if (this->recompiling != false) {
				return;
			}
		}
		if (DAT_183442cdc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cdc = '\x01';
		}
		if ((Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) && (this->m_HasFocus == false)) {
			Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ShouldIgnoreEventsOnNoFocus(this);
			return;
		}
		return;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 25
	public override bool IsModuleSupported()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x5E9090 Offset: 0x5E8490 VA: 0x1805E9090 Slot: 21
	public override bool ShouldActivateModule()
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ShouldActivateModule(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_c *pRVar1;
		Il2CppRuntimeInterfaceOffsetPair *pIVar2;
		code *pcVar3;
		ushort uVar21;
		ushort uVar22;
		bool bVar4;
		bool bVar5;
		byte bVar6;
		byte bVar7;
		bool bVar8;
		char cVar9;
		undefined uVar10;
		int32_t iVar11;
		int32_t iVar12;
		Rewired_ReInput_PlayerHelper_o *pRVar13;
		Rewired_Player_o *pRVar14;
		System_Int32_array *pSVar15;
		Rewired_UI_IMouseInputSource_o *pRVar16;
		undefined8 uVar17;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar18;
		VirtualInvokeData *pVVar19;
		undefined (*pauVar20) [16];
		ulonglong uVar24;
		int32_t mouseIndex;
		int iVar25;
		longlong lVar26;
		longlong lVar27;
		uint uVar28;
		float fVar29;
		float fStackX_18;
		float fStackX_1c;
		undefined auStack_d8 [16];
		undefined auStack_c8 [16];
		undefined auStack_b8 [16];
		undefined auStack_a8 [16];
		float fStack_98;
		undefined auStack_88 [96];
		ulonglong uVar23;

		if (DAT_183442c7d == '\0') {
			FUN_1802b54c0(&Rewired_UI_ITouchInputSource_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c7d = '\x01';
		}
		fStack_98 = 0.0;
		auStack_d8 = ZEXT816(0);
		auStack_c8 = ZEXT816(0);
		auStack_b8 = ZEXT816(0);
		auStack_a8 = ZEXT816(0);
		bVar4 = UnityEngine_EventSystems_BaseInputModule__ShouldActivateModule((UnityEngine_EventSystems_BaseInputModule_o *)this);
		if ((bVar4) && (this->recompiling == false)) {
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
				pSVar15 = this->playerIds;
				uVar28 = 0;
				bVar6 = this->m_ForceModuleActive;
				if (pSVar15 != (System_Int32_array *)0x0) {
					lVar27 = 0x20;
					lVar26 = 0x20;
					do {
						if (*(int *)&pSVar15->max_length <= (int)uVar28) {
							cVar9 = (*(this->klass->vtable)._28_get_isMouseSupported.methodPtr)();
							if (cVar9 == '\0') goto LAB_1805e963d;
							if (DAT_183442c93 == '\0') {
								FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
								FUN_1802b54c0();
								DAT_183442c93 = '\x01';
							}
							pSVar15 = this->playerIds;
							uVar28 = 0;
							if (pSVar15 != (System_Int32_array *)0x0) {
								lVar26 = 0x20;
								goto LAB_1805e93e5;
							}
							break;
						}
						pRVar13 = Rewired_ReInput__get_players();
						pSVar15 = this->playerIds;
						if (pSVar15 == (System_Int32_array *)0x0) break;
						if (*(uint *)&pSVar15->max_length <= uVar28) goto LAB_1805e988d;
						if (pRVar13 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
						pRVar14 = Rewired_ReInput_PlayerHelper__GetPlayer(pRVar13,*(int32_t *)((longlong)pSVar15->m_Items + lVar26 + -0x20));
						if ((pRVar14 != (Rewired_Player_o *)0x0) && ((this->usePlayingPlayersOnly == false || (bVar4 = Rewired_Player__get_isPlaying(pRVar14), bVar4)))) {
							iVar12 = this->submitActionId;
							if (iVar12 < 0) {
								bVar4 = false;
							}
							else {
								bVar4 = Rewired_Player__GetButtonDown(pRVar14,iVar12);
							}
							iVar12 = this->cancelActionId;
							if (iVar12 < 0) {
								bVar5 = false;
							}
							else {
								bVar5 = Rewired_Player__GetButtonDown(pRVar14,iVar12);
							}
							iVar12 = this->horizontalActionId;
							if ((bVar4 | bVar6) != 0) {
								bVar5 = true;
							}
							if (this->moveOneElementPerAxisPress == false) {
								if (iVar12 < 0) {
									fVar29 = 0.0;
								}
								else {
									fVar29 = Rewired_Player__GetAxis(pRVar14,iVar12);
								}
								bVar6 = FUN_1803d3b90(fVar29,0);
								iVar12 = this->verticalActionId;
								if (iVar12 < 0) {
									fVar29 = 0.0;
								}
								else {
									fVar29 = Rewired_Player__GetAxis(pRVar14,iVar12);
								}
								bVar7 = FUN_1803d3b90(fVar29,0);
								bVar6 = bVar7 ^ 1 | bVar6 ^ 1 | bVar5;
							}
							else {
								if ((iVar12 < 0) || (bVar4 = Rewired_Player__GetButtonDown(pRVar14,iVar12), !bVar4)) {
									iVar12 = this->horizontalActionId;
									if (iVar12 < 0) {
										bVar4 = false;
									}
									else {
										bVar4 = Rewired_Player__GetNegativeButtonDown(pRVar14,iVar12);
									}
								}
								else {
									bVar4 = true;
								}
								iVar12 = this->verticalActionId;
								if ((iVar12 < 0) || (bVar8 = Rewired_Player__GetButtonDown(pRVar14,iVar12), !bVar8)) {
									iVar12 = this->verticalActionId;
									if (iVar12 < 0) {
										bVar8 = false;
									}
									else {
										bVar8 = Rewired_Player__GetNegativeButtonDown(pRVar14,iVar12);
									}
								}
								else {
									bVar8 = true;
								}
								bVar6 = bVar8 | bVar5 | bVar4;
							}
						}
						pSVar15 = this->playerIds;
						uVar28 = uVar28 + 1;
						lVar26 = lVar26 + 4;
					} while (pSVar15 != (System_Int32_array *)0x0);
				}
				goto LAB_1805e9887;
			}
		}
		return false;
		while( true ) {
			if (*(uint *)&pSVar15->max_length <= uVar28) goto LAB_1805e988d;
			iVar12 = *(int32_t *)((longlong)pSVar15->m_Items + lVar26 + -0x20);
			pRVar13 = Rewired_ReInput__get_players();
			if (pRVar13 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
			pRVar14 = Rewired_ReInput_PlayerHelper__GetPlayer(pRVar13,iVar12);
			if ((pRVar14 != (Rewired_Player_o *)0x0) && ((this->usePlayingPlayersOnly == false || (bVar4 = Rewired_Player__get_isPlaying(pRVar14), bVar4)))) {
				iVar11 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSourceCount((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this,iVar12);
				mouseIndex = 0;
				if (0 < iVar11) {
					do {
						pRVar16 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this,iVar12,mouseIndex);
						if (pRVar16 != (Rewired_UI_IMouseInputSource_o *)0x0) {
							uVar17 = FUN_180001de0(8);
							fStackX_1c = (float)((ulonglong)uVar17 >> 0x20);
							fStackX_18 = (float)uVar17;
							if (0.0 < fStackX_1c * fStackX_1c + fStackX_18 * fStackX_18) {
								bVar7 = 1;
								goto LAB_1805e94ff;
							}
						}
						mouseIndex = mouseIndex + 1;
					} while (mouseIndex < iVar11);
				}
			}
			pSVar15 = this->playerIds;
			uVar28 = uVar28 + 1;
			lVar26 = lVar26 + 4;
			if (pSVar15 == (System_Int32_array *)0x0) break;
	LAB_1805e93e5:
			if (*(int *)&pSVar15->max_length <= (int)uVar28) {
				bVar7 = 0;
	LAB_1805e94ff:
				bVar6 = (bVar7 | bVar6) != 0;
				if (DAT_183442c94 == '\0') {
					FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
					FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
					DAT_183442c94 = '\x01';
				}
				pSVar15 = this->playerIds;
				uVar28 = 0;
				goto joined_r0x0001805e9541;
			}
			pSVar15 = this->playerIds;
			if (pSVar15 == (System_Int32_array *)0x0) break;
		}
		goto LAB_1805e9887;
	joined_r0x0001805e9541:
		if (pSVar15 == (System_Int32_array *)0x0) goto LAB_1805e9887;
		if (*(int *)&pSVar15->max_length <= (int)uVar28) goto LAB_1805e963d;
		pSVar15 = this->playerIds;
		if (pSVar15 == (System_Int32_array *)0x0) goto LAB_1805e9887;
		if (*(uint *)&pSVar15->max_length <= uVar28) {
	LAB_1805e988d:
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			uVar10 = (*pcVar3)();
			return (bool)uVar10;
		}
		iVar12 = *(int32_t *)((longlong)pSVar15->m_Items + lVar27 + -0x20);
		pRVar13 = Rewired_ReInput__get_players();
		if (pRVar13 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805e9887;
		pRVar14 = Rewired_ReInput_PlayerHelper__GetPlayer(pRVar13,iVar12);
		if ((pRVar14 != (Rewired_Player_o *)0x0) && ((this->usePlayingPlayersOnly == false || (bVar4 = Rewired_Player__get_isPlaying(pRVar14), bVar4)))) {
			iVar11 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSourceCount((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this,iVar12);
			iVar25 = 0;
			if (0 < iVar11) {
				do {
					pRVar16 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this,iVar12,iVar25);
					if ((pRVar16 != (Rewired_UI_IMouseInputSource_o *)0x0) && (cVar9 = FUN_180002370(4), cVar9 != '\0')) {
						bVar6 = 1;
						goto LAB_1805e963d;
					}
					iVar25 = iVar25 + 1;
				} while (iVar25 < iVar11);
			}
		}
		pSVar15 = this->playerIds;
		uVar28 = uVar28 + 1;
		lVar27 = lVar27 + 4;
		goto joined_r0x0001805e9541;
	LAB_1805e963d:
		if (this->m_allowTouchInput == false) {
			return (bool)bVar6;
		}
		uVar24 = 0;
		uVar28 = 0;
		pRVar18 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this);
		while (pRVar18 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0) {
			pRVar1 = pRVar18->klass;
			uVar23 = 0;
			uVar22._0_1_ = (pRVar1->_2).rank;
			uVar22._1_1_ = (pRVar1->_2).minimumAlignment;
			if (uVar22 != 0) {
				pIVar2 = (pRVar1->_1).interfaceOffsets;
				do {
					if (pIVar2[uVar23].interfaceType == (Il2CppClass *)Rewired_UI_ITouchInputSource_TypeInfo) {
						pVVar19 = &(pRVar1->vtable)._0_Equals + (pIVar2[uVar23].offset + 2);
						goto LAB_1805e96c9;
					}
					uVar21 = (short)uVar23 + 1;
					uVar23 = (ulonglong)uVar21;
				} while (uVar21 < uVar22);
			}
			pVVar19 = (VirtualInvokeData *)FUN_1802b2550(pRVar18,Rewired_UI_ITouchInputSource_TypeInfo,2);
	LAB_1805e96c9:
			iVar25 = (*pVVar19->methodPtr)(pRVar18);
			if (iVar25 <= (int)uVar28) {
				return (bool)bVar6;
			}
			pRVar18 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this);
			if (pRVar18 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0) break;
			pRVar1 = pRVar18->klass;
			uVar23 = 0;
			uVar21._0_1_ = (pRVar1->_2).rank;
			uVar21._1_1_ = (pRVar1->_2).minimumAlignment;
			if (uVar21 != 0) {
				pIVar2 = (pRVar1->_1).interfaceOffsets;
				do {
					if (pIVar2[uVar23].interfaceType == (Il2CppClass *)Rewired_UI_ITouchInputSource_TypeInfo) {
						pVVar19 = &(pRVar1->vtable)._0_Equals + (pIVar2[uVar23].offset + 3);
						goto LAB_1805e9749;
					}
					uVar22 = (short)uVar23 + 1;
					uVar23 = (ulonglong)uVar22;
				} while (uVar22 < uVar21);
			}
			pVVar19 = (VirtualInvokeData *)FUN_1802b2550(pRVar18,Rewired_UI_ITouchInputSource_TypeInfo,3);
	LAB_1805e9749:
			pauVar20 = (undefined (*) [16])(*pVVar19->methodPtr)(auStack_88,pRVar18,uVar24,pVVar19->method);
			auStack_d8 = *pauVar20;
			auStack_c8 = pauVar20[1];
			auStack_b8 = pauVar20[2];
			auStack_a8 = pauVar20[3];
			fStack_98 = *(float *)pauVar20[4];
			iVar12 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)auStack_d8);
			if ((iVar12 == 0) || (iVar12 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)auStack_d8),iVar12 == 1)) {
				bVar4 = true;
			}
			else {
				iVar12 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)auStack_d8);
				bVar4 = iVar12 == 2;
			}
			bVar6 = (bVar6 | bVar4) != 0;
			uVar28 = (int)uVar24 + 1;
			uVar24 = (ulonglong)uVar28;
			pRVar18 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this);
		}
	LAB_1805e9887:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar10 = (*pcVar3)();
		return (bool)uVar10;
	}

	// RVA: 0x5E48E0 Offset: 0x5E3CE0 VA: 0x1805E48E0 Slot: 23
	public override void ActivateModule()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ActivateModule(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		UnityEngine_EventSystems_EventSystem_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_EventSystems_BaseEventData_o *pointer;
		UnityEngine_Object_o *x;

		if (DAT_183442c7e == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442c7e = '\x01';
		}
		if ((this->m_HasFocus == false) && (bVar3 = Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ShouldIgnoreEventsOnNoFocus(this), bVar3)) {
			return;
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		pUVar1 = this->super.super.m_EventSystem;
		if (pUVar1 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
			x = (UnityEngine_Object_o *)pUVar1->m_CurrentSelected;
			bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pUVar1 = this->super.super.m_EventSystem;
				if (pUVar1 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1805e49b4;
				x = (UnityEngine_Object_o *)pUVar1->m_FirstSelected;
			}
			pUVar1 = this->super.super.m_EventSystem;
			pointer = (UnityEngine_EventSystems_BaseEventData_o *)this->GetBaseEventData() /*virtual slot 19*/;
			if (pUVar1 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
				UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(pUVar1,(UnityEngine_GameObject_o *)x,pointer);
				return;
			}
		}
	LAB_1805e49b4:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5E4D90 Offset: 0x5E4190 VA: 0x1805E4D90 Slot: 22
	public override void DeactivateModule()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__DeactivateModule(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		Rewired_Integration_UnityUI_RewiredPointerInputModule__ClearSelection((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this);
		return;
	}

	// RVA: 0x5E7A00 Offset: 0x5E6E00 VA: 0x1805E7A00 Slot: 17
	public override void Process()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__Process(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		UnityEngine_EventSystems_EventSystem_o *pUVar1;
		UnityEngine_Object_o *x;
		code *pcVar2;
		bool bVar3;
		char cVar4;
		int32_t iVar5;
		UnityEngine_GameObject_o *pUVar6;
		UnityEngine_EventSystems_BaseEventData_o *eventData;
		System_Int32_array *pSVar7;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *__this_01;
		int32_t pointerIndex;
		uint uVar8;
		longlong lVar9;

		if (DAT_183442c7f == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c7f = '\x01';
		}
		if (DAT_183442cdc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cdc = '\x01';
		}
		if ((Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA == false) || (((this->m_HasFocus == false && (bVar3 = Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ShouldIgnoreEventsOnNoFocus(this), bVar3)) || (bVar3 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)this), !bVar3)))) {
			return;
		}
		pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
			bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar6);
			if (!bVar3) {
				return;
			}
			if (DAT_183442c88 == '\0') {
				FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IUpdateSelectedHandler>__);
				FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_183442c88 = '\x01';
			}
			pUVar1 = this->super.super.m_EventSystem;
			if (pUVar1 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
				x = (UnityEngine_Object_o *)pUVar1->m_CurrentSelected;
				bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					cVar4 = '\0';
				}
				else {
					eventData = (UnityEngine_EventSystems_BaseEventData_o *)this->GetBaseEventData() /*virtual slot 19*/;
					pUVar1 = this->super.super.m_EventSystem;
					if (pUVar1 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1805e7d9d;
					pUVar6 = pUVar1->m_CurrentSelected;
					if (DAT_183442cea == '\0') {
						FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
						DAT_183442cea = '\x01';
					}
					UnityEngine_EventSystems_ExecuteEvents__Execute<object> (pUVar6,eventData,(UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_UpdateSelectedHandler,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IUpdateSelectedHandler>__);
					if (eventData == (UnityEngine_EventSystems_BaseEventData_o *)0x0) goto LAB_1805e7d9d;
					cVar4 = (*(eventData->klass->vtable)._6_get_used.methodPtr)(eventData);
				}
				pUVar1 = this->super.super.m_EventSystem;
				if (pUVar1 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
					if (((pUVar1->m_sendNavigationEvents != false) && (cVar4 == '\0')) && (bVar3 = Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SendMoveEventToSelectedObject(this), !bVar3)) {
						Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SendSubmitEventToSelectedObject(this);
					}
					bVar3 = Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessTouchEvents(this);
					if (bVar3) {
						return;
					}
					cVar4 = this->get_isMouseSupported() /*virtual slot 28*/;
					if (cVar4 == '\0') {
						return;
					}
					if (DAT_183442c86 == '\0') {
						FUN_1802b54c0();
						DAT_183442c86 = '\x01';
					}
					pSVar7 = this->playerIds;
					uVar8 = 0;
					if (pSVar7 != (System_Int32_array *)0x0) {
						lVar9 = 0x20;
						do {
							if (*(int *)&pSVar7->max_length <= (int)uVar8) {
								return;
							}
							__this_00 = Rewired_ReInput__get_players();
							pSVar7 = this->playerIds;
							if (pSVar7 == (System_Int32_array *)0x0) break;
							if (*(uint *)&pSVar7->max_length <= uVar8) {
	LAB_1805e7da3:
								FUN_1802b5700();
								pcVar2 = (code *)swi(3);
								(*pcVar2)();
								return;
							}
							if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
							__this_01 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,*(int32_t *)((longlong)pSVar7->m_Items + lVar9 + -0x20));
							if ((__this_01 != (Rewired_Player_o *)0x0) && ((this->usePlayingPlayersOnly == false || (bVar3 = Rewired_Player__get_isPlaying(__this_01), bVar3)))) {
								pSVar7 = this->playerIds;
								if (pSVar7 == (System_Int32_array *)0x0) break;
								if (*(uint *)&pSVar7->max_length <= uVar8) goto LAB_1805e7da3;
								iVar5 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSourceCount((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this,*(int32_t *)((longlong)pSVar7->m_Items + lVar9 + -0x20));
								pointerIndex = 0;
								if (0 < iVar5) {
									do {
										pSVar7 = this->playerIds;
										if (pSVar7 == (System_Int32_array *)0x0) goto LAB_1805e7d9d;
										if (*(uint *)&pSVar7->max_length <= uVar8) goto LAB_1805e7da3;
										Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessMouseEvent(this,*(int32_t *)((longlong)pSVar7->m_Items + lVar9 + -0x20),pointerIndex);
										pointerIndex = pointerIndex + 1;
									} while (pointerIndex < iVar5);
								}
							}
							pSVar7 = this->playerIds;
							uVar8 = uVar8 + 1;
							lVar9 = lVar9 + 4;
						} while (pSVar7 != (System_Int32_array *)0x0);
					}
				}
			}
		}
	LAB_1805e7d9d:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5E68C0 Offset: 0x5E5CC0 VA: 0x1805E68C0
	private bool ProcessTouchEvents()
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessTouchEvents(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		ushort uVar2;
		float fVar3;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_c *pRVar4;
		Il2CppRuntimeInterfaceOffsetPair *pIVar5;
		UnityEngine_Object_o *pUVar6;
		code *pcVar7;
		double dVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		undefined4 uVar15;
		undefined4 uVar16;
		undefined4 uVar17;
		undefined4 uVar18;
		int32_t iVar19;
		int32_t iVar20;
		int32_t iVar21;
		int32_t iVar22;
		ushort uVar34;
		bool bVar23;
		undefined uVar24;
		int iVar25;
		int32_t iVar26;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *pRVar27;
		VirtualInvokeData *pVVar28;
		undefined (*pauVar29) [16];
		Rewired_Integration_UnityUI_PlayerPointerEventData_o *data;
		UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *pUVar30;
		UnityEngine_Object_o *pUVar31;
		Rewired_ReInput_TimeHelper_o *__this_00;
		UnityEngine_GameObject_o *pUVar32;
		UnityEngine_Object_o *pUVar33;
		ushort uVar35;
		MethodInfo *method_00;
		ulonglong uVar36;
		bool abStackX_8 [8];
		bool abStackX_18 [8];
		UnityEngine_Vector2_Fields UStackX_20;
		undefined auStack_148 [8];
		float fStack_140;
		float fStack_13c;
		undefined auStack_138 [8];
		float fStack_130;
		float fStack_12c;
		undefined auStack_128 [8];
		int32_t iStack_120;
		float fStack_11c;
		undefined auStack_118 [8];
		float fStack_110;
		float fStack_10c;
		float fStack_108;
		UnityEngine_Touch_o aUStack_f8 [2];

		if (DAT_183442c80 == '\0') {
			FUN_1802b54c0(&Rewired_UI_ITouchInputSource_TypeInfo);
			DAT_183442c80 = '\x01';
		}
		_auStack_148 = ZEXT816(0);
		fStack_108 = 0.0;
		_auStack_138 = ZEXT816(0);
		abStackX_18[0] = false;
		_auStack_128 = ZEXT816(0);
		abStackX_8[0] = false;
		_auStack_118 = ZEXT816(0);
		if (this->m_allowTouchInput == false) {
			return false;
		}
		uVar36 = 0;
		pRVar27 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this);
		do {
			if (pRVar27 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0) {
	LAB_1805e723c:
				FUN_1802b5710();
				pcVar7 = (code *)swi(3);
				uVar24 = (*pcVar7)();
				return (bool)uVar24;
			}
			pRVar4 = pRVar27->klass;
			uVar35 = 0;
			uVar2._0_1_ = (pRVar4->_2).rank;
			uVar2._1_1_ = (pRVar4->_2).minimumAlignment;
			if (uVar2 != 0) {
				pIVar5 = (pRVar4->_1).interfaceOffsets;
				uVar34 = uVar35;
				do {
					if (pIVar5[uVar34].interfaceType == (Il2CppClass *)Rewired_UI_ITouchInputSource_TypeInfo) {
						pVVar28 = &(pRVar4->vtable)._0_Equals + (pIVar5[uVar34].offset + 2);
						goto LAB_1805e69e9;
					}
					uVar34 = uVar34 + 1;
				} while (uVar34 < uVar2);
			}
			pVVar28 = (VirtualInvokeData *)FUN_1802b2550(pRVar27,Rewired_UI_ITouchInputSource_TypeInfo,2);
	LAB_1805e69e9:
			iVar25 = (*pVVar28->methodPtr)(pRVar27);
			if (iVar25 <= (int)uVar36) {
				pRVar27 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this);
				if (pRVar27 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0) {
					iVar25 = FUN_180001de0(2,Rewired_UI_ITouchInputSource_TypeInfo,pRVar27);
					return 0 < iVar25;
				}
				goto LAB_1805e723c;
			}
			pRVar27 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this);
			if (pRVar27 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_UnityInputSource_o *)0x0) goto LAB_1805e723c;
			pRVar4 = pRVar27->klass;
			uVar34._0_1_ = (pRVar4->_2).rank;
			uVar34._1_1_ = (pRVar4->_2).minimumAlignment;
			if (uVar34 != 0) {
				pIVar5 = (pRVar4->_1).interfaceOffsets;
				do {
					if (pIVar5[uVar35].interfaceType == (Il2CppClass *)Rewired_UI_ITouchInputSource_TypeInfo) {
						pVVar28 = &(pRVar4->vtable)._0_Equals + (pIVar5[uVar35].offset + 3);
						goto LAB_1805e6a69;
					}
					uVar35 = uVar35 + 1;
				} while (uVar35 < uVar34);
			}
			pVVar28 = (VirtualInvokeData *)FUN_1802b2550(pRVar27,Rewired_UI_ITouchInputSource_TypeInfo,3);
	LAB_1805e6a69:
			pauVar29 = (undefined (*) [16])(*pVVar28->methodPtr)(aUStack_f8,pRVar27,uVar36,pVVar28->method);
			_auStack_148 = *pauVar29;
			_auStack_138 = pauVar29[1];
			_auStack_128 = pauVar29[2];
			_auStack_118 = pauVar29[3];
			fStack_108 = *(float *)pauVar29[4];
			iVar26 = UnityEngine_Touch__get_type__ICF5((UnityEngine_Touch_o *)auStack_148);
			if (iVar26 != 1) {
				method_00 = (MethodInfo *)0x0;
				aUStack_f8[0].m_AzimuthAngle = fStack_108;
				aUStack_f8[0].m_FingerId = auStack_148._0_4_;
				aUStack_f8[0].m_Position.x = (float)auStack_148._4_4_;
				aUStack_f8[0].m_Position.y = fStack_140;
				aUStack_f8[0].m_RawPosition.x = fStack_13c;
				aUStack_f8[0].m_RawPosition.y = (float)auStack_138._0_4_;
				aUStack_f8[0].m_PositionDelta.x = (float)auStack_138._4_4_;
				aUStack_f8[0].m_PositionDelta.y = fStack_130;
				aUStack_f8[0].m_TimeDelta = fStack_12c;
				aUStack_f8[0].m_TapCount = auStack_128._0_4_;
				aUStack_f8[0].m_Phase = auStack_128._4_4_;
				aUStack_f8[0].m_Type = iStack_120;
				aUStack_f8[0].m_Pressure = fStack_11c;
				aUStack_f8[0].m_maximumPossiblePressure = (float)auStack_118._0_4_;
				aUStack_f8[0].m_Radius = (float)auStack_118._4_4_;
				aUStack_f8[0].m_RadiusVariance = fStack_110;
				aUStack_f8[0].m_AltitudeAngle = fStack_10c;
				data = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetTouchPointerEventData((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this,0,0,aUStack_f8,abStackX_8,abStackX_18);
				if (DAT_183442c81 == '\0') {
					FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IDropHandler>__);
					FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerDownHandler>__);
					FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerExitHandler>__);
					FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IEndDragHandler>__);
					FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IInitializePotentialDragHandler>__);
					FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerClickHandler>__);
					FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerUpHandler>__);
					FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IDragHandler>__);
					FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IPointerClickHandler>__);
					FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
					FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
					FUN_1802b54c0();
					DAT_183442c81 = '\x01';
				}
				if (data == (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
	LAB_1805e7242:
					FUN_1802b5710();
					pcVar7 = (code *)swi(3);
					uVar24 = (*pcVar7)();
					return (bool)uVar24;
				}
				pUVar6 = (UnityEngine_Object_o *)data->super._pointerCurrentRaycast_k__BackingField.m_GameObject;
				if (abStackX_8[0] != false) {
					data->super._eligibleForClick_k__BackingField = true;
					UStackX_20 = (UnityEngine_Vector2_Fields) UnityEngine_BoxCollider2D__get_center__ICF2((UnityEngine_BoxCollider2D_o *)0x0,method_00);
					fVar3 = data->super._position_k__BackingField.x;
					data->super._delta_k__BackingField.x = UStackX_20.x;
					uVar15 = *(undefined4 *)&data->super._pointerCurrentRaycast_k__BackingField.m_GameObject;
					uVar16 = *(undefined4 *)((longlong) &data->super._pointerCurrentRaycast_k__BackingField.m_GameObject + 4);
					uVar17 = *(undefined4 *)&data->super._pointerCurrentRaycast_k__BackingField.module;
					uVar18 = *(undefined4 *)((longlong) &data->super._pointerCurrentRaycast_k__BackingField.module + 4);
					data->super._pressPosition_k__BackingField.x = fVar3;
					fVar3 = data->super._position_k__BackingField.y;
					*(undefined4 *)&data->super._pointerPressRaycast_k__BackingField.m_GameObject = uVar15;
					*(undefined4 *)((longlong)&data->super._pointerPressRaycast_k__BackingField.m_GameObject + 4) = uVar16;
					*(undefined4 *)&data->super._pointerPressRaycast_k__BackingField.module = uVar17;
					*(undefined4 *)((longlong)&data->super._pointerPressRaycast_k__BackingField.module + 4) = uVar18;
					data->super._useDragThreshold_k__BackingField = true;
					data->super._dragging_k__BackingField = false;
					iVar26 = data->super._pointerCurrentRaycast_k__BackingField.sortingGroupOrder;
					iVar19 = data->super._pointerCurrentRaycast_k__BackingField.sortingLayer;
					iVar20 = data->super._pointerCurrentRaycast_k__BackingField.sortingOrder;
					fVar12 = data->super._pointerCurrentRaycast_k__BackingField.worldPosition.x;
					data->super._pressPosition_k__BackingField.y = fVar3;
					data->super._delta_k__BackingField.y = UStackX_20.y;
					fVar3 = data->super._pointerCurrentRaycast_k__BackingField.index;
					iVar21 = data->super._pointerCurrentRaycast_k__BackingField.depth;
					iVar22 = data->super._pointerCurrentRaycast_k__BackingField.sortingGroupID;
					data->super._pointerPressRaycast_k__BackingField.distance = data->super._pointerCurrentRaycast_k__BackingField.distance;
					data->super._pointerPressRaycast_k__BackingField.index = fVar3;
					data->super._pointerPressRaycast_k__BackingField.depth = iVar21;
					data->super._pointerPressRaycast_k__BackingField.sortingGroupID = iVar22;
					fVar3 = data->super._pointerCurrentRaycast_k__BackingField.worldPosition.y;
					fVar9 = data->super._pointerCurrentRaycast_k__BackingField.worldPosition.z;
					fVar10 = data->super._pointerCurrentRaycast_k__BackingField.worldNormal.x;
					fVar11 = data->super._pointerCurrentRaycast_k__BackingField.worldNormal.y;
					data->super._pointerPressRaycast_k__BackingField.sortingGroupOrder = iVar26;
					data->super._pointerPressRaycast_k__BackingField.sortingLayer = iVar19;
					data->super._pointerPressRaycast_k__BackingField.sortingOrder = iVar20;
					data->super._pointerPressRaycast_k__BackingField.worldPosition.x = fVar12;
					fVar12 = data->super._pointerCurrentRaycast_k__BackingField.worldNormal.z;
					fVar13 = data->super._pointerCurrentRaycast_k__BackingField.screenPosition.x;
					fVar14 = data->super._pointerCurrentRaycast_k__BackingField.screenPosition.y;
					iVar26 = data->super._pointerCurrentRaycast_k__BackingField.displayIndex;
					data->super._pointerPressRaycast_k__BackingField.worldPosition.y = fVar3;
					data->super._pointerPressRaycast_k__BackingField.worldPosition.z = fVar9;
					data->super._pointerPressRaycast_k__BackingField.worldNormal.x = fVar10;
					data->super._pointerPressRaycast_k__BackingField.worldNormal.y = fVar11;
					data->super._pointerPressRaycast_k__BackingField.worldNormal.z = fVar12;
					data->super._pointerPressRaycast_k__BackingField.screenPosition.x = fVar13;
					data->super._pointerPressRaycast_k__BackingField.screenPosition.y = fVar14;
					data->super._pointerPressRaycast_k__BackingField.displayIndex = iVar26;
					thunk_FUN_180331db0(&data->super._pointerPressRaycast_k__BackingField,0);
					Rewired_Integration_UnityUI_RewiredStandaloneInputModule__HandleMouseTouchDeselectionOnSelectionChanged(this,(UnityEngine_GameObject_o *)pUVar6,(UnityEngine_EventSystems_BaseEventData_o *)data);
					pUVar31 = (UnityEngine_Object_o *)data->super._pointerEnter_k__BackingField;
					bVar23 = UnityEngine_Object__op_Inequality(pUVar31,pUVar6);
					if (bVar23) {
						UnityEngine_EventSystems_BaseInputModule__HandlePointerExitAndEnter((UnityEngine_EventSystems_BaseInputModule_o *)this,(UnityEngine_EventSystems_PointerEventData_o *)data,(UnityEngine_GameObject_o *)pUVar6);
						data->super._pointerEnter_k__BackingField = (UnityEngine_GameObject_o *)pUVar6;
						thunk_FUN_180331db0(&data->super._pointerEnter_k__BackingField,pUVar6);
					}
					pUVar30 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da900(0);
					pUVar31 = (UnityEngine_Object_o *)UnityEngine_EventSystems_ExecuteEvents__ExecuteHierarchy<object> ((UnityEngine_GameObject_o *)pUVar6,(UnityEngine_EventSystems_BaseEventData_o *)data,pUVar30,(MethodInfo_8F92F0 *)Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerDownHandler>__);
					bVar23 = UnityEngine_Object__op_Equality(pUVar31,(UnityEngine_Object_o *)0x0);
					if (bVar23) {
						pUVar31 = (UnityEngine_Object_o *)UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object> ((UnityEngine_GameObject_o *)pUVar6,(MethodInfo_8F9D30 *)Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IPointerClickHandler>__);
					}
					__this_00 = Rewired_ReInput__get_time();
					if (__this_00 == (Rewired_ReInput_TimeHelper_o *)0x0) goto LAB_1805e7242;
					dVar8 = Rewired_ReInput_TimeHelper__get_unscaledTime(__this_00);
					pUVar33 = (UnityEngine_Object_o *)data->super._lastPress_k__BackingField;
					bVar23 = UnityEngine_Object__op_Equality(pUVar31,pUVar33);
					if (bVar23) {
						if (dVar8 - (double)data->super._clickTime_k__BackingField < 0.300000011920929) {
							piVar1 = &data->super._clickCount_k__BackingField;
							*piVar1 = *piVar1 + 1;
						}
						else {
							data->super._clickCount_k__BackingField = 1;
						}
						data->super._clickTime_k__BackingField = (float)dVar8;
					}
					else {
						data->super._clickCount_k__BackingField = 1;
					}
					UnityEngine_EventSystems_PointerEventData__set_pointerPress((UnityEngine_EventSystems_PointerEventData_o *)data,(UnityEngine_GameObject_o *)pUVar31);
					data->super._rawPointerPress_k__BackingField = (UnityEngine_GameObject_o *)pUVar6;
					thunk_FUN_180331db0(&data->super._rawPointerPress_k__BackingField,pUVar6);
					data->super._clickTime_k__BackingField = (float)dVar8;
					pUVar32 = UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object> ((UnityEngine_GameObject_o *)pUVar6,(MethodInfo_8F9D30 *)Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IDragHandler>__);
					data->super._pointerDrag_k__BackingField = pUVar32;
					thunk_FUN_180331db0(&data->super._pointerDrag_k__BackingField);
					pUVar31 = (UnityEngine_Object_o *)data->super._pointerDrag_k__BackingField;
					bVar23 = UnityEngine_Object__op_Inequality(pUVar31,(UnityEngine_Object_o *)0x0);
					if (bVar23) {
						pUVar32 = data->super._pointerDrag_k__BackingField;
						pUVar30 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da860(0);
						UnityEngine_EventSystems_ExecuteEvents__Execute<object> (pUVar32,(UnityEngine_EventSystems_BaseEventData_o *)data,pUVar30,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IInitializePotentialDragHandler>__);
					}
				}
				if (abStackX_18[0] == false) {
					this->ProcessMove(data) /*virtual slot 31*/;
					this->ProcessDrag(data) /*virtual slot 32*/;
				}
				else {
					pUVar32 = data->super.m_PointerPress;
					pUVar30 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da9a0(0);
					UnityEngine_EventSystems_ExecuteEvents__Execute<object> (pUVar32,(UnityEngine_EventSystems_BaseEventData_o *)data,pUVar30,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerUpHandler>__);
					pUVar33 = (UnityEngine_Object_o *)UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object> ((UnityEngine_GameObject_o *)pUVar6,(MethodInfo_8F9D30 *)Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IPointerClickHandler>__);
					pUVar31 = (UnityEngine_Object_o *)data->super.m_PointerPress;
					bVar23 = UnityEngine_Object__op_Equality(pUVar31,pUVar33);
					if ((bVar23) && (data->super._eligibleForClick_k__BackingField != false)) {
						pUVar32 = data->super.m_PointerPress;
						pUVar30 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da8b0(0);
						UnityEngine_EventSystems_ExecuteEvents__Execute<object> (pUVar32,(UnityEngine_EventSystems_BaseEventData_o *)data,pUVar30,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerClickHandler>__);
					}
					else {
						pUVar31 = (UnityEngine_Object_o *)data->super._pointerDrag_k__BackingField;
						bVar23 = UnityEngine_Object__op_Inequality(pUVar31,(UnityEngine_Object_o *)0x0);
						if ((bVar23) && (data->super._dragging_k__BackingField != false)) {
							pUVar30 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da7c0(0);
							UnityEngine_EventSystems_ExecuteEvents__ExecuteHierarchy<object> ((UnityEngine_GameObject_o *)pUVar6,(UnityEngine_EventSystems_BaseEventData_o *)data,pUVar30,(MethodInfo_8F92F0 *)Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IDropHandler>__);
						}
					}
					data->super._eligibleForClick_k__BackingField = false;
					UnityEngine_EventSystems_PointerEventData__set_pointerPress((UnityEngine_EventSystems_PointerEventData_o *)data,(UnityEngine_GameObject_o *)0x0);
					data->super._rawPointerPress_k__BackingField = (UnityEngine_GameObject_o *)0x0;
					thunk_FUN_180331db0(&data->super._rawPointerPress_k__BackingField);
					pUVar6 = (UnityEngine_Object_o *)data->super._pointerDrag_k__BackingField;
					bVar23 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
					if ((bVar23) && (data->super._dragging_k__BackingField != false)) {
						pUVar32 = data->super._pointerDrag_k__BackingField;
						pUVar30 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da810(0);
						UnityEngine_EventSystems_ExecuteEvents__Execute<object> (pUVar32,(UnityEngine_EventSystems_BaseEventData_o *)data,pUVar30,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IEndDragHandler>__);
					}
					data->super._dragging_k__BackingField = false;
					data->super._pointerDrag_k__BackingField = (UnityEngine_GameObject_o *)0x0;
					thunk_FUN_180331db0(&data->super._pointerDrag_k__BackingField);
					pUVar6 = (UnityEngine_Object_o *)data->super._pointerDrag_k__BackingField;
					bVar23 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
					if (bVar23) {
						pUVar32 = data->super._pointerDrag_k__BackingField;
						pUVar30 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da810(0);
						UnityEngine_EventSystems_ExecuteEvents__Execute<object> (pUVar32,(UnityEngine_EventSystems_BaseEventData_o *)data,pUVar30,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IEndDragHandler>__);
					}
					data->super._pointerDrag_k__BackingField = (UnityEngine_GameObject_o *)0x0;
					thunk_FUN_180331db0(&data->super._pointerDrag_k__BackingField,0);
					pUVar32 = data->super._pointerEnter_k__BackingField;
					pUVar30 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da950(0);
					UnityEngine_EventSystems_ExecuteEvents__ExecuteHierarchy<object> (pUVar32,(UnityEngine_EventSystems_BaseEventData_o *)data,pUVar30,(MethodInfo_8F92F0 *)Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerExitHandler>__);
					data->super._pointerEnter_k__BackingField = (UnityEngine_GameObject_o *)0x0;
					thunk_FUN_180331db0(&data->super._pointerEnter_k__BackingField,0);
					Rewired_Integration_UnityUI_RewiredPointerInputModule__RemovePointerData((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this,data);
				}
			}
			uVar36 = (ulonglong)((int)uVar36 + 1);
			pRVar27 = Rewired_Integration_UnityUI_RewiredPointerInputModule__get_defaultInputSource((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this);
		} while( true );
	}

	// RVA: 0x5E7250 Offset: 0x5E6650 VA: 0x1805E7250
	private void ProcessTouchPress(PointerEventData pointerEvent, bool pressed, bool released)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessTouchPress(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, UnityEngine_EventSystems_PointerEventData_o *pointerEvent, bool pressed, bool released, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		float fVar2;
		float fVar3;
		UnityEngine_Object_o *pUVar4;
		code *pcVar5;
		double dVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		int32_t iVar12;
		undefined4 uVar13;
		undefined4 uVar14;
		undefined4 uVar15;
		undefined4 uVar16;
		int32_t iVar17;
		int32_t iVar18;
		int32_t iVar19;
		int32_t iVar20;
		bool bVar21;
		UnityEngine_Object_o *pUVar22;
		Rewired_ReInput_TimeHelper_o *__this_00;
		UnityEngine_GameObject_o *pUVar23;
		UnityEngine_Object_o *pUVar24;
		UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *pUVar25;

		if (DAT_183442c81 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IDropHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerDownHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerExitHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IEndDragHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IInitializePotentialDragHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerClickHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerUpHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IDragHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IPointerClickHandler>__);
			FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c81 = '\x01';
		}
		if (pointerEvent != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
			pUVar4 = (UnityEngine_Object_o *)pointerEvent->_pointerCurrentRaycast_k__BackingField.m_GameObject;
			if (pressed) {
				pointerEvent->_eligibleForClick_k__BackingField = true;
				if (DAT_183441d87 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_183441d87 = '\x01';
				}
				fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
				fVar3 = pointerEvent->_position_k__BackingField.x;
				pointerEvent->_delta_k__BackingField.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
				uVar13 = *(undefined4 *)&pointerEvent->_pointerCurrentRaycast_k__BackingField.m_GameObject;
				uVar14 = *(undefined4 *)((longlong) &pointerEvent->_pointerCurrentRaycast_k__BackingField.m_GameObject + 4);
				uVar15 = *(undefined4 *)&pointerEvent->_pointerCurrentRaycast_k__BackingField.module;
				uVar16 = *(undefined4 *)((longlong) &pointerEvent->_pointerCurrentRaycast_k__BackingField.module + 4);
				pointerEvent->_pressPosition_k__BackingField.x = fVar3;
				fVar3 = pointerEvent->_position_k__BackingField.y;
				*(undefined4 *)&pointerEvent->_pointerPressRaycast_k__BackingField.m_GameObject = uVar13;
				*(undefined4 *)((longlong)&pointerEvent->_pointerPressRaycast_k__BackingField.m_GameObject + 4) = uVar14;
				*(undefined4 *)&pointerEvent->_pointerPressRaycast_k__BackingField.module = uVar15;
				*(undefined4 *)((longlong)&pointerEvent->_pointerPressRaycast_k__BackingField.module + 4) = uVar16;
				pointerEvent->_useDragThreshold_k__BackingField = true;
				pointerEvent->_dragging_k__BackingField = false;
				iVar12 = pointerEvent->_pointerCurrentRaycast_k__BackingField.sortingGroupOrder;
				iVar17 = pointerEvent->_pointerCurrentRaycast_k__BackingField.sortingLayer;
				iVar18 = pointerEvent->_pointerCurrentRaycast_k__BackingField.sortingOrder;
				fVar9 = pointerEvent->_pointerCurrentRaycast_k__BackingField.worldPosition.x;
				pointerEvent->_pressPosition_k__BackingField.y = fVar3;
				pointerEvent->_delta_k__BackingField.y = fVar2;
				fVar2 = pointerEvent->_pointerCurrentRaycast_k__BackingField.index;
				iVar19 = pointerEvent->_pointerCurrentRaycast_k__BackingField.depth;
				iVar20 = pointerEvent->_pointerCurrentRaycast_k__BackingField.sortingGroupID;
				pointerEvent->_pointerPressRaycast_k__BackingField.distance = pointerEvent->_pointerCurrentRaycast_k__BackingField.distance;
				pointerEvent->_pointerPressRaycast_k__BackingField.index = fVar2;
				pointerEvent->_pointerPressRaycast_k__BackingField.depth = iVar19;
				pointerEvent->_pointerPressRaycast_k__BackingField.sortingGroupID = iVar20;
				fVar2 = pointerEvent->_pointerCurrentRaycast_k__BackingField.worldPosition.y;
				fVar3 = pointerEvent->_pointerCurrentRaycast_k__BackingField.worldPosition.z;
				fVar7 = pointerEvent->_pointerCurrentRaycast_k__BackingField.worldNormal.x;
				fVar8 = pointerEvent->_pointerCurrentRaycast_k__BackingField.worldNormal.y;
				pointerEvent->_pointerPressRaycast_k__BackingField.sortingGroupOrder = iVar12;
				pointerEvent->_pointerPressRaycast_k__BackingField.sortingLayer = iVar17;
				pointerEvent->_pointerPressRaycast_k__BackingField.sortingOrder = iVar18;
				pointerEvent->_pointerPressRaycast_k__BackingField.worldPosition.x = fVar9;
				fVar9 = pointerEvent->_pointerCurrentRaycast_k__BackingField.worldNormal.z;
				fVar10 = pointerEvent->_pointerCurrentRaycast_k__BackingField.screenPosition.x;
				fVar11 = pointerEvent->_pointerCurrentRaycast_k__BackingField.screenPosition.y;
				iVar12 = pointerEvent->_pointerCurrentRaycast_k__BackingField.displayIndex;
				pointerEvent->_pointerPressRaycast_k__BackingField.worldPosition.y = fVar2;
				pointerEvent->_pointerPressRaycast_k__BackingField.worldPosition.z = fVar3;
				pointerEvent->_pointerPressRaycast_k__BackingField.worldNormal.x = fVar7;
				pointerEvent->_pointerPressRaycast_k__BackingField.worldNormal.y = fVar8;
				pointerEvent->_pointerPressRaycast_k__BackingField.worldNormal.z = fVar9;
				pointerEvent->_pointerPressRaycast_k__BackingField.screenPosition.x = fVar10;
				pointerEvent->_pointerPressRaycast_k__BackingField.screenPosition.y = fVar11;
				pointerEvent->_pointerPressRaycast_k__BackingField.displayIndex = iVar12;
				thunk_FUN_180331db0(&pointerEvent->_pointerPressRaycast_k__BackingField,0);
				Rewired_Integration_UnityUI_RewiredStandaloneInputModule__HandleMouseTouchDeselectionOnSelectionChanged(this,(UnityEngine_GameObject_o *)pUVar4,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent);
				pUVar22 = (UnityEngine_Object_o *)pointerEvent->_pointerEnter_k__BackingField;
				bVar21 = UnityEngine_Object__op_Inequality(pUVar22,pUVar4);
				if (bVar21) {
					UnityEngine_EventSystems_BaseInputModule__HandlePointerExitAndEnter((UnityEngine_EventSystems_BaseInputModule_o *)this,pointerEvent,(UnityEngine_GameObject_o *)pUVar4);
					pointerEvent->_pointerEnter_k__BackingField = (UnityEngine_GameObject_o *)pUVar4;
					thunk_FUN_180331db0(&pointerEvent->_pointerEnter_k__BackingField,pUVar4);
				}
				if (DAT_183442ce0 == '\0') {
					FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
					DAT_183442ce0 = '\x01';
				}
				pUVar22 = (UnityEngine_Object_o *)UnityEngine_EventSystems_ExecuteEvents__ExecuteHierarchy<object> ((UnityEngine_GameObject_o *)pUVar4,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,(UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_PointerDownHandler,(MethodInfo_8F92F0 *)Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerDownHandler>__);
				bVar21 = UnityEngine_Object__op_Equality(pUVar22,(UnityEngine_Object_o *)0x0);
				if (bVar21) {
					pUVar22 = (UnityEngine_Object_o *)UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object> ((UnityEngine_GameObject_o *)pUVar4,(MethodInfo_8F9D30 *)Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IPointerClickHandler>__);
				}
				__this_00 = Rewired_ReInput__get_time();
				if (__this_00 == (Rewired_ReInput_TimeHelper_o *)0x0) goto LAB_1805e79ec;
				dVar6 = Rewired_ReInput_TimeHelper__get_unscaledTime(__this_00);
				pUVar24 = (UnityEngine_Object_o *)pointerEvent->_lastPress_k__BackingField;
				bVar21 = UnityEngine_Object__op_Equality(pUVar22,pUVar24);
				if (bVar21) {
					if (dVar6 - (double)pointerEvent->_clickTime_k__BackingField < 0.300000011920929) {
						piVar1 = &pointerEvent->_clickCount_k__BackingField;
						*piVar1 = *piVar1 + 1;
					}
					else {
						pointerEvent->_clickCount_k__BackingField = 1;
					}
					pointerEvent->_clickTime_k__BackingField = (float)dVar6;
				}
				else {
					pointerEvent->_clickCount_k__BackingField = 1;
				}
				UnityEngine_EventSystems_PointerEventData__set_pointerPress(pointerEvent,(UnityEngine_GameObject_o *)pUVar22);
				pointerEvent->_rawPointerPress_k__BackingField = (UnityEngine_GameObject_o *)pUVar4;
				thunk_FUN_180331db0(&pointerEvent->_rawPointerPress_k__BackingField,pUVar4);
				pointerEvent->_clickTime_k__BackingField = (float)dVar6;
				pUVar23 = UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object> ((UnityEngine_GameObject_o *)pUVar4,(MethodInfo_8F9D30 *)Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IDragHandler>__);
				pointerEvent->_pointerDrag_k__BackingField = pUVar23;
				thunk_FUN_180331db0(&pointerEvent->_pointerDrag_k__BackingField);
				pUVar22 = (UnityEngine_Object_o *)pointerEvent->_pointerDrag_k__BackingField;
				bVar21 = UnityEngine_Object__op_Inequality(pUVar22,(UnityEngine_Object_o *)0x0);
				if (bVar21) {
					pUVar23 = pointerEvent->_pointerDrag_k__BackingField;
					if (DAT_183442ce1 == '\0') {
						FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
						DAT_183442ce1 = '\x01';
					}
					UnityEngine_EventSystems_ExecuteEvents__Execute<object> (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,(UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_InitializePotentialDragHandler,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IInitializePotentialDragHandler>__);
				}
			}
			if (released) {
				pUVar23 = pointerEvent->m_PointerPress;
				if (DAT_183442cde == '\0') {
					FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
					DAT_183442cde = '\x01';
				}
				UnityEngine_EventSystems_ExecuteEvents__Execute<object> (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,(UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_PointerUpHandler,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerUpHandler>__);
				pUVar24 = (UnityEngine_Object_o *)UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object> ((UnityEngine_GameObject_o *)pUVar4,(MethodInfo_8F9D30 *)Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IPointerClickHandler>__);
				pUVar22 = (UnityEngine_Object_o *)pointerEvent->m_PointerPress;
				bVar21 = UnityEngine_Object__op_Equality(pUVar22,pUVar24);
				if ((bVar21) && (pointerEvent->_eligibleForClick_k__BackingField != false)) {
					pUVar23 = pointerEvent->m_PointerPress;
					pUVar25 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da8b0(0);
					UnityEngine_EventSystems_ExecuteEvents__Execute<object> (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,pUVar25,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerClickHandler>__);
				}
				else {
					pUVar22 = (UnityEngine_Object_o *)pointerEvent->_pointerDrag_k__BackingField;
					bVar21 = UnityEngine_Object__op_Inequality(pUVar22,(UnityEngine_Object_o *)0x0);
					if ((bVar21) && (pointerEvent->_dragging_k__BackingField != false)) {
						pUVar25 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da7c0(0);
						UnityEngine_EventSystems_ExecuteEvents__ExecuteHierarchy<object> ((UnityEngine_GameObject_o *)pUVar4,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,pUVar25,(MethodInfo_8F92F0 *)Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IDropHandler>__);
					}
				}
				pointerEvent->_eligibleForClick_k__BackingField = false;
				UnityEngine_EventSystems_PointerEventData__set_pointerPress(pointerEvent,(UnityEngine_GameObject_o *)0x0);
				pointerEvent->_rawPointerPress_k__BackingField = (UnityEngine_GameObject_o *)0x0;
				thunk_FUN_180331db0(&pointerEvent->_rawPointerPress_k__BackingField);
				pUVar4 = (UnityEngine_Object_o *)pointerEvent->_pointerDrag_k__BackingField;
				bVar21 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0);
				if ((bVar21) && (pointerEvent->_dragging_k__BackingField != false)) {
					pUVar23 = pointerEvent->_pointerDrag_k__BackingField;
					pUVar25 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da810(0);
					UnityEngine_EventSystems_ExecuteEvents__Execute<object> (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,pUVar25,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IEndDragHandler>__);
				}
				pointerEvent->_dragging_k__BackingField = false;
				pointerEvent->_pointerDrag_k__BackingField = (UnityEngine_GameObject_o *)0x0;
				thunk_FUN_180331db0(&pointerEvent->_pointerDrag_k__BackingField);
				pUVar4 = (UnityEngine_Object_o *)pointerEvent->_pointerDrag_k__BackingField;
				bVar21 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0);
				if (bVar21) {
					pUVar23 = pointerEvent->_pointerDrag_k__BackingField;
					if (DAT_183442ce4 == '\0') {
						FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
						DAT_183442ce4 = '\x01';
					}
					UnityEngine_EventSystems_ExecuteEvents__Execute<object> (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,(UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_EndDragHandler,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IEndDragHandler>__);
				}
				pointerEvent->_pointerDrag_k__BackingField = (UnityEngine_GameObject_o *)0x0;
				thunk_FUN_180331db0(&pointerEvent->_pointerDrag_k__BackingField,0);
				pUVar23 = pointerEvent->_pointerEnter_k__BackingField;
				if (DAT_183442ce5 == '\0') {
					FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
					DAT_183442ce5 = '\x01';
				}
				UnityEngine_EventSystems_ExecuteEvents__ExecuteHierarchy<object> (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)pointerEvent,(UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_PointerExitHandler,(MethodInfo_8F92F0 *)Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerExitHandler>__);
				pointerEvent->_pointerEnter_k__BackingField = (UnityEngine_GameObject_o *)0x0;
				thunk_FUN_180331db0(&pointerEvent->_pointerEnter_k__BackingField,0);
			}
			return;
		}
	LAB_1805e79ec:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x5E8140 Offset: 0x5E7540 VA: 0x1805E8140
	private bool SendSubmitEventToSelectedObject()
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SendSubmitEventToSelectedObject(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		int32_t iVar1;
		UnityEngine_EventSystems_EventSystem_o *pUVar2;
		UnityEngine_Object_o *x;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		UnityEngine_EventSystems_BaseEventData_o *eventData;
		System_Int32_array *pSVar6;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *__this_01;
		UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *functor;
		UnityEngine_GameObject_o *target;
		uint uVar7;
		MethodInfo *method_00;
		longlong lVar8;

		if (DAT_183442c82 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<ICancelHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<ISubmitHandler>__);
			FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c82 = '\x01';
		}
		pUVar2 = this->super.super.m_EventSystem;
		if (pUVar2 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
			x = (UnityEngine_Object_o *)pUVar2->m_CurrentSelected;
			bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if ((bVar4) || (this->recompiling != bVar4)) {
				return false;
			}
			eventData = (UnityEngine_EventSystems_BaseEventData_o *)this->GetBaseEventData() /*virtual slot 19*/;
			uVar7 = 0;
			pSVar6 = this->playerIds;
			if (pSVar6 != (System_Int32_array *)0x0) {
				lVar8 = 0x20;
				do {
					if (*(int *)&pSVar6->max_length <= (int)uVar7) {
	LAB_1805e832d:
						if (eventData != (UnityEngine_EventSystems_BaseEventData_o *)0x0) {
							uVar5 = eventData->get_used() /*virtual slot 6*/;
							return (bool)uVar5;
						}
						break;
					}
					__this_00 = Rewired_ReInput__get_players();
					pSVar6 = this->playerIds;
					if (pSVar6 == (System_Int32_array *)0x0) break;
					if (*(uint *)&pSVar6->max_length <= uVar7) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						uVar5 = (*pcVar3)();
						return (bool)uVar5;
					}
					if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
					__this_01 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,*(int32_t *)((longlong)pSVar6->m_Items + lVar8 + -0x20));
					if ((__this_01 != (Rewired_Player_o *)0x0) && ((this->usePlayingPlayersOnly == false || (bVar4 = Rewired_Player__get_isPlaying(__this_01), bVar4)))) {
						iVar1 = this->submitActionId;
						if ((iVar1 < 0) || (bVar4 = Rewired_Player__GetButtonDown(__this_01,iVar1), !bVar4)) {
							iVar1 = this->cancelActionId;
							if ((iVar1 < 0) || (bVar4 = Rewired_Player__GetButtonDown(__this_01,iVar1), !bVar4)) goto LAB_1805e82ce;
							pUVar2 = this->super.super.m_EventSystem;
							if (pUVar2 == (UnityEngine_EventSystems_EventSystem_o *)0x0) break;
							target = pUVar2->m_CurrentSelected;
							functor = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da760(0);
							method_00 = Method_UnityEngine_EventSystems_ExecuteEvents_Execute<ICancelHandler>__;
						}
						else {
							pUVar2 = this->super.super.m_EventSystem;
							if (pUVar2 == (UnityEngine_EventSystems_EventSystem_o *)0x0) break;
							target = pUVar2->m_CurrentSelected;
							functor = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da9f0(0);
							method_00 = Method_UnityEngine_EventSystems_ExecuteEvents_Execute<ISubmitHandler>__;
						}
						UnityEngine_EventSystems_ExecuteEvents__Execute<object> (target,eventData,functor,(MethodInfo_8F9880 *)method_00);
						goto LAB_1805e832d;
					}
	LAB_1805e82ce:
					pSVar6 = this->playerIds;
					uVar7 = uVar7 + 1;
					lVar8 = lVar8 + 4;
				} while (pSVar6 != (System_Int32_array *)0x0);
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x5E5220 Offset: 0x5E4620 VA: 0x1805E5220
	private Vector2 GetRawMoveVector()
	{
		// Ghidra: UnityEngine_Vector2_o Rewired_Integration_UnityUI_RewiredStandaloneInputModule__GetRawMoveVector(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		int32_t iVar1;
		code *pcVar2;
		UnityEngine_Vector2_Fields UVar3;
		bool bVar4;
		char cVar5;
		System_Int32_array *pSVar6;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *__this_01;
		UnityEngine_Vector2_o UVar7;
		uint uVar8;
		longlong lVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		float fVar13;

		if (DAT_183442c83 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c83 = '\x01';
		}
		if (this->recompiling != false) {
			if (DAT_183441d87 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d87 = '\x01';
			}
			return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
		}
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		pSVar6 = this->playerIds;
		uVar8 = 0;
		fVar13 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
		fVar12 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
		if (pSVar6 != (System_Int32_array *)0x0) {
			lVar9 = 0x20;
			do {
				if (*(int *)&pSVar6->max_length <= (int)uVar8) {
					UVar3.y = fVar12;
					UVar3.x = fVar13;
					return (UnityEngine_Vector2_o)UVar3;
				}
				__this_00 = Rewired_ReInput__get_players();
				pSVar6 = this->playerIds;
				if (pSVar6 == (System_Int32_array *)0x0) break;
				if (*(uint *)&pSVar6->max_length <= uVar8) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					UVar7.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
					return (UnityEngine_Vector2_o)UVar7.fields;
				}
				if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
				__this_01 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,*(int32_t *)((longlong)pSVar6->m_Items + lVar9 + -0x20));
				if ((__this_01 != (Rewired_Player_o *)0x0) && ((this->usePlayingPlayersOnly == false || (bVar4 = Rewired_Player__get_isPlaying(__this_01), bVar4)))) {
					iVar1 = this->horizontalActionId;
					if (iVar1 < 0) {
						fVar10 = 0.0;
					}
					else {
						fVar10 = Rewired_Player__GetAxis(__this_01,iVar1);
					}
					iVar1 = this->verticalActionId;
					if (iVar1 < 0) {
						fVar11 = 0.0;
					}
					else {
						fVar11 = Rewired_Player__GetAxis(__this_01,iVar1);
					}
					cVar5 = FUN_1803d3b90(fVar10,0);
					if (cVar5 != '\0') {
						fVar10 = 0.0;
					}
					cVar5 = FUN_1803d3b90(fVar11,0);
					if (cVar5 != '\0') {
						fVar11 = 0.0;
					}
					iVar1 = this->horizontalActionId;
					if (this->moveOneElementPerAxisPress == false) {
						if (((-1 < iVar1) && (bVar4 = Rewired_Player__GetButton(__this_01,iVar1), bVar4)) && (0.0 < fVar10)) {
							fVar13 = fVar13 + 1.0;
						}
						iVar1 = this->horizontalActionId;
						if (((-1 < iVar1) && (bVar4 = Rewired_Player__GetNegativeButton(__this_01,iVar1), bVar4)) && (fVar10 < 0.0)) {
							fVar13 = fVar13 - 1.0;
						}
						iVar1 = this->verticalActionId;
						if (((-1 < iVar1) && (bVar4 = Rewired_Player__GetButton(__this_01,iVar1), bVar4)) && (0.0 < fVar11)) {
							fVar12 = fVar12 + 1.0;
						}
						iVar1 = this->verticalActionId;
						if (-1 < iVar1) {
							bVar4 = Rewired_Player__GetNegativeButton(__this_01,iVar1);
	LAB_1805e54ea:
							if ((bVar4 != false) && (fVar11 < 0.0)) {
								fVar12 = fVar12 - 1.0;
							}
						}
					}
					else {
						if (((-1 < iVar1) && (bVar4 = Rewired_Player__GetButtonDown(__this_01,iVar1), bVar4)) && (0.0 < fVar10)) {
							fVar13 = fVar13 + 1.0;
						}
						iVar1 = this->horizontalActionId;
						if (((-1 < iVar1) && (bVar4 = Rewired_Player__GetNegativeButtonDown(__this_01,iVar1),bVar4)) && (fVar10 < 0.0)) {
							fVar13 = fVar13 - 1.0;
						}
						iVar1 = this->verticalActionId;
						if (((-1 < iVar1) && (bVar4 = Rewired_Player__GetButtonDown(__this_01,iVar1), bVar4)) && (0.0 < fVar11)) {
							fVar12 = fVar12 + 1.0;
						}
						iVar1 = this->verticalActionId;
						if (-1 < iVar1) {
							bVar4 = Rewired_Player__GetNegativeButtonDown(__this_01,iVar1);
							goto LAB_1805e54ea;
						}
					}
				}
				pSVar6 = this->playerIds;
				uVar8 = uVar8 + 1;
				lVar9 = lVar9 + 4;
			} while (pSVar6 != (System_Int32_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		UVar7.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
		return (UnityEngine_Vector2_o)UVar7.fields;
	}

	// RVA: 0x5E7DB0 Offset: 0x5E71B0 VA: 0x1805E7DB0
	private bool SendMoveEventToSelectedObject()
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SendMoveEventToSelectedObject(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		int iVar2;
		UnityEngine_EventSystems_EventSystem_o *pUVar3;
		UnityEngine_GameObject_o *target;
		code *pcVar4;
		bool bVar5;
		float fVar6;
		float fVar7;
		char cVar8;
		undefined uVar9;
		Rewired_ReInput_TimeHelper_o *__this_00;
		UnityEngine_EventSystems_BaseEventData_o *eventData;
		bool bVar10;
		float fVar11;
		double dVar12;
		float fVar13;
		bool abStackX_8 [16];
		bool abStackX_18 [8];
		UnityEngine_Vector2_Fields UStackX_20;

		if (DAT_183442c84 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IMoveHandler>__);
			FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c84 = '\x01';
		}
		abStackX_8[0] = false;
		abStackX_18[0] = false;
		if (this->recompiling != false) {
			return false;
		}
		__this_00 = Rewired_ReInput__get_time();
		if (__this_00 != (Rewired_ReInput_TimeHelper_o *)0x0) {
			dVar12 = Rewired_ReInput_TimeHelper__get_unscaledTime(__this_00);
			UStackX_20 = (UnityEngine_Vector2_Fields) Rewired_Integration_UnityUI_RewiredStandaloneInputModule__GetRawMoveVector(this);
			fVar6 = UStackX_20.x;
			cVar8 = FUN_1803d3b90((ulonglong)UStackX_20 & 0xffffffff,0,0);
			fVar7 = UStackX_20.y;
			if ((cVar8 != '\0') && (cVar8 = FUN_1803d3b90(UStackX_20.y,0,0), cVar8 != '\0')) {
				this->m_ConsecutiveMoveCount = 0;
				return false;
			}
			fVar13 = fVar7 * this->m_LastMoveVector.y + fVar6 * this->m_LastMoveVector.x;
			Rewired_Integration_UnityUI_RewiredStandaloneInputModule__CheckButtonOrKeyMovement(this,abStackX_8,abStackX_18);
			bVar5 = abStackX_18[0];
			eventData = (UnityEngine_EventSystems_BaseEventData_o *)0x0;
			bVar10 = (abStackX_18[0] | abStackX_8[0]) != 0;
			if ((abStackX_18[0] | abStackX_8[0]) != 0) {
				eventData = (UnityEngine_EventSystems_BaseEventData_o *)this->GetAxisEventData(fVar6,fVar7,0) /*virtual slot 18*/;
				if (eventData == (UnityEngine_EventSystems_BaseEventData_o *)0x0) goto LAB_1805e8134;
				iVar2 = *(int *)&eventData[1].monitor;
				bVar10 = true;
				if (((iVar2 == 1 || iVar2 == 3) & bVar5) == 0) {
					bVar10 = (bool)(abStackX_8[0] & (iVar2 == 0 || iVar2 == 2));
				}
			}
			if (bVar10 == false) {
				fVar11 = this->m_RepeatDelay;
				if (((fVar11 <= 0.0) || (fVar13 <= 0.0)) || (this->m_ConsecutiveMoveCount != 1)) {
					fVar11 = 1.0 / this->m_InputActionsPerSecond;
				}
				if (dVar12 <= (double)fVar11 + this->m_PrevActionTime) {
					return false;
				}
			}
			if ((eventData != (UnityEngine_EventSystems_BaseEventData_o *)0x0) || (eventData = (UnityEngine_EventSystems_BaseEventData_o *)this->GetAxisEventData(fVar6,fVar7,0) /*virtual slot 18*/,eventData != (UnityEngine_EventSystems_BaseEventData_o *)0x0)) {
				if (*(int *)&eventData[1].monitor == 4) {
					this->m_ConsecutiveMoveCount = 0;
				}
				else {
					pUVar3 = this->super.super.m_EventSystem;
					if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1805e8134;
					target = pUVar3->m_CurrentSelected;
					if (DAT_183442ce8 == '\0') {
						FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
						DAT_183442ce8 = '\x01';
					}
					UnityEngine_EventSystems_ExecuteEvents__Execute<object> (target,eventData,(UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_MoveHandler,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IMoveHandler>__);
					if (fVar13 <= 0.0) {
						this->m_ConsecutiveMoveCount = 0;
					}
					if ((this->m_ConsecutiveMoveCount == 0) || ((bVar5 | abStackX_8[0]) == 0)) {
						piVar1 = &this->m_ConsecutiveMoveCount;
						*piVar1 = *piVar1 + 1;
					}
					this->m_PrevActionTime = dVar12;
					this->m_LastMoveVector.x = fVar6;
					this->m_LastMoveVector.y = fVar7;
				}
				uVar9 = eventData->get_used() /*virtual slot 6*/;
				return (bool)uVar9;
			}
		}
	LAB_1805e8134:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar9 = (*pcVar4)();
		return (bool)uVar9;
	}

	// RVA: 0x5E4AA0 Offset: 0x5E3EA0 VA: 0x1805E4AA0
	private void CheckButtonOrKeyMovement(out bool downHorizontal, out bool downVertical)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__CheckButtonOrKeyMovement(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, bool *downHorizontal, bool *downVertical, MethodInfo *method)
		int32_t iVar1;
		code *pcVar2;
		bool bVar3;
		bool bVar4;
		System_Int32_array *pSVar5;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *__this_01;
		uint uVar6;
		longlong lVar7;

		if (DAT_183442c85 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c85 = '\x01';
		}
		*downHorizontal = false;
		uVar6 = 0;
		*downVertical = false;
		pSVar5 = this->playerIds;
		if (pSVar5 != (System_Int32_array *)0x0) {
			lVar7 = 0x20;
			do {
				if (*(int *)&pSVar5->max_length <= (int)uVar6) {
					return;
				}
				__this_00 = Rewired_ReInput__get_players();
				pSVar5 = this->playerIds;
				if (pSVar5 == (System_Int32_array *)0x0) break;
				if (*(uint *)&pSVar5->max_length <= uVar6) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
				__this_01 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,*(int32_t *)((longlong)pSVar5->m_Items + lVar7 + -0x20));
				if ((__this_01 != (Rewired_Player_o *)0x0) && ((this->usePlayingPlayersOnly == false || (bVar3 = Rewired_Player__get_isPlaying(__this_01), bVar3)))) {
					iVar1 = this->horizontalActionId;
					bVar3 = *downHorizontal;
					if ((iVar1 < 0) || (bVar4 = Rewired_Player__GetButtonDown(__this_01,iVar1), !bVar4)) {
						iVar1 = this->horizontalActionId;
						if (iVar1 < 0) {
							bVar4 = false;
						}
						else {
							bVar4 = Rewired_Player__GetNegativeButtonDown(__this_01,iVar1);
						}
					}
					else {
						bVar4 = true;
					}
					*downHorizontal = (bool)(bVar3 | bVar4);
					iVar1 = this->verticalActionId;
					bVar3 = *downVertical;
					if ((iVar1 < 0) || (bVar4 = Rewired_Player__GetButtonDown(__this_01,iVar1), !bVar4)) {
						iVar1 = this->verticalActionId;
						if (iVar1 < 0) {
							bVar4 = false;
						}
						else {
							bVar4 = Rewired_Player__GetNegativeButtonDown(__this_01,iVar1);
						}
					}
					else {
						bVar4 = true;
					}
					*downVertical = (bool)(bVar3 | bVar4);
				}
				pSVar5 = this->playerIds;
				uVar6 = uVar6 + 1;
				lVar7 = lVar7 + 4;
			} while (pSVar5 != (System_Int32_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5E60D0 Offset: 0x5E54D0 VA: 0x1805E60D0
	private void ProcessMouseEvents()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessMouseEvents(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		System_Int32_array *pSVar4;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *__this_01;
		int32_t pointerIndex;
		uint uVar5;
		longlong lVar6;

		if (DAT_183442c86 == '\0') {
			FUN_1802b54c0();
			DAT_183442c86 = '\x01';
		}
		pSVar4 = this->playerIds;
		uVar5 = 0;
		if (pSVar4 != (System_Int32_array *)0x0) {
			lVar6 = 0x20;
			do {
				if (*(int *)&pSVar4->max_length <= (int)uVar5) {
					return;
				}
				__this_00 = Rewired_ReInput__get_players();
				pSVar4 = this->playerIds;
				if (pSVar4 == (System_Int32_array *)0x0) break;
				if (*(uint *)&pSVar4->max_length <= uVar5) {
	LAB_1805e6222:
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
				__this_01 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,*(int32_t *)((longlong)pSVar4->m_Items + lVar6 + -0x20));
				if ((__this_01 != (Rewired_Player_o *)0x0) && ((this->usePlayingPlayersOnly == false || (bVar2 = Rewired_Player__get_isPlaying(__this_01), bVar2)))) {
					pSVar4 = this->playerIds;
					if (pSVar4 == (System_Int32_array *)0x0) break;
					if (*(uint *)&pSVar4->max_length <= uVar5) goto LAB_1805e6222;
					iVar3 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSourceCount((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this,*(int32_t *)((longlong)pSVar4->m_Items + lVar6 + -0x20));
					pointerIndex = 0;
					if (0 < iVar3) {
						do {
							pSVar4 = this->playerIds;
							if (pSVar4 == (System_Int32_array *)0x0) goto LAB_1805e621c;
							if (*(uint *)&pSVar4->max_length <= uVar5) goto LAB_1805e6222;
							Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessMouseEvent(this,*(int32_t *)((longlong)pSVar4->m_Items + lVar6 + -0x20),pointerIndex);
							pointerIndex = pointerIndex + 1;
						} while (pointerIndex < iVar3);
					}
				}
				pSVar4 = this->playerIds;
				uVar5 = uVar5 + 1;
				lVar6 = lVar6 + 4;
			} while (pSVar4 != (System_Int32_array *)0x0);
		}
	LAB_1805e621c:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5E5CD0 Offset: 0x5E50D0 VA: 0x1805E5CD0
	private void ProcessMouseEvent(int playerId, int pointerIndex)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessMouseEvent(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, int32_t playerId, int32_t pointerIndex, MethodInfo *method)
		float fVar1;
		float fVar2;
		ushort uVar3;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *data;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *pRVar4;
		Rewired_UI_IMouseInputSource_c *pRVar5;
		Il2CppRuntimeInterfaceOffsetPair *pIVar6;
		Rewired_Integration_UnityUI_PlayerPointerEventData_o *pRVar7;
		code *pcVar8;
		char cVar9;
		int iVar10;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *__this_00;
		Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *pRVar11;
		Rewired_UI_IMouseInputSource_o *pRVar12;
		VirtualInvokeData *pVVar13;
		UnityEngine_GameObject_o *pUVar14;
		ushort uVar15;
		int button;

		if (DAT_183442c87 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IScrollHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IScrollHandler>__);
			FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
			FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
			DAT_183442c87 = '\x01';
		}
		__this_00 = (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *)(*(this->klass->vtable)._30_GetMousePointerEventData.methodPtr)(this);
		if (__this_00 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState_o *)0x0) {
			return;
		}
		pRVar11 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState(__this_00,0);
		if (pRVar11 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0) {
			data = pRVar11->m_EventData;
			Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessMousePress(this,data);
			if (data != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0) {
				this->ProcessMove(data->buttonData) /*virtual slot 31*/;
				(*(this->klass->vtable)._32_ProcessDrag.methodPtr)(this,data->buttonData);
				pRVar11 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState(__this_00,1);
				if (pRVar11 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0) {
					Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessMousePress(this,pRVar11->m_EventData);
					pRVar11 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState(__this_00,1);
					if ((pRVar11 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0) && (pRVar4 = pRVar11->m_EventData,pRVar4 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0)) {
						(*(this->klass->vtable)._32_ProcessDrag.methodPtr)(this,pRVar4->buttonData);
						pRVar11 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState(__this_00,2);
						if (pRVar11 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0) {
							Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessMousePress(this,pRVar11->m_EventData);
							pRVar11 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState(__this_00,2);
							if ((pRVar11 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0) && (pRVar4 = pRVar11->m_EventData,pRVar4 != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0)) {
								this->ProcessDrag(pRVar4->buttonData) /*virtual slot 32*/;
								pRVar12 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this,playerId,pointerIndex);
								if (pRVar12 == (Rewired_UI_IMouseInputSource_o *)0x0) {
									return;
								}
								button = 3;
								do {
									pRVar5 = pRVar12->klass;
									uVar15 = 0;
									uVar3._0_1_ = (pRVar5->_2).rank;
									uVar3._1_1_ = (pRVar5->_2).minimumAlignment;
									if (uVar3 != 0) {
										pIVar6 = (pRVar5->_1).interfaceOffsets;
										do {
											if (pIVar6[uVar15].interfaceType == (Il2CppClass *)Rewired_UI_IMouseInputSource_TypeInfo) {
												pVVar13 = pRVar5->vtable + (pIVar6[uVar15].offset + 3);
												goto LAB_1805e5f19;
											}
											uVar15 = uVar15 + 1;
										} while (uVar15 < uVar3);
									}
									pVVar13 = (VirtualInvokeData *)FUN_1802b2550(pRVar12,Rewired_UI_IMouseInputSource_TypeInfo,3);
	LAB_1805e5f19:
									iVar10 = (*pVVar13->methodPtr)(pRVar12,pVVar13->method);
									if (iVar10 <= button) {
										pRVar7 = data->buttonData;
										if (pRVar7 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
											fVar1 = pRVar7->super._scrollDelta_k__BackingField.x;
											fVar2 = pRVar7->super._scrollDelta_k__BackingField.y;
											cVar9 = FUN_1803d3b90(fVar2 * fVar2 + fVar1 * fVar1,0,0);
											if (cVar9 != '\0') {
												return;
											}
											pRVar7 = data->buttonData;
											if (pRVar7 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0) {
												pUVar14 = pRVar7->super._pointerCurrentRaycast_k__BackingField.m_GameObject;
												pUVar14 = UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object> (pUVar14,(MethodInfo_8F9D30 *)

																										Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IScrollHandler>__);
												pRVar7 = data->buttonData;
												if (DAT_183442ce9 == '\0') {
													FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
													DAT_183442ce9 = '\x01';
												}
												UnityEngine_EventSystems_ExecuteEvents__ExecuteHierarchy<object> (pUVar14,(UnityEngine_EventSystems_BaseEventData_o *)pRVar7,(UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_ScrollHandler,(MethodInfo_8F92F0 *)Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IScrollHandler>__);
												return;
											}
										}
										break;
									}
									pRVar11 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState(__this_00,button);
									if (pRVar11 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0) break;
									Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessMousePress(this,pRVar11->m_EventData);
									pRVar11 = Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseState__GetButtonState(__this_00,button);
									if ((pRVar11 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_ButtonState_o *)0x0) || (pRVar4 = pRVar11->m_EventData,pRVar4 == (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0)) break;
									this->ProcessDrag(pRVar4->buttonData) /*virtual slot 32*/;
									button = button + 1;
								} while( true );
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x5E83B0 Offset: 0x5E77B0 VA: 0x1805E83B0
	private bool SendUpdateEventToSelectedObject()
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SendUpdateEventToSelectedObject(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		UnityEngine_EventSystems_EventSystem_o *pUVar1;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *target;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		UnityEngine_EventSystems_BaseEventData_o *eventData;

		if (DAT_183442c88 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IUpdateSelectedHandler>__);
			FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442c88 = '\x01';
		}
		pUVar1 = this->super.super.m_EventSystem;
		if (pUVar1 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
			x = (UnityEngine_Object_o *)pUVar1->m_CurrentSelected;
			bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				return false;
			}
			eventData = (UnityEngine_EventSystems_BaseEventData_o *)this->GetBaseEventData() /*virtual slot 19*/;
			pUVar1 = this->super.super.m_EventSystem;
			if (pUVar1 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
				target = pUVar1->m_CurrentSelected;
				if (DAT_183442cea == '\0') {
					FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
					DAT_183442cea = '\x01';
				}
				UnityEngine_EventSystems_ExecuteEvents__Execute<object> (target,eventData,(UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_UpdateSelectedHandler,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IUpdateSelectedHandler>__);
				if (eventData != (UnityEngine_EventSystems_BaseEventData_o *)0x0) {
					/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
					uVar4 = eventData->get_used() /*virtual slot 6*/;
					return (bool)uVar4;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x5E6230 Offset: 0x5E5630 VA: 0x1805E6230
	private void ProcessMousePress(RewiredPointerInputModule.MouseButtonEventData data)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ProcessMousePress(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *data, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		float fVar2;
		float fVar3;
		Rewired_Integration_UnityUI_PlayerPointerEventData_o *__this_00;
		UnityEngine_Object_o *x;
		code *pcVar4;
		double dVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		int32_t iVar11;
		undefined4 uVar12;
		undefined4 uVar13;
		undefined4 uVar14;
		undefined4 uVar15;
		int32_t iVar16;
		int32_t iVar17;
		int32_t iVar18;
		int32_t iVar19;
		bool bVar20;
		Rewired_UI_IMouseInputSource_o *pRVar21;
		UnityEngine_Object_o *pUVar22;
		Rewired_ReInput_TimeHelper_o *__this_01;
		UnityEngine_GameObject_o *pUVar23;
		UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *pUVar24;
		UnityEngine_Object_o *pUVar25;

		if (DAT_183442c89 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IDropHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerDownHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IEndDragHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IInitializePotentialDragHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerClickHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerUpHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IDragHandler>__);
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IPointerClickHandler>__);
			FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c89 = '\x01';
		}
		if ((data != (Rewired_Integration_UnityUI_RewiredPointerInputModule_MouseButtonEventData_o *)0x0) && (__this_00 = data->buttonData,__this_00 != (Rewired_Integration_UnityUI_PlayerPointerEventData_o *)0x0)) {
			pRVar21 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this,__this_00->_playerId_k__BackingField,__this_00->_inputSourceIndex_k__BackingField);
			if (pRVar21 != (Rewired_UI_IMouseInputSource_o *)0x0) {
				x = (UnityEngine_Object_o *)__this_00->super._pointerCurrentRaycast_k__BackingField.m_GameObject;
				if ((data->buttonState == 0) || (data->buttonState == 2)) {
					__this_00->super._eligibleForClick_k__BackingField = true;
					if (DAT_183441d87 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
						DAT_183441d87 = '\x01';
					}
					fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
					fVar3 = __this_00->super._position_k__BackingField.x;
					__this_00->super._delta_k__BackingField.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
					uVar12 = *(undefined4 *)&__this_00->super._pointerCurrentRaycast_k__BackingField.m_GameObject;
					uVar13 = *(undefined4 *)((longlong) &__this_00->super._pointerCurrentRaycast_k__BackingField.m_GameObject + 4);
					uVar14 = *(undefined4 *)&__this_00->super._pointerCurrentRaycast_k__BackingField.module;
					uVar15 = *(undefined4 *)((longlong) &__this_00->super._pointerCurrentRaycast_k__BackingField.module + 4);
					__this_00->super._pressPosition_k__BackingField.x = fVar3;
					fVar3 = __this_00->super._position_k__BackingField.y;
					*(undefined4 *)&__this_00->super._pointerPressRaycast_k__BackingField.m_GameObject = uVar12;
					*(undefined4 *)((longlong) &__this_00->super._pointerPressRaycast_k__BackingField.m_GameObject + 4) = uVar13;
					*(undefined4 *)&__this_00->super._pointerPressRaycast_k__BackingField.module = uVar14;
					*(undefined4 *)((longlong)&__this_00->super._pointerPressRaycast_k__BackingField.module + 4) = uVar15;
					__this_00->super._useDragThreshold_k__BackingField = true;
					__this_00->super._dragging_k__BackingField = false;
					iVar11 = __this_00->super._pointerCurrentRaycast_k__BackingField.sortingGroupOrder;
					iVar16 = __this_00->super._pointerCurrentRaycast_k__BackingField.sortingLayer;
					iVar17 = __this_00->super._pointerCurrentRaycast_k__BackingField.sortingOrder;
					fVar8 = __this_00->super._pointerCurrentRaycast_k__BackingField.worldPosition.x;
					__this_00->super._pressPosition_k__BackingField.y = fVar3;
					__this_00->super._delta_k__BackingField.y = fVar2;
					fVar2 = __this_00->super._pointerCurrentRaycast_k__BackingField.index;
					iVar18 = __this_00->super._pointerCurrentRaycast_k__BackingField.depth;
					iVar19 = __this_00->super._pointerCurrentRaycast_k__BackingField.sortingGroupID;
					__this_00->super._pointerPressRaycast_k__BackingField.distance = __this_00->super._pointerCurrentRaycast_k__BackingField.distance;
					__this_00->super._pointerPressRaycast_k__BackingField.index = fVar2;
					__this_00->super._pointerPressRaycast_k__BackingField.depth = iVar18;
					__this_00->super._pointerPressRaycast_k__BackingField.sortingGroupID = iVar19;
					fVar2 = __this_00->super._pointerCurrentRaycast_k__BackingField.worldPosition.y;
					fVar3 = __this_00->super._pointerCurrentRaycast_k__BackingField.worldPosition.z;
					fVar6 = __this_00->super._pointerCurrentRaycast_k__BackingField.worldNormal.x;
					fVar7 = __this_00->super._pointerCurrentRaycast_k__BackingField.worldNormal.y;
					__this_00->super._pointerPressRaycast_k__BackingField.sortingGroupOrder = iVar11;
					__this_00->super._pointerPressRaycast_k__BackingField.sortingLayer = iVar16;
					__this_00->super._pointerPressRaycast_k__BackingField.sortingOrder = iVar17;
					__this_00->super._pointerPressRaycast_k__BackingField.worldPosition.x = fVar8;
					fVar8 = __this_00->super._pointerCurrentRaycast_k__BackingField.worldNormal.z;
					fVar9 = __this_00->super._pointerCurrentRaycast_k__BackingField.screenPosition.x;
					fVar10 = __this_00->super._pointerCurrentRaycast_k__BackingField.screenPosition.y;
					iVar11 = __this_00->super._pointerCurrentRaycast_k__BackingField.displayIndex;
					__this_00->super._pointerPressRaycast_k__BackingField.worldPosition.y = fVar2;
					__this_00->super._pointerPressRaycast_k__BackingField.worldPosition.z = fVar3;
					__this_00->super._pointerPressRaycast_k__BackingField.worldNormal.x = fVar6;
					__this_00->super._pointerPressRaycast_k__BackingField.worldNormal.y = fVar7;
					__this_00->super._pointerPressRaycast_k__BackingField.worldNormal.z = fVar8;
					__this_00->super._pointerPressRaycast_k__BackingField.screenPosition.x = fVar9;
					__this_00->super._pointerPressRaycast_k__BackingField.screenPosition.y = fVar10;
					__this_00->super._pointerPressRaycast_k__BackingField.displayIndex = iVar11;
					thunk_FUN_180331db0(&__this_00->super._pointerPressRaycast_k__BackingField,0);
					Rewired_Integration_UnityUI_RewiredStandaloneInputModule__HandleMouseTouchDeselectionOnSelectionChanged(this,(UnityEngine_GameObject_o *)x,(UnityEngine_EventSystems_BaseEventData_o *)__this_00);
					if (DAT_183442ce0 == '\0') {
						FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
						DAT_183442ce0 = '\x01';
					}
					pUVar22 = (UnityEngine_Object_o *)UnityEngine_EventSystems_ExecuteEvents__ExecuteHierarchy<object> ((UnityEngine_GameObject_o *)x,(UnityEngine_EventSystems_BaseEventData_o *)__this_00,(UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_PointerDownHandler,(MethodInfo_8F92F0 *)Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IPointerDownHandler>__);
					bVar20 = UnityEngine_Object__op_Equality(pUVar22,(UnityEngine_Object_o *)0x0);
					if (bVar20) {
						pUVar22 = (UnityEngine_Object_o *)UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object> ((UnityEngine_GameObject_o *)x,(MethodInfo_8F9D30 *)Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IPointerClickHandler>__);
					}
					__this_01 = Rewired_ReInput__get_time();
					if (__this_01 == (Rewired_ReInput_TimeHelper_o *)0x0) goto LAB_1805e68b0;
					dVar5 = Rewired_ReInput_TimeHelper__get_unscaledTime(__this_01);
					pUVar25 = (UnityEngine_Object_o *)__this_00->super._lastPress_k__BackingField;
					bVar20 = UnityEngine_Object__op_Equality(pUVar22,pUVar25);
					if (bVar20) {
						if (dVar5 - (double)__this_00->super._clickTime_k__BackingField < 0.300000011920929) {
							piVar1 = &__this_00->super._clickCount_k__BackingField;
							*piVar1 = *piVar1 + 1;
						}
						else {
							__this_00->super._clickCount_k__BackingField = 1;
						}
						__this_00->super._clickTime_k__BackingField = (float)dVar5;
					}
					else {
						__this_00->super._clickCount_k__BackingField = 1;
					}
					UnityEngine_EventSystems_PointerEventData__set_pointerPress((UnityEngine_EventSystems_PointerEventData_o *)__this_00,(UnityEngine_GameObject_o *)pUVar22);
					__this_00->super._rawPointerPress_k__BackingField = (UnityEngine_GameObject_o *)x;
					thunk_FUN_180331db0(&__this_00->super._rawPointerPress_k__BackingField,x);
					__this_00->super._clickTime_k__BackingField = (float)dVar5;
					pUVar23 = UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object> ((UnityEngine_GameObject_o *)x,(MethodInfo_8F9D30 *)Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IDragHandler>__);
					__this_00->super._pointerDrag_k__BackingField = pUVar23;
					thunk_FUN_180331db0(&__this_00->super._pointerDrag_k__BackingField);
					pUVar22 = (UnityEngine_Object_o *)__this_00->super._pointerDrag_k__BackingField;
					bVar20 = UnityEngine_Object__op_Inequality(pUVar22,(UnityEngine_Object_o *)0x0);
					if (bVar20) {
						pUVar23 = __this_00->super._pointerDrag_k__BackingField;
						pUVar24 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da860(0);
						UnityEngine_EventSystems_ExecuteEvents__Execute<object> (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)__this_00,pUVar24,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IInitializePotentialDragHandler>__);
					}
				}
				if ((data->buttonState == 1) || (data->buttonState == 2)) {
					pUVar23 = __this_00->super.m_PointerPress;
					if (DAT_183442cde == '\0') {
						FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
						DAT_183442cde = '\x01';
					}
					UnityEngine_EventSystems_ExecuteEvents__Execute<object> (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)__this_00,(UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)UnityEngine_EventSystems_ExecuteEvents_TypeInfo->static_fields->s_PointerUpHandler,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerUpHandler>__);
					pUVar25 = (UnityEngine_Object_o *)UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object> ((UnityEngine_GameObject_o *)x,(MethodInfo_8F9D30 *)Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<IPointerClickHandler>__);
					pUVar22 = (UnityEngine_Object_o *)__this_00->super.m_PointerPress;
					bVar20 = UnityEngine_Object__op_Equality(pUVar22,pUVar25);
					if ((bVar20) && (__this_00->super._eligibleForClick_k__BackingField != false)) {
						pUVar23 = __this_00->super.m_PointerPress;
						pUVar24 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da8b0(0);
						UnityEngine_EventSystems_ExecuteEvents__Execute<object> (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)__this_00,pUVar24,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IPointerClickHandler>__);
					}
					else {
						pUVar22 = (UnityEngine_Object_o *)__this_00->super._pointerDrag_k__BackingField;
						bVar20 = UnityEngine_Object__op_Inequality(pUVar22,(UnityEngine_Object_o *)0x0);
						if ((bVar20) && (__this_00->super._dragging_k__BackingField != false)) {
							pUVar24 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da7c0(0);
							UnityEngine_EventSystems_ExecuteEvents__ExecuteHierarchy<object> ((UnityEngine_GameObject_o *)x,(UnityEngine_EventSystems_BaseEventData_o *)__this_00,pUVar24,(MethodInfo_8F92F0 *)Method_UnityEngine_EventSystems_ExecuteEvents_ExecuteHierarchy<IDropHandler>__);
						}
					}
					__this_00->super._eligibleForClick_k__BackingField = false;
					UnityEngine_EventSystems_PointerEventData__set_pointerPress((UnityEngine_EventSystems_PointerEventData_o *)__this_00,(UnityEngine_GameObject_o *)0x0);
					__this_00->super._rawPointerPress_k__BackingField = (UnityEngine_GameObject_o *)0x0;
					thunk_FUN_180331db0(&__this_00->super._rawPointerPress_k__BackingField);
					pUVar22 = (UnityEngine_Object_o *)__this_00->super._pointerDrag_k__BackingField;
					bVar20 = UnityEngine_Object__op_Inequality(pUVar22,(UnityEngine_Object_o *)0x0);
					if ((bVar20) && (__this_00->super._dragging_k__BackingField != false)) {
						pUVar23 = __this_00->super._pointerDrag_k__BackingField;
						pUVar24 = (UnityEngine_EventSystems_ExecuteEvents_EventFunction_T__o *)FUN_1805da810(0);
						UnityEngine_EventSystems_ExecuteEvents__Execute<object> (pUVar23,(UnityEngine_EventSystems_BaseEventData_o *)__this_00,pUVar24,(MethodInfo_8F9880 *)Method_UnityEngine_EventSystems_ExecuteEvents_Execute<IEndDragHandler>__);
					}
					__this_00->super._dragging_k__BackingField = false;
					__this_00->super._pointerDrag_k__BackingField = (UnityEngine_GameObject_o *)0x0;
					thunk_FUN_180331db0(&__this_00->super._pointerDrag_k__BackingField,0);
					pUVar22 = (UnityEngine_Object_o *)__this_00->super._pointerEnter_k__BackingField;
					bVar20 = UnityEngine_Object__op_Inequality(x,pUVar22);
					if (bVar20) {
						UnityEngine_EventSystems_BaseInputModule__HandlePointerExitAndEnter((UnityEngine_EventSystems_BaseInputModule_o *)this,(UnityEngine_EventSystems_PointerEventData_o *)__this_00,(UnityEngine_GameObject_o *)0x0);
						UnityEngine_EventSystems_BaseInputModule__HandlePointerExitAndEnter((UnityEngine_EventSystems_BaseInputModule_o *)this,(UnityEngine_EventSystems_PointerEventData_o *)__this_00,(UnityEngine_GameObject_o *)x);
					}
				}
			}
			return;
		}
	LAB_1805e68b0:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x5E55C0 Offset: 0x5E49C0 VA: 0x1805E55C0
	private void HandleMouseTouchDeselectionOnSelectionChanged(GameObject currentOverGo, BaseEventData pointerEvent)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__HandleMouseTouchDeselectionOnSelectionChanged(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, UnityEngine_GameObject_o *currentOverGo, UnityEngine_EventSystems_BaseEventData_o *pointerEvent, MethodInfo *method)
		UnityEngine_EventSystems_EventSystem_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *x;
		UnityEngine_Object_o *pUVar4;

		if (DAT_183442c8a == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<ISelectHandler>__);
			FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442c8a = '\x01';
		}
		if ((this->m_deselectIfBackgroundClicked == false) || (this->m_deselectBeforeSelecting == false)) {
			x = (UnityEngine_Object_o *)UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object> (currentOverGo,(MethodInfo_8F9D30 *)Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<ISelectHandler>__);
			if (this->m_deselectIfBackgroundClicked == false) {
				if (this->m_deselectBeforeSelecting == false) {
					return;
				}
				bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				if (!bVar3) {
					return;
				}
				pUVar1 = this->super.super.m_EventSystem;
				if (pUVar1 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1805e57d3;
				pUVar4 = (UnityEngine_Object_o *)pUVar1->m_CurrentSelected;
			}
			else {
				pUVar1 = this->super.super.m_EventSystem;
				if (pUVar1 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1805e57d3;
				pUVar4 = (UnityEngine_Object_o *)pUVar1->m_CurrentSelected;
				bVar3 = UnityEngine_Object__op_Inequality(x,pUVar4);
				if (!bVar3) {
					return;
				}
				pUVar4 = (UnityEngine_Object_o *)0x0;
			}
		}
		else {
			if (DAT_183442c67 == '\0') {
				FUN_1802b54c0(&Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<ISelectHandler>__);
				FUN_1802b54c0(&UnityEngine_EventSystems_ExecuteEvents_TypeInfo);
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_183442c67 = '\x01';
			}
			x = (UnityEngine_Object_o *)UnityEngine_EventSystems_ExecuteEvents__GetEventHandler<object> (currentOverGo,(MethodInfo_8F9D30 *)Method_UnityEngine_EventSystems_ExecuteEvents_GetEventHandler<ISelectHandler>__);
			pUVar1 = this->super.super.m_EventSystem;
			if (pUVar1 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1805e57d3;
			pUVar4 = (UnityEngine_Object_o *)pUVar1->m_CurrentSelected;
		}
		bVar3 = UnityEngine_Object__op_Inequality(x,pUVar4);
		if (bVar3) {
			pUVar1 = this->super.super.m_EventSystem;
			if (pUVar1 == (UnityEngine_EventSystems_EventSystem_o *)0x0) {
	LAB_1805e57d3:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(pUVar1,(UnityEngine_GameObject_o *)0x0,pointerEvent);
		}
		return;
	}

	// RVA: 0x5E5B80 Offset: 0x5E4F80 VA: 0x1805E5B80
	private void OnApplicationFocus(bool hasFocus)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__OnApplicationFocus(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, bool hasFocus, MethodInfo *method)
		this->m_HasFocus = hasFocus;
		return;
	}

	// RVA: 0x5E98A0 Offset: 0x5E8CA0 VA: 0x1805E98A0
	private bool ShouldIgnoreEventsOnNoFocus()
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ShouldIgnoreEventsOnNoFocus(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		Rewired_ReInput_ConfigHelper_o *__this_00;

		if (DAT_183442c8b == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c8b = '\x01';
		}
		if (DAT_183442cdc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cdc = '\x01';
		}
		if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
			__this_00 = Rewired_ReInput__get_configuration();
			if (__this_00 != (Rewired_ReInput_ConfigHelper_o *)0x0) {
				bVar2 = Rewired_ReInput_ConfigHelper__get_ignoreInputWhenAppNotInFocus(__this_00);
				return bVar2;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			uVar3 = (*pcVar1)();
			return (bool)uVar3;
		}
		return true;
	}

	// RVA: 0x5E5B90 Offset: 0x5E4F90 VA: 0x1805E5B90 Slot: 8
	protected override void OnDestroy()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__OnDestroy(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		System_Action_o *pSVar1;

		if (DAT_183442c8c == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnEditorRecompile__);
			FUN_1802b54c0(&Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnRewiredInitialized__);
			FUN_1802b54c0(&Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnRewiredShutDown__);
			DAT_183442c8c = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		pSVar1 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
		System_Action___ctor__ICF34(pSVar1,(Il2CppObject *)this,(intptr_t) Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnRewiredInitialized__);
		Rewired_ReInput__remove_InitializedEvent(pSVar1);
		pSVar1 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
		System_Action___ctor__ICF34(pSVar1,(Il2CppObject *)this,(intptr_t) Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnRewiredShutDown__);
		Rewired_ReInput__remove_ShutDownEvent(pSVar1);
		pSVar1 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
		System_Action___ctor__ICF34(pSVar1,(Il2CppObject *)this,(intptr_t) Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnEditorRecompile__);
		Rewired_ReInput__remove_EditorRecompileEvent(pSVar1);
		return;
	}

	// RVA: 0x5E59B0 Offset: 0x5E4DB0 VA: 0x1805E59B0 Slot: 29
	protected override bool IsDefaultPlayer(int playerId)
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__IsDefaultPlayer(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, int32_t playerId, MethodInfo *method)
		System_Int32_array *pSVar1;
		Rewired_Player_ControllerHelper_o *__this_00;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		Rewired_ReInput_PlayerHelper_o *__this_01;
		Rewired_Player_o *__this_02;
		uint uVar5;
		int iVar6;
		longlong lVar7;

		if (DAT_183442c8d == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c8d = '\x01';
		}
		if (this->playerIds != (System_Int32_array *)0x0) {
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
				iVar6 = 0;
				do {
					uVar5 = 0;
					lVar7 = 0x20;
					while( true ) {
						pSVar1 = this->playerIds;
						if (pSVar1 == (System_Int32_array *)0x0) goto LAB_1805e5b65;
						if (*(int *)&pSVar1->max_length <= (int)uVar5) break;
						__this_01 = Rewired_ReInput__get_players();
						pSVar1 = this->playerIds;
						if (pSVar1 == (System_Int32_array *)0x0) goto LAB_1805e5b65;
						if (*(uint *)&pSVar1->max_length <= uVar5) goto LAB_1805e5b6b;
						if (__this_01 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805e5b65;
						__this_02 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_01,*(int32_t *)((longlong)pSVar1->m_Items + lVar7 + -0x20));
						if (__this_02 != (Rewired_Player_o *)0x0) {
							if (iVar6 < 1) {
								if (this->usePlayingPlayersOnly != false) {
									bVar3 = Rewired_Player__get_isPlaying(__this_02);
									if (!bVar3) goto LAB_1805e5b13;
									goto LAB_1805e5afa;
								}
	LAB_1805e5aff:
								__this_00 = __this_02->controllers;
								if (__this_00 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805e5b65;
								bVar3 = Rewired_Player_ControllerHelper__get_hasMouse(__this_00);
								if (!bVar3) goto LAB_1805e5b13;
							}
							else {
	LAB_1805e5afa:
								if (iVar6 < 2) goto LAB_1805e5aff;
							}
							pSVar1 = this->playerIds;
							if (pSVar1 != (System_Int32_array *)0x0) {
								if (uVar5 < *(uint *)&pSVar1->max_length) {
									return pSVar1->m_Items[(int)uVar5] == playerId;
								}
	LAB_1805e5b6b:
								FUN_1802b5700();
								pcVar2 = (code *)swi(3);
								uVar4 = (*pcVar2)();
								return (bool)uVar4;
							}
	LAB_1805e5b65:
							FUN_1802b5710();
							pcVar2 = (code *)swi(3);
							uVar4 = (*pcVar2)();
							return (bool)uVar4;
						}
	LAB_1805e5b13:
						uVar5 = uVar5 + 1;
						lVar7 = lVar7 + 4;
					}
					iVar6 = iVar6 + 1;
				} while (iVar6 < 3);
			}
		}
		return false;
	}

	// RVA: 0x5E57E0 Offset: 0x5E4BE0 VA: 0x1805E57E0
	private void InitializeRewired()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__InitializeRewired(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		System_Action_o *pSVar1;

		if (DAT_183442c8e == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnEditorRecompile__);
			FUN_1802b54c0(&Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnRewiredShutDown__);
			FUN_1802b54c0(&StringLiteral_7781/*"Rewired is not initialized! Are you missing a Rewired Input Manager in your scene?"*/);
			DAT_183442c8e = '\x01';
		}
		if (DAT_183442cdc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cdc = '\x01';
		}
		if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
			pSVar1 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(pSVar1,(Il2CppObject *)this,(intptr_t) Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnRewiredShutDown__);
			Rewired_ReInput__remove_ShutDownEvent(pSVar1);
			pSVar1 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(pSVar1,(Il2CppObject *)this,(intptr_t) Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnRewiredShutDown__);
			Rewired_ReInput__add_ShutDownEvent(pSVar1);
			pSVar1 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(pSVar1,(Il2CppObject *)this,(intptr_t) Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnEditorRecompile__);
			Rewired_ReInput__remove_EditorRecompileEvent(pSVar1);
			pSVar1 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(pSVar1,(Il2CppObject *)this,(intptr_t) Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_OnEditorRecompile__);
			Rewired_ReInput__add_EditorRecompileEvent(pSVar1);
			Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetupRewiredVars(this);
			return;
		}
		UnityEngine_Debug__LogError((Il2CppObject *)"Rewired is not initialized! Are you missing a Rewired Input Manager in your scene?");
		return;
	}

	// RVA: 0x5E8A00 Offset: 0x5E7E00 VA: 0x1805E8A00
	private void SetupRewiredVars()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetupRewiredVars(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		int32_t *piVar1;
		ushort uVar2;
		System_Collections_Generic_List_IMouseInputSource__o *pSVar3;
		System_Collections_Generic_IList_Player__c *pSVar4;
		Il2CppRuntimeInterfaceOffsetPair *pIVar5;
		code *pcVar6;
		bool bVar7;
		ushort uVar19;
		bool bVar8;
		bool bVar9;
		int32_t iVar10;
		undefined4 uVar11;
		System_Collections_Generic_List_object__o *__this_00;
		Rewired_ReInput_PlayerHelper_o *pRVar12;
		Rewired_Player_o *pRVar13;
		System_Object_array *pSVar14;
		System_Collections_Generic_List_PlayerMouse__o *pSVar15;
		Il2CppObject *object;
		System_Collections_Generic_IList_Player__o *pSVar16;
		System_Int32_array *pSVar17;
		VirtualInvokeData *pVVar18;
		ushort uVar20;
		uint uVar22;
		int iVar23;
		longlong lVar24;
		ulonglong uVar21;

		if (DAT_183442c8f == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Player>_TypeInfo);
			FUN_1802b54c0(&int___TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Insert__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_ToArray__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c8f = '\x01';
		}
		if (DAT_183442cdc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cdc = '\x01';
		}
		if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA == false) {
			return;
		}
		Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetUpRewiredActions(this);
		if (this->useAllRewiredGamePlayers == false) {
			pSVar17 = this->rewiredPlayerIds;
			bVar7 = false;
			bVar9 = false;
			if (pSVar17 != (System_Int32_array *)0x0) {
				__this_00 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
				System_Collections_Generic_List<object>___ctor(__this_00,*(int *)&pSVar17->max_length + 1,(MethodInfo_13511F0 *)Method_System_Collections_Generic_List<int>__ctor__);
				pSVar17 = this->rewiredPlayerIds;
				uVar22 = 0;
				if (pSVar17 != (System_Int32_array *)0x0) {
					lVar24 = 0x20;
					while ((int)uVar22 < *(int *)&pSVar17->max_length) {
						pRVar12 = Rewired_ReInput__get_players();
						pSVar17 = this->rewiredPlayerIds;
						if (pSVar17 == (System_Int32_array *)0x0) goto LAB_1805e9076;
						if (*(uint *)&pSVar17->max_length <= uVar22) {
	LAB_1805e907c:
							FUN_1802b5700();
							pcVar6 = (code *)swi(3);
							(*pcVar6)();
							return;
						}
						if (pRVar12 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805e9076;
						pRVar13 = Rewired_ReInput_PlayerHelper__GetPlayer(pRVar12,*(int32_t *)((longlong)pSVar17->m_Items + lVar24 + -0x20));
						if (pRVar13 != (Rewired_Player_o *)0x0) {
							iVar10 = Rewired_Player__get_id(pRVar13);
							if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805e9076;
							bVar8 = System_Collections_Generic_List<int>__Contains((System_Collections_Generic_List_int__o *)__this_00,iVar10,(MethodInfo_13B1510 *)Method_System_Collections_Generic_List<int>_Contains__);
							if (!bVar8) {
								Rewired_Player__get_id(pRVar13);
								FUN_1800034e0(__this_00);
								iVar10 = Rewired_Player__get_id(pRVar13);
								bVar9 = bVar7;
								if (iVar10 == 9999999) {
									bVar7 = true;
									bVar9 = true;
								}
							}
						}
						pSVar17 = this->rewiredPlayerIds;
						uVar22 = uVar22 + 1;
						lVar24 = lVar24 + 4;
						if (pSVar17 == (System_Int32_array *)0x0) goto LAB_1805e9076;
					}
					if ((this->useRewiredSystemPlayer == false) || (bVar9)) {
						if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805e9076;
					}
					else {
						pRVar12 = Rewired_ReInput__get_players();
						if (((pRVar12 == (Rewired_ReInput_PlayerHelper_o *)0x0) || (pRVar13 = Rewired_ReInput_PlayerHelper__GetSystemPlayer(pRVar12),pRVar13 == (Rewired_Player_o *)0x0)) || (iVar10 = Rewired_Player__get_id(pRVar13),__this_00 == (System_Collections_Generic_List_object__o *)0x0)) goto LAB_1805e9076;
						System_Collections_Generic_List<int>__Insert((System_Collections_Generic_List_int__o *)__this_00,0,iVar10,(MethodInfo_13B5BB0 *)Method_System_Collections_Generic_List<int>_Insert__);
					}
					pSVar14 = System_Collections_Generic_List<object>__ToArray(__this_00,(MethodInfo_1350FE0 *)Method_System_Collections_Generic_List<int>_ToArray__);
					this->playerIds = (System_Int32_array *)pSVar14;
					thunk_FUN_180331db0(&this->playerIds);
	LAB_1805e8cf1:
					iVar23 = 0;
					if (DAT_183442c90 == '\0') {
						FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>_get_Count__);
						FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>_get_Item__);
						FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
						FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<PlayerMouse>__);
						FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
						DAT_183442c90 = '\x01';
					}
					if (DAT_183442cdc == '\0') {
						FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
						DAT_183442cdc = '\x01';
					}
					if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA == false) {
						return;
					}
					if (DAT_183442c5a == '\0') {
						FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_Clear__);
						DAT_183442c5a = '\x01';
					}
					pSVar3 = this->super.m_MouseInputSourcesList;
					if (pSVar3 == (System_Collections_Generic_List_IMouseInputSource__o *)0x0) goto LAB_1805e9076;
					iVar10 = pSVar3->_size;
					piVar1 = &pSVar3->_version;
					*piVar1 = *piVar1 + 1;
					pSVar3->_size = 0;
					if (0 < iVar10) {
						System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar10);
					}
					pSVar15 = this->playerMice;
					if (pSVar15 == (System_Collections_Generic_List_PlayerMouse__o *)0x0) goto LAB_1805e9076;
					do {
						if (pSVar15->_size <= iVar23) {
							return;
						}
						pSVar15 = this->playerMice;
						if (pSVar15 == (System_Collections_Generic_List_PlayerMouse__o *)0x0) break;
						object = (Il2CppObject *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar15,iVar23,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PlayerMouse>_get_Item__);
						bVar9 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object> (object,(MethodInfo_A34EA0 *)Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<PlayerMouse>__);
						if (!bVar9) {
							Rewired_Integration_UnityUI_RewiredPointerInputModule__AddMouseInputSource((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this,(Rewired_UI_IMouseInputSource_o *)object);
						}
						pSVar15 = this->playerMice;
						iVar23 = iVar23 + 1;
					} while (pSVar15 != (System_Collections_Generic_List_PlayerMouse__o *)0x0);
				}
			}
		}
		else {
			if (this->useRewiredSystemPlayer == false) {
				pRVar12 = Rewired_ReInput__get_players();
				if (pRVar12 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805e9076;
				pSVar16 = Rewired_ReInput_PlayerHelper__get_Players(pRVar12);
			}
			else {
				pRVar12 = Rewired_ReInput__get_players();
				if (pRVar12 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805e9076;
				pSVar16 = Rewired_ReInput_PlayerHelper__get_AllPlayers(pRVar12);
			}
			if (pSVar16 != (System_Collections_Generic_IList_Player__o *)0x0) {
				uVar11 = FUN_180001de0(0,System_Collections_Generic_ICollection<Player>_TypeInfo,pSVar16);
				pSVar17 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,uVar11);
				this->playerIds = pSVar17;
				thunk_FUN_180331db0(&this->playerIds,pSVar17);
				lVar24 = 0x20;
				uVar22 = 0;
				do {
					pSVar4 = pSVar16->klass;
					uVar21 = 0;
					uVar2._0_1_ = (pSVar4->_2).rank;
					uVar2._1_1_ = (pSVar4->_2).minimumAlignment;
					uVar20 = 0;
					if (uVar2 != 0) {
						pIVar5 = (pSVar4->_1).interfaceOffsets;
						do {
							if (pIVar5[uVar21].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<Player>_TypeInfo) {
								pVVar18 = pSVar4->vtable + pIVar5[uVar21].offset;
								goto LAB_1805e8f76;
							}
							uVar19 = (short)uVar21 + 1;
							uVar21 = (ulonglong)uVar19;
						} while (uVar19 < uVar2);
					}
					pVVar18 = (VirtualInvokeData *)FUN_1802b2550(pSVar16,System_Collections_Generic_ICollection<Player>_TypeInfo,0);
	LAB_1805e8f76:
					iVar23 = (*pVVar18->methodPtr)(pSVar16);
					if (iVar23 <= (int)uVar22) goto LAB_1805e8cf1;
					pSVar4 = pSVar16->klass;
					pSVar17 = this->playerIds;
					uVar19._0_1_ = (pSVar4->_2).rank;
					uVar19._1_1_ = (pSVar4->_2).minimumAlignment;
					if (uVar19 != 0) {
						pIVar5 = (pSVar4->_1).interfaceOffsets;
						do {
							if (pIVar5[uVar20].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Player>_TypeInfo) {
								pVVar18 = pSVar4->vtable + pIVar5[uVar20].offset;
								goto LAB_1805e8fd5;
							}
							uVar20 = uVar20 + 1;
						} while (uVar20 < uVar19);
					}
					pVVar18 = (VirtualInvokeData *)FUN_1802b2550(pSVar16,System_Collections_Generic_IList<Player>_TypeInfo,0);
	LAB_1805e8fd5:
					pRVar13 = (Rewired_Player_o *)(*pVVar18->methodPtr)(pSVar16);
					if ((pRVar13 == (Rewired_Player_o *)0x0) || (iVar10 = Rewired_Player__get_id(pRVar13),pSVar17 == (System_Int32_array *)0x0)) break;
					if (*(uint *)&pSVar17->max_length <= uVar22) goto LAB_1805e907c;
					uVar22 = uVar22 + 1;
					*(int32_t *)((longlong)pSVar17->m_Items + lVar24 + -0x20) = iVar10;
					lVar24 = lVar24 + 4;
				} while( true );
			}
		}
	LAB_1805e9076:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x5E8860 Offset: 0x5E7C60 VA: 0x1805E8860
	private void SetUpRewiredPlayerMice()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetUpRewiredPlayerMice(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t length;
		System_Collections_Generic_List_IMouseInputSource__o *pSVar2;
		System_Collections_Generic_List_PlayerMouse__o *pSVar3;
		code *pcVar4;
		bool bVar5;
		Il2CppObject *object;
		int index;

		if (DAT_183442c90 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>_get_Item__);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<PlayerMouse>__);
			FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
			DAT_183442c90 = '\x01';
		}
		if (DAT_183442cdc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cdc = '\x01';
		}
		if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA == false) {
			return;
		}
		if (DAT_183442c5a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_Clear__);
			DAT_183442c5a = '\x01';
		}
		pSVar2 = this->super.m_MouseInputSourcesList;
		if (pSVar2 != (System_Collections_Generic_List_IMouseInputSource__o *)0x0) {
			length = pSVar2->_size;
			index = 0;
			piVar1 = &pSVar2->_version;
			*piVar1 = *piVar1 + 1;
			pSVar2->_size = 0;
			if (0 < length) {
				System_Array__Clear((System_Array_o *)pSVar2->_items,0,length);
			}
			pSVar3 = this->playerMice;
			while (pSVar3 != (System_Collections_Generic_List_PlayerMouse__o *)0x0) {
				if (pSVar3->_size <= index) {
					return;
				}
				pSVar3 = this->playerMice;
				if (pSVar3 == (System_Collections_Generic_List_PlayerMouse__o *)0x0) break;
				object = (Il2CppObject *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PlayerMouse>_get_Item__);
				bVar5 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object> (object,(MethodInfo_A34EA0 *)Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<PlayerMouse>__);
				if (!bVar5) {
					Rewired_Integration_UnityUI_RewiredPointerInputModule__AddMouseInputSource((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this,(Rewired_UI_IMouseInputSource_o *)object);
				}
				index = index + 1;
				pSVar3 = this->playerMice;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x5E8500 Offset: 0x5E7900 VA: 0x1805E8500
	private void SetUpRewiredActions()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__SetUpRewiredActions(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		int32_t iVar5;
		Rewired_ReInput_MappingHelper_o *pRVar6;
		Rewired_InputAction_o *pRVar7;
		uint uVar8;

		if (DAT_183442c91 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c91 = '\x01';
		}
		if (DAT_183442cdc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cdc = '\x01';
		}
		if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA == false) {
			return;
		}
		if (this->setActionsById == false) {
			pRVar6 = Rewired_ReInput__get_mapping();
			if (pRVar6 != (Rewired_ReInput_MappingHelper_o *)0x0) {
				iVar5 = Rewired_ReInput_MappingHelper__GetActionId(pRVar6,this->m_HorizontalAxis);
				this->horizontalActionId = iVar5;
				pRVar6 = Rewired_ReInput__get_mapping();
				if (pRVar6 != (Rewired_ReInput_MappingHelper_o *)0x0) {
					iVar5 = Rewired_ReInput_MappingHelper__GetActionId(pRVar6,this->m_VerticalAxis);
					this->verticalActionId = iVar5;
					pRVar6 = Rewired_ReInput__get_mapping();
					if (pRVar6 != (Rewired_ReInput_MappingHelper_o *)0x0) {
						iVar5 = Rewired_ReInput_MappingHelper__GetActionId(pRVar6,this->m_SubmitButton);
						this->submitActionId = iVar5;
						pRVar6 = Rewired_ReInput__get_mapping();
						if (pRVar6 != (Rewired_ReInput_MappingHelper_o *)0x0) {
							iVar5 = Rewired_ReInput_MappingHelper__GetActionId(pRVar6,this->m_CancelButton);
							this->cancelActionId = iVar5;
							return;
						}
					}
				}
			}
		}
		else {
			pRVar6 = Rewired_ReInput__get_mapping();
			if (pRVar6 != (Rewired_ReInput_MappingHelper_o *)0x0) {
				pRVar7 = Rewired_ReInput_MappingHelper__GetAction(pRVar6,this->horizontalActionId);
				if (pRVar7 == (Rewired_InputAction_o *)0x0) {
					this->m_HorizontalAxis = **(System_String_o ***)(_DAT_183458110 + 0xb8);
					thunk_FUN_180331db0(&this->m_HorizontalAxis);
					this->horizontalActionId = -1;
				}
				else {
					this->m_HorizontalAxis = pRVar7->_name;
					thunk_FUN_180331db0(&this->m_HorizontalAxis);
				}
				pRVar6 = Rewired_ReInput__get_mapping();
				if (pRVar6 != (Rewired_ReInput_MappingHelper_o *)0x0) {
					pRVar7 = Rewired_ReInput_MappingHelper__GetAction(pRVar6,this->verticalActionId);
					if (pRVar7 == (Rewired_InputAction_o *)0x0) {
						this->m_VerticalAxis = **(System_String_o ***)(_DAT_183458110 + 0xb8);
						thunk_FUN_180331db0(&this->m_VerticalAxis);
						this->verticalActionId = -1;
					}
					else {
						this->m_VerticalAxis = pRVar7->_name;
						thunk_FUN_180331db0(&this->m_VerticalAxis);
					}
					pRVar6 = Rewired_ReInput__get_mapping();
					if (pRVar6 != (Rewired_ReInput_MappingHelper_o *)0x0) {
						pRVar7 = Rewired_ReInput_MappingHelper__GetAction(pRVar6,this->submitActionId);
						if (pRVar7 == (Rewired_InputAction_o *)0x0) {
							this->m_SubmitButton = **(System_String_o ***)(_DAT_183458110 + 0xb8);
							thunk_FUN_180331db0(&this->m_SubmitButton);
							this->submitActionId = -1;
						}
						else {
							this->m_SubmitButton = pRVar7->_name;
							thunk_FUN_180331db0(&this->m_SubmitButton);
						}
						pRVar6 = Rewired_ReInput__get_mapping();
						if (pRVar6 != (Rewired_ReInput_MappingHelper_o *)0x0) {
							pRVar7 = Rewired_ReInput_MappingHelper__GetAction(pRVar6,this->cancelActionId);
							if (pRVar7 == (Rewired_InputAction_o *)0x0) {
								this->m_CancelButton = **(System_String_o ***)(_DAT_183458110 + 0xb8);
								thunk_FUN_180331db0(&this->m_CancelButton);
								this->cancelActionId = -1;
								return;
							}
							this->m_CancelButton = pRVar7->_name;
							if (_DAT_183459b48 != 0) {
								uVar8 = (uint)((ulonglong)&this->m_CancelButton >> 0xc);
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
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x5E4FD0 Offset: 0x5E43D0 VA: 0x1805E4FD0
	private bool GetButton(Player player, int actionId)
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__GetButton(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, Rewired_Player_o *player, int32_t actionId, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;

		if (actionId < 0) {
			return false;
		}
		if (player != (Rewired_Player_o *)0x0) {
			bVar2 = Rewired_Player__GetButton(player,actionId);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x5E4F90 Offset: 0x5E4390 VA: 0x1805E4F90
	private bool GetButtonDown(Player player, int actionId)
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__GetButtonDown(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, Rewired_Player_o *player, int32_t actionId, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;

		if (actionId < 0) {
			return false;
		}
		if (player != (Rewired_Player_o *)0x0) {
			bVar2 = Rewired_Player__GetButtonDown(player,actionId);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x5E51E0 Offset: 0x5E45E0 VA: 0x1805E51E0
	private bool GetNegativeButton(Player player, int actionId)
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__GetNegativeButton(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, Rewired_Player_o *player, int32_t actionId, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;

		if (actionId < 0) {
			return false;
		}
		if (player != (Rewired_Player_o *)0x0) {
			bVar2 = Rewired_Player__GetNegativeButton(player,actionId);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x5E51A0 Offset: 0x5E45A0 VA: 0x1805E51A0
	private bool GetNegativeButtonDown(Player player, int actionId)
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__GetNegativeButtonDown(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, Rewired_Player_o *player, int32_t actionId, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;

		if (actionId < 0) {
			return false;
		}
		if (player != (Rewired_Player_o *)0x0) {
			bVar2 = Rewired_Player__GetNegativeButtonDown(player,actionId);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x5E4F50 Offset: 0x5E4350 VA: 0x1805E4F50
	private float GetAxis(Player player, int actionId)
	{
		// Ghidra: float Rewired_Integration_UnityUI_RewiredStandaloneInputModule__GetAxis(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, Rewired_Player_o *player, int32_t actionId, MethodInfo *method)
		code *pcVar1;
		float fVar2;

		if (actionId < 0) {
			return 0.0;
		}
		if (player != (Rewired_Player_o *)0x0) {
			fVar2 = Rewired_Player__GetAxis(player,actionId);
			return fVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar2 = (float)(*pcVar1)();
		return fVar2;
	}

	// RVA: 0x5E4C50 Offset: 0x5E4050 VA: 0x1805E4C50
	private void CheckEditorRecompile()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__CheckEditorRecompile(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		if (DAT_183442c92 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c92 = '\x01';
		}
		if (this->recompiling != false) {
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
				this->recompiling = false;
				Rewired_Integration_UnityUI_RewiredStandaloneInputModule__InitializeRewired(this);
				return;
			}
		}
		return;
	}

	// RVA: 0x5E5CA0 Offset: 0x5E50A0 VA: 0x1805E5CA0
	private void OnEditorRecompile()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__OnEditorRecompile(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		this->recompiling = true;
		Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ClearRewiredVars(this);
		return;
	}

	// RVA: 0x5E4D00 Offset: 0x5E4100 VA: 0x1805E4D00
	private void ClearRewiredVars()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ClearRewiredVars(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t length;
		System_Int32_array *pSVar2;
		System_Collections_Generic_List_IMouseInputSource__o *pSVar3;
		code *pcVar4;

		pSVar2 = this->playerIds;
		if (pSVar2 != (System_Int32_array *)0x0) {
			System_Array__Clear((System_Array_o *)this->playerIds,0,*(int32_t *)&pSVar2->max_length);
			if (DAT_183442c5a == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<IMouseInputSource>_Clear__);
				DAT_183442c5a = '\x01';
			}
			pSVar3 = this->super.m_MouseInputSourcesList;
			if (pSVar3 != (System_Collections_Generic_List_IMouseInputSource__o *)0x0) {
				length = pSVar3->_size;
				piVar1 = &pSVar3->_version;
				*piVar1 = *piVar1 + 1;
				pSVar3->_size = 0;
				if (0 < length) {
					System_Array__Clear((System_Array_o *)pSVar3->_items,0,length);
					return;
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x5E4DB0 Offset: 0x5E41B0 VA: 0x1805E4DB0
	private bool DidAnyMouseMove()
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__DidAnyMouseMove(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		int32_t playerId;
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		int32_t iVar4;
		System_Int32_array *pSVar5;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *__this_01;
		Rewired_UI_IMouseInputSource_o *pRVar6;
		undefined8 uVar7;
		int32_t mouseIndex;
		uint uVar8;
		longlong lVar9;
		float fStackX_8;
		float fStackX_c;

		if (DAT_183442c93 == '\0') {
			FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
			FUN_1802b54c0();
			DAT_183442c93 = '\x01';
		}
		pSVar5 = this->playerIds;
		uVar8 = 0;
		if (pSVar5 != (System_Int32_array *)0x0) {
			lVar9 = 0x20;
			do {
				if (*(int *)&pSVar5->max_length <= (int)uVar8) {
					return false;
				}
				pSVar5 = this->playerIds;
				if (pSVar5 == (System_Int32_array *)0x0) break;
				if (*(uint *)&pSVar5->max_length <= uVar8) {
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					uVar3 = (*pcVar1)();
					return (bool)uVar3;
				}
				playerId = *(int32_t *)((longlong)pSVar5->m_Items + lVar9 + -0x20);
				__this_00 = Rewired_ReInput__get_players();
				if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
				__this_01 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
				if ((__this_01 != (Rewired_Player_o *)0x0) && ((this->usePlayingPlayersOnly == false || (bVar2 = Rewired_Player__get_isPlaying(__this_01), bVar2)))) {
					iVar4 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSourceCount((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this,playerId);
					mouseIndex = 0;
					if (0 < iVar4) {
						do {
							pRVar6 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this,playerId,mouseIndex);
							if (pRVar6 != (Rewired_UI_IMouseInputSource_o *)0x0) {
								uVar7 = FUN_180001de0(8,Rewired_UI_IMouseInputSource_TypeInfo);
								fStackX_c = (float)((ulonglong)uVar7 >> 0x20);
								fStackX_8 = (float)uVar7;
								if (0.0 < fStackX_c * fStackX_c + fStackX_8 * fStackX_8) {
									return true;
								}
							}
							mouseIndex = mouseIndex + 1;
						} while (mouseIndex < iVar4);
					}
				}
				pSVar5 = this->playerIds;
				uVar8 = uVar8 + 1;
				lVar9 = lVar9 + 4;
			} while (pSVar5 != (System_Int32_array *)0x0);
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x5E5010 Offset: 0x5E4410 VA: 0x1805E5010
	private bool GetMouseButtonDownOnAnyMouse(int buttonIndex)
	{
		// Ghidra: bool Rewired_Integration_UnityUI_RewiredStandaloneInputModule__GetMouseButtonDownOnAnyMouse(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, int32_t buttonIndex, MethodInfo *method)
		int32_t playerId;
		code *pcVar1;
		bool bVar2;
		char cVar3;
		undefined uVar4;
		int32_t iVar5;
		System_Int32_array *pSVar6;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *__this_01;
		Rewired_UI_IMouseInputSource_o *pRVar7;
		int32_t mouseIndex;
		uint uVar8;
		longlong lVar9;

		if (DAT_183442c94 == '\0') {
			FUN_1802b54c0(&Rewired_UI_IMouseInputSource_TypeInfo);
			FUN_1802b54c0();
			DAT_183442c94 = '\x01';
		}
		pSVar6 = this->playerIds;
		uVar8 = 0;
		if (pSVar6 != (System_Int32_array *)0x0) {
			lVar9 = 0x20;
			do {
				if (*(int *)&pSVar6->max_length <= (int)uVar8) {
					return false;
				}
				pSVar6 = this->playerIds;
				if (pSVar6 == (System_Int32_array *)0x0) break;
				if (*(uint *)&pSVar6->max_length <= uVar8) {
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					uVar4 = (*pcVar1)();
					return (bool)uVar4;
				}
				playerId = *(int32_t *)((longlong)pSVar6->m_Items + lVar9 + -0x20);
				__this_00 = Rewired_ReInput__get_players();
				if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
				__this_01 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
				if ((__this_01 != (Rewired_Player_o *)0x0) && ((this->usePlayingPlayersOnly == false || (bVar2 = Rewired_Player__get_isPlaying(__this_01), bVar2)))) {
					iVar5 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSourceCount((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this,playerId);
					mouseIndex = 0;
					if (0 < iVar5) {
						do {
							pRVar7 = Rewired_Integration_UnityUI_RewiredPointerInputModule__GetMouseInputSource((Rewired_Integration_UnityUI_RewiredPointerInputModule_o *)this,playerId,mouseIndex);
							if ((pRVar7 != (Rewired_UI_IMouseInputSource_o *)0x0) && (cVar3 = FUN_180002370(4,Rewired_UI_IMouseInputSource_TypeInfo), cVar3 != '\0')) {
								return true;
							}
							mouseIndex = mouseIndex + 1;
						} while (mouseIndex < iVar5);
					}
				}
				pSVar6 = this->playerIds;
				uVar8 = uVar8 + 1;
				lVar9 = lVar9 + 4;
			} while (pSVar6 != (System_Int32_array *)0x0);
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar4 = (*pcVar1)();
		return (bool)uVar4;
	}

	// RVA: 0x5E5CB0 Offset: 0x5E50B0 VA: 0x1805E5CB0
	private void OnRewiredInitialized()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__OnRewiredInitialized(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		Rewired_Integration_UnityUI_RewiredStandaloneInputModule__InitializeRewired(this);
		return;
	}

	// RVA: 0x5E5CC0 Offset: 0x5E50C0 VA: 0x1805E5CC0
	private void OnRewiredShutDown()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule__OnRewiredShutDown(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *this, MethodInfo *method)
		Rewired_Integration_UnityUI_RewiredStandaloneInputModule__ClearRewiredVars(this);
		return;
	}
}

// Namespace: 
[Serializable]
public class RewiredStandaloneInputModule.PlayerSetting // TypeDefIndex: 1363
{
	// Fields
	public int playerId; // 0x10
	public List<PlayerMouse> playerMice; // 0x18

	// Methods

	// RVA: 0x5E1260 Offset: 0x5E0660 VA: 0x1805E1260
	public void .ctor()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting___ctor(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_o *this, MethodInfo *method)
		System_Collections_Generic_List_PlayerMouse__o *__this_00;

		if (DAT_183442c95 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<PlayerMouse>_TypeInfo);
			DAT_183442c95 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_PlayerMouse__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<PlayerMouse>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
		this->playerMice = __this_00;
		thunk_FUN_180331db0(&this->playerMice);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x5E12E0 Offset: 0x5E06E0 VA: 0x1805E12E0
	private void .ctor(RewiredStandaloneInputModule.PlayerSetting other)
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting___ctor(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_o *this, Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_o *other, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Rewired_Components_PlayerMouse_array *pRVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		bool bVar6;
		System_Collections_Generic_List_PlayerMouse__o *pSVar7;
		undefined8 uVar8;
		System_ArgumentNullException_o *__this_00;
		System_String_o *paramName;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Rewired_Components_PlayerMouse_o *pRStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Rewired_Components_PlayerMouse_o *pRStack_18;

		if (DAT_183442c96 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<PlayerMouse>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<PlayerMouse>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<PlayerMouse>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<PlayerMouse>_TypeInfo);
			DAT_183442c96 = '\x01';
		}
		pSVar7 = (System_Collections_Generic_List_PlayerMouse__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<PlayerMouse>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar7,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
		this->playerMice = pSVar7;
		thunk_FUN_180331db0(&this->playerMice);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		if (other == (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_o *)0x0) {
			uVar8 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
			__this_00 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar8);
			paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_3541/*"other"*/);
			System_ArgumentNullException___ctor(__this_00,paramName);
			uVar8 = thunk_FUN_1802c04e0(&Method_Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting__ctor__);
			FUN_1802b56d0(__this_00,uVar8);
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		this->playerId = other->playerId;
		pSVar7 = (System_Collections_Generic_List_PlayerMouse__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<PlayerMouse>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar7,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<PlayerMouse>__ctor__);
		this->playerMice = pSVar7;
		thunk_FUN_180331db0(&this->playerMice,pSVar7);
		if (other->playerMice != (System_Collections_Generic_List_PlayerMouse__o *)0x0) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)other->playerMice,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<PlayerMouse>_GetEnumerator__);
			uStack_28 = auStack_40._0_4_;
			uStack_24 = auStack_40._4_4_;
			iStack_20 = (int32_t)uStack_38;
			iStack_1c = uStack_38._4_4_;
			pRStack_18 = pRStack_30;
			auStack_40 = (undefined  [8])0x0;
			uStack_38 = (Il2CppObject *)&uStack_28;
			while( true ) {
				bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<PlayerMouse>_MoveNext__);
				pMVar5 = Method_System_Collections_Generic_List<PlayerMouse>_Add__;
				if (!bVar6) break;
				pSVar7 = this->playerMice;
				if (pSVar7 == (System_Collections_Generic_List_PlayerMouse__o *)0x0) goto LAB_1805e14e2;
				piVar1 = &pSVar7->_version;
				*piVar1 = *piVar1 + 1;
				pRVar3 = pSVar7->_items;
				uVar2 = pSVar7->_size;
				if (pRVar3 == (Rewired_Components_PlayerMouse_array *)0x0) {
	LAB_1805e14dd:
					FUN_1802b5710();
	LAB_1805e14e2:
					FUN_1802b5710();
					FUN_1802b1490();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				if (uVar2 < *(uint *)&pRVar3->max_length) {
					pSVar7->_size = uVar2 + 1;
					if (*(uint *)&pRVar3->max_length <= uVar2) {
						FUN_1802b5700();
						goto LAB_1805e14dd;
					}
					pRVar3->m_Items[(int)uVar2] = pRStack_18;
					thunk_FUN_180331db0(pRVar3->m_Items + (int)uVar2);
				}
				else {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pRStack_18,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
				}
			}
			Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<PlayerMouse>_Dispose__);
		}
		return;
	}

	// RVA: 0x5E1200 Offset: 0x5E0600 VA: 0x1805E1200
	public RewiredStandaloneInputModule.PlayerSetting Clone()
	{
		// Ghidra: Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_o * Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting__Clone(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_o *this, MethodInfo *method)
		Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_o *__this_00;

		if (DAT_183442c97 == '\0') {
			FUN_1802b54c0(&Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_TypeInfo);
			DAT_183442c97 = '\x01';
		}
		__this_00 = (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_o *)thunk_FUN_1802f0450(Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting_TypeInfo);
		Rewired_Integration_UnityUI_RewiredStandaloneInputModule_PlayerSetting___ctor(__this_00,this);
		return __this_00;
	}
}
