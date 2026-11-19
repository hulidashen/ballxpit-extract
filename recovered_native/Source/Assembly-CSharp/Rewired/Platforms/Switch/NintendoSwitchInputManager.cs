// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Platforms.Switch.NintendoSwitchInputManager（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Platforms.Switch
[AddComponentMenu("Rewired/Nintendo Switch Input Manager")]
[RequireComponent(typeof(InputManager))]
public sealed class NintendoSwitchInputManager : MonoBehaviour, IExternalInputManager // TypeDefIndex: 1319
{
	// Fields
	[SerializeField]
	private NintendoSwitchInputManager.UserData _userData; // 0x20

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

	// RVA: 0x5C5750 Offset: 0x5C4B50 VA: 0x1805C5750
	public void .ctor()
	{
		// Ghidra: void Rewired_Platforms_Switch_NintendoSwitchInputManager___ctor(Rewired_Platforms_Switch_NintendoSwitchInputManager_o *this, MethodInfo *method)
		Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_o *__this_00;

		if (DAT_183442ba3 == '\0') {
			FUN_1802b54c0(&Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_TypeInfo);
			DAT_183442ba3 = '\x01';
		}
		__this_00 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_TypeInfo);
		Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData___ctor(__this_00);
		this->_userData = __this_00;
		thunk_FUN_180331db0(&this->_userData);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[Serializable]
private class NintendoSwitchInputManager.UserData : IKeyedData<int> // TypeDefIndex: 1316
{
	// Fields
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
	private NintendoSwitchInputManager.NpadSettings_Internal _npadNo1; // 0x28
	[SerializeField]
	private NintendoSwitchInputManager.NpadSettings_Internal _npadNo2; // 0x30
	[SerializeField]
	private NintendoSwitchInputManager.NpadSettings_Internal _npadNo3; // 0x38
	[SerializeField]
	private NintendoSwitchInputManager.NpadSettings_Internal _npadNo4; // 0x40
	[SerializeField]
	private NintendoSwitchInputManager.NpadSettings_Internal _npadNo5; // 0x48
	[SerializeField]
	private NintendoSwitchInputManager.NpadSettings_Internal _npadNo6; // 0x50
	[SerializeField]
	private NintendoSwitchInputManager.NpadSettings_Internal _npadNo7; // 0x58
	[SerializeField]
	private NintendoSwitchInputManager.NpadSettings_Internal _npadNo8; // 0x60
	[SerializeField]
	private NintendoSwitchInputManager.NpadSettings_Internal _npadHandheld; // 0x68
	[SerializeField]
	private NintendoSwitchInputManager.DebugPadSettings_Internal _debugPad; // 0x70
	private Dictionary<int, object[]> __delegates; // 0x78

	// Properties
	public int allowedNpadStyles { get; set; }
	public int joyConGripStyle { get; set; }
	public bool adjustIMUsForGripStyle { get; set; }
	public int handheldActivationMode { get; set; }
	public bool assignJoysticksByNpadId { get; set; }
	public bool useVibrationThread { get; set; }
	private NintendoSwitchInputManager.NpadSettings_Internal npadNo1 { get; }
	private NintendoSwitchInputManager.NpadSettings_Internal npadNo2 { get; }
	private NintendoSwitchInputManager.NpadSettings_Internal npadNo3 { get; }
	private NintendoSwitchInputManager.NpadSettings_Internal npadNo4 { get; }
	private NintendoSwitchInputManager.NpadSettings_Internal npadNo5 { get; }
	private NintendoSwitchInputManager.NpadSettings_Internal npadNo6 { get; }
	private NintendoSwitchInputManager.NpadSettings_Internal npadNo7 { get; }
	private NintendoSwitchInputManager.NpadSettings_Internal npadNo8 { get; }
	private NintendoSwitchInputManager.NpadSettings_Internal npadHandheld { get; }
	public NintendoSwitchInputManager.DebugPadSettings_Internal debugPad { get; }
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

	// RVA: 0x4C2840 Offset: 0x4C1C40 VA: 0x1804C2840
	private NintendoSwitchInputManager.NpadSettings_Internal get_npadNo1()
	{
		// Ghidra: System_Boolean_array * CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *this, MethodInfo *method)
		// 注意: 这段机器码被 288 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_hasProp;
	}

	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0
	private NintendoSwitchInputManager.NpadSettings_Internal get_npadNo2()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	// RVA: 0x5C9CA0 Offset: 0x5C90A0 VA: 0x1805C9CA0
	private NintendoSwitchInputManager.NpadSettings_Internal get_npadNo3()
	{
		// Ghidra: UnityEngine_ParticleSystem_ShapeModule_o PartSys__GetShape__ICF177(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 188 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_ShapeModule_o)(UnityEngine_ParticleSystem_ShapeModule_Fields)this->_shape.m_ParticleSystem;
	}

