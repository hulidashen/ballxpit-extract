// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Platforms.Switch2.NintendoSwitch2InputManager（另含 5 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Platforms.Switch2
[AddComponentMenu("Rewired/Nintendo Switch 2 Input Manager")]
[RequireComponent(typeof(InputManager))]
public sealed class NintendoSwitch2InputManager : MonoBehaviour, IExternalInputManager // TypeDefIndex: 1315
{
	// Fields
	[SerializeField]
	private NintendoSwitch2InputManager.UserData _userData; // 0x20

	// Methods

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 4
	private object Rewired.Utils.Interfaces.IExternalInputManager.Initialize(Platform platform, object configVars)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void Rewired.Utils.Interfaces.IExternalInputManager.Deinitialize()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5C56E0 Offset: 0x5C4AE0 VA: 0x1805C56E0
	public void .ctor()
	{
		// Ghidra: void Rewired_Platforms_Switch2_NintendoSwitch2InputManager___ctor(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_o *this, MethodInfo *method)
		Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_o *__this_00;

		if (DAT_183442b9b == '\0') {
			FUN_1802b54c0(&Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_TypeInfo);
			DAT_183442b9b = '\x01';
		}
		__this_00 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_TypeInfo);
		Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData___ctor(__this_00);
		this->_userData = __this_00;
		thunk_FUN_180331db0(&this->_userData);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[Serializable]
private class NintendoSwitch2InputManager.UserData : IKeyedData<int> // TypeDefIndex: 1310
{
	// Fields
	private const int defaultAllowedNpadStyles = 31;
	[SerializeField]
	private int _allowedNpadStyles; // 0x10
	[SerializeField]
	private int _joyConGripStyle; // 0x14
	[SerializeField]
	private bool _adjustIMUsForGripStyle; // 0x18
	[SerializeField]
	private int _handheldActivationMode; // 0x1C
	[SerializeField]
	private bool _assignJoysticksByNpadId; // 0x20
	[SerializeField]
	private bool _useVibrationThread; // 0x21
	[SerializeField]
	private bool _autoStartIMUs; // 0x22
	[SerializeField]
	private bool _autoStartJoyConMouseSensors; // 0x23
	[SerializeField]
	private bool _allowJoyConMouseRebindPolling; // 0x24
	[SerializeField]
	private bool _initializeJcms; // 0x25
	[SerializeField]
	private bool _supportJoyConMouseSensors; // 0x26
	[SerializeField]
	private int _streamPlayAllowedGuestNpadStyles; // 0x28
	[SerializeField]
	private int _streamPlayGuestJoyConGripStyle; // 0x2C
	[SerializeField]
	private int _streamPlayGuestSupportedHidFeatures; // 0x30
	[SerializeField]
	private NintendoSwitch2InputManager.NpadSettings_Internal _npadNo1; // 0x38
	[SerializeField]
	private NintendoSwitch2InputManager.NpadSettings_Internal _npadNo2; // 0x40
	[SerializeField]
	private NintendoSwitch2InputManager.NpadSettings_Internal _npadNo3; // 0x48
	[SerializeField]
	private NintendoSwitch2InputManager.NpadSettings_Internal _npadNo4; // 0x50
	[SerializeField]
	private NintendoSwitch2InputManager.NpadSettings_Internal _npadNo5; // 0x58
	[SerializeField]
	private NintendoSwitch2InputManager.NpadSettings_Internal _npadNo6; // 0x60
	[SerializeField]
	private NintendoSwitch2InputManager.NpadSettings_Internal _npadNo7; // 0x68
	[SerializeField]
	private NintendoSwitch2InputManager.NpadSettings_Internal _npadNo8; // 0x70
	[SerializeField]
	private NintendoSwitch2InputManager.NpadSettings_Internal _npadHandheld; // 0x78
	[SerializeField]
	private NintendoSwitch2InputManager.DebugPadSettings_Internal _debugPad; // 0x80
	[SerializeField]
	private NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal _streamPlayGuest1; // 0x88
	[SerializeField]
	private NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal _streamPlayGuest2; // 0x90
	[SerializeField]
	private NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal _streamPlayGuest3; // 0x98
	private Dictionary<int, object[]> __delegates; // 0xA0

	// Properties
	public int allowedNpadStyles { get; set; }
	public int joyConGripStyle { get; set; }
	public bool adjustIMUsForGripStyle { get; set; }
	public int handheldActivationMode { get; set; }
	public bool assignJoysticksByNpadId { get; set; }
	public bool useVibrationThread { get; set; }
	public bool autoStartIMUs { get; set; }
	public bool autoStartJoyConMouseSensors { get; set; }
	public bool allowJoyConMouseRebindPolling { get; set; }
	public bool supportJoyConMouseSensors { get; set; }
	public int streamPlayAllowedGuestNpadStyles { get; set; }
	public int streamPlayGuestJoyConGripStyle { get; set; }
	public int streamPlayGuestSupportedHidFeatures { get; set; }
	private NintendoSwitch2InputManager.NpadSettings_Internal npadNo1 { get; }
	private NintendoSwitch2InputManager.NpadSettings_Internal npadNo2 { get; }
	private NintendoSwitch2InputManager.NpadSettings_Internal npadNo3 { get; }
	private NintendoSwitch2InputManager.NpadSettings_Internal npadNo4 { get; }
	private NintendoSwitch2InputManager.NpadSettings_Internal npadNo5 { get; }
	private NintendoSwitch2InputManager.NpadSettings_Internal npadNo6 { get; }
	private NintendoSwitch2InputManager.NpadSettings_Internal npadNo7 { get; }
	private NintendoSwitch2InputManager.NpadSettings_Internal npadNo8 { get; }
	private NintendoSwitch2InputManager.NpadSettings_Internal npadHandheld { get; }
	public NintendoSwitch2InputManager.DebugPadSettings_Internal debugPad { get; }
	private NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal streamPlayGuest1 { get; }
	private NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal streamPlayGuest2 { get; }
	private NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal streamPlayGuest3 { get; }
	private Dictionary<int, object[]> delegates { get; }

	// Methods

	// RVA: 0x3A79D0 Offset: 0x3A6DD0 VA: 0x1803A79D0
	public int get_allowedNpadStyles()
	{
		// Ghidra: int32_t System_String__get_Length__ICF193(System_String_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_stringLength;
	}

	// RVA: 0x5D47F0 Offset: 0x5D3BF0 VA: 0x1805D47F0
	public void set_allowedNpadStyles(int value)
	{
		// Ghidra: void System_Guid_GuidResult__Init__ICF101(System_Guid_GuidResult_o *this, int32_t canThrow, MethodInfo *method)
		// 注意: 这段机器码被 101 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_throwStyle = canThrow;
		return;
	}

	// RVA: 0x4DA7B0 Offset: 0x4D9BB0 VA: 0x1804DA7B0
	public int get_joyConGripStyle()
	{
		// Ghidra: int32_t System_Version__get_Minor__ICF111(System_Version_o *this, MethodInfo *method)
		// 注意: 这段机器码被 120 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Minor;
	}

	// RVA: 0x5BB640 Offset: 0x5BAA40 VA: 0x1805BB640
	public void set_joyConGripStyle(int value)
	{
		// Ghidra: void XGamingRuntime_XColor__set_Value__ICF72(XGamingRuntime_XColor_o *this, uint32_t value, MethodInfo *method)
		// 注意: 这段机器码被 75 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_Value_k__BackingField = value;
		return;
	}

	// RVA: 0x5D4800 Offset: 0x5D3C00 VA: 0x1805D4800
	public bool get_adjustIMUsForGripStyle()
	{
		// Ghidra: bool UnityEngine_Logger__get_logEnabled__ICF50(UnityEngine_Logger_o *this, MethodInfo *method)
		// 注意: 这段机器码被 54 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_logEnabled_k__BackingField;
	}

	// RVA: 0x5D4810 Offset: 0x5D3C10 VA: 0x1805D4810
	public void set_adjustIMUsForGripStyle(bool value)
	{
		// Ghidra: void UnityEngine_Logger__set_logEnabled__ICF35(UnityEngine_Logger_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 36 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_logEnabled_k__BackingField = value;
		return;
	}

	// RVA: 0x5D4820 Offset: 0x5D3C20 VA: 0x1805D4820
	public int get_handheldActivationMode()
	{
		// Ghidra: int32_t System_Version__get_Revision__ICF61(System_Version_o *this, MethodInfo *method)
		// 注意: 这段机器码被 63 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Revision;
	}

	// RVA: 0x5D4830 Offset: 0x5D3C30 VA: 0x1805D4830
	public void set_handheldActivationMode(int value)
	{
		// Ghidra: void UnityEngine_Logger__set_filterLogType__ICF41(UnityEngine_Logger_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 41 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_filterLogType_k__BackingField = value;
		return;
	}

	// RVA: 0x5D4710 Offset: 0x5D3B10 VA: 0x1805D4710
	public bool get_assignJoysticksByNpadId()
	{
		// Ghidra: bool TMPro_TextContainer__get_hasChanged__ICF101(TMPro_TextContainer_o *this, MethodInfo *method)
		// 注意: 这段机器码被 142 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_hasChanged;
	}

	// RVA: 0x380760 Offset: 0x37FB60 VA: 0x180380760
	public void set_assignJoysticksByNpadId(bool value)
	{
		// Ghidra: void TMPro_TextContainer__set_hasChanged__ICF33(TMPro_TextContainer_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 34 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_hasChanged = value;
		return;
	}

	// RVA: 0x5D4740 Offset: 0x5D3B40 VA: 0x1805D4740
	public bool get_useVibrationThread()
	{
		// Ghidra: bool System_Text_Encoding__get_IsReadOnly__ICF15(System_Text_Encoding_o *this, MethodInfo *method)
		// 注意: 这段机器码被 15 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_isReadOnly;
	}

	// RVA: 0x5D4790 Offset: 0x5D3B90 VA: 0x1805D4790
	public void set_useVibrationThread(bool value)
	{
		// Ghidra: void System_Text_Encoding__setReadOnly__ICF9(System_Text_Encoding_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_isReadOnly = value;
		return;
	}

	// RVA: 0x5D4750 Offset: 0x5D3B50 VA: 0x1805D4750
	public bool get_autoStartIMUs()
	{
		// Ghidra: bool System_Xml_Schema_ForwardAxis__get_IsSelfAxis__ICF6(System_Xml_Schema_ForwardAxis_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isSelfAxis;
	}

	// RVA: 0x5D47A0 Offset: 0x5D3BA0 VA: 0x1805D47A0
	public void set_autoStartIMUs(bool value)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__set_loadJoystickAssignments__ICF5(Rewired_Data_UserDataStore_KeyValue_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_loadJoystickAssignments = value;
		return;
	}

	// RVA: 0x5D4760 Offset: 0x5D3B60 VA: 0x1805D4760
	public bool get_autoStartJoyConMouseSensors()
	{
		// Ghidra: bool Rewired_Data_UserDataStore_KeyValue__get_loadKeyboardAssignments__ICF5(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_loadKeyboardAssignments;
	}

	// RVA: 0x5D47B0 Offset: 0x5D3BB0 VA: 0x1805D47B0
	public void set_autoStartJoyConMouseSensors(bool value)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__set_loadKeyboardAssignments__ICF4(Rewired_Data_UserDataStore_KeyValue_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_loadKeyboardAssignments = value;
		return;
	}

	// RVA: 0x5D4770 Offset: 0x5D3B70 VA: 0x1805D4770
	public bool get_allowJoyConMouseRebindPolling()
	{
		// Ghidra: bool Rewired_ActionElementMap__get_invert__ICF20(Rewired_ActionElementMap_o *this, MethodInfo *method)
		// 注意: 这段机器码被 21 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_invert;
	}

	// RVA: 0x5D47C0 Offset: 0x5D3BC0 VA: 0x1805D47C0
	public void set_allowJoyConMouseRebindPolling(bool value)
	{
		// Ghidra: void System_Net_Cookie__set_Discard__ICF14(System_Net_Cookie_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 15 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_discard = value;
		return;
	}

	// RVA: 0x5D4860 Offset: 0x5D3C60 VA: 0x1805D4860
	public bool get_supportJoyConMouseSensors()
	{
		// Ghidra: bool Rewired_InputBehavior__get_digitalAxisInstantReverse__ICF5(Rewired_InputBehavior_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_digitalAxisInstantReverse;
	}

	// RVA: 0x5D4870 Offset: 0x5D3C70 VA: 0x1805D4870
	public void set_supportJoyConMouseSensors(bool value)
	{
		// Ghidra: void Rewired_InputBehavior__set_digitalAxisInstantReverse__ICF5(Rewired_InputBehavior_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_digitalAxisInstantReverse = value;
		return;
	}

	// RVA: 0x5D42F0 Offset: 0x5D36F0 VA: 0x1805D42F0
	public int get_streamPlayAllowedGuestNpadStyles()
	{
		// Ghidra: int32_t Rewired_InputLayout__get_id__ICF91(Rewired_InputLayout_o *this, MethodInfo *method)
		// 注意: 这段机器码被 94 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_id;
	}

	// RVA: 0x5D4780 Offset: 0x5D3B80 VA: 0x1805D4780
	public void set_streamPlayAllowedGuestNpadStyles(int value)
	{
		// Ghidra: void TMPro_ColorTween__set_tweenMode__ICF56(TMPro_ColorTween_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 57 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_TweenMode = value;
		return;
	}

	// RVA: 0x5D4880 Offset: 0x5D3C80 VA: 0x1805D4880
	public int get_streamPlayGuestJoyConGripStyle()
	{
		// Ghidra: int32_t Rewired_TouchInfo__get_tapCount__ICF45(Rewired_TouchInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 45 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->vgVCztwmViIlbIQEuLNeznJWlAMr;
	}

	// RVA: 0x5D4890 Offset: 0x5D3C90 VA: 0x1805D4890
	public void set_streamPlayGuestJoyConGripStyle(int value)
	{
		// Ghidra: void Rewired_TouchInfo__set_tapCount__ICF26(Rewired_TouchInfo_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 26 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->vgVCztwmViIlbIQEuLNeznJWlAMr = value;
		return;
	}

	// RVA: 0x5D48A0 Offset: 0x5D3CA0 VA: 0x1805D48A0
	public int get_streamPlayGuestSupportedHidFeatures()
	{
		// Ghidra: int32_t Rewired_InputCategory__get_id__ICF70(Rewired_InputCategory_o *this, MethodInfo *method)
		// 注意: 这段机器码被 74 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_id;
	}

	// RVA: 0x5D48B0 Offset: 0x5D3CB0 VA: 0x1805D48B0
	public void set_streamPlayGuestSupportedHidFeatures(int value)
	{
		// Ghidra: void System_Net_CookieTokenizer__set_Token__ICF39(System_Net_CookieTokenizer_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 39 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_token = value;
		return;
	}

	// RVA: 0x5C9CA0 Offset: 0x5C90A0 VA: 0x1805C9CA0
	private NintendoSwitch2InputManager.NpadSettings_Internal get_npadNo1()
	{
		// Ghidra: UnityEngine_ParticleSystem_ShapeModule_o PartSys__GetShape__ICF177(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 188 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_ShapeModule_o)(UnityEngine_ParticleSystem_ShapeModule_Fields)this->_shape.m_ParticleSystem;
	}

