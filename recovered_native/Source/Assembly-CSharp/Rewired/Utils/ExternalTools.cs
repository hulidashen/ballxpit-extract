// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Utils.ExternalTools
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Utils
[EditorBrowsable(1)]
public class ExternalTools : IExternalTools // TypeDefIndex: 1320
{
	// Fields
	private static Func<object> _getPlatformInitializerDelegate; // 0x0
	private bool _isEditorPaused; // 0x10
	private Action<bool> _EditorPausedStateChangedEvent; // 0x18
	[CompilerGenerated]
	private Action<uint, bool> XboxOneInput_OnGamepadStateChange; // 0x20

	// Properties
	public static Func<object> getPlatformInitializerDelegate { get; set; }
	public bool isEditorPaused { get; }
	public bool UnityInput_IsTouchPressureSupported { get; }

	// Methods

	// RVA: 0x5BC780 Offset: 0x5BBB80 VA: 0x1805BC780
	public static Func<object> get_getPlatformInitializerDelegate()
	{
		// Ghidra: System_Func_object__o * Rewired_Utils_ExternalTools__get_getPlatformInitializerDelegate(MethodInfo *method)
		if (DAT_183442ba8 == '\0') {
			FUN_1802b54c0(&Rewired_Utils_ExternalTools_TypeInfo);
			DAT_183442ba8 = '\x01';
		}
		return Rewired_Utils_ExternalTools_TypeInfo->static_fields->_getPlatformInitializerDelegate;
	}