	// RVA: 0x5133A0 Offset: 0x5127A0 VA: 0x1805133A0
	private NintendoSwitchInputManager.NpadSettings_Internal get_npadNo4()
	{
		// Ghidra: PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 165 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	// RVA: 0x5C9CB0 Offset: 0x5C90B0 VA: 0x1805C9CB0
	private NintendoSwitchInputManager.NpadSettings_Internal get_npadNo5()
	{
		// Ghidra: System_String_o * System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *this, MethodInfo *method)
		// 注意: 这段机器码被 135 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_path;
	}

	// RVA: 0x4DE3E0 Offset: 0x4DD7E0 VA: 0x1804DE3E0
	private NintendoSwitchInputManager.NpadSettings_Internal get_npadNo6()
	{
		// Ghidra: CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 134 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_char;
	}

	// RVA: 0x572470 Offset: 0x571870 VA: 0x180572470
	private NintendoSwitchInputManager.NpadSettings_Internal get_npadNo7()
	{
		// Ghidra: PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 118 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	// RVA: 0x5D47D0 Offset: 0x5D3BD0 VA: 0x1805D47D0
	private NintendoSwitchInputManager.NpadSettings_Internal get_npadNo8()
	{
		// Ghidra: System_Globalization_CultureInfo_o * System_Data_DataSet__get_Locale__ICF70(System_Data_DataSet_o *this, MethodInfo *method)
		// 注意: 这段机器码被 72 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_culture;
	}

	// RVA: 0x5D47E0 Offset: 0x5D3BE0 VA: 0x1805D47E0
	private NintendoSwitchInputManager.NpadSettings_Internal get_npadHandheld()
	{
		// Ghidra: System_Security_SecurityElement_o * Mono_Xml_SecurityParser__ToXml__ICF80(Mono_Xml_SecurityParser_o *this, MethodInfo *method)
		// 注意: 这段机器码被 83 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->root;
	}

	// RVA: 0x5CB770 Offset: 0x5CAB70 VA: 0x1805CB770
	public NintendoSwitchInputManager.DebugPadSettings_Internal get_debugPad()
	{
		// Ghidra: System_String_o * System_Data_DataSet__get_MainTableName__ICF57(System_Data_DataSet_o *this, MethodInfo *method)
		// 注意: 这段机器码被 60 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_mainTableName;
	}

	// RVA: 0x5D68A0 Offset: 0x5D5CA0 VA: 0x1805D68A0
	private Dictionary<int, object[]> get_delegates()
	{
		// Ghidra: System_Collections_Generic_Dictionary_int__object____o * Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData__get_delegates(Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_o *this, MethodInfo *method )
		code *pcVar1;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		Il2CppObject *pIVar2;
		Il2CppClass *pIVar3;
		longlong lVar4;
		void *pvVar5;
		undefined8 uVar6;
		System_Collections_Generic_Dictionary_int__object____o *pSVar7;

		if (DAT_183442ba4 == '\0') {
			FUN_1802b54c0(&System_Action<bool>_TypeInfo);
			FUN_1802b54c0(&System_Action<int>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
			FUN_1802b54c0(&System_Func<bool>_TypeInfo);
			FUN_1802b54c0(&System_Func<int>_TypeInfo);
			FUN_1802b54c0(&System_Func<object>_TypeInfo);
			FUN_1802b54c0(&object___TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_0__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_10__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_11__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_12__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_13__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_14__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_15__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_16__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_17__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_18__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_19__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_1__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_20__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_21__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_2__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_3__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_4__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_5__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_6__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_7__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_8__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_<get_delegates>b__56_9__);
			DAT_183442ba4 = '\x01';
		}
		if (this->__delegates != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			return this->__delegates;
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
		System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor(__this_00,(MethodInfo_F93ED0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
		pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
		pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<int>_TypeInfo);
		System_Func<int>___ctor__ICF3();
		if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
								if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
										if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
												if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
														if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
															if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
																if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
																	if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
																		if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
																			if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
																				if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
																					if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
																						if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
																							if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
																								if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805d7719;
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
						goto LAB_1805d7713;
					}
				}
	LAB_1805d7719:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
				return pSVar7;
			}
		}
	LAB_1805d7713:
		FUN_1802b5700();
		pcVar1 = (code *)swi(3);
		pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
		return pSVar7;
	}

	// RVA: -1 Offset: -1 Slot: 4
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA58620 Offset: 0xA57A20 VA: 0x180A58620
	|-NintendoSwitchInputManager.UserData.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: NintendoSwitchInputManager.UserData.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>   (RVA: 0xA58620  VA: 0x180A58620)
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value)
	{
		// Ghidra: bool Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TryGetValue<__Il2CppFullySharedGenericType>(Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_o *this, int32_t key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value, MethodInfo_A58620 *method)
		void *pvVar1;
		uint32_t uVar2;
		MethodInfo_A58620_RGCTXs *pMVar3;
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

		if (method->rgctx_data == (MethodInfo_A58620_RGCTXs *)0x0) {
			auStack_70[0] = 0x180a58659;
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (method->rgctx_data == (MethodInfo_A58620_RGCTXs *)0x0) {
				auStack_70[0] = 0x180a58668;
				FUN_1802b2cd0(method);
			}
		}
		uVar2 = (method->rgctx_data->_1_T->_2).actualSize;
		auStack_70[0] = 0x180a58692;
		lVar10 = FUN_1803442c0();
		lVar10 = -lVar10;
		pIStackX_20 = (Il2CppObject *)0x0;
		pvVar1 = (void *)((longlong)apvStack_38 + lVar10);
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a586ac;
		__this_00 = Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData__get_delegates(this);
		if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a586cb;
			bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,&pIStackX_20,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (bVar8) {
				if (pIStackX_20 == (Il2CppObject *)0x0) goto LAB_180a58796;
				if (*(int *)&pIStackX_20[1].monitor == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a587a1;
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
				pIVar13 = pIStackX_20[2].klass;
				pIVar11 = method->rgctx_data->_2_System_Func_T_;
				if (((pIVar11->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58707;
					pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
				}
				*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58712;
				pvVar12 = (void *)thunk_FUN_1802ef2d0(pIVar13,pIVar11);
				if (pvVar12 != (void *)0x0) {
					pMVar3 = method->rgctx_data;
					apvStack_38[0] = pvVar1;
					*(void **)((longlong)apvStack_48 + lVar10) = pvVar1;
					pMVar4 = pMVar3->_3_System_Func_T__Invoke;
					pIVar5 = pMVar4->invoker_method;
					pIVar6 = pMVar4->methodPointer;
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58739;
					(*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_38,*(void **)((longlong)apvStack_48 + lVar10));
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58747;
					FUN_180377590(value,pvVar1,uVar2);
					pIVar13 = method->rgctx_data->_1_T;
					if (((pIVar13->_2).field_0x6d & 1) == 0) {
						*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58760;
						pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
					}
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5876e;
					FUN_1802b4800(pIVar13,value,pvVar1);
					return true;
				}
			}
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58792;
			FUN_1803771d0(value,0,uVar2);
			return false;
		}
	LAB_180a58796:
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5879b;
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
	}

	// RVA: -1 Offset: -1 Slot: 5
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA58AC0 Offset: 0xA57EC0 VA: 0x180A58AC0
	|-NintendoSwitchInputManager.UserData.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: NintendoSwitchInputManager.UserData.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>   (RVA: 0xA58AC0  VA: 0x180A58AC0)
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value)
	{
		// Ghidra: bool Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TrySetValue<__Il2CppFullySharedGenericType>(Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_o *this, int32_t key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value, MethodInfo_A58AC0 *method)
		uint32_t uVar1;
		undefined8 uVar2;
		MethodInfo_A58AC0_RGCTXs *pMVar3;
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
		if (method->rgctx_data == (MethodInfo_A58AC0_RGCTXs *)0x0) {
			auStack_70[0] = 0x180a58afd;
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (method->rgctx_data == (MethodInfo_A58AC0_RGCTXs *)0x0) {
				auStack_70[0] = 0x180a58b0c;
				FUN_1802b2cd0(method);
			}
		}
		uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
		auStack_70[0] = 0x180a58b37;
		lVar10 = FUN_1803442c0();
		lVar10 = -lVar10;
		UStackX_18.monitor = (void *)0x0;
		plVar14 = (longlong *)((longlong)apvStack_48 + lVar10 + 0x10);
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58b51;
		__this_00 = Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData__get_delegates(this);
		if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58b70;
			bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,(Il2CppObject **)&UStackX_18.monitor,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (bVar8) {
				if (UStackX_18.monitor == (void *)0x0) goto LAB_180a58c2f;
				if (*(uint *)((longlong)UStackX_18.monitor + 0x18) < 2) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58c3a;
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
				uVar2 = *(undefined8 *)((longlong)UStackX_18.monitor + 0x28);
				pIVar11 = method->rgctx_data->_0_System_Action_T_;
				if (((pIVar11->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58bab;
					pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
				}
				*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58bb6;
				pvVar12 = (void *)thunk_FUN_1802ef2d0(uVar2,pIVar11);
				if (pvVar12 != (void *)0x0) {
					pUVar13 = &UStackX_18;
					if ((int)(method->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
						pUVar13 = value;
					}
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58bde;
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
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58c14;
					(*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_48 + 2,*(void **)((longlong)apvStack_48 + lVar10));
					return true;
				}
			}
			return false;
		}
	LAB_180a58c2f:
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a58c34;
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
	}

	// RVA: 0x5D4C50 Offset: 0x5D4050 VA: 0x1805D4C50
	public void .ctor()
	{
		// Ghidra: void Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData___ctor(Rewired_Platforms_Switch_NintendoSwitchInputManager_UserData_o *this, MethodInfo *method)
		Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *pRVar1;
		Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_o *msg;

		if (DAT_183442ba5 == '\0') {
			FUN_1802b54c0(&Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_TypeInfo);
			FUN_1802b54c0(&Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo);
			DAT_183442ba5 = '\x01';
		}
		this->_allowedNpadStyles = -1;
		this->_joyConGripStyle = 1;
		this->_adjustIMUsForGripStyle = true;
		this->_assignJoysticksByNpadId = true;
		this->_useVibrationThread = true;
		pRVar1 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo);
		pRVar1->_isAllowed = true;
		pRVar1->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_rewiredPlayerId = 0;
		this->_npadNo1 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo1);
		pRVar1 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo);
		pRVar1->_isAllowed = true;
		pRVar1->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_rewiredPlayerId = 1;
		this->_npadNo2 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo2);
		pRVar1 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo);
		pRVar1->_isAllowed = true;
		pRVar1->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_rewiredPlayerId = 2;
		this->_npadNo3 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo3);
		pRVar1 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo);
		pRVar1->_isAllowed = true;
		pRVar1->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_rewiredPlayerId = 3;
		this->_npadNo4 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo4);
		pRVar1 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo);
		pRVar1->_isAllowed = true;
		pRVar1->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_rewiredPlayerId = 4;
		this->_npadNo5 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo5);
		pRVar1 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo);
		pRVar1->_isAllowed = true;
		pRVar1->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_rewiredPlayerId = 5;
		this->_npadNo6 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo6);
		pRVar1 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo);
		pRVar1->_isAllowed = true;
		pRVar1->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_rewiredPlayerId = 6;
		this->_npadNo7 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo7);
		pRVar1 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo);
		pRVar1->_isAllowed = true;
		pRVar1->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_rewiredPlayerId = 7;
		this->_npadNo8 = pRVar1;
		thunk_FUN_180331db0(&this->_npadNo8);
		pRVar1 = (Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_TypeInfo);
		pRVar1->_isAllowed = true;
		pRVar1->_joyConAssignmentMode = -1;
		Mathk__Log__ICF1633((Il2CppObject *)pRVar1);
		pRVar1->_rewiredPlayerId = 0;
		this->_npadHandheld = pRVar1;
		thunk_FUN_180331db0(&this->_npadHandheld);
		msg = (Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_o *)thunk_FUN_1802f0450(Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->_rewiredPlayerId = 0;
		this->_debugPad = msg;
		thunk_FUN_180331db0(&this->_debugPad);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	[CompilerGenerated]
	// RVA: 0x3A79D0 Offset: 0x3A6DD0 VA: 0x1803A79D0
	private int <get_delegates>b__56_0()
	{
		// Ghidra: int32_t System_String__get_Length__ICF193(System_String_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_stringLength;
	}

	[CompilerGenerated]
	// RVA: 0x5D47F0 Offset: 0x5D3BF0 VA: 0x1805D47F0
	private void <get_delegates>b__56_1(int x)
	{
		// Ghidra: void System_Guid_GuidResult__Init__ICF101(System_Guid_GuidResult_o *this, int32_t canThrow, MethodInfo *method)
		// 注意: 这段机器码被 101 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_throwStyle = canThrow;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x4DA7B0 Offset: 0x4D9BB0 VA: 0x1804DA7B0
	private int <get_delegates>b__56_2()
	{
		// Ghidra: int32_t System_Version__get_Minor__ICF111(System_Version_o *this, MethodInfo *method)
		// 注意: 这段机器码被 120 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Minor;
	}

	[CompilerGenerated]
	// RVA: 0x5BB640 Offset: 0x5BAA40 VA: 0x1805BB640
	private void <get_delegates>b__56_3(int x)
	{
		// Ghidra: void XGamingRuntime_XColor__set_Value__ICF72(XGamingRuntime_XColor_o *this, uint32_t value, MethodInfo *method)
		// 注意: 这段机器码被 75 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_Value_k__BackingField = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5D4800 Offset: 0x5D3C00 VA: 0x1805D4800
	private bool <get_delegates>b__56_4()
	{
		// Ghidra: bool UnityEngine_Logger__get_logEnabled__ICF50(UnityEngine_Logger_o *this, MethodInfo *method)
		// 注意: 这段机器码被 54 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_logEnabled_k__BackingField;
	}

	[CompilerGenerated]
	// RVA: 0x5D4810 Offset: 0x5D3C10 VA: 0x1805D4810
	private void <get_delegates>b__56_5(bool x)
	{
		// Ghidra: void UnityEngine_Logger__set_logEnabled__ICF35(UnityEngine_Logger_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 36 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_logEnabled_k__BackingField = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5D4820 Offset: 0x5D3C20 VA: 0x1805D4820
	private int <get_delegates>b__56_6()
	{
		// Ghidra: int32_t System_Version__get_Revision__ICF61(System_Version_o *this, MethodInfo *method)
		// 注意: 这段机器码被 63 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Revision;
	}

	[CompilerGenerated]
	// RVA: 0x5D4830 Offset: 0x5D3C30 VA: 0x1805D4830
	private void <get_delegates>b__56_7(int x)
	{
		// Ghidra: void UnityEngine_Logger__set_filterLogType__ICF41(UnityEngine_Logger_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 41 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_filterLogType_k__BackingField = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5D4710 Offset: 0x5D3B10 VA: 0x1805D4710
	private bool <get_delegates>b__56_8()
	{
		// Ghidra: bool TMPro_TextContainer__get_hasChanged__ICF101(TMPro_TextContainer_o *this, MethodInfo *method)
		// 注意: 这段机器码被 142 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_hasChanged;
	}

	[CompilerGenerated]
	// RVA: 0x380760 Offset: 0x37FB60 VA: 0x180380760
	private void <get_delegates>b__56_9(bool x)
	{
		// Ghidra: void TMPro_TextContainer__set_hasChanged__ICF33(TMPro_TextContainer_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 34 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_hasChanged = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x4C2840 Offset: 0x4C1C40 VA: 0x1804C2840
	private object <get_delegates>b__56_10()
	{
		// Ghidra: System_Boolean_array * CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *this, MethodInfo *method)
		// 注意: 这段机器码被 288 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_hasProp;
	}

	[CompilerGenerated]
	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0
	private object <get_delegates>b__56_11()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	[CompilerGenerated]
	// RVA: 0x5C9CA0 Offset: 0x5C90A0 VA: 0x1805C9CA0
	private object <get_delegates>b__56_12()
	{
		// Ghidra: UnityEngine_ParticleSystem_ShapeModule_o PartSys__GetShape__ICF177(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 188 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_ShapeModule_o)(UnityEngine_ParticleSystem_ShapeModule_Fields)this->_shape.m_ParticleSystem;
	}

	[CompilerGenerated]
	// RVA: 0x5133A0 Offset: 0x5127A0 VA: 0x1805133A0
	private object <get_delegates>b__56_13()
	{
		// Ghidra: PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 165 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	[CompilerGenerated]
	// RVA: 0x5C9CB0 Offset: 0x5C90B0 VA: 0x1805C9CB0
	private object <get_delegates>b__56_14()
	{
		// Ghidra: System_String_o * System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *this, MethodInfo *method)
		// 注意: 这段机器码被 135 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_path;
	}

	[CompilerGenerated]
	// RVA: 0x4DE3E0 Offset: 0x4DD7E0 VA: 0x1804DE3E0
	private object <get_delegates>b__56_15()
	{
		// Ghidra: CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 134 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_char;
	}

	[CompilerGenerated]
	// RVA: 0x572470 Offset: 0x571870 VA: 0x180572470
	private object <get_delegates>b__56_16()
	{
		// Ghidra: PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 118 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	[CompilerGenerated]
	// RVA: 0x5D47D0 Offset: 0x5D3BD0 VA: 0x1805D47D0
	private object <get_delegates>b__56_17()
	{
		// Ghidra: System_Globalization_CultureInfo_o * System_Data_DataSet__get_Locale__ICF70(System_Data_DataSet_o *this, MethodInfo *method)
		// 注意: 这段机器码被 72 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_culture;
	}

	[CompilerGenerated]
	// RVA: 0x5D47E0 Offset: 0x5D3BE0 VA: 0x1805D47E0
	private object <get_delegates>b__56_18()
	{
		// Ghidra: System_Security_SecurityElement_o * Mono_Xml_SecurityParser__ToXml__ICF80(Mono_Xml_SecurityParser_o *this, MethodInfo *method)
		// 注意: 这段机器码被 83 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->root;
	}

	[CompilerGenerated]
	// RVA: 0x5CB770 Offset: 0x5CAB70 VA: 0x1805CB770
	private object <get_delegates>b__56_19()
	{
		// Ghidra: System_String_o * System_Data_DataSet__get_MainTableName__ICF57(System_Data_DataSet_o *this, MethodInfo *method)
		// 注意: 这段机器码被 60 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_mainTableName;
	}

	[CompilerGenerated]
	// RVA: 0x5D4740 Offset: 0x5D3B40 VA: 0x1805D4740
	private bool <get_delegates>b__56_20()
	{
		// Ghidra: bool System_Text_Encoding__get_IsReadOnly__ICF15(System_Text_Encoding_o *this, MethodInfo *method)
		// 注意: 这段机器码被 15 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_isReadOnly;
	}

	[CompilerGenerated]
	// RVA: 0x5D4790 Offset: 0x5D3B90 VA: 0x1805D4790
	private void <get_delegates>b__56_21(bool x)
	{
		// Ghidra: void System_Text_Encoding__setReadOnly__ICF9(System_Text_Encoding_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_isReadOnly = value;
		return;
	}
}

// Namespace: 
[Serializable]
private sealed class NintendoSwitchInputManager.NpadSettings_Internal : IKeyedData<int> // TypeDefIndex: 1317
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

	// RVA: 0x5C5C70 Offset: 0x5C5070 VA: 0x1805C5C70
	private Dictionary<int, object[]> get_delegates()
	{
		// Ghidra: System_Collections_Generic_Dictionary_int__object____o * Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal__get_delegates(Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *this, MethodInfo *method)
		code *pcVar1;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		Il2CppObject *pIVar2;
		Il2CppClass *pIVar3;
		longlong lVar4;
		void *pvVar5;
		undefined8 uVar6;
		System_Collections_Generic_Dictionary_int__object____o *pSVar7;

		if (DAT_183442ba6 == '\0') {
			FUN_1802b54c0(&System_Action<bool>_TypeInfo);
			FUN_1802b54c0(&System_Action<int>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
			FUN_1802b54c0(&System_Func<bool>_TypeInfo);
			FUN_1802b54c0(&System_Func<int>_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_<get_delegates>b__15_0__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_<get_delegates>b__15_1__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_<get_delegates>b__15_2__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_<get_delegates>b__15_3__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_<get_delegates>b__15_4__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_<get_delegates>b__15_5__);
			FUN_1802b54c0(&object___TypeInfo);
			DAT_183442ba6 = '\x01';
		}
		if (this->__delegates != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			return this->__delegates;
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
		System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor(__this_00,(MethodInfo_F93ED0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
		pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
		pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<bool>_TypeInfo);
		System_Func<bool>___ctor__ICF5();
		if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805c60c9;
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
								if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805c60c9;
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
						goto LAB_1805c60c3;
					}
				}
	LAB_1805c60c9:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
				return pSVar7;
			}
		}
	LAB_1805c60c3:
		FUN_1802b5700();
		pcVar1 = (code *)swi(3);
		pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
		return pSVar7;
	}

	// RVA: -1 Offset: -1 Slot: 4
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA52DF0 Offset: 0xA521F0 VA: 0x180A52DF0
	|-NintendoSwitchInputManager.NpadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: NintendoSwitchInputManager.NpadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>   (RVA: 0xA52DF0  VA: 0x180A52DF0)
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value)
	{
		// Ghidra: bool Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TryGetValue<__Il2CppFullySharedGenericType>(Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *this, int32_t key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value, MethodInfo_A52DF0 *method)
		void *pvVar1;
		uint32_t uVar2;
		MethodInfo_A52DF0_RGCTXs *pMVar3;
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

		if (method->rgctx_data == (MethodInfo_A52DF0_RGCTXs *)0x0) {
			auStack_70[0] = 0x180a52e29;
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (method->rgctx_data == (MethodInfo_A52DF0_RGCTXs *)0x0) {
				auStack_70[0] = 0x180a52e38;
				FUN_1802b2cd0(method);
			}
		}
		uVar2 = (method->rgctx_data->_1_T->_2).actualSize;
		auStack_70[0] = 0x180a52e62;
		lVar10 = FUN_1803442c0();
		lVar10 = -lVar10;
		pIStackX_20 = (Il2CppObject *)0x0;
		pvVar1 = (void *)((longlong)apvStack_38 + lVar10);
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52e7c;
		__this_00 = Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal__get_delegates(this);
		if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52e9b;
			bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,&pIStackX_20,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (bVar8) {
				if (pIStackX_20 == (Il2CppObject *)0x0) goto LAB_180a52f66;
				if (*(int *)&pIStackX_20[1].monitor == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52f71;
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
				pIVar13 = pIStackX_20[2].klass;
				pIVar11 = method->rgctx_data->_2_System_Func_T_;
				if (((pIVar11->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52ed7;
					pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
				}
				*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52ee2;
				pvVar12 = (void *)thunk_FUN_1802ef2d0(pIVar13,pIVar11);
				if (pvVar12 != (void *)0x0) {
					pMVar3 = method->rgctx_data;
					apvStack_38[0] = pvVar1;
					*(void **)((longlong)apvStack_48 + lVar10) = pvVar1;
					pMVar4 = pMVar3->_3_System_Func_T__Invoke;
					pIVar5 = pMVar4->invoker_method;
					pIVar6 = pMVar4->methodPointer;
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52f09;
					(*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_38,*(void **)((longlong)apvStack_48 + lVar10));
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52f17;
					FUN_180377590(value,pvVar1,uVar2);
					pIVar13 = method->rgctx_data->_1_T;
					if (((pIVar13->_2).field_0x6d & 1) == 0) {
						*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52f30;
						pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
					}
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52f3e;
					FUN_1802b4800(pIVar13,value,pvVar1);
					return true;
				}
			}
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52f62;
			FUN_1803771d0(value,0,uVar2);
			return false;
		}
	LAB_180a52f66:
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a52f6b;
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
	}

	// RVA: -1 Offset: -1 Slot: 5
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA53100 Offset: 0xA52500 VA: 0x180A53100
	|-NintendoSwitchInputManager.NpadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: NintendoSwitchInputManager.NpadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>   (RVA: 0xA53100  VA: 0x180A53100)
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value)
	{
		// Ghidra: bool Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TrySetValue<__Il2CppFullySharedGenericType>(Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal_o *this, int32_t key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value, MethodInfo_A53100 *method)
		uint32_t uVar1;
		undefined8 uVar2;
		MethodInfo_A53100_RGCTXs *pMVar3;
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
		if (method->rgctx_data == (MethodInfo_A53100_RGCTXs *)0x0) {
			auStack_70[0] = 0x180a5313d;
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (method->rgctx_data == (MethodInfo_A53100_RGCTXs *)0x0) {
				auStack_70[0] = 0x180a5314c;
				FUN_1802b2cd0(method);
			}
		}
		uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
		auStack_70[0] = 0x180a53177;
		lVar10 = FUN_1803442c0();
		lVar10 = -lVar10;
		UStackX_18.monitor = (void *)0x0;
		plVar14 = (longlong *)((longlong)apvStack_48 + lVar10 + 0x10);
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a53191;
		__this_00 = Rewired_Platforms_Switch_NintendoSwitchInputManager_NpadSettings_Internal__get_delegates(this);
		if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a531b0;
			bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,(Il2CppObject **)&UStackX_18.monitor,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (bVar8) {
				if (UStackX_18.monitor == (void *)0x0) goto LAB_180a5326f;
				if (*(uint *)((longlong)UStackX_18.monitor + 0x18) < 2) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5327a;
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
				uVar2 = *(undefined8 *)((longlong)UStackX_18.monitor + 0x28);
				pIVar11 = method->rgctx_data->_0_System_Action_T_;
				if (((pIVar11->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a531eb;
					pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
				}
				*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a531f6;
				pvVar12 = (void *)thunk_FUN_1802ef2d0(uVar2,pIVar11);
				if (pvVar12 != (void *)0x0) {
					pUVar13 = &UStackX_18;
					if ((int)(method->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
						pUVar13 = value;
					}
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a5321e;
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
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a53254;
					(*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_48 + 2,*(void **)((longlong)apvStack_48 + lVar10));
					return true;
				}
			}
			return false;
		}
	LAB_180a5326f:
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a53274;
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
private sealed class NintendoSwitchInputManager.DebugPadSettings_Internal : IKeyedData<int> // TypeDefIndex: 1318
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

	// RVA: 0x5BB9C0 Offset: 0x5BADC0 VA: 0x1805BB9C0
	private Dictionary<int, object[]> get_delegates()
	{
		// Ghidra: System_Collections_Generic_Dictionary_int__object____o * Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal__get_delegates(Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_o *this, MethodInfo *method)
		code *pcVar1;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		Il2CppObject *pIVar2;
		Il2CppClass *pIVar3;
		longlong lVar4;
		void *pvVar5;
		undefined8 uVar6;
		System_Collections_Generic_Dictionary_int__object____o *pSVar7;

		if (DAT_183442ba7 == '\0') {
			FUN_1802b54c0(&System_Action<bool>_TypeInfo);
			FUN_1802b54c0(&System_Action<int>_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_<get_delegates>b__11_0__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_<get_delegates>b__11_1__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_<get_delegates>b__11_2__);
			FUN_1802b54c0(&Method_Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_<get_delegates>b__11_3__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
			FUN_1802b54c0(&System_Func<bool>_TypeInfo);
			FUN_1802b54c0(&System_Func<int>_TypeInfo);
			FUN_1802b54c0(&object___TypeInfo);
			DAT_183442ba7 = '\x01';
		}
		if (this->__delegates != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			return this->__delegates;
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_object[]>_TypeInfo);
		System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor(__this_00,(MethodInfo_F93ED0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>__ctor__);
		pIVar2 = (Il2CppObject *)FUN_1802b4870(object___TypeInfo,2);
		pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<bool>_TypeInfo);
		System_Func<bool>___ctor__ICF5();
		if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805bbcf7;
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
						goto LAB_1805bbcf1;
					}
				}
	LAB_1805bbcf7:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
				return pSVar7;
			}
		}
	LAB_1805bbcf1:
		FUN_1802b5700();
		pcVar1 = (code *)swi(3);
		pSVar7 = (System_Collections_Generic_Dictionary_int__object____o *)(*pcVar1)();
		return pSVar7;
	}

	// RVA: -1 Offset: -1 Slot: 4
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA4B000 Offset: 0xA4A400 VA: 0x180A4B000
	|-NintendoSwitchInputManager.DebugPadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: NintendoSwitchInputManager.DebugPadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<__Il2CppFullySharedGenericType>   (RVA: 0xA4B000  VA: 0x180A4B000)
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TryGetValue<T>(int key, out T value)
	{
		// Ghidra: bool Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TryGetValue<__Il2CppFullySharedGenericType>(Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_o *this, int32_t key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value, MethodInfo_A4B000 *method)
		void *pvVar1;
		uint32_t uVar2;
		MethodInfo_A4B000_RGCTXs *pMVar3;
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

		if (method->rgctx_data == (MethodInfo_A4B000_RGCTXs *)0x0) {
			auStack_70[0] = 0x180a4b039;
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (method->rgctx_data == (MethodInfo_A4B000_RGCTXs *)0x0) {
				auStack_70[0] = 0x180a4b048;
				FUN_1802b2cd0(method);
			}
		}
		uVar2 = (method->rgctx_data->_1_T->_2).actualSize;
		auStack_70[0] = 0x180a4b072;
		lVar10 = FUN_1803442c0();
		lVar10 = -lVar10;
		pIStackX_20 = (Il2CppObject *)0x0;
		pvVar1 = (void *)((longlong)apvStack_38 + lVar10);
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b08c;
		__this_00 = Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal__get_delegates(this);
		if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b0ab;
			bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,&pIStackX_20,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (bVar8) {
				if (pIStackX_20 == (Il2CppObject *)0x0) goto LAB_180a4b176;
				if (*(int *)&pIStackX_20[1].monitor == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b181;
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
				pIVar13 = pIStackX_20[2].klass;
				pIVar11 = method->rgctx_data->_2_System_Func_T_;
				if (((pIVar11->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b0e7;
					pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
				}
				*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b0f2;
				pvVar12 = (void *)thunk_FUN_1802ef2d0(pIVar13,pIVar11);
				if (pvVar12 != (void *)0x0) {
					pMVar3 = method->rgctx_data;
					apvStack_38[0] = pvVar1;
					*(void **)((longlong)apvStack_48 + lVar10) = pvVar1;
					pMVar4 = pMVar3->_3_System_Func_T__Invoke;
					pIVar5 = pMVar4->invoker_method;
					pIVar6 = pMVar4->methodPointer;
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b119;
					(*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_38,*(void **)((longlong)apvStack_48 + lVar10));
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b127;
					FUN_180377590(value,pvVar1,uVar2);
					pIVar13 = method->rgctx_data->_1_T;
					if (((pIVar13->_2).field_0x6d & 1) == 0) {
						*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b140;
						pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
					}
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b14e;
					FUN_1802b4800(pIVar13,value,pvVar1);
					return true;
				}
			}
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b172;
			FUN_1803771d0(value,0,uVar2);
			return false;
		}
	LAB_180a4b176:
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b17b;
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
	}

	// RVA: -1 Offset: -1 Slot: 5
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA4B4A0 Offset: 0xA4A8A0 VA: 0x180A4B4A0
	|-NintendoSwitchInputManager.DebugPadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: NintendoSwitchInputManager.DebugPadSettings_Internal.Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<__Il2CppFullySharedGenericType>   (RVA: 0xA4B4A0  VA: 0x180A4B4A0)
	private bool Rewired.Utils.Interfaces.IKeyedData<System.Int32>.TrySetValue<T>(int key, T value)
	{
		// Ghidra: bool Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal__Rewired_Utils_Interfaces_IKeyedData<System_Int32>_TrySetValue<__Il2CppFullySharedGenericType>(Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal_o *this, int32_t key, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *value, MethodInfo_A4B4A0 *method)
		uint32_t uVar1;
		undefined8 uVar2;
		MethodInfo_A4B4A0_RGCTXs *pMVar3;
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
		if (method->rgctx_data == (MethodInfo_A4B4A0_RGCTXs *)0x0) {
			auStack_70[0] = 0x180a4b4dd;
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (method->rgctx_data == (MethodInfo_A4B4A0_RGCTXs *)0x0) {
				auStack_70[0] = 0x180a4b4ec;
				FUN_1802b2cd0(method);
			}
		}
		uVar1 = (method->rgctx_data->_1_T->_2).actualSize;
		auStack_70[0] = 0x180a4b517;
		lVar10 = FUN_1803442c0();
		lVar10 = -lVar10;
		UStackX_18.monitor = (void *)0x0;
		plVar14 = (longlong *)((longlong)apvStack_48 + lVar10 + 0x10);
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b531;
		__this_00 = Rewired_Platforms_Switch_NintendoSwitchInputManager_DebugPadSettings_Internal__get_delegates(this);
		if (__this_00 != (System_Collections_Generic_Dictionary_int__object____o *)0x0) {
			*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b550;
			bVar8 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue((System_Collections_Generic_Dictionary_int__object__o *)__this_00,key,(Il2CppObject **)&UStackX_18.monitor,(MethodInfo_FB17B0 *)Method_System_Collections_Generic_Dictionary<int,_object[]>_TryGetValue__);
			if (bVar8) {
				if (UStackX_18.monitor == (void *)0x0) goto LAB_180a4b60f;
				if (*(uint *)((longlong)UStackX_18.monitor + 0x18) < 2) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b61a;
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
				uVar2 = *(undefined8 *)((longlong)UStackX_18.monitor + 0x28);
				pIVar11 = method->rgctx_data->_0_System_Action_T_;
				if (((pIVar11->_2).field_0x6d & 1) == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b58b;
					pIVar11 = (Il2CppClass *)FUN_1802b2c50(pIVar11);
				}
				*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b596;
				pvVar12 = (void *)thunk_FUN_1802ef2d0(uVar2,pIVar11);
				if (pvVar12 != (void *)0x0) {
					pUVar13 = &UStackX_18;
					if ((int)(method->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
						pUVar13 = value;
					}
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b5be;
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
					*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b5f4;
					(*pIVar5)(pIVar6,pMVar4,pvVar12,apvStack_48 + 2,*(void **)((longlong)apvStack_48 + lVar10));
					return true;
				}
			}
			return false;
		}
	LAB_180a4b60f:
		*(undefined8 *)((longlong)auStack_70 + lVar10) = 0x180a4b614;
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