	// RVA: 0x5133A0 Offset: 0x5127A0 VA: 0x1805133A0
	private NintendoSwitch2InputManager.NpadSettings_Internal get_npadNo2()
	{
		// Ghidra: PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 165 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	// RVA: 0x5C9CB0 Offset: 0x5C90B0 VA: 0x1805C9CB0
	private NintendoSwitch2InputManager.NpadSettings_Internal get_npadNo3()
	{
		// Ghidra: System_String_o * System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *this, MethodInfo *method)
		// 注意: 这段机器码被 135 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_path;
	}

	// RVA: 0x4DE3E0 Offset: 0x4DD7E0 VA: 0x1804DE3E0
	private NintendoSwitch2InputManager.NpadSettings_Internal get_npadNo4()
	{
		// Ghidra: CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 134 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_char;
	}

	// RVA: 0x572470 Offset: 0x571870 VA: 0x180572470
	private NintendoSwitch2InputManager.NpadSettings_Internal get_npadNo5()
	{
		// Ghidra: PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 118 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	// RVA: 0x5D47D0 Offset: 0x5D3BD0 VA: 0x1805D47D0
	private NintendoSwitch2InputManager.NpadSettings_Internal get_npadNo6()
	{
		// Ghidra: System_Globalization_CultureInfo_o * System_Data_DataSet__get_Locale__ICF70(System_Data_DataSet_o *this, MethodInfo *method)
		// 注意: 这段机器码被 72 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_culture;
	}

	// RVA: 0x5D47E0 Offset: 0x5D3BE0 VA: 0x1805D47E0
	private NintendoSwitch2InputManager.NpadSettings_Internal get_npadNo7()
	{
		// Ghidra: System_Security_SecurityElement_o * Mono_Xml_SecurityParser__ToXml__ICF80(Mono_Xml_SecurityParser_o *this, MethodInfo *method)
		// 注意: 这段机器码被 83 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->root;
	}

	// RVA: 0x5CB770 Offset: 0x5CAB70 VA: 0x1805CB770
	private NintendoSwitch2InputManager.NpadSettings_Internal get_npadNo8()
	{
		// Ghidra: System_String_o * System_Data_DataSet__get_MainTableName__ICF57(System_Data_DataSet_o *this, MethodInfo *method)
		// 注意: 这段机器码被 60 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_mainTableName;
	}

	// RVA: 0x4C4240 Offset: 0x4C3640 VA: 0x1804C4240
	private NintendoSwitch2InputManager.NpadSettings_Internal get_npadHandheld()
	{
		// Ghidra: UnityEngine_Sprite_o * CharInfo__GetIconSprite__ICF51(CharInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 51 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->IconSmall;
	}

	// RVA: 0x3A3F00 Offset: 0x3A3300 VA: 0x1803A3F00
	public NintendoSwitch2InputManager.DebugPadSettings_Internal get_debugPad()
	{
		// Ghidra: UpgradeInfo_o * EvoSelectBtn__GetInfo__ICF46(EvoSelectBtn_o *this, MethodInfo *method)
		// 注意: 这段机器码被 46 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInf;
	}

	// RVA: 0x3D64A0 Offset: 0x3D58A0 VA: 0x1803D64A0
	private NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal get_streamPlayGuest1()
	{
		// Ghidra: UnityEngine_Material_o * TMPro_TMP_Asset__get_material__ICF49(TMPro_TMP_Asset_o *this, MethodInfo *method)
		// 注意: 这段机器码被 55 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Material;
	}

	// RVA: 0x562E80 Offset: 0x562280 VA: 0x180562E80
	private NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal get_streamPlayGuest2()
	{
		// Ghidra: FTUEArgs_o * MaskedFTUEOverlay__GetCurArgs__ICF50(MaskedFTUEOverlay_o *this, MethodInfo *method)
		// 注意: 这段机器码被 50 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_curArgs;
	}

	// RVA: 0x5D48C0 Offset: 0x5D3CC0 VA: 0x1805D48C0
	private NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal get_streamPlayGuest3()
	{
		// Ghidra: System_String_o * System_Xml_XmlDocument__get_Name__ICF43(System_Xml_XmlDocument_o *this, MethodInfo *method)
		// 注意: 这段机器码被 43 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->strDocumentName;
	}

	// RVA: 0x5D4F00 Offset: 0x5D4300 VA: 0x1805D4F00
	private Dictionary<int, object[]> get_delegates()
	{
		// Ghidra: System_Collections_Generic_Dictionary_int__object____o * Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData__get_delegates(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_o *this, MethodInfo *method)
		code *pcVar1;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		Il2CppObject *pIVar2;
		Il2CppClass *pIVar3;
		longlong lVar4;
		void *pvVar5;
		undefined8 uVar6;
		System_Collections_Generic_Dictionary_int__object____o *pSVar7;

		if (DAT_183442b9c == '\0') {
			FUN_1802b54c0(&System_Action<bool>_TypeInfo);
			FUN_1802b54c0(&System_Action<int>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
			FUN_1802b54c0(&System_Func<bool>_TypeInfo);
			FUN_1802b54c0(&System_Func<int>_TypeInfo);
			FUN_1802b54c0(&System_Func<object>_TypeInfo);
			FUN_1802b54c0(&object___TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_0__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_10__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_11__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_12__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_13__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_14__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_15__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_16__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_17__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_18__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_19__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_1__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_20__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_21__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_22__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_23__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_24__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_25__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_26__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_27__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_28__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_29__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_2__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_30__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_31__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_32__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_33__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_34__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_35__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_36__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_37__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_38__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_39__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_3__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_40__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_4__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_5__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_6__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_7__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_8__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_<get_delegates>b__95_9__);
			DAT_183442b9c = '\x01';
		}
		if (this->__delegates != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			return this->__delegates;
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
		System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor(__this_00,(MethodInfo_F93ED0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
		pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
		pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
		System_Func<int>___ctor__ICF3();
		if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
		if (pIVar3 != (Il2CppClass *)0x0) {
			lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
			if (lVar4 == 0) {
				uVar6 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar6,0);
				pcVar1 = (code *)swi(3);
				pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
				return pSVar7;
			}
		}
		if (*(int *)&pIVar2[1].monitor != 0) {
			pIVar2[2].klass = pIVar3;
			thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
			pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
			System_Action<int>___ctor__ICF43();
			if (pvVar5 != (void *)0x0) {
				lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
				if (lVar4 == 0) {
					uVar6 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar6,0);
					pcVar1 = (code *)swi(3);
					pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
					return pSVar7;
				}
			}
			if (1 < *(uint *)&pIVar2[1].monitor) {
				pIVar2[2].monitor = pvVar5;
				thunk_FUN_180331db0(&pIVar2[2].monitor);
				if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
					System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
					pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
					pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
					System_Func<int>___ctor__ICF3();
					if (pIVar2 != (Il2CppObject *)0x0) {
						if (pIVar3 != (Il2CppClass *)0x0) {
							lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
							if (lVar4 == 0) {
								uVar6 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar6,0);
								pcVar1 = (code *)swi(3);
								pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
								return pSVar7;
							}
						}
						if (*(int *)&pIVar2[1].monitor != 0) {
							pIVar2[2].klass = pIVar3;
							thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
							pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
							System_Action<int>___ctor__ICF43();
							if (pvVar5 != (void *)0x0) {
								lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
								if (lVar4 == 0) {
									uVar6 = thunk_FUN_1802c9ca0();
									FUN_1802b56d0(uVar6,0);
									pcVar1 = (code *)swi(3);
									pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
									return pSVar7;
								}
							}
							if (1 < *(uint *)&pIVar2[1].monitor) {
								pIVar2[2].monitor = pvVar5;
								thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
								System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,1,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
								pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
								pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<bool>_TypeInfo);
								System_Func<bool>___ctor__ICF5();
								if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
								if (pIVar3 != (Il2CppClass *)0x0) {
									lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
									if (lVar4 == 0) {
										uVar6 = thunk_FUN_1802c9ca0();
										FUN_1802b56d0(uVar6,0);
										pcVar1 = (code *)swi(3);
										pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
										return pSVar7;
									}
								}
								if (*(int *)&pIVar2[1].monitor != 0) {
									pIVar2[2].klass = pIVar3;
									thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
									pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<bool>_TypeInfo);
									System_Action<bool>___ctor__ICF6();
									if (pvVar5 != (void *)0x0) {
										lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
										if (lVar4 == 0) {
											uVar6 = thunk_FUN_1802c9ca0();
											FUN_1802b56d0(uVar6,0);
											pcVar1 = (code *)swi(3);
											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
											return pSVar7;
										}
									}
									if (1 < *(uint *)&pIVar2[1].monitor) {
										pIVar2[2].monitor = pvVar5;
										thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
										System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,2,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
										pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
										pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
										System_Func<int>___ctor__ICF3();
										if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
										if (pIVar3 != (Il2CppClass *)0x0) {
											lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
											if (lVar4 == 0) {
												uVar6 = thunk_FUN_1802c9ca0();
												FUN_1802b56d0(uVar6,0);
												pcVar1 = (code *)swi(3);
												pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
												return pSVar7;
											}
										}
										if (*(int *)&pIVar2[1].monitor != 0) {
											pIVar2[2].klass = pIVar3;
											thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
											pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
											System_Action<int>___ctor__ICF43();
											if (pvVar5 != (void *)0x0) {
												lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
												if (lVar4 == 0) {
													uVar6 = thunk_FUN_1802c9ca0();
													FUN_1802b56d0(uVar6,0);
													pcVar1 = (code *)swi(3);
													pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
													return pSVar7;
												}
											}
											if (1 < *(uint *)&pIVar2[1].monitor) {
												pIVar2[2].monitor = pvVar5;
												thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
												System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,3,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
												pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
												pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<bool>_TypeInfo);
												System_Func<bool>___ctor__ICF5();
												if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
												if (pIVar3 != (Il2CppClass *)0x0) {
													lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
													if (lVar4 == 0) {
														uVar6 = thunk_FUN_1802c9ca0();
														FUN_1802b56d0(uVar6,0);
														pcVar1 = (code *)swi(3);
														pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
														return pSVar7;
													}
												}
												if (*(int *)&pIVar2[1].monitor != 0) {
													pIVar2[2].klass = pIVar3;
													thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
													pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<bool>_TypeInfo);
													System_Action<bool>___ctor__ICF6();
													if (pvVar5 != (void *)0x0) {
														lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
														if (lVar4 == 0) {
															uVar6 = thunk_FUN_1802c9ca0();
															FUN_1802b56d0(uVar6,0);
															pcVar1 = (code *)swi(3);
															pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
															return pSVar7;
														}
													}
													if (1 < *(uint *)&pIVar2[1].monitor) {
														pIVar2[2].monitor = pvVar5;
														thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
														System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,4,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
														pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
														pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
														System_Func<long>___ctor__ICF5();
														if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
														if (pIVar3 != (Il2CppClass *)0x0) {
															lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
															if (lVar4 == 0) {
																uVar6 = thunk_FUN_1802c9ca0();
																FUN_1802b56d0(uVar6,0);
																pcVar1 = (code *)swi(3);
																pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																return pSVar7;
															}
														}
														if (*(int *)&pIVar2[1].monitor != 0) {
															pIVar2[2].klass = pIVar3;
															thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
															System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,5,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
															pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
															pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
															System_Func<long>___ctor__ICF5();
															if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
															if (pIVar3 != (Il2CppClass *)0x0) {
																lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																if (lVar4 == 0) {
																	uVar6 = thunk_FUN_1802c9ca0();
																	FUN_1802b56d0(uVar6,0);
																	pcVar1 = (code *)swi(3);
																	pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																	return pSVar7;
																}
															}
															if (*(int *)&pIVar2[1].monitor != 0) {
																pIVar2[2].klass = pIVar3;
																thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,6,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
																System_Func<long>___ctor__ICF5();
																if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																if (pIVar3 != (Il2CppClass *)0x0) {
																	lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																	if (lVar4 == 0) {
																		uVar6 = thunk_FUN_1802c9ca0();
																		FUN_1802b56d0(uVar6,0);
																		pcVar1 = (code *)swi(3);
																		pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																		return pSVar7;
																	}
																}
																if (*(int *)&pIVar2[1].monitor != 0) {
																	pIVar2[2].klass = pIVar3;
																	thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																	System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,7,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																	pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																	pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
																	System_Func<long>___ctor__ICF5();
																	if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																	if (pIVar3 != (Il2CppClass *)0x0) {
																		lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																		if (lVar4 == 0) {
																			uVar6 = thunk_FUN_1802c9ca0();
																			FUN_1802b56d0(uVar6,0);
																			pcVar1 = (code *)swi(3);
																			pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																			return pSVar7;
																		}
																	}
																	if (*(int *)&pIVar2[1].monitor != 0) {
																		pIVar2[2].klass = pIVar3;
																		thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																		System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,8,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																		pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																		pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
																		System_Func<long>___ctor__ICF5();
																		if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																		if (pIVar3 != (Il2CppClass *)0x0) {
																			lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																			if (lVar4 == 0) {
																				uVar6 = thunk_FUN_1802c9ca0();
																				FUN_1802b56d0(uVar6,0);
																				pcVar1 = (code *)swi(3);
																				pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																				return pSVar7;
																			}
																		}
																		if (*(int *)&pIVar2[1].monitor != 0) {
																			pIVar2[2].klass = pIVar3;
																			thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																			System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,9,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																			pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																			pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
																			System_Func<long>___ctor__ICF5();
																			if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																			if (pIVar3 != (Il2CppClass *)0x0) {
																				lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																				if (lVar4 == 0) {
																					uVar6 = thunk_FUN_1802c9ca0();
																					FUN_1802b56d0(uVar6,0);
																					pcVar1 = (code *)swi(3);
																					pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																					return pSVar7;
																				}
																			}
																			if (*(int *)&pIVar2[1].monitor != 0) {
																				pIVar2[2].klass = pIVar3;
																				thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																				System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,10,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																				pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																				pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
																				System_Func<long>___ctor__ICF5();
																				if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																				if (pIVar3 != (Il2CppClass *)0x0) {
																					lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																					if (lVar4 == 0) {
																						uVar6 = thunk_FUN_1802c9ca0();
																						FUN_1802b56d0(uVar6,0);
																						pcVar1 = (code *)swi(3);
																						pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																						return pSVar7;
																					}
																				}
																				if (*(int *)&pIVar2[1].monitor != 0) {
																					pIVar2[2].klass = pIVar3;
																					thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																					System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0xb,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																					pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																					pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
																					System_Func<long>___ctor__ICF5();
																					if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																					if (pIVar3 != (Il2CppClass *)0x0) {
																						lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																						if (lVar4 == 0) {
																							uVar6 = thunk_FUN_1802c9ca0();
																							FUN_1802b56d0(uVar6,0);
																							pcVar1 = (code *)swi(3);
																							pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																							return pSVar7;
																						}
																					}
																					if (*(int *)&pIVar2[1].monitor != 0) {
																						pIVar2[2].klass = pIVar3;
																						thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																						System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0xc,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																						pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																						pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
																						System_Func<long>___ctor__ICF5();
																						if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																						if (pIVar3 != (Il2CppClass *)0x0) {
																							lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																							if (lVar4 == 0) {
																								uVar6 = thunk_FUN_1802c9ca0();
																								FUN_1802b56d0(uVar6,0);
																								pcVar1 = (code *)swi(3);
																								pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																								return pSVar7;
																							}
																						}
																						if (*(int *)&pIVar2[1].monitor != 0) {
																							pIVar2[2].klass = pIVar3;
																							thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																							System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0xd,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																							pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																							pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
																							System_Func<long>___ctor__ICF5();
																							if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																							if (pIVar3 != (Il2CppClass *)0x0) {
																								lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																								if (lVar4 == 0) {
																									uVar6 = thunk_FUN_1802c9ca0();
																									FUN_1802b56d0(uVar6,0);
																									pcVar1 = (code *)swi(3);
																									pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																									return pSVar7;
																								}
																							}
																							if (*(int *)&pIVar2[1].monitor != 0) {
																								pIVar2[2].klass = pIVar3;
																								thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																								System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0xe,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																								pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																								pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<bool>_TypeInfo);
																								System_Func<bool>___ctor__ICF5();
																								if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																								if (pIVar3 != (Il2CppClass *)0x0) {
																									lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																									if (lVar4 == 0) {
																										uVar6 = thunk_FUN_1802c9ca0();
																										FUN_1802b56d0(uVar6,0);
																										pcVar1 = (code *)swi(3);
																										pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																									}
																								}
																								if (*(int *)&pIVar2[1].monitor != 0) {
																									pIVar2[2].klass = pIVar3;
																									thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																									pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<bool>_TypeInfo);
																									System_Action<bool>___ctor__ICF6();
																									if (pvVar5 != (void *)0x0) {
																										lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																									}
																									if (1 < *(uint *)&pIVar2[1].monitor) {
																										pIVar2[2].monitor = pvVar5;
																										thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
																										System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0xf,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																										pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																										pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<bool>_TypeInfo);
																										System_Func<bool>___ctor__ICF5();
																										if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																										if (pIVar3 != (Il2CppClass *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (*(int *)&pIVar2[1].monitor != 0) {
																											pIVar2[2].klass = pIVar3;
																											thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																											pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<bool>_TypeInfo);
																										System_Action<bool>___ctor__ICF6();
																										if (pvVar5 != (void *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (1 < *(uint *)&pIVar2[1].monitor) {
																											pIVar2[2].monitor = pvVar5;
																											thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);

																										System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0x10,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																										pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																										pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<bool>_TypeInfo);
																										System_Func<bool>___ctor__ICF5();
																										if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																										if (pIVar3 != (Il2CppClass *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (*(int *)&pIVar2[1].monitor != 0) {
																											pIVar2[2].klass = pIVar3;
																											thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																											pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<bool>_TypeInfo);
																										System_Action<bool>___ctor__ICF6();
																										if (pvVar5 != (void *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (1 < *(uint *)&pIVar2[1].monitor) {
																											pIVar2[2].monitor = pvVar5;
																											thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);

																										System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0x11,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																										pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																										pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<bool>_TypeInfo);
																										System_Func<bool>___ctor__ICF5();
																										if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																										if (pIVar3 != (Il2CppClass *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (*(int *)&pIVar2[1].monitor != 0) {
																											pIVar2[2].klass = pIVar3;
																											thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																											pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<bool>_TypeInfo);
																										System_Action<bool>___ctor__ICF6();
																										if (pvVar5 != (void *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (1 < *(uint *)&pIVar2[1].monitor) {
																											pIVar2[2].monitor = pvVar5;
																											thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);

																										System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0x12,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																										pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																										pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<bool>_TypeInfo);
																										System_Func<bool>___ctor__ICF5();
																										if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																										if (pIVar3 != (Il2CppClass *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (*(int *)&pIVar2[1].monitor != 0) {
																											pIVar2[2].klass = pIVar3;
																											thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																											pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<bool>_TypeInfo);
																										System_Action<bool>___ctor__ICF6();
																										if (pvVar5 != (void *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (1 < *(uint *)&pIVar2[1].monitor) {
																											pIVar2[2].monitor = pvVar5;
																											thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);

																										System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0x13,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																										pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																										pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<bool>_TypeInfo);
																										System_Func<bool>___ctor__ICF5();
																										if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																										if (pIVar3 != (Il2CppClass *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (*(int *)&pIVar2[1].monitor != 0) {
																											pIVar2[2].klass = pIVar3;
																											thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																											pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<bool>_TypeInfo);
																										System_Action<bool>___ctor__ICF6();
																										if (pvVar5 != (void *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (1 < *(uint *)&pIVar2[1].monitor) {
																											pIVar2[2].monitor = pvVar5;
																											thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);

																										System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0x14,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																										pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																										pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
																										System_Func<int>___ctor__ICF3();
																										if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																										if (pIVar3 != (Il2CppClass *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (*(int *)&pIVar2[1].monitor != 0) {
																											pIVar2[2].klass = pIVar3;
																											thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																											pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
																										System_Action<int>___ctor__ICF43();
																										if (pvVar5 != (void *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (1 < *(uint *)&pIVar2[1].monitor) {
																											pIVar2[2].monitor = pvVar5;
																											thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);

																										System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0x15,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																										pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																										pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
																										System_Func<int>___ctor__ICF3();
																										if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																										if (pIVar3 != (Il2CppClass *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (*(int *)&pIVar2[1].monitor != 0) {
																											pIVar2[2].klass = pIVar3;
																											thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																											pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
																										System_Action<int>___ctor__ICF43();
																										if (pvVar5 != (void *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (1 < *(uint *)&pIVar2[1].monitor) {
																											pIVar2[2].monitor = pvVar5;
																											thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);

																										System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0x16,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																										pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																										pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
																										System_Func<int>___ctor__ICF3();
																										if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																										if (pIVar3 != (Il2CppClass *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (*(int *)&pIVar2[1].monitor != 0) {
																											pIVar2[2].klass = pIVar3;
																											thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																											pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
																										System_Action<int>___ctor__ICF43();
																										if (pvVar5 != (void *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (1 < *(uint *)&pIVar2[1].monitor) {
																											pIVar2[2].monitor = pvVar5;
																											thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);

																										System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0x17,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																										pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																										pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
																										System_Func<long>___ctor__ICF5();
																										if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																										if (pIVar3 != (Il2CppClass *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (*(int *)&pIVar2[1].monitor != 0) {
																											pIVar2[2].klass = pIVar3;
																											thunk_FUN_180331db0(pIVar2 + 2,pIVar3);

																										System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,100,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																										pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																										pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
																										System_Func<long>___ctor__ICF5();
																										if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																										if (pIVar3 != (Il2CppClass *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (*(int *)&pIVar2[1].monitor != 0) {
																											pIVar2[2].klass = pIVar3;
																											thunk_FUN_180331db0(pIVar2 + 2,pIVar3);

																										System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0x65,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																										pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
																										pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<object>_TypeInfo);
																										System_Func<long>___ctor__ICF5();
																										if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d6896;
																										if (pIVar3 != (Il2CppClass *)0x0) {
																											lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																										if (lVar4 == 0) {
																											uVar6 = thunk_FUN_1802c9ca0();
																											FUN_1802b56d0(uVar6,0);
																											pcVar1 = (code *)swi(3);
																											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																										return pSVar7;
																										}
																										}
																										if (*(int *)&pIVar2[1].monitor != 0) {
																											pIVar2[2].klass = pIVar3;
																											thunk_FUN_180331db0(pIVar2 + 2,pIVar3);

																										System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0x66,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																										this->__delegates = (System_Collections_Generic_Dictionary_int__object____o *)__this_00;
																										thunk_FUN_180331db0(&this->__delegates,__this_00);
																										return (System_Collections_Generic_Dictionary_int__object____o *)__this_00;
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
						goto LAB_1805d6890;
					}
				}
	LAB_1805d6896:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
				return pSVar7;
			}
		}
	LAB_1805d6890:
		FUN_1802b5700();
		pcVar1 = (code *)swi(3);
		pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
		return pSVar7;
	}

	// RVA: -1 Offset: -1 Slot: 4
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA587B0 Offset: 0xA57BB0 VA: 0x180A587B0
	|-NintendoSwitch2InputManager.UserData.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: NintendoSwitch2InputManager.UserData.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>   (RVA: 0xA587B0  VA: 0x180A587B0)
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value)
	{
		// Ghidra: bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TryGetValue<__Il2CppFullySharedGenericType>(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_o *this, int32_t key , Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value, MethodInfo_A587B0 *method)
		void *pvVar1;
		uint32_t uVar2;
		MethodInfo_A587B0_RGCTXs *pMVar3;
		MethodInfo *pMVar4;
		InvokerMethod pIVar5;
		Il2CppMethodPointer pIVar6;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		longlong lVar10;
		System_Collections_Generic_Dictionary_int__object____o *__this_00;
		Il2CppClass *pIVar11;
		void *pvVar12;
		Il2CppClass *pIVar13;
		Il2CppObject *pIStackX_20;
		undefined8 auStack_70 [5];
		void *apvStack_48 [2];
		void *apvStack_38 [2];

		if (method->rgctx_data == (MethodInfo_A587B0_RGCTXs *)0x0) {
			auStack_70[0] = 0x180a587e9;
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (method->rgctx_data == (MethodInfo_A587B0_RGCTXs *)0x0) {
				auStack_70[0] = 0x180a587f8;
				FUN_1802b2cd0(method);
			}
		}
		uVar2 = (method->rgctx_data->_1_T->_2).actualSize;
		auStack_70[0] = 0x180a58822;
		lVar10 = FUN_1803442c0();
		lVar10 = -lVar10;
		pIStackX_20 = (Il2CppObject *)0x0;
		pvVar1 = (void *)((longlong)apvStack_38 + lVar10);
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5883c;
		__this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData__get_delegates(this);
		if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5885b;
			bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,&pIStackX_20,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (bVar8) {
				if (pIStackX_20 == (Il2CppObject *)0x0) goto LAB_180a58926;
				if (*(int *)&pIStackX_20[1].monitor == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58931;
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
				pIVar13 = pIStackX_20[2].klass;
				pIVar11 = method->rgctx_data->_2_System_Func_T_;
				if (((pIVar11->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58897;
					pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
				}
				*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a588a2;
				pvVar12 = (void *)thunk_FUN_1802ef2d0(pIVar13,pIVar11);
				if (pvVar12 != (void *)0x0) {
					pMVar3 = method->rgctx_data;
					apvStack_38[0] = pvVar1;
					*(void **)((longlong)apvStack_48 + lVar10) = pvVar1;
					pMVar4 = pMVar3->_3_System_Func_T__Invoke;
					pIVar5 = pMVar4->invoker_method;
					pIVar6 = pMVar4->methodPointer;
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a588c9;
					(*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_38,*(void **)((longlong)apvStack_48 + lVar10));
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a588d7;
					FUN_180377590(value,pvVar1,uVar2);
					pIVar13 = method->rgctx_data->_1_T;
					if (((pIVar13->_2).field_0x6d & 1) == 0) {
						*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a588f0;
						pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
					}
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a588fe;
					FUN_1802b4800(pIVar13,value,pvVar1);
					return true;
				}
			}
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58922;
			FUN_1803771d0(value,0,uVar2);
			return false;
		}
	LAB_180a58926:
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5892b;
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
	}

	// RVA: -1 Offset: -1 Slot: 5
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA58940 Offset: 0xA57D40 VA: 0x180A58940
	|-NintendoSwitch2InputManager.UserData.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: NintendoSwitch2InputManager.UserData.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>   (RVA: 0xA58940  VA: 0x180A58940)
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value)
	{
		// Ghidra: bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TrySetValue<__Il2CppFullySharedGenericType>(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_o *this, int32_t key , Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value, MethodInfo_A58940 *method)
		uint32_t uVar1;
		undefined8 uVar2;
		MethodInfo_A58940_RGCTXs *pMVar3;
		MethodInfo *pMVar4;
		InvokerMethod pIVar5;
		Il2CppMethodPointer pIVar6;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		longlong lVar10;
		System_Collections_Generic_Dictionary_int__object____o *__this_00;
		Il2CppClass *pIVar11;
		void *pvVar12;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar13;
		longlong *plVar14;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UStackX_18;
		undefined8 auStack_70 [5];
		void *apvStack_48 [2];
		longlong alStack_38 [2];

		UStackX_18.klass = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)value;
		if (method->rgctx_data == (MethodInfo_A58940_RGCTXs *)0x0) {
			auStack_70[0] = 0x180a5897d;
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (method->rgctx_data == (MethodInfo_A58940_RGCTXs *)0x0) {
				auStack_70[0] = 0x180a5898c;
				FUN_1802b2cd0(method);
			}
		}
		uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
		auStack_70[0] = 0x180a589b7;
		lVar10 = FUN_1803442c0();
		lVar10 = -lVar10;
		UStackX_18.monitor = (void *)0x0;
		plVar14 = (longlong *)((longlong)apvStack_48 + lVar10 + 0x10);
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a589d1;
		__this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData__get_delegates(this);
		if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a589f0;
			bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,(Il2CppObject **)&UStackX_18.monitor,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (bVar8) {
				if (UStackX_18.monitor == (void *)0x0) goto LAB_180a58aaf;
				if (*(uint *)((longlong)UStackX_18.monitor + 0x18) < 2) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58aba;
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
				uVar2 = *(undefined8 *)((longlong)UStackX_18.monitor + 0x28);
				pIVar11 = method->rgctx_data->_0_System_Action_T_;
				if (((pIVar11->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58a2b;
					pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
				}
				*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58a36;
				pvVar12 = (void *)thunk_FUN_1802ef2d0(uVar2,pIVar11);
				if (pvVar12 != (void *)0x0) {
					pUVar13 = &UStackX_18;
					if ((int)(method->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
						pUVar13 = value;
					}
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58a5e;
					FUN_180377590(plVar14,pUVar13,uVar1);
					if (-1 < (int)(method->rgctx_data->_1_T->_1).byval_arg.bits) {
						plVar14 = (longlong *)*plVar14;
					}
					pMVar3 = method->rgctx_data;
					alStack_38[0] = (longlong)plVar14;
					*(longlong **)((longlong)apvStack_48 + lVar10) = plVar14;
					pMVar4 = pMVar3->_2_System_Action_T__Invoke;
					pIVar5 = pMVar4->invoker_method;
					pIVar6 = pMVar4->methodPointer;
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58a94;
					(*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_48 + 2,*(void **)((longlong)apvStack_48 + lVar10));
					return true;
				}
			}
			return false;
		}
	LAB_180a58aaf:
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58ab4;
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
	}

	// RVA: 0x5D48D0 Offset: 0x5D3CD0 VA: 0x1805D48D0
	public void .ctor()
	{
		// Ghidra: void Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData___ctor(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_UserData_o *this, MethodInfo *method)
		Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *pRVar1;
		Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_o *msg;
		Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_o *pRVar2;

		if (DAT_183442b9d == '\0') {
			FUN_1802b54c0(&Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_TypeInfo);
			FUN_1802b54c0(&Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo);
			FUN_1802b54c0(&Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_TypeInfo);
			DAT_183442b9d = '\x01';
		}
		this->_allowedNpadStyles = 0x1f;
		this->_joyConGripStyle = 1;
		this->_adjustIMUsForGripStyle = true;
		this->_assignJoysticksByNpadId = true;
		this->_useVibrationThread = true;
		this->_autoStartIMUs = true;
		this->_streamPlayAllowedGuestNpadStyles = 0x1f;
		this->_streamPlayGuestJoyConGripStyle = 1;
		this->_streamPlayGuestSupportedHidFeatures = 4;
		pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo);
		pRVar1->_isAllowed = true;
		pRVar1->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_rewiredPlayerId = 0;
		this->_npadNo1 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo1);
		pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo);
		pRVar1->_isAllowed = true;
		pRVar1->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_rewiredPlayerId = 1;
		this->_npadNo2 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo2);
		pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo);
		pRVar1->_isAllowed = true;
		pRVar1->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_rewiredPlayerId = 2;
		this->_npadNo3 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo3);
		pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo);
		pRVar1->_isAllowed = true;
		pRVar1->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_rewiredPlayerId = 3;
		this->_npadNo4 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo4);
		pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo);
		pRVar1->_isAllowed = true;
		pRVar1->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_rewiredPlayerId = 4;
		this->_npadNo5 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo5);
		pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo);
		pRVar1->_isAllowed = true;
		pRVar1->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_rewiredPlayerId = 5;
		this->_npadNo6 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo6);
		pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo);
		pRVar1->_isAllowed = true;
		pRVar1->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_rewiredPlayerId = 6;
		this->_npadNo7 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo7);
		pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo);
		pRVar1->_isAllowed = true;
		pRVar1->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_rewiredPlayerId = 7;
		this->_npadNo8 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo8);
		pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_TypeInfo);
		pRVar1->_isAllowed = true;
		pRVar1->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_rewiredPlayerId = 0;
		this->_npadHandheld = pRVar1;
		thunk_FUN_180331db0(&this->_npadHandheld);
		msg = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->_rewiredPlayerId = 0;
		this->_debugPad = msg;
		thunk_FUN_180331db0(&this->_debugPad);
		pRVar2 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_TypeInfo);
		Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal___ctor(pRVar2,0,1);
		this->_streamPlayGuest1 = pRVar2;
		thunk_FUN_180331db0(&this->_streamPlayGuest1,pRVar2);
		pRVar2 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_TypeInfo);
		Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal___ctor(pRVar2,1,2);
		this->_streamPlayGuest2 = pRVar2;
		thunk_FUN_180331db0(&this->_streamPlayGuest2,pRVar2);
		pRVar2 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_TypeInfo);
		Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal___ctor(pRVar2,2,3);
		this->_streamPlayGuest3 = pRVar2;
		thunk_FUN_180331db0(&this->_streamPlayGuest3);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	[CompilerGenerated]
	// RVA: 0x3A79D0 Offset: 0x3A6DD0 VA: 0x1803A79D0
	private int <get_delegates>b__95_0()
	{
		// Ghidra: int32_t System_String__get_Length__ICF193(System_String_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_stringLength;
	}

	[CompilerGenerated]
	// RVA: 0x5D47F0 Offset: 0x5D3BF0 VA: 0x1805D47F0
	private void <get_delegates>b__95_1(int x)
	{
		// Ghidra: void System_Guid_GuidResult__Init__ICF101(System_Guid_GuidResult_o *this, int32_t canThrow, MethodInfo *method)
		// 注意: 这段机器码被 101 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_throwStyle = canThrow;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x4DA7B0 Offset: 0x4D9BB0 VA: 0x1804DA7B0
	private int <get_delegates>b__95_2()
	{
		// Ghidra: int32_t System_Version__get_Minor__ICF111(System_Version_o *this, MethodInfo *method)
		// 注意: 这段机器码被 120 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Minor;
	}

	[CompilerGenerated]
	// RVA: 0x5BB640 Offset: 0x5BAA40 VA: 0x1805BB640
	private void <get_delegates>b__95_3(int x)
	{
		// Ghidra: void XGamingRuntime_XColor__set_Value__ICF72(XGamingRuntime_XColor_o *this, uint32_t value, MethodInfo *method)
		// 注意: 这段机器码被 75 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_Value_k__BackingField = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5D4800 Offset: 0x5D3C00 VA: 0x1805D4800
	private bool <get_delegates>b__95_4()
	{
		// Ghidra: bool UnityEngine_Logger__get_logEnabled__ICF50(UnityEngine_Logger_o *this, MethodInfo *method)
		// 注意: 这段机器码被 54 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_logEnabled_k__BackingField;
	}

	[CompilerGenerated]
	// RVA: 0x5D4810 Offset: 0x5D3C10 VA: 0x1805D4810
	private void <get_delegates>b__95_5(bool x)
	{
		// Ghidra: void UnityEngine_Logger__set_logEnabled__ICF35(UnityEngine_Logger_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 36 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_logEnabled_k__BackingField = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5D4820 Offset: 0x5D3C20 VA: 0x1805D4820
	private int <get_delegates>b__95_6()
	{
		// Ghidra: int32_t System_Version__get_Revision__ICF61(System_Version_o *this, MethodInfo *method)
		// 注意: 这段机器码被 63 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Revision;
	}

	[CompilerGenerated]
	// RVA: 0x5D4830 Offset: 0x5D3C30 VA: 0x1805D4830
	private void <get_delegates>b__95_7(int x)
	{
		// Ghidra: void UnityEngine_Logger__set_filterLogType__ICF41(UnityEngine_Logger_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 41 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_filterLogType_k__BackingField = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5D4710 Offset: 0x5D3B10 VA: 0x1805D4710
	private bool <get_delegates>b__95_8()
	{
		// Ghidra: bool TMPro_TextContainer__get_hasChanged__ICF101(TMPro_TextContainer_o *this, MethodInfo *method)
		// 注意: 这段机器码被 142 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_hasChanged;
	}

	[CompilerGenerated]
	// RVA: 0x380760 Offset: 0x37FB60 VA: 0x180380760
	private void <get_delegates>b__95_9(bool x)
	{
		// Ghidra: void TMPro_TextContainer__set_hasChanged__ICF33(TMPro_TextContainer_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 34 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_hasChanged = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5C9CA0 Offset: 0x5C90A0 VA: 0x1805C9CA0
	private object <get_delegates>b__95_10()
	{
		// Ghidra: UnityEngine_ParticleSystem_ShapeModule_o PartSys__GetShape__ICF177(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 188 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_ShapeModule_o)(UnityEngine_ParticleSystem_ShapeModule_Fields)this->_shape.m_ParticleSystem;
	}

	[CompilerGenerated]
	// RVA: 0x5133A0 Offset: 0x5127A0 VA: 0x1805133A0
	private object <get_delegates>b__95_11()
	{
		// Ghidra: PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 165 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	[CompilerGenerated]
	// RVA: 0x5C9CB0 Offset: 0x5C90B0 VA: 0x1805C9CB0
	private object <get_delegates>b__95_12()
	{
		// Ghidra: System_String_o * System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *this, MethodInfo *method)
		// 注意: 这段机器码被 135 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_path;
	}

	[CompilerGenerated]
	// RVA: 0x4DE3E0 Offset: 0x4DD7E0 VA: 0x1804DE3E0
	private object <get_delegates>b__95_13()
	{
		// Ghidra: CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 134 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_char;
	}

	[CompilerGenerated]
	// RVA: 0x572470 Offset: 0x571870 VA: 0x180572470
	private object <get_delegates>b__95_14()
	{
		// Ghidra: PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 118 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	[CompilerGenerated]
	// RVA: 0x5D47D0 Offset: 0x5D3BD0 VA: 0x1805D47D0
	private object <get_delegates>b__95_15()
	{
		// Ghidra: System_Globalization_CultureInfo_o * System_Data_DataSet__get_Locale__ICF70(System_Data_DataSet_o *this, MethodInfo *method)
		// 注意: 这段机器码被 72 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_culture;
	}

	[CompilerGenerated]
	// RVA: 0x5D47E0 Offset: 0x5D3BE0 VA: 0x1805D47E0
	private object <get_delegates>b__95_16()
	{
		// Ghidra: System_Security_SecurityElement_o * Mono_Xml_SecurityParser__ToXml__ICF80(Mono_Xml_SecurityParser_o *this, MethodInfo *method)
		// 注意: 这段机器码被 83 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->root;
	}

	[CompilerGenerated]
	// RVA: 0x5CB770 Offset: 0x5CAB70 VA: 0x1805CB770
	private object <get_delegates>b__95_17()
	{
		// Ghidra: System_String_o * System_Data_DataSet__get_MainTableName__ICF57(System_Data_DataSet_o *this, MethodInfo *method)
		// 注意: 这段机器码被 60 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_mainTableName;
	}

	[CompilerGenerated]
	// RVA: 0x4C4240 Offset: 0x4C3640 VA: 0x1804C4240
	private object <get_delegates>b__95_18()
	{
		// Ghidra: UnityEngine_Sprite_o * CharInfo__GetIconSprite__ICF51(CharInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 51 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->IconSmall;
	}

	[CompilerGenerated]
	// RVA: 0x3A3F00 Offset: 0x3A3300 VA: 0x1803A3F00
	private object <get_delegates>b__95_19()
	{
		// Ghidra: UpgradeInfo_o * EvoSelectBtn__GetInfo__ICF46(EvoSelectBtn_o *this, MethodInfo *method)
		// 注意: 这段机器码被 46 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInf;
	}

	[CompilerGenerated]
	// RVA: 0x5D4740 Offset: 0x5D3B40 VA: 0x1805D4740
	private bool <get_delegates>b__95_20()
	{
		// Ghidra: bool System_Text_Encoding__get_IsReadOnly__ICF15(System_Text_Encoding_o *this, MethodInfo *method)
		// 注意: 这段机器码被 15 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_isReadOnly;
	}

	[CompilerGenerated]
	// RVA: 0x5D4790 Offset: 0x5D3B90 VA: 0x1805D4790
	private void <get_delegates>b__95_21(bool x)
	{
		// Ghidra: void System_Text_Encoding__setReadOnly__ICF9(System_Text_Encoding_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_isReadOnly = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5D4750 Offset: 0x5D3B50 VA: 0x1805D4750
	private bool <get_delegates>b__95_22()
	{
		// Ghidra: bool System_Xml_Schema_ForwardAxis__get_IsSelfAxis__ICF6(System_Xml_Schema_ForwardAxis_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isSelfAxis;
	}

	[CompilerGenerated]
	// RVA: 0x5D47A0 Offset: 0x5D3BA0 VA: 0x1805D47A0
	private void <get_delegates>b__95_23(bool x)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__set_loadJoystickAssignments__ICF5(Rewired_Data_UserDataStore_KeyValue_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_loadJoystickAssignments = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5D4760 Offset: 0x5D3B60 VA: 0x1805D4760
	private bool <get_delegates>b__95_24()
	{
		// Ghidra: bool Rewired_Data_UserDataStore_KeyValue__get_loadKeyboardAssignments__ICF5(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_loadKeyboardAssignments;
	}

	[CompilerGenerated]
	// RVA: 0x5D47B0 Offset: 0x5D3BB0 VA: 0x1805D47B0
	private void <get_delegates>b__95_25(bool x)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__set_loadKeyboardAssignments__ICF4(Rewired_Data_UserDataStore_KeyValue_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_loadKeyboardAssignments = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5D4770 Offset: 0x5D3B70 VA: 0x1805D4770
	private bool <get_delegates>b__95_26()
	{
		// Ghidra: bool Rewired_ActionElementMap__get_invert__ICF20(Rewired_ActionElementMap_o *this, MethodInfo *method)
		// 注意: 这段机器码被 21 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_invert;
	}

	[CompilerGenerated]
	// RVA: 0x5D47C0 Offset: 0x5D3BC0 VA: 0x1805D47C0
	private void <get_delegates>b__95_27(bool x)
	{
		// Ghidra: void System_Net_Cookie__set_Discard__ICF14(System_Net_Cookie_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 15 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_discard = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5D4840 Offset: 0x5D3C40 VA: 0x1805D4840
	private bool <get_delegates>b__95_28()
	{
		// Ghidra: bool Rewired_InputBehavior__get_digitalAxisSnap__ICF9(Rewired_InputBehavior_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_digitalAxisSnap;
	}

	[CompilerGenerated]
	// RVA: 0x5D4850 Offset: 0x5D3C50 VA: 0x1805D4850
	private void <get_delegates>b__95_29(bool x)
	{
		// Ghidra: void Rewired_InputBehavior__set_digitalAxisSnap__ICF6(Rewired_InputBehavior_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_digitalAxisSnap = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5D4860 Offset: 0x5D3C60 VA: 0x1805D4860
	private bool <get_delegates>b__95_30()
	{
		// Ghidra: bool Rewired_InputBehavior__get_digitalAxisInstantReverse__ICF5(Rewired_InputBehavior_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_digitalAxisInstantReverse;
	}

	[CompilerGenerated]
	// RVA: 0x5D4870 Offset: 0x5D3C70 VA: 0x1805D4870
	private void <get_delegates>b__95_31(bool x)
	{
		// Ghidra: void Rewired_InputBehavior__set_digitalAxisInstantReverse__ICF5(Rewired_InputBehavior_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_digitalAxisInstantReverse = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5D42F0 Offset: 0x5D36F0 VA: 0x1805D42F0
	private int <get_delegates>b__95_32()
	{
		// Ghidra: int32_t Rewired_InputLayout__get_id__ICF91(Rewired_InputLayout_o *this, MethodInfo *method)
		// 注意: 这段机器码被 94 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_id;
	}

	[CompilerGenerated]
	// RVA: 0x5D4780 Offset: 0x5D3B80 VA: 0x1805D4780
	private void <get_delegates>b__95_33(int x)
	{
		// Ghidra: void TMPro_ColorTween__set_tweenMode__ICF56(TMPro_ColorTween_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 57 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_TweenMode = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5D4880 Offset: 0x5D3C80 VA: 0x1805D4880
	private int <get_delegates>b__95_34()
	{
		// Ghidra: int32_t Rewired_TouchInfo__get_tapCount__ICF45(Rewired_TouchInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 45 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->vgVCztwmViIlbIQEuLNeznJWlAMr;
	}

	[CompilerGenerated]
	// RVA: 0x5D4890 Offset: 0x5D3C90 VA: 0x1805D4890
	private void <get_delegates>b__95_35(int x)
	{
		// Ghidra: void Rewired_TouchInfo__set_tapCount__ICF26(Rewired_TouchInfo_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 26 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->vgVCztwmViIlbIQEuLNeznJWlAMr = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5D48A0 Offset: 0x5D3CA0 VA: 0x1805D48A0
	private int <get_delegates>b__95_36()
	{
		// Ghidra: int32_t Rewired_InputCategory__get_id__ICF70(Rewired_InputCategory_o *this, MethodInfo *method)
		// 注意: 这段机器码被 74 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_id;
	}

	[CompilerGenerated]
	// RVA: 0x5D48B0 Offset: 0x5D3CB0 VA: 0x1805D48B0
	private void <get_delegates>b__95_37(int x)
	{
		// Ghidra: void System_Net_CookieTokenizer__set_Token__ICF39(System_Net_CookieTokenizer_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 39 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_token = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x3D64A0 Offset: 0x3D58A0 VA: 0x1803D64A0
	private object <get_delegates>b__95_38()
	{
		// Ghidra: UnityEngine_Material_o * TMPro_TMP_Asset__get_material__ICF49(TMPro_TMP_Asset_o *this, MethodInfo *method)
		// 注意: 这段机器码被 55 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Material;
	}

	[CompilerGenerated]
	// RVA: 0x562E80 Offset: 0x562280 VA: 0x180562E80
	private object <get_delegates>b__95_39()
	{
		// Ghidra: FTUEArgs_o * MaskedFTUEOverlay__GetCurArgs__ICF50(MaskedFTUEOverlay_o *this, MethodInfo *method)
		// 注意: 这段机器码被 50 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_curArgs;
	}

	[CompilerGenerated]
	// RVA: 0x5D48C0 Offset: 0x5D3CC0 VA: 0x1805D48C0
	private object <get_delegates>b__95_40()
	{
		// Ghidra: System_String_o * System_Xml_XmlDocument__get_Name__ICF43(System_Xml_XmlDocument_o *this, MethodInfo *method)
		// 注意: 这段机器码被 43 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->strDocumentName;
	}
}

// Namespace: 
[Serializable]
private sealed class NintendoSwitch2InputManager.NpadSettings_Internal : IKeyedData<int> // TypeDefIndex: 1311
{
	// Fields
	[Tooltip("Determines whether this Npad id is allowed to be used by the system.")]
	[SerializeField]
	private bool _isAllowed; // 0x10
	[Tooltip("The Rewired Player Id assigned to this Npad id.")]
	[SerializeField]
	private int _rewiredPlayerId; // 0x14
	[Tooltip("Determines how Joy-Cons should be handled.

Unmodified: Joy-Con assignment mode will be left at the system default.
Dual: Joy-Cons pairs are handled as a single controller.
Single: Joy-Cons are handled as individual controllers.")]
	[SerializeField]
	private int _joyConAssignmentMode; // 0x18
	private Dictionary<int, object[]> __delegates; // 0x20

	// Properties
	private bool isAllowed { get; set; }
	private int rewiredPlayerId { get; set; }
	private int joyConAssignmentMode { get; set; }
	private Dictionary<int, object[]> delegates { get; }

	// Methods

	// RVA: 0x5BB620 Offset: 0x5BAA20 VA: 0x1805BB620
	private bool get_isAllowed()
	{
		// Ghidra: uint8_t Mono_Security_ASN1__get_Tag__ICF108(Mono_Security_ASN1_1_o *this, MethodInfo *method)
		// 注意: 这段机器码被 117 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_nTag;
	}

	// RVA: 0x5BB630 Offset: 0x5BAA30 VA: 0x1805BB630
	private void set_isAllowed(bool value)
	{
		// Ghidra: void XGamingRuntime_XColor__set_A__ICF65(XGamingRuntime_XColor_o *this, uint8_t value, MethodInfo *method)
		// 注意: 这段机器码被 67 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_A_k__BackingField = value;
		return;
	}

	// RVA: 0x4DA7B0 Offset: 0x4D9BB0 VA: 0x1804DA7B0
	private int get_rewiredPlayerId()
	{
		// Ghidra: int32_t System_Version__get_Minor__ICF111(System_Version_o *this, MethodInfo *method)
		// 注意: 这段机器码被 120 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Minor;
	}

	// RVA: 0x5BB640 Offset: 0x5BAA40 VA: 0x1805BB640
	private void set_rewiredPlayerId(int value)
	{
		// Ghidra: void XGamingRuntime_XColor__set_Value__ICF72(XGamingRuntime_XColor_o *this, uint32_t value, MethodInfo *method)
		// 注意: 这段机器码被 75 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_Value_k__BackingField = value;
		return;
	}

	// RVA: 0x5C57C0 Offset: 0x5C4BC0 VA: 0x1805C57C0
	private int get_joyConAssignmentMode()
	{
		// Ghidra: int32_t System_Version__get_Build__ICF160(System_Version_o *this, MethodInfo *method)
		// 注意: 这段机器码被 400 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Build;
	}

	// RVA: 0x5C57D0 Offset: 0x5C4BD0 VA: 0x1805C57D0
	private void set_joyConAssignmentMode(int value)
	{
		// Ghidra: void UnityEngine_UI_FontData__set_fontSize__ICF75(UnityEngine_UI_FontData_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 75 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_FontSize = value;
		return;
	}

	// RVA: 0x5C57E0 Offset: 0x5C4BE0 VA: 0x1805C57E0
	internal void .ctor(int playerId)
	{
		// Ghidra: void Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal___ctor__ICF2(Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *this, int32_t playerId, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_isAllowed = true;
		this->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->_rewiredPlayerId = playerId;
		return;
	}

	// RVA: 0x5C5810 Offset: 0x5C4C10 VA: 0x1805C5810
	private Dictionary<int, object[]> get_delegates()
	{
		// Ghidra: System_Collections_Generic_Dictionary_int__object____o * Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal__get_delegates(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *this, MethodInfo *method)
		code *pcVar1;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		Il2CppObject *pIVar2;
		Il2CppClass *pIVar3;
		longlong lVar4;
		void *pvVar5;
		undefined8 uVar6;
		System_Collections_Generic_Dictionary_int__object____o *pSVar7;

		if (DAT_183442b9e == '\0') {
			FUN_1802b54c0(&System_Action<bool>_TypeInfo);
			FUN_1802b54c0(&System_Action<int>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
			FUN_1802b54c0(&System_Func<bool>_TypeInfo);
			FUN_1802b54c0(&System_Func<int>_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_<get_delegates>b__15_0__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_<get_delegates>b__15_1__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_<get_delegates>b__15_2__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_<get_delegates>b__15_3__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_<get_delegates>b__15_4__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_<get_delegates>b__15_5__);
			FUN_1802b54c0(&object___TypeInfo);
			DAT_183442b9e = '\x01';
		}
		if (this->__delegates != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			return this->__delegates;
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
		System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor(__this_00,(MethodInfo_F93ED0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
		pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
		pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<bool>_TypeInfo);
		System_Func<bool>___ctor__ICF5();
		if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805c5c69;
		if (pIVar3 != (Il2CppClass *)0x0) {
			lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
			if (lVar4 == 0) {
				uVar6 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar6,0);
				pcVar1 = (code *)swi(3);
				pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
				return pSVar7;
			}
		}
		if (*(int *)&pIVar2[1].monitor != 0) {
			pIVar2[2].klass = pIVar3;
			thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
			pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<bool>_TypeInfo);
			System_Action<bool>___ctor__ICF6();
			if (pvVar5 != (void *)0x0) {
				lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
				if (lVar4 == 0) {
					uVar6 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar6,0);
					pcVar1 = (code *)swi(3);
					pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
					return pSVar7;
				}
			}
			if (1 < *(uint *)&pIVar2[1].monitor) {
				pIVar2[2].monitor = pvVar5;
				thunk_FUN_180331db0(&pIVar2[2].monitor);
				if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
					System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
					pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
					pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
					System_Func<int>___ctor__ICF3();
					if (pIVar2 != (Il2CppObject *)0x0) {
						if (pIVar3 != (Il2CppClass *)0x0) {
							lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
							if (lVar4 == 0) {
								uVar6 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar6,0);
								pcVar1 = (code *)swi(3);
								pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
								return pSVar7;
							}
						}
						if (*(int *)&pIVar2[1].monitor != 0) {
							pIVar2[2].klass = pIVar3;
							thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
							pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
							System_Action<int>___ctor__ICF43();
							if (pvVar5 != (void *)0x0) {
								lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
								if (lVar4 == 0) {
									uVar6 = thunk_FUN_1802c9ca0();
									FUN_1802b56d0(uVar6,0);
									pcVar1 = (code *)swi(3);
									pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
									return pSVar7;
								}
							}
							if (1 < *(uint *)&pIVar2[1].monitor) {
								pIVar2[2].monitor = pvVar5;
								thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
								System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,1,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
								pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
								pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
								System_Func<int>___ctor__ICF3();
								if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805c5c69;
								if (pIVar3 != (Il2CppClass *)0x0) {
									lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
									if (lVar4 == 0) {
										uVar6 = thunk_FUN_1802c9ca0();
										FUN_1802b56d0(uVar6,0);
										pcVar1 = (code *)swi(3);
										pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
										return pSVar7;
									}
								}
								if (*(int *)&pIVar2[1].monitor != 0) {
									pIVar2[2].klass = pIVar3;
									thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
									pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
									System_Action<int>___ctor__ICF43();
									if (pvVar5 != (void *)0x0) {
										lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
										if (lVar4 == 0) {
											uVar6 = thunk_FUN_1802c9ca0();
											FUN_1802b56d0(uVar6,0);
											pcVar1 = (code *)swi(3);
											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
											return pSVar7;
										}
									}
									if (1 < *(uint *)&pIVar2[1].monitor) {
										pIVar2[2].monitor = pvVar5;
										thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
										System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,2,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
										this->__delegates = (System_Collections_Generic_Dictionary_int__object____o *)__this_00;
										thunk_FUN_180331db0(&this->__delegates,__this_00);
										return (System_Collections_Generic_Dictionary_int__object____o *)__this_00;
									}
								}
							}
						}
						goto LAB_1805c5c63;
					}
				}
	LAB_1805c5c69:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
				return pSVar7;
			}
		}
	LAB_1805c5c63:
		FUN_1802b5700();
		pcVar1 = (code *)swi(3);
		pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
		return pSVar7;
	}

	// RVA: -1 Offset: -1 Slot: 4
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA52C60 Offset: 0xA52060 VA: 0x180A52C60
	|-NintendoSwitch2InputManager.NpadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: NintendoSwitch2InputManager.NpadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>   (RVA: 0xA52C60  VA: 0x180A52C60)
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value)
	{
		// Ghidra: bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TryGetValue<__Il2CppFullySharedGenericType>(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *this, int32_t key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value, MethodInfo_A52C60 *method)
		void *pvVar1;
		uint32_t uVar2;
		MethodInfo_A52C60_RGCTXs *pMVar3;
		MethodInfo *pMVar4;
		InvokerMethod pIVar5;
		Il2CppMethodPointer pIVar6;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		longlong lVar10;
		System_Collections_Generic_Dictionary_int__object____o *__this_00;
		Il2CppClass *pIVar11;
		void *pvVar12;
		Il2CppClass *pIVar13;
		Il2CppObject *pIStackX_20;
		undefined8 auStack_70 [5];
		void *apvStack_48 [2];
		void *apvStack_38 [2];

		if (method->rgctx_data == (MethodInfo_A52C60_RGCTXs *)0x0) {
			auStack_70[0] = 0x180a52c99;
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (method->rgctx_data == (MethodInfo_A52C60_RGCTXs *)0x0) {
				auStack_70[0] = 0x180a52ca8;
				FUN_1802b2cd0(method);
			}
		}
		uVar2 = (method->rgctx_data->_1_T->_2).actualSize;
		auStack_70[0] = 0x180a52cd2;
		lVar10 = FUN_1803442c0();
		lVar10 = -lVar10;
		pIStackX_20 = (Il2CppObject *)0x0;
		pvVar1 = (void *)((longlong)apvStack_38 + lVar10);
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52cec;
		__this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal__get_delegates(this);
		if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52d0b;
			bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,&pIStackX_20,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (bVar8) {
				if (pIStackX_20 == (Il2CppObject *)0x0) goto LAB_180a52dd6;
				if (*(int *)&pIStackX_20[1].monitor == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52de1;
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
				pIVar13 = pIStackX_20[2].klass;
				pIVar11 = method->rgctx_data->_2_System_Func_T_;
				if (((pIVar11->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52d47;
					pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
				}
				*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52d52;
				pvVar12 = (void *)thunk_FUN_1802ef2d0(pIVar13,pIVar11);
				if (pvVar12 != (void *)0x0) {
					pMVar3 = method->rgctx_data;
					apvStack_38[0] = pvVar1;
					*(void **)((longlong)apvStack_48 + lVar10) = pvVar1;
					pMVar4 = pMVar3->_3_System_Func_T__Invoke;
					pIVar5 = pMVar4->invoker_method;
					pIVar6 = pMVar4->methodPointer;
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52d79;
					(*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_38,*(void **)((longlong)apvStack_48 + lVar10));
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52d87;
					FUN_180377590(value,pvVar1,uVar2);
					pIVar13 = method->rgctx_data->_1_T;
					if (((pIVar13->_2).field_0x6d & 1) == 0) {
						*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52da0;
						pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
					}
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52dae;
					FUN_1802b4800(pIVar13,value,pvVar1);
					return true;
				}
			}
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52dd2;
			FUN_1803771d0(value,0,uVar2);
			return false;
		}
	LAB_180a52dd6:
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52ddb;
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
	}

	// RVA: -1 Offset: -1 Slot: 5
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA52F80 Offset: 0xA52380 VA: 0x180A52F80
	|-NintendoSwitch2InputManager.NpadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: NintendoSwitch2InputManager.NpadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>   (RVA: 0xA52F80  VA: 0x180A52F80)
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value)
	{
		// Ghidra: bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TrySetValue<__Il2CppFullySharedGenericType>(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal_o *this, int32_t key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value, MethodInfo_A52F80 *method)
		uint32_t uVar1;
		undefined8 uVar2;
		MethodInfo_A52F80_RGCTXs *pMVar3;
		MethodInfo *pMVar4;
		InvokerMethod pIVar5;
		Il2CppMethodPointer pIVar6;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		longlong lVar10;
		System_Collections_Generic_Dictionary_int__object____o *__this_00;
		Il2CppClass *pIVar11;
		void *pvVar12;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar13;
		longlong *plVar14;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UStackX_18;
		undefined8 auStack_70 [5];
		void *apvStack_48 [2];
		longlong alStack_38 [2];

		UStackX_18.klass = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)value;
		if (method->rgctx_data == (MethodInfo_A52F80_RGCTXs *)0x0) {
			auStack_70[0] = 0x180a52fbd;
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (method->rgctx_data == (MethodInfo_A52F80_RGCTXs *)0x0) {
				auStack_70[0] = 0x180a52fcc;
				FUN_1802b2cd0(method);
			}
		}
		uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
		auStack_70[0] = 0x180a52ff7;
		lVar10 = FUN_1803442c0();
		lVar10 = -lVar10;
		UStackX_18.monitor = (void *)0x0;
		plVar14 = (longlong *)((longlong)apvStack_48 + lVar10 + 0x10);
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a53011;
		__this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_NpadSettings_Internal__get_delegates(this);
		if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a53030;
			bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,(Il2CppObject **)&UStackX_18.monitor,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (bVar8) {
				if (UStackX_18.monitor == (void *)0x0) goto LAB_180a530ef;
				if (*(uint *)((longlong)UStackX_18.monitor + 0x18) < 2) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a530fa;
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
				uVar2 = *(undefined8 *)((longlong)UStackX_18.monitor + 0x28);
				pIVar11 = method->rgctx_data->_0_System_Action_T_;
				if (((pIVar11->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5306b;
					pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
				}
				*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a53076;
				pvVar12 = (void *)thunk_FUN_1802ef2d0(uVar2,pIVar11);
				if (pvVar12 != (void *)0x0) {
					pUVar13 = &UStackX_18;
					if ((int)(method->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
						pUVar13 = value;
					}
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5309e;
					FUN_180377590(plVar14,pUVar13,uVar1);
					if (-1 < (int)(method->rgctx_data->_1_T->_1).byval_arg.bits) {
						plVar14 = (longlong *)*plVar14;
					}
					pMVar3 = method->rgctx_data;
					alStack_38[0] = (longlong)plVar14;
					*(longlong **)((longlong)apvStack_48 + lVar10) = plVar14;
					pMVar4 = pMVar3->_2_System_Action_T__Invoke;
					pIVar5 = pMVar4->invoker_method;
					pIVar6 = pMVar4->methodPointer;
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a530d4;
					(*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_48 + 2,*(void **)((longlong)apvStack_48 + lVar10));
					return true;
				}
			}
			return false;
		}
	LAB_180a530ef:
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a530f4;
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
	}

	[CompilerGenerated]
	// RVA: 0x5BB620 Offset: 0x5BAA20 VA: 0x1805BB620
	private bool <get_delegates>b__15_0()
	{
		// Ghidra: uint8_t Mono_Security_ASN1__get_Tag__ICF108(Mono_Security_ASN1_1_o *this, MethodInfo *method)
		// 注意: 这段机器码被 117 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_nTag;
	}

	[CompilerGenerated]
	// RVA: 0x5BB630 Offset: 0x5BAA30 VA: 0x1805BB630
	private void <get_delegates>b__15_1(bool x)
	{
		// Ghidra: void XGamingRuntime_XColor__set_A__ICF65(XGamingRuntime_XColor_o *this, uint8_t value, MethodInfo *method)
		// 注意: 这段机器码被 67 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_A_k__BackingField = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x4DA7B0 Offset: 0x4D9BB0 VA: 0x1804DA7B0
	private int <get_delegates>b__15_2()
	{
		// Ghidra: int32_t System_Version__get_Minor__ICF111(System_Version_o *this, MethodInfo *method)
		// 注意: 这段机器码被 120 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Minor;
	}

	[CompilerGenerated]
	// RVA: 0x5BB640 Offset: 0x5BAA40 VA: 0x1805BB640
	private void <get_delegates>b__15_3(int x)
	{
		// Ghidra: void XGamingRuntime_XColor__set_Value__ICF72(XGamingRuntime_XColor_o *this, uint32_t value, MethodInfo *method)
		// 注意: 这段机器码被 75 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_Value_k__BackingField = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5C57C0 Offset: 0x5C4BC0 VA: 0x1805C57C0
	private int <get_delegates>b__15_4()
	{
		// Ghidra: int32_t System_Version__get_Build__ICF160(System_Version_o *this, MethodInfo *method)
		// 注意: 这段机器码被 400 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Build;
	}

	[CompilerGenerated]
	// RVA: 0x5C57D0 Offset: 0x5C4BD0 VA: 0x1805C57D0
	private void <get_delegates>b__15_5(int x)
	{
		// Ghidra: void UnityEngine_UI_FontData__set_fontSize__ICF75(UnityEngine_UI_FontData_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 75 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_FontSize = value;
		return;
	}
}

// Namespace: 
[Serializable]
private sealed class NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal : IKeyedData<int> // TypeDefIndex: 1312
{
	// Fields
	private readonly int _guestId; // 0x10
	[Tooltip("The Player Id assigned to this Guest. If set to a valid Player Id, all Npads on the Guest will be assigned to this Player. Any NpadId not overridden will be assigned the Guest Rewired Player Id.Set to -1 for no Player.")]
	[SerializeField]
	private int _rewiredPlayerId; // 0x14
	[Tooltip("Npad 1 settings.")]
	[SerializeField]
	private NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal _npadNo1; // 0x18
	[Tooltip("Npad 2 settings.")]
	[SerializeField]
	private NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal _npadNo2; // 0x20
	[Tooltip("Npad 3 settings.")]
	[SerializeField]
	private NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal _npadNo3; // 0x28
	[Tooltip("Npad 4 settings.")]
	[SerializeField]
	private NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal _npadNo4; // 0x30
	[Tooltip("Npad 5 settings.")]
	[SerializeField]
	private NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal _npadNo5; // 0x38
	[Tooltip("Npad 6 settings.")]
	[SerializeField]
	private NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal _npadNo6; // 0x40
	[Tooltip("Npad 7 settings.")]
	[SerializeField]
	private NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal _npadNo7; // 0x48
	[Tooltip("Npad 8 settings.")]
	[SerializeField]
	private NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal _npadNo8; // 0x50
	[Tooltip("Handheld Npad settings.")]
	[SerializeField]
	private NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal _npadHandheld; // 0x58
	private Dictionary<int, object[]> __delegates; // 0x60

	// Properties
	private int rewiredPlayerId { get; set; }
	private Dictionary<int, object[]> delegates { get; }

	// Methods

	// RVA: 0x4DA7B0 Offset: 0x4D9BB0 VA: 0x1804DA7B0
	private int get_rewiredPlayerId()
	{
		// Ghidra: int32_t System_Version__get_Minor__ICF111(System_Version_o *this, MethodInfo *method)
		// 注意: 这段机器码被 120 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Minor;
	}

	// RVA: 0x5BB640 Offset: 0x5BAA40 VA: 0x1805BB640
	private void set_rewiredPlayerId(int value)
	{
		// Ghidra: void XGamingRuntime_XColor__set_Value__ICF72(XGamingRuntime_XColor_o *this, uint32_t value, MethodInfo *method)
		// 注意: 这段机器码被 75 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_Value_k__BackingField = value;
		return;
	}

	// RVA: 0x5C9CC0 Offset: 0x5C90C0 VA: 0x1805C9CC0
	internal void .ctor(int guestId, int playerId)
	{
		// Ghidra: void Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal___ctor(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_o *this, int32_t guestId, int32_t playerId, MethodInfo *method)
		Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o *pRVar1;

		if (DAT_183442b9f == '\0') {
			FUN_1802b54c0(&Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo);
			DAT_183442b9f = '\x01';
		}
		this->_rewiredPlayerId = -1;
		pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo);
		pRVar1->_rewiredPlayerId = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_npadId = 0;
		this->_npadNo1 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo1);
		pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo);
		pRVar1->_rewiredPlayerId = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_npadId = 1;
		this->_npadNo2 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo2);
		pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo);
		pRVar1->_rewiredPlayerId = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_npadId = 2;
		this->_npadNo3 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo3);
		pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo);
		pRVar1->_rewiredPlayerId = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_npadId = 3;
		this->_npadNo4 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo4);
		pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo);
		pRVar1->_rewiredPlayerId = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_npadId = 4;
		this->_npadNo5 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo5);
		pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo);
		pRVar1->_rewiredPlayerId = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_npadId = 5;
		this->_npadNo6 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo6);
		pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo);
		pRVar1->_rewiredPlayerId = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_npadId = 6;
		this->_npadNo7 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo7);
		pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo);
		pRVar1->_rewiredPlayerId = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_npadId = 7;
		this->_npadNo8 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo8);
		pRVar1 = (Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_TypeInfo);
		pRVar1->_rewiredPlayerId = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_npadId = 0x20;
		this->_npadHandheld = pRVar1;
		thunk_FUN_180331db0(&this->_npadHandheld);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->_guestId = guestId;
		this->_rewiredPlayerId = playerId;
		return;
	}

	// RVA: 0x5C9F20 Offset: 0x5C9320 VA: 0x1805C9F20
	private Dictionary<int, object[]> get_delegates()
	{
		// Ghidra: System_Collections_Generic_Dictionary_int__object____o * Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal__get_delegates(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_o *this, MethodInfo *method)
		code *pcVar1;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		Il2CppObject *pIVar2;
		Il2CppClass *pIVar3;
		longlong lVar4;
		void *pvVar5;
		undefined8 uVar6;
		System_Collections_Generic_Dictionary_int__object____o *pSVar7;

		if (DAT_183442ba0 == '\0') {
			FUN_1802b54c0(&System_Action<int>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
			FUN_1802b54c0(&System_Func<IKeyedData<int>>_TypeInfo);
			FUN_1802b54c0(&System_Func<int>_TypeInfo);
			FUN_1802b54c0(&object___TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_0__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_10__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_11__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_1__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_2__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_3__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_4__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_5__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_6__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_7__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_8__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_<get_delegates>b__17_9__);
			DAT_183442ba0 = '\x01';
		}
		if (this->__delegates != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			return this->__delegates;
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
		System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor(__this_00,(MethodInfo_F93ED0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
		pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
		pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
		System_Func<int>___ctor__ICF3();
		if (pIVar2 != (Il2CppObject *)0x0) {
			if (pIVar3 != (Il2CppClass *)0x0) {
				lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
				if (lVar4 == 0) {
					uVar6 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar6,0);
					pcVar1 = (code *)swi(3);
					pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
					return pSVar7;
				}
			}
			if (*(int *)&pIVar2[1].monitor == 0) goto LAB_1805ca7d1;
			pIVar2[2].klass = pIVar3;
			thunk_FUN_180331db0(pIVar2 + 2);
			if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
				System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
				pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
				pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
				System_Func<int>___ctor__ICF3();
				if (pIVar2 != (Il2CppObject *)0x0) {
					if (pIVar3 != (Il2CppClass *)0x0) {
						lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
						if (lVar4 == 0) {
							uVar6 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar6,0);
							pcVar1 = (code *)swi(3);
							pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
							return pSVar7;
						}
					}
					if (*(int *)&pIVar2[1].monitor != 0) {
						pIVar2[2].klass = pIVar3;
						thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
						pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
						System_Action<int>___ctor__ICF43();
						if (pvVar5 != (void *)0x0) {
							lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
							if (lVar4 == 0) {
								uVar6 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar6,0);
								pcVar1 = (code *)swi(3);
								pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
								return pSVar7;
							}
						}
						if (1 < *(uint *)&pIVar2[1].monitor) {
							pIVar2[2].monitor = pvVar5;
							thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
							System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,1,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
							pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
							pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<IKeyedData<int>>_TypeInfo);
							System_Func<long>___ctor__ICF5();
							if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805ca7d7;
							if (pIVar3 != (Il2CppClass *)0x0) {
								lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
								if (lVar4 == 0) {
									uVar6 = thunk_FUN_1802c9ca0();
									FUN_1802b56d0(uVar6,0);
									pcVar1 = (code *)swi(3);
									pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
									return pSVar7;
								}
							}
							if (*(int *)&pIVar2[1].monitor != 0) {
								pIVar2[2].klass = pIVar3;
								thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
								System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,2,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
								pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
								pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<IKeyedData<int>>_TypeInfo);
								System_Func<long>___ctor__ICF5();
								if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805ca7d7;
								if (pIVar3 != (Il2CppClass *)0x0) {
									lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
									if (lVar4 == 0) {
										uVar6 = thunk_FUN_1802c9ca0();
										FUN_1802b56d0(uVar6,0);
										pcVar1 = (code *)swi(3);
										pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
										return pSVar7;
									}
								}
								if (*(int *)&pIVar2[1].monitor != 0) {
									pIVar2[2].klass = pIVar3;
									thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
									System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,3,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
									pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
									pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<IKeyedData<int>>_TypeInfo);
									System_Func<long>___ctor__ICF5();
									if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805ca7d7;
									if (pIVar3 != (Il2CppClass *)0x0) {
										lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
										if (lVar4 == 0) {
											uVar6 = thunk_FUN_1802c9ca0();
											FUN_1802b56d0(uVar6,0);
											pcVar1 = (code *)swi(3);
											pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
											return pSVar7;
										}
									}
									if (*(int *)&pIVar2[1].monitor != 0) {
										pIVar2[2].klass = pIVar3;
										thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
										System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,4,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
										pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
										pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<IKeyedData<int>>_TypeInfo);
										System_Func<long>___ctor__ICF5();
										if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805ca7d7;
										if (pIVar3 != (Il2CppClass *)0x0) {
											lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
											if (lVar4 == 0) {
												uVar6 = thunk_FUN_1802c9ca0();
												FUN_1802b56d0(uVar6,0);
												pcVar1 = (code *)swi(3);
												pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
												return pSVar7;
											}
										}
										if (*(int *)&pIVar2[1].monitor != 0) {
											pIVar2[2].klass = pIVar3;
											thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
											System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,5,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
											pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
											pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<IKeyedData<int>>_TypeInfo);
											System_Func<long>___ctor__ICF5();
											if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805ca7d7;
											if (pIVar3 != (Il2CppClass *)0x0) {
												lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
												if (lVar4 == 0) {
													uVar6 = thunk_FUN_1802c9ca0();
													FUN_1802b56d0(uVar6,0);
													pcVar1 = (code *)swi(3);
													pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
													return pSVar7;
												}
											}
											if (*(int *)&pIVar2[1].monitor != 0) {
												pIVar2[2].klass = pIVar3;
												thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
												System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,6,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
												pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
												pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<IKeyedData<int>>_TypeInfo);
												System_Func<long>___ctor__ICF5();
												if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805ca7d7;
												if (pIVar3 != (Il2CppClass *)0x0) {
													lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
													if (lVar4 == 0) {
														uVar6 = thunk_FUN_1802c9ca0();
														FUN_1802b56d0(uVar6,0);
														pcVar1 = (code *)swi(3);
														pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
														return pSVar7;
													}
												}
												if (*(int *)&pIVar2[1].monitor != 0) {
													pIVar2[2].klass = pIVar3;
													thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
													System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,7,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
													pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
													pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<IKeyedData<int>>_TypeInfo);
													System_Func<long>___ctor__ICF5();
													if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805ca7d7;
													if (pIVar3 != (Il2CppClass *)0x0) {
														lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
														if (lVar4 == 0) {
															uVar6 = thunk_FUN_1802c9ca0();
															FUN_1802b56d0(uVar6,0);
															pcVar1 = (code *)swi(3);
															pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
															return pSVar7;
														}
													}
													if (*(int *)&pIVar2[1].monitor != 0) {
														pIVar2[2].klass = pIVar3;
														thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
														System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,8,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
														pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
														pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<IKeyedData<int>>_TypeInfo);
														System_Func<long>___ctor__ICF5();
														if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805ca7d7;
														if (pIVar3 != (Il2CppClass *)0x0) {
															lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
															if (lVar4 == 0) {
																uVar6 = thunk_FUN_1802c9ca0();
																FUN_1802b56d0(uVar6,0);
																pcVar1 = (code *)swi(3);
																pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																return pSVar7;
															}
														}
														if (*(int *)&pIVar2[1].monitor != 0) {
															pIVar2[2].klass = pIVar3;
															thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
															System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,9,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
															pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
															pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<IKeyedData<int>>_TypeInfo);
															System_Func<long>___ctor__ICF5();
															if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805ca7d7;
															if (pIVar3 != (Il2CppClass *)0x0) {
																lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
																if (lVar4 == 0) {
																	uVar6 = thunk_FUN_1802c9ca0();
																	FUN_1802b56d0(uVar6,0);
																	pcVar1 = (code *)swi(3);
																	pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
																	return pSVar7;
																}
															}
															if (*(int *)&pIVar2[1].monitor != 0) {
																pIVar2[2].klass = pIVar3;
																thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
																System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,10,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
																this->__delegates = (System_Collections_Generic_Dictionary_int__object____o *)__this_00;
																thunk_FUN_180331db0(&this->__delegates,__this_00);
																return (System_Collections_Generic_Dictionary_int__object____o *)__this_00;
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
	LAB_1805ca7d1:
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
					return pSVar7;
				}
			}
		}
	LAB_1805ca7d7:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
		return pSVar7;
	}

	// RVA: -1 Offset: -1 Slot: 4
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA56660 Offset: 0xA55A60 VA: 0x180A56660
	|-NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>   (RVA: 0xA56660  VA: 0x180A56660)
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value)
	{
		// Ghidra: bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TryGetValue<__Il2CppFullySharedGenericType>(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_o *this, int32_t key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value, MethodInfo_A56660 *method)
		void *pvVar1;
		uint32_t uVar2;
		MethodInfo_A56660_RGCTXs *pMVar3;
		MethodInfo *pMVar4;
		InvokerMethod pIVar5;
		Il2CppMethodPointer pIVar6;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		longlong lVar10;
		System_Collections_Generic_Dictionary_int__object____o *__this_00;
		Il2CppClass *pIVar11;
		void *pvVar12;
		Il2CppClass *pIVar13;
		Il2CppObject *pIStackX_20;
		undefined8 auStack_70 [5];
		void *apvStack_48 [2];
		void *apvStack_38 [2];

		if (method->rgctx_data == (MethodInfo_A56660_RGCTXs *)0x0) {
			auStack_70[0] = 0x180a56699;
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (method->rgctx_data == (MethodInfo_A56660_RGCTXs *)0x0) {
				auStack_70[0] = 0x180a566a8;
				FUN_1802b2cd0(method);
			}
		}
		uVar2 = (method->rgctx_data->_1_T->_2).actualSize;
		auStack_70[0] = 0x180a566d2;
		lVar10 = FUN_1803442c0();
		lVar10 = -lVar10;
		pIStackX_20 = (Il2CppObject *)0x0;
		pvVar1 = (void *)((longlong)apvStack_38 + lVar10);
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a566ec;
		__this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal__get_delegates(this);
		if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5670b;
			bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,&pIStackX_20,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (bVar8) {
				if (pIStackX_20 == (Il2CppObject *)0x0) goto LAB_180a567d6;
				if (*(int *)&pIStackX_20[1].monitor == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a567e1;
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
				pIVar13 = pIStackX_20[2].klass;
				pIVar11 = method->rgctx_data->_2_System_Func_T_;
				if (((pIVar11->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56747;
					pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
				}
				*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56752;
				pvVar12 = (void *)thunk_FUN_1802ef2d0(pIVar13,pIVar11);
				if (pvVar12 != (void *)0x0) {
					pMVar3 = method->rgctx_data;
					apvStack_38[0] = pvVar1;
					*(void **)((longlong)apvStack_48 + lVar10) = pvVar1;
					pMVar4 = pMVar3->_3_System_Func_T__Invoke;
					pIVar5 = pMVar4->invoker_method;
					pIVar6 = pMVar4->methodPointer;
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56779;
					(*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_38,*(void **)((longlong)apvStack_48 + lVar10));
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56787;
					FUN_180377590(value,pvVar1,uVar2);
					pIVar13 = method->rgctx_data->_1_T;
					if (((pIVar13->_2).field_0x6d & 1) == 0) {
						*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a567a0;
						pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
					}
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a567ae;
					FUN_1802b4800(pIVar13,value,pvVar1);
					return true;
				}
			}
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a567d2;
			FUN_1803771d0(value,0,uVar2);
			return false;
		}
	LAB_180a567d6:
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a567db;
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
	}

	// RVA: -1 Offset: -1 Slot: 5
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA567F0 Offset: 0xA55BF0 VA: 0x180A567F0
	|-NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: NintendoSwitch2InputManager.StreamPlayGuestSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>   (RVA: 0xA567F0  VA: 0x180A567F0)
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value)
	{
		// Ghidra: bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TrySetValue<__Il2CppFullySharedGenericType>(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal_o *this, int32_t key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value, MethodInfo_A567F0 *method)
		uint32_t uVar1;
		undefined8 uVar2;
		MethodInfo_A567F0_RGCTXs *pMVar3;
		MethodInfo *pMVar4;
		InvokerMethod pIVar5;
		Il2CppMethodPointer pIVar6;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		longlong lVar10;
		System_Collections_Generic_Dictionary_int__object____o *__this_00;
		Il2CppClass *pIVar11;
		void *pvVar12;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar13;
		longlong *plVar14;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UStackX_18;
		undefined8 auStack_70 [5];
		void *apvStack_48 [2];
		longlong alStack_38 [2];

		UStackX_18.klass = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)value;
		if (method->rgctx_data == (MethodInfo_A567F0_RGCTXs *)0x0) {
			auStack_70[0] = 0x180a5682d;
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (method->rgctx_data == (MethodInfo_A567F0_RGCTXs *)0x0) {
				auStack_70[0] = 0x180a5683c;
				FUN_1802b2cd0(method);
			}
		}
		uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
		auStack_70[0] = 0x180a56867;
		lVar10 = FUN_1803442c0();
		lVar10 = -lVar10;
		UStackX_18.monitor = (void *)0x0;
		plVar14 = (longlong *)((longlong)apvStack_48 + lVar10 + 0x10);
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56881;
		__this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestSettings_Internal__get_delegates(this);
		if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a568a0;
			bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,(Il2CppObject **)&UStackX_18.monitor,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (bVar8) {
				if (UStackX_18.monitor == (void *)0x0) goto LAB_180a5695f;
				if (*(uint *)((longlong)UStackX_18.monitor + 0x18) < 2) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5696a;
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
				uVar2 = *(undefined8 *)((longlong)UStackX_18.monitor + 0x28);
				pIVar11 = method->rgctx_data->_0_System_Action_T_;
				if (((pIVar11->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a568db;
					pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
				}
				*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a568e6;
				pvVar12 = (void *)thunk_FUN_1802ef2d0(uVar2,pIVar11);
				if (pvVar12 != (void *)0x0) {
					pUVar13 = &UStackX_18;
					if ((int)(method->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
						pUVar13 = value;
					}
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5690e;
					FUN_180377590(plVar14,pUVar13,uVar1);
					if (-1 < (int)(method->rgctx_data->_1_T->_1).byval_arg.bits) {
						plVar14 = (longlong *)*plVar14;
					}
					pMVar3 = method->rgctx_data;
					alStack_38[0] = (longlong)plVar14;
					*(longlong **)((longlong)apvStack_48 + lVar10) = plVar14;
					pMVar4 = pMVar3->_2_System_Action_T__Invoke;
					pIVar5 = pMVar4->invoker_method;
					pIVar6 = pMVar4->methodPointer;
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56944;
					(*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_48 + 2,*(void **)((longlong)apvStack_48 + lVar10));
					return true;
				}
			}
			return false;
		}
	LAB_180a5695f:
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56964;
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
	}

	[CompilerGenerated]
	// RVA: 0x3A79D0 Offset: 0x3A6DD0 VA: 0x1803A79D0
	private int <get_delegates>b__17_0()
	{
		// Ghidra: int32_t System_String__get_Length__ICF193(System_String_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_stringLength;
	}

	[CompilerGenerated]
	// RVA: 0x4DA7B0 Offset: 0x4D9BB0 VA: 0x1804DA7B0
	private int <get_delegates>b__17_1()
	{
		// Ghidra: int32_t System_Version__get_Minor__ICF111(System_Version_o *this, MethodInfo *method)
		// 注意: 这段机器码被 120 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Minor;
	}

	[CompilerGenerated]
	// RVA: 0x5BB640 Offset: 0x5BAA40 VA: 0x1805BB640
	private void <get_delegates>b__17_2(int x)
	{
		// Ghidra: void XGamingRuntime_XColor__set_Value__ICF72(XGamingRuntime_XColor_o *this, uint32_t value, MethodInfo *method)
		// 注意: 这段机器码被 75 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_Value_k__BackingField = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630
	private IKeyedData<int> <get_delegates>b__17_3()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[CompilerGenerated]
	// RVA: 0x5C7F60 Offset: 0x5C7360 VA: 0x1805C7F60
	private IKeyedData<int> <get_delegates>b__17_4()
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	[CompilerGenerated]
	// RVA: 0x4C2840 Offset: 0x4C1C40 VA: 0x1804C2840
	private IKeyedData<int> <get_delegates>b__17_5()
	{
		// Ghidra: System_Boolean_array * CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *this, MethodInfo *method)
		// 注意: 这段机器码被 288 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_hasProp;
	}

	[CompilerGenerated]
	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0
	private IKeyedData<int> <get_delegates>b__17_6()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	[CompilerGenerated]
	// RVA: 0x5C9CA0 Offset: 0x5C90A0 VA: 0x1805C9CA0
	private IKeyedData<int> <get_delegates>b__17_7()
	{
		// Ghidra: UnityEngine_ParticleSystem_ShapeModule_o PartSys__GetShape__ICF177(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 188 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_ShapeModule_o)(UnityEngine_ParticleSystem_ShapeModule_Fields)this->_shape.m_ParticleSystem;
	}

	[CompilerGenerated]
	// RVA: 0x5133A0 Offset: 0x5127A0 VA: 0x1805133A0
	private IKeyedData<int> <get_delegates>b__17_8()
	{
		// Ghidra: PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 165 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	[CompilerGenerated]
	// RVA: 0x5C9CB0 Offset: 0x5C90B0 VA: 0x1805C9CB0
	private IKeyedData<int> <get_delegates>b__17_9()
	{
		// Ghidra: System_String_o * System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *this, MethodInfo *method)
		// 注意: 这段机器码被 135 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_path;
	}

	[CompilerGenerated]
	// RVA: 0x4DE3E0 Offset: 0x4DD7E0 VA: 0x1804DE3E0
	private IKeyedData<int> <get_delegates>b__17_10()
	{
		// Ghidra: CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 134 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_char;
	}

	[CompilerGenerated]
	// RVA: 0x572470 Offset: 0x571870 VA: 0x180572470
	private IKeyedData<int> <get_delegates>b__17_11()
	{
		// Ghidra: PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 118 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}
}

// Namespace: 
[Serializable]
private sealed class NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal : IKeyedData<int> // TypeDefIndex: 1313
{
	// Fields
	private readonly int _npadId; // 0x10
	[Tooltip("If enabled, default values in the parent Guest will be overridden with local values.")]
	[SerializeField]
	private bool _overrideParent; // 0x14
	[Tooltip("The Rewired Player Id assigned to this NpadId. Set to -1 for no Player.")]
	[SerializeField]
	private int _rewiredPlayerId; // 0x18
	private Dictionary<int, object[]> __delegates; // 0x20

	// Properties
	private bool overrideParent { get; set; }
	private int rewiredPlayerId { get; set; }
	private Dictionary<int, object[]> delegates { get; }

	// Methods

	// RVA: 0x5C9860 Offset: 0x5C8C60 VA: 0x1805C9860
	private bool get_overrideParent()
	{
		// Ghidra: bool TMPro_FloatTween__GetIgnoreTimescale__ICF18(TMPro_FloatTween_o *this, MethodInfo *method)
		// 注意: 这段机器码被 19 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_IgnoreTimeScale;
	}

	// RVA: 0x5C9870 Offset: 0x5C8C70 VA: 0x1805C9870
	private void set_overrideParent(bool value)
	{
		// Ghidra: void TMPro_FloatTween__set_ignoreTimeScale__ICF9(TMPro_FloatTween_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_IgnoreTimeScale = value;
		return;
	}

	// RVA: 0x5C57C0 Offset: 0x5C4BC0 VA: 0x1805C57C0
	private int get_rewiredPlayerId()
	{
		// Ghidra: int32_t System_Version__get_Build__ICF160(System_Version_o *this, MethodInfo *method)
		// 注意: 这段机器码被 400 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Build;
	}

	// RVA: 0x5C57D0 Offset: 0x5C4BD0 VA: 0x1805C57D0
	private void set_rewiredPlayerId(int value)
	{
		// Ghidra: void UnityEngine_UI_FontData__set_fontSize__ICF75(UnityEngine_UI_FontData_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 75 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_FontSize = value;
		return;
	}

	// RVA: 0x5C9880 Offset: 0x5C8C80 VA: 0x1805C9880
	internal void .ctor(int npadId)
	{
		// Ghidra: void Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal___ctor(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o *this, int32_t npadId, MethodInfo *method)
		this->_rewiredPlayerId = -1;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->_npadId = npadId;
		return;
	}

	// RVA: 0x5C98B0 Offset: 0x5C8CB0 VA: 0x1805C98B0
	private Dictionary<int, object[]> get_delegates()
	{
		// Ghidra: System_Collections_Generic_Dictionary_int__object____o * Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal__get_delegates(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o *this, MethodInfo *method)
		code *pcVar1;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		Il2CppObject *pIVar2;
		Il2CppClass *pIVar3;
		longlong lVar4;
		void *pvVar5;
		undefined8 uVar6;
		System_Collections_Generic_Dictionary_int__object____o *pSVar7;

		if (DAT_183442ba1 == '\0') {
			FUN_1802b54c0(&System_Action<bool>_TypeInfo);
			FUN_1802b54c0(&System_Action<int>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
			FUN_1802b54c0(&System_Func<bool>_TypeInfo);
			FUN_1802b54c0(&System_Func<int>_TypeInfo);
			FUN_1802b54c0(&object___TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_<get_delegates>b__12_0__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_<get_delegates>b__12_1__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_<get_delegates>b__12_2__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_<get_delegates>b__12_3__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_<get_delegates>b__12_4__);
			DAT_183442ba1 = '\x01';
		}
		if (this->__delegates != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			return this->__delegates;
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
		System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor(__this_00,(MethodInfo_F93ED0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
		pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
		pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
		System_Func<int>___ctor__ICF3();
		if (pIVar2 != (Il2CppObject *)0x0) {
			if (pIVar3 != (Il2CppClass *)0x0) {
				lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
				if (lVar4 == 0) {
					uVar6 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar6,0);
					pcVar1 = (code *)swi(3);
					pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
					return pSVar7;
				}
			}
			if (*(int *)&pIVar2[1].monitor == 0) {
	LAB_1805c9c8c:
				FUN_1802b5700();
				pcVar1 = (code *)swi(3);
				pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
				return pSVar7;
			}
			pIVar2[2].klass = pIVar3;
			thunk_FUN_180331db0(pIVar2 + 2);
			if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
				System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
				pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
				pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
				System_Func<int>___ctor__ICF3();
				if (pIVar2 != (Il2CppObject *)0x0) {
					if (pIVar3 != (Il2CppClass *)0x0) {
						lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
						if (lVar4 == 0) {
							uVar6 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar6,0);
							pcVar1 = (code *)swi(3);
							pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
							return pSVar7;
						}
					}
					if (*(int *)&pIVar2[1].monitor != 0) {
						pIVar2[2].klass = pIVar3;
						thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
						pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
						System_Action<int>___ctor__ICF43();
						if (pvVar5 != (void *)0x0) {
							lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
							if (lVar4 == 0) {
								uVar6 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar6,0);
								pcVar1 = (code *)swi(3);
								pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
								return pSVar7;
							}
						}
						if (1 < *(uint *)&pIVar2[1].monitor) {
							pIVar2[2].monitor = pvVar5;
							thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
							System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,1,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
							pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
							pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<bool>_TypeInfo);
							System_Func<bool>___ctor__ICF5();
							if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805c9c92;
							if (pIVar3 != (Il2CppClass *)0x0) {
								lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
								if (lVar4 == 0) {
									uVar6 = thunk_FUN_1802c9ca0();
									FUN_1802b56d0(uVar6,0);
									pcVar1 = (code *)swi(3);
									pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
									return pSVar7;
								}
							}
							if (*(int *)&pIVar2[1].monitor != 0) {
								pIVar2[2].klass = pIVar3;
								thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
								pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<bool>_TypeInfo);
								System_Action<bool>___ctor__ICF6();
								if (pvVar5 != (void *)0x0) {
									lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
									if (lVar4 == 0) {
										uVar6 = thunk_FUN_1802c9ca0();
										FUN_1802b56d0(uVar6,0);
										pcVar1 = (code *)swi(3);
										pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
										return pSVar7;
									}
								}
								if (1 < *(uint *)&pIVar2[1].monitor) {
									pIVar2[2].monitor = pvVar5;
									thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
									System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,2,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
									this->__delegates = (System_Collections_Generic_Dictionary_int__object____o *)__this_00;
									thunk_FUN_180331db0(&this->__delegates,__this_00);
									return (System_Collections_Generic_Dictionary_int__object____o *)__this_00;
								}
							}
						}
					}
					goto LAB_1805c9c8c;
				}
			}
		}
	LAB_1805c9c92:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
		return pSVar7;
	}

	// RVA: -1 Offset: -1 Slot: 4
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA56350 Offset: 0xA55750 VA: 0x180A56350
	|-NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>   (RVA: 0xA56350  VA: 0x180A56350)
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value)
	{
		// Ghidra: bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TryGetValue<__Il2CppFullySharedGenericType>(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o *this, int32_t key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value, MethodInfo_A56350 *method)
		void *pvVar1;
		uint32_t uVar2;
		MethodInfo_A56350_RGCTXs *pMVar3;
		MethodInfo *pMVar4;
		InvokerMethod pIVar5;
		Il2CppMethodPointer pIVar6;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		longlong lVar10;
		System_Collections_Generic_Dictionary_int__object____o *__this_00;
		Il2CppClass *pIVar11;
		void *pvVar12;
		Il2CppClass *pIVar13;
		Il2CppObject *pIStackX_20;
		undefined8 auStack_70 [5];
		void *apvStack_48 [2];
		void *apvStack_38 [2];

		if (method->rgctx_data == (MethodInfo_A56350_RGCTXs *)0x0) {
			auStack_70[0] = 0x180a56389;
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (method->rgctx_data == (MethodInfo_A56350_RGCTXs *)0x0) {
				auStack_70[0] = 0x180a56398;
				FUN_1802b2cd0(method);
			}
		}
		uVar2 = (method->rgctx_data->_1_T->_2).actualSize;
		auStack_70[0] = 0x180a563c2;
		lVar10 = FUN_1803442c0();
		lVar10 = -lVar10;
		pIStackX_20 = (Il2CppObject *)0x0;
		pvVar1 = (void *)((longlong)apvStack_38 + lVar10);
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a563dc;
		__this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal__get_delegates(this);
		if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a563fb;
			bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,&pIStackX_20,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (bVar8) {
				if (pIStackX_20 == (Il2CppObject *)0x0) goto LAB_180a564c6;
				if (*(int *)&pIStackX_20[1].monitor == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a564d1;
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
				pIVar13 = pIStackX_20[2].klass;
				pIVar11 = method->rgctx_data->_2_System_Func_T_;
				if (((pIVar11->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56437;
					pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
				}
				*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56442;
				pvVar12 = (void *)thunk_FUN_1802ef2d0(pIVar13,pIVar11);
				if (pvVar12 != (void *)0x0) {
					pMVar3 = method->rgctx_data;
					apvStack_38[0] = pvVar1;
					*(void **)((longlong)apvStack_48 + lVar10) = pvVar1;
					pMVar4 = pMVar3->_3_System_Func_T__Invoke;
					pIVar5 = pMVar4->invoker_method;
					pIVar6 = pMVar4->methodPointer;
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56469;
					(*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_38,*(void **)((longlong)apvStack_48 + lVar10));
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56477;
					FUN_180377590(value,pvVar1,uVar2);
					pIVar13 = method->rgctx_data->_1_T;
					if (((pIVar13->_2).field_0x6d & 1) == 0) {
						*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56490;
						pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
					}
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5649e;
					FUN_1802b4800(pIVar13,value,pvVar1);
					return true;
				}
			}
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a564c2;
			FUN_1803771d0(value,0,uVar2);
			return false;
		}
	LAB_180a564c6:
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a564cb;
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
	}

	// RVA: -1 Offset: -1 Slot: 5
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA564E0 Offset: 0xA558E0 VA: 0x180A564E0
	|-NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: NintendoSwitch2InputManager.StreamPlayGuestPadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>   (RVA: 0xA564E0  VA: 0x180A564E0)
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value)
	{
		// Ghidra: bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TrySetValue<__Il2CppFullySharedGenericType>(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal_o *this, int32_t key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value, MethodInfo_A564E0 *method)
		uint32_t uVar1;
		undefined8 uVar2;
		MethodInfo_A564E0_RGCTXs *pMVar3;
		MethodInfo *pMVar4;
		InvokerMethod pIVar5;
		Il2CppMethodPointer pIVar6;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		longlong lVar10;
		System_Collections_Generic_Dictionary_int__object____o *__this_00;
		Il2CppClass *pIVar11;
		void *pvVar12;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar13;
		longlong *plVar14;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UStackX_18;
		undefined8 auStack_70 [5];
		void *apvStack_48 [2];
		longlong alStack_38 [2];

		UStackX_18.klass = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)value;
		if (method->rgctx_data == (MethodInfo_A564E0_RGCTXs *)0x0) {
			auStack_70[0] = 0x180a5651d;
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (method->rgctx_data == (MethodInfo_A564E0_RGCTXs *)0x0) {
				auStack_70[0] = 0x180a5652c;
				FUN_1802b2cd0(method);
			}
		}
		uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
		auStack_70[0] = 0x180a56557;
		lVar10 = FUN_1803442c0();
		lVar10 = -lVar10;
		UStackX_18.monitor = (void *)0x0;
		plVar14 = (longlong *)((longlong)apvStack_48 + lVar10 + 0x10);
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56571;
		__this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_StreamPlayGuestPadSettings_Internal__get_delegates(this);
		if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56590;
			bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,(Il2CppObject **)&UStackX_18.monitor,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (bVar8) {
				if (UStackX_18.monitor == (void *)0x0) goto LAB_180a5664f;
				if (*(uint *)((longlong)UStackX_18.monitor + 0x18) < 2) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5665a;
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
				uVar2 = *(undefined8 *)((longlong)UStackX_18.monitor + 0x28);
				pIVar11 = method->rgctx_data->_0_System_Action_T_;
				if (((pIVar11->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a565cb;
					pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
				}
				*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a565d6;
				pvVar12 = (void *)thunk_FUN_1802ef2d0(uVar2,pIVar11);
				if (pvVar12 != (void *)0x0) {
					pUVar13 = &UStackX_18;
					if ((int)(method->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
						pUVar13 = value;
					}
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a565fe;
					FUN_180377590(plVar14,pUVar13,uVar1);
					if (-1 < (int)(method->rgctx_data->_1_T->_1).byval_arg.bits) {
						plVar14 = (longlong *)*plVar14;
					}
					pMVar3 = method->rgctx_data;
					alStack_38[0] = (longlong)plVar14;
					*(longlong **)((longlong)apvStack_48 + lVar10) = plVar14;
					pMVar4 = pMVar3->_2_System_Action_T__Invoke;
					pIVar5 = pMVar4->invoker_method;
					pIVar6 = pMVar4->methodPointer;
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56634;
					(*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_48 + 2,*(void **)((longlong)apvStack_48 + lVar10));
					return true;
				}
			}
			return false;
		}
	LAB_180a5664f:
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a56654;
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
	}

	[CompilerGenerated]
	// RVA: 0x3A79D0 Offset: 0x3A6DD0 VA: 0x1803A79D0
	private int <get_delegates>b__12_0()
	{
		// Ghidra: int32_t System_String__get_Length__ICF193(System_String_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_stringLength;
	}

	[CompilerGenerated]
	// RVA: 0x5C57C0 Offset: 0x5C4BC0 VA: 0x1805C57C0
	private int <get_delegates>b__12_1()
	{
		// Ghidra: int32_t System_Version__get_Build__ICF160(System_Version_o *this, MethodInfo *method)
		// 注意: 这段机器码被 400 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Build;
	}

	[CompilerGenerated]
	// RVA: 0x5C57D0 Offset: 0x5C4BD0 VA: 0x1805C57D0
	private void <get_delegates>b__12_2(int x)
	{
		// Ghidra: void UnityEngine_UI_FontData__set_fontSize__ICF75(UnityEngine_UI_FontData_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 75 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_FontSize = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5C9860 Offset: 0x5C8C60 VA: 0x1805C9860
	private bool <get_delegates>b__12_3()
	{
		// Ghidra: bool TMPro_FloatTween__GetIgnoreTimescale__ICF18(TMPro_FloatTween_o *this, MethodInfo *method)
		// 注意: 这段机器码被 19 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_IgnoreTimeScale;
	}

	[CompilerGenerated]
	// RVA: 0x5C9870 Offset: 0x5C8C70 VA: 0x1805C9870
	private void <get_delegates>b__12_4(bool x)
	{
		// Ghidra: void TMPro_FloatTween__set_ignoreTimeScale__ICF9(TMPro_FloatTween_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_IgnoreTimeScale = value;
		return;
	}
}

// Namespace: 
[Serializable]
private sealed class NintendoSwitch2InputManager.DebugPadSettings_Internal : IKeyedData<int> // TypeDefIndex: 1314
{
	// Fields
	[Tooltip("Determines whether the Debug Pad will be enabled.")]
	[SerializeField]
	private bool _enabled; // 0x10
	[Tooltip("The Rewired Player Id to which the Debug Pad will be assigned.")]
	[SerializeField]
	private int _rewiredPlayerId; // 0x14
	private Dictionary<int, object[]> __delegates; // 0x18

	// Properties
	private int rewiredPlayerId { get; set; }
	private bool enabled { get; set; }
	private Dictionary<int, object[]> delegates { get; }

	// Methods

	// RVA: 0x4DA7B0 Offset: 0x4D9BB0 VA: 0x1804DA7B0
	private int get_rewiredPlayerId()
	{
		// Ghidra: int32_t System_Version__get_Minor__ICF111(System_Version_o *this, MethodInfo *method)
		// 注意: 这段机器码被 120 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Minor;
	}

	// RVA: 0x5BB640 Offset: 0x5BAA40 VA: 0x1805BB640
	private void set_rewiredPlayerId(int value)
	{
		// Ghidra: void XGamingRuntime_XColor__set_Value__ICF72(XGamingRuntime_XColor_o *this, uint32_t value, MethodInfo *method)
		// 注意: 这段机器码被 75 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_Value_k__BackingField = value;
		return;
	}

	// RVA: 0x5BB620 Offset: 0x5BAA20 VA: 0x1805BB620
	private bool get_enabled()
	{
		// Ghidra: uint8_t Mono_Security_ASN1__get_Tag__ICF108(Mono_Security_ASN1_1_o *this, MethodInfo *method)
		// 注意: 这段机器码被 117 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_nTag;
	}

	// RVA: 0x5BB630 Offset: 0x5BAA30 VA: 0x1805BB630
	private void set_enabled(bool value)
	{
		// Ghidra: void XGamingRuntime_XColor__set_A__ICF65(XGamingRuntime_XColor_o *this, uint8_t value, MethodInfo *method)
		// 注意: 这段机器码被 67 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_A_k__BackingField = value;
		return;
	}

	// RVA: 0x5BB650 Offset: 0x5BAA50 VA: 0x1805BB650
	internal void .ctor(int playerId)
	{
		// Ghidra: void Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal___ctor__ICF2(Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_o *this, int32_t playerId, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->_rewiredPlayerId = playerId;
		return;
	}

	// RVA: 0x5BB680 Offset: 0x5BAA80 VA: 0x1805BB680
	private Dictionary<int, object[]> get_delegates()
	{
		// Ghidra: System_Collections_Generic_Dictionary_int__object____o * Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal__get_delegates(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_o *this , MethodInfo *method)
		code *pcVar1;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		Il2CppObject *pIVar2;
		Il2CppClass *pIVar3;
		longlong lVar4;
		void *pvVar5;
		undefined8 uVar6;
		System_Collections_Generic_Dictionary_int__object____o *pSVar7;

		if (DAT_183442ba2 == '\0') {
			FUN_1802b54c0(&System_Action<bool>_TypeInfo);
			FUN_1802b54c0(&System_Action<int>_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_<get_delegates>b__11_0__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_<get_delegates>b__11_1__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_<get_delegates>b__11_2__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_<get_delegates>b__11_3__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
			FUN_1802b54c0(&System_Func<bool>_TypeInfo);
			FUN_1802b54c0(&System_Func<int>_TypeInfo);
			FUN_1802b54c0(&object___TypeInfo);
			DAT_183442ba2 = '\x01';
		}
		if (this->__delegates != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			return this->__delegates;
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
		System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor(__this_00,(MethodInfo_F93ED0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
		pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
		pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<bool>_TypeInfo);
		System_Func<bool>___ctor__ICF5();
		if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805bb9b7;
		if (pIVar3 != (Il2CppClass *)0x0) {
			lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
			if (lVar4 == 0) {
				uVar6 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar6,0);
				pcVar1 = (code *)swi(3);
				pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
				return pSVar7;
			}
		}
		if (*(int *)&pIVar2[1].monitor != 0) {
			pIVar2[2].klass = pIVar3;
			thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
			pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<bool>_TypeInfo);
			System_Action<bool>___ctor__ICF6();
			if (pvVar5 != (void *)0x0) {
				lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
				if (lVar4 == 0) {
					uVar6 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar6,0);
					pcVar1 = (code *)swi(3);
					pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
					return pSVar7;
				}
			}
			if (1 < *(uint *)&pIVar2[1].monitor) {
				pIVar2[2].monitor = pvVar5;
				thunk_FUN_180331db0(&pIVar2[2].monitor);
				if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
					System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,0,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
					pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
					pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
					System_Func<int>___ctor__ICF3();
					if (pIVar2 != (Il2CppObject *)0x0) {
						if (pIVar3 != (Il2CppClass *)0x0) {
							lVar4 = thunk_FUN_1802ef2d0(pIVar3,(pIVar2->klass->_1).element_class);
							if (lVar4 == 0) {
								uVar6 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar6,0);
								pcVar1 = (code *)swi(3);
								pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
								return pSVar7;
							}
						}
						if (*(int *)&pIVar2[1].monitor != 0) {
							pIVar2[2].klass = pIVar3;
							thunk_FUN_180331db0(pIVar2 + 2,pIVar3);
							pvVar5 = (void *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
							System_Action<int>___ctor__ICF43();
							if (pvVar5 != (void *)0x0) {
								lVar4 = thunk_FUN_1802ef2d0(pvVar5,(pIVar2->klass->_1).element_class);
								if (lVar4 == 0) {
									uVar6 = thunk_FUN_1802c9ca0();
									FUN_1802b56d0(uVar6,0);
									pcVar1 = (code *)swi(3);
									pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
									return pSVar7;
								}
							}
							if (1 < *(uint *)&pIVar2[1].monitor) {
								pIVar2[2].monitor = pvVar5;
								thunk_FUN_180331db0(&pIVar2[2].monitor,pvVar5);
								System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)__this_00,1,pIVar2,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
								this->__delegates = (System_Collections_Generic_Dictionary_int__object____o *)__this_00;
								thunk_FUN_180331db0(&this->__delegates,__this_00);
								return (System_Collections_Generic_Dictionary_int__object____o *)__this_00;
							}
						}
						goto LAB_1805bb9b1;
					}
				}
	LAB_1805bb9b7:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
				return pSVar7;
			}
		}
	LAB_1805bb9b1:
		FUN_1802b5700();
		pcVar1 = (code *)swi(3);
		pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
		return pSVar7;
	}

	// RVA: -1 Offset: -1 Slot: 4
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA4B190 Offset: 0xA4A590 VA: 0x180A4B190
	|-NintendoSwitch2InputManager.DebugPadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: NintendoSwitch2InputManager.DebugPadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>   (RVA: 0xA4B190  VA: 0x180A4B190)
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value)
	{
		// Ghidra: bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TryGetValue<__Il2CppFullySharedGenericType>(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_o *this, int32_t key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value, MethodInfo_A4B190 *method)
		void *pvVar1;
		uint32_t uVar2;
		MethodInfo_A4B190_RGCTXs *pMVar3;
		MethodInfo *pMVar4;
		InvokerMethod pIVar5;
		Il2CppMethodPointer pIVar6;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		longlong lVar10;
		System_Collections_Generic_Dictionary_int__object____o *__this_00;
		Il2CppClass *pIVar11;
		void *pvVar12;
		Il2CppClass *pIVar13;
		Il2CppObject *pIStackX_20;
		undefined8 auStack_70 [5];
		void *apvStack_48 [2];
		void *apvStack_38 [2];

		if (method->rgctx_data == (MethodInfo_A4B190_RGCTXs *)0x0) {
			auStack_70[0] = 0x180a4b1c9;
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (method->rgctx_data == (MethodInfo_A4B190_RGCTXs *)0x0) {
				auStack_70[0] = 0x180a4b1d8;
				FUN_1802b2cd0(method);
			}
		}
		uVar2 = (method->rgctx_data->_1_T->_2).actualSize;
		auStack_70[0] = 0x180a4b202;
		lVar10 = FUN_1803442c0();
		lVar10 = -lVar10;
		pIStackX_20 = (Il2CppObject *)0x0;
		pvVar1 = (void *)((longlong)apvStack_38 + lVar10);
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b21c;
		__this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal__get_delegates(this);
		if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b23b;
			bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,&pIStackX_20,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (bVar8) {
				if (pIStackX_20 == (Il2CppObject *)0x0) goto LAB_180a4b306;
				if (*(int *)&pIStackX_20[1].monitor == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b311;
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
				pIVar13 = pIStackX_20[2].klass;
				pIVar11 = method->rgctx_data->_2_System_Func_T_;
				if (((pIVar11->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b277;
					pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
				}
				*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b282;
				pvVar12 = (void *)thunk_FUN_1802ef2d0(pIVar13,pIVar11);
				if (pvVar12 != (void *)0x0) {
					pMVar3 = method->rgctx_data;
					apvStack_38[0] = pvVar1;
					*(void **)((longlong)apvStack_48 + lVar10) = pvVar1;
					pMVar4 = pMVar3->_3_System_Func_T__Invoke;
					pIVar5 = pMVar4->invoker_method;
					pIVar6 = pMVar4->methodPointer;
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b2a9;
					(*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_38,*(void **)((longlong)apvStack_48 + lVar10));
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b2b7;
					FUN_180377590(value,pvVar1,uVar2);
					pIVar13 = method->rgctx_data->_1_T;
					if (((pIVar13->_2).field_0x6d & 1) == 0) {
						*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b2d0;
						pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
					}
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b2de;
					FUN_1802b4800(pIVar13,value,pvVar1);
					return true;
				}
			}
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b302;
			FUN_1803771d0(value,0,uVar2);
			return false;
		}
	LAB_180a4b306:
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b30b;
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
	}

	// RVA: -1 Offset: -1 Slot: 5
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA4B320 Offset: 0xA4A720 VA: 0x180A4B320
	|-NintendoSwitch2InputManager.DebugPadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: NintendoSwitch2InputManager.DebugPadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>   (RVA: 0xA4B320  VA: 0x180A4B320)
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value)
	{
		// Ghidra: bool Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TrySetValue<__Il2CppFullySharedGenericType>(Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal_o *this, int32_t key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value, MethodInfo_A4B320 *method)
		uint32_t uVar1;
		undefined8 uVar2;
		MethodInfo_A4B320_RGCTXs *pMVar3;
		MethodInfo *pMVar4;
		InvokerMethod pIVar5;
		Il2CppMethodPointer pIVar6;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		longlong lVar10;
		System_Collections_Generic_Dictionary_int__object____o *__this_00;
		Il2CppClass *pIVar11;
		void *pvVar12;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar13;
		longlong *plVar14;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UStackX_18;
		undefined8 auStack_70 [5];
		void *apvStack_48 [2];
		longlong alStack_38 [2];

		UStackX_18.klass = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)value;
		if (method->rgctx_data == (MethodInfo_A4B320_RGCTXs *)0x0) {
			auStack_70[0] = 0x180a4b35d;
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (method->rgctx_data == (MethodInfo_A4B320_RGCTXs *)0x0) {
				auStack_70[0] = 0x180a4b36c;
				FUN_1802b2cd0(method);
			}
		}
		uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
		auStack_70[0] = 0x180a4b397;
		lVar10 = FUN_1803442c0();
		lVar10 = -lVar10;
		UStackX_18.monitor = (void *)0x0;
		plVar14 = (longlong *)((longlong)apvStack_48 + lVar10 + 0x10);
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b3b1;
		__this_00 = Rewired_Platforms_Switch2_NintendoSwitch2InputManager_DebugPadSettings_Internal__get_delegates(this);
		if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b3d0;
			bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,(Il2CppObject **)&UStackX_18.monitor,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (bVar8) {
				if (UStackX_18.monitor == (void *)0x0) goto LAB_180a4b48f;
				if (*(uint *)((longlong)UStackX_18.monitor + 0x18) < 2) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b49a;
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
				uVar2 = *(undefined8 *)((longlong)UStackX_18.monitor + 0x28);
				pIVar11 = method->rgctx_data->_0_System_Action_T_;
				if (((pIVar11->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b40b;
					pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
				}
				*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b416;
				pvVar12 = (void *)thunk_FUN_1802ef2d0(uVar2,pIVar11);
				if (pvVar12 != (void *)0x0) {
					pUVar13 = &UStackX_18;
					if ((int)(method->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
						pUVar13 = value;
					}
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b43e;
					FUN_180377590(plVar14,pUVar13,uVar1);
					if (-1 < (int)(method->rgctx_data->_1_T->_1).byval_arg.bits) {
						plVar14 = (longlong *)*plVar14;
					}
					pMVar3 = method->rgctx_data;
					alStack_38[0] = (longlong)plVar14;
					*(longlong **)((longlong)apvStack_48 + lVar10) = plVar14;
					pMVar4 = pMVar3->_2_System_Action_T__Invoke;
					pIVar5 = pMVar4->invoker_method;
					pIVar6 = pMVar4->methodPointer;
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b474;
					(*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_48 + 2,*(void **)((longlong)apvStack_48 + lVar10));
					return true;
				}
			}
			return false;
		}
	LAB_180a4b48f:
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b494;
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
	}

	[CompilerGenerated]
	// RVA: 0x5BB620 Offset: 0x5BAA20 VA: 0x1805BB620
	private bool <get_delegates>b__11_0()
	{
		// Ghidra: uint8_t Mono_Security_ASN1__get_Tag__ICF108(Mono_Security_ASN1_1_o *this, MethodInfo *method)
		// 注意: 这段机器码被 117 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_nTag;
	}

	[CompilerGenerated]
	// RVA: 0x5BB630 Offset: 0x5BAA30 VA: 0x1805BB630
	private void <get_delegates>b__11_1(bool x)
	{
		// Ghidra: void XGamingRuntime_XColor__set_A__ICF65(XGamingRuntime_XColor_o *this, uint8_t value, MethodInfo *method)
		// 注意: 这段机器码被 67 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_A_k__BackingField = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x4DA7B0 Offset: 0x4D9BB0 VA: 0x1804DA7B0
	private int <get_delegates>b__11_2()
	{
		// Ghidra: int32_t System_Version__get_Minor__ICF111(System_Version_o *this, MethodInfo *method)
		// 注意: 这段机器码被 120 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Minor;
	}

	[CompilerGenerated]
	// RVA: 0x5BB640 Offset: 0x5BAA40 VA: 0x1805BB640
	private void <get_delegates>b__11_3(int x)
	{
		// Ghidra: void XGamingRuntime_XColor__set_Value__ICF72(XGamingRuntime_XColor_o *this, uint32_t value, MethodInfo *method)
		// 注意: 这段机器码被 75 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_Value_k__BackingField = value;
		return;
	}
}