	// RVA: 0x5BC920 Offset: 0x5BBD20 VA: 0x1805BC920
	public static void set_getPlatformInitializerDelegate(Func<object> value)
	{
		// Ghidra: void Rewired_Utils_ExternalTools__set_getPlatformInitializerDelegate(System_Func_object__o *value, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183442ba9 == '\0') {
			FUN_1802b54c0(&Rewired_Utils_ExternalTools_TypeInfo);
			DAT_183442ba9 = '\x01';
		}
		Rewired_Utils_ExternalTools_TypeInfo->static_fields->_getPlatformInitializerDelegate = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)Rewired_Utils_ExternalTools_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 7
	public void Destroy()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5BB620 Offset: 0x5BAA20 VA: 0x1805BB620 Slot: 4
	public bool get_isEditorPaused()
	{
		// Ghidra: uint8_t Mono_Security_ASN1__get_Tag__ICF108(Mono_Security_ASN1_1_o *this, MethodInfo *method)
		// 注意: 这段机器码被 117 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_nTag;
	}

	// RVA: 0x5BC610 Offset: 0x5BBA10 VA: 0x1805BC610 Slot: 5
	public void add_EditorPausedStateChangedEvent(Action<bool> value)
	{
		// Ghidra: void Rewired_Utils_ExternalTools__add_EditorPausedStateChangedEvent(Rewired_Utils_ExternalTools_o *this, System_Action_bool__o *value, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_bool__c *pSVar5;
		System_Delegate_o *pSVar6;
		System_Action_bool__o *pSVar7;
		longlong lVar8;
		uint uVar9;

		if (DAT_183442baa == '\0') {
			FUN_1802b54c0(&System_Action<bool>_TypeInfo);
			DAT_183442baa = '\x01';
		}
		pSVar6 = System_Delegate__Combine((System_Delegate_o *)this->_EditorPausedStateChangedEvent,(System_Delegate_o *)value);
		pSVar5 = System_Action<bool>_TypeInfo;
		if (pSVar6 == (System_Delegate_o *)0x0) {
			this->_EditorPausedStateChangedEvent = (System_Action_bool__o *)0x0;
		}
		else {
			pSVar7 = (System_Action_bool__o *)thunk_FUN_1802ef2d0(pSVar6,System_Action<bool>_TypeInfo);
			if (pSVar7 == (System_Action_bool__o *)0x0) {
				FUN_1802b4830(pSVar6,pSVar5);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			this->_EditorPausedStateChangedEvent = pSVar7;
			pSVar5 = System_Action<bool>_TypeInfo;
			lVar8 = thunk_FUN_1802ef2d0(pSVar6,System_Action<bool>_TypeInfo);
			if (lVar8 == 0) {
				FUN_1802b4830(pSVar6,pSVar5);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar9 = (uint)((ulonglong)&this->_EditorPausedStateChangedEvent >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x5BC7C0 Offset: 0x5BBBC0 VA: 0x1805BC7C0 Slot: 6
	public void remove_EditorPausedStateChangedEvent(Action<bool> value)
	{
		// Ghidra: void Rewired_Utils_ExternalTools__remove_EditorPausedStateChangedEvent(Rewired_Utils_ExternalTools_o *this, System_Action_bool__o *value, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_bool__c *pSVar5;
		System_Delegate_o *pSVar6;
		System_Action_bool__o *pSVar7;
		longlong lVar8;
		uint uVar9;

		if (DAT_183442bab == '\0') {
			FUN_1802b54c0(&System_Action<bool>_TypeInfo);
			DAT_183442bab = '\x01';
		}
		pSVar6 = System_Delegate__Remove((System_Delegate_o *)this->_EditorPausedStateChangedEvent,(System_Delegate_o *)value);
		pSVar5 = System_Action<bool>_TypeInfo;
		if (pSVar6 == (System_Delegate_o *)0x0) {
			this->_EditorPausedStateChangedEvent = (System_Action_bool__o *)0x0;
		}
		else {
			pSVar7 = (System_Action_bool__o *)thunk_FUN_1802ef2d0(pSVar6,System_Action<bool>_TypeInfo);
			if (pSVar7 == (System_Action_bool__o *)0x0) {
				FUN_1802b4830(pSVar6,pSVar5);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			this->_EditorPausedStateChangedEvent = pSVar7;
			pSVar5 = System_Action<bool>_TypeInfo;
			lVar8 = thunk_FUN_1802ef2d0(pSVar6,System_Action<bool>_TypeInfo);
			if (lVar8 == 0) {
				FUN_1802b4830(pSVar6,pSVar5);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar9 = (uint)((ulonglong)&this->_EditorPausedStateChangedEvent >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x5BC370 Offset: 0x5BB770 VA: 0x1805BC370 Slot: 8
	public object GetPlatformInitializer()
	{
		// Ghidra: Il2CppObject * Rewired_Utils_ExternalTools__GetPlatformInitializer(Rewired_Utils_ExternalTools_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;

		pIVar1 = Rewired_Utils_Platforms_Windows_Main__GetPlatformInitializer();
		return pIVar1;
	}

	// RVA: 0x5BC350 Offset: 0x5BB750 VA: 0x1805BC350 Slot: 9
	public string GetFocusedEditorWindowTitle()
	{
		// Ghidra: System_String_o * System_Empty__ToString__ICF16(System_Empty_o *this, MethodInfo *method)
		// 注意: 这段机器码被 17 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return **(System_String_o ***)(_DAT_183458110 + 0xb8);
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 10
	public bool IsEditorSceneViewFocused()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 11
	public bool LinuxInput_IsJoystickPreconfigured(string name)
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	[CompilerGenerated]
	// RVA: 0x5BC6C0 Offset: 0x5BBAC0 VA: 0x1805BC6C0 Slot: 14
	public void add_XboxOneInput_OnGamepadStateChange(Action<uint, bool> value)
	{
		// Ghidra: void Rewired_Utils_ExternalTools__add_XboxOneInput_OnGamepadStateChange(Rewired_Utils_ExternalTools_o *this, System_Action_uint__bool__o *value, MethodInfo *method)
		code *pcVar1;
		System_Action_uint__bool__c *pSVar2;
		System_Delegate_o *pSVar3;
		System_Delegate_o *pSVar4;
		System_Action_uint__bool__o *pSVar5;
		System_Action_uint__bool__o *a;
		bool bVar6;

		if (DAT_183442bac == '\0') {
			FUN_1802b54c0(&System_Action<uint,_bool>_TypeInfo);
			DAT_183442bac = '\x01';
		}
		a = this->XboxOneInput_OnGamepadStateChange;
		do {
			pSVar3 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			pSVar2 = System_Action<uint,_bool>_TypeInfo;
			pSVar4 = pSVar3;
			if (pSVar3 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)thunk_FUN_1802ef2d0(pSVar3,System_Action<uint,_bool>_TypeInfo);
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar3,pSVar2);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar5 = (System_Action_uint__bool__o *)FUN_1802ba6a0(&this->XboxOneInput_OnGamepadStateChange,pSVar4);
			bVar6 = pSVar5 != a;
			a = pSVar5;
		} while (bVar6);
		return;
	}

	[CompilerGenerated]
	// RVA: 0x5BC870 Offset: 0x5BBC70 VA: 0x1805BC870 Slot: 15
	public void remove_XboxOneInput_OnGamepadStateChange(Action<uint, bool> value)
	{
		// Ghidra: void Rewired_Utils_ExternalTools__remove_XboxOneInput_OnGamepadStateChange(Rewired_Utils_ExternalTools_o *this, System_Action_uint__bool__o *value, MethodInfo *method)
		code *pcVar1;
		System_Action_uint__bool__c *pSVar2;
		System_Delegate_o *pSVar3;
		System_Delegate_o *pSVar4;
		System_Action_uint__bool__o *pSVar5;
		System_Action_uint__bool__o *source;
		bool bVar6;

		if (DAT_183442bad == '\0') {
			FUN_1802b54c0(&System_Action<uint,_bool>_TypeInfo);
			DAT_183442bad = '\x01';
		}
		source = this->XboxOneInput_OnGamepadStateChange;
		do {
			pSVar3 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			pSVar2 = System_Action<uint,_bool>_TypeInfo;
			pSVar4 = pSVar3;
			if (pSVar3 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)thunk_FUN_1802ef2d0(pSVar3,System_Action<uint,_bool>_TypeInfo);
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar3,pSVar2);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar5 = (System_Action_uint__bool__o *)FUN_1802ba6a0(&this->XboxOneInput_OnGamepadStateChange,pSVar4);
			bVar6 = pSVar5 != source;
			source = pSVar5;
		} while (bVar6);
		return;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 12
	public int XboxOneInput_GetUserIdForGamepad(uint id)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 13
	public ulong XboxOneInput_GetControllerId(uint unityJoystickId)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 16
	public bool XboxOneInput_IsGamepadActive(uint unityJoystickId)
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x5BC350 Offset: 0x5BB750 VA: 0x1805BC350 Slot: 17
	public string XboxOneInput_GetControllerType(ulong xboxControllerId)
	{
		// Ghidra: System_String_o * System_Empty__ToString__ICF16(System_Empty_o *this, MethodInfo *method)
		// 注意: 这段机器码被 17 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return **(System_String_o ***)(_DAT_183458110 + 0xb8);
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 18
	public uint XboxOneInput_GetJoystickId(ulong xboxControllerId)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 19
	public void XboxOne_Gamepad_UpdatePlugin()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 20
	public bool XboxOne_Gamepad_SetGamepadVibration(ulong xboxOneJoystickId, float leftMotor, float rightMotor, float leftTriggerLevel, float rightTriggerLevel)
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 21
	public void XboxOne_Gamepad_PulseVibrateMotor(ulong xboxOneJoystickId, int motorInt, float startLevel, float endLevel, ulong durationMS)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5BC2A0 Offset: 0x5BB6A0 VA: 0x1805BC2A0 Slot: 22
	public void GetDeviceVIDPIDs(out List<int> vids, out List<int> pids)
	{
		// Ghidra: void Rewired_Utils_ExternalTools__GetDeviceVIDPIDs(Rewired_Utils_ExternalTools_o *this, System_Collections_Generic_List_int__o **vids, System_Collections_Generic_List_int__o **pids, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Collections_Generic_List_int__o *pSVar4;
		uint uVar5;

		if (DAT_183442bae == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
			DAT_183442bae = '\x01';
		}
		pSVar4 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2(pSVar4,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
		*vids = pSVar4;
		thunk_FUN_180331db0(vids,pSVar4);
		pSVar4 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2(pSVar4,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
		*pids = pSVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)pids >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x5BC170 Offset: 0x5BB570 VA: 0x1805BC170 Slot: 23
	public int GetAndroidAPILevel()
	{
		// Ghidra: int32_t System_IO_TextReader__Peek__ICF13(System_IO_TextReader_o *this, MethodInfo *method)
		// 注意: 这段机器码被 13 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return -1;
	}

	// RVA: 0x5BC5E0 Offset: 0x5BB9E0 VA: 0x1805BC5E0 Slot: 24
	public void WindowsStandalone_ForwardRawInput(IntPtr rawInputHeaderIndices, IntPtr rawInputDataIndices, uint indicesCount, IntPtr rawInputData, uint rawInputDataSize)
	{
		// Ghidra: void Rewired_Utils_ExternalTools__WindowsStandalone_ForwardRawInput(Rewired_Utils_ExternalTools_o *this, intptr_t rawInputHeaderIndices, intptr_t rawInputDataIndices, uint32_t indicesCount, intptr_t rawInputData, uint32_t rawInputDataSize, MethodInfo *method)
		UnityEngine_Windows_Input__ForwardRawInput(rawInputHeaderIndices,rawInputDataIndices,indicesCount,rawInputData,rawInputDataSize);
		return;
	}

	// RVA: 0x5BC3A0 Offset: 0x5BB7A0 VA: 0x1805BC3A0 Slot: 25
	public bool UnityUI_Graphic_GetRaycastTarget(object graphic)
	{
		// Ghidra: bool Rewired_Utils_ExternalTools__UnityUI_Graphic_GetRaycastTarget(Rewired_Utils_ExternalTools_o *this, Il2CppObject *graphic, MethodInfo *method)
		byte bVar1;
		Il2CppClass **ppIVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		UnityEngine_Object_o *pUVar6;

		if (DAT_183442baf == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_Graphic_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442baf = '\x01';
		}
		pUVar6 = (UnityEngine_Object_o *)0x0;
		if (graphic != (Il2CppObject *)0x0) {
			bVar1 = (UnityEngine_UI_Graphic_TypeInfo->_2).naturalAligment;
			if (((graphic->klass->_2).naturalAligment < bVar1) || (bVar4 = true,(graphic->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_UI_Graphic_TypeInfo)) {
				bVar4 = false;
			}
			pUVar6 = (UnityEngine_Object_o *)0x0;
			if (bVar4) {
				pUVar6 = (UnityEngine_Object_o *)graphic;
			}
		}
		bVar4 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			return false;
		}
		if (graphic != (Il2CppObject *)0x0) {
			bVar1 = (UnityEngine_UI_Graphic_TypeInfo->_2).naturalAligment;
			if ((bVar1 <= (graphic->klass->_2).naturalAligment) && (ppIVar2 = (graphic->klass->_2).typeHierarchy,ppIVar2[(ulonglong)bVar1 - 1] == (Il2CppClass *)UnityEngine_UI_Graphic_TypeInfo)) {
				pUVar6 = (UnityEngine_Object_o *)0x0;
				if (ppIVar2[(ulonglong)(UnityEngine_UI_Graphic_TypeInfo->_2).naturalAligment - 1] == (Il2CppClass *)UnityEngine_UI_Graphic_TypeInfo) {
					pUVar6 = (UnityEngine_Object_o *)graphic;
				}
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				uVar5 = (*(code *)pUVar6->klass[1].vtable._0_Equals.method)(pUVar6,pUVar6->klass[1].vtable._1_Finalize.methodPtr);
				return (bool)uVar5;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x5BC4C0 Offset: 0x5BB8C0 VA: 0x1805BC4C0 Slot: 26
	public void UnityUI_Graphic_SetRaycastTarget(object graphic, bool value)
	{
		// Ghidra: void Rewired_Utils_ExternalTools__UnityUI_Graphic_SetRaycastTarget(Rewired_Utils_ExternalTools_o *this, Il2CppObject *graphic, bool value, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		byte bVar1;
		Il2CppClass **ppIVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Object_o *pUVar5;

		if (DAT_183442bb0 == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_Graphic_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442bb0 = '\x01';
		}
		pUVar5 = (UnityEngine_Object_o *)0x0;
		if (graphic != (Il2CppObject *)0x0) {
			bVar1 = (UnityEngine_UI_Graphic_TypeInfo->_2).naturalAligment;
			if (((graphic->klass->_2).naturalAligment < bVar1) || (bVar4 = true,(graphic->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_UI_Graphic_TypeInfo)) {
				bVar4 = false;
			}
			pUVar5 = (UnityEngine_Object_o *)0x0;
			if (bVar4) {
				pUVar5 = (UnityEngine_Object_o *)graphic;
			}
		}
		bVar4 = UnityEngine_Object__op_Equality(pUVar5,(UnityEngine_Object_o *)0x0);
		if (!bVar4) {
			if (graphic != (Il2CppObject *)0x0) {
				bVar1 = (UnityEngine_UI_Graphic_TypeInfo->_2).naturalAligment;
				if ((bVar1 <= (graphic->klass->_2).naturalAligment) && (ppIVar2 = (graphic->klass->_2).typeHierarchy,ppIVar2[(ulonglong)bVar1 - 1] == (Il2CppClass *)UnityEngine_UI_Graphic_TypeInfo)) {
					pUVar5 = (UnityEngine_Object_o *)0x0;
					if (ppIVar2[(ulonglong)(UnityEngine_UI_Graphic_TypeInfo->_2).naturalAligment - 1] == (Il2CppClass *)UnityEngine_UI_Graphic_TypeInfo) {
						pUVar5 = (UnityEngine_Object_o *)graphic;
					}
					(*(code *)pUVar5->klass[1].vtable._1_Finalize.method)(pUVar5,value,pUVar5->klass[1].vtable._2_GetHashCode.methodPtr);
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

	// RVA: 0x5BC770 Offset: 0x5BBB70 VA: 0x1805BC770 Slot: 27
	public bool get_UnityInput_IsTouchPressureSupported()
	{
		// Ghidra: bool Rewired_Utils_ExternalTools__get_UnityInput_IsTouchPressureSupported(Rewired_Utils_ExternalTools_o *this, MethodInfo *method)
		bool bVar1;

		bVar1 = UnityEngine_Input__get_touchPressureSupported();
		return bVar1;
	}

	// RVA: 0x5BC390 Offset: 0x5BB790 VA: 0x1805BC390 Slot: 28
	public float UnityInput_GetTouchPressure(ref Touch touch)
	{
		// Ghidra: float Rewired_Utils_ExternalTools__UnityInput_GetTouchPressure(Rewired_Utils_ExternalTools_o *this, UnityEngine_Touch_o *touch, MethodInfo *method )
		float fVar1;

		fVar1 = UnityEngine_Touch__get_pressure__ICF3(touch);
		return fVar1;
	}

	// RVA: 0x5BC380 Offset: 0x5BB780 VA: 0x1805BC380 Slot: 29
	public float UnityInput_GetTouchMaximumPossiblePressure(ref Touch touch)
	{
		// Ghidra: float Rewired_Utils_ExternalTools__UnityInput_GetTouchMaximumPossiblePressure(Rewired_Utils_ExternalTools_o *this, UnityEngine_Touch_o *touch, MethodInfo *method )
		float fVar1;

		fVar1 = UnityEngine_TextCore_FaceInfo__get_meanLine__ICF2((UnityEngine_TextCore_FaceInfo_o *)touch);
		return fVar1;
	}

	// RVA: 0x5BC100 Offset: 0x5BB500 VA: 0x1805BC100 Slot: 30
	public IControllerTemplate CreateControllerTemplate(Guid typeGuid, object payload)
	{
		// Ghidra: Rewired_IControllerTemplate_o * Rewired_Utils_ExternalTools__CreateControllerTemplate(Rewired_Utils_ExternalTools_o *this, System_Guid_o *typeGuid, Il2CppObject *payload, MethodInfo *method)
		Rewired_IControllerTemplate_o *pRVar1;
		System_Guid_o SStack_18;

		if (DAT_183442bb1 == '\0') {
			FUN_1802b54c0(&Rewired_Internal_ControllerTemplateFactory_TypeInfo);
			DAT_183442bb1 = '\x01';
		}
		SStack_18._a = typeGuid->_a;
		SStack_18._b = typeGuid->_b;
		SStack_18._c = typeGuid->_c;
		SStack_18._d = typeGuid->_d;
		SStack_18._e = typeGuid->_e;
		SStack_18._f = typeGuid->_f;
		SStack_18._g = typeGuid->_g;
		SStack_18._h = typeGuid->_h;
		SStack_18._i = typeGuid->_i;
		SStack_18._j = typeGuid->_j;
		SStack_18._k = typeGuid->_k;
		pRVar1 = Rewired_Internal_ControllerTemplateFactory__Create(&SStack_18,payload);
		return pRVar1;
	}

	// RVA: 0x5BC210 Offset: 0x5BB610 VA: 0x1805BC210 Slot: 31
	public Type[] GetControllerTemplateTypes()
	{
		// Ghidra: System_Type_array * Rewired_Utils_ExternalTools__GetControllerTemplateTypes(Rewired_Utils_ExternalTools_o *this, MethodInfo *method)
		if (DAT_183442bb2 == '\0') {
			FUN_1802b54c0(&Rewired_Internal_ControllerTemplateFactory_TypeInfo);
			DAT_183442bb2 = '\x01';
		}
		if (DAT_183442c03 == '\0') {
			FUN_1802b54c0(&Rewired_Internal_ControllerTemplateFactory_TypeInfo);
			DAT_183442c03 = '\x01';
		}
		return Rewired_Internal_ControllerTemplateFactory_TypeInfo->static_fields->_defaultTemplateTypes;
	}

	// RVA: 0x5BC180 Offset: 0x5BB580 VA: 0x1805BC180 Slot: 32
	public Type[] GetControllerTemplateInterfaceTypes()
	{
		// Ghidra: System_Type_array * Rewired_Utils_ExternalTools__GetControllerTemplateInterfaceTypes(Rewired_Utils_ExternalTools_o *this, MethodInfo *method)
		if (DAT_183442bb3 == '\0') {
			FUN_1802b54c0(&Rewired_Internal_ControllerTemplateFactory_TypeInfo);
			DAT_183442bb3 = '\x01';
		}
		if (DAT_183442c04 == '\0') {
			FUN_1802b54c0(&Rewired_Internal_ControllerTemplateFactory_TypeInfo);
			DAT_183442c04 = '\x01';
		}
		return Rewired_Internal_ControllerTemplateFactory_TypeInfo->static_fields->_defaultTemplateInterfaceTypes;
	}
}
