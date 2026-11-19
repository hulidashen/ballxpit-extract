// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Data.UserDataStore_PlayerPrefs（另含 11 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Data
public class UserDataStore_PlayerPrefs : UserDataStore // TypeDefIndex: 1353
{
	// Fields
	private const string thisScriptName = "UserDataStore_PlayerPrefs";
	private const string logPrefix = "Rewired: ";
	private const string playerPrefsKeySuffix_controllerAssignments = "ControllerAssignments";
	private const int controllerMapPPKeyVersion_original = 0;
	private const int controllerMapPPKeyVersion_includeDuplicateJoystickIndex = 1;
	private const int controllerMapPPKeyVersion_supportDisconnectedControllers = 2;
	private const int controllerMapPPKeyVersion_includeFormatVersion = 2;
	private const int controllerMapPPKeyVersion = 2;
	private const int controllerElementByRoleMapPPKeyVersion = 0;
	[Tooltip("Should this script be used? If disabled, nothing will be saved or loaded.")]
	[SerializeField]
	private bool isEnabled; // 0x20
	[Tooltip("Should saved data be loaded on start?")]
	[SerializeField]
	private bool loadDataOnStart; // 0x21
	[Tooltip("Should Player Joystick assignments be saved and loaded? This is not totally reliable for all Joysticks on all platforms. Some platforms/input sources do not provide enough information to reliably save assignments from session to session and reboot to reboot.")]
	[SerializeField]
	private bool loadJoystickAssignments; // 0x22
	[Tooltip("Should Player Keyboard assignments be saved and loaded?")]
	[SerializeField]
	private bool loadKeyboardAssignments; // 0x23
	[Tooltip("Should Player Mouse assignments be saved and loaded?")]
	[SerializeField]
	private bool loadMouseAssignments; // 0x24
	[Tooltip("How should Action mapping data be saved?

By Controller: Data is stored per-controller. Action mappings apply only to the specific controller for which it was saved.

By Controller Element Role: Data is stored per-element on the controller if the controller element has a known role. Action mappings are mirrored on controller elements with the same role on all other controllers for the Player. Example: When saving Action mappings for a gamepad, element on all gamepads that have the same roles will inherit the mappings. This allows you to remap once for all compatible gamepads simultaneously, for example. This can extend beyond just gamepads, however. For example: On a console platform, a racing wheel with A, B, X, Y, D-Pad etc. elements will also reflect the same Action mappings if the gamepad is remapped. Action mappings for any controller elements that do not have known roles will be saved per-controller. Warning: Do not use this mode if you need to allow a Player to save different mappings for multiple controllers of the same type such as gamepads. (This option currently works best for gamepads and only miminally for other controller types.)")]
	[SerializeField]
	private UserDataStore_PlayerPrefs.ActionMappingSaveMode _actionMappingSaveMode; // 0x28
	[Tooltip("The PlayerPrefs key prefix. Change this to change how keys are stored in PlayerPrefs. Changing this will make saved data already stored with the old key no longer accessible.")]
	[SerializeField]
	private string playerPrefsKeyPrefix; // 0x30
	private bool allowImpreciseJoystickAssignmentMatching; // 0x38
	private bool deferredJoystickAssignmentLoadPending; // 0x39
	private bool wasJoystickEverDetected; // 0x3A
	private List<int> __allActionIds; // 0x40
	private string __allActionIdsString; // 0x48
	private readonly StringBuilder _sb; // 0x50
	private Dictionary<string, UserDataStore_PlayerPrefs.ControllerElementByRoleMap> _tempElementByRoleMaps; // 0x58
	private Dictionary<string, bool> _tempElementByRoleMapsEnabled; // 0x60

	// Properties
	public bool IsEnabled { get; set; }
	public bool LoadDataOnStart { get; set; }
	public bool LoadJoystickAssignments { get; set; }
	public bool LoadKeyboardAssignments { get; set; }
	public bool LoadMouseAssignments { get; set; }
	public UserDataStore_PlayerPrefs.ActionMappingSaveMode actionMappingSaveMode { get; set; }
	public string PlayerPrefsKeyPrefix { get; set; }
	private string playerPrefsKey_controllerAssignments { get; }
	private bool loadControllerAssignments { get; }
	private List<int> allActionIds { get; }
	private string allActionIdsString { get; }

	// Methods

	// RVA: 0x5D4710 Offset: 0x5D3B10 VA: 0x1805D4710
	public bool get_IsEnabled()
	{
		// Ghidra: bool TMPro_TextContainer__get_hasChanged__ICF101(TMPro_TextContainer_o *this, MethodInfo *method)
		// 注意: 这段机器码被 142 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_hasChanged;
	}

	// RVA: 0x380760 Offset: 0x37FB60 VA: 0x180380760
	public void set_IsEnabled(bool value)
	{
		// Ghidra: void TMPro_TextContainer__set_hasChanged__ICF33(TMPro_TextContainer_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 34 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_hasChanged = value;
		return;
	}

	// RVA: 0x5D4740 Offset: 0x5D3B40 VA: 0x1805D4740
	public bool get_LoadDataOnStart()
	{
		// Ghidra: bool System_Text_Encoding__get_IsReadOnly__ICF15(System_Text_Encoding_o *this, MethodInfo *method)
		// 注意: 这段机器码被 15 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_isReadOnly;
	}

	// RVA: 0x5D4790 Offset: 0x5D3B90 VA: 0x1805D4790
	public void set_LoadDataOnStart(bool value)
	{
		// Ghidra: void System_Text_Encoding__setReadOnly__ICF9(System_Text_Encoding_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_isReadOnly = value;
		return;
	}

	// RVA: 0x5D4750 Offset: 0x5D3B50 VA: 0x1805D4750
	public bool get_LoadJoystickAssignments()
	{
		// Ghidra: bool System_Xml_Schema_ForwardAxis__get_IsSelfAxis__ICF6(System_Xml_Schema_ForwardAxis_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isSelfAxis;
	}

	// RVA: 0x5D47A0 Offset: 0x5D3BA0 VA: 0x1805D47A0
	public void set_LoadJoystickAssignments(bool value)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__set_loadJoystickAssignments__ICF5(Rewired_Data_UserDataStore_KeyValue_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_loadJoystickAssignments = value;
		return;
	}

	// RVA: 0x5D4760 Offset: 0x5D3B60 VA: 0x1805D4760
	public bool get_LoadKeyboardAssignments()
	{
		// Ghidra: bool Rewired_Data_UserDataStore_KeyValue__get_loadKeyboardAssignments__ICF5(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_loadKeyboardAssignments;
	}

	// RVA: 0x5D47B0 Offset: 0x5D3BB0 VA: 0x1805D47B0
	public void set_LoadKeyboardAssignments(bool value)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__set_loadKeyboardAssignments__ICF4(Rewired_Data_UserDataStore_KeyValue_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_loadKeyboardAssignments = value;
		return;
	}

	// RVA: 0x5D4770 Offset: 0x5D3B70 VA: 0x1805D4770
	public bool get_LoadMouseAssignments()
	{
		// Ghidra: bool Rewired_ActionElementMap__get_invert__ICF20(Rewired_ActionElementMap_o *this, MethodInfo *method)
		// 注意: 这段机器码被 21 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_invert;
	}

	// RVA: 0x5D47C0 Offset: 0x5D3BC0 VA: 0x1805D47C0
	public void set_LoadMouseAssignments(bool value)
	{
		// Ghidra: void System_Net_Cookie__set_Discard__ICF14(System_Net_Cookie_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 15 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_discard = value;
		return;
	}

	// RVA: 0x5D42F0 Offset: 0x5D36F0 VA: 0x1805D42F0
	public UserDataStore_PlayerPrefs.ActionMappingSaveMode get_actionMappingSaveMode()
	{
		// Ghidra: int32_t Rewired_InputLayout__get_id__ICF91(Rewired_InputLayout_o *this, MethodInfo *method)
		// 注意: 这段机器码被 94 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_id;
	}

	// RVA: 0x5D4780 Offset: 0x5D3B80 VA: 0x1805D4780
	public void set_actionMappingSaveMode(UserDataStore_PlayerPrefs.ActionMappingSaveMode value)
	{
		// Ghidra: void TMPro_ColorTween__set_tweenMode__ICF56(TMPro_ColorTween_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 57 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_TweenMode = value;
		return;
	}

	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0
	public string get_PlayerPrefsKeyPrefix()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	// RVA: 0x5E0930 Offset: 0x5DFD30 VA: 0x1805E0930
	public void set_PlayerPrefsKeyPrefix(string value)
	{
		// Ghidra: void CielaSpike_Task__set_Exception__ICF77(CielaSpike_Task_o *this, System_Exception_o *value, MethodInfo *method)
		// 注意: 这段机器码被 78 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_Exception_k__BackingField = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_Exception_k__BackingField >> 0xc);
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

	// RVA: 0x5F5B90 Offset: 0x5F4F90 VA: 0x1805F5B90
	private string get_playerPrefsKey_controllerAssignments()
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_PlayerPrefs__get_playerPrefsKey_controllerAssignments(Rewired_Data_UserDataStore_PlayerPrefs_o *this, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_183442c0c == '\0') {
			FUN_1802b54c0(&StringLiteral_18230/*"{0}_{1}"*/);
			FUN_1802b54c0(&StringLiteral_10932/*"ControllerAssignments"*/);
			DAT_183442c0c = '\x01';
		}
		pSVar1 = System_String__Format("{0}_{1}",(Il2CppObject *)this->playerPrefsKeyPrefix,(Il2CppObject *)"ControllerAssignments");
		return pSVar1;
	}

	// RVA: 0x5D4720 Offset: 0x5D3B20 VA: 0x1805D4720
	private bool get_loadControllerAssignments()
	{
		// Ghidra: bool Rewired_Data_UserDataStore_KeyValue__get_loadControllerAssignments__ICF2(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		if ((this->_loadKeyboardAssignments == false) && (this->_loadMouseAssignments == false)) {
			return this->_loadJoystickAssignments;
		}
		return true;
	}

	// RVA: 0x5F58E0 Offset: 0x5F4CE0 VA: 0x1805F58E0
	private List<int> get_allActionIds()
	{
		// Ghidra: System_Collections_Generic_List_int__o * Rewired_Data_UserDataStore_PlayerPrefs__get_allActionIds(Rewired_Data_UserDataStore_PlayerPrefs_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t item;
		uint uVar2;
		System_Collections_Generic_IList_InputAction__c *pSVar3;
		Il2CppRuntimeInterfaceOffsetPair *pIVar4;
		System_Int32_array *pSVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		ushort uVar8;
		ushort uVar14;
		int iVar9;
		System_Collections_Generic_List_int__o *pSVar10;
		Rewired_ReInput_MappingHelper_o *__this_00;
		System_Collections_Generic_IList_InputAction__o *pSVar11;
		VirtualInvokeData *pVVar12;
		longlong lVar13;
		uint uVar16;
		ulonglong uVar15;

		if (DAT_183442c0d == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<InputAction>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<InputAction>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c0d = '\x01';
		}
		if (this->__allActionIds != (System_Collections_Generic_List_int__o *)0x0) {
			return this->__allActionIds;
		}
		pSVar10 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2(pSVar10,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
		__this_00 = Rewired_ReInput__get_mapping();
		if (__this_00 != (Rewired_ReInput_MappingHelper_o *)0x0) {
			pSVar11 = Rewired_ReInput_MappingHelper__get_Actions(__this_00);
			uVar16 = 0;
			if (pSVar11 != (System_Collections_Generic_IList_InputAction__o *)0x0) {
				do {
					pSVar3 = pSVar11->klass;
					uVar15 = 0;
					uVar8._0_1_ = (pSVar3->_2).rank;
					uVar8._1_1_ = (pSVar3->_2).minimumAlignment;
					if (uVar8 != 0) {
						pIVar4 = (pSVar3->_1).interfaceOffsets;
						do {
							if (pIVar4[uVar15].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<InputAction>_TypeInfo) {
								pVVar12 = pSVar3->vtable + pIVar4[uVar15].offset;
								goto LAB_1805f5a26;
							}
							uVar14 = (short)uVar15 + 1;
							uVar15 = (ulonglong)uVar14;
						} while (uVar14 < uVar8);
					}
					pVVar12 = (VirtualInvokeData *)FUN_1802b2550(pSVar11,System_Collections_Generic_ICollection<InputAction>_TypeInfo,0);
	LAB_1805f5a26:
					iVar9 = (*pVVar12->methodPtr)(pSVar11,pVVar12->method);
					if (iVar9 <= (int)uVar16) {
						this->__allActionIds = pSVar10;
						thunk_FUN_180331db0(&this->__allActionIds,pSVar10);
						return pSVar10;
					}
					pSVar3 = pSVar11->klass;
					uVar8 = 0;
					uVar14._0_1_ = (pSVar3->_2).rank;
					uVar14._1_1_ = (pSVar3->_2).minimumAlignment;
					if (uVar14 != 0) {
						pIVar4 = (pSVar3->_1).interfaceOffsets;
						do {
							if (pIVar4[uVar8].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<InputAction>_TypeInfo) {
								pVVar12 = pSVar3->vtable + pIVar4[uVar8].offset;
								goto LAB_1805f5a86;
							}
							uVar8 = uVar8 + 1;
						} while (uVar8 < uVar14);
					}
					pVVar12 = (VirtualInvokeData *)FUN_1802b2550(pSVar11,System_Collections_Generic_IList<InputAction>_TypeInfo,0);
	LAB_1805f5a86:
					lVar13 = (*pVVar12->methodPtr)(pSVar11,(ulonglong)uVar16,pVVar12->method);
					pMVar7 = Method_System_Collections_Generic_List<int>_Add__;
					if ((lVar13 == 0) || (item = *(int32_t *)(lVar13 + 0x10),pSVar10 == (System_Collections_Generic_List_int__o *)0x0)) break;
					piVar1 = &pSVar10->_version;
					*piVar1 = *piVar1 + 1;
					pSVar5 = pSVar10->_items;
					if (pSVar5 == (System_Int32_array *)0x0) break;
					uVar2 = pSVar10->_size;
					if (uVar2 < *(uint *)&pSVar5->max_length) {
						pSVar10->_size = uVar2 + 1;
						if (*(uint *)&pSVar5->max_length <= uVar2) {
							FUN_1802b5700();
							pcVar6 = (code *)swi(3);
							pSVar10 = (System_Collections_Generic_List_int__o *)(*pcVar6)();
							return pSVar10;
						}
						uVar16 = uVar16 + 1;
						pSVar5->m_Items[(int)uVar2] = item;
					}
					else {
						System_Collections_Generic_List<int>__AddWithResize(pSVar10,item,(MethodInfo_13AF6B0 *)pMVar7->klass->rgctx_data[0xe].method);
						uVar16 = uVar16 + 1;
					}
				} while( true );
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		pSVar10 = (System_Collections_Generic_List_int__o *)(*pcVar6)();
		return pSVar10;
	}

	// RVA: 0x5F5780 Offset: 0x5F4B80 VA: 0x1805F5780
	private string get_allActionIdsString()
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_PlayerPrefs__get_allActionIdsString(Rewired_Data_UserDataStore_PlayerPrefs_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t value;
		System_Text_StringBuilder_o *__this_00;
		System_Collections_Generic_List_int__o *__this_01;
		System_String_o *pSVar3;
		int index;

		if (DAT_183442c0e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Item__);
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10719/*","*/);
			DAT_183442c0e = '\x01';
		}
		bVar2 = System_String__IsNullOrEmpty(this->__allActionIdsString);
		if (!bVar2) {
			return this->__allActionIdsString;
		}
		__this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
		System_Text_StringBuilder___ctor(__this_00);
		__this_01 = Rewired_Data_UserDataStore_PlayerPrefs__get_allActionIds(this);
		index = 0;
		if (__this_01 != (System_Collections_Generic_List_int__o *)0x0) {
			for (; index < __this_01->_size; index = index + 1) {
				if (index < 1) {
					value = System_Collections_Generic_List<int>__get_Item(__this_01,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
					if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_1805f58ce;
				}
				else {
					if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_1805f58ce;
					System_Text_StringBuilder__Append(__this_00,",");
					value = System_Collections_Generic_List<int>__get_Item(__this_01,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
				}
				System_Text_StringBuilder__Append(__this_00,value);
			}
			if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
				pSVar3 = (System_String_o *)__this_00->ToString() /*virtual slot 3*/;
				this->__allActionIdsString = pSVar3;
				thunk_FUN_180331db0(&this->__allActionIdsString,pSVar3);
				return this->__allActionIdsString;
			}
		}
	LAB_1805f58ce:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x5F53A0 Offset: 0x5F47A0 VA: 0x1805F53A0 Slot: 21
	public override void Save()
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__Save(Rewired_Data_UserDataStore_PlayerPrefs_o *this, MethodInfo *method)
		if (DAT_183442c0f == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8019/*"Rewired: UserDataStore_PlayerPrefs is disabled and will not save any data."*/);
			DAT_183442c0f = '\x01';
		}
		if (this->isEnabled != false) {
			Rewired_Data_UserDataStore_PlayerPrefs__SaveAll(this);
			return;
		}
		UnityEngine_Debug__LogWarning((Il2CppObject *)"Rewired: UserDataStore_PlayerPrefs is disabled and will not save any data.",(UnityEngine_Object_o *)this);
		return;
	}

	// RVA: 0x5F3B00 Offset: 0x5F2F00 VA: 0x1805F3B00 Slot: 22
	public override void SaveControllerData(int playerId, ControllerType controllerType, int controllerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerData(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t playerId, int32_t controllerType, int32_t controllerId, MethodInfo *method)
		if (DAT_183442c10 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8019/*"Rewired: UserDataStore_PlayerPrefs is disabled and will not save any data."*/);
			DAT_183442c10 = '\x01';
		}
		if (this->isEnabled == false) {
			UnityEngine_Debug__LogWarning((Il2CppObject *)"Rewired: UserDataStore_PlayerPrefs is disabled and will not save any data.",(UnityEngine_Object_o *)this);
		}
		else {
			Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerMaps(this,playerId,controllerType,controllerId);
			if (controllerType == 2) {
				Rewired_Data_UserDataStore_PlayerPrefs__SaveJoystickCalibrationData(this,controllerId);
			}
			UnityEngine_PlayerPrefs__Save();
			UnityEngine_PlayerPrefs__Save();
		}
		return;
	}

	// RVA: 0x5F3BD0 Offset: 0x5F2FD0 VA: 0x1805F3BD0 Slot: 23
	public override void SaveControllerData(ControllerType controllerType, int controllerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerData(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t controllerType, int32_t controllerId, MethodInfo *method)
		if (DAT_183442c11 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0();
			DAT_183442c11 = '\x01';
		}
		if (this->isEnabled != false) {
			if (controllerType == 2) {
				Rewired_Data_UserDataStore_PlayerPrefs__SaveJoystickCalibrationData(this,controllerId);
			}
			UnityEngine_PlayerPrefs__Save();
			return;
		}
		UnityEngine_Debug__LogWarning((Il2CppObject *)"Rewired: UserDataStore_PlayerPrefs is disabled and will not save any data.",(UnityEngine_Object_o *)this);
		return;
	}

	// RVA: 0x5F52B0 Offset: 0x5F46B0 VA: 0x1805F52B0 Slot: 24
	public override void SavePlayerData(int playerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SavePlayerData(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t playerId, MethodInfo *method )
		code *pcVar1;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;

		if (DAT_183442c12 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8019/*"Rewired: UserDataStore_PlayerPrefs is disabled and will not save any data."*/);
			DAT_183442c12 = '\x01';
		}
		if (this->isEnabled == false) {
			UnityEngine_Debug__LogWarning((Il2CppObject *)"Rewired: UserDataStore_PlayerPrefs is disabled and will not save any data.",(UnityEngine_Object_o *)this);
			return;
		}
		if (DAT_183442c2b == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c2b = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			Rewired_Data_UserDataStore_PlayerPrefs__SavePlayerDataNow(this,player);
			UnityEngine_PlayerPrefs__Save();
			Rewired_Data_UserDataStore_PlayerPrefs__OnControllerMapsSaved(this,player);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5F4B20 Offset: 0x5F3F20 VA: 0x1805F4B20 Slot: 25
	public override void SaveInputBehavior(int playerId, int behaviorId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveInputBehavior(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t playerId, int32_t behaviorId , MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;
		Rewired_ReInput_MappingHelper_o *__this_01;
		Rewired_InputBehavior_o *__this_02;
		System_String_o *key;
		System_String_o *value;

		if (DAT_183442c13 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8019/*"Rewired: UserDataStore_PlayerPrefs is disabled and will not save any data."*/);
			DAT_183442c13 = '\x01';
		}
		if (this->isEnabled == false) {
			UnityEngine_Debug__LogWarning((Il2CppObject *)"Rewired: UserDataStore_PlayerPrefs is disabled and will not save any data.",(UnityEngine_Object_o *)this);
			return;
		}
		if (DAT_183442c33 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c33 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			if (player != (Rewired_Player_o *)0x0) {
				__this_01 = Rewired_ReInput__get_mapping();
				if (__this_01 == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_1805f4c80;
				__this_02 = Rewired_ReInput_MappingHelper__GetInputBehavior(__this_01,playerId,behaviorId);
				if (__this_02 != (Rewired_InputBehavior_o *)0x0) {
					key = Rewired_Data_UserDataStore_PlayerPrefs__GetInputBehaviorPlayerPrefsKey(this,player,__this_02->_id);
					value = Rewired_InputBehavior__ToXmlString(__this_02);
					UnityEngine_PlayerPrefs__SetString(key,value);
					UnityEngine_PlayerPrefs__Save();
				}
			}
			return;
		}
	LAB_1805f4c80:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5F2B00 Offset: 0x5F1F00 VA: 0x1805F2B00 Slot: 16
	public override void Load()
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__Load(Rewired_Data_UserDataStore_PlayerPrefs_o *this, MethodInfo *method)
		if (DAT_183442c14 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8012/*"Rewired: UserDataStore_PlayerPrefs is disabled and will not load any data."*/);
			DAT_183442c14 = '\x01';
		}
		if (this->isEnabled != false) {
			Rewired_Data_UserDataStore_PlayerPrefs__LoadAll(this);
			return;
		}
		UnityEngine_Debug__LogWarning((Il2CppObject *)"Rewired: UserDataStore_PlayerPrefs is disabled and will not load any data.",(UnityEngine_Object_o *)this);
		return;
	}

	// RVA: 0x5EF7B0 Offset: 0x5EEBB0 VA: 0x1805EF7B0 Slot: 17
	public override void LoadControllerData(int playerId, ControllerType controllerType, int controllerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerData(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t playerId, int32_t controllerType, int32_t controllerId, MethodInfo *method)
		if (DAT_183442c15 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8012/*"Rewired: UserDataStore_PlayerPrefs is disabled and will not load any data."*/);
			DAT_183442c15 = '\x01';
		}
		if (this->isEnabled == false) {
			UnityEngine_Debug__LogWarning((Il2CppObject *)"Rewired: UserDataStore_PlayerPrefs is disabled and will not load any data.",(UnityEngine_Object_o *)this);
		}
		else {
			Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerMaps(this,playerId,controllerType,controllerId);
			Rewired_Data_UserDataStore_PlayerPrefs__RefreshLayoutManager(this,playerId);
			if (controllerType == 2) {
				Rewired_Data_UserDataStore_PlayerPrefs__LoadJoystickCalibrationData(this,controllerId);
			}
		}
		return;
	}

	// RVA: 0x5EF710 Offset: 0x5EEB10 VA: 0x1805EF710 Slot: 18
	public override void LoadControllerData(ControllerType controllerType, int controllerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerData(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t controllerType, int32_t controllerId, MethodInfo *method)
		if (DAT_183442c16 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8012/*"Rewired: UserDataStore_PlayerPrefs is disabled and will not load any data."*/);
			DAT_183442c16 = '\x01';
		}
		if (this->isEnabled == false) {
			UnityEngine_Debug__LogWarning((Il2CppObject *)"Rewired: UserDataStore_PlayerPrefs is disabled and will not load any data.",(UnityEngine_Object_o *)this);
		}
		else if (controllerType == 2) {
			Rewired_Data_UserDataStore_PlayerPrefs__LoadJoystickCalibrationData(this,controllerId);
			return;
		}
		return;
	}

	// RVA: 0x5F2A20 Offset: 0x5F1E20 VA: 0x1805F2A20 Slot: 19
	public override void LoadPlayerData(int playerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__LoadPlayerData(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t playerId, MethodInfo *method )
		code *pcVar1;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;

		if (DAT_183442c17 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8012/*"Rewired: UserDataStore_PlayerPrefs is disabled and will not load any data."*/);
			DAT_183442c17 = '\x01';
		}
		if (this->isEnabled == false) {
			UnityEngine_Debug__LogWarning((Il2CppObject *)"Rewired: UserDataStore_PlayerPrefs is disabled and will not load any data.",(UnityEngine_Object_o *)this);
			return;
		}
		if (DAT_183442c1d == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c1d = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			Rewired_Data_UserDataStore_PlayerPrefs__LoadPlayerDataNow(this,player);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5F0C40 Offset: 0x5F0040 VA: 0x1805F0C40 Slot: 20
	public override void LoadInputBehavior(int playerId, int behaviorId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__LoadInputBehavior(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t playerId, int32_t behaviorId , MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;
		Rewired_ReInput_MappingHelper_o *__this_01;
		Rewired_InputBehavior_o *__this_02;
		System_String_o *pSVar3;

		if (DAT_183442c18 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8012/*"Rewired: UserDataStore_PlayerPrefs is disabled and will not load any data."*/);
			DAT_183442c18 = '\x01';
		}
		if (this->isEnabled == false) {
			UnityEngine_Debug__LogWarning((Il2CppObject *)"Rewired: UserDataStore_PlayerPrefs is disabled and will not load any data.",(UnityEngine_Object_o *)this);
			return;
		}
		if (DAT_183442c25 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c25 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			if (player != (Rewired_Player_o *)0x0) {
				__this_01 = Rewired_ReInput__get_mapping();
				if (__this_01 == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_1805f0de6;
				__this_02 = Rewired_ReInput_MappingHelper__GetInputBehavior(__this_01,playerId,behaviorId);
				if (__this_02 != (Rewired_InputBehavior_o *)0x0) {
					pSVar3 = Rewired_Data_UserDataStore_PlayerPrefs__GetInputBehaviorPlayerPrefsKey(this,player,__this_02->_id);
					bVar2 = UnityEngine_PlayerPrefs__HasKey(pSVar3);
					if (bVar2) {
						pSVar3 = UnityEngine_PlayerPrefs__GetString(pSVar3);
					}
					else {
						pSVar3 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
					}
					if (pSVar3 != (System_String_o *)0x0) {
						bVar2 = System_String__Equals__ICF2(pSVar3,**(System_String_o ***)(_DAT_183458110 + 0xb8));
						if (!bVar2) {
							Rewired_InputBehavior__ImportXmlString(__this_02,pSVar3);
						}
					}
				}
			}
			return;
		}
	LAB_1805f0de6:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5F2EB0 Offset: 0x5F22B0 VA: 0x1805F2EB0 Slot: 28
	protected override void OnInitialize()
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__OnInitialize(Rewired_Data_UserDataStore_PlayerPrefs_o *this, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		Rewired_ReInput_ControllerHelper_o *__this_00;

		if (DAT_183442c19 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c19 = '\x01';
		}
		if (this->loadDataOnStart != false) {
			(*(this->klass->vtable)._16_Load.methodPtr)(this);
			if (((this->loadKeyboardAssignments != false) || (this->loadMouseAssignments != false)) || (this->loadJoystickAssignments != false)) {
				__this_00 = Rewired_ReInput__get_controllers();
				if (__this_00 == (Rewired_ReInput_ControllerHelper_o *)0x0) {
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				iVar2 = Rewired_ReInput_ControllerHelper__get_joystickCount(__this_00);
				if (0 < iVar2) {
					this->wasJoystickEverDetected = true;
					Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerAssignments(this);
					return;
				}
			}
		}
		return;
	}

	// RVA: 0x5F2B80 Offset: 0x5F1F80 VA: 0x1805F2B80 Slot: 29
	protected override void OnControllerConnected(ControllerStatusChangedEventArgs args)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__OnControllerConnected(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_ControllerStatusChangedEventArgs_o *args, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *msg;

		if (this->isEnabled == false) {
			return;
		}
		if (args == (Rewired_ControllerStatusChangedEventArgs_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		if (args->QeqWdXQwSZmnlhZVzEieQLFmrtcK != 2) {
			return;
		}
		Rewired_Data_UserDataStore_PlayerPrefs__LoadJoystickData(this,args->rHvCEJgYeXXdLoAqldGTIrjzbVDDA);
		if (this->loadDataOnStart != false) {
			if (this->loadJoystickAssignments == false) goto LAB_1805f2c41;
			if (this->wasJoystickEverDetected == false) {
				if (DAT_183442c29 == '\0') {
					FUN_1802b54c0(&Rewired_Data_UserDataStore_PlayerPrefs_<LoadJoystickAssignmentsDeferred>d__88_TypeInfo);
					DAT_183442c29 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_PlayerPrefs_<LoadJoystickAssignmentsDeferred>d__88_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[2].klass = (Il2CppClass *)this;
				thunk_FUN_180331db0(msg + 2,this);
				UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,(System_Collections_IEnumerator_o *)msg);
			}
		}
		if ((this->loadJoystickAssignments != false) && (this->deferredJoystickAssignmentLoadPending == false)) {
			Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerAssignments(this);
		}
	LAB_1805f2c41:
		this->wasJoystickEverDetected = true;
		return;
	}

	// RVA: 0x5F2E80 Offset: 0x5F2280 VA: 0x1805F2E80 Slot: 32
	protected override void OnControllerPreDisconnect(ControllerStatusChangedEventArgs args)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__OnControllerPreDisconnect(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_ControllerStatusChangedEventArgs_o *args, MethodInfo *method)
		code *pcVar1;

		if (this->isEnabled != false) {
			if (args == (Rewired_ControllerStatusChangedEventArgs_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			if (args->QeqWdXQwSZmnlhZVzEieQLFmrtcK == 2) {
				Rewired_Data_UserDataStore_PlayerPrefs__SaveJoystickData(this,args->rHvCEJgYeXXdLoAqldGTIrjzbVDDA);
				return;
			}
		}
		return;
	}

	// RVA: 0x5F2C60 Offset: 0x5F2060 VA: 0x1805F2C60 Slot: 30
	protected override void OnControllerDisconnected(ControllerStatusChangedEventArgs args)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__OnControllerDisconnected(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_ControllerStatusChangedEventArgs_o *args, MethodInfo *method)
		if ((this->isEnabled != false) && (((this->loadKeyboardAssignments != false || (this->loadMouseAssignments != false)) || (this->loadJoystickAssignments != false)))) {
			Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerAssignments(this);
			return;
		}
		return;
	}

	// RVA: 0x5F44B0 Offset: 0x5F38B0 VA: 0x1805F44B0 Slot: 26
	public override void SaveControllerMap(int playerId, ControllerMap controllerMap)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerMap(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t playerId, Rewired_ControllerMap_o *controllerMap, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;

		if (DAT_183442c1a == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c1a = '\x01';
		}
		if (controllerMap != (Rewired_ControllerMap_o *)0x0) {
			__this_00 = Rewired_ReInput__get_players();
			if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			if (player != (Rewired_Player_o *)0x0) {
				Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerMap(this,player,controllerMap);
			}
		}
		return;
	}

	// RVA: 0x5EF9F0 Offset: 0x5EEDF0 VA: 0x1805EF9F0 Slot: 27
	public override ControllerMap LoadControllerMap(int playerId, ControllerIdentifier controllerIdentifier, int categoryId, int layoutId)
	{
		// Ghidra: Rewired_ControllerMap_o * Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerMap(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t playerId, Rewired_ControllerIdentifier_o *controllerIdentifier, int32_t categoryId, int32_t layoutId, MethodInfo *method)
		code *pcVar1;
		Rewired_ControllerIdentifier_Fields *pRVar2;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;
		Rewired_ControllerMap_o *pRVar3;
		undefined auStack_38 [28];
		undefined4 uStack_1c;
		int32_t iStack_18;
		undefined4 uStack_14;
		undefined4 uStack_10;
		undefined4 uStack_c;

		if (DAT_183442c1b == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c1b = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			if (player == (Rewired_Player_o *)0x0) {
				pRVar3 = (Rewired_ControllerMap_o *)0x0;
			}
			else {
				auStack_38._0_4_ = controllerIdentifier->bLRVTeIGKwveFMgJTmbRjnJZikQhA;
				auStack_38._4_4_ = controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE;
				auStack_38._8_4_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._a;
				auStack_38._12_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._b;
				auStack_38._14_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._c;
				pRVar2 = &controllerIdentifier->fields;
				auStack_38[16] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
				auStack_38[17] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
				auStack_38[18] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
				auStack_38[19] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
				pRVar2 = &controllerIdentifier->fields;
				auStack_38[20] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
				auStack_38[21] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
				auStack_38[22] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
				auStack_38[23] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
				auStack_38._24_4_ = *(undefined4 *)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb;
				uStack_1c = *(undefined4 *)((longlong)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb + 4);
				iStack_18 = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._a;
				uStack_14._0_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._b;
				uStack_14._2_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._c;
				pRVar2 = &controllerIdentifier->fields;
				uStack_10._0_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._d;
				uStack_10._1_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._e;
				uStack_10._2_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._f;
				uStack_10._3_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._g;
				pRVar2 = &controllerIdentifier->fields;
				uStack_c._0_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._h;
				uStack_c._1_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._i;
				uStack_c._2_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._j;
				uStack_c._3_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._k;
				pRVar3 = Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerMap(this,player,(Rewired_ControllerIdentifier_o *)auStack_38,categoryId,layoutId);
			}
			return pRVar3;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pRVar3 = (Rewired_ControllerMap_o *)(*pcVar1)();
		return pRVar3;
	}

	// RVA: 0x5EF2C0 Offset: 0x5EE6C0 VA: 0x1805EF2C0
	private int LoadAll()
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_PlayerPrefs__LoadAll(Rewired_Data_UserDataStore_PlayerPrefs_o *this, MethodInfo *method)
		System_Collections_Generic_IList_Player__c *pSVar1;
		Il2CppRuntimeInterfaceOffsetPair *pIVar2;
		code *pcVar3;
		bool bVar4;
		ushort uVar5;
		ushort uVar10;
		int iVar6;
		int32_t iVar7;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		System_Collections_Generic_IList_Player__o *pSVar8;
		VirtualInvokeData *pVVar9;
		Rewired_Player_o *player;
		int iVar12;
		uint uVar13;
		ulonglong uVar14;
		ulonglong uVar11;

		if (DAT_183442c1c == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Player>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c1c = '\x01';
		}
		iVar12 = 0;
		if (((this->loadKeyboardAssignments != false) || (this->loadMouseAssignments != false)) || (this->loadJoystickAssignments != false)) {
			bVar4 = Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerAssignmentsNow(this);
			iVar12 = 0;
			if (bVar4) {
				iVar12 = 1;
			}
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			pSVar8 = Rewired_ReInput_PlayerHelper__get_AllPlayers(__this_00);
			uVar14 = 0;
			uVar13 = 0;
			if (pSVar8 != (System_Collections_Generic_IList_Player__o *)0x0) {
				do {
					pSVar1 = pSVar8->klass;
					uVar11 = 0;
					uVar5._0_1_ = (pSVar1->_2).rank;
					uVar5._1_1_ = (pSVar1->_2).minimumAlignment;
					if (uVar5 != 0) {
						pIVar2 = (pSVar1->_1).interfaceOffsets;
						do {
							if (pIVar2[uVar11].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<Player>_TypeInfo) {
								pVVar9 = pSVar1->vtable + pIVar2[uVar11].offset;
								goto LAB_1805ef3d6;
							}
							uVar10 = (short)uVar11 + 1;
							uVar11 = (ulonglong)uVar10;
						} while (uVar10 < uVar5);
					}
					pVVar9 = (VirtualInvokeData *)FUN_1802b2550(pSVar8,System_Collections_Generic_ICollection<Player>_TypeInfo,0);
	LAB_1805ef3d6:
					iVar6 = (*pVVar9->methodPtr)(pSVar8);
					if (iVar6 <= (int)uVar13) {
						iVar7 = Rewired_Data_UserDataStore_PlayerPrefs__LoadAllJoystickCalibrationData(this);
						return iVar7 + iVar12;
					}
					pSVar1 = pSVar8->klass;
					uVar5 = 0;
					uVar10._0_1_ = (pSVar1->_2).rank;
					uVar10._1_1_ = (pSVar1->_2).minimumAlignment;
					if (uVar10 != 0) {
						pIVar2 = (pSVar1->_1).interfaceOffsets;
						do {
							if (pIVar2[uVar5].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Player>_TypeInfo) {
								pVVar9 = pSVar1->vtable + pIVar2[uVar5].offset;
								goto LAB_1805ef432;
							}
							uVar5 = uVar5 + 1;
						} while (uVar5 < uVar10);
					}
					pVVar9 = (VirtualInvokeData *)FUN_1802b2550(pSVar8,System_Collections_Generic_IList<Player>_TypeInfo,0);
	LAB_1805ef432:
					player = (Rewired_Player_o *)(*pVVar9->methodPtr)(pSVar8,uVar14);
					iVar7 = Rewired_Data_UserDataStore_PlayerPrefs__LoadPlayerDataNow(this,player);
					iVar12 = iVar12 + iVar7;
					uVar13 = (int)uVar14 + 1;
					uVar14 = (ulonglong)uVar13;
				} while( true );
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar7 = (*pcVar3)();
		return iVar7;
	}

	// RVA: 0x5F29A0 Offset: 0x5F1DA0 VA: 0x1805F29A0
	private int LoadPlayerDataNow(int playerId)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_PlayerPrefs__LoadPlayerDataNow(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t playerId, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;

		if (DAT_183442c1d == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c1d = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			iVar2 = Rewired_Data_UserDataStore_PlayerPrefs__LoadPlayerDataNow(this,player);
			return iVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x5F26F0 Offset: 0x5F1AF0 VA: 0x1805F26F0
	private int LoadPlayerDataNow(Player player)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_PlayerPrefs__LoadPlayerDataNow(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, MethodInfo *method)
		Rewired_Player_ControllerHelper_o *__this_00;
		code *pcVar1;
		longlong *plVar2;
		char cVar3;
		ushort uVar4;
		int32_t iVar5;
		int32_t iVar6;
		int32_t iVar7;
		System_Collections_Generic_IList_Joystick__o *pSVar8;
		code **ppcVar9;
		longlong lVar10;
		int iVar11;
		longlong *aplStack_48 [2];
		undefined8 uStack_38;
		longlong **pplStack_30;

		if (DAT_183442c1e == '\0') {
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<Joystick>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<Joystick>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			DAT_183442c1e = '\x01';
		}
		if (player == (Rewired_Player_o *)0x0) {
			return 0;
		}
		iVar5 = Rewired_Player__get_id(player);
		iVar5 = Rewired_Data_UserDataStore_PlayerPrefs__LoadInputBehaviors(this,iVar5);
		iVar6 = Rewired_Player__get_id(player);
		iVar6 = Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerMaps(this,iVar6,0,0);
		iVar7 = Rewired_Player__get_id(player);
		iVar7 = Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerMaps(this,iVar7,1,0);
		iVar11 = iVar6 + iVar7 + iVar5;
		__this_00 = player->controllers;
		if ((__this_00 == (Rewired_Player_ControllerHelper_o *)0x0) || (pSVar8 = Rewired_Player_ControllerHelper__get_Joysticks(__this_00),pSVar8 == (System_Collections_Generic_IList_Joystick__o *)0x0)) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			iVar5 = (*pcVar1)();
			return iVar5;
		}
		aplStack_48[0] = (longlong *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<Joystick>_TypeInfo,pSVar8);
		uStack_38 = 0;
		pplStack_30 = aplStack_48;
		do {
			if (aplStack_48[0] == (longlong *)0x0) {
	LAB_1805f298c:
				FUN_1802b5710();
				FUN_1802b1490();
				pcVar1 = (code *)swi(3);
				iVar5 = (*pcVar1)();
				return iVar5;
			}
			cVar3 = FUN_180001de0(0);
			plVar2 = aplStack_48[0];
			if (cVar3 == '\0') {
				if (aplStack_48[0] != (longlong *)0x0) {
					FUN_180001de0(0);
				}
				iVar5 = Rewired_Player__get_id(player);
				Rewired_Data_UserDataStore_PlayerPrefs__RefreshLayoutManager(this,iVar5);
				return iVar11;
			}
			if (aplStack_48[0] == (longlong *)0x0) {
	LAB_1805f2987:
				FUN_1802b5710();
				goto LAB_1805f298c;
			}
			lVar10 = *aplStack_48[0];
			uVar4 = 0;
			if (*(ushort *)(lVar10 + 0x12e) != 0) {
				do {
					if (*(System_Collections_Generic_IEnumerator_Joystick__c **)(*(longlong *)(lVar10 + 0xb0) + (ulonglong)uVar4 * 0x10) == System_Collections_Generic_IEnumerator<Joystick>_TypeInfo) {
						ppcVar9 = (code **)((longlong) *(int *)(*(longlong *)(lVar10 + 0xb0) + 8 + (ulonglong)uVar4 * 0x10) * 0x10 + 0x138 + lVar10);
						goto LAB_1805f2895;
					}
					uVar4 = uVar4 + 1;
				} while (uVar4 < *(ushort *)(lVar10 + 0x12e));
			}
			ppcVar9 = (code **)FUN_1802b2550(aplStack_48[0],System_Collections_Generic_IEnumerator<Joystick>_TypeInfo,0);
	LAB_1805f2895:
			lVar10 = (**ppcVar9)(plVar2);
			iVar5 = Rewired_Player__get_id(player);
			if (lVar10 == 0) {
				FUN_1802b5710();
				goto LAB_1805f2987;
			}
			iVar5 = Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerMaps(this,iVar5,2,*(int32_t *)(lVar10 + 0x10));
			iVar11 = iVar11 + iVar5;
		} while( true );
	}

	// RVA: 0x5EF080 Offset: 0x5EE480 VA: 0x1805EF080
	private int LoadAllJoystickCalibrationData()
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_PlayerPrefs__LoadAllJoystickCalibrationData(Rewired_Data_UserDataStore_PlayerPrefs_o *this, MethodInfo *method)
		System_Collections_Generic_IList_Joystick__c *pSVar1;
		Il2CppRuntimeInterfaceOffsetPair *pIVar2;
		code *pcVar3;
		bool bVar4;
		ushort uVar5;
		ushort uVar11;
		int iVar6;
		int32_t iVar7;
		Rewired_ReInput_ControllerHelper_o *__this_00;
		System_Collections_Generic_IList_Joystick__o *pSVar8;
		VirtualInvokeData *pVVar9;
		Rewired_Joystick_o *joystick;
		System_String_o *pSVar10;
		uint uVar13;
		ulonglong uVar14;
		int iVar15;
		ulonglong uVar12;

		if (DAT_183442c1f == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Joystick>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Joystick>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c1f = '\x01';
		}
		iVar15 = 0;
		__this_00 = Rewired_ReInput__get_controllers();
		if (__this_00 != (Rewired_ReInput_ControllerHelper_o *)0x0) {
			pSVar8 = Rewired_ReInput_ControllerHelper__get_Joysticks(__this_00);
			uVar14 = 0;
			uVar13 = 0;
			if (pSVar8 != (System_Collections_Generic_IList_Joystick__o *)0x0) {
				do {
					pSVar1 = pSVar8->klass;
					uVar12 = 0;
					uVar5._0_1_ = (pSVar1->_2).rank;
					uVar5._1_1_ = (pSVar1->_2).minimumAlignment;
					if (uVar5 != 0) {
						pIVar2 = (pSVar1->_1).interfaceOffsets;
						do {
							if (pIVar2[uVar12].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<Joystick>_TypeInfo) {
								pVVar9 = pSVar1->vtable + pIVar2[uVar12].offset;
								goto LAB_1805ef179;
							}
							uVar11 = (short)uVar12 + 1;
							uVar12 = (ulonglong)uVar11;
						} while (uVar11 < uVar5);
					}
					pVVar9 = (VirtualInvokeData *)FUN_1802b2550(pSVar8,System_Collections_Generic_ICollection<Joystick>_TypeInfo,0);
	LAB_1805ef179:
					iVar6 = (*pVVar9->methodPtr)(pSVar8,pVVar9->method);
					if (iVar6 <= (int)uVar13) {
						return iVar15;
					}
					pSVar1 = pSVar8->klass;
					uVar5 = 0;
					uVar11._0_1_ = (pSVar1->_2).rank;
					uVar11._1_1_ = (pSVar1->_2).minimumAlignment;
					if (uVar11 != 0) {
						pIVar2 = (pSVar1->_1).interfaceOffsets;
						do {
							if (pIVar2[uVar5].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Joystick>_TypeInfo) {
								pVVar9 = pSVar1->vtable + pIVar2[uVar5].offset;
								goto LAB_1805ef1d5;
							}
							uVar5 = uVar5 + 1;
						} while (uVar5 < uVar11);
					}
					pVVar9 = (VirtualInvokeData *)FUN_1802b2550(pSVar8,System_Collections_Generic_IList<Joystick>_TypeInfo,0);
	LAB_1805ef1d5:
					joystick = (Rewired_Joystick_o *)(*pVVar9->methodPtr)(pSVar8,uVar14);
					if (joystick == (Rewired_Joystick_o *)0x0) {
						uVar13 = (int)uVar14 + 1;
						uVar14 = (ulonglong)uVar13;
					}
					else {
						pSVar10 = Rewired_Data_UserDataStore_PlayerPrefs__GetJoystickCalibrationMapPlayerPrefsKey(this,joystick);
						bVar4 = UnityEngine_PlayerPrefs__HasKey(pSVar10);
						if (bVar4) {
							pSVar10 = UnityEngine_PlayerPrefs__GetString(pSVar10);
						}
						else {
							pSVar10 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
						}
						bVar4 = Rewired_ControllerWithAxes__ImportCalibrationMapFromXmlString((Rewired_ControllerWithAxes_o *)joystick,pSVar10);
						iVar15 = iVar15 + (uint)bVar4;
						uVar13 = (int)uVar14 + 1;
						uVar14 = (ulonglong)uVar13;
					}
				} while( true );
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar7 = (*pcVar3)();
		return iVar7;
	}

	// RVA: 0x5F2090 Offset: 0x5F1490 VA: 0x1805F2090
	private int LoadJoystickCalibrationData(Joystick joystick)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_PlayerPrefs__LoadJoystickCalibrationData(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Joystick_o *joystick, MethodInfo *method)
		bool bVar1;
		System_String_o *pSVar2;

		if (joystick != (Rewired_Joystick_o *)0x0) {
			pSVar2 = Rewired_Data_UserDataStore_PlayerPrefs__GetJoystickCalibrationMapPlayerPrefsKey(this,joystick);
			bVar1 = UnityEngine_PlayerPrefs__HasKey(pSVar2);
			if (bVar1) {
				pSVar2 = UnityEngine_PlayerPrefs__GetString(pSVar2);
			}
			else {
				pSVar2 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
			}
			bVar1 = Rewired_ControllerWithAxes__ImportCalibrationMapFromXmlString((Rewired_ControllerWithAxes_o *)joystick,pSVar2);
			if (bVar1) {
				return 1;
			}
		}
		return 0;
	}

	// RVA: 0x5F1FB0 Offset: 0x5F13B0 VA: 0x1805F1FB0
	private int LoadJoystickCalibrationData(int joystickId)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_PlayerPrefs__LoadJoystickCalibrationData(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t joystickId, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		Rewired_ReInput_ControllerHelper_o *__this_00;
		Rewired_Joystick_o *joystick;
		System_String_o *pSVar4;

		if (DAT_183442c20 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c20 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_controllers();
		if (__this_00 != (Rewired_ReInput_ControllerHelper_o *)0x0) {
			joystick = Rewired_ReInput_ControllerHelper__GetJoystick(__this_00,joystickId);
			if (joystick != (Rewired_Joystick_o *)0x0) {
				pSVar4 = Rewired_Data_UserDataStore_PlayerPrefs__GetJoystickCalibrationMapPlayerPrefsKey(this,joystick);
				bVar2 = UnityEngine_PlayerPrefs__HasKey(pSVar4);
				if (bVar2) {
					pSVar4 = UnityEngine_PlayerPrefs__GetString(pSVar4);
				}
				else {
					pSVar4 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
				}
				bVar2 = Rewired_ControllerWithAxes__ImportCalibrationMapFromXmlString((Rewired_ControllerWithAxes_o *)joystick,pSVar4);
				return (int32_t)bVar2;
			}
			return 0;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar3 = (*pcVar1)();
		return iVar3;
	}

	// RVA: 0x5F2110 Offset: 0x5F1510 VA: 0x1805F2110
	private int LoadJoystickData(int joystickId)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_PlayerPrefs__LoadJoystickData(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t joystickId, MethodInfo *method)
		ushort uVar1;
		System_Collections_Generic_IList_Player__c *pSVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		Rewired_Player_ControllerHelper_o *__this_00;
		code *pcVar4;
		ushort uVar11;
		bool bVar5;
		ushort uVar6;
		int iVar7;
		int32_t iVar8;
		Rewired_ReInput_PlayerHelper_o *__this_01;
		System_Collections_Generic_IList_Player__o *pSVar9;
		VirtualInvokeData *pVVar10;
		Rewired_Player_o *__this_02;
		ulonglong uVar12;
		ulonglong uVar13;

		if (DAT_183442c21 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Player>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c21 = '\x01';
		}
		uVar12 = 0;
		__this_01 = Rewired_ReInput__get_players();
		if (__this_01 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			pSVar9 = Rewired_ReInput_PlayerHelper__get_AllPlayers(__this_01);
			uVar13 = uVar12;
			if (pSVar9 != (System_Collections_Generic_IList_Player__o *)0x0) {
				do {
					pSVar2 = pSVar9->klass;
					uVar6 = 0;
					uVar1._0_1_ = (pSVar2->_2).rank;
					uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
					if (uVar1 != 0) {
						pIVar3 = (pSVar2->_1).interfaceOffsets;
						uVar11 = uVar6;
						do {
							if (pIVar3[uVar11].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<Player>_TypeInfo) {
								pVVar10 = pSVar2->vtable + pIVar3[uVar11].offset;
								goto LAB_1805f2206;
							}
							uVar11 = uVar11 + 1;
						} while (uVar11 < uVar1);
					}
					pVVar10 = (VirtualInvokeData *)FUN_1802b2550(pSVar9,System_Collections_Generic_ICollection<Player>_TypeInfo,0);
	LAB_1805f2206:
					iVar7 = (*pVVar10->methodPtr)(pSVar9,pVVar10->method);
					if (iVar7 <= (int)uVar12) {
						iVar8 = Rewired_Data_UserDataStore_PlayerPrefs__LoadJoystickCalibrationData(this,joystickId);
						return iVar8 + (int)uVar13;
					}
					pSVar2 = pSVar9->klass;
					uVar11._0_1_ = (pSVar2->_2).rank;
					uVar11._1_1_ = (pSVar2->_2).minimumAlignment;
					if (uVar11 != 0) {
						pIVar3 = (pSVar2->_1).interfaceOffsets;
						do {
							if (pIVar3[uVar6].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Player>_TypeInfo) {
								pVVar10 = pSVar2->vtable + pIVar3[uVar6].offset;
								goto LAB_1805f2266;
							}
							uVar6 = uVar6 + 1;
						} while (uVar6 < uVar11);
					}
					pVVar10 = (VirtualInvokeData *)FUN_1802b2550(pSVar9,System_Collections_Generic_IList<Player>_TypeInfo,0);
	LAB_1805f2266:
					__this_02 = (Rewired_Player_o *)(*pVVar10->methodPtr)(pSVar9,uVar12,pVVar10->method);
					if ((__this_02 == (Rewired_Player_o *)0x0) || (__this_00 = __this_02->controllers,__this_00 == (Rewired_Player_ControllerHelper_o *)0x0)) break;
					bVar5 = Rewired_Player_ControllerHelper__ContainsController(__this_00,2,joystickId);
					if (bVar5) {
						iVar8 = Rewired_Player__get_id(__this_02);
						iVar8 = Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerMaps(this,iVar8,2,joystickId);
						uVar13 = (ulonglong)(uint)((int)uVar13 + iVar8);
						iVar8 = Rewired_Player__get_id(__this_02);
						Rewired_Data_UserDataStore_PlayerPrefs__RefreshLayoutManager(this,iVar8);
					}
					uVar12 = (ulonglong)((int)uVar12 + 1);
				} while( true );
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		iVar8 = (*pcVar4)();
		return iVar8;
	}

	// RVA: 0x5EF670 Offset: 0x5EEA70 VA: 0x1805EF670
	private int LoadControllerDataNow(int playerId, ControllerType controllerType, int controllerId)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerDataNow(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t playerId, int32_t controllerType, int32_t controllerId, MethodInfo *method)
		int32_t iVar1;
		int iVar2;

		iVar1 = Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerMaps(this,playerId,controllerType,controllerId);
		Rewired_Data_UserDataStore_PlayerPrefs__RefreshLayoutManager(this,playerId);
		if (controllerType == 2) {
			iVar2 = Rewired_Data_UserDataStore_PlayerPrefs__LoadJoystickCalibrationData(this,controllerId);
		}
		else {
			iVar2 = 0;
		}
		return iVar2 + iVar1;
	}

	// RVA: 0x5EF6F0 Offset: 0x5EEAF0 VA: 0x1805EF6F0
	private int LoadControllerDataNow(ControllerType controllerType, int controllerId)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerDataNow(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t controllerType, int32_t controllerId, MethodInfo *method)
		int32_t iVar1;

		if (controllerType == 2) {
			iVar1 = Rewired_Data_UserDataStore_PlayerPrefs__LoadJoystickCalibrationData(this,controllerId);
			return iVar1;
		}
		return 0;
	}

	// RVA: 0x5EFD80 Offset: 0x5EF180 VA: 0x1805EFD80
	private int LoadControllerMaps(int playerId, ControllerType controllerType, int controllerId)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerMaps(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t playerId, int32_t controllerType, int32_t controllerId, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		ushort uVar1;
		System_Collections_Generic_IList_InputMapCategory__c *pSVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		Rewired_Player_ControllerHelper_o *pRVar4;
		Rewired_Player_ControllerHelper_MapHelper_o *pRVar5;
		System_String_o *value;
		System_Collections_Generic_List_FinaleEnemyInfo__o *__this_00;
		code *pcVar6;
		bool bVar7;
		Rewired_ControllerIdentifier_Fields *pRVar8;
		Rewired_Player_o *pRVar9;
		System_Collections_Generic_IList_InputLayout__o *pSVar10;
		bool bVar11;
		bool bVar12;
		int iVar13;
		int32_t iVar14;
		int iVar15;
		int iVar16;
		int32_t iVar17;
		Rewired_ReInput_PlayerHelper_o *__this_01;
		Rewired_ReInput_ControllerHelper_o *__this_02;
		Rewired_Controller_o *pRVar18;
		Rewired_ReInput_MappingHelper_o *pRVar19;
		System_Collections_Generic_IList_InputMapCategory__o *pSVar20;
		VirtualInvokeData *pVVar21;
		longlong lVar22;
		Rewired_ControllerMap_o *pRVar23;
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar24;
		System_Collections_Generic_IList_Controller_Element__o *pSVar25;
		Rewired_Controller_Element_o *pRVar26;
		Rewired_ControllerElementIdentifier_o *pRVar27;
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar28;
		System_Collections_Generic_IList_ActionElementMap__o *pSVar29;
		undefined8 uVar30;
		System_NotImplementedException_o *__this_03;
		ushort uVar31;
		int iVar32;
		bool abStack_147 [3];
		int32_t iStack_144;
		int iStack_140;
		int iStack_13c;
		Rewired_Controller_o *pRStack_138;
		int iStack_130;
		Rewired_ControllerMap_o *pRStack_128;
		longlong lStack_120;
		Rewired_Player_o *pRStack_118;
		undefined auStack_108 [16];
		System_Guid_Fields SStack_f8;
		int32_t iStack_e8;
		undefined4 uStack_e4;
		undefined4 uStack_e0;
		undefined4 uStack_dc;
		Rewired_Data_UserDataStore_PlayerPrefs_o *pRStack_d8;
		Rewired_ActionElementMap_o *pRStack_d0;
		undefined8 uStack_c8;
		Il2CppObject *pIStack_c0;
		System_Collections_Generic_IList_InputLayout__o *pSStack_b8;
		System_Collections_Generic_IList_InputMapCategory__o *pSStack_b0;
		undefined auStack_a8 [8];
		undefined4 uStack_a0;
		undefined4 uStack_9c;
		System_Guid_Fields SStack_98;
		undefined8 uStack_88;
		undefined auStack_80 [8];
		float fStack_78;
		float fStack_74;
		System_Guid_Fields SStack_70;
		int32_t iStack_60;
		undefined auStack_58 [16];
		float fStack_48;

		pRStack_d8 = this;
		if (DAT_183442c22 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_bool>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_bool>_TryGetValue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_bool>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_bool>_set_Item__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_bool>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_get_Current__);
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Controller_Element>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_ICollection<InputLayout>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_ICollection<InputMapCategory>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Controller_Element>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<InputLayout>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<ActionElementMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<InputMapCategory>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_get_Value__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry>_get_Item__);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c22 = '\x01';
		}
		_auStack_a8 = (System_Guid_Fields)ZEXT816(0);
		iStack_60 = 0;
		iVar17 = 0;
		pRStack_d0 = (Rewired_ActionElementMap_o *)0x0;
		abStack_147[0] = false;
		uStack_88._0_4_ = 0;
		uStack_88._4_4_ = 0;
		SStack_98 = _auStack_a8;
		_auStack_80 = _auStack_a8;
		SStack_70 = _auStack_a8;
		__this_01 = Rewired_ReInput__get_players();
		if (__this_01 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			pRStack_118 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_01,playerId);
			if (pRStack_118 == (Rewired_Player_o *)0x0) {
				return 0;
			}
			__this_02 = Rewired_ReInput__get_controllers();
			if (__this_02 != (Rewired_ReInput_ControllerHelper_o *)0x0) {
				pRVar18 = Rewired_ReInput_ControllerHelper__GetController(__this_02,controllerType,controllerId);
				if (pRVar18 == (Rewired_Controller_o *)0x0) {
					return 0;
				}
				pRStack_138 = pRVar18;
				pRVar19 = Rewired_ReInput__get_mapping();
				if (pRVar19 != (Rewired_ReInput_MappingHelper_o *)0x0) {
					pSVar20 = Rewired_ReInput_MappingHelper__get_MapCategories(pRVar19);
					iStack_13c = 0;
					pSStack_b0 = pSVar20;
					if (pSVar20 != (System_Collections_Generic_IList_InputMapCategory__o *)0x0) {
						do {
							iVar16 = iStack_13c;
							iVar13 = FUN_180001de0(0,System_Collections_Generic_ICollection<InputMapCategory>_TypeInfo,pSVar20);
							if (iVar13 <= iVar16) {
								return iVar17;
							}
							pSVar2 = pSVar20->klass;
							uVar31 = 0;
							uVar1._0_1_ = (pSVar2->_2).rank;
							uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
							if (uVar1 != 0) {
								pIVar3 = (pSVar2->_1).interfaceOffsets;
								do {
									if (pIVar3[uVar31].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<InputMapCategory>_TypeInfo) {
										pVVar21 = pSVar2->vtable + pIVar3[uVar31].offset;
										goto LAB_1805f0076;
									}
									uVar31 = uVar31 + 1;
								} while (uVar31 < uVar1);
							}
							pVVar21 = (VirtualInvokeData *)FUN_1802b2550(pSVar20,System_Collections_Generic_IList<InputMapCategory>_TypeInfo,0);
	LAB_1805f0076:
							lStack_120 = (*pVVar21->methodPtr)();
							if (lStack_120 == 0) break;
							if (*(char *)(lStack_120 + 0x34) != '\0') {
								pRVar19 = Rewired_ReInput__get_mapping();
								iVar14 = Rewired_Controller__get_type(pRVar18);
								if (pRVar19 != (Rewired_ReInput_MappingHelper_o *)0x0) {
									pSStack_b8 = Rewired_ReInput_MappingHelper__MapLayouts(pRVar19,iVar14);
									iStack_140 = 0;
									iStack_130 = 0;
									iStack_144 = iVar17;
									if (pSStack_b8 != (System_Collections_Generic_IList_InputLayout__o *)0x0) {
	LAB_1805f010b:
										do {
											pSVar10 = pSStack_b8;
											iVar13 = iStack_130;
											iVar32 = 0;
											iStack_140 = iStack_130;
											iVar15 = FUN_180001de0(0,System_Collections_Generic_ICollection<InputLayout>_TypeInfo,pSStack_b8);
											pSVar20 = pSStack_b0;
											iVar16 = iStack_13c;
											if (iVar15 <= iVar13) goto LAB_1805f098d;
											lVar22 = FUN_180002370(0,System_Collections_Generic_IList<InputLayout>_TypeInfo,pSVar10,iVar13);
											pRVar9 = pRStack_118;
											iVar16 = this->_actionMappingSaveMode;
											if (iVar16 == 0) {
												if (lVar22 == 0) break;
												auStack_108._0_4_ = pRVar18->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.bLRVTeIGKwveFMgJTmbRjnJZikQhA;
												auStack_108._4_4_ = pRVar18->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.wtdxRmQbbvJrQgvXmqBkULzyrRfE;
												auStack_108._8_4_ = pRVar18->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.CmAhSsEeajYQuwvkvQEldWENQrex._a;
												auStack_108._12_4_ = *(undefined4 *)&pRVar18->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.CmAhSsEeajYQuwvkvQEldWENQrex._b;
												SStack_f8 = *(System_Guid_Fields *)&pRVar18->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.CmAhSsEeajYQuwvkvQEldWENQrex._d;
												iStack_e8 = pRVar18->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.VgFTIjBgGzHPcPmeDQJdhHQlxsgM._a;
												pRVar8 = &pRVar18->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.fields;
												uStack_e4._0_2_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._b;
												uStack_e4._2_2_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._c;
												pRVar8 = &pRVar18->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.fields;
												uStack_e0._0_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._d;
												uStack_e0._1_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._e;
												uStack_e0._2_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._f;
												uStack_e0._3_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._g;
												pRVar8 = &pRVar18->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.fields;
												uStack_dc._0_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._h;
												uStack_dc._1_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._i;
												uStack_dc._2_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._j;
												uStack_dc._3_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._k;
												pRVar23 = Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerMap(this,pRStack_118,(Rewired_ControllerIdentifier_o *)auStack_108,*(int32_t *)(lStack_120 + 0x30),*(int32_t *)(lVar22 + 0x28));
												if (pRVar23 != (Rewired_ControllerMap_o *)0x0) {
													pRVar4 = pRVar9->controllers;
													if ((pRVar4 == (Rewired_Player_ControllerHelper_o *)0x0) || (pRVar5 = pRVar4->maps,pRVar5 == (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) break;
													Rewired_Player_ControllerHelper_MapHelper__AddMap(pRVar5,pRVar18,pRVar23);
													iStack_144 = iVar17 + 1;
													iStack_130 = iStack_140 + 1;
													iVar17 = iStack_144;
													goto LAB_1805f010b;
												}
											}
											else {
												if (iVar16 != 1) {
													uVar30 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
													__this_03 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar30);
													System_NotImplementedException___ctor(__this_03);
													uVar30 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_PlayerPrefs_LoadControllerMaps__);
													FUN_1802b56d0(__this_03,uVar30);
													pcVar6 = (code *)swi(3);
													iVar17 = (*pcVar6)();
													return iVar17;
												}
												if (this->_tempElementByRoleMaps == (System_Collections_Generic_Dictionary_string__UserDataStore_PlayerPrefs_ControllerElementByRoleMap__o *)0x0) {
													pSVar24 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_TypeInfo);
													System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(pSVar24,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>__ctor__);
													pRStack_d8->_tempElementByRoleMaps = (System_Collections_Generic_Dictionary_string__UserDataStore_PlayerPrefs_ControllerElementByRoleMap__o *)pSVar24;
													thunk_FUN_180331db0(&this->_tempElementByRoleMaps,pSVar24);
													if (pSVar24 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) break;
												}
												else {
													pSVar24 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)pRStack_d8->_tempElementByRoleMaps;
												}
												System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(pSVar24,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_Clear__);
												bVar7 = false;
												bVar12 = false;
												for (; iVar13 = iStack_13c, iVar16 = iStack_140,iVar14 = Rewired_Controller__get_elementCount(pRStack_138), pRVar18 = pRStack_138,iVar32 < iVar14; iVar32 = iVar32 + 1) {
													pSVar25 = Rewired_Controller__get_Elements(pRStack_138);
													if (((pSVar25 == (System_Collections_Generic_IList_Controller_Element__o *)0x0) || (pRVar26 = (Rewired_Controller_Element_o *)FUN_180002370(0,System_Collections_Generic_IList<Controller_Element>_TypeInfo,pSVar25,iVar32),pRVar26 == (Rewired_Controller_Element_o *)0x0)) || (pRVar27 = Rewired_Controller_Element__get_elementIdentifier(pRVar26),pRVar27 == (Rewired_ControllerElementIdentifier_o *)0x0)) goto LAB_1805f09b4;
													value = pRVar27->_role;
													bVar11 = System_String__IsNullOrEmpty(value);
													if (!bVar11) {
														if (lVar22 == 0) goto LAB_1805f09b4;
														Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerElementMapByRole(this,pRStack_118,pRVar18,value,*(int32_t *)(lStack_120 + 0x30),*(int32_t *)(lVar22 + 0x28),(System_Collections_Generic_Dictionary_string__UserDataStore_PlayerPrefs_ControllerElementByRoleMap__o *)pSVar24);
													}
													iVar17 = iStack_144;
												}
												if (lVar22 == 0) break;
												auStack_108._0_4_ = pRStack_138->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.bLRVTeIGKwveFMgJTmbRjnJZikQhA;
												auStack_108._4_4_ = pRStack_138->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.wtdxRmQbbvJrQgvXmqBkULzyrRfE;
												auStack_108._8_4_ = pRStack_138->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.CmAhSsEeajYQuwvkvQEldWENQrex._a;
												auStack_108._12_4_ = *(undefined4 *)&pRStack_138->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.CmAhSsEeajYQuwvkvQEldWENQrex._b;
												SStack_f8 = *(System_Guid_Fields *)&pRStack_138->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.CmAhSsEeajYQuwvkvQEldWENQrex._d;
												iStack_e8 = pRStack_138->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.VgFTIjBgGzHPcPmeDQJdhHQlxsgM._a;
												pRVar8 = &pRStack_138->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.fields;
												uStack_e4._0_2_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._b;
												uStack_e4._2_2_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._c;
												pRVar8 = &pRStack_138->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.fields;
												uStack_e0._0_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._d;
												uStack_e0._1_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._e;
												uStack_e0._2_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._f;
												uStack_e0._3_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._g;
												pRVar8 = &pRStack_138->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.fields;
												uStack_dc._0_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._h;
												uStack_dc._1_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._i;
												uStack_dc._2_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._j;
												uStack_dc._3_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._k;
												pRStack_128 = Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerMap(this,pRStack_118,(Rewired_ControllerIdentifier_o *)auStack_108,*(int32_t *)(lStack_120 + 0x30),*(int32_t *)(lVar22 + 0x28));
												pRVar18 = pRStack_138;
												if (pRStack_128 == (Rewired_ControllerMap_o *)0x0) {
													pRVar4 = pRStack_118->controllers;
													if (pRVar4 == (Rewired_Player_ControllerHelper_o *)0x0) break;
													pRVar5 = pRVar4->maps;
													iVar14 = Rewired_Controller__get_type(pRStack_138);
													if (pRVar5 == (Rewired_Player_ControllerHelper_MapHelper_o *)0x0) break;
													pRStack_128 = Rewired_Player_ControllerHelper_MapHelper__GetMap(pRVar5,iVar14,pRVar18->id,*(int32_t *)(lStack_120 + 0x30),*(int32_t *)(lVar22 + 0x28));
													iStack_130 = iVar16;
													iStack_144 = iVar17;
													iStack_140 = iVar16;
													iStack_13c = iVar13;
													if (pRStack_128 == (Rewired_ControllerMap_o *)0x0) {
														iVar14 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count(pSVar24,(MethodInfo_F709C0 *)

																										Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_get_Count__);
														pRVar18 = pRStack_138;
														iStack_144 = iVar17;
														iStack_140 = iVar16;
														iStack_13c = iVar13;
														if (iVar14 == 0) goto LAB_1805f0965;
														pRStack_128 = Rewired_ControllerMap__Create(pRStack_138,*(int32_t *)(lStack_120 + 0x30),*(int32_t *)(lVar22 + 0x28));
														iStack_130 = iVar16;
														iStack_144 = iVar17;
														iStack_140 = iVar16;
														iStack_13c = iVar13;
													}
												}
												else {
													bVar7 = true;
												}
												iVar17 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count(pSVar24,(MethodInfo_F709C0 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_get_Count__);
												pRVar23 = pRStack_128;
												if (iVar17 != 0) {
													if (this->_tempElementByRoleMapsEnabled == (System_Collections_Generic_Dictionary_string__bool__o *)0x0) {
														pSVar28 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_bool>_TypeInfo);
														System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(pSVar28,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<string,_bool>__ctor__);
														this->_tempElementByRoleMapsEnabled = (System_Collections_Generic_Dictionary_string__bool__o *)pSVar28;
														thunk_FUN_180331db0(&this->_tempElementByRoleMapsEnabled,pSVar28);
													}
													pSVar28 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_tempElementByRoleMapsEnabled;
													if ((pSVar28 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) || (System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(pSVar28,(MethodInfo_F60340 *)

																										Method_System_Collections_Generic_Dictionary<string,_bool>_Clear__), pRVar23 = pRStack_128,pRStack_128 == (Rewired_ControllerMap_o *)0x0)) break;
													iVar16 = Rewired_ControllerMap__get_elementMapCount(pRStack_128);
													while (iVar16 = iVar16 + -1, -1 < iVar16) {
														pSVar29 = Rewired_ControllerMap__get_ElementMaps(pRVar23);
														if ((pSVar29 == (System_Collections_Generic_IList_ActionElementMap__o *)0x0) || (lVar22 = FUN_180002370(0,System_Collections_Generic_IList<ActionElementMap>_TypeInfo), lVar22 == 0)) goto LAB_1805f09b4;
														pRVar27 = Rewired_Controller__GetElementIdentifierById(pRStack_138,*(int32_t *)(lVar22 + 0x1c));
														if ((pRVar27 != (Rewired_ControllerElementIdentifier_o *)0x0) && (bVar11 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey((System_Collections_Generic_Dictionary_object__int__o *)pSVar24,(Il2CppObject *)pRVar27->_role,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_ContainsKey__), bVar11)) {
															pSVar28 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_tempElementByRoleMapsEnabled;
															if (pSVar28 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1805f09b4;
															System_Collections_Generic_Dictionary<object,_bool>__set_Item(pSVar28,(Il2CppObject *)pRVar27->_role,*(bool *)(lVar22 + 0x48),(MethodInfo_1002F90 *)Method_System_Collections_Generic_Dictionary<string,_bool>_set_Item__);
															pRVar23->DeleteElementMap((ulonglong)*(uint *)(lVar22 + 0x50)) /*virtual slot 7*/;
															bVar12 = true;
														}
													}
													System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_108,(System_Collections_Generic_Dictionary_int__long__o *)pSVar24,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_GetEnumerator__);
													auStack_a8._4_4_ = auStack_108._4_4_;
													auStack_a8._0_4_ = auStack_108._0_4_;
													uStack_a0 = auStack_108._8_4_;
													uStack_9c = auStack_108._12_4_;
													SStack_98 = SStack_f8;
													uStack_88._4_2_ = (int16_t)uStack_e4;
													uStack_88._6_2_ = uStack_e4._2_2_;
													uStack_88._0_4_ = iStack_e8;
													uStack_c8 = 0;
													pRVar18 = pRStack_138;
													pIStack_c0 = (Il2CppObject *)auStack_a8;
													while (bVar11 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_a8,(MethodInfo_10E5DB0 *)Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_MoveNext__), bVar11) {
														lVar22 = SStack_98._8_8_;
														iVar16 = 0;
														while( true ) {
															pSVar25 = Rewired_Controller__get_Elements(pRVar18);
															if (pSVar25 == (System_Collections_Generic_IList_Controller_Element__o *)0x0) goto LAB_1805f09e8;
															iVar13 = FUN_180001de0(0);
															if (iVar13 <= iVar16) break;
															pSVar25 = Rewired_Controller__get_Elements(pRVar18);
															if (pSVar25 == (System_Collections_Generic_IList_Controller_Element__o *)0x0) goto LAB_1805f09e3;
															pRVar26 = (Rewired_Controller_Element_o *)FUN_180002370(0);
															if (pRVar26 == (Rewired_Controller_Element_o *)0x0) goto LAB_1805f09de;
															pRVar27 = Rewired_Controller_Element__get_elementIdentifier(pRVar26);
															if (pRVar27 == (Rewired_ControllerElementIdentifier_o *)0x0) goto LAB_1805f09d9;
															if (lVar22 == 0) goto LAB_1805f09d4;
															bVar11 = System_String__op_Inequality(pRVar27->_role,*(System_String_o **)(lVar22 + 0x10));
															if (!bVar11) {
																if (lVar22 == 0) goto LAB_1805f09cf;
																if ((*(longlong *)(lVar22 + 0x18) != 0) && (*(int *)(*(longlong *)(lVar22 + 0x18) + 0x18) != 0)) {
																	iVar13 = 0;
																	while( true ) {
																		__this_00 = *(System_Collections_Generic_List_FinaleEnemyInfo__o **)(lVar22 + 0x18);
																		if (__this_00 == (System_Collections_Generic_List_FinaleEnemyInfo__o *)0x0) goto LAB_1805f09ca;
																		pRVar18 = pRStack_138;
																		if (__this_00->_size <= iVar13) break;
																		System_Collections_Generic_List<FinaleEnemyInfo>__get_Item((FinaleEnemyInfo_o *)auStack_108,__this_00,iVar13,(MethodInfo_13ADB60 *)Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry>_get_Item__);
																		auStack_58._0_4_ = auStack_108._0_4_;
																		auStack_58._4_4_ = auStack_108._4_4_;
																		auStack_58._8_4_ = auStack_108._8_4_;
																		auStack_58._12_4_ = auStack_108._12_4_;
																		fStack_48 = (float)SStack_f8._a;
																		bVar11 = Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_Entry__TryGetElementAssignment__ICF2((Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_Entry_o *)auStack_58,controllerType,pRVar26,(Rewired_ElementAssignment_o *)auStack_80);
																		if (bVar11) {
																			auStack_108._0_4_ = auStack_80._0_4_;
																			auStack_108._4_4_ = auStack_80._4_4_;
																			auStack_108._8_4_ = fStack_78;
																			auStack_108._12_4_ = fStack_74;
																			SStack_f8 = SStack_70;
																			iStack_e8 = iStack_60;
																			bVar11 = Rewired_ControllerMap__CreateElementMap(pRStack_128,(Rewired_ElementAssignment_o *)auStack_108,&pRStack_d0);
																			if (bVar11) {
																				pSVar24 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_tempElementByRoleMapsEnabled;
																				if (lVar22 == 0) goto LAB_1805f09c5;
																				if (pSVar24 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1805f09c0;
																				bVar12 = System_Collections_Generic_Dictionary<object,_bool>__TryGetValue(pSVar24,*(Il2CppObject **)(lVar22 + 0x10),abStack_147,(MethodInfo_FFEB10 *)

																										Method_System_Collections_Generic_Dictionary<string,_bool>_TryGetValue__);
																				if (bVar12) {
																					if (pRStack_d0 == (Rewired_ActionElementMap_o *)0x0) goto LAB_1805f09ba;
																					pRStack_d0->fpFEHHilwCsNTxvZcaeleakbBkQCb = abStack_147[0];
																				}
																				bVar7 = true;
																				bVar12 = true;
																			}
																		}
																		iVar13 = iVar13 + 1;
																	}
																}
															}
															iVar16 = iVar16 + 1;
														}
													}
													Mathk__Log__ICF1633((Il2CppObject *)auStack_a8,Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_Dispose__);
													pRVar23 = pRStack_128;
													if (bVar12) {
														Rewired_ControllerMap__set_isModified(pRStack_128,false);
													}
												}
												pRVar18 = pRStack_138;
												iVar17 = iStack_144;
												if (bVar7) {
													pRVar4 = pRStack_118->controllers;
													if ((pRVar4 == (Rewired_Player_ControllerHelper_o *)0x0) || (pRVar5 = pRVar4->maps,pRVar5 == (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) break;
													Rewired_Player_ControllerHelper_MapHelper__AddMap(pRVar5,pRStack_138,pRVar23);
													iStack_144 = iStack_144 + 1;
													iVar17 = iStack_144;
												}
											}
	LAB_1805f0965:
											iStack_130 = iStack_140 + 1;
										} while( true );
									}
								}
								break;
							}
	LAB_1805f098d:
							iStack_13c = iVar16 + 1;
						} while( true );
					}
				}
			}
		}
	LAB_1805f09b4:
		FUN_1802b5710();
	LAB_1805f09ba:
		FUN_1802b5710();
	LAB_1805f09c0:
		FUN_1802b5710();
	LAB_1805f09c5:
		FUN_1802b5710();
	LAB_1805f09ca:
		FUN_1802b5710();
	LAB_1805f09cf:
		FUN_1802b5710();
	LAB_1805f09d4:
		FUN_1802b5710();
	LAB_1805f09d9:
		FUN_1802b5710();
	LAB_1805f09de:
		FUN_1802b5710();
	LAB_1805f09e3:
		FUN_1802b5710();
	LAB_1805f09e8:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar6 = (code *)swi(3);
		iVar17 = (*pcVar6)();
		return iVar17;
	}

	// RVA: 0x5EFAC0 Offset: 0x5EEEC0 VA: 0x1805EFAC0
	private ControllerMap LoadControllerMap(Player player, ControllerIdentifier controllerIdentifier, int categoryId, int layoutId)
	{
		// Ghidra: Rewired_ControllerMap_o * Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerMap(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, Rewired_ControllerIdentifier_o *controllerIdentifier, int32_t categoryId, int32_t layoutId, MethodInfo *method)
		code *pcVar1;
		Rewired_ControllerIdentifier_Fields *pRVar2;
		bool bVar3;
		System_String_o *key;
		Rewired_ControllerMap_o *pRVar4;
		System_Collections_Generic_List_int__o *__this_00;
		System_String_o *pSVar5;
		System_String_array *pSVar6;
		int ppKeyVersion;
		uint uVar7;
		int ppKeyVersion_00;
		System_String_o **ppSVar8;
		int32_t aiStackX_10 [2];
		undefined auStack_68 [28];
		undefined4 uStack_4c;
		int32_t iStack_48;
		undefined4 uStack_44;
		undefined4 uStack_40;
		undefined4 uStack_3c;

		if (player != (Rewired_Player_o *)0x0) {
			ppKeyVersion_00 = 2;
			ppKeyVersion = 2;
			pSVar5 = (System_String_o *)0x0;
			do {
				auStack_68._0_4_ = controllerIdentifier->bLRVTeIGKwveFMgJTmbRjnJZikQhA;
				auStack_68._4_4_ = controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE;
				auStack_68._8_4_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._a;
				auStack_68._12_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._b;
				auStack_68._14_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._c;
				pRVar2 = &controllerIdentifier->fields;
				auStack_68[16] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
				auStack_68[17] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
				auStack_68[18] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
				auStack_68[19] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
				pRVar2 = &controllerIdentifier->fields;
				auStack_68[20] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
				auStack_68[21] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
				auStack_68[22] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
				auStack_68[23] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
				auStack_68._24_4_ = *(undefined4 *)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb;
				uStack_4c = *(undefined4 *)((longlong)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb + 4);
				iStack_48 = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._a;
				uStack_44._0_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._b;
				uStack_44._2_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._c;
				pRVar2 = &controllerIdentifier->fields;
				uStack_40._0_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._d;
				uStack_40._1_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._e;
				uStack_40._2_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._f;
				uStack_40._3_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._g;
				pRVar2 = &controllerIdentifier->fields;
				uStack_3c._0_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._h;
				uStack_3c._1_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._i;
				uStack_3c._2_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._j;
				uStack_3c._3_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._k;
				key = Rewired_Data_UserDataStore_PlayerPrefs__GetControllerMapPlayerPrefsKey(this,player,(Rewired_ControllerIdentifier_o *)auStack_68,categoryId,layoutId,ppKeyVersion);
				bVar3 = UnityEngine_PlayerPrefs__HasKey(key);
				if (bVar3) {
					pSVar5 = UnityEngine_PlayerPrefs__GetString(key);
					break;
				}
				ppKeyVersion = ppKeyVersion + -1;
			} while (-1 < ppKeyVersion);
			bVar3 = System_String__IsNullOrEmpty(pSVar5);
			if ((!bVar3) && (pRVar4 = Rewired_ControllerMap__CreateFromXml(controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE,pSVar5), pRVar4 != (Rewired_ControllerMap_o *)0x0)) {
				if (DAT_183442c3c == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Add__);
					FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
					FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
					DAT_183442c3c = '\x01';
				}
				aiStackX_10[0] = 0;
				__this_00 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
				System_Collections_Generic_List<int>___ctor__ICF2(__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
				do {
					auStack_68._0_4_ = controllerIdentifier->bLRVTeIGKwveFMgJTmbRjnJZikQhA;
					auStack_68._4_4_ = controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE;
					auStack_68._8_4_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._a;
					auStack_68._12_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._b;
					auStack_68._14_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._c;
					pRVar2 = &controllerIdentifier->fields;
					auStack_68[16] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
					auStack_68[17] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
					auStack_68[18] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
					auStack_68[19] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
					pRVar2 = &controllerIdentifier->fields;
					auStack_68[20] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
					auStack_68[21] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
					auStack_68[22] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
					auStack_68[23] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
					auStack_68._24_4_ = *(undefined4 *)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb;
					uStack_4c = *(undefined4 *)((longlong)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb + 4);
					iStack_48 = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._a;
					uStack_44._0_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._b;
					uStack_44._2_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._c;
					pRVar2 = &controllerIdentifier->fields;
					uStack_40._0_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._d;
					uStack_40._1_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._e;
					uStack_40._2_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._f;
					uStack_40._3_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._g;
					pRVar2 = &controllerIdentifier->fields;
					uStack_3c._0_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._h;
					uStack_3c._1_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._i;
					uStack_3c._2_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._j;
					uStack_3c._3_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._k;
					pSVar5 = Rewired_Data_UserDataStore_PlayerPrefs__GetControllerMapKnownActionIdsPlayerPrefsKey(this,player,(Rewired_ControllerIdentifier_o *)auStack_68,categoryId,layoutId,ppKeyVersion_00);
					bVar3 = UnityEngine_PlayerPrefs__HasKey(pSVar5);
					if (bVar3) {
						pSVar5 = UnityEngine_PlayerPrefs__GetString(pSVar5);
						bVar3 = System_String__IsNullOrEmpty(pSVar5);
						if (!bVar3) {
							if (pSVar5 == (System_String_o *)0x0) goto LAB_1805efd70;
							pSVar6 = System_String__Split(pSVar5,0x2c,0);
							uVar7 = 0;
							if (pSVar6 == (System_String_array *)0x0) goto LAB_1805efd70;
							ppSVar8 = pSVar6->m_Items;
							goto LAB_1805efcf0;
						}
						break;
					}
					ppKeyVersion_00 = ppKeyVersion_00 + -1;
				} while (-1 < ppKeyVersion_00);
	LAB_1805efc58:
				auStack_68._0_4_ = controllerIdentifier->bLRVTeIGKwveFMgJTmbRjnJZikQhA;
				auStack_68._4_4_ = controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE;
				auStack_68._8_4_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._a;
				auStack_68._12_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._b;
				auStack_68._14_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._c;
				pRVar2 = &controllerIdentifier->fields;
				auStack_68[16] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
				auStack_68[17] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
				auStack_68[18] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
				auStack_68[19] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
				pRVar2 = &controllerIdentifier->fields;
				auStack_68[20] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
				auStack_68[21] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
				auStack_68[22] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
				auStack_68[23] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
				auStack_68._24_4_ = *(undefined4 *)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb;
				uStack_4c = *(undefined4 *)((longlong)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb + 4);
				iStack_48 = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._a;
				uStack_44._0_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._b;
				uStack_44._2_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._c;
				pRVar2 = &controllerIdentifier->fields;
				uStack_40._0_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._d;
				uStack_40._1_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._e;
				uStack_40._2_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._f;
				uStack_40._3_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._g;
				pRVar2 = &controllerIdentifier->fields;
				uStack_3c._0_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._h;
				uStack_3c._1_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._i;
				uStack_3c._2_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._j;
				uStack_3c._3_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._k;
				Rewired_Data_UserDataStore_PlayerPrefs__AddDefaultMappingsForNewActions(this,(Rewired_ControllerIdentifier_o *)auStack_68,pRVar4,__this_00);
				return pRVar4;
			}
		}
		return (Rewired_ControllerMap_o *)0x0;
	LAB_1805efcf0:
		if (*(int *)&pSVar6->max_length <= (int)uVar7) goto LAB_1805efc58;
		if (*(uint *)&pSVar6->max_length <= uVar7) {
	LAB_1805efd6a:
			FUN_1802b5700();
			pcVar1 = (code *)swi(3);
			pRVar4 = (Rewired_ControllerMap_o *)(*pcVar1)();
			return pRVar4;
		}
		bVar3 = System_String__IsNullOrEmpty(*ppSVar8);
		if (!bVar3) {
			if (*(uint *)&pSVar6->max_length <= uVar7) goto LAB_1805efd6a;
			bVar3 = System_Int32__TryParse(*ppSVar8,aiStackX_10);
			if (bVar3) {
				if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) {
	LAB_1805efd70:
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					pRVar4 = (Rewired_ControllerMap_o *)(*pcVar1)();
					return pRVar4;
				}
				FUN_1800034e0(__this_00);
			}
		}
		uVar7 = uVar7 + 1;
		ppSVar8 = ppSVar8 + 1;
		goto LAB_1805efcf0;
	}

	// RVA: 0x5EF880 Offset: 0x5EEC80 VA: 0x1805EF880
	private bool LoadControllerElementMapByRole(Player player, Controller controller, string role, int mapCategoryId, int layoutId, Dictionary<string, UserDataStore_PlayerPrefs.ControllerElementByRoleMap> elementByRoleMaps)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerElementMapByRole(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, Rewired_Controller_o *controller, System_String_o *role, int32_t mapCategoryId, int32_t layoutId, System_Collections_Generic_Dictionary_string__UserDataStore_PlayerPrefs_ControllerElementByRoleMap__o *elementByRoleMaps, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		System_String_o *pSVar4;
		Il2CppObject *value;

		if (DAT_183442c23 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_set_Item__);
			DAT_183442c23 = '\x01';
		}
		bVar2 = System_String__IsNullOrEmpty(role);
		if (!bVar2) {
			pSVar4 = Rewired_Data_UserDataStore_PlayerPrefs__GetControllerElementByRoleMapPlayerPrefsKey(this,player,role,mapCategoryId,layoutId,0);
			bVar2 = UnityEngine_PlayerPrefs__HasKey(pSVar4);
			if (bVar2) {
				pSVar4 = UnityEngine_PlayerPrefs__GetString(pSVar4);
				bVar2 = System_String__IsNullOrEmpty(pSVar4);
				if (!bVar2) {
					bVar2 = System_String__IsNullOrEmpty(pSVar4);
					if (bVar2) {
						return false;
					}
					if ((bool)DAT_183442c49 == bVar2) {
						FUN_1802b54c0(&Method_Rewired_Utils_Libraries_TinyJson_JsonParser_FromJson<UserDataStore_PlayerPrefs_ControllerElementByRoleMap>__);
						FUN_1802b54c0(&Rewired_Utils_Libraries_TinyJson_JsonParser_TypeInfo);
						DAT_183442c49 = '\x01';
					}
					value = Rewired_Utils_Libraries_TinyJson_JsonParser__FromJson<object> (pSVar4,(MethodInfo_92C790 *)Method_Rewired_Utils_Libraries_TinyJson_JsonParser_FromJson<UserDataStore_PlayerPrefs_ControllerElementByRoleMap>__);
					if (value == (Il2CppObject *)0x0) {
						return false;
					}
					value[1].klass = (Il2CppClass *)role;
					thunk_FUN_180331db0(value + 1,role);
					if (elementByRoleMaps == (System_Collections_Generic_Dictionary_string__UserDataStore_PlayerPrefs_ControllerElementByRoleMap__o *)0x0) {
						FUN_1802b5710();
						pcVar1 = (code *)swi(3);
						uVar3 = (*pcVar1)();
						return (bool)uVar3;
					}
					System_Collections_Generic_Dictionary<object,_object>__set_Item((System_Collections_Generic_Dictionary_object__object__o *)elementByRoleMaps,(Il2CppObject *)role,value,(MethodInfo_10124A0 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_set_Item__);
					return true;
				}
			}
		}
		return false;
	}

	// RVA: 0x5F0DF0 Offset: 0x5F01F0 VA: 0x1805F0DF0
	private int LoadInputBehaviors(int playerId)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_PlayerPrefs__LoadInputBehaviors(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t playerId, MethodInfo *method)
		System_Collections_Generic_IList_InputBehavior__c *pSVar1;
		Il2CppRuntimeInterfaceOffsetPair *pIVar2;
		code *pcVar3;
		bool bVar4;
		ushort uVar5;
		ushort uVar11;
		int32_t iVar6;
		int iVar7;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *__this_01;
		Rewired_ReInput_MappingHelper_o *__this_02;
		System_Collections_Generic_IList_InputBehavior__o *pSVar8;
		VirtualInvokeData *pVVar9;
		Rewired_InputBehavior_o *__this_03;
		System_String_o *pSVar10;
		uint uVar13;
		ulonglong uVar14;
		int iVar15;
		ulonglong uVar12;

		if (DAT_183442c24 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<InputBehavior>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<InputBehavior>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c24 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			__this_01 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			if (__this_01 == (Rewired_Player_o *)0x0) {
				return 0;
			}
			iVar15 = 0;
			__this_02 = Rewired_ReInput__get_mapping();
			iVar6 = Rewired_Player__get_id(__this_01);
			if (__this_02 != (Rewired_ReInput_MappingHelper_o *)0x0) {
				pSVar8 = Rewired_ReInput_MappingHelper__GetInputBehaviors(__this_02,iVar6);
				uVar14 = 0;
				uVar13 = 0;
				if (pSVar8 != (System_Collections_Generic_IList_InputBehavior__o *)0x0) {
	LAB_1805f0ef0:
					do {
						pSVar1 = pSVar8->klass;
						uVar12 = 0;
						uVar5._0_1_ = (pSVar1->_2).rank;
						uVar5._1_1_ = (pSVar1->_2).minimumAlignment;
						if (uVar5 != 0) {
							pIVar2 = (pSVar1->_1).interfaceOffsets;
							do {
								if (pIVar2[uVar12].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<InputBehavior>_TypeInfo) {
									pVVar9 = pSVar1->vtable + pIVar2[uVar12].offset;
									goto LAB_1805f0f46;
								}
								uVar11 = (short)uVar12 + 1;
								uVar12 = (ulonglong)uVar11;
							} while (uVar11 < uVar5);
						}
						pVVar9 = (VirtualInvokeData *)FUN_1802b2550(pSVar8,System_Collections_Generic_ICollection<InputBehavior>_TypeInfo,0);
	LAB_1805f0f46:
						iVar7 = (*pVVar9->methodPtr)(pSVar8,pVVar9->method);
						if (iVar7 <= (int)uVar13) {
							return iVar15;
						}
						pSVar1 = pSVar8->klass;
						uVar5 = 0;
						uVar11._0_1_ = (pSVar1->_2).rank;
						uVar11._1_1_ = (pSVar1->_2).minimumAlignment;
						if (uVar11 != 0) {
							pIVar2 = (pSVar1->_1).interfaceOffsets;
							do {
								if (pIVar2[uVar5].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<InputBehavior>_TypeInfo) {
									pVVar9 = pSVar1->vtable + pIVar2[uVar5].offset;
									goto LAB_1805f0fa6;
								}
								uVar5 = uVar5 + 1;
							} while (uVar5 < uVar11);
						}
						pVVar9 = (VirtualInvokeData *)FUN_1802b2550(pSVar8,System_Collections_Generic_IList<InputBehavior>_TypeInfo,0);
	LAB_1805f0fa6:
						__this_03 = (Rewired_InputBehavior_o *)(*pVVar9->methodPtr)(pSVar8,uVar14);
						if (__this_03 == (Rewired_InputBehavior_o *)0x0) {
	LAB_1805f1085:
							uVar13 = (int)uVar14 + 1;
							uVar14 = (ulonglong)uVar13;
							goto LAB_1805f0ef0;
						}
						pSVar10 = Rewired_Data_UserDataStore_PlayerPrefs__GetInputBehaviorPlayerPrefsKey(this,__this_01,__this_03->_id);
						bVar4 = UnityEngine_PlayerPrefs__HasKey(pSVar10);
						if (bVar4) {
							pSVar10 = UnityEngine_PlayerPrefs__GetString(pSVar10);
						}
						else {
							pSVar10 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
						}
						if ((pSVar10 == (System_String_o *)0x0) || (bVar4 = System_String__Equals__ICF2(pSVar10,**(System_String_o ***)(_DAT_183458110 + 0xb8)), bVar4)) goto LAB_1805f1085;
						bVar4 = Rewired_InputBehavior__ImportXmlString(__this_03,pSVar10);
						iVar15 = iVar15 + (uint)bVar4;
						uVar13 = (int)uVar14 + 1;
						uVar14 = (ulonglong)uVar13;
					} while( true );
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar6 = (*pcVar3)();
		return iVar6;
	}

	// RVA: 0x5F0A30 Offset: 0x5EFE30 VA: 0x1805F0A30
	private int LoadInputBehaviorNow(int playerId, int behaviorId)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_PlayerPrefs__LoadInputBehaviorNow(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t playerId, int32_t behaviorId, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;
		Rewired_ReInput_MappingHelper_o *__this_01;
		Rewired_InputBehavior_o *__this_02;
		System_String_o *pSVar4;

		if (DAT_183442c25 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c25 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			if (player != (Rewired_Player_o *)0x0) {
				__this_01 = Rewired_ReInput__get_mapping();
				if (__this_01 == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_1805f0b83;
				__this_02 = Rewired_ReInput_MappingHelper__GetInputBehavior(__this_01,playerId,behaviorId);
				if (__this_02 != (Rewired_InputBehavior_o *)0x0) {
					pSVar4 = Rewired_Data_UserDataStore_PlayerPrefs__GetInputBehaviorPlayerPrefsKey(this,player,__this_02->_id);
					bVar2 = UnityEngine_PlayerPrefs__HasKey(pSVar4);
					if (bVar2) {
						pSVar4 = UnityEngine_PlayerPrefs__GetString(pSVar4);
					}
					else {
						pSVar4 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
					}
					if ((pSVar4 != (System_String_o *)0x0) && (bVar2 = System_String__Equals__ICF2(pSVar4,**(System_String_o ***)(_DAT_183458110 + 0xb8)), !bVar2)) {
						bVar2 = Rewired_InputBehavior__ImportXmlString(__this_02,pSVar4);
						return (uint)bVar2;
					}
					return 0;
				}
			}
			return 0;
		}
	LAB_1805f0b83:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar3 = (*pcVar1)();
		return iVar3;
	}

	// RVA: 0x5F0B90 Offset: 0x5EFF90 VA: 0x1805F0B90
	private int LoadInputBehaviorNow(Player player, InputBehavior inputBehavior)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_PlayerPrefs__LoadInputBehaviorNow(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, Rewired_InputBehavior_o *inputBehavior, MethodInfo *method)
		bool bVar1;
		System_String_o *pSVar2;

		if ((player != (Rewired_Player_o *)0x0) && (inputBehavior != (Rewired_InputBehavior_o *)0x0)) {
			pSVar2 = Rewired_Data_UserDataStore_PlayerPrefs__GetInputBehaviorPlayerPrefsKey(this,player,inputBehavior->_id);
			bVar1 = UnityEngine_PlayerPrefs__HasKey(pSVar2);
			if (bVar1) {
				pSVar2 = UnityEngine_PlayerPrefs__GetString(pSVar2);
			}
			else {
				pSVar2 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
			}
			if (pSVar2 != (System_String_o *)0x0) {
				bVar1 = System_String__Equals__ICF2(pSVar2,**(System_String_o ***)(_DAT_183458110 + 0xb8));
				if (!bVar1) {
					bVar1 = Rewired_InputBehavior__ImportXmlString(inputBehavior,pSVar2);
					if (bVar1) {
						return 1;
					}
				}
			}
		}
		return 0;
	}

	// RVA: 0x5EF600 Offset: 0x5EEA00 VA: 0x1805EF600
	private bool LoadControllerAssignmentsNow()
	{
		// Ghidra: bool Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerAssignmentsNow(Rewired_Data_UserDataStore_PlayerPrefs_o *this, MethodInfo *method)
		Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_o *data;

		data = Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerAssignmentData(this);
		if (data != (Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_o *)0x0) {
			if ((this->loadKeyboardAssignments != false) || (this->loadMouseAssignments != false)) {
				Rewired_Data_UserDataStore_PlayerPrefs__LoadKeyboardAndMouseAssignmentsNow(this,data);
			}
			if (this->loadJoystickAssignments != false) {
				Rewired_Data_UserDataStore_PlayerPrefs__LoadJoystickAssignmentsNow(this,data);
			}
			return true;
		}
		return false;
	}

	// RVA: 0x5F2360 Offset: 0x5F1760 VA: 0x1805F2360
	private bool LoadKeyboardAndMouseAssignmentsNow(UserDataStore_PlayerPrefs.ControllerAssignmentSaveInfo data)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_PlayerPrefs__LoadKeyboardAndMouseAssignmentsNow(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_o *data, MethodInfo *method)
		longlong lVar1;
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *pRVar2;
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *pRVar3;
		Rewired_Player_ControllerHelper_o *pRVar4;
		code *pcVar5;
		char cVar6;
		undefined uVar7;
		int32_t iVar8;
		uint uVar9;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		System_Collections_Generic_IList_Player__o *pSVar10;
		longlong *plVar11;
		code **ppcVar12;
		Rewired_Player_o *__this_01;
		ushort uVar13;
		ulonglong uVar14;
		int iVar15;

		if (DAT_183442c26 == '\0') {
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c26 = '\x01';
		}
		if ((data == (Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_o *)0x0) && (data = Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerAssignmentData(this),(Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)data == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)0x0)) {
			return false;
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			pSVar10 = Rewired_ReInput_PlayerHelper__get_AllPlayers(__this_00);
			if (pSVar10 != (System_Collections_Generic_IList_Player__o *)0x0) {
				plVar11 = (longlong *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<Player>_TypeInfo,pSVar10);
	LAB_1805f2470:
				if (plVar11 != (longlong *)0x0) {
					cVar6 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
					if (cVar6 == '\0') {
						if (plVar11 != (longlong *)0x0) {
							FUN_180001de0(0,System_IDisposable_TypeInfo,plVar11);
						}
						return true;
					}
					if (plVar11 != (longlong *)0x0) {
						lVar1 = *plVar11;
						uVar13 = 0;
						if (*(ushort *)(lVar1 + 0x12e) != 0) {
							do {
								if (*(System_Collections_Generic_IEnumerator_Player__c **)(*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar13 * 0x10) == System_Collections_Generic_IEnumerator<Player>_TypeInfo) {
									ppcVar12 = (code **)((longlong) *(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar13 * 0x10) * 0x10 + 0x138 + lVar1);
									goto LAB_1805f24f5;
								}
								uVar13 = uVar13 + 1;
							} while (uVar13 < *(ushort *)(lVar1 + 0x12e));
						}
						ppcVar12 = (code **)FUN_1802b2550(plVar11,System_Collections_Generic_IEnumerator<Player>_TypeInfo);
	LAB_1805f24f5:
						__this_01 = (Rewired_Player_o *)(**ppcVar12)(plVar11);
						if (__this_01 != (Rewired_Player_o *)0x0) {
							iVar8 = Rewired_Player__get_id(__this_01);
							uVar14 = 0;
							if ((Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)data != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)0x0) goto LAB_1805f2526;
							goto LAB_1805f26c5;
						}
						goto LAB_1805f26ca;
					}
					goto LAB_1805f26cf;
				}
				goto LAB_1805f26db;
			}
	LAB_1805f26d5:
			FUN_1802b5710();
	LAB_1805f26db:
			FUN_1802b5710();
			FUN_1802b1490();
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar7 = (*pcVar5)();
		return (bool)uVar7;
	LAB_1805f2526:
		while( true ) {
			iVar15 = 0;
			if ((((Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)data)->fields).players != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) {
				iVar15 = *(int *)&((((Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)data)->fields).players)->max_length;
			}
			uVar9 = (uint)uVar14;
			if (iVar15 <= (int)uVar9) break;
			pRVar2 = (((Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)data)->fields).players;
			if (pRVar2 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) {
	LAB_1805f26a2:
				FUN_1802b5710();
				goto LAB_1805f26a7;
			}
			if (*(uint *)&pRVar2->max_length <= uVar9) {
				FUN_1802b5700();
	LAB_1805f2693:
				FUN_1802b5700();
	LAB_1805f2698:
				FUN_1802b5710();
	LAB_1805f269d:
				FUN_1802b5710();
				goto LAB_1805f26a2;
			}
			if (pRVar2->m_Items[(int)uVar9] != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *)0x0) {
				if (pRVar2 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) goto LAB_1805f269d;
				if (*(uint *)&pRVar2->max_length <= uVar9) goto LAB_1805f2693;
				if (pRVar2->m_Items[(int)uVar9] == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *)0x0) goto LAB_1805f2698;
				if ((pRVar2->m_Items[(int)uVar9]->fields).id != iVar8) goto LAB_1805f25a2;
				goto LAB_1805f25ab;
			}
	LAB_1805f25a2:
			uVar14 = (ulonglong)(uVar9 + 1);
		}
		uVar14 = 0xffffffff;
	LAB_1805f25ab:
		if (uVar14 >> 0x1f != 0) goto LAB_1805f2470;
		pRVar2 = (((Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)data)->fields).players;
		iVar8 = Rewired_Player__get_id(__this_01);
		uVar9 = Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo__IndexOfPlayer__ICF2((Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)data,iVar8);
		if (pRVar2 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) goto LAB_1805f26c0;
		if (uVar9 < *(uint *)&pRVar2->max_length) {
			pRVar3 = pRVar2->m_Items[(int)uVar9];
			if (this->loadKeyboardAssignments != false) {
				pRVar4 = __this_01->controllers;
				if (pRVar3 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *)0x0) goto LAB_1805f26b1;
				if (pRVar4 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805f26ac;
				Rewired_Player_ControllerHelper__set_hasKeyboard(pRVar4,pRVar3->hasKeyboard);
			}
			if (this->loadMouseAssignments == false) goto LAB_1805f2470;
			pRVar4 = __this_01->controllers;
			if (pRVar3 != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *)0x0) {
				if (pRVar4 != (Rewired_Player_ControllerHelper_o *)0x0) {
					Rewired_Player_ControllerHelper__set_hasMouse(pRVar4,pRVar3->hasMouse);
					goto LAB_1805f2470;
				}
				goto LAB_1805f26b6;
			}
		}
		else {
	LAB_1805f26a7:
			FUN_1802b5700();
	LAB_1805f26ac:
			FUN_1802b5710();
	LAB_1805f26b1:
			FUN_1802b5710();
	LAB_1805f26b6:
			FUN_1802b5710();
		}
		FUN_1802b5710();
	LAB_1805f26c0:
		FUN_1802b5710();
	LAB_1805f26c5:
		FUN_1802b5710();
	LAB_1805f26ca:
		FUN_1802b5710();
	LAB_1805f26cf:
		FUN_1802b5710();
		goto LAB_1805f26d5;
	}

	// RVA: 0x5F1140 Offset: 0x5F0540 VA: 0x1805F1140
	private bool LoadJoystickAssignmentsNow(UserDataStore_PlayerPrefs.ControllerAssignmentSaveInfo data)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_PlayerPrefs__LoadJoystickAssignmentsNow(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_o *data, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *pRVar1;
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *pRVar2;
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_array *pRVar3;
		Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_JoystickInfo_o *joystickInfo;
		Rewired_Player_ControllerHelper_o *pRVar4;
		code *pcVar5;
		longlong *plVar6;
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *__this_00;
		char cVar7;
		bool bVar8;
		undefined uVar9;
		int32_t iVar10;
		uint uVar11;
		Rewired_ReInput_ControllerHelper_o *pRVar12;
		Rewired_ReInput_PlayerHelper_o *pRVar13;
		System_Collections_Generic_IList_Player__o *pSVar14;
		code **ppcVar15;
		longlong lVar16;
		System_Collections_Generic_List_object__o *pSVar17;
		Rewired_Player_o *pRVar18;
		Il2CppObject *pIVar19;
		Il2CppClass *pIVar20;
		System_Predicate_T__o *pSVar21;
		Il2CppObject *pIVar22;
		Il2CppObject *pIVar23;
		int64_t iVar24;
		Rewired_ReInput_ConfigHelper_o *__this_01;
		undefined8 uVar25;
		System_ArgumentNullException_o *__this_02;
		System_String_o *paramName;
		ushort uVar26;
		int iVar27;
		uint uVar28;
		uint uVar29;
		longlong *plStack_108;
		System_Collections_Generic_List_object__o *pSStack_100;
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *pRStack_f8;
		undefined8 uStack_f0;
		longlong **pplStack_e8;
		Rewired_Player_o *pRStack_e0;
		System_Collections_Generic_List_Joystick__o *pSStack_d8;
		System_Collections_Generic_List_object__o *pSStack_d0;
		Il2CppClass *pIStack_c8;
		undefined8 uStack_c0;
		Il2CppObject *pIStack_b8;
		undefined auStack_b0 [8];
		int32_t iStack_a8;
		int32_t iStack_a4;
		Il2CppClass *pIStack_a0;
		Rewired_Player_o *pRStack_98;
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *pRStack_90;
		Il2CppObject *pIStack_88;
		undefined4 uStack_50;
		undefined4 uStack_4c;
		int32_t iStack_48;
		int32_t iStack_44;
		Il2CppClass *pIStack_40;

		pRStack_f8 = (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)data;
		if (DAT_183442c27 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joystick>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joystick>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joystick>_get_Current__);
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo>_FindIndex__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo>_Find__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Joystick>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo>_TypeInfo);
			FUN_1802b54c0(&System_Predicate<UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Data_UserDataStore_PlayerPrefs_<>c__DisplayClass86_0_<LoadJoystickAssignmentsNow>b__0__);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_PlayerPrefs_<>c__DisplayClass86_0_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Data_UserDataStore_PlayerPrefs_<>c__DisplayClass86_1_<LoadJoystickAssignmentsNow>b__1__);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_PlayerPrefs_<>c__DisplayClass86_1_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Data_UserDataStore_PlayerPrefs_<>c__DisplayClass86_2_<LoadJoystickAssignmentsNow>b__2__);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_PlayerPrefs_<>c__DisplayClass86_2_TypeInfo);
			DAT_183442c27 = '\x01';
		}
		pSVar17 = (System_Collections_Generic_List_object__o *)0x0;
		plStack_108 = (longlong *)0x0;
		pSStack_d8 = (System_Collections_Generic_List_Joystick__o *)0x0;
		_auStack_b0 = (Il2CppObject)ZEXT816(0);
		pIStack_a0 = (Il2CppClass *)0x0;
		pRVar12 = Rewired_ReInput__get_controllers();
		if (pRVar12 == (Rewired_ReInput_ControllerHelper_o *)0x0) goto LAB_1805f1fa1;
		iVar10 = Rewired_ReInput_ControllerHelper__get_joystickCount(pRVar12);
		if ((iVar10 == 0) || ((data == (Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_o *)0x0 && (data = Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerAssignmentData(this),pRStack_f8 = (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)data,(Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)data == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)0x0)))) {
			return false;
		}
		pRVar13 = Rewired_ReInput__get_players();
		if (pRVar13 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			pSVar14 = Rewired_ReInput_PlayerHelper__get_AllPlayers(pRVar13);
			if (pSVar14 != (System_Collections_Generic_IList_Player__o *)0x0) {
				plStack_108 = (longlong *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<Player>_TypeInfo,pSVar14);
				uStack_f0 = 0;
				pplStack_e8 = &plStack_108;
				while (plStack_108 != (longlong *)0x0) {
					cVar7 = FUN_180001de0(0);
					plVar6 = plStack_108;
					if (cVar7 == '\0') {
						if (plStack_108 != (longlong *)0x0) {
							FUN_180001de0(0,System_IDisposable_TypeInfo,plStack_108);
						}
						if (this->loadJoystickAssignments == false) {
							pSStack_100 = (System_Collections_Generic_List_object__o *)0x0;
						}
						else {
							pSVar17 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo>_TypeInfo);
							pSStack_100 = pSVar17;
							System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar17,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo>__ctor__);
						}
						pSStack_d0 = pSVar17;
						pRVar13 = Rewired_ReInput__get_players();
						if (pRVar13 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805f1f92;
						pSVar14 = Rewired_ReInput_PlayerHelper__get_AllPlayers(pRVar13);
						if (pSVar14 == (System_Collections_Generic_IList_Player__o *)0x0) goto LAB_1805f1f77;
						plStack_108 = (longlong *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<Player>_TypeInfo);
						uStack_f0 = 0;
						pplStack_e8 = &plStack_108;
						goto LAB_1805f1540;
					}
					if (plStack_108 == (longlong *)0x0) goto LAB_1805f1e56;
					lVar16 = *plStack_108;
					uVar26 = 0;
					if (*(ushort *)(lVar16 + 0x12e) != 0) {
						do {
							if (*(System_Collections_Generic_IEnumerator_Player__c **)(*(longlong *)(lVar16 + 0xb0) + (ulonglong)uVar26 * 0x10) == System_Collections_Generic_IEnumerator<Player>_TypeInfo) {
								ppcVar15 = (code **)((longlong) *(int *)(*(longlong *)(lVar16 + 0xb0) + 8 + (ulonglong)uVar26 * 0x10) * 0x10 + 0x138 + lVar16);
								goto LAB_1805f13f5;
							}
							uVar26 = uVar26 + 1;
						} while (uVar26 < *(ushort *)(lVar16 + 0x12e));
					}
					ppcVar15 = (code **)FUN_1802b2550(plStack_108,System_Collections_Generic_IEnumerator<Player>_TypeInfo);
	LAB_1805f13f5:
					lVar16 = (**ppcVar15)(plVar6,ppcVar15[1]);
					if (lVar16 == 0) goto LAB_1805f1e51;
					if (*(Rewired_Player_ControllerHelper_o **)(lVar16 + 0x50) == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805f1e4b;
					Rewired_Player_ControllerHelper__ClearControllersOfType(*(Rewired_Player_ControllerHelper_o **)(lVar16 + 0x50),2);
				}
	LAB_1805f1e5b:
				FUN_1802b5710();
				FUN_1802b1490();
	LAB_1805f1e67:
				FUN_1802b5700();
	LAB_1805f1e6c:
				FUN_1802b5700();
	LAB_1805f1e71:
				FUN_1802b5710();
	LAB_1805f1e76:
				FUN_1802b5710();
	LAB_1805f1e7b:
				FUN_1802b5710();
	LAB_1805f1e80:
				FUN_1802b5700();
	LAB_1805f1e85:
				FUN_1802b5700();
	LAB_1805f1e8a:
				uVar25 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
				__this_02 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar25);
				paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_16526/*"joystick"*/);
				System_ArgumentNullException___ctor(__this_02,paramName);
				uVar25 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo__ctor__);
				FUN_1802b56d0(__this_02,uVar25);
	LAB_1805f1ed2:
				FUN_1802b5710();
	LAB_1805f1ed7:
				FUN_1802b5710();
	LAB_1805f1edc:
				FUN_1802b5710();
	LAB_1805f1ee1:
				FUN_1802b5710();
	LAB_1805f1ee6:
				FUN_1802b5710();
	LAB_1805f1eeb:
				FUN_1802b5710();
	LAB_1805f1ef0:
				FUN_1802b5710();
	LAB_1805f1ef5:
				FUN_1802b5710();
	LAB_1805f1efa:
				FUN_1802b5710();
				goto LAB_1805f1eff;
			}
			goto LAB_1805f1f97;
		}
		goto LAB_1805f1f9c;
	LAB_1805f1930:
		uVar29 = 0;
		if (plStack_108 != (longlong *)0x0) {
			cVar7 = FUN_180001de0(0);
			if (cVar7 == '\0') {
				if (*pplStack_e8 != (longlong *)0x0) {
					FUN_180001de0(0);
				}
	LAB_1805f1da4:
				__this_01 = Rewired_ReInput__get_configuration();
				if (__this_01 != (Rewired_ReInput_ConfigHelper_o *)0x0) {
					bVar8 = Rewired_ReInput_ConfigHelper__get_autoAssignJoysticks(__this_01);
					if (!bVar8) {
						return true;
					}
					pRVar12 = Rewired_ReInput__get_controllers();
					if (pRVar12 != (Rewired_ReInput_ControllerHelper_o *)0x0) {
						Rewired_ReInput_ControllerHelper__AutoAssignJoysticks(pRVar12);
						return (bool)1;
					}
				}
				FUN_1802b5710();
	LAB_1805f1e4b:
				FUN_1802b5710();
	LAB_1805f1e51:
				FUN_1802b5710();
	LAB_1805f1e56:
				FUN_1802b5710();
				goto LAB_1805f1e5b;
			}
			if (plStack_108 != (longlong *)0x0) {
				pRStack_e0 = (Rewired_Player_o *)FUN_180001de0(0);
				pRStack_98 = pRStack_e0;
				if (pRStack_e0 != (Rewired_Player_o *)0x0) {
					iVar10 = Rewired_Player__get_id(pRStack_e0);
					pRVar18 = pRStack_e0;
					uVar11 = uVar29;
					if ((Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)data != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)0x0) goto LAB_1805f19a0;
					goto LAB_1805f1f67;
				}
				goto LAB_1805f1f6c;
			}
			goto LAB_1805f1f71;
		}
		goto LAB_1805f1f7d;
	LAB_1805f19a0:
		while( true ) {
			uVar28 = uVar29;
			if ((((Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)data)->fields).players != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) {
				uVar28 = *(uint *)&((((Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)data)->fields).players)->max_length;
			}
			if ((int)uVar28 <= (int)uVar11) break;
			pRVar1 = (((Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)data)->fields).players;
			if (pRVar1 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) goto LAB_1805f1f1f;
			if (*(uint *)&pRVar1->max_length <= uVar11) goto LAB_1805f1f0b;
			if (pRVar1->m_Items[(int)uVar11] != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *)0x0) {
				if (pRVar1 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) goto LAB_1805f1f1a;
				if (*(uint *)&pRVar1->max_length <= uVar11) goto LAB_1805f1f10;
				if (pRVar1->m_Items[(int)uVar11] == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *)0x0) goto LAB_1805f1f15;
				if ((pRVar1->m_Items[(int)uVar11]->fields).id == iVar10) goto LAB_1805f1a0a;
			}
			uVar11 = uVar11 + 1;
		}
		uVar11 = 0xffffffff;
	LAB_1805f1a0a:
		if (-1 < (int)uVar11) {
			pRVar1 = (((Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)data)->fields).players;
			iVar10 = Rewired_Player__get_id(pRStack_e0);
			uVar11 = Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo__IndexOfPlayer__ICF2((Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)data,iVar10);
			if (pRVar1 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) goto LAB_1805f1f62;
			if (*(uint *)&pRVar1->max_length <= uVar11) goto LAB_1805f1f24;
			pRVar2 = pRVar1->m_Items[(int)uVar11];
			pRStack_90 = pRVar2;
			if (pRVar2 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *)0x0) goto LAB_1805f1f5d;
			while( true ) {
				pIVar20 = (Il2CppClass *)0x0;
				if (pRVar2->joysticks == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_array *)0x0) {
					iVar27 = 0;
				}
				else {
					iVar27 = *(int *)&(pRVar2->joysticks)->max_length;
				}
				data = (Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_o *)pRStack_f8;
				if (iVar27 <= (int)uVar29) break;
				pIVar19 = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_PlayerPrefs_<>c__DisplayClass86_1_TypeInfo);
				Mathk__Log__ICF1633(pIVar19);
				pRVar3 = pRVar2->joysticks;
				pIStack_88 = pIVar19;
				if (pRVar3 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_array *)0x0) goto LAB_1805f1f58;
				if (*(uint *)&pRVar3->max_length <= uVar29) goto LAB_1805f1f29;
				if (pIVar19 == (Il2CppObject *)0x0) goto LAB_1805f1f53;
				pIVar19[1].klass = (Il2CppClass *)pRVar3->m_Items[(int)uVar29];
				thunk_FUN_180331db0(pIVar19 + 1);
				if (pIVar19[1].klass != (Il2CppClass *)0x0) {
					pIStack_c8 = (Il2CppClass *)0x0;
					pSVar21 = (System_Predicate_T__o *)thunk_FUN_1802f0450(System_Predicate<UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo>_TypeInfo);
					System_Predicate<object>___ctor__ICF2();
					pSVar17 = pSStack_100;
					if (pSStack_100 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805f1f4e;
					iVar10 = System_Collections_Generic_List<object>__FindIndex(pSStack_100,pSVar21,(MethodInfo_1365BB0 *)Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo>_FindIndex__);
					if (iVar10 < 0) {
						bVar8 = Rewired_Data_UserDataStore_PlayerPrefs__TryFindJoysticksImprecise(this,(Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_JoystickInfo_o *)pIVar19[1].klass,&pSStack_d8);
						if (bVar8) {
							if (pSStack_d8 == (System_Collections_Generic_List_Joystick__o *)0x0) goto LAB_1805f1f3f;
							System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_50,(System_Collections_Generic_List_object__o *)pSStack_d8,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Joystick>_GetEnumerator__);
							auStack_b0._4_4_ = uStack_4c;
							auStack_b0._0_4_ = uStack_50;
							iStack_a8 = iStack_48;
							iStack_a4 = iStack_44;
							pIStack_a0 = pIStack_40;
							uStack_c0 = 0;
							pIStack_b8 = (Il2CppObject *)auStack_b0;
							do {
								bVar8 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_b0,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Joystick>_MoveNext__);
								if (!bVar8) goto LAB_1805f1c5d;
								pIVar22 = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_PlayerPrefs_<>c__DisplayClass86_2_TypeInfo);
								Mathk__Log__ICF1633(pIVar22);
								if (pIVar22 == (Il2CppObject *)0x0) goto LAB_1805f1f2f;
								pIVar22[1].klass = pIStack_a0;
								thunk_FUN_180331db0(pIVar22 + 1);
								pSVar21 = (System_Predicate_T__o *)thunk_FUN_1802f0450(System_Predicate<UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo>_TypeInfo);
								System_Predicate<object>___ctor__ICF2();
								pSVar17 = pSStack_100;
								pIVar23 = System_Collections_Generic_List<object>__Find(pSStack_100,pSVar21,(MethodInfo_1366020 *)Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo>_Find__);
							} while (pIVar23 != (Il2CppObject *)0x0);
							pIVar20 = pIVar22[1].klass;
							pIStack_c8 = pIVar20;
	LAB_1805f1c5d:
							Mathk__Log__ICF1633((Il2CppObject *)auStack_b0,Method_System_Collections_Generic_List_Enumerator<Joystick>_Dispose__);
							pRVar18 = pRStack_e0;
							if (pIVar20 != (Il2CppClass *)0x0) {
								if (pIVar19[1].klass != (Il2CppClass *)0x0) {
									uVar11 = ((pIVar19[1].klass)->_1).byval_arg.bits;
									pIVar19 = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo_TypeInfo);
									Mathk__Log__ICF1633(pIVar19);
									pIVar19[1].klass = pIVar20;
									thunk_FUN_180331db0(pIVar19 + 1,pIVar20);
									*(uint *)&pIVar19[1].monitor = uVar11;
									FUN_180001f30(pSVar17,pIVar19);
									pRVar18 = pRStack_e0;
									goto LAB_1805f1d4f;
								}
								goto LAB_1805f1f3a;
							}
						}
					}
					else {
						iVar24 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar17,iVar10,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo>_get_Item__);
						if (iVar24 == 0) goto LAB_1805f1f49;
						pIVar20 = *(Il2CppClass **)(iVar24 + 0x10);
	LAB_1805f1d4f:
						pRVar4 = pRVar18->controllers;
						if (pRVar4 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805f1f44;
						Rewired_Player_ControllerHelper__AddController(pRVar4,(Rewired_Controller_o *)pIVar20,false);
					}
				}
				uVar29 = uVar29 + 1;
			}
		}
		goto LAB_1805f1930;
	LAB_1805f1540:
		plVar6 = plStack_108;
		uVar29 = 0;
		if (plStack_108 != (longlong *)0x0) {
			lVar16 = *plStack_108;
			uVar26 = 0;
			if (*(ushort *)(lVar16 + 0x12e) != 0) {
				do {
					if (*(System_Collections_IEnumerator_c **)(*(longlong *)(lVar16 + 0xb0) + (ulonglong)uVar26 * 0x10) == System_Collections_IEnumerator_TypeInfo) {
						ppcVar15 = (code **)((longlong) *(int *)(*(longlong *)(lVar16 + 0xb0) + 8 + (ulonglong)uVar26 * 0x10) * 0x10 + 0x138 + lVar16);
						goto LAB_1805f15a9;
					}
					uVar26 = uVar26 + 1;
				} while (uVar26 < *(ushort *)(lVar16 + 0x12e));
			}
			ppcVar15 = (code **)FUN_1802b2550(plStack_108,System_Collections_IEnumerator_TypeInfo);
	LAB_1805f15a9:
			cVar7 = (**ppcVar15)(plVar6);
			if (cVar7 == '\0') {
				if (plStack_108 != (longlong *)0x0) {
					FUN_180001de0(0);
				}
				if (this->allowImpreciseJoystickAssignmentMatching == false) goto LAB_1805f1da4;
				pRVar13 = Rewired_ReInput__get_players();
				if (pRVar13 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805f1f8d;
				pSVar14 = Rewired_ReInput_PlayerHelper__get_AllPlayers(pRVar13);
				if (pSVar14 == (System_Collections_Generic_IList_Player__o *)0x0) goto LAB_1805f1f88;
				plStack_108 = (longlong *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<Player>_TypeInfo,pSVar14);
				uStack_f0 = 0;
				pplStack_e8 = &plStack_108;
				goto LAB_1805f1930;
			}
			if (plStack_108 == (longlong *)0x0) goto LAB_1805f1efa;
			pRVar18 = (Rewired_Player_o *)FUN_180001de0(0);
			if (pRVar18 == (Rewired_Player_o *)0x0) goto LAB_1805f1ef5;
			iVar10 = Rewired_Player__get_id(pRVar18);
			__this_00 = pRStack_f8;
			uVar11 = uVar29;
			if (pRStack_f8 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)0x0) goto LAB_1805f1ef0;
			while( true ) {
				uVar28 = uVar29;
				if (pRStack_f8->players != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) {
					uVar28 = *(uint *)&(pRStack_f8->players)->max_length;
				}
				if ((int)uVar28 <= (int)uVar11) break;
				pRVar1 = pRStack_f8->players;
				if (pRVar1 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) goto LAB_1805f1e7b;
				if (*(uint *)&pRVar1->max_length <= uVar11) goto LAB_1805f1e67;
				if (pRVar1->m_Items[(int)uVar11] != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *)0x0) {
					if (pRVar1 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) goto LAB_1805f1e76;
					if (*(uint *)&pRVar1->max_length <= uVar11) goto LAB_1805f1e6c;
					if (pRVar1->m_Items[(int)uVar11] == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *)0x0) goto LAB_1805f1e71;
					if ((pRVar1->m_Items[(int)uVar11]->fields).id == iVar10) goto LAB_1805f1693;
				}
				uVar11 = uVar11 + 1;
			}
			uVar11 = 0xffffffff;
	LAB_1805f1693:
			data = (Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_o *)pRStack_f8;
			if (-1 < (int)uVar11) {
				pRVar1 = pRStack_f8->players;
				iVar10 = Rewired_Player__get_id(pRVar18);
				uVar11 = Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo__IndexOfPlayer__ICF2(__this_00,iVar10);
				if (pRVar1 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) goto LAB_1805f1eeb;
				if (*(uint *)&pRVar1->max_length <= uVar11) goto LAB_1805f1e80;
				pRVar2 = pRVar1->m_Items[(int)uVar11];
				if (pRVar2 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *)0x0) goto LAB_1805f1ee6;
				while( true ) {
					if (pRVar2->joysticks == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_array *)0x0) {
						iVar27 = 0;
					}
					else {
						iVar27 = *(int *)&(pRVar2->joysticks)->max_length;
					}
					data = (Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_o *)pRStack_f8;
					if (iVar27 <= (int)uVar29) break;
					pIVar19 = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_PlayerPrefs_<>c__DisplayClass86_0_TypeInfo);
					Mathk__Log__ICF1633(pIVar19);
					pRVar3 = pRVar2->joysticks;
					if (pRVar3 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_array *)0x0) goto LAB_1805f1ee1;
					if (*(uint *)&pRVar3->max_length <= uVar29) goto LAB_1805f1e85;
					joystickInfo = (Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_JoystickInfo_o *)pRVar3->m_Items[(int)uVar29];
					if (joystickInfo != (Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_JoystickInfo_o *)0x0) {
						pIVar20 = (Il2CppClass *)Rewired_Data_UserDataStore_PlayerPrefs__FindJoystickPrecise(this,joystickInfo);
						if (pIVar19 == (Il2CppObject *)0x0) goto LAB_1805f1edc;
						pIVar19[1].klass = pIVar20;
						thunk_FUN_180331db0();
						if (pIVar19[1].klass != (Il2CppClass *)0x0) {
							pSVar21 = (System_Predicate_T__o *)thunk_FUN_1802f0450(System_Predicate<UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo>_TypeInfo);
							System_Predicate<object>___ctor__ICF2();
							if (pSStack_100 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805f1ed7;
							pIVar22 = System_Collections_Generic_List<object>__Find(pSStack_100,pSVar21,(MethodInfo_1366020 *)Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo>_Find__);
							if (pIVar22 == (Il2CppObject *)0x0) {
								pIVar20 = pIVar19[1].klass;
								iVar10 = joystickInfo->id;
								pIVar22 = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo_TypeInfo);
								Mathk__Log__ICF1633(pIVar22);
								if (pIVar20 == (Il2CppClass *)0x0) goto LAB_1805f1e8a;
								pIVar22[1].klass = pIVar20;
								thunk_FUN_180331db0(pIVar22 + 1,pIVar20);
								*(int32_t *)&pIVar22[1].monitor = iVar10;
								FUN_180001f30(pSStack_100,pIVar22);
							}
							pRVar4 = pRVar18->controllers;
							if (pRVar4 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805f1ed2;
							Rewired_Player_ControllerHelper__AddController(pRVar4,(Rewired_Controller_o *)pIVar19[1].klass,false);
						}
					}
					uVar29 = uVar29 + 1;
				}
			}
			goto LAB_1805f1540;
		}
	LAB_1805f1eff:
		FUN_1802b5710();
		FUN_1802b1490();
	LAB_1805f1f0b:
		FUN_1802b5700();
	LAB_1805f1f10:
		FUN_1802b5700();
	LAB_1805f1f15:
		FUN_1802b5710();
	LAB_1805f1f1a:
		FUN_1802b5710();
	LAB_1805f1f1f:
		FUN_1802b5710();
	LAB_1805f1f24:
		FUN_1802b5700();
	LAB_1805f1f29:
		FUN_1802b5700();
	LAB_1805f1f2f:
		FUN_1802b5710();
		FUN_1802b1490();
	LAB_1805f1f3a:
		FUN_1802b5710();
	LAB_1805f1f3f:
		FUN_1802b5710();
	LAB_1805f1f44:
		FUN_1802b5710();
	LAB_1805f1f49:
		FUN_1802b5710();
	LAB_1805f1f4e:
		FUN_1802b5710();
	LAB_1805f1f53:
		FUN_1802b5710();
	LAB_1805f1f58:
		FUN_1802b5710();
	LAB_1805f1f5d:
		FUN_1802b5710();
	LAB_1805f1f62:
		FUN_1802b5710();
	LAB_1805f1f67:
		FUN_1802b5710();
	LAB_1805f1f6c:
		FUN_1802b5710();
	LAB_1805f1f71:
		FUN_1802b5710();
	LAB_1805f1f77:
		FUN_1802b5710();
	LAB_1805f1f7d:
		FUN_1802b5710();
		FUN_1802b1490();
	LAB_1805f1f88:
		FUN_1802b5710();
	LAB_1805f1f8d:
		FUN_1802b5710();
	LAB_1805f1f92:
		FUN_1802b5710();
	LAB_1805f1f97:
		FUN_1802b5710();
	LAB_1805f1f9c:
		FUN_1802b5710();
	LAB_1805f1fa1:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar9 = (*pcVar5)();
		return (bool)uVar9;
	}

	// RVA: 0x5EF4C0 Offset: 0x5EE8C0 VA: 0x1805EF4C0
	private UserDataStore_PlayerPrefs.ControllerAssignmentSaveInfo LoadControllerAssignmentData()
	{
		// Ghidra: Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_o * Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerAssignmentData(Rewired_Data_UserDataStore_PlayerPrefs_o *this, MethodInfo *method)
		bool bVar1;
		System_String_o *pSVar2;
		Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_o *pRVar3;

		if (DAT_183442c28 == '\0') {
			FUN_1802b54c0(&Method_Rewired_Utils_Libraries_TinyJson_JsonParser_FromJson<UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo>__);
			FUN_1802b54c0(&Rewired_Utils_Libraries_TinyJson_JsonParser_TypeInfo);
			DAT_183442c28 = '\x01';
		}
		if (DAT_183442c0c == '\0') {
			FUN_1802b54c0(&StringLiteral_18230/*"{0}_{1}"*/);
			FUN_1802b54c0(&StringLiteral_10932/*"ControllerAssignments"*/);
			DAT_183442c0c = '\x01';
		}
		pSVar2 = System_String__Format("{0}_{1}",(Il2CppObject *)this->playerPrefsKeyPrefix,(Il2CppObject *)"ControllerAssignments");
		bVar1 = UnityEngine_PlayerPrefs__HasKey(pSVar2);
		if (bVar1) {
			if (DAT_183442c0c == '\0') {
				FUN_1802b54c0(&StringLiteral_18230/*"{0}_{1}"*/);
				FUN_1802b54c0(&StringLiteral_10932/*"ControllerAssignments"*/);
				DAT_183442c0c = '\x01';
			}
			pSVar2 = System_String__Format("{0}_{1}",(Il2CppObject *)this->playerPrefsKeyPrefix,(Il2CppObject *)"ControllerAssignments");
			pSVar2 = UnityEngine_PlayerPrefs__GetString(pSVar2);
			bVar1 = System_String__IsNullOrEmpty(pSVar2);
			if (bVar1) {
				pRVar3 = (Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_o *)0x0;
			}
			else {
				pRVar3 = (Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_o *)Rewired_Utils_Libraries_TinyJson_JsonParser__FromJson<object> (pSVar2,(MethodInfo_92C790 *)Method_Rewired_Utils_Libraries_TinyJson_JsonParser_FromJson<UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo>__);
				if (((pRVar3 == (Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_o *)0x0) || (pRVar3->players == (Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0)) || (*(int *)&(pRVar3->players)->max_length == 0)) {
					pRVar3 = (Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_o *)0x0;
				}
			}
		}
		else {
			pRVar3 = (Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_o *)0x0;
		}
		return pRVar3;
	}

	[IteratorStateMachine(typeof(UserDataStore_PlayerPrefs.<LoadJoystickAssignmentsDeferred>d__88))]
	// RVA: 0x5F10D0 Offset: 0x5F04D0 VA: 0x1805F10D0
	private IEnumerator LoadJoystickAssignmentsDeferred()
	{
		// Ghidra: System_Collections_IEnumerator_o * Rewired_Data_UserDataStore_PlayerPrefs__LoadJoystickAssignmentsDeferred(Rewired_Data_UserDataStore_PlayerPrefs_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442c29 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_PlayerPrefs_<LoadJoystickAssignmentsDeferred>d__88_TypeInfo);
			DAT_183442c29 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_PlayerPrefs_<LoadJoystickAssignmentsDeferred>d__88_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		return (System_Collections_IEnumerator_o *)msg;
	}

	// RVA: 0x5F3210 Offset: 0x5F2610 VA: 0x1805F3210
	private void SaveAll()
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveAll(Rewired_Data_UserDataStore_PlayerPrefs_o *this, MethodInfo *method)
		ushort uVar1;
		ushort uVar2;
		System_Collections_Generic_IList_Player__c *pSVar3;
		Il2CppRuntimeInterfaceOffsetPair *pIVar4;
		code *pcVar5;
		ushort uVar10;
		ushort uVar11;
		int iVar6;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		System_Collections_Generic_IList_Player__o *pSVar7;
		VirtualInvokeData *pVVar8;
		Rewired_Player_o *pRVar9;
		ulonglong uVar13;
		uint uVar14;
		ulonglong uVar12;

		if (DAT_183442c2a == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Player>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c2a = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			pSVar7 = Rewired_ReInput_PlayerHelper__get_AllPlayers(__this_00);
			uVar14 = 0;
			if (pSVar7 != (System_Collections_Generic_IList_Player__o *)0x0) {
				do {
					pSVar3 = pSVar7->klass;
					uVar12 = 0;
					uVar11._0_1_ = (pSVar3->_2).rank;
					uVar11._1_1_ = (pSVar3->_2).minimumAlignment;
					if (uVar11 != 0) {
						pIVar4 = (pSVar3->_1).interfaceOffsets;
						do {
							if (pIVar4[uVar12].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<Player>_TypeInfo) {
								pVVar8 = pSVar3->vtable + pIVar4[uVar12].offset;
								goto LAB_1805f3306;
							}
							uVar10 = (short)uVar12 + 1;
							uVar12 = (ulonglong)uVar10;
						} while (uVar10 < uVar11);
					}
					pVVar8 = (VirtualInvokeData *)FUN_1802b2550(pSVar7,System_Collections_Generic_ICollection<Player>_TypeInfo,0);
	LAB_1805f3306:
					iVar6 = (*pVVar8->methodPtr)(pSVar7);
					if (iVar6 <= (int)uVar14) {
						Rewired_Data_UserDataStore_PlayerPrefs__SaveAllJoystickCalibrationData(this);
						if (((this->loadKeyboardAssignments != false) || (this->loadMouseAssignments != false)) || (this->loadJoystickAssignments != false)) {
							Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerAssignments(this);
						}
						UnityEngine_PlayerPrefs__Save();
						uVar12 = 0;
						uVar14 = 0;
						do {
							pSVar3 = pSVar7->klass;
							uVar13 = 0;
							uVar10._0_1_ = (pSVar3->_2).rank;
							uVar10._1_1_ = (pSVar3->_2).minimumAlignment;
							if (uVar10 != 0) {
								pIVar4 = (pSVar3->_1).interfaceOffsets;
								do {
									if (pIVar4[uVar13].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<Player>_TypeInfo) {
										pVVar8 = pSVar3->vtable + pIVar4[uVar13].offset;
										goto LAB_1805f3446;
									}
									uVar11 = (short)uVar13 + 1;
									uVar13 = (ulonglong)uVar11;
								} while (uVar11 < uVar10);
							}
							pVVar8 = (VirtualInvokeData *)FUN_1802b2550(pSVar7,System_Collections_Generic_ICollection<Player>_TypeInfo,0);
	LAB_1805f3446:
							iVar6 = (*pVVar8->methodPtr)(pSVar7,pVVar8->method);
							if (iVar6 <= (int)uVar14) {
								return;
							}
							pSVar3 = pSVar7->klass;
							uVar11 = 0;
							uVar2._0_1_ = (pSVar3->_2).rank;
							uVar2._1_1_ = (pSVar3->_2).minimumAlignment;
							if (uVar2 != 0) {
								pIVar4 = (pSVar3->_1).interfaceOffsets;
								do {
									if (pIVar4[uVar11].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Player>_TypeInfo) {
										pVVar8 = pSVar3->vtable + pIVar4[uVar11].offset;
										goto LAB_1805f34a2;
									}
									uVar11 = uVar11 + 1;
								} while (uVar11 < uVar2);
							}
							pVVar8 = (VirtualInvokeData *)FUN_1802b2550(pSVar7,System_Collections_Generic_IList<Player>_TypeInfo,0);
	LAB_1805f34a2:
							pRVar9 = (Rewired_Player_o *)(*pVVar8->methodPtr)(pSVar7,uVar12);
							Rewired_Data_UserDataStore_PlayerPrefs__OnControllerMapsSaved(this,pRVar9);
							uVar14 = (int)uVar12 + 1;
							uVar12 = (ulonglong)uVar14;
						} while( true );
					}
					pSVar3 = pSVar7->klass;
					uVar12 = 0;
					uVar1._0_1_ = (pSVar3->_2).rank;
					uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
					if (uVar1 != 0) {
						pIVar4 = (pSVar3->_1).interfaceOffsets;
						do {
							if (pIVar4[uVar12].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Player>_TypeInfo) {
								pVVar8 = pSVar3->vtable + pIVar4[uVar12].offset;
								goto LAB_1805f3362;
							}
							uVar11 = (short)uVar12 + 1;
							uVar12 = (ulonglong)uVar11;
						} while (uVar11 < uVar1);
					}
					pVVar8 = (VirtualInvokeData *)FUN_1802b2550(pSVar7,System_Collections_Generic_IList<Player>_TypeInfo,0);
	LAB_1805f3362:
					pRVar9 = (Rewired_Player_o *)(*pVVar8->methodPtr)(pSVar7,(ulonglong)uVar14);
					Rewired_Data_UserDataStore_PlayerPrefs__SavePlayerDataNow(this,pRVar9);
					uVar14 = uVar14 + 1;
				} while( true );
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x5F5220 Offset: 0x5F4620 VA: 0x1805F5220
	private void SavePlayerDataNow(int playerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SavePlayerDataNow(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t playerId, MethodInfo *method )
		code *pcVar1;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;

		if (DAT_183442c2b == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c2b = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			Rewired_Data_UserDataStore_PlayerPrefs__SavePlayerDataNow(this,player);
			UnityEngine_PlayerPrefs__Save();
			Rewired_Data_UserDataStore_PlayerPrefs__OnControllerMapsSaved(this,player);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5F50C0 Offset: 0x5F44C0 VA: 0x1805F50C0
	private void SavePlayerDataNow(Player player)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SavePlayerDataNow(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, MethodInfo *method)
		Rewired_InputBehavior_array *pRVar1;
		Rewired_InputBehavior_o *__this_00;
		code *pcVar2;
		undefined4 uVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		undefined4 uVar6;
		undefined4 uVar7;
		undefined4 uVar8;
		undefined4 uVar9;
		undefined4 uVar10;
		Rewired_PlayerSaveData_o *pRVar11;
		System_String_o *key;
		System_String_o *value;
		uint uVar12;
		Rewired_InputBehavior_o **ppRVar13;
		undefined4 uStack_88;
		undefined4 uStack_84;
		undefined4 uStack_80;
		undefined4 uStack_7c;
		undefined4 uStack_78;
		undefined4 uStack_74;
		undefined4 uStack_70;
		undefined4 uStack_6c;
		Rewired_InputBehavior_array *pRStack_68;
		Rewired_PlayerSaveData_o RStack_58;

		if (player != (Rewired_Player_o *)0x0) {
			pRVar11 = Rewired_Player__GetSaveData(&RStack_58,player,true);
			uVar3 = *(undefined4 *)&pRVar11->xRYDZBKRXbTFevgdxhFyIRhFtSFEA;
			uVar4 = *(undefined4 *)((longlong)&pRVar11->xRYDZBKRXbTFevgdxhFyIRhFtSFEA + 4);
			uVar5 = *(undefined4 *)&pRVar11->UDFwIDuCzqalgTthUmFXySogKUEX;
			uVar6 = *(undefined4 *)((longlong)&pRVar11->UDFwIDuCzqalgTthUmFXySogKUEX + 4);
			uStack_88 = *(undefined4 *)&pRVar11->xRYDZBKRXbTFevgdxhFyIRhFtSFEA;
			uStack_84 = *(undefined4 *)((longlong)&pRVar11->xRYDZBKRXbTFevgdxhFyIRhFtSFEA + 4);
			uStack_80 = *(undefined4 *)&pRVar11->UDFwIDuCzqalgTthUmFXySogKUEX;
			uStack_7c = *(undefined4 *)((longlong)&pRVar11->UDFwIDuCzqalgTthUmFXySogKUEX + 4);
			uStack_78 = *(undefined4 *)&pRVar11->alhMQcGCUihNczDfdngWKFKYIvoc;
			uStack_74 = *(undefined4 *)((longlong)&pRVar11->alhMQcGCUihNczDfdngWKFKYIvoc + 4);
			uStack_70 = *(undefined4 *)&pRVar11->dVVZHFOwtYfwAgBISGgeSDXoaJvN;
			uStack_6c = *(undefined4 *)((longlong)&pRVar11->dVVZHFOwtYfwAgBISGgeSDXoaJvN + 4);
			uVar7 = *(undefined4 *)&pRVar11->alhMQcGCUihNczDfdngWKFKYIvoc;
			uVar8 = *(undefined4 *)((longlong)&pRVar11->alhMQcGCUihNczDfdngWKFKYIvoc + 4);
			uVar9 = *(undefined4 *)&pRVar11->dVVZHFOwtYfwAgBISGgeSDXoaJvN;
			uVar10 = *(undefined4 *)((longlong)&pRVar11->dVVZHFOwtYfwAgBISGgeSDXoaJvN + 4);
			pRVar1 = pRVar11->vOWcErjJaakWnfIpJMMqMNsUljiGB;
			uVar12 = 0;
			pRStack_68 = pRVar1;
			if (pRVar1 == (Rewired_InputBehavior_array *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			ppRVar13 = pRVar1->m_Items;
			for (; (int)uVar12 < *(int *)&pRVar1->max_length; uVar12 = uVar12 + 1) {
				if (*(uint *)&pRVar1->max_length <= uVar12) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				__this_00 = *ppRVar13;
				if (__this_00 != (Rewired_InputBehavior_o *)0x0) {
					key = Rewired_Data_UserDataStore_PlayerPrefs__GetInputBehaviorPlayerPrefsKey(this,player,__this_00->_id);
					value = Rewired_InputBehavior__ToXmlString(__this_00);
					UnityEngine_PlayerPrefs__SetString(key,value);
				}
				ppRVar13 = ppRVar13 + 1;
			}
			uStack_88 = uVar3;
			uStack_84 = uVar4;
			uStack_80 = uVar5;
			uStack_7c = uVar6;
			uStack_78 = uVar7;
			uStack_74 = uVar8;
			uStack_70 = uVar9;
			uStack_6c = uVar10;
			pRStack_68 = pRVar1;
			Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerMaps(this,player,(Rewired_PlayerSaveData_o *)&uStack_88);
		}
		return;
	}

	// RVA: 0x5F2FF0 Offset: 0x5F23F0 VA: 0x1805F2FF0
	private void SaveAllJoystickCalibrationData()
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveAllJoystickCalibrationData(Rewired_Data_UserDataStore_PlayerPrefs_o *this, MethodInfo *method)
		System_Collections_Generic_IList_Joystick__c *pSVar1;
		Il2CppRuntimeInterfaceOffsetPair *pIVar2;
		Rewired_CalibrationMap_o *__this_00;
		code *pcVar3;
		ushort uVar4;
		ushort uVar9;
		int iVar5;
		Rewired_ReInput_ControllerHelper_o *__this_01;
		System_Collections_Generic_IList_Joystick__o *pSVar6;
		VirtualInvokeData *pVVar7;
		Rewired_Joystick_o *__this_02;
		Rewired_JoystickCalibrationMapSaveData_o *pRVar8;
		System_String_o *key;
		System_String_o *value;
		int iVar11;
		ulonglong uVar10;

		if (DAT_183442c2c == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Joystick>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Joystick>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c2c = '\x01';
		}
		__this_01 = Rewired_ReInput__get_controllers();
		if (__this_01 != (Rewired_ReInput_ControllerHelper_o *)0x0) {
			pSVar6 = Rewired_ReInput_ControllerHelper__get_Joysticks(__this_01);
			iVar11 = 0;
			if (pSVar6 != (System_Collections_Generic_IList_Joystick__o *)0x0) {
				do {
					pSVar1 = pSVar6->klass;
					uVar10 = 0;
					uVar4._0_1_ = (pSVar1->_2).rank;
					uVar4._1_1_ = (pSVar1->_2).minimumAlignment;
					if (uVar4 != 0) {
						pIVar2 = (pSVar1->_1).interfaceOffsets;
						do {
							if (pIVar2[uVar10].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<Joystick>_TypeInfo) {
								pVVar7 = pSVar1->vtable + pIVar2[uVar10].offset;
								goto LAB_1805f30e6;
							}
							uVar9 = (short)uVar10 + 1;
							uVar10 = (ulonglong)uVar9;
						} while (uVar9 < uVar4);
					}
					pVVar7 = (VirtualInvokeData *)FUN_1802b2550(pSVar6,System_Collections_Generic_ICollection<Joystick>_TypeInfo,0);
	LAB_1805f30e6:
					iVar5 = (*pVVar7->methodPtr)(pSVar6,pVVar7->method);
					if (iVar5 <= iVar11) {
						return;
					}
					pSVar1 = pSVar6->klass;
					uVar4 = 0;
					uVar9._0_1_ = (pSVar1->_2).rank;
					uVar9._1_1_ = (pSVar1->_2).minimumAlignment;
					if (uVar9 != 0) {
						pIVar2 = (pSVar1->_1).interfaceOffsets;
						do {
							if (pIVar2[uVar4].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Joystick>_TypeInfo) {
								pVVar7 = pSVar1->vtable + pIVar2[uVar4].offset;
								goto LAB_1805f3146;
							}
							uVar4 = uVar4 + 1;
						} while (uVar4 < uVar9);
					}
					pVVar7 = (VirtualInvokeData *)FUN_1802b2550(pSVar6,System_Collections_Generic_IList<Joystick>_TypeInfo,0);
	LAB_1805f3146:
					__this_02 = (Rewired_Joystick_o *)(*pVVar7->methodPtr)(pSVar6);
					if (__this_02 != (Rewired_Joystick_o *)0x0) {
						pRVar8 = Rewired_Joystick__GetCalibrationMapSaveData(__this_02);
						key = Rewired_Data_UserDataStore_PlayerPrefs__GetJoystickCalibrationMapPlayerPrefsKey(this,__this_02);
						if ((pRVar8 == (Rewired_JoystickCalibrationMapSaveData_o *)0x0) || (__this_00 = pRVar8->super.CCAEUEksXWgbsfjTcMUQdmGDMONSA,__this_00 == (Rewired_CalibrationMap_o *)0x0)) break;
						value = Rewired_CalibrationMap__ToXmlString(__this_00);
						UnityEngine_PlayerPrefs__SetString(key,value);
					}
					iVar11 = iVar11 + 1;
				} while( true );
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5F4D50 Offset: 0x5F4150 VA: 0x1805F4D50
	private void SaveJoystickCalibrationData(int joystickId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveJoystickCalibrationData(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t joystickId, MethodInfo *method)
		Rewired_CalibrationMap_o *__this_00;
		code *pcVar1;
		Rewired_ReInput_ControllerHelper_o *__this_01;
		Rewired_Joystick_o *__this_02;
		Rewired_JoystickCalibrationMapSaveData_o *pRVar2;
		System_String_o *key;
		System_String_o *value;

		if (DAT_183442c2d == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c2d = '\x01';
		}
		__this_01 = Rewired_ReInput__get_controllers();
		if (__this_01 != (Rewired_ReInput_ControllerHelper_o *)0x0) {
			__this_02 = Rewired_ReInput_ControllerHelper__GetJoystick(__this_01,joystickId);
			if (__this_02 != (Rewired_Joystick_o *)0x0) {
				pRVar2 = Rewired_Joystick__GetCalibrationMapSaveData(__this_02);
				key = Rewired_Data_UserDataStore_PlayerPrefs__GetJoystickCalibrationMapPlayerPrefsKey(this,__this_02);
				if ((pRVar2 == (Rewired_JoystickCalibrationMapSaveData_o *)0x0) || (__this_00 = pRVar2->super.CCAEUEksXWgbsfjTcMUQdmGDMONSA,__this_00 == (Rewired_CalibrationMap_o *)0x0)) goto LAB_1805f4e07;
				value = Rewired_CalibrationMap__ToXmlString(__this_00);
				UnityEngine_PlayerPrefs__SetString(key,value);
			}
			return;
		}
	LAB_1805f4e07:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5F4E10 Offset: 0x5F4210 VA: 0x1805F4E10
	private void SaveJoystickCalibrationData(Joystick joystick)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveJoystickCalibrationData(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Joystick_o *joystick, MethodInfo *method)
		Rewired_CalibrationMap_o *__this_00;
		code *pcVar1;
		Rewired_JoystickCalibrationMapSaveData_o *pRVar2;
		System_String_o *key;
		System_String_o *value;

		if (joystick != (Rewired_Joystick_o *)0x0) {
			pRVar2 = Rewired_Joystick__GetCalibrationMapSaveData(joystick);
			key = Rewired_Data_UserDataStore_PlayerPrefs__GetJoystickCalibrationMapPlayerPrefsKey(this,joystick);
			if ((pRVar2 == (Rewired_JoystickCalibrationMapSaveData_o *)0x0) || (__this_00 = pRVar2->super.CCAEUEksXWgbsfjTcMUQdmGDMONSA,__this_00 == (Rewired_CalibrationMap_o *)0x0)) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			value = Rewired_CalibrationMap__ToXmlString(__this_00);
			UnityEngine_PlayerPrefs__SetString(key,value);
		}
		return;
	}

	// RVA: 0x5F4E90 Offset: 0x5F4290 VA: 0x1805F4E90
	private void SaveJoystickData(int joystickId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveJoystickData(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t joystickId, MethodInfo *method)
		ushort uVar1;
		System_Collections_Generic_IList_Player__c *pSVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		Rewired_Player_ControllerHelper_o *__this_00;
		code *pcVar4;
		ushort uVar10;
		bool bVar5;
		ushort uVar6;
		int iVar7;
		int32_t playerId;
		Rewired_ReInput_PlayerHelper_o *__this_01;
		System_Collections_Generic_IList_Player__o *pSVar8;
		VirtualInvokeData *pVVar9;
		Rewired_Player_o *__this_02;
		ulonglong uVar11;

		if (DAT_183442c2e == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Player>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c2e = '\x01';
		}
		__this_01 = Rewired_ReInput__get_players();
		if (__this_01 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			pSVar8 = Rewired_ReInput_PlayerHelper__get_AllPlayers(__this_01);
			uVar11 = 0;
			if (pSVar8 != (System_Collections_Generic_IList_Player__o *)0x0) {
				do {
					pSVar2 = pSVar8->klass;
					uVar6 = 0;
					uVar1._0_1_ = (pSVar2->_2).rank;
					uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
					if (uVar1 != 0) {
						pIVar3 = (pSVar2->_1).interfaceOffsets;
						uVar10 = uVar6;
						do {
							if (pIVar3[uVar10].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<Player>_TypeInfo) {
								pVVar9 = pSVar2->vtable + pIVar3[uVar10].offset;
								goto LAB_1805f4f86;
							}
							uVar10 = uVar10 + 1;
						} while (uVar10 < uVar1);
					}
					pVVar9 = (VirtualInvokeData *)FUN_1802b2550(pSVar8,System_Collections_Generic_ICollection<Player>_TypeInfo,0);
	LAB_1805f4f86:
					iVar7 = (*pVVar9->methodPtr)(pSVar8,pVVar9->method);
					if (iVar7 <= (int)uVar11) {
						Rewired_Data_UserDataStore_PlayerPrefs__SaveJoystickCalibrationData(this,joystickId);
						return;
					}
					pSVar2 = pSVar8->klass;
					uVar10._0_1_ = (pSVar2->_2).rank;
					uVar10._1_1_ = (pSVar2->_2).minimumAlignment;
					if (uVar10 != 0) {
						pIVar3 = (pSVar2->_1).interfaceOffsets;
						do {
							if (pIVar3[uVar6].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Player>_TypeInfo) {
								pVVar9 = pSVar2->vtable + pIVar3[uVar6].offset;
								goto LAB_1805f4fe6;
							}
							uVar6 = uVar6 + 1;
						} while (uVar6 < uVar10);
					}
					pVVar9 = (VirtualInvokeData *)FUN_1802b2550(pSVar8,System_Collections_Generic_IList<Player>_TypeInfo,0);
	LAB_1805f4fe6:
					__this_02 = (Rewired_Player_o *)(*pVVar9->methodPtr)(pSVar8,uVar11,pVVar9->method);
					if ((__this_02 == (Rewired_Player_o *)0x0) || (__this_00 = __this_02->controllers,__this_00 == (Rewired_Player_ControllerHelper_o *)0x0)) break;
					bVar5 = Rewired_Player_ControllerHelper__ContainsController(__this_00,2,joystickId);
					if (bVar5) {
						playerId = Rewired_Player__get_id(__this_02);
						Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerMaps(this,playerId,2,joystickId);
					}
					uVar11 = (ulonglong)((int)uVar11 + 1);
				} while( true );
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x5F3A70 Offset: 0x5F2E70 VA: 0x1805F3A70
	private void SaveControllerDataNow(int playerId, ControllerType controllerType, int controllerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerDataNow(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t playerId, int32_t controllerType, int32_t controllerId, MethodInfo *method)
		Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerMaps(this,playerId,controllerType,controllerId);
		if (controllerType == 2) {
			Rewired_Data_UserDataStore_PlayerPrefs__SaveJoystickCalibrationData(this,controllerId);
		}
		UnityEngine_PlayerPrefs__Save();
		UnityEngine_PlayerPrefs__Save();
		return;
	}

	// RVA: 0x5F3AD0 Offset: 0x5F2ED0 VA: 0x1805F3AD0
	private void SaveControllerDataNow(ControllerType controllerType, int controllerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerDataNow(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t controllerType, int32_t controllerId, MethodInfo *method)
		if (controllerType == 2) {
			Rewired_Data_UserDataStore_PlayerPrefs__SaveJoystickCalibrationData(this,controllerId);
		}
		UnityEngine_PlayerPrefs__Save();
		return;
	}

	// RVA: 0x5F47E0 Offset: 0x5F3BE0 VA: 0x1805F47E0
	private void SaveControllerMaps(Player player, PlayerSaveData playerSaveData)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerMaps(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, Rewired_PlayerSaveData_o *playerSaveData, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		System_Collections_Generic_IEnumerable_ControllerMapSaveData__o *collection;
		System_Collections_Generic_List_object__o *__this_00;
		System_Comparison_T__o *comparison;
		Rewired_ControllerMapSaveData_o *__this_01;
		Rewired_ControllerMap_o *__this_02;
		Rewired_Controller_o *controller;
		undefined8 uVar3;
		System_NotImplementedException_o *__this_03;
		int index;

		if (DAT_183442c2f == '\0') {
			FUN_1802b54c0(&System_Comparison<ControllerMapSaveData>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerMapSaveData>_Sort__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerMapSaveData>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerMapSaveData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerMapSaveData>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<ControllerMapSaveData>_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Data_UserDataStore_PlayerPrefs_SortOldestToNewest__);
			DAT_183442c2f = '\x01';
		}
		collection = Rewired_PlayerSaveData__get_AllControllerMapSaveData(playerSaveData);
		__this_00 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ControllerMapSaveData>_TypeInfo);
		System_Collections_Generic_List<object>___ctor(__this_00,(System_Collections_Generic_IEnumerable_T__o *)collection,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<ControllerMapSaveData>__ctor__);
		if (this->_actionMappingSaveMode == 1) {
			comparison = (System_Comparison_T__o *)thunk_FUN_1802f0450(System_Comparison<ControllerMapSaveData>_TypeInfo);
			System_Comparison<object>___ctor__ICF2();
			if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805f49c2;
			System_Collections_Generic_List<object>__Sort(__this_00,comparison,(MethodInfo_13D8C50 *)Method_System_Collections_Generic_List<ControllerMapSaveData>_Sort__);
			index = 0;
		}
		else {
			index = 0;
			if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805f49c2;
		}
		while( true ) {
			if (__this_00->_size <= index) {
				return;
			}
			__this_01 = (Rewired_ControllerMapSaveData_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<ControllerMapSaveData>_get_Item__);
			if (__this_01 == (Rewired_ControllerMapSaveData_o *)0x0) break;
			__this_02 = Rewired_ControllerMapSaveData__get_map(__this_01);
			iVar1 = this->_actionMappingSaveMode;
			if (iVar1 == 0) {
				Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerMapByController(this,player,__this_02);
				index = index + 1;
			}
			else {
				if (iVar1 != 1) {
					uVar3 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
					__this_03 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar3);
					System_NotImplementedException___ctor(__this_03);
					uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_PlayerPrefs_SaveControllerMap__);
					FUN_1802b56d0(__this_03,uVar3);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				if (__this_02 == (Rewired_ControllerMap_o *)0x0) break;
				controller = Rewired_ControllerMap__get_controller(__this_02);
				Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerMapByControllerElementRole(this,player,controller,__this_02);
				index = index + 1;
			}
		}
	LAB_1805f49c2:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5F4550 Offset: 0x5F3950 VA: 0x1805F4550
	private void SaveControllerMaps(int playerId, ControllerType controllerType, int controllerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerMaps(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t playerId, int32_t controllerType, int32_t controllerId, MethodInfo *method)
		int iVar1;
		Rewired_Player_ControllerHelper_o *pRVar2;
		Rewired_Player_ControllerHelper_MapHelper_o *__this_00;
		code *pcVar3;
		bool bVar4;
		Rewired_ReInput_PlayerHelper_o *__this_01;
		Rewired_Player_o *player;
		Rewired_ControllerMapSaveData_array *array;
		System_Collections_Generic_List_object__o *__this_02;
		System_Comparison_T__o *comparison;
		Rewired_ControllerMap_o *__this_03;
		Rewired_Controller_o *controller;
		undefined8 uVar5;
		System_NotImplementedException_o *__this_04;
		uint uVar6;
		Rewired_ControllerMapSaveData_o **ppRVar7;

		if (DAT_183442c30 == '\0') {
			FUN_1802b54c0(&System_Comparison<ControllerMapSaveData>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerMapSaveData>_CopyTo__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerMapSaveData>_Sort__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerMapSaveData>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<ControllerMapSaveData>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Data_UserDataStore_PlayerPrefs_SortOldestToNewest__);
			DAT_183442c30 = '\x01';
		}
		__this_01 = Rewired_ReInput__get_players();
		if (__this_01 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_01,playerId);
			if (player != (Rewired_Player_o *)0x0) {
				pRVar2 = player->controllers;
				if (pRVar2 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805f47d3;
				bVar4 = Rewired_Player_ControllerHelper__ContainsController(pRVar2,controllerType,controllerId);
				if (bVar4) {
					pRVar2 = player->controllers;
					if ((pRVar2 == (Rewired_Player_ControllerHelper_o *)0x0) || (__this_00 = pRVar2->maps,__this_00 == (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) goto LAB_1805f47d3;
					uVar6 = 0;
					array = Rewired_Player_ControllerHelper_MapHelper__GetMapSaveData(__this_00,controllerType,controllerId,true);
					if (array != (Rewired_ControllerMapSaveData_array *)0x0) {
						if (this->_actionMappingSaveMode == 1) {
							__this_02 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ControllerMapSaveData>_TypeInfo);
							System_Collections_Generic_List<object>___ctor(__this_02,(System_Collections_Generic_IEnumerable_T__o *)array,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<ControllerMapSaveData>__ctor__);
							comparison = (System_Comparison_T__o *)thunk_FUN_1802f0450(System_Comparison<ControllerMapSaveData>_TypeInfo);
							System_Comparison<object>___ctor__ICF2();
							if (__this_02 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805f47d3;
							System_Collections_Generic_List<object>__Sort(__this_02,comparison,(MethodInfo_13D8C50 *)Method_System_Collections_Generic_List<ControllerMapSaveData>_Sort__);
							System_Collections_Generic_List<object>__CopyTo(__this_02,(System_Object_array *)array,(MethodInfo_134D290 *)Method_System_Collections_Generic_List<ControllerMapSaveData>_CopyTo__);
						}
						ppRVar7 = array->m_Items;
						while ((int)uVar6 < *(int *)&array->max_length) {
							if (*(uint *)&array->max_length <= uVar6) {
								FUN_1802b5700();
								pcVar3 = (code *)swi(3);
								(*pcVar3)();
								return;
							}
							if (*ppRVar7 == (Rewired_ControllerMapSaveData_o *)0x0) goto LAB_1805f47d3;
							__this_03 = Rewired_ControllerMapSaveData__get_map(*ppRVar7);
							iVar1 = this->_actionMappingSaveMode;
							if (iVar1 == 0) {
								Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerMapByController(this,player,__this_03);
								uVar6 = uVar6 + 1;
								ppRVar7 = ppRVar7 + 1;
							}
							else {
								if (iVar1 != 1) {
									uVar5 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
									__this_04 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar5);
									System_NotImplementedException___ctor(__this_04);
									uVar5 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_PlayerPrefs_SaveControllerMap__);
									FUN_1802b56d0(__this_04,uVar5);
									pcVar3 = (code *)swi(3);
									(*pcVar3)();
									return;
								}
								if (__this_03 == (Rewired_ControllerMap_o *)0x0) goto LAB_1805f47d3;
								controller = Rewired_ControllerMap__get_controller(__this_03);
								Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerMapByControllerElementRole(this,player,controller,__this_03);
								uVar6 = uVar6 + 1;
								ppRVar7 = ppRVar7 + 1;
							}
						}
					}
				}
			}
			return;
		}
	LAB_1805f47d3:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5F43F0 Offset: 0x5F37F0 VA: 0x1805F43F0
	private void SaveControllerMap(Player player, ControllerMap controllerMap)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerMap(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, Rewired_ControllerMap_o *controllerMap, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		Rewired_Controller_o *controller;
		undefined8 uVar3;
		System_NotImplementedException_o *__this_00;

		iVar1 = this->_actionMappingSaveMode;
		if (iVar1 == 0) {
			Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerMapByController(this,player,controllerMap);
			return;
		}
		if (iVar1 == 1) {
			if (controllerMap != (Rewired_ControllerMap_o *)0x0) {
				controller = Rewired_ControllerMap__get_controller(controllerMap);
				Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerMapByControllerElementRole(this,player,controller,controllerMap);
				return;
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		uVar3 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
		__this_00 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar3);
		System_NotImplementedException___ctor(__this_00);
		uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_PlayerPrefs_SaveControllerMap__);
		FUN_1802b56d0(__this_00,uVar3);
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5F4130 Offset: 0x5F3530 VA: 0x1805F4130
	private void SaveControllerMapByController(Player player, ControllerMap controllerMap)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerMapByController(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, Rewired_ControllerMap_o *controllerMap, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		code *pcVar1;
		int32_t iVar2;
		int32_t iVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		undefined4 uVar6;
		int32_t iVar7;
		undefined4 uVar8;
		undefined4 uVar9;
		undefined4 uVar10;
		undefined4 uVar11;
		undefined4 uVar12;
		undefined4 uVar13;
		undefined4 uVar14;
		undefined4 uVar15;
		undefined4 uVar16;
		Rewired_ControllerIdentifier_Fields *pRVar17;
		bool bVar18;
		int32_t iVar19;
		int32_t iVar20;
		int32_t iVar21;
		Rewired_Controller_o *pRVar22;
		System_String_o *pSVar23;
		System_String_o *pSVar24;
		System_Text_StringBuilder_o *__this_00;
		System_Collections_Generic_List_int__o *__this_01;
		int index;
		undefined auStack_38 [28];
		undefined4 uStack_1c;
		int32_t iStack_18;
		undefined4 uStack_14;
		undefined4 uStack_10;
		undefined4 uStack_c;

		if (controllerMap != (Rewired_ControllerMap_o *)0x0) {
			pRVar22 = Rewired_ControllerMap__get_controller(controllerMap);
			if (pRVar22 != (Rewired_Controller_o *)0x0) {
				iVar21 = pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.bLRVTeIGKwveFMgJTmbRjnJZikQhA;
				iVar2 = pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.wtdxRmQbbvJrQgvXmqBkULzyrRfE;
				iVar3 = pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.CmAhSsEeajYQuwvkvQEldWENQrex._a;
				pRVar17 = &pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.fields;
				uVar12._0_2_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._b;
				uVar12._2_2_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._c;
				pRVar17 = &pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.fields;
				uVar13._0_1_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
				uVar13._1_1_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
				uVar13._2_1_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
				uVar13._3_1_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
				pRVar17 = &pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.fields;
				uVar4._0_1_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
				uVar4._1_1_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
				uVar4._2_1_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
				uVar4._3_1_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
				uVar5 = *(undefined4 *)&pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.DjdhRLFoBLdJHrsUjkbPeaEBdQfNb;
				uVar6 = *(undefined4 *)((longlong) &pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.DjdhRLFoBLdJHrsUjkbPeaEBdQfNb + 4);
				iVar7 = pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.VgFTIjBgGzHPcPmeDQJdhHQlxsgM._a;
				pRVar17 = &pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.fields;
				uVar8._0_2_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._b;
				uVar8._2_2_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._c;
				pRVar17 = &pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.fields;
				uVar9._0_1_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._d;
				uVar9._1_1_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._e;
				uVar9._2_1_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._f;
				uVar9._3_1_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._g;
				pRVar17 = &pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.fields;
				uVar10._0_1_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._h;
				uVar10._1_1_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._i;
				uVar10._2_1_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._j;
				uVar10._3_1_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._k;
				iVar19 = Rewired_ControllerMap__get_categoryId(controllerMap);
				iVar20 = Rewired_ControllerMap__get_layoutId(controllerMap);
				index = 0;
				auStack_38._0_4_ = iVar21;
				auStack_38._4_4_ = iVar2;
				auStack_38._8_4_ = iVar3;
				auStack_38._12_4_ = uVar12;
				auStack_38._16_4_ = uVar13;
				auStack_38._20_4_ = uVar4;
				auStack_38._24_4_ = uVar5;
				uStack_1c = uVar6;
				iStack_18 = iVar7;
				uStack_14 = uVar8;
				uStack_10 = uVar9;
				uStack_c = uVar10;
				pSVar23 = Rewired_Data_UserDataStore_PlayerPrefs__GetControllerMapPlayerPrefsKey(this,player,(Rewired_ControllerIdentifier_o *)auStack_38,iVar19,iVar20,2);
				pSVar24 = Rewired_ControllerMap__ToXmlString(controllerMap);
				UnityEngine_PlayerPrefs__SetString(pSVar23,pSVar24);
				pRVar22 = Rewired_ControllerMap__get_controller(controllerMap);
				if (pRVar22 != (Rewired_Controller_o *)0x0) {
					iVar21 = pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.bLRVTeIGKwveFMgJTmbRjnJZikQhA;
					iVar2 = pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.wtdxRmQbbvJrQgvXmqBkULzyrRfE;
					iVar3 = pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.CmAhSsEeajYQuwvkvQEldWENQrex._a;
					pRVar17 = &pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.fields;
					uVar5._0_2_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._b;
					uVar5._2_2_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._c;
					pRVar17 = &pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.fields;
					uVar6._0_1_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
					uVar6._1_1_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
					uVar6._2_1_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
					uVar6._3_1_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
					pRVar17 = &pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.fields;
					uVar11._0_1_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
					uVar11._1_1_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
					uVar11._2_1_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
					uVar11._3_1_ = (pRVar17->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
					uVar12 = *(undefined4 *)&pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.DjdhRLFoBLdJHrsUjkbPeaEBdQfNb;
					uVar13 = *(undefined4 *)((longlong) &pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.DjdhRLFoBLdJHrsUjkbPeaEBdQfNb + 4);
					iVar7 = pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.VgFTIjBgGzHPcPmeDQJdhHQlxsgM._a;
					pRVar17 = &pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.fields;
					uVar14._0_2_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._b;
					uVar14._2_2_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._c;
					pRVar17 = &pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.fields;
					uVar15._0_1_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._d;
					uVar15._1_1_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._e;
					uVar15._2_1_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._f;
					uVar15._3_1_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._g;
					pRVar17 = &pRVar22->tMqtMpSNHfUiGaKHMhnSIaCoCXsj.fields;
					uVar16._0_1_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._h;
					uVar16._1_1_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._i;
					uVar16._2_1_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._j;
					uVar16._3_1_ = (pRVar17->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._k;
					iVar19 = Rewired_ControllerMap__get_categoryId(controllerMap);
					iVar20 = Rewired_ControllerMap__get_layoutId(controllerMap);
					auStack_38._0_4_ = iVar21;
					auStack_38._4_4_ = iVar2;
					auStack_38._8_4_ = iVar3;
					auStack_38._12_4_ = uVar5;
					auStack_38._16_4_ = uVar6;
					auStack_38._20_4_ = uVar11;
					auStack_38._24_4_ = uVar12;
					uStack_1c = uVar13;
					iStack_18 = iVar7;
					uStack_14 = uVar14;
					uStack_10 = uVar15;
					uStack_c = uVar16;
					pSVar23 = Rewired_Data_UserDataStore_PlayerPrefs__GetControllerMapKnownActionIdsPlayerPrefsKey(this,player,(Rewired_ControllerIdentifier_o *)auStack_38,iVar19,iVar20,2);
					if (DAT_183442c0e == '\0') {
						FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Count__);
						FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Item__);
						FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
						FUN_1802b54c0(&StringLiteral_10719/*","*/);
						DAT_183442c0e = '\x01';
					}
					bVar18 = System_String__IsNullOrEmpty(this->__allActionIdsString);
					if (!bVar18) {
	LAB_1805f43b1:
						UnityEngine_PlayerPrefs__SetString(pSVar23,this->__allActionIdsString);
						return;
					}
					__this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
					System_Text_StringBuilder___ctor(__this_00);
					__this_01 = Rewired_Data_UserDataStore_PlayerPrefs__get_allActionIds(this);
					if (__this_01 != (System_Collections_Generic_List_int__o *)0x0) {
						for (; index < __this_01->_size; index = index + 1) {
							if (index < 1) {
								iVar21 = System_Collections_Generic_List<int>__get_Item(__this_01,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
								if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_1805f43dd;
							}
							else {
								if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_1805f43dd;
								System_Text_StringBuilder__Append(__this_00,",");
								iVar21 = System_Collections_Generic_List<int>__get_Item(__this_01,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
							}
							System_Text_StringBuilder__Append(__this_00,iVar21);
						}
						if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
							pSVar24 = (System_String_o *)__this_00->ToString() /*virtual slot 3*/;
							this->__allActionIdsString = pSVar24;
							thunk_FUN_180331db0(&this->__allActionIdsString,pSVar24);
							goto LAB_1805f43b1;
						}
					}
				}
			}
		}
	LAB_1805f43dd:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5F3C80 Offset: 0x5F3080 VA: 0x1805F3C80
	private void SaveControllerMapByControllerElementRole(Player player, Controller controller, ControllerMap controllerMap)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerMapByControllerElementRole(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, Rewired_Controller_o *controller, Rewired_ControllerMap_o *controllerMap, MethodInfo *method)
		Il2CppClass *elementRole;
		code *pcVar1;
		Rewired_ControllerMap_o *__this_00;
		bool bVar2;
		bool bVar3;
		int32_t iVar4;
		int iVar5;
		int32_t layoutId;
		System_Collections_Generic_IList_ActionElementMap__o *pSVar6;
		System_Collections_Generic_IList_Controller_Element__o *pSVar7;
		Rewired_Controller_Element_o *pRVar8;
		Rewired_ControllerElementIdentifier_o *pRVar9;
		longlong lVar10;
		Rewired_Controller_o *controller_00;
		Rewired_ActionElementMap_o *elementMap;
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar11;
		Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_o *__this_01;
		System_String_o *pSVar12;
		System_String_o *value;
		int iVar13;
		int iVar14;
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSStackX_18;
		Rewired_ControllerMap_o *pRStackX_20;
		undefined auStack_a8 [16];
		undefined auStack_98 [8];
		undefined8 uStack_90;
		undefined8 uStack_88;
		Il2CppObject *pIStack_78;
		Il2CppObject *pIStack_70;
		undefined auStack_68 [20];
		undefined4 uStack_54;
		undefined4 uStack_50;
		undefined4 uStack_4c;
		undefined8 uStack_48;

		pRStackX_20 = controllerMap;
		if (DAT_183442c31 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_get_Current__);
			FUN_1802b54c0(&System_Collections_Generic_ICollection<ActionElementMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Controller_Element>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<ActionElementMap>_TypeInfo);
			FUN_1802b54c0();
			DAT_183442c31 = '\x01';
		}
		auStack_a8 = ZEXT816(0);
		uStack_88._0_4_ = 0;
		uStack_88._4_4_ = 0;
		if (controller != (Rewired_Controller_o *)0x0) {
			_auStack_98 = (System_Collections_Generic_KeyValuePair_TKey__TValue__Fields)auStack_a8;
			Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerMapByController(this,player,controllerMap);
			if (controllerMap == (Rewired_ControllerMap_o *)0x0) {
	LAB_1805f4120:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			pSVar6 = Rewired_ControllerMap__get_ElementMaps(controllerMap);
			pSStackX_18 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
			iVar14 = 0;
			while( true ) {
				iVar4 = Rewired_Controller__get_elementCount(controller);
				if (iVar4 <= iVar14) break;
				pSVar7 = Rewired_Controller__get_Elements(controller);
				if (pSVar7 == (System_Collections_Generic_IList_Controller_Element__o *)0x0) goto LAB_1805f4120;
				pRVar8 = (Rewired_Controller_Element_o *)FUN_180002370(0,System_Collections_Generic_IList<Controller_Element>_TypeInfo,pSVar7,iVar14);
				if (pRVar8 == (Rewired_Controller_Element_o *)0x0) goto LAB_1805f4120;
				pRVar9 = Rewired_Controller_Element__get_elementIdentifier(pRVar8);
				if (pRVar9 == (Rewired_ControllerElementIdentifier_o *)0x0) goto LAB_1805f4120;
				pSVar12 = pRVar9->_role;
				bVar2 = System_String__IsNullOrEmpty(pSVar12);
				if (!bVar2) {
					bVar2 = false;
					iVar13 = 0;
					if (pSVar6 == (System_Collections_Generic_IList_ActionElementMap__o *)0x0) goto LAB_1805f4120;
					while( true ) {
						iVar5 = FUN_180001de0(0,System_Collections_Generic_ICollection<ActionElementMap>_TypeInfo,pSVar6);
						if (iVar5 <= iVar13) break;
						lVar10 = FUN_180002370(0,System_Collections_Generic_IList<ActionElementMap>_TypeInfo,pSVar6,iVar13);
						if (lVar10 == 0) goto LAB_1805f4120;
						pRVar8 = (Rewired_Controller_Element_o *)(*(controller->klass->vtable)._6_GetElementById.methodPtr)();
						if (pRVar8 != (Rewired_Controller_Element_o *)0x0) {
							pRVar9 = Rewired_Controller_Element__get_elementIdentifier(pRVar8);
							if (pRVar9 == (Rewired_ControllerElementIdentifier_o *)0x0) goto LAB_1805f4120;
							bVar3 = System_String__op_Inequality(pRVar9->_role,pSVar12);
							if (!bVar3) {
								controller_00 = Rewired_ControllerMap__get_controller(controllerMap);
								elementMap = (Rewired_ActionElementMap_o *)FUN_180002370(0,System_Collections_Generic_IList<ActionElementMap>_TypeInfo,pSVar6,iVar13);
								bVar3 = Rewired_Data_UserDataStore_PlayerPrefs__AddControllerElementByRoleMapEntry(this,player,controller_00,elementMap,(System_Collections_Generic_Dictionary_string__UserDataStore_PlayerPrefs_ControllerElementByRoleMap__o **)&pSStackX_18);
								bVar2 = (bVar3 | bVar2) != 0;
								controllerMap = pRStackX_20;
							}
						}
						iVar13 = iVar13 + 1;
					}
					if (bVar2 == false) {
						if (pSStackX_18 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
							pSVar11 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_TypeInfo);
							System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(pSVar11,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>__ctor__);
							pSStackX_18 = pSVar11;
						}
						pSVar11 = pSStackX_18;
						__this_01 = (Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_o *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_TypeInfo);
						Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap___ctor(__this_01);
						if (__this_01 == (Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_o *)0x0) goto LAB_1805f4120;
						__this_01->role = pSVar12;
						thunk_FUN_180331db0(&__this_01->fields,pSVar12);
						if (pSVar11 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1805f4120;
						System_Collections_Generic_Dictionary<object,_object>__Add((System_Collections_Generic_Dictionary_object__object__o *)pSVar11,(Il2CppObject *)pSVar12,(Il2CppObject *)__this_01,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_Add__);
						controllerMap = pRStackX_20;
					}
				}
				iVar14 = iVar14 + 1;
			}
			if (pSStackX_18 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
				System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_68,(System_Collections_Generic_Dictionary_int__long__o *)pSStackX_18,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_GetEnumerator__);
				__this_00 = pRStackX_20;
				auStack_98._4_4_ = uStack_54;
				auStack_98._0_4_ = auStack_68._16_4_;
				uStack_90._0_4_ = uStack_50;
				uStack_90._4_4_ = uStack_4c;
				uStack_88._0_4_ = (int32_t)uStack_48;
				uStack_88._4_4_ = uStack_48._4_4_;
				while( true ) {
					bVar2 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_a8,(MethodInfo_10E5DB0 *)Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_MoveNext__);
					if (!bVar2) break;
					pIStack_78 = (Il2CppObject *)auStack_98;
					pIStack_70 = uStack_90;
					if (uStack_90 == (Il2CppObject *)0x0) {
	LAB_1805f4114:
						FUN_1802b5710();
						FUN_1802b1490();
						pcVar1 = (code *)swi(3);
						(*pcVar1)();
						return;
					}
					elementRole = uStack_90[1].klass;
					iVar4 = Rewired_ControllerMap__get_categoryId(__this_00);
					layoutId = Rewired_ControllerMap__get_layoutId(__this_00);
					pSVar12 = Rewired_Data_UserDataStore_PlayerPrefs__GetControllerElementByRoleMapPlayerPrefsKey(this,player,(System_String_o *)elementRole,iVar4,layoutId,0);
					if (pIStack_70 == (Il2CppObject *)0x0) {
						FUN_1802b5710();
						goto LAB_1805f4114;
					}
					value = Rewired_Utils_Libraries_TinyJson_JsonWriter__ToJson__ICF2(pIStack_70);
					UnityEngine_PlayerPrefs__SetString(pSVar12,value);
				}
				Mathk__Log__ICF1633((Il2CppObject *)auStack_a8,Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_Dispose__);
			}
		}
		return;
	}

	// RVA: 0x5ECCA0 Offset: 0x5EC0A0 VA: 0x1805ECCA0
	private bool AddControllerElementByRoleMapEntry(Player player, Controller controller, ActionElementMap elementMap, ref Dictionary<string, UserDataStore_PlayerPrefs.ControllerElementByRoleMap> maps)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_PlayerPrefs__AddControllerElementByRoleMapEntry(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, Rewired_Controller_o *controller, Rewired_ActionElementMap_o *elementMap, System_Collections_Generic_Dictionary_string__UserDataStore_PlayerPrefs_ControllerElementByRoleMap__o **maps, MethodInfo *method)
		int32_t *piVar1;
		FinaleEnemyInfo_o *pFVar2;
		uint uVar3;
		System_Collections_Generic_List_FinaleEnemyInfo__o *__this_00;
		FinaleEnemyInfo_array *pFVar4;
		code *pcVar5;
		MethodInfo *pMVar6;
		bool bVar7;
		undefined uVar8;
		Rewired_ControllerElementIdentifier_o *pRVar9;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_01;
		Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_o *pRVar10;
		Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_o *apRStackX_18 [2];
		FinaleEnemyInfo_o FStack_38;

		if (DAT_183442c32 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_TryGetValue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_TypeInfo);
			DAT_183442c32 = '\x01';
		}
		apRStackX_18[0] = (Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_o *)0x0;
		if ((elementMap != (Rewired_ActionElementMap_o *)0x0) && (controller != (Rewired_Controller_o *)0x0)) {
			pRVar9 = Rewired_Controller__GetElementIdentifierById(controller,elementMap->_elementIdentifierId);
			if ((pRVar9 == (Rewired_ControllerElementIdentifier_o *)0x0) || (bVar7 = System_String__IsNullOrEmpty(pRVar9->_role), bVar7)) {
				return false;
			}
			if (*maps == (System_Collections_Generic_Dictionary_string__UserDataStore_PlayerPrefs_ControllerElementByRoleMap__o *)0x0) {
				__this_01 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_TypeInfo);
				System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(__this_01,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>__ctor__);
				*maps = (System_Collections_Generic_Dictionary_string__UserDataStore_PlayerPrefs_ControllerElementByRoleMap__o *)__this_01;
				thunk_FUN_180331db0(maps,__this_01);
			}
			if ((System_Collections_Generic_Dictionary_object__object__o *)*maps != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				bVar7 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue((System_Collections_Generic_Dictionary_object__object__o *)*maps,(Il2CppObject *)pRVar9->_role,(Il2CppObject **)apRStackX_18,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_TryGetValue__);
				if (!bVar7) {
					pRVar10 = (Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_o *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_TypeInfo);
					Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap___ctor(pRVar10);
					apRStackX_18[0] = pRVar10;
					if (pRVar10 == (Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_o *)0x0) goto LAB_1805ecf20;
					pRVar10->role = pRVar9->_role;
					thunk_FUN_180331db0(&pRVar10->fields);
					if ((System_Collections_Generic_Dictionary_object__object__o *)*maps == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_1805ecf20;
					System_Collections_Generic_Dictionary<object,_object>__Add((System_Collections_Generic_Dictionary_object__object__o *)*maps,(Il2CppObject *)pRVar9->_role,(Il2CppObject *)apRStackX_18[0],(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_PlayerPrefs_ControllerElementByRoleMap>_Add__);
				}
				pRVar10 = apRStackX_18[0];
				if (apRStackX_18[0] != (Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_o *)0x0) {
					if (DAT_183442c47 == '\0') {
						FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry>_Add__);
						DAT_183442c47 = '\x01';
					}
					pMVar6 = Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry>_Add__;
					FStack_38.Radius = (float)elementMap->_elementType;
					__this_00 = (System_Collections_Generic_List_FinaleEnemyInfo__o *)pRVar10->data;
					FStack_38.Theta = (float)elementMap->_actionId;
					FStack_38.ThetaSpeed = (float)elementMap->_axisRange;
					bVar7 = elementMap->_invert;
					FStack_38.RotSpeed = (float)elementMap->_axisContribution;
					if (__this_00 != (System_Collections_Generic_List_FinaleEnemyInfo__o *)0x0) {
						piVar1 = &__this_00->_version;
						*piVar1 = *piVar1 + 1;
						pFVar4 = __this_00->_items;
						if (pFVar4 != (FinaleEnemyInfo_array *)0x0) {
							uVar3 = __this_00->_size;
							if (uVar3 < *(uint *)&pFVar4->max_length) {
								__this_00->_size = uVar3 + 1;
								FStack_38.LocalRot = (float)(uint)bVar7;
								if (*(uint *)&pFVar4->max_length <= uVar3) {
									FUN_1802b5700();
									pcVar5 = (code *)swi(3);
									uVar8 = (*pcVar5)();
									return (bool)uVar8;
								}
								pFVar2 = pFVar4->m_Items + (int)uVar3;
								pFVar2->Theta = FStack_38.Theta;
								pFVar2->Radius = FStack_38.Radius;
								pFVar2->ThetaSpeed = FStack_38.ThetaSpeed;
								pFVar2->LocalRot = FStack_38.LocalRot;
								pFVar4->m_Items[(int)uVar3].RotSpeed = FStack_38.RotSpeed;
							}
							else {
								FStack_38.LocalRot = (float)(uint)bVar7;
								System_Collections_Generic_List<FinaleEnemyInfo>__AddWithResize(__this_00,&FStack_38,(MethodInfo_139E840 *)pMVar6->klass->rgctx_data[0xe].method);
							}
							return true;
						}
					}
				}
			}
		}
	LAB_1805ecf20:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar8 = (*pcVar5)();
		return (bool)uVar8;
	}

	// RVA: 0x5F4C90 Offset: 0x5F4090 VA: 0x1805F4C90
	private void SaveInputBehaviors(Player player, PlayerSaveData playerSaveData)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveInputBehaviors(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, Rewired_PlayerSaveData_o *playerSaveData, MethodInfo *method)
		Rewired_InputBehavior_array *pRVar1;
		Rewired_InputBehavior_o *__this_00;
		code *pcVar2;
		System_String_o *key;
		System_String_o *value;
		uint uVar3;
		Rewired_InputBehavior_o **ppRVar4;

		if (player != (Rewired_Player_o *)0x0) {
			pRVar1 = playerSaveData->vOWcErjJaakWnfIpJMMqMNsUljiGB;
			uVar3 = 0;
			if (pRVar1 == (Rewired_InputBehavior_array *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			ppRVar4 = pRVar1->m_Items;
			for (; (int)uVar3 < *(int *)&pRVar1->max_length; uVar3 = uVar3 + 1) {
				if (*(uint *)&pRVar1->max_length <= uVar3) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				__this_00 = *ppRVar4;
				if (__this_00 != (Rewired_InputBehavior_o *)0x0) {
					key = Rewired_Data_UserDataStore_PlayerPrefs__GetInputBehaviorPlayerPrefsKey(this,player,__this_00->_id);
					value = Rewired_InputBehavior__ToXmlString(__this_00);
					UnityEngine_PlayerPrefs__SetString(key,value);
				}
				ppRVar4 = ppRVar4 + 1;
			}
		}
		return;
	}

	// RVA: 0x5F4A20 Offset: 0x5F3E20 VA: 0x1805F4A20
	private void SaveInputBehaviorNow(int playerId, int behaviorId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveInputBehaviorNow(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t playerId, int32_t behaviorId , MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;
		Rewired_ReInput_MappingHelper_o *__this_01;
		Rewired_InputBehavior_o *__this_02;
		System_String_o *key;
		System_String_o *value;

		if (DAT_183442c33 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c33 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			if (player != (Rewired_Player_o *)0x0) {
				__this_01 = Rewired_ReInput__get_mapping();
				if (__this_01 == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_1805f4b14;
				__this_02 = Rewired_ReInput_MappingHelper__GetInputBehavior(__this_01,playerId,behaviorId);
				if (__this_02 != (Rewired_InputBehavior_o *)0x0) {
					key = Rewired_Data_UserDataStore_PlayerPrefs__GetInputBehaviorPlayerPrefsKey(this,player,__this_02->_id);
					value = Rewired_InputBehavior__ToXmlString(__this_02);
					UnityEngine_PlayerPrefs__SetString(key,value);
					UnityEngine_PlayerPrefs__Save();
				}
			}
			return;
		}
	LAB_1805f4b14:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5F49D0 Offset: 0x5F3DD0 VA: 0x1805F49D0
	private void SaveInputBehaviorNow(Player player, InputBehavior inputBehavior)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__SaveInputBehaviorNow(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, Rewired_InputBehavior_o *inputBehavior, MethodInfo *method)
		System_String_o *key;
		System_String_o *value;

		if ((player != (Rewired_Player_o *)0x0) && (inputBehavior != (Rewired_InputBehavior_o *)0x0)) {
			key = Rewired_Data_UserDataStore_PlayerPrefs__GetInputBehaviorPlayerPrefsKey(this,player,inputBehavior->_id);
			value = Rewired_InputBehavior__ToXmlString(inputBehavior);
			UnityEngine_PlayerPrefs__SetString(key,value);
		}
		return;
	}

	// RVA: 0x5F3520 Offset: 0x5F2920 VA: 0x1805F3520
	private bool SaveControllerAssignments()
	{
		// Ghidra: bool Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerAssignments(Rewired_Data_UserDataStore_PlayerPrefs_o *this, MethodInfo *method)
		Rewired_Player_ControllerHelper_o *pRVar1;
		code *pcVar2;
		undefined4 uVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		bool bVar6;
		undefined uVar7;
		int32_t iVar8;
		Rewired_ReInput_PlayerHelper_o *pRVar9;
		Il2CppObject *msg;
		Il2CppClass *pIVar10;
		Il2CppObject *pIVar11;
		longlong lVar12;
		System_Collections_Generic_IList_Player__o *pSVar13;
		Rewired_Player_o *__this_00;
		longlong *plVar14;
		System_Collections_Generic_IList_Joystick__o *pSVar15;
		Rewired_Controller_o *__this_01;
		undefined4 *puVar16;
		System_String_o *key;
		System_String_o *value;
		undefined8 uVar17;
		uint uVar18;
		uint uVar19;
		undefined auStack_38 [16];

		if (DAT_183442c34 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Joystick>_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_JoystickInfo___TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_JoystickInfo_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_PlayerInfo_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c34 = '\x01';
		}
		pRVar9 = Rewired_ReInput__get_players();
		if (pRVar9 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805f3a5e;
		iVar8 = Rewired_ReInput_PlayerHelper__get_allPlayerCount(pRVar9);
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_TypeInfo);
		if (DAT_183442c45 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_PlayerInfo___TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_PlayerInfo_TypeInfo);
			DAT_183442c45 = '\x01';
		}
		Mathk__Log__ICF1633(msg);
		pIVar10 = (Il2CppClass *)FUN_1802b4870(Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_PlayerInfo___TypeInfo,iVar8);
		msg[1].klass = pIVar10;
		thunk_FUN_180331db0(msg + 1);
		for (uVar18 = 0; (int)uVar18 < iVar8; uVar18 = uVar18 + 1) {
			pIVar10 = msg[1].klass;
			pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_PlayerInfo_TypeInfo);
			Mathk__Log__ICF1633(pIVar11);
			if (pIVar10 == (Il2CppClass *)0x0) {
	LAB_1805f39e1:
				FUN_1802b5710();
				goto LAB_1805f39e6;
			}
			if (pIVar11 != (Il2CppObject *)0x0) {
				lVar12 = thunk_FUN_1802ef2d0(pIVar11,*(undefined8 *)((longlong)(pIVar10->_1).image + 0x40));
				if (lVar12 != 0) goto LAB_1805f367c;
				uVar17 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar17,0);
	LAB_1805f39dc:
				FUN_1802b5700();
				goto LAB_1805f39e1;
			}
	LAB_1805f367c:
			if (*(uint *)&(pIVar10->_1).namespaze <= uVar18) goto LAB_1805f39dc;
			(&(pIVar10->_1).byval_arg.data)[(int)uVar18] = pIVar11;
			thunk_FUN_180331db0(&(pIVar10->_1).byval_arg.data + (int)uVar18);
		}
		uVar18 = 0;
		while( true ) {
			pRVar9 = Rewired_ReInput__get_players();
			if (pRVar9 == (Rewired_ReInput_PlayerHelper_o *)0x0) break;
			iVar8 = Rewired_ReInput_PlayerHelper__get_allPlayerCount(pRVar9);
			if (iVar8 <= (int)uVar18) {
				if (DAT_183442c0c == '\0') {
					FUN_1802b54c0(&StringLiteral_18230/*"{0}_{1}"*/);
					FUN_1802b54c0(&StringLiteral_10932/*"ControllerAssignments"*/);
					DAT_183442c0c = '\x01';
				}
				key = System_String__Format("{0}_{1}",(Il2CppObject *)this->playerPrefsKeyPrefix,(Il2CppObject *)"ControllerAssignments");
				value = Rewired_Utils_Libraries_TinyJson_JsonWriter__ToJson__ICF2(msg);
				UnityEngine_PlayerPrefs__SetString(key,value);
				UnityEngine_PlayerPrefs__Save();
				return true;
			}
			pRVar9 = Rewired_ReInput__get_players();
			if (pRVar9 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805f3a54;
			pSVar13 = Rewired_ReInput_PlayerHelper__get_AllPlayers(pRVar9);
			if (pSVar13 == (System_Collections_Generic_IList_Player__o *)0x0) goto LAB_1805f3a4f;
			__this_00 = (Rewired_Player_o *)FUN_180002370(0,System_Collections_Generic_IList<Player>_TypeInfo,pSVar13);
			pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_PlayerInfo_TypeInfo);
			Mathk__Log__ICF1633(pIVar11);
			if (msg == (Il2CppObject *)0x0) goto LAB_1805f3a4a;
			pIVar10 = msg[1].klass;
			if (pIVar10 == (Il2CppClass *)0x0) goto LAB_1805f3a45;
			if (pIVar11 != (Il2CppObject *)0x0) {
				lVar12 = thunk_FUN_1802ef2d0(pIVar11,*(undefined8 *)((longlong)(pIVar10->_1).image + 0x40));
				if (lVar12 == 0) goto LAB_1805f39e6;
			}
			if (*(uint *)&(pIVar10->_1).namespaze <= uVar18) goto LAB_1805f39f5;
			(&(pIVar10->_1).byval_arg.data)[(int)uVar18] = pIVar11;
			thunk_FUN_180331db0(&(pIVar10->_1).byval_arg.data + (int)uVar18);
			if (__this_00 == (Rewired_Player_o *)0x0) goto LAB_1805f3a40;
			iVar8 = Rewired_Player__get_id(__this_00);
			if (pIVar11 == (Il2CppObject *)0x0) goto LAB_1805f3a3b;
			*(int32_t *)&pIVar11[1].klass = iVar8;
			pRVar1 = __this_00->controllers;
			if (pRVar1 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805f3a36;
			bVar6 = Rewired_Player_ControllerHelper__get_hasKeyboard(pRVar1);
			*(bool *)((longlong)&pIVar11[1].klass + 4) = bVar6;
			pRVar1 = __this_00->controllers;
			if (pRVar1 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805f3a31;
			bVar6 = Rewired_Player_ControllerHelper__get_hasMouse(pRVar1);
			*(bool *)((longlong)&pIVar11[1].klass + 5) = bVar6;
			pRVar1 = __this_00->controllers;
			if (pRVar1 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805f3a2c;
			iVar8 = Rewired_Player_ControllerHelper__get_joystickCount(pRVar1);
			plVar14 = (longlong *)FUN_1802b4870(Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_JoystickInfo___TypeInfo,iVar8);
			pIVar11[1].monitor = plVar14;
			thunk_FUN_180331db0(&pIVar11[1].monitor);
			uVar19 = 0;
			while( true ) {
				pRVar1 = __this_00->controllers;
				if (pRVar1 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805f3a27;
				iVar8 = Rewired_Player_ControllerHelper__get_joystickCount(pRVar1);
				if (iVar8 <= (int)uVar19) break;
				pRVar1 = __this_00->controllers;
				if (pRVar1 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805f3a22;
				pSVar15 = Rewired_Player_ControllerHelper__get_Joysticks(pRVar1);
				if (pSVar15 == (System_Collections_Generic_IList_Joystick__o *)0x0) goto LAB_1805f3a1d;
				__this_01 = (Rewired_Controller_o *)FUN_180002370(0,System_Collections_Generic_IList<Joystick>_TypeInfo,pSVar15,uVar19);
				pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_JoystickInfo_TypeInfo);
				Mathk__Log__ICF1633(pIVar11);
				if (__this_01 == (Rewired_Controller_o *)0x0) goto LAB_1805f3a18;
				puVar16 = (undefined4 *)(*(__this_01->klass->vtable)._4_unknown.methodPtr)(auStack_38,__this_01,(__this_01->klass->vtable)._4_unknown.method);
				uVar3 = puVar16[1];
				uVar4 = puVar16[2];
				uVar5 = puVar16[3];
				if (pIVar11 == (Il2CppObject *)0x0) goto LAB_1805f3a13;
				*(undefined4 *)&pIVar11[1].klass = *puVar16;
				*(undefined4 *)((longlong)&pIVar11[1].klass + 4) = uVar3;
				*(undefined4 *)&pIVar11[1].monitor = uVar4;
				*(undefined4 *)((longlong)&pIVar11[1].monitor + 4) = uVar5;
				*(int32_t *)&pIVar11[2].monitor = __this_01->id;
				pIVar10 = (Il2CppClass *)Rewired_Controller__get_hardwareIdentifier(__this_01);
				pIVar11[2].klass = pIVar10;
				thunk_FUN_180331db0(pIVar11 + 2,pIVar10);
				if (plVar14 == (longlong *)0x0) goto LAB_1805f3a0e;
				lVar12 = thunk_FUN_1802ef2d0(pIVar11,*(undefined8 *)(*plVar14 + 0x40));
				if (lVar12 == 0) goto LAB_1805f39fa;
				if (*(uint *)(plVar14 + 3) <= uVar19) goto LAB_1805f3a09;
				plVar14[(longlong)(int)uVar19 + 4] = (longlong)pIVar11;
				thunk_FUN_180331db0(plVar14 + (longlong)(int)uVar19 + 4);
				uVar19 = uVar19 + 1;
			}
			uVar18 = uVar18 + 1;
		}
		goto LAB_1805f3a59;
	LAB_1805f39e6:
		uVar17 = thunk_FUN_1802c9ca0();
		FUN_1802b56d0(uVar17,0);
	LAB_1805f39f5:
		FUN_1802b5700();
	LAB_1805f39fa:
		uVar17 = thunk_FUN_1802c9ca0();
		FUN_1802b56d0(uVar17,0);
	LAB_1805f3a09:
		FUN_1802b5700();
	LAB_1805f3a0e:
		FUN_1802b5710();
	LAB_1805f3a13:
		FUN_1802b5710();
	LAB_1805f3a18:
		FUN_1802b5710();
	LAB_1805f3a1d:
		FUN_1802b5710();
	LAB_1805f3a22:
		FUN_1802b5710();
	LAB_1805f3a27:
		FUN_1802b5710();
	LAB_1805f3a2c:
		FUN_1802b5710();
	LAB_1805f3a31:
		FUN_1802b5710();
	LAB_1805f3a36:
		FUN_1802b5710();
	LAB_1805f3a3b:
		FUN_1802b5710();
	LAB_1805f3a40:
		FUN_1802b5710();
	LAB_1805f3a45:
		FUN_1802b5710();
	LAB_1805f3a4a:
		FUN_1802b5710();
	LAB_1805f3a4f:
		FUN_1802b5710();
	LAB_1805f3a54:
		FUN_1802b5710();
	LAB_1805f3a59:
		FUN_1802b5710();
	LAB_1805f3a5e:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar7 = (*pcVar2)();
		return (bool)uVar7;
	}

	// RVA: 0x5EDDE0 Offset: 0x5ED1E0 VA: 0x1805EDDE0
	private bool ControllerAssignmentSaveDataExists()
	{
		// Ghidra: bool Rewired_Data_UserDataStore_PlayerPrefs__ControllerAssignmentSaveDataExists(Rewired_Data_UserDataStore_PlayerPrefs_o *this, MethodInfo *method)
		bool bVar1;
		System_String_o *pSVar2;

		if (DAT_183442c0c == '\0') {
			FUN_1802b54c0(&StringLiteral_18230/*"{0}_{1}"*/);
			FUN_1802b54c0(&StringLiteral_10932/*"ControllerAssignments"*/);
			DAT_183442c0c = '\x01';
		}
		pSVar2 = System_String__Format("{0}_{1}",(Il2CppObject *)this->playerPrefsKeyPrefix,(Il2CppObject *)"ControllerAssignments");
		bVar1 = UnityEngine_PlayerPrefs__HasKey(pSVar2);
		if (bVar1) {
			if (DAT_183442c0c == '\0') {
				FUN_1802b54c0(&StringLiteral_18230/*"{0}_{1}"*/);
				FUN_1802b54c0(&StringLiteral_10932/*"ControllerAssignments"*/);
				DAT_183442c0c = '\x01';
			}
			pSVar2 = System_String__Format("{0}_{1}",(Il2CppObject *)this->playerPrefsKeyPrefix,(Il2CppObject *)"ControllerAssignments");
			pSVar2 = UnityEngine_PlayerPrefs__GetString(pSVar2);
			bVar1 = System_String__IsNullOrEmpty(pSVar2);
			if (!bVar1) {
				return true;
			}
		}
		return false;
	}

	// RVA: 0x5EE550 Offset: 0x5ED950 VA: 0x1805EE550
	private string GetControllerMapPlayerPrefsKey(Player player, ControllerIdentifier controllerIdentifier, int categoryId, int layoutId, int ppKeyVersion)
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_PlayerPrefs__GetControllerMapPlayerPrefsKey(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, Rewired_ControllerIdentifier_o *controllerIdentifier, int32_t categoryId, int32_t layoutId, int32_t ppKeyVersion, MethodInfo *method)
		System_Text_StringBuilder_o *pSVar1;
		code *pcVar2;
		Rewired_ControllerIdentifier_Fields *pRVar3;
		System_String_o *pSVar4;
		undefined auStack_38 [28];
		undefined4 uStack_1c;
		int32_t iStack_18;
		undefined4 uStack_14;
		undefined4 uStack_10;
		undefined4 uStack_c;

		pSVar1 = this->_sb;
		if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__set_Length(pSVar1,0);
			pSVar1 = this->_sb;
			if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
				System_Text_StringBuilder__Append(pSVar1,this->playerPrefsKeyPrefix);
				pSVar1 = this->_sb;
				if (DAT_183442c35 == '\0') {
					FUN_1802b54c0(&StringLiteral_18615/*"|playerName="*/);
					DAT_183442c35 = '\x01';
				}
				if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
					System_Text_StringBuilder__Append(pSVar1,"|playerName=");
					if (player != (Rewired_Player_o *)0x0) {
						pSVar4 = Rewired_Player__get_name(player);
						System_Text_StringBuilder__Append(pSVar1,pSVar4);
						pSVar1 = this->_sb;
						if (DAT_183442c36 == '\0') {
							FUN_1802b54c0(&StringLiteral_18545/*"|dataType=ControllerMap"*/);
							DAT_183442c36 = '\x01';
						}
						if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
							System_Text_StringBuilder__Append(pSVar1,"|dataType=ControllerMap");
							auStack_38._0_4_ = controllerIdentifier->bLRVTeIGKwveFMgJTmbRjnJZikQhA;
							auStack_38._4_4_ = controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE;
							auStack_38._8_4_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._a;
							auStack_38._12_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._b;
							auStack_38._14_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._c;
							pRVar3 = &controllerIdentifier->fields;
							auStack_38[16] = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
							auStack_38[17] = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
							auStack_38[18] = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
							auStack_38[19] = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
							pRVar3 = &controllerIdentifier->fields;
							auStack_38[20] = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
							auStack_38[21] = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
							auStack_38[22] = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
							auStack_38[23] = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
							auStack_38._24_4_ = *(undefined4 *)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb;
							uStack_1c = *(undefined4 *)((longlong)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb + 4);
							iStack_18 = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._a;
							uStack_14._0_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._b;
							uStack_14._2_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._c;
							pRVar3 = &controllerIdentifier->fields;
							uStack_10._0_1_ = (pRVar3->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._d;
							uStack_10._1_1_ = (pRVar3->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._e;
							uStack_10._2_1_ = (pRVar3->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._f;
							uStack_10._3_1_ = (pRVar3->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._g;
							pRVar3 = &controllerIdentifier->fields;
							uStack_c._0_1_ = (pRVar3->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._h;
							uStack_c._1_1_ = (pRVar3->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._i;
							uStack_c._2_1_ = (pRVar3->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._j;
							uStack_c._3_1_ = (pRVar3->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._k;
							Rewired_Data_UserDataStore_PlayerPrefs__AppendControllerMapKeyCommonSuffix(pSVar1,player,(Rewired_ControllerIdentifier_o *)auStack_38,categoryId,layoutId,ppKeyVersion);
							pSVar1 = this->_sb;
							if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
								/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
								pSVar4 = (System_String_o *)pSVar1->ToString() /*virtual slot 3*/;
								return pSVar4;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar4 = (System_String_o *)(*pcVar2)();
		return pSVar4;
	}

	// RVA: 0x5EE040 Offset: 0x5ED440 VA: 0x1805EE040
	private string GetControllerElementByRoleMapPlayerPrefsKey(Player player, string elementRole, int categoryId, int layoutId, int ppKeyVersion)
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_PlayerPrefs__GetControllerElementByRoleMapPlayerPrefsKey(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, System_String_o *elementRole, int32_t categoryId, int32_t layoutId, int32_t ppKeyVersion, MethodInfo *method)
		System_Text_StringBuilder_o *pSVar1;
		code *pcVar2;
		System_String_o *pSVar3;

		pSVar1 = this->_sb;
		if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__set_Length(pSVar1,0);
			pSVar1 = this->_sb;
			if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
				System_Text_StringBuilder__Append(pSVar1,this->playerPrefsKeyPrefix);
				pSVar1 = this->_sb;
				if (DAT_183442c35 == '\0') {
					FUN_1802b54c0(&StringLiteral_18615/*"|playerName="*/);
					DAT_183442c35 = '\x01';
				}
				if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
					System_Text_StringBuilder__Append(pSVar1,"|playerName=");
					if (player != (Rewired_Player_o *)0x0) {
						pSVar3 = Rewired_Player__get_name(player);
						System_Text_StringBuilder__Append(pSVar1,pSVar3);
						pSVar1 = this->_sb;
						if (DAT_183442c39 == '\0') {
							FUN_1802b54c0(&StringLiteral_18622/*"|role="*/);
							FUN_1802b54c0(&StringLiteral_18608/*"|layoutId="*/);
							FUN_1802b54c0(&StringLiteral_18559/*"|dataType=ElementRoleMap"*/);
							FUN_1802b54c0(&StringLiteral_18510/*"|categoryId="*/);
							FUN_1802b54c0(&StringLiteral_18601/*"|kv="*/);
							DAT_183442c39 = '\x01';
						}
						if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
							System_Text_StringBuilder__Append(pSVar1,"|dataType=ElementRoleMap");
							System_Text_StringBuilder__Append(pSVar1,"|kv=");
							System_Text_StringBuilder__Append(pSVar1,ppKeyVersion);
							System_Text_StringBuilder__Append(pSVar1,"|categoryId=");
							System_Text_StringBuilder__Append(pSVar1,categoryId);
							System_Text_StringBuilder__Append(pSVar1,"|layoutId=");
							System_Text_StringBuilder__Append(pSVar1,layoutId);
							System_Text_StringBuilder__Append(pSVar1,"|role=");
							System_Text_StringBuilder__Append(pSVar1,elementRole);
							pSVar1 = this->_sb;
							if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
								/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
								pSVar3 = (System_String_o *)pSVar1->ToString() /*virtual slot 3*/;
								return pSVar3;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x5EEE70 Offset: 0x5EE270 VA: 0x1805EEE70
	private string GetJoystickCalibrationMapPlayerPrefsKey(Joystick joystick)
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_PlayerPrefs__GetJoystickCalibrationMapPlayerPrefsKey(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Joystick_o *joystick, MethodInfo *method)
		System_Text_StringBuilder_o *pSVar1;
		code *pcVar2;
		System_String_o *pSVar3;
		System_Guid_Fields *pSVar4;
		System_Guid_Fields SStack_48;
		System_Guid_o SStack_38;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		pSVar1 = this->_sb;
		if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__set_Length(pSVar1,0);
			pSVar1 = this->_sb;
			if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
				System_Text_StringBuilder__Append(pSVar1,this->playerPrefsKeyPrefix);
				pSVar1 = this->_sb;
				if (DAT_183442c3a == '\0') {
					FUN_1802b54c0(&Rewired_ControllerType_TypeInfo);
					FUN_1802b54c0(&StringLiteral_18538/*"|dataType=CalibrationMap"*/);
					FUN_1802b54c0(&StringLiteral_18580/*"|hardwareGuid="*/);
					FUN_1802b54c0(&StringLiteral_18524/*"|controllerType="*/);
					FUN_1802b54c0(&StringLiteral_18587/*"|hardwareIdentifier="*/);
					DAT_183442c3a = '\x01';
				}
				SStack_48 = (System_Guid_Fields)ZEXT816(0);
				if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
					System_Text_StringBuilder__Append(pSVar1,"|dataType=CalibrationMap");
					System_Text_StringBuilder__Append(pSVar1,"|controllerType=");
					if (joystick != (Rewired_Joystick_o *)0x0) {
						iStack_18 = Rewired_Controller__get_type((Rewired_Controller_o *)joystick);
						SStack_28.klass = (System_Enum_c *)Rewired_ControllerType_TypeInfo;
						SStack_28.monitor = (void *)0xffffffffffffffff;
						pSVar3 = System_Enum__ToString(&SStack_28);
						System_Text_StringBuilder__Append(pSVar1,pSVar3);
						System_Text_StringBuilder__Append(pSVar1,"|hardwareIdentifier=");
						pSVar3 = Rewired_Controller__get_hardwareIdentifier((Rewired_Controller_o *)joystick);
						System_Text_StringBuilder__Append(pSVar1,pSVar3);
						System_Text_StringBuilder__Append(pSVar1,"|hardwareGuid=");
						pSVar4 = &Rewired_Controller__get_hardwareTypeGuid(&SStack_38,(Rewired_Controller_o *)joystick)->fields;
						SStack_48 = *pSVar4;
						pSVar3 = System_Guid__ToString((System_Guid_o *)&SStack_48);
						System_Text_StringBuilder__Append(pSVar1,pSVar3);
						pSVar1 = this->_sb;
						if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
							/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
							pSVar3 = (System_String_o *)pSVar1->ToString() /*virtual slot 3*/;
							return pSVar3;
						}
						goto LAB_1805ef01a;
					}
				}
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				pSVar3 = (System_String_o *)(*pcVar2)();
				return pSVar3;
			}
		}
	LAB_1805ef01a:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x5EE220 Offset: 0x5ED620 VA: 0x1805EE220
	private string GetControllerMapKnownActionIdsPlayerPrefsKey(Player player, ControllerIdentifier controllerIdentifier, int categoryId, int layoutId, int ppKeyVersion)
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_PlayerPrefs__GetControllerMapKnownActionIdsPlayerPrefsKey(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, Rewired_ControllerIdentifier_o *controllerIdentifier, int32_t categoryId, int32_t layoutId, int32_t ppKeyVersion, MethodInfo *method)
		System_Text_StringBuilder_o *pSVar1;
		code *pcVar2;
		Rewired_ControllerIdentifier_Fields *pRVar3;
		System_String_o *pSVar4;
		undefined auStack_38 [28];
		undefined4 uStack_1c;
		int32_t iStack_18;
		undefined4 uStack_14;
		undefined4 uStack_10;
		undefined4 uStack_c;

		pSVar1 = this->_sb;
		if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__set_Length(pSVar1,0);
			pSVar1 = this->_sb;
			if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
				System_Text_StringBuilder__Append(pSVar1,this->playerPrefsKeyPrefix);
				pSVar1 = this->_sb;
				if (DAT_183442c35 == '\0') {
					FUN_1802b54c0(&StringLiteral_18615/*"|playerName="*/);
					DAT_183442c35 = '\x01';
				}
				if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
					System_Text_StringBuilder__Append(pSVar1,"|playerName=");
					if (player != (Rewired_Player_o *)0x0) {
						pSVar4 = Rewired_Player__get_name(player);
						System_Text_StringBuilder__Append(pSVar1,pSVar4);
						pSVar1 = this->_sb;
						if (DAT_183442c37 == '\0') {
							FUN_1802b54c0(&StringLiteral_18552/*"|dataType=ControllerMap_KnownActionIds"*/);
							DAT_183442c37 = '\x01';
						}
						if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
							System_Text_StringBuilder__Append(pSVar1,"|dataType=ControllerMap_KnownActionIds");
							auStack_38._0_4_ = controllerIdentifier->bLRVTeIGKwveFMgJTmbRjnJZikQhA;
							auStack_38._4_4_ = controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE;
							auStack_38._8_4_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._a;
							auStack_38._12_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._b;
							auStack_38._14_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._c;
							pRVar3 = &controllerIdentifier->fields;
							auStack_38[16] = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
							auStack_38[17] = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
							auStack_38[18] = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
							auStack_38[19] = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
							pRVar3 = &controllerIdentifier->fields;
							auStack_38[20] = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
							auStack_38[21] = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
							auStack_38[22] = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
							auStack_38[23] = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
							auStack_38._24_4_ = *(undefined4 *)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb;
							uStack_1c = *(undefined4 *)((longlong)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb + 4);
							iStack_18 = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._a;
							uStack_14._0_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._b;
							uStack_14._2_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._c;
							pRVar3 = &controllerIdentifier->fields;
							uStack_10._0_1_ = (pRVar3->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._d;
							uStack_10._1_1_ = (pRVar3->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._e;
							uStack_10._2_1_ = (pRVar3->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._f;
							uStack_10._3_1_ = (pRVar3->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._g;
							pRVar3 = &controllerIdentifier->fields;
							uStack_c._0_1_ = (pRVar3->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._h;
							uStack_c._1_1_ = (pRVar3->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._i;
							uStack_c._2_1_ = (pRVar3->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._j;
							uStack_c._3_1_ = (pRVar3->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._k;
							Rewired_Data_UserDataStore_PlayerPrefs__AppendControllerMapKeyCommonSuffix(pSVar1,player,(Rewired_ControllerIdentifier_o *)auStack_38,categoryId,layoutId,ppKeyVersion);
							pSVar1 = this->_sb;
							if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
								/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
								pSVar4 = (System_String_o *)pSVar1->ToString() /*virtual slot 3*/;
								return pSVar4;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar4 = (System_String_o *)(*pcVar2)();
		return pSVar4;
	}

	// RVA: 0x5EECD0 Offset: 0x5EE0D0 VA: 0x1805EECD0
	private string GetInputBehaviorPlayerPrefsKey(Player player, int inputBehaviorId)
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_PlayerPrefs__GetInputBehaviorPlayerPrefsKey(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, int32_t inputBehaviorId, MethodInfo *method)
		System_Text_StringBuilder_o *pSVar1;
		code *pcVar2;
		System_String_o *pSVar3;

		pSVar1 = this->_sb;
		if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__set_Length(pSVar1,0);
			pSVar1 = this->_sb;
			if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
				System_Text_StringBuilder__Append(pSVar1,this->playerPrefsKeyPrefix);
				pSVar1 = this->_sb;
				if (DAT_183442c35 == '\0') {
					FUN_1802b54c0(&StringLiteral_18615/*"|playerName="*/);
					DAT_183442c35 = '\x01';
				}
				if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
					System_Text_StringBuilder__Append(pSVar1,"|playerName=");
					if (player != (Rewired_Player_o *)0x0) {
						pSVar3 = Rewired_Player__get_name(player);
						System_Text_StringBuilder__Append(pSVar1,pSVar3);
						pSVar1 = this->_sb;
						if (DAT_183442c3b == '\0') {
							FUN_1802b54c0(&StringLiteral_18566/*"|dataType=InputBehavior"*/);
							FUN_1802b54c0(&StringLiteral_18594/*"|id="*/);
							DAT_183442c3b = '\x01';
						}
						if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
							System_Text_StringBuilder__Append(pSVar1,"|dataType=InputBehavior");
							System_Text_StringBuilder__Append(pSVar1,"|id=");
							System_Text_StringBuilder__Append(pSVar1,inputBehaviorId);
							pSVar1 = this->_sb;
							if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
								/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
								pSVar3 = (System_String_o *)pSVar1->ToString() /*virtual slot 3*/;
								return pSVar3;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x5ED4E0 Offset: 0x5EC8E0 VA: 0x1805ED4E0
	private static void AppendBaseKey(StringBuilder sb, string playerPrefsKeyPrefix)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__AppendBaseKey(System_Text_StringBuilder_o *sb, System_String_o *playerPrefsKeyPrefix, MethodInfo *method)
		code *pcVar1;

		if (sb != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__Append(sb,playerPrefsKeyPrefix);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5EDD70 Offset: 0x5ED170 VA: 0x1805EDD70
	private static void AppendPlayerKey(StringBuilder sb, Player player)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__AppendPlayerKey(System_Text_StringBuilder_o *sb, Rewired_Player_o *player, MethodInfo *method)
		code *pcVar1;
		System_String_o *value;

		if (DAT_183442c35 == '\0') {
			FUN_1802b54c0(&StringLiteral_18615/*"|playerName="*/);
			DAT_183442c35 = '\x01';
		}
		if (sb != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__Append(sb,"|playerName=");
			if (player != (Rewired_Player_o *)0x0) {
				value = Rewired_Player__get_name(player);
				System_Text_StringBuilder__Append(sb,value);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5EDA10 Offset: 0x5ECE10 VA: 0x1805EDA10
	private static void AppendControllerMapKey(StringBuilder sb, Player player, ControllerIdentifier controllerIdentifier, int categoryId, int layoutId, int ppKeyVersion)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__AppendControllerMapKey(System_Text_StringBuilder_o *sb, Rewired_Player_o *player, Rewired_ControllerIdentifier_o *controllerIdentifier, int32_t categoryId, int32_t layoutId, int32_t ppKeyVersion, MethodInfo *method)
		code *pcVar1;
		Rewired_ControllerIdentifier_Fields *pRVar2;
		undefined auStack_38 [28];
		undefined4 uStack_1c;
		int32_t iStack_18;
		undefined4 uStack_14;
		undefined4 uStack_10;
		undefined4 uStack_c;

		if (DAT_183442c36 == '\0') {
			FUN_1802b54c0(&StringLiteral_18545/*"|dataType=ControllerMap"*/);
			DAT_183442c36 = '\x01';
		}
		if (sb != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__Append(sb,"|dataType=ControllerMap");
			auStack_38._0_4_ = controllerIdentifier->bLRVTeIGKwveFMgJTmbRjnJZikQhA;
			auStack_38._4_4_ = controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE;
			auStack_38._8_4_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._a;
			auStack_38._12_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._b;
			auStack_38._14_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._c;
			pRVar2 = &controllerIdentifier->fields;
			auStack_38[16] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
			auStack_38[17] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
			auStack_38[18] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
			auStack_38[19] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
			pRVar2 = &controllerIdentifier->fields;
			auStack_38[20] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
			auStack_38[21] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
			auStack_38[22] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
			auStack_38[23] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
			auStack_38._24_4_ = *(undefined4 *)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb;
			uStack_1c = *(undefined4 *)((longlong)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb + 4);
			iStack_18 = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._a;
			uStack_14._0_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._b;
			uStack_14._2_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._c;
			pRVar2 = &controllerIdentifier->fields;
			uStack_10._0_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._d;
			uStack_10._1_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._e;
			uStack_10._2_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._f;
			uStack_10._3_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._g;
			pRVar2 = &controllerIdentifier->fields;
			uStack_c._0_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._h;
			uStack_c._1_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._i;
			uStack_c._2_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._j;
			uStack_c._3_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._k;
			Rewired_Data_UserDataStore_PlayerPrefs__AppendControllerMapKeyCommonSuffix(sb,player,(Rewired_ControllerIdentifier_o *)auStack_38,categoryId,layoutId,ppKeyVersion);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5EDAD0 Offset: 0x5ECED0 VA: 0x1805EDAD0
	private static void AppendControllerMapKnownActionIdsKey(StringBuilder sb, Player player, ControllerIdentifier controllerIdentifier, int categoryId, int layoutId, int ppKeyVersion)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__AppendControllerMapKnownActionIdsKey(System_Text_StringBuilder_o *sb, Rewired_Player_o *player, Rewired_ControllerIdentifier_o *controllerIdentifier, int32_t categoryId, int32_t layoutId, int32_t ppKeyVersion, MethodInfo *method)
		code *pcVar1;
		Rewired_ControllerIdentifier_Fields *pRVar2;
		undefined auStack_38 [28];
		undefined4 uStack_1c;
		int32_t iStack_18;
		undefined4 uStack_14;
		undefined4 uStack_10;
		undefined4 uStack_c;

		if (DAT_183442c37 == '\0') {
			FUN_1802b54c0(&StringLiteral_18552/*"|dataType=ControllerMap_KnownActionIds"*/);
			DAT_183442c37 = '\x01';
		}
		if (sb != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__Append(sb,"|dataType=ControllerMap_KnownActionIds");
			auStack_38._0_4_ = controllerIdentifier->bLRVTeIGKwveFMgJTmbRjnJZikQhA;
			auStack_38._4_4_ = controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE;
			auStack_38._8_4_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._a;
			auStack_38._12_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._b;
			auStack_38._14_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._c;
			pRVar2 = &controllerIdentifier->fields;
			auStack_38[16] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
			auStack_38[17] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
			auStack_38[18] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
			auStack_38[19] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
			pRVar2 = &controllerIdentifier->fields;
			auStack_38[20] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
			auStack_38[21] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
			auStack_38[22] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
			auStack_38[23] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
			auStack_38._24_4_ = *(undefined4 *)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb;
			uStack_1c = *(undefined4 *)((longlong)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb + 4);
			iStack_18 = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._a;
			uStack_14._0_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._b;
			uStack_14._2_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._c;
			pRVar2 = &controllerIdentifier->fields;
			uStack_10._0_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._d;
			uStack_10._1_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._e;
			uStack_10._2_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._f;
			uStack_10._3_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._g;
			pRVar2 = &controllerIdentifier->fields;
			uStack_c._0_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._h;
			uStack_c._1_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._i;
			uStack_c._2_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._j;
			uStack_c._3_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._k;
			Rewired_Data_UserDataStore_PlayerPrefs__AppendControllerMapKeyCommonSuffix(sb,player,(Rewired_ControllerIdentifier_o *)auStack_38,categoryId,layoutId,ppKeyVersion);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5ED620 Offset: 0x5ECA20 VA: 0x1805ED620
	private static void AppendControllerMapKeyCommonSuffix(StringBuilder sb, Player player, ControllerIdentifier controllerIdentifier, int categoryId, int layoutId, int ppKeyVersion)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__AppendControllerMapKeyCommonSuffix(System_Text_StringBuilder_o *sb, Rewired_Player_o *player, Rewired_ControllerIdentifier_o *controllerIdentifier, int32_t categoryId, int32_t layoutId, int32_t ppKeyVersion, MethodInfo *method)
		int iVar1;
		System_Guid_StaticFields *pSVar2;
		code *pcVar3;
		Rewired_ControllerIdentifier_Fields *pRVar4;
		bool bVar5;
		int32_t value;
		System_Type_o *pSVar6;
		System_String_o *pSVar7;
		Il2CppObject *pIVar8;
		System_RuntimeTypeHandle_o handle;
		int32_t iStack_68;
		undefined4 uStack_64;
		undefined4 uStack_60;
		undefined4 uStack_5c;
		FMOD_GUID_o FStack_58;
		undefined auStack_48 [16];
		int iStack_38;
		undefined4 uStack_34;
		undefined4 uStack_30;
		undefined4 uStack_2c;
		int32_t iStack_28;
		undefined4 uStack_24;
		undefined4 uStack_20;
		undefined4 uStack_1c;

		if (DAT_183442c38 == '\0') {
			FUN_1802b54c0(&System_Guid_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18573/*"|duplicate="*/);
			FUN_1802b54c0(&StringLiteral_18580/*"|hardwareGuid="*/);
			FUN_1802b54c0(&StringLiteral_18608/*"|layoutId="*/);
			FUN_1802b54c0(&StringLiteral_18517/*"|controllerMapType="*/);
			FUN_1802b54c0(&StringLiteral_18510/*"|categoryId="*/);
			FUN_1802b54c0(&StringLiteral_18601/*"|kv="*/);
			FUN_1802b54c0(&StringLiteral_18587/*"|hardwareIdentifier="*/);
			DAT_183442c38 = '\x01';
		}
		if (sb != (System_Text_StringBuilder_o *)0x0) {
			if (1 < ppKeyVersion) {
				System_Text_StringBuilder__Append(sb,"|kv=");
				System_Text_StringBuilder__Append(sb,ppKeyVersion);
			}
			System_Text_StringBuilder__Append(sb,"|controllerMapType=");
			iVar1 = controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE;
			if (DAT_183442c43 == '\0') {
				FUN_1802b54c0(&Rewired_ControllerType_TypeInfo);
				FUN_1802b54c0(&Rewired_CustomControllerMap_var);
				FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
				FUN_1802b54c0(&Rewired_JoystickMap_var);
				FUN_1802b54c0(&Rewired_KeyboardMap_var);
				FUN_1802b54c0(&Rewired_MouseMap_var);
				FUN_1802b54c0(&StringLiteral_8005/*"Rewired: Unknown ControllerType "*/);
				DAT_183442c43 = '\x01';
			}
			handle.value = (System_RuntimeTypeHandle_Fields)(System_RuntimeTypeHandle_Fields)Rewired_KeyboardMap_var;
			if ((((iVar1 == 0) || (handle.value = (System_RuntimeTypeHandle_Fields)(System_RuntimeTypeHandle_Fields)Rewired_MouseMap_var, iVar1 == 1)) || (handle.value = (System_RuntimeTypeHandle_Fields)(System_RuntimeTypeHandle_Fields)Rewired_JoystickMap_var, iVar1 == 2)) || (handle.value = (System_RuntimeTypeHandle_Fields)(System_RuntimeTypeHandle_Fields)Rewired_CustomControllerMap_var, iVar1 == 0x14)) {
				if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
					il2cpp_runtime_class_init();
				}
				pSVar6 = System_Type__GetTypeFromHandle(handle);
				if (pSVar6 != (System_Type_o *)0x0) {
					pSVar7 = (System_String_o *)pSVar6->unknown() /*virtual slot 8*/;
					System_Text_StringBuilder__Append(sb,pSVar7);
					System_Text_StringBuilder__Append(sb,"|categoryId=");
					System_Text_StringBuilder__Append(sb,categoryId);
					System_Text_StringBuilder__Append(sb,"|layoutId=");
					System_Text_StringBuilder__Append(sb,layoutId);
					if (ppKeyVersion < 2) {
						System_Text_StringBuilder__Append(sb,"|hardwareIdentifier=");
						System_Text_StringBuilder__Append(sb,controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb);
						if (controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE != 2) {
							return;
						}
						System_Text_StringBuilder__Append(sb,"|hardwareGuid=");
						iStack_68 = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._a;
						uStack_64._0_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._b;
						uStack_64._2_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._c;
						pRVar4 = &controllerIdentifier->fields;
						uStack_60._0_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
						uStack_60._1_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
						uStack_60._2_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
						uStack_60._3_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
						pRVar4 = &controllerIdentifier->fields;
						uStack_5c._0_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
						uStack_5c._1_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
						uStack_5c._2_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
						uStack_5c._3_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
						pIVar8 = (Il2CppObject *)il2cpp_value_box(System_Guid_TypeInfo,&iStack_68);
						System_Text_StringBuilder__Append(sb,pIVar8);
						if (ppKeyVersion < 1) {
							return;
						}
					}
					else {
						System_Text_StringBuilder__Append(sb,"|hardwareGuid=");
						iStack_68 = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._a;
						uStack_64._0_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._b;
						uStack_64._2_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._c;
						pRVar4 = &controllerIdentifier->fields;
						uStack_60._0_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
						uStack_60._1_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
						uStack_60._2_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
						uStack_60._3_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
						pRVar4 = &controllerIdentifier->fields;
						uStack_5c._0_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
						uStack_5c._1_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
						uStack_5c._2_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
						uStack_5c._3_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
						pIVar8 = (Il2CppObject *)il2cpp_value_box(System_Guid_TypeInfo,&iStack_68);
						System_Text_StringBuilder__Append(sb,pIVar8);
						auStack_48._0_8_ = *(undefined8 *)&controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex.fields;
						auStack_48._8_8_ = *(undefined8 *)&controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._d;
						pSVar2 = System_Guid_TypeInfo->static_fields;
						FStack_58.Data1 = (pSVar2->Empty)._a;
						FStack_58.Data2._0_2_ = (pSVar2->Empty)._b;
						FStack_58.Data2._2_2_ = (pSVar2->Empty)._c;
						FStack_58.Data3._0_1_ = (pSVar2->Empty)._d;
						FStack_58.Data3._1_1_ = (pSVar2->Empty)._e;
						FStack_58.Data3._2_1_ = (pSVar2->Empty)._f;
						FStack_58.Data3._3_1_ = (pSVar2->Empty)._g;
						FStack_58.Data4._0_1_ = (pSVar2->Empty)._h;
						FStack_58.Data4._1_1_ = (pSVar2->Empty)._i;
						FStack_58.Data4._2_1_ = (pSVar2->Empty)._j;
						FStack_58.Data4._3_1_ = (pSVar2->Empty)._k;
						bVar5 = FMOD_GUID__Equals__ICF6((FMOD_GUID_o *)auStack_48,&FStack_58);
						if (bVar5) {
							System_Text_StringBuilder__Append(sb,"|hardwareIdentifier=");
							System_Text_StringBuilder__Append(sb,controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb);
						}
						if (controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE != 2) {
							return;
						}
					}
					System_Text_StringBuilder__Append(sb,"|duplicate=");
					auStack_48._0_8_ = *(undefined8 *)&controllerIdentifier->fields;
					auStack_48._8_8_ = *(undefined8 *)&controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex.fields;
					pRVar4 = &controllerIdentifier->fields;
					iStack_38._0_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
					iStack_38._1_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
					iStack_38._2_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
					iStack_38._3_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
					pRVar4 = &controllerIdentifier->fields;
					uStack_34._0_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
					uStack_34._1_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
					uStack_34._2_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
					uStack_34._3_1_ = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
					uStack_30 = *(undefined4 *)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb;
					uStack_2c = *(undefined4 *)((longlong)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb + 4);
					iStack_28 = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._a;
					uStack_24._0_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._b;
					uStack_24._2_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._c;
					pRVar4 = &controllerIdentifier->fields;
					uStack_20._0_1_ = (pRVar4->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._d;
					uStack_20._1_1_ = (pRVar4->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._e;
					uStack_20._2_1_ = (pRVar4->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._f;
					uStack_20._3_1_ = (pRVar4->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._g;
					pRVar4 = &controllerIdentifier->fields;
					uStack_1c._0_1_ = (pRVar4->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._h;
					uStack_1c._1_1_ = (pRVar4->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._i;
					uStack_1c._2_1_ = (pRVar4->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._j;
					uStack_1c._3_1_ = (pRVar4->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._k;
					value = Rewired_Data_UserDataStore_PlayerPrefs__GetDuplicateIndex(player,(Rewired_ControllerIdentifier_o *)auStack_48);
					System_Text_StringBuilder__Append(sb,value);
					return;
				}
			}
			else {
				auStack_48._0_8_ = Rewired_ControllerType_TypeInfo;
				auStack_48._8_8_ = (void *)0xffffffffffffffff;
				iStack_38 = iVar1;
				pSVar7 = System_Enum__ToString((System_Enum_o *)auStack_48);
				pSVar7 = System_String__Concat("Rewired: Unknown ControllerType ",pSVar7);
				UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7);
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5ED500 Offset: 0x5EC900 VA: 0x1805ED500
	private static void AppendControllerElementByRoleMapKey(StringBuilder sb, string elementRole, int categoryId, int layoutId, int ppKeyVersion)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__AppendControllerElementByRoleMapKey(System_Text_StringBuilder_o *sb, System_String_o *elementRole, int32_t categoryId, int32_t layoutId, int32_t ppKeyVersion, MethodInfo *method)
		code *pcVar1;

		if (DAT_183442c39 == '\0') {
			FUN_1802b54c0(&StringLiteral_18622/*"|role="*/);
			FUN_1802b54c0(&StringLiteral_18608/*"|layoutId="*/);
			FUN_1802b54c0(&StringLiteral_18559/*"|dataType=ElementRoleMap"*/);
			FUN_1802b54c0(&StringLiteral_18510/*"|categoryId="*/);
			FUN_1802b54c0(&StringLiteral_18601/*"|kv="*/);
			DAT_183442c39 = '\x01';
		}
		if (sb != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__Append(sb,"|dataType=ElementRoleMap");
			System_Text_StringBuilder__Append(sb,"|kv=");
			System_Text_StringBuilder__Append(sb,ppKeyVersion);
			System_Text_StringBuilder__Append(sb,"|categoryId=");
			System_Text_StringBuilder__Append(sb,categoryId);
			System_Text_StringBuilder__Append(sb,"|layoutId=");
			System_Text_StringBuilder__Append(sb,layoutId);
			System_Text_StringBuilder__Append(sb,"|role=");
			System_Text_StringBuilder__Append(sb,elementRole);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5EDC10 Offset: 0x5ED010 VA: 0x1805EDC10
	private static void AppendJoystickCalibrationMapKey(StringBuilder sb, Joystick joystick)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__AppendJoystickCalibrationMapKey(System_Text_StringBuilder_o *sb, Rewired_Joystick_o *joystick, MethodInfo *method)
		code *pcVar1;
		System_String_o *pSVar2;
		System_Guid_Fields *pSVar3;
		System_Guid_Fields SStack_48;
		System_Guid_o SStack_38;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_183442c3a == '\0') {
			FUN_1802b54c0(&Rewired_ControllerType_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18538/*"|dataType=CalibrationMap"*/);
			FUN_1802b54c0(&StringLiteral_18580/*"|hardwareGuid="*/);
			FUN_1802b54c0(&StringLiteral_18524/*"|controllerType="*/);
			FUN_1802b54c0(&StringLiteral_18587/*"|hardwareIdentifier="*/);
			DAT_183442c3a = '\x01';
		}
		SStack_48 = (System_Guid_Fields)ZEXT816(0);
		if (sb != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__Append(sb,"|dataType=CalibrationMap");
			System_Text_StringBuilder__Append(sb,"|controllerType=");
			if (joystick != (Rewired_Joystick_o *)0x0) {
				iStack_18 = Rewired_Controller__get_type((Rewired_Controller_o *)joystick);
				SStack_28.klass = (System_Enum_c *)Rewired_ControllerType_TypeInfo;
				SStack_28.monitor = (void *)0xffffffffffffffff;
				pSVar2 = System_Enum__ToString(&SStack_28);
				System_Text_StringBuilder__Append(sb,pSVar2);
				System_Text_StringBuilder__Append(sb,"|hardwareIdentifier=");
				pSVar2 = Rewired_Controller__get_hardwareIdentifier((Rewired_Controller_o *)joystick);
				System_Text_StringBuilder__Append(sb,pSVar2);
				System_Text_StringBuilder__Append(sb,"|hardwareGuid=");
				pSVar3 = &Rewired_Controller__get_hardwareTypeGuid(&SStack_38,(Rewired_Controller_o *)joystick)->fields;
				SStack_48 = *pSVar3;
				pSVar2 = System_Guid__ToString((System_Guid_o *)&SStack_48);
				System_Text_StringBuilder__Append(sb,pSVar2);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5EDB90 Offset: 0x5ECF90 VA: 0x1805EDB90
	private static void AppendInputBehaviorKey(StringBuilder sb, int inputBehaviorId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__AppendInputBehaviorKey(System_Text_StringBuilder_o *sb, int32_t inputBehaviorId, MethodInfo *method)
		code *pcVar1;

		if (DAT_183442c3b == '\0') {
			FUN_1802b54c0(&StringLiteral_18566/*"|dataType=InputBehavior"*/);
			FUN_1802b54c0(&StringLiteral_18594/*"|id="*/);
			DAT_183442c3b = '\x01';
		}
		if (sb != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__Append(sb,"|dataType=InputBehavior");
			System_Text_StringBuilder__Append(sb,"|id=");
			System_Text_StringBuilder__Append(sb,inputBehaviorId);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5EE800 Offset: 0x5EDC00 VA: 0x1805EE800
	private string GetControllerMapXml(Player player, ControllerIdentifier controllerIdentifier, int categoryId, int layoutId)
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_PlayerPrefs__GetControllerMapXml(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, Rewired_ControllerIdentifier_o *controllerIdentifier, int32_t categoryId, int32_t layoutId, MethodInfo *method)
		Rewired_ControllerIdentifier_Fields *pRVar1;
		bool bVar2;
		System_String_o *pSVar3;
		int ppKeyVersion;
		undefined auStack_58 [28];
		undefined4 uStack_3c;
		int32_t iStack_38;
		undefined4 uStack_34;
		undefined4 uStack_30;
		undefined4 uStack_2c;

		ppKeyVersion = 2;
		do {
			auStack_58._0_4_ = controllerIdentifier->bLRVTeIGKwveFMgJTmbRjnJZikQhA;
			auStack_58._4_4_ = controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE;
			auStack_58._8_4_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._a;
			auStack_58._12_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._b;
			auStack_58._14_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._c;
			pRVar1 = &controllerIdentifier->fields;
			auStack_58[16] = (pRVar1->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
			auStack_58[17] = (pRVar1->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
			auStack_58[18] = (pRVar1->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
			auStack_58[19] = (pRVar1->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
			pRVar1 = &controllerIdentifier->fields;
			auStack_58[20] = (pRVar1->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
			auStack_58[21] = (pRVar1->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
			auStack_58[22] = (pRVar1->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
			auStack_58[23] = (pRVar1->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
			auStack_58._24_4_ = *(undefined4 *)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb;
			uStack_3c = *(undefined4 *)((longlong)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb + 4);
			iStack_38 = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._a;
			uStack_34._0_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._b;
			uStack_34._2_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._c;
			pRVar1 = &controllerIdentifier->fields;
			uStack_30._0_1_ = (pRVar1->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._d;
			uStack_30._1_1_ = (pRVar1->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._e;
			uStack_30._2_1_ = (pRVar1->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._f;
			uStack_30._3_1_ = (pRVar1->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._g;
			pRVar1 = &controllerIdentifier->fields;
			uStack_2c._0_1_ = (pRVar1->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._h;
			uStack_2c._1_1_ = (pRVar1->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._i;
			uStack_2c._2_1_ = (pRVar1->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._j;
			uStack_2c._3_1_ = (pRVar1->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._k;
			pSVar3 = Rewired_Data_UserDataStore_PlayerPrefs__GetControllerMapPlayerPrefsKey(this,player,(Rewired_ControllerIdentifier_o *)auStack_58,categoryId,layoutId,ppKeyVersion);
			bVar2 = UnityEngine_PlayerPrefs__HasKey(pSVar3);
			if (bVar2) {
				pSVar3 = UnityEngine_PlayerPrefs__GetString(pSVar3);
				return pSVar3;
			}
			ppKeyVersion = ppKeyVersion + -1;
		} while (-1 < ppKeyVersion);
		return (System_String_o *)0x0;
	}

	// RVA: 0x5EE3A0 Offset: 0x5ED7A0 VA: 0x1805EE3A0
	private List<int> GetControllerMapKnownActionIds(Player player, ControllerIdentifier controllerIdentifier, int categoryId, int layoutId)
	{
		// Ghidra: System_Collections_Generic_List_int__o * Rewired_Data_UserDataStore_PlayerPrefs__GetControllerMapKnownActionIds(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, Rewired_ControllerIdentifier_o *controllerIdentifier, int32_t categoryId, int32_t layoutId, MethodInfo *method)
		code *pcVar1;
		Rewired_ControllerIdentifier_Fields *pRVar2;
		bool bVar3;
		System_Collections_Generic_List_int__o *pSVar4;
		System_String_o *pSVar5;
		System_String_array *pSVar6;
		uint uVar7;
		int ppKeyVersion;
		System_String_o **ppSVar8;
		int32_t aiStack_68 [4];
		undefined auStack_58 [28];
		undefined4 uStack_3c;
		int32_t iStack_38;
		undefined4 uStack_34;
		undefined4 uStack_30;
		undefined4 uStack_2c;

		if (DAT_183442c3c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
			DAT_183442c3c = '\x01';
		}
		uVar7 = 0;
		aiStack_68[0] = 0;
		pSVar4 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2(pSVar4,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
		ppKeyVersion = 2;
		while( true ) {
			auStack_58._0_4_ = controllerIdentifier->bLRVTeIGKwveFMgJTmbRjnJZikQhA;
			auStack_58._4_4_ = controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE;
			auStack_58._8_4_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._a;
			auStack_58._12_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._b;
			auStack_58._14_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._c;
			pRVar2 = &controllerIdentifier->fields;
			auStack_58[16] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
			auStack_58[17] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
			auStack_58[18] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
			auStack_58[19] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
			pRVar2 = &controllerIdentifier->fields;
			auStack_58[20] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
			auStack_58[21] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
			auStack_58[22] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
			auStack_58[23] = (pRVar2->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
			auStack_58._24_4_ = *(undefined4 *)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb;
			uStack_3c = *(undefined4 *)((longlong)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb + 4);
			iStack_38 = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._a;
			uStack_34._0_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._b;
			uStack_34._2_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._c;
			pRVar2 = &controllerIdentifier->fields;
			uStack_30._0_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._d;
			uStack_30._1_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._e;
			uStack_30._2_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._f;
			uStack_30._3_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._g;
			pRVar2 = &controllerIdentifier->fields;
			uStack_2c._0_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._h;
			uStack_2c._1_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._i;
			uStack_2c._2_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._j;
			uStack_2c._3_1_ = (pRVar2->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._k;
			pSVar5 = Rewired_Data_UserDataStore_PlayerPrefs__GetControllerMapKnownActionIdsPlayerPrefsKey(this,player,(Rewired_ControllerIdentifier_o *)auStack_58,categoryId,layoutId,ppKeyVersion);
			bVar3 = UnityEngine_PlayerPrefs__HasKey(pSVar5);
			if (bVar3) break;
			ppKeyVersion = ppKeyVersion + -1;
			if (ppKeyVersion < 0) {
				return pSVar4;
			}
		}
		pSVar5 = UnityEngine_PlayerPrefs__GetString(pSVar5);
		bVar3 = System_String__IsNullOrEmpty(pSVar5);
		if (bVar3) {
			return pSVar4;
		}
		if ((pSVar5 != (System_String_o *)0x0) && (pSVar6 = System_String__Split(pSVar5,0x2c,0),pSVar6 != (System_String_array *)0x0)) {
			ppSVar8 = pSVar6->m_Items;
			do {
				if (*(int *)&pSVar6->max_length <= (int)uVar7) {
					return pSVar4;
				}
				if (*(uint *)&pSVar6->max_length <= uVar7) {
	LAB_1805ee549:
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					pSVar4 = (System_Collections_Generic_List_int__o *)(*pcVar1)();
					return pSVar4;
				}
				bVar3 = System_String__IsNullOrEmpty(*ppSVar8);
				if (!bVar3) {
					if (*(uint *)&pSVar6->max_length <= uVar7) goto LAB_1805ee549;
					bVar3 = System_Int32__TryParse(*ppSVar8,aiStack_68);
					if (bVar3) {
						if (pSVar4 == (System_Collections_Generic_List_int__o *)0x0) break;
						FUN_1800034e0(pSVar4);
					}
				}
				uVar7 = uVar7 + 1;
				ppSVar8 = ppSVar8 + 1;
			} while( true );
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar4 = (System_Collections_Generic_List_int__o *)(*pcVar1)();
		return pSVar4;
	}

	// RVA: 0x5EF030 Offset: 0x5EE430 VA: 0x1805EF030
	private string GetJoystickCalibrationMapXml(Joystick joystick)
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_PlayerPrefs__GetJoystickCalibrationMapXml(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Joystick_o *joystick, MethodInfo *method)
		bool bVar1;
		System_String_o *pSVar2;

		pSVar2 = Rewired_Data_UserDataStore_PlayerPrefs__GetJoystickCalibrationMapPlayerPrefsKey(this,joystick);
		bVar1 = UnityEngine_PlayerPrefs__HasKey(pSVar2);
		if (bVar1) {
			pSVar2 = UnityEngine_PlayerPrefs__GetString(pSVar2);
			return pSVar2;
		}
		return **(System_String_o ***)(_DAT_183458110 + 0xb8);
	}

	// RVA: 0x5EEE20 Offset: 0x5EE220 VA: 0x1805EEE20
	private string GetInputBehaviorXml(Player player, int id)
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_PlayerPrefs__GetInputBehaviorXml(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, int32_t id, MethodInfo *method)
		bool bVar1;
		System_String_o *pSVar2;

		pSVar2 = Rewired_Data_UserDataStore_PlayerPrefs__GetInputBehaviorPlayerPrefsKey(this,player,id);
		bVar1 = UnityEngine_PlayerPrefs__HasKey(pSVar2);
		if (bVar1) {
			pSVar2 = UnityEngine_PlayerPrefs__GetString(pSVar2);
			return pSVar2;
		}
		return **(System_String_o ***)(_DAT_183458110 + 0xb8);
	}

	// RVA: 0x5ECF30 Offset: 0x5EC330 VA: 0x1805ECF30
	private void AddDefaultMappingsForNewActions(ControllerIdentifier controllerIdentifier, ControllerMap controllerMap, List<int> knownActionIds)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__AddDefaultMappingsForNewActions(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_ControllerIdentifier_o *controllerIdentifier, Rewired_ControllerMap_o *controllerMap, System_Collections_Generic_List_int__o *knownActionIds, MethodInfo *method)
		int32_t iVar1;
		void *pvVar2;
		code *pcVar3;
		Rewired_ControllerIdentifier_Fields *pRVar4;
		Il2CppClass *pIVar5;
		Il2CppObject *pIVar6;
		bool bVar7;
		char cVar8;
		bool bVar9;
		int32_t iVar10;
		int32_t iVar11;
		int32_t iVar12;
		int32_t iVar13;
		Rewired_ReInput_MappingHelper_o *__this_00;
		Rewired_ControllerMap_o *__this_01;
		System_Collections_Generic_List_int__o *__this_02;
		System_Collections_Generic_List_int__o *__this_03;
		System_Collections_Generic_IList_ActionElementMap__o *pSVar14;
		code **ppcVar15;
		Rewired_ActionElementMap_o *actionElementMap;
		ushort uVar16;
		undefined auStack_e0 [8];
		undefined auStack_d8 [8];
		undefined8 uStack_d0;
		Il2CppObject *pIStack_c8;
		undefined8 uStack_c0;
		System_Collections_Generic_List_int__o *pSStack_b8;
		System_Collections_Generic_List_int__o *pSStack_b0;
		undefined4 uStack_a8;
		undefined4 uStack_a4;
		int32_t iStack_a0;
		int32_t iStack_9c;
		Il2CppObject *pIStack_98;
		undefined auStack_90 [8];
		int32_t iStack_88;
		int32_t iStack_84;
		undefined auStack_80 [8];
		int32_t iStack_78;
		int32_t iStack_74;
		int32_t iStack_70;
		undefined auStack_68 [28];
		int32_t iStack_4c;
		int32_t iStack_48;
		undefined4 uStack_44;
		undefined4 uStack_40;
		undefined4 uStack_3c;

		if (DAT_183442c3d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<int>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<int>_get_Current__);
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<ActionElementMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<ActionElementMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Count__);
			FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c3d = '\x01';
		}
		auStack_e0 = (undefined  [8])0x0;
		_auStack_90 = ZEXT816(0);
		_auStack_80 = ZEXT816(0);
		iStack_70 = 0;
		if (((controllerMap == (Rewired_ControllerMap_o *)0x0) || (knownActionIds == (System_Collections_Generic_List_int__o *)0x0)) || (knownActionIds->_size == 0)) {
			return;
		}
		__this_00 = Rewired_ReInput__get_mapping();
		iVar10 = Rewired_ControllerMap__get_categoryId(controllerMap);
		iVar11 = Rewired_ControllerMap__get_layoutId(controllerMap);
		if (__this_00 != (Rewired_ReInput_MappingHelper_o *)0x0) {
			auStack_68._0_4_ = controllerIdentifier->bLRVTeIGKwveFMgJTmbRjnJZikQhA;
			auStack_68._4_4_ = controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE;
			auStack_68._8_4_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._a;
			auStack_68._12_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._b;
			auStack_68._14_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._c;
			pRVar4 = &controllerIdentifier->fields;
			auStack_68[16] = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
			auStack_68[17] = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
			auStack_68[18] = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
			auStack_68[19] = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
			pRVar4 = &controllerIdentifier->fields;
			auStack_68[20] = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
			auStack_68[21] = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
			auStack_68[22] = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
			auStack_68[23] = (pRVar4->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
			auStack_68._24_4_ = *(undefined4 *)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb;
			iStack_4c = *(int32_t *)((longlong)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb + 4);
			iStack_48 = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._a;
			uStack_44._0_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._b;
			uStack_44._2_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._c;
			pRVar4 = &controllerIdentifier->fields;
			uStack_40._0_1_ = (pRVar4->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._d;
			uStack_40._1_1_ = (pRVar4->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._e;
			uStack_40._2_1_ = (pRVar4->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._f;
			uStack_40._3_1_ = (pRVar4->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._g;
			pRVar4 = &controllerIdentifier->fields;
			uStack_3c._0_1_ = (pRVar4->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._h;
			uStack_3c._1_1_ = (pRVar4->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._i;
			uStack_3c._2_1_ = (pRVar4->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._j;
			uStack_3c._3_1_ = (pRVar4->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._k;
			__this_01 = Rewired_ReInput_MappingHelper__GetControllerMapInstance(__this_00,(Rewired_ControllerIdentifier_o *)auStack_68,iVar10,iVar11);
			if (__this_01 == (Rewired_ControllerMap_o *)0x0) {
				return;
			}
			uStack_c0 = __this_01;
			__this_02 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
			pSStack_b8 = __this_02;
			System_Collections_Generic_List<int>___ctor__ICF2(__this_02,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
			pSStack_b0 = __this_02;
			__this_03 = Rewired_Data_UserDataStore_PlayerPrefs__get_allActionIds(this);
			if (__this_03 != (System_Collections_Generic_List_int__o *)0x0) {
				System_Collections_Generic_List<int>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_d8,__this_03,(MethodInfo_1375EE0 *)Method_System_Collections_Generic_List<int>_GetEnumerator__);
				uStack_a8 = auStack_d8._0_4_;
				uStack_a4 = auStack_d8._4_4_;
				iStack_a0 = (int32_t)uStack_d0;
				iStack_9c = uStack_d0._4_4_;
				pIStack_98 = pIStack_c8;
				auStack_d8 = (undefined  [8])0x0;
				uStack_d0 = (Il2CppObject *)&uStack_a8;
				while (bVar7 = System_Collections_Generic_List_Enumerator<int>__MoveNext((System_Collections_Generic_List_Enumerator_int__o *)&uStack_a8,(MethodInfo_10B4BA0 *)Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__),pIVar6 = pIStack_98, bVar7) {
					bVar7 = System_Collections_Generic_List<int>__Contains(knownActionIds,(int32_t)pIStack_98,(MethodInfo_13B1510 *)Method_System_Collections_Generic_List<int>_Contains__);
					if (!bVar7) {
						if (__this_02 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1805ed4b4;
						FUN_1800034e0(__this_02,(ulonglong)pIVar6 & 0xffffffff,Method_System_Collections_Generic_List<int>_Add__);
					}
				}
				Mathk__Log__ICF1633((Il2CppObject *)&uStack_a8,Method_System_Collections_Generic_List_Enumerator<int>_Dispose__);
				if (__this_02 != (System_Collections_Generic_List_int__o *)0x0) {
					if (__this_02->_size == 0) {
						return;
					}
					bVar7 = false;
					pSVar14 = Rewired_ControllerMap__get_AllMaps(__this_01);
					if (pSVar14 != (System_Collections_Generic_IList_ActionElementMap__o *)0x0) {
						auStack_e0 = (undefined  [8]) FUN_180001de0(0,System_Collections_Generic_IEnumerable<ActionElementMap>_TypeInfo,pSVar14);
						auStack_d8 = (undefined  [8])0x0;
						uStack_d0 = (Il2CppObject *)auStack_e0;
						while (auStack_e0 != (undefined  [8])0x0) {
							cVar8 = FUN_180001de0(0);
							pIVar5 = (Il2CppClass *)auStack_e0;
							if (cVar8 == '\0') {
								if (auStack_e0 != (undefined  [8])0x0) {
									FUN_180001de0(0);
								}
								if (!bVar7) {
									return;
								}
								Rewired_ControllerMap__set_isModified(controllerMap,false);
								return;
							}
							if (auStack_e0 == (undefined  [8])0x0) goto LAB_1805ed4c5;
							pvVar2 = ((Il2CppClass_1 *)auStack_e0)->image;
							uVar16 = 0;
							if (*(ushort *)((longlong)pvVar2 + 0x12e) != 0) {
								do {
									if (*(System_Collections_Generic_IEnumerator_ActionElementMap__c **)(*(longlong *)((longlong)pvVar2 + 0xb0) + (ulonglong)uVar16 * 0x10) == System_Collections_Generic_IEnumerator<ActionElementMap>_TypeInfo) {
										ppcVar15 = (code **)((longlong) *(int *)(*(longlong *)((longlong)pvVar2 + 0xb0) + 8 + (ulonglong)uVar16 * 0x10) * 0x10 + 0x138 + (longlong)pvVar2);
										goto LAB_1805ed2f9;
									}
									uVar16 = uVar16 + 1;
								} while (uVar16 < *(ushort *)((longlong)pvVar2 + 0x12e));
							}
							ppcVar15 = (code **)FUN_1802b2550(auStack_e0,System_Collections_Generic_IEnumerator<ActionElementMap>_TypeInfo,0);
	LAB_1805ed2f9:
							actionElementMap = (Rewired_ActionElementMap_o *)(**ppcVar15)(pIVar5,ppcVar15[1]);
							if (actionElementMap == (Rewired_ActionElementMap_o *)0x0) goto LAB_1805ed4c0;
							bVar9 = System_Collections_Generic_List<int>__Contains(__this_02,actionElementMap->_actionId,(MethodInfo_13B1510 *)Method_System_Collections_Generic_List<int>_Contains__);
							if ((bVar9) && (bVar9 = Rewired_ControllerMap__DoesElementAssignmentConflict(controllerMap,actionElementMap), !bVar9)) {
								iVar12 = Rewired_ControllerMap__get_controllerType(controllerMap);
								iVar10 = actionElementMap->_elementType;
								iVar11 = actionElementMap->_elementIdentifierId;
								iVar1 = actionElementMap->_axisRange;
								iVar13 = Rewired_ActionElementMap__get_keyCode(actionElementMap);
								uStack_c0 = (Rewired_ControllerMap_o *)CONCAT44(uStack_c0._4_4_,iVar13);
								iVar13 = Rewired_ActionElementMap__get_modifierKeyFlags(actionElementMap);
								Rewired_ElementAssignment___ctor((Rewired_ElementAssignment_o *)auStack_90,iVar12,iVar10,iVar11,iVar1,(int32_t)uStack_c0,iVar13,actionElementMap->_actionId,actionElementMap->_axisContribution,actionElementMap->_invert);
								auStack_68._0_4_ = auStack_90._0_4_;
								auStack_68._4_4_ = auStack_90._4_4_;
								auStack_68._8_4_ = iStack_88;
								auStack_68._12_4_ = iStack_84;
								auStack_68._16_4_ = auStack_80._0_4_;
								auStack_68._20_4_ = auStack_80._4_4_;
								auStack_68._24_4_ = iStack_78;
								iStack_4c = iStack_74;
								iStack_48 = iStack_70;
								Rewired_ControllerMap__CreateElementMap(controllerMap,(Rewired_ElementAssignment_o *)auStack_68);
								bVar7 = true;
								__this_02 = pSStack_b8;
							}
						}
						goto LAB_1805ed4ca;
					}
				}
			}
		}
		FUN_1802b5710();
	LAB_1805ed4b4:
		FUN_1802b5710();
		FUN_1802b1490();
	LAB_1805ed4c0:
		FUN_1802b5710();
	LAB_1805ed4c5:
		FUN_1802b5710();
	LAB_1805ed4ca:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5EDEB0 Offset: 0x5ED2B0 VA: 0x1805EDEB0
	private Joystick FindJoystickPrecise(UserDataStore_PlayerPrefs.ControllerAssignmentSaveInfo.JoystickInfo joystickInfo)
	{
		// Ghidra: Rewired_Joystick_o * Rewired_Data_UserDataStore_PlayerPrefs__FindJoystickPrecise(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_JoystickInfo_o *joystickInfo, MethodInfo *method)
		System_Guid_StaticFields *pSVar1;
		code *pcVar2;
		Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_JoystickInfo_Fields *pRVar3;
		bool bVar4;
		int iVar5;
		Rewired_ReInput_ControllerHelper_o *__this_00;
		System_Collections_Generic_IList_Joystick__o *pSVar6;
		longlong *plVar7;
		int32_t *piVar8;
		Rewired_Joystick_o *pRVar9;
		int iVar10;
		FMOD_GUID_o FStack_38;
		FMOD_GUID_o FStack_28;
		undefined auStack_18 [16];

		if (DAT_183442c3e == '\0') {
			FUN_1802b54c0(&System_Guid_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Joystick>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Joystick>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c3e = '\x01';
		}
		if (joystickInfo != (Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_JoystickInfo_o *)0x0) {
			FStack_28.Data1 = joystickInfo->instanceGuid._a;
			FStack_28.Data2._0_2_ = joystickInfo->instanceGuid._b;
			FStack_28.Data2._2_2_ = joystickInfo->instanceGuid._c;
			pRVar3 = &joystickInfo->fields;
			FStack_28.Data3._0_1_ = (pRVar3->instanceGuid)._d;
			FStack_28.Data3._1_1_ = (pRVar3->instanceGuid)._e;
			FStack_28.Data3._2_1_ = (pRVar3->instanceGuid)._f;
			FStack_28.Data3._3_1_ = (pRVar3->instanceGuid)._g;
			pRVar3 = &joystickInfo->fields;
			FStack_28.Data4._0_1_ = (pRVar3->instanceGuid)._h;
			FStack_28.Data4._1_1_ = (pRVar3->instanceGuid)._i;
			FStack_28.Data4._2_1_ = (pRVar3->instanceGuid)._j;
			FStack_28.Data4._3_1_ = (pRVar3->instanceGuid)._k;
			pSVar1 = System_Guid_TypeInfo->static_fields;
			FStack_38.Data1 = (pSVar1->Empty)._a;
			FStack_38.Data2._0_2_ = (pSVar1->Empty)._b;
			FStack_38.Data2._2_2_ = (pSVar1->Empty)._c;
			FStack_38.Data3._0_1_ = (pSVar1->Empty)._d;
			FStack_38.Data3._1_1_ = (pSVar1->Empty)._e;
			FStack_38.Data3._2_1_ = (pSVar1->Empty)._f;
			FStack_38.Data3._3_1_ = (pSVar1->Empty)._g;
			FStack_38.Data4._0_1_ = (pSVar1->Empty)._h;
			FStack_38.Data4._1_1_ = (pSVar1->Empty)._i;
			FStack_38.Data4._2_1_ = (pSVar1->Empty)._j;
			FStack_38.Data4._3_1_ = (pSVar1->Empty)._k;
			bVar4 = FMOD_GUID__Equals__ICF6(&FStack_28,&FStack_38);
			if (!bVar4) {
				__this_00 = Rewired_ReInput__get_controllers();
				if (__this_00 != (Rewired_ReInput_ControllerHelper_o *)0x0) {
					pSVar6 = Rewired_ReInput_ControllerHelper__get_Joysticks(__this_00);
					iVar10 = 0;
					if (pSVar6 != (System_Collections_Generic_IList_Joystick__o *)0x0) {
						while( true ) {
							iVar5 = FUN_180001de0(0,System_Collections_Generic_ICollection<Joystick>_TypeInfo,pSVar6);
							if (iVar5 <= iVar10) {
								return (Rewired_Joystick_o *)0x0;
							}
							plVar7 = (longlong *)FUN_180002370(0,System_Collections_Generic_IList<Joystick>_TypeInfo,pSVar6,iVar10);
							if (plVar7 == (longlong *)0x0) break;
							piVar8 = (int32_t *)(**(code **)(*plVar7 + 0x178))(auStack_18,plVar7);
							FStack_28.Data1 = joystickInfo->instanceGuid._a;
							FStack_28.Data2._0_2_ = joystickInfo->instanceGuid._b;
							FStack_28.Data2._2_2_ = joystickInfo->instanceGuid._c;
							pRVar3 = &joystickInfo->fields;
							FStack_28.Data3._0_1_ = (pRVar3->instanceGuid)._d;
							FStack_28.Data3._1_1_ = (pRVar3->instanceGuid)._e;
							FStack_28.Data3._2_1_ = (pRVar3->instanceGuid)._f;
							FStack_28.Data3._3_1_ = (pRVar3->instanceGuid)._g;
							pRVar3 = &joystickInfo->fields;
							FStack_28.Data4._0_1_ = (pRVar3->instanceGuid)._h;
							FStack_28.Data4._1_1_ = (pRVar3->instanceGuid)._i;
							FStack_28.Data4._2_1_ = (pRVar3->instanceGuid)._j;
							FStack_28.Data4._3_1_ = (pRVar3->instanceGuid)._k;
							FStack_38.Data1 = *piVar8;
							FStack_38.Data2 = piVar8[1];
							FStack_38.Data3 = piVar8[2];
							FStack_38.Data4 = piVar8[3];
							bVar4 = FMOD_GUID__Equals__ICF6(&FStack_38,&FStack_28);
							if (bVar4) {
								pRVar9 = (Rewired_Joystick_o *)FUN_180002370(0,System_Collections_Generic_IList<Joystick>_TypeInfo,pSVar6,iVar10);
								return pRVar9;
							}
							iVar10 = iVar10 + 1;
						}
					}
				}
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				pRVar9 = (Rewired_Joystick_o *)(*pcVar2)();
				return pRVar9;
			}
		}
		return (Rewired_Joystick_o *)0x0;
	}

	// RVA: 0x5F5420 Offset: 0x5F4820 VA: 0x1805F5420
	private bool TryFindJoysticksImprecise(UserDataStore_PlayerPrefs.ControllerAssignmentSaveInfo.JoystickInfo joystickInfo, out List<Joystick> matches)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_PlayerPrefs__TryFindJoysticksImprecise(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_JoystickInfo_o *joystickInfo, System_Collections_Generic_List_Joystick__o **matches, MethodInfo *method)
		ushort uVar1;
		System_Collections_Generic_IList_Joystick__c *pSVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		code *pcVar4;
		ushort uVar13;
		bool bVar5;
		undefined uVar6;
		ushort uVar7;
		int iVar8;
		Rewired_ReInput_ControllerHelper_o *__this_00;
		System_Collections_Generic_IList_Joystick__o *pSVar9;
		VirtualInvokeData *pVVar10;
		Rewired_Controller_o *__this_01;
		System_String_o *a;
		System_Collections_Generic_List_Joystick__o *pSVar11;
		undefined8 uVar12;
		ulonglong uVar14;

		if (DAT_183442c3f == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Joystick>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Joystick>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Joystick>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Joystick>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Joystick>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c3f = '\x01';
		}
		uVar14 = 0;
		*matches = (System_Collections_Generic_List_Joystick__o *)0x0;
		thunk_FUN_180331db0(matches);
		if ((joystickInfo == (Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_JoystickInfo_o *)0x0) || (bVar5 = System_String__IsNullOrEmpty(joystickInfo->hardwareIdentifier), bVar5)) {
			return false;
		}
		__this_00 = Rewired_ReInput__get_controllers();
		if ((__this_00 != (Rewired_ReInput_ControllerHelper_o *)0x0) && (pSVar9 = Rewired_ReInput_ControllerHelper__get_Joysticks(__this_00),pSVar9 != (System_Collections_Generic_IList_Joystick__o *)0x0)) {
			do {
				pSVar2 = pSVar9->klass;
				uVar7 = 0;
				uVar1._0_1_ = (pSVar2->_2).rank;
				uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
				if (uVar1 != 0) {
					pIVar3 = (pSVar2->_1).interfaceOffsets;
					uVar13 = uVar7;
					do {
						if (pIVar3[uVar13].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<Joystick>_TypeInfo) {
							pVVar10 = pSVar2->vtable + pIVar3[uVar13].offset;
							goto LAB_1805f5566;
						}
						uVar13 = uVar13 + 1;
					} while (uVar13 < uVar1);
				}
				pVVar10 = (VirtualInvokeData *)FUN_1802b2550(pSVar9,System_Collections_Generic_ICollection<Joystick>_TypeInfo,0);
	LAB_1805f5566:
				iVar8 = (*pVVar10->methodPtr)(pSVar9,pVVar10->method);
				if (iVar8 <= (int)uVar14) {
					return *matches != (System_Collections_Generic_List_Joystick__o *)0x0;
				}
				pSVar2 = pSVar9->klass;
				uVar13._0_1_ = (pSVar2->_2).rank;
				uVar13._1_1_ = (pSVar2->_2).minimumAlignment;
				if (uVar13 != 0) {
					pIVar3 = (pSVar2->_1).interfaceOffsets;
					do {
						if (pIVar3[uVar7].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Joystick>_TypeInfo) {
							pVVar10 = pSVar2->vtable + pIVar3[uVar7].offset;
							goto LAB_1805f55c6;
						}
						uVar7 = uVar7 + 1;
					} while (uVar7 < uVar13);
				}
				pVVar10 = (VirtualInvokeData *)FUN_1802b2550(pSVar9,System_Collections_Generic_IList<Joystick>_TypeInfo,0);
	LAB_1805f55c6:
				__this_01 = (Rewired_Controller_o *)(*pVVar10->methodPtr)(pSVar9,uVar14,pVVar10->method);
				if (__this_01 == (Rewired_Controller_o *)0x0) break;
				a = Rewired_Controller__get_hardwareIdentifier(__this_01);
				bVar5 = System_String__Equals(a,joystickInfo->hardwareIdentifier,5);
				if (bVar5) {
					if (*matches == (System_Collections_Generic_List_Joystick__o *)0x0) {
						pSVar11 = (System_Collections_Generic_List_Joystick__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Joystick>_TypeInfo);
						System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar11,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Joystick>__ctor__);
						*matches = pSVar11;
						thunk_FUN_180331db0(matches,pSVar11);
					}
					pSVar11 = *matches;
					uVar12 = FUN_180002370(0,System_Collections_Generic_IList<Joystick>_TypeInfo,pSVar9,uVar14);
					if (pSVar11 == (System_Collections_Generic_List_Joystick__o *)0x0) break;
					FUN_180001f30(pSVar11,uVar12);
				}
				uVar14 = (ulonglong)((int)uVar14 + 1);
			} while( true );
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
		return (bool)uVar6;
	}

	// RVA: 0x5EE8C0 Offset: 0x5EDCC0 VA: 0x1805EE8C0
	private static int GetDuplicateIndex(Player player, ControllerIdentifier controllerIdentifier)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_PlayerPrefs__GetDuplicateIndex(Rewired_Player_o *player, Rewired_ControllerIdentifier_o *controllerIdentifier, MethodInfo *method)
		byte bVar1;
		Rewired_Player_ControllerHelper_o *this;
		longlong lVar2;
		System_Guid_StaticFields *pSVar3;
		code *pcVar4;
		undefined4 uVar5;
		undefined4 uVar6;
		undefined4 uVar7;
		Rewired_ControllerIdentifier_Fields *pRVar8;
		char cVar9;
		bool bVar10;
		ushort uVar11;
		int32_t iVar12;
		int32_t iVar13;
		Rewired_ReInput_ControllerHelper_o *__this_00;
		Rewired_Controller_o *__this_01;
		System_Collections_Generic_IEnumerable_Controller__o *pSVar14;
		longlong *plVar15;
		code **ppcVar16;
		Rewired_Controller_o *__this_02;
		System_Guid_o *pSVar17;
		System_String_o *a;
		System_String_o *b;
		Rewired_Controller_o *pRVar18;
		Rewired_Controller_o *__this_03;
		System_Guid_o SStack_c8;
		System_Guid_o aSStack_b8 [2];
		undefined auStack_98 [28];
		undefined4 uStack_7c;
		int32_t iStack_78;
		undefined4 uStack_74;
		undefined4 uStack_70;
		undefined4 uStack_6c;
		System_Guid_o SStack_68;
		System_Guid_o SStack_58;
		System_Guid_o aSStack_48 [2];

		if (DAT_183442c40 == '\0') {
			FUN_1802b54c0(&System_Guid_TypeInfo);
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<Controller>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<Controller>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&Rewired_Joystick_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c40 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_controllers();
		if (__this_00 != (Rewired_ReInput_ControllerHelper_o *)0x0) {
			auStack_98._0_4_ = controllerIdentifier->bLRVTeIGKwveFMgJTmbRjnJZikQhA;
			auStack_98._4_4_ = controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE;
			auStack_98._8_4_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._a;
			auStack_98._12_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._b;
			auStack_98._14_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._c;
			pRVar8 = &controllerIdentifier->fields;
			auStack_98[16] = (pRVar8->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
			auStack_98[17] = (pRVar8->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
			auStack_98[18] = (pRVar8->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
			auStack_98[19] = (pRVar8->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
			pRVar8 = &controllerIdentifier->fields;
			auStack_98[20] = (pRVar8->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
			auStack_98[21] = (pRVar8->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
			auStack_98[22] = (pRVar8->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
			auStack_98[23] = (pRVar8->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
			auStack_98._24_4_ = *(undefined4 *)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb;
			uStack_7c = *(undefined4 *)((longlong)&controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb + 4);
			iStack_78 = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._a;
			uStack_74._0_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._b;
			uStack_74._2_2_ = controllerIdentifier->VgFTIjBgGzHPcPmeDQJdhHQlxsgM._c;
			pRVar8 = &controllerIdentifier->fields;
			uStack_70._0_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._d;
			uStack_70._1_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._e;
			uStack_70._2_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._f;
			uStack_70._3_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._g;
			pRVar8 = &controllerIdentifier->fields;
			uStack_6c._0_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._h;
			uStack_6c._1_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._i;
			uStack_6c._2_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._j;
			uStack_6c._3_1_ = (pRVar8->VgFTIjBgGzHPcPmeDQJdhHQlxsgM)._k;
			__this_01 = Rewired_ReInput_ControllerHelper__GetController(__this_00,(Rewired_ControllerIdentifier_o *)auStack_98);
			pRVar18 = __this_01;
			if (__this_01 == (Rewired_Controller_o *)0x0) {
	LAB_1805eec85:
				return (int32_t)pRVar18;
			}
			if (((player != (Rewired_Player_o *)0x0) && (this = player->controllers, this != (Rewired_Player_ControllerHelper_o *)0x0)) && (pSVar14 = Rewired_Player_ControllerHelper__get_Controllers(this),pSVar14 != (System_Collections_Generic_IEnumerable_Controller__o *)0x0)) {
				plVar15 = (longlong *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<Controller>_TypeInfo,pSVar14);
				pRVar18 = (Rewired_Controller_o *)0x0;
	LAB_1805eea03:
				do {
					if (plVar15 == (longlong *)0x0) goto LAB_1805eecbd;
					cVar9 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
					if (cVar9 == '\0') {
						if (plVar15 != (longlong *)0x0) {
							FUN_180001de0(0,System_IDisposable_TypeInfo,plVar15);
						}
						goto LAB_1805eec85;
					}
					if (plVar15 == (longlong *)0x0) goto LAB_1805eecb8;
					lVar2 = *plVar15;
					uVar11 = 0;
					if (*(ushort *)(lVar2 + 0x12e) != 0) {
						do {
							if (*(System_Collections_Generic_IEnumerator_Controller__c **)(*(longlong *)(lVar2 + 0xb0) + (ulonglong)uVar11 * 0x10) == System_Collections_Generic_IEnumerator<Controller>_TypeInfo) {
								ppcVar16 = (code **)((longlong) *(int *)(*(longlong *)(lVar2 + 0xb0) + 8 + (ulonglong)uVar11 * 0x10) * 0x10 + 0x138 + lVar2);
								goto LAB_1805eea89;
							}
							uVar11 = uVar11 + 1;
						} while (uVar11 < *(ushort *)(lVar2 + 0x12e));
					}
					ppcVar16 = (code **)FUN_1802b2550(plVar15,System_Collections_Generic_IEnumerator<Controller>_TypeInfo);
	LAB_1805eea89:
					__this_02 = (Rewired_Controller_o *)(**ppcVar16)(plVar15);
					if (__this_02 == (Rewired_Controller_o *)0x0) goto LAB_1805eecb3;
					iVar12 = Rewired_Controller__get_type(__this_02);
					iVar13 = Rewired_Controller__get_type(__this_01);
					if (iVar12 == iVar13) {
						iVar12 = Rewired_Controller__get_type(__this_01);
						if (iVar12 == 2) {
							bVar1 = (Rewired_Joystick_TypeInfo->_2).naturalAligment;
							if (((__this_02->klass->_2).naturalAligment < bVar1) || ((__this_02->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Rewired_Joystick_TypeInfo)) goto LAB_1805eecad;
							__this_03 = (Rewired_Controller_o *)0x0;
							if ((__this_02->klass->_2).typeHierarchy[(ulonglong)(Rewired_Joystick_TypeInfo->_2).naturalAligment - 1] == (Il2CppClass *)Rewired_Joystick_TypeInfo) {
								__this_03 = __this_02;
							}
							pSVar17 = Rewired_Controller__get_hardwareTypeGuid(&SStack_68,__this_03);
							iVar12 = pSVar17->_a;
							uVar5._0_2_ = pSVar17->_b;
							uVar5._2_2_ = pSVar17->_c;
							uVar6._0_1_ = pSVar17->_d;
							uVar6._1_1_ = pSVar17->_e;
							uVar6._2_1_ = pSVar17->_f;
							uVar6._3_1_ = pSVar17->_g;
							uVar7._0_1_ = pSVar17->_h;
							uVar7._1_1_ = pSVar17->_i;
							uVar7._2_1_ = pSVar17->_j;
							uVar7._3_1_ = pSVar17->_k;
							pSVar17 = Rewired_Controller__get_hardwareTypeGuid(&SStack_58,__this_01);
							SStack_c8._a = pSVar17->_a;
							SStack_c8._b = pSVar17->_b;
							SStack_c8._c = pSVar17->_c;
							SStack_c8._d = pSVar17->_d;
							SStack_c8._e = pSVar17->_e;
							SStack_c8._f = pSVar17->_f;
							SStack_c8._g = pSVar17->_g;
							SStack_c8._h = pSVar17->_h;
							SStack_c8._i = pSVar17->_i;
							SStack_c8._j = pSVar17->_j;
							SStack_c8._k = pSVar17->_k;
							aSStack_b8[0]._a = iVar12;
							aSStack_b8[0]._4_4_ = uVar5;
							aSStack_b8[0]._8_4_ = uVar6;
							aSStack_b8[0]._12_4_ = uVar7;
							bVar10 = System_Guid__op_Inequality(aSStack_b8,&SStack_c8);
							if (bVar10) goto LAB_1805eea03;
							pSVar17 = Rewired_Controller__get_hardwareTypeGuid(aSStack_48,__this_01);
							pSVar3 = System_Guid_TypeInfo->static_fields;
							aSStack_b8[0]._a = (pSVar3->Empty)._a;
							aSStack_b8[0]._b = (pSVar3->Empty)._b;
							aSStack_b8[0]._c = (pSVar3->Empty)._c;
							aSStack_b8[0]._d = (pSVar3->Empty)._d;
							aSStack_b8[0]._e = (pSVar3->Empty)._e;
							aSStack_b8[0]._f = (pSVar3->Empty)._f;
							aSStack_b8[0]._g = (pSVar3->Empty)._g;
							aSStack_b8[0]._h = (pSVar3->Empty)._h;
							aSStack_b8[0]._i = (pSVar3->Empty)._i;
							aSStack_b8[0]._j = (pSVar3->Empty)._j;
							aSStack_b8[0]._k = (pSVar3->Empty)._k;
							SStack_c8._a = pSVar17->_a;
							SStack_c8._b = pSVar17->_b;
							SStack_c8._c = pSVar17->_c;
							SStack_c8._d = pSVar17->_d;
							SStack_c8._e = pSVar17->_e;
							SStack_c8._f = pSVar17->_f;
							SStack_c8._g = pSVar17->_g;
							SStack_c8._h = pSVar17->_h;
							SStack_c8._i = pSVar17->_i;
							SStack_c8._j = pSVar17->_j;
							SStack_c8._k = pSVar17->_k;
							bVar10 = System_Guid__op_Inequality(&SStack_c8,aSStack_b8);
							if (!bVar10) goto LAB_1805eebc2;
						}
						else {
	LAB_1805eebc2:
							a = Rewired_Controller__get_hardwareIdentifier(__this_02);
							b = Rewired_Controller__get_hardwareIdentifier(__this_01);
							bVar10 = System_String__op_Inequality(a,b);
							if (bVar10) goto LAB_1805eea03;
						}
						if (__this_02 == __this_01) {
							if (plVar15 != (longlong *)0x0) {
								FUN_180001de0(0,System_IDisposable_TypeInfo,plVar15);
							}
							goto LAB_1805eec85;
						}
						pRVar18 = (Rewired_Controller_o *)(ulonglong)((int)pRVar18 + 1);
					}
				} while( true );
			}
		}
		FUN_1802b5710();
	LAB_1805eecad:
		FUN_1802b5710();
	LAB_1805eecb3:
		FUN_1802b5710();
	LAB_1805eecb8:
		FUN_1802b5710();
	LAB_1805eecbd:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar4 = (code *)swi(3);
		iVar12 = (*pcVar4)();
		return iVar12;
	}

	// RVA: 0x5F2F60 Offset: 0x5F2360 VA: 0x1805F2F60
	private void RefreshLayoutManager(int playerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__RefreshLayoutManager(Rewired_Data_UserDataStore_PlayerPrefs_o *this, int32_t playerId, MethodInfo *method )
		Rewired_Player_ControllerHelper_o *pRVar1;
		Rewired_Player_ControllerHelper_MapHelper_o *pRVar2;
		Rewired_ControllerMapLayoutManager_o *__this_00;
		code *pcVar3;
		Rewired_ReInput_PlayerHelper_o *__this_01;
		Rewired_Player_o *pRVar4;

		if (DAT_183442c41 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c41 = '\x01';
		}
		__this_01 = Rewired_ReInput__get_players();
		if (__this_01 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			pRVar4 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_01,playerId);
			if (pRVar4 == (Rewired_Player_o *)0x0) {
				return;
			}
			pRVar1 = pRVar4->controllers;
			if (((pRVar1 != (Rewired_Player_ControllerHelper_o *)0x0) && (pRVar2 = pRVar1->maps,pRVar2 != (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) && (__this_00 = pRVar2->UYjDHzopjggWTbTFhPhoIYxCrWOKA,__this_00 != (Rewired_ControllerMapLayoutManager_o *)0x0)) {
				Rewired_ControllerMapLayoutManager__Apply(__this_00);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5F2C80 Offset: 0x5F2080 VA: 0x1805F2C80
	private void OnControllerMapsSaved(Player player)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs__OnControllerMapsSaved(Rewired_Data_UserDataStore_PlayerPrefs_o *this, Rewired_Player_o *player, MethodInfo *method)
		ushort uVar1;
		Rewired_Player_ControllerHelper_o *pRVar2;
		System_Collections_Generic_IList_Joystick__c *pSVar3;
		Il2CppRuntimeInterfaceOffsetPair *pIVar4;
		Rewired_Player_ControllerHelper_MapHelper_o *pRVar5;
		Rewired_ControllerMapLayoutManager_o *__this_00;
		code *pcVar6;
		ushort uVar7;
		int32_t iVar8;
		int32_t playerId;
		System_Collections_Generic_IList_Joystick__o *pSVar9;
		VirtualInvokeData *pVVar10;
		longlong lVar11;
		Rewired_ReInput_PlayerHelper_o *__this_01;
		Rewired_Player_o *pRVar12;
		uint uVar13;
		ulonglong uVar14;

		if (DAT_183442c42 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_IList<Joystick>_TypeInfo);
			DAT_183442c42 = '\x01';
		}
		if (this->_actionMappingSaveMode == 1) {
			if ((player == (Rewired_Player_o *)0x0) || (pRVar2 = player->controllers, pRVar2 == (Rewired_Player_ControllerHelper_o *)0x0)) {
	LAB_1805f2e6d:
				FUN_1802b5710();
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			iVar8 = Rewired_Player_ControllerHelper__get_joystickCount(pRVar2);
			if (1 < iVar8) {
				uVar14 = 0;
				do {
					playerId = Rewired_Player__get_id(player);
					pRVar2 = player->controllers;
					if ((pRVar2 == (Rewired_Player_ControllerHelper_o *)0x0) || (pSVar9 = Rewired_Player_ControllerHelper__get_Joysticks(pRVar2),pSVar9 == (System_Collections_Generic_IList_Joystick__o *)0x0)) goto LAB_1805f2e6d;
					pSVar3 = pSVar9->klass;
					uVar7 = 0;
					uVar1._0_1_ = (pSVar3->_2).rank;
					uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
					if (uVar1 != 0) {
						pIVar4 = (pSVar3->_1).interfaceOffsets;
						do {
							if (pIVar4[uVar7].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Joystick>_TypeInfo) {
								pVVar10 = pSVar3->vtable + pIVar4[uVar7].offset;
								goto LAB_1805f2d76;
							}
							uVar7 = uVar7 + 1;
						} while (uVar7 < uVar1);
					}
					pVVar10 = (VirtualInvokeData *)FUN_1802b2550(pSVar9,System_Collections_Generic_IList<Joystick>_TypeInfo,0);
	LAB_1805f2d76:
					lVar11 = (*pVVar10->methodPtr)(pSVar9,uVar14,pVVar10->method);
					if (lVar11 == 0) goto LAB_1805f2e6d;
					Rewired_Data_UserDataStore_PlayerPrefs__LoadControllerMaps(this,playerId,2,*(int32_t *)(lVar11 + 0x10));
					uVar13 = (int)uVar14 + 1;
					uVar14 = (ulonglong)uVar13;
				} while ((int)uVar13 < iVar8);
				iVar8 = Rewired_Player__get_id(player);
				if (DAT_183442c41 == '\0') {
					FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
					DAT_183442c41 = '\x01';
				}
				__this_01 = Rewired_ReInput__get_players();
				if (__this_01 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805f2e6d;
				pRVar12 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_01,iVar8);
				if (pRVar12 != (Rewired_Player_o *)0x0) {
					pRVar2 = pRVar12->controllers;
					if (((pRVar2 == (Rewired_Player_ControllerHelper_o *)0x0) || (pRVar5 = pRVar2->maps,pRVar5 == (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) || (__this_00 = pRVar5->UYjDHzopjggWTbTFhPhoIYxCrWOKA,__this_00 == (Rewired_ControllerMapLayoutManager_o *)0x0)) goto LAB_1805f2e6d;
					Rewired_ControllerMapLayoutManager__Apply(__this_00);
				}
			}
		}
		return;
	}

	// RVA: 0x5EE6D0 Offset: 0x5EDAD0 VA: 0x1805EE6D0
	private static Type GetControllerMapType(ControllerType controllerType)
	{
		// Ghidra: System_Type_o * Rewired_Data_UserDataStore_PlayerPrefs__GetControllerMapType(int32_t controllerType, MethodInfo *method)
		System_String_o *pSVar1;
		System_Type_o *pSVar2;
		System_RuntimeTypeHandle_o handle;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_183442c43 == '\0') {
			FUN_1802b54c0(&Rewired_ControllerType_TypeInfo);
			FUN_1802b54c0(&Rewired_CustomControllerMap_var);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Rewired_JoystickMap_var);
			FUN_1802b54c0(&Rewired_KeyboardMap_var);
			FUN_1802b54c0(&Rewired_MouseMap_var);
			FUN_1802b54c0(&StringLiteral_8005/*"Rewired: Unknown ControllerType "*/);
			DAT_183442c43 = '\x01';
		}
		handle.value = (System_RuntimeTypeHandle_Fields)(System_RuntimeTypeHandle_Fields)Rewired_KeyboardMap_var;
		if ((((controllerType != 0) && (handle.value = (System_RuntimeTypeHandle_Fields)(System_RuntimeTypeHandle_Fields)Rewired_MouseMap_var,controllerType != 1)) && (handle.value = (System_RuntimeTypeHandle_Fields)(System_RuntimeTypeHandle_Fields)Rewired_JoystickMap_var, controllerType != 2)) && (handle.value = (System_RuntimeTypeHandle_Fields)(System_RuntimeTypeHandle_Fields)Rewired_CustomControllerMap_var, controllerType != 0x14)) {
			SStack_28.klass = (System_Enum_c *)Rewired_ControllerType_TypeInfo;
			SStack_28.monitor = (void *)0xffffffffffffffff;
			iStack_18 = controllerType;
			pSVar1 = System_Enum__ToString(&SStack_28);
			pSVar1 = System_String__Concat("Rewired: Unknown ControllerType ",pSVar1);
			UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar1);
			return (System_Type_o *)0x0;
		}
		if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
			il2cpp_runtime_class_init();
		}
		pSVar2 = System_Type__GetTypeFromHandle(handle);
		return pSVar2;
	}

	// RVA: 0x5D3CE0 Offset: 0x5D30E0 VA: 0x1805D3CE0
	private static int SortOldestToNewest(ControllerMapSaveData a, ControllerMapSaveData b)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_KeyValue__SortOldestToNewest__ICF2(Rewired_ControllerMapSaveData_o *a, Rewired_ControllerMapSaveData_o *b, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		int32_t iVar2;
		Rewired_ControllerMap_o *pRVar3;
		double this;

		if (a != (Rewired_ControllerMapSaveData_o *)0x0) {
			pRVar3 = Rewired_ControllerMapSaveData__get_map(a);
			if (b != (Rewired_ControllerMapSaveData_o *)0x0) {
				if (pRVar3 == (Rewired_ControllerMap_o *)0x0) {
					pRVar3 = Rewired_ControllerMapSaveData__get_map(b);
					return -(uint)(pRVar3 != (Rewired_ControllerMap_o *)0x0);
				}
				pRVar3 = Rewired_ControllerMapSaveData__get_map(b);
				if (pRVar3 == (Rewired_ControllerMap_o *)0x0) {
					return 1;
				}
				pRVar3 = Rewired_ControllerMapSaveData__get_map(a);
				if (pRVar3 != (Rewired_ControllerMap_o *)0x0) {
					Rewired_ControllerMap__get_modifiedTime(pRVar3);
					pRVar3 = Rewired_ControllerMapSaveData__get_map(b);
					if (pRVar3 != (Rewired_ControllerMap_o *)0x0) {
						this = Rewired_ControllerMap__get_modifiedTime(pRVar3);
						iVar2 = System_Double__CompareTo(this,this);
						return iVar2;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x5F56E0 Offset: 0x5F4AE0 VA: 0x1805F56E0
	public void .ctor()
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs___ctor(Rewired_Data_UserDataStore_PlayerPrefs_o *this, MethodInfo *method)
		System_Text_StringBuilder_o *__this_00;

		if (DAT_183442c44 == '\0') {
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8040/*"RewiredSaveData"*/);
			DAT_183442c44 = '\x01';
		}
		this->isEnabled = true;
		this->loadDataOnStart = true;
		this->loadJoystickAssignments = true;
		this->loadKeyboardAssignments = true;
		this->loadMouseAssignments = true;
		this->playerPrefsKeyPrefix = "RewiredSaveData";
		thunk_FUN_180331db0(&this->playerPrefsKeyPrefix);
		this->allowImpreciseJoystickAssignmentMatching = true;
		__this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
		System_Text_StringBuilder___ctor(__this_00);
		this->_sb = __this_00;
		thunk_FUN_180331db0(&this->_sb);
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}

// Namespace: 
public class UserDataStore_PlayerPrefs.ControllerAssignmentSaveInfo.PlayerInfo // TypeDefIndex: 1342
{
	// Fields
	public int id; // 0x10
	public bool hasKeyboard; // 0x14
	public bool hasMouse; // 0x15
	public UserDataStore_PlayerPrefs.ControllerAssignmentSaveInfo.JoystickInfo[] joysticks; // 0x18

	// Properties
	public int joystickCount { get; }

	// Methods

	// RVA: 0x5E0E90 Offset: 0x5E0290 VA: 0x1805E0E90
	public int get_joystickCount()
	{
		// Ghidra: int32_t Rewired_HID_Drivers_HIDDeviceDriver__get_ButtonCount__ICF23(Rewired_HID_Drivers_HIDDeviceDriver_o *this, MethodInfo *method)
		// 注意: 这段机器码被 23 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		if (this->buttons != (jIFGialkYdAmDDAGsjKrXJoDparB_array *)0x0) {
			return *(int32_t *)&(this->buttons)->max_length;
		}
		return 0;
	}

	// RVA: 0x5E0E20 Offset: 0x5E0220 VA: 0x1805E0E20
	public int IndexOfJoystick(int joystickId)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo__IndexOfJoystick__ICF2(Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *this, int32_t joystickId, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_array *pRVar1;
		code *pcVar2;
		int32_t iVar3;
		uint uVar4;
		longlong lVar5;

		pRVar1 = this->joysticks;
		uVar4 = 0;
		lVar5 = 0x20;
		if (pRVar1 != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_array *)0x0) {
			for (; (int)uVar4 < *(int *)&pRVar1->max_length; uVar4 = uVar4 + 1) {
				if (pRVar1 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_array *)0x0) {
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					iVar3 = (*pcVar2)();
					return iVar3;
				}
				if (*(uint *)&pRVar1->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					iVar3 = (*pcVar2)();
					return iVar3;
				}
				if ((*(longlong *)((longlong)pRVar1->m_Items + lVar5 + -0x20) != 0) && (*(int *)(*(longlong *)((longlong)pRVar1->m_Items + lVar5 + -0x20) + 0x28) == joystickId)) {
					return uVar4;
				}
				lVar5 = lVar5 + 8;
			}
		}
		return -1;
	}

	// RVA: 0x5E0DB0 Offset: 0x5E01B0 VA: 0x1805E0DB0
	public bool ContainsJoystick(int joystickId)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo__ContainsJoystick__ICF2(Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *this, int32_t joystickId, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_array *pRVar1;
		code *pcVar2;
		undefined uVar3;
		uint uVar4;
		longlong lVar5;

		pRVar1 = this->joysticks;
		uVar4 = 0;
		lVar5 = 0x20;
		if (pRVar1 != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_array *)0x0) {
			for (; (int)uVar4 < *(int *)&pRVar1->max_length; uVar4 = uVar4 + 1) {
				if (pRVar1 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_array *)0x0) {
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					uVar3 = (*pcVar2)();
					return (bool)uVar3;
				}
				if (*(uint *)&pRVar1->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					uVar3 = (*pcVar2)();
					return (bool)uVar3;
				}
				if ((*(longlong *)((longlong)pRVar1->m_Items + lVar5 + -0x20) != 0) && (*(int *)(*(longlong *)((longlong)pRVar1->m_Items + lVar5 + -0x20) + 0x28) == joystickId)) goto LAB_1805e0e00;
				lVar5 = lVar5 + 8;
			}
		}
		uVar4 = 0xffffffff;
	LAB_1805e0e00:
		return (bool)((byte)(uVar4 >> 0x1f) ^ 1);
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
public class UserDataStore_PlayerPrefs.ControllerAssignmentSaveInfo.JoystickInfo // TypeDefIndex: 1343
{
	// Fields
	public Guid instanceGuid; // 0x10
	public string hardwareIdentifier; // 0x20
	public int id; // 0x28

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
private class UserDataStore_PlayerPrefs.ControllerAssignmentSaveInfo // TypeDefIndex: 1344
{
	// Fields
	public UserDataStore_PlayerPrefs.ControllerAssignmentSaveInfo.PlayerInfo[] players; // 0x10

	// Properties
	public int playerCount { get; }

	// Methods

	// RVA: 0x5DADD0 Offset: 0x5DA1D0 VA: 0x1805DADD0
	public int get_playerCount()
	{
		// Ghidra: int32_t Rewired_CalibrationMap__get_axisCount__ICF23(Rewired_CalibrationMap_o *this, MethodInfo *method)
		// 注意: 这段机器码被 23 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		if (this->OyjIJVsGAPJijKxgnaytqRTUalSj != (Rewired_AxisCalibration_array *)0x0) {
			return *(int32_t *)&(this->OyjIJVsGAPJijKxgnaytqRTUalSj)->max_length;
		}
		return 0;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x5DACB0 Offset: 0x5DA0B0 VA: 0x1805DACB0
	public void .ctor(int playerCount)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo___ctor(Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_o *this, int32_t playerCount, MethodInfo *method)
		code *pcVar1;
		Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_PlayerInfo_array *pRVar2;
		Il2CppObject *msg;
		longlong lVar3;
		undefined8 uVar4;
		uint uVar5;
		longlong lVar6;

		if (DAT_183442c45 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_PlayerInfo___TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_PlayerInfo_TypeInfo);
			DAT_183442c45 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		pRVar2 = (Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_PlayerInfo_array *)FUN_1802b4870(Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_PlayerInfo___TypeInfo,playerCount);
		this->players = pRVar2;
		thunk_FUN_180331db0(&this->fields);
		uVar5 = 0;
		if (0 < playerCount) {
			lVar6 = 0x20;
			do {
				pRVar2 = this->players;
				msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_PlayerInfo_TypeInfo);
				Mathk__Log__ICF1633(msg);
				if (pRVar2 == (Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) {
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				if ((msg != (Il2CppObject *)0x0) && (lVar3 = thunk_FUN_1802ef2d0(msg,(((pRVar2->obj).klass)->_1).element_class), lVar3 == 0)) {
					uVar4 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar4,0);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				if (*(uint *)&pRVar2->max_length <= uVar5) {
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				*(Il2CppObject **)((longlong)pRVar2->m_Items + lVar6 + -0x20) = msg;
				thunk_FUN_180331db0(pRVar2->m_Items + (int)uVar5);
				uVar5 = uVar5 + 1;
				lVar6 = lVar6 + 8;
			} while ((int)uVar5 < playerCount);
		}
		return;
	}

	// RVA: 0x5DAB20 Offset: 0x5D9F20 VA: 0x1805DAB20
	public int IndexOfPlayer(int playerId)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo__IndexOfPlayer__ICF2(Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *this, int32_t playerId, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *pRVar1;
		code *pcVar2;
		int32_t iVar3;
		uint uVar4;
		longlong lVar5;

		pRVar1 = this->players;
		uVar4 = 0;
		lVar5 = 0x20;
		if (pRVar1 != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) {
			for (; (int)uVar4 < *(int *)&pRVar1->max_length; uVar4 = uVar4 + 1) {
				if (pRVar1 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) {
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					iVar3 = (*pcVar2)();
					return iVar3;
				}
				if (*(uint *)&pRVar1->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					iVar3 = (*pcVar2)();
					return iVar3;
				}
				if ((*(longlong *)((longlong)pRVar1->m_Items + lVar5 + -0x20) != 0) && (*(int *)(*(longlong *)((longlong)pRVar1->m_Items + lVar5 + -0x20) + 0x10) == playerId)) {
					return uVar4;
				}
				lVar5 = lVar5 + 8;
			}
		}
		return -1;
	}

	// RVA: 0x5DAAB0 Offset: 0x5D9EB0 VA: 0x1805DAAB0
	public bool ContainsPlayer(int playerId)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo__ContainsPlayer__ICF2(Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *this, int32_t playerId, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *pRVar1;
		code *pcVar2;
		undefined uVar3;
		uint uVar4;
		longlong lVar5;

		pRVar1 = this->players;
		uVar4 = 0;
		lVar5 = 0x20;
		if (pRVar1 != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) {
			for (; (int)uVar4 < *(int *)&pRVar1->max_length; uVar4 = uVar4 + 1) {
				if (pRVar1 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) {
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					uVar3 = (*pcVar2)();
					return (bool)uVar3;
				}
				if (*(uint *)&pRVar1->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					uVar3 = (*pcVar2)();
					return (bool)uVar3;
				}
				if ((*(longlong *)((longlong)pRVar1->m_Items + lVar5 + -0x20) != 0) && (*(int *)(*(longlong *)((longlong)pRVar1->m_Items + lVar5 + -0x20) + 0x10) == playerId)) goto LAB_1805dab00;
				lVar5 = lVar5 + 8;
			}
		}
		uVar4 = 0xffffffff;
	LAB_1805dab00:
		return (bool)((byte)(uVar4 >> 0x1f) ^ 1);
	}
}

// Namespace: 
private class UserDataStore_PlayerPrefs.JoystickAssignmentHistoryInfo // TypeDefIndex: 1345
{
	// Fields
	public readonly Joystick joystick; // 0x10
	public readonly int oldJoystickId; // 0x18

	// Methods

	// RVA: 0x5DFF20 Offset: 0x5DF320 VA: 0x1805DFF20
	public void .ctor(Joystick joystick, int oldJoystickId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo___ctor(Rewired_Data_UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo_o *this, Rewired_Joystick_o *joystick, int32_t oldJoystickId, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_ArgumentNullException_o *__this_00;
		System_String_o *paramName;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		if (joystick != (Rewired_Joystick_o *)0x0) {
			this->joystick = joystick;
			thunk_FUN_180331db0(&this->fields,joystick);
			this->oldJoystickId = oldJoystickId;
			return;
		}
		uVar2 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
		__this_00 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar2);
		paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_16526/*"joystick"*/);
		System_ArgumentNullException___ctor(__this_00,paramName);
		uVar2 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_PlayerPrefs_JoystickAssignmentHistoryInfo__ctor__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
[Serializable]
public struct UserDataStore_PlayerPrefs.ControllerElementByRoleMap.Entry // TypeDefIndex: 1346
{
	// Fields
	public int actionId; // 0x0
	public ControllerElementType elementType; // 0x4
	public AxisRange axisRange; // 0x8
	public bool invert; // 0xC
	public Pole axisContribution; // 0x10

	// Methods

	// RVA: 0x5DDA00 Offset: 0x5DCE00 VA: 0x1805DDA00
	public bool TryGetElementAssignment(ControllerType controllerType, Controller.Element targetElement, out ElementAssignment assignment)
	{
		// 与 UserDataStore_KeyValue.ControllerElementByRoleMap.Entry :: public bool TryGetElementAssignment(ControllerType controllerType, Controller.Element targetElement, out ElementAssignment assignment) { } 共用同一段机器码（VA 0x1805DDA00，99 行），完整反编译见: Source\Assembly-CSharp\Rewired\Data\UserDataStore_KeyValue.cs
	}

	// RVA: 0x5DD680 Offset: 0x5DCA80 VA: 0x1805DD680 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry__ToString(Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry_o *this, MethodInfo *method)
		code *pcVar1;
		System_Text_StringBuilder_o *__this_00;
		Il2CppObject *pIVar2;
		System_String_o *pSVar3;
		int32_t aiStackX_18 [2];
		int32_t aiStackX_20 [2];
		int32_t aiStack_18 [4];

		if (DAT_183442c4a == '\0') {
			FUN_1802b54c0(&Rewired_AxisRange_TypeInfo);
			FUN_1802b54c0(&Rewired_ControllerElementType_TypeInfo);
			FUN_1802b54c0(&Rewired_Pole_TypeInfo);
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3224/*"\ninvert: "*/);
			FUN_1802b54c0(&StringLiteral_3177/*"\naxisRange: "*/);
			FUN_1802b54c0(&StringLiteral_17875/*"actionId: "*/);
			FUN_1802b54c0(&StringLiteral_3196/*"\nelementType: "*/);
			FUN_1802b54c0(&StringLiteral_3170/*"\naxisContribution: "*/);
			DAT_183442c4a = '\x01';
		}
		__this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
		System_Text_StringBuilder___ctor(__this_00);
		if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__Append(__this_00,"actionId: ");
			System_Text_StringBuilder__Append(__this_00,this->actionId);
			System_Text_StringBuilder__Append(__this_00,"\nelementType: ");
			aiStackX_18[0] = this->elementType;
			pIVar2 = (Il2CppObject *)il2cpp_value_box(Rewired_ControllerElementType_TypeInfo,aiStackX_18);
			System_Text_StringBuilder__Append(__this_00,pIVar2);
			System_Text_StringBuilder__Append(__this_00,"\naxisRange: ");
			aiStackX_20[0] = this->axisRange;
			pIVar2 = (Il2CppObject *)il2cpp_value_box(Rewired_AxisRange_TypeInfo,aiStackX_20);
			System_Text_StringBuilder__Append(__this_00,pIVar2);
			System_Text_StringBuilder__Append(__this_00,"\ninvert: ");
			System_Text_StringBuilder__Append(__this_00,this->invert);
			System_Text_StringBuilder__Append(__this_00,"\naxisContribution: ");
			aiStack_18[0] = this->axisContribution;
			pIVar2 = (Il2CppObject *)il2cpp_value_box(Rewired_Pole_TypeInfo,aiStack_18);
			System_Text_StringBuilder__Append(__this_00,pIVar2);
			pSVar3 = (System_String_o *)__this_00->ToString() /*virtual slot 3*/;
			return pSVar3;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar1)();
		return pSVar3;
	}
}

// Namespace: 
[Serializable]
private class UserDataStore_PlayerPrefs.ControllerElementByRoleMap // TypeDefIndex: 1347
{
	// Fields
	[DoNotSerialize]
	public string role; // 0x10
	public List<UserDataStore_PlayerPrefs.ControllerElementByRoleMap.Entry> data; // 0x18

	// Methods

	[Preserve]
	// RVA: 0x5DB620 Offset: 0x5DAA20 VA: 0x1805DB620
	public void .ctor()
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap___ctor(Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Collections_Generic_List_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry__o *__this_00;
		uint uVar4;

		if (DAT_183442c46 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry>_TypeInfo);
			DAT_183442c46 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		__this_00 = (System_Collections_Generic_List_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry>__ctor__);
		this->data = __this_00;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->data >> 0xc);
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

	// RVA: 0x5DAF30 Offset: 0x5DA330 VA: 0x1805DAF30
	public void Add(ActionElementMap elementMap)
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap__Add(Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_o *this, Rewired_ActionElementMap_o *elementMap, MethodInfo *method)
		int32_t *piVar1;
		FinaleEnemyInfo_o *pFVar2;
		bool bVar3;
		uint uVar4;
		System_Collections_Generic_List_FinaleEnemyInfo__o *__this_00;
		FinaleEnemyInfo_array *pFVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		FinaleEnemyInfo_o FStack_28;

		if (DAT_183442c47 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry>_Add__);
			DAT_183442c47 = '\x01';
		}
		pMVar7 = Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry>_Add__;
		__this_00 = (System_Collections_Generic_List_FinaleEnemyInfo__o *)this->data;
		if (elementMap != (Rewired_ActionElementMap_o *)0x0) {
			FStack_28.Radius = (float)elementMap->_elementType;
			FStack_28.Theta = (float)elementMap->_actionId;
			FStack_28.ThetaSpeed = (float)elementMap->_axisRange;
			bVar3 = elementMap->_invert;
			FStack_28.RotSpeed = (float)elementMap->_axisContribution;
			if (__this_00 != (System_Collections_Generic_List_FinaleEnemyInfo__o *)0x0) {
				piVar1 = &__this_00->_version;
				*piVar1 = *piVar1 + 1;
				pFVar5 = __this_00->_items;
				if (pFVar5 != (FinaleEnemyInfo_array *)0x0) {
					uVar4 = __this_00->_size;
					if (uVar4 < *(uint *)&pFVar5->max_length) {
						__this_00->_size = uVar4 + 1;
						FStack_28.LocalRot = (float)(uint)bVar3;
						if (*(uint *)&pFVar5->max_length <= uVar4) {
							FUN_1802b5700();
							pcVar6 = (code *)swi(3);
							(*pcVar6)();
							return;
						}
						pFVar2 = pFVar5->m_Items + (int)uVar4;
						pFVar2->Theta = FStack_28.Theta;
						pFVar2->Radius = FStack_28.Radius;
						pFVar2->ThetaSpeed = FStack_28.ThetaSpeed;
						pFVar2->LocalRot = FStack_28.LocalRot;
						pFVar5->m_Items[(int)uVar4].RotSpeed = FStack_28.RotSpeed;
					}
					else {
						FStack_28.LocalRot = (float)(uint)bVar3;
						System_Collections_Generic_List<FinaleEnemyInfo>__AddWithResize(__this_00,&FStack_28,(MethodInfo_139E840 *)pMVar7->klass->rgctx_data[0xe].method);
					}
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x5DB1A0 Offset: 0x5DA5A0 VA: 0x1805DB1A0 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap__ToString(Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_o *this, MethodInfo *method)
		System_Collections_Generic_List_FinaleEnemyInfo__o *__this_00;
		code *pcVar1;
		System_Text_StringBuilder_o *__this_01;
		System_Collections_Generic_List_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry__o *pSVar2;
		Il2CppObject *value;
		System_String_o *pSVar3;
		int32_t value_00;
		int32_t value_01;
		FinaleEnemyInfo_o FStack_38;
		float fStack_20;
		float fStack_1c;
		float fStack_18;
		float fStack_14;
		float fStack_10;

		if (DAT_183442c48 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry>_get_Item__);
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2995/*"\n"*/);
			FUN_1802b54c0(&StringLiteral_6859/*"role: "*/);
			FUN_1802b54c0(&StringLiteral_13073/*"]:\n"*/);
			FUN_1802b54c0(&StringLiteral_17125/*"Entry["*/);
			FUN_1802b54c0(&StringLiteral_3203/*"\nentries:"*/);
			DAT_183442c48 = '\x01';
		}
		__this_01 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
		System_Text_StringBuilder___ctor(__this_01);
		if (__this_01 != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__Append(__this_01,"role: ");
			System_Text_StringBuilder__Append(__this_01,this->role);
			System_Text_StringBuilder__Append(__this_01,"\nentries:");
			value_01 = 0;
			value_00 = 0;
			if (this->data != (System_Collections_Generic_List_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry__o *)0x0) {
				value_00 = ((this->data)->fields)._size;
			}
			System_Text_StringBuilder__Append(__this_01,value_00);
			System_Text_StringBuilder__Append(__this_01,"\n");
			if (this->data == (System_Collections_Generic_List_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry__o *)0x0) {
	LAB_1805db361:
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pSVar3 = (System_String_o *)__this_01->ToString() /*virtual slot 3*/;
				return pSVar3;
			}
			pSVar2 = this->data;
			do {
				if (pSVar2->_size <= value_01) goto LAB_1805db361;
				System_Text_StringBuilder__Append(__this_01,"Entry[");
				System_Text_StringBuilder__Append(__this_01,value_01);
				System_Text_StringBuilder__Append(__this_01,"]:\n");
				__this_00 = (System_Collections_Generic_List_FinaleEnemyInfo__o *)this->data;
				if (__this_00 == (System_Collections_Generic_List_FinaleEnemyInfo__o *)0x0) {
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					pSVar3 = (System_String_o *)(*pcVar1)();
					return pSVar3;
				}
				System_Collections_Generic_List<FinaleEnemyInfo>__get_Item(&FStack_38,__this_00,value_01,(MethodInfo_13ADB60 *)Method_System_Collections_Generic_List<UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry>_get_Item__);
				fStack_20 = FStack_38.Theta;
				fStack_1c = FStack_38.Radius;
				fStack_18 = FStack_38.ThetaSpeed;
				fStack_14 = FStack_38.LocalRot;
				fStack_10 = FStack_38.RotSpeed;
				value = (Il2CppObject *)il2cpp_value_box(Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry_TypeInfo,&fStack_20);
				System_Text_StringBuilder__Append(__this_01,value);
				pSVar2 = this->data;
				value_01 = value_01 + 1;
			} while (pSVar2 != (System_Collections_Generic_List_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_Entry__o *)0x0);
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x5DB190 Offset: 0x5DA590 VA: 0x1805DB190
	public string ToJson()
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap__ToJson__ICF2(Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_String_o *pSVar1;

		pSVar1 = Rewired_Utils_Libraries_TinyJson_JsonWriter__ToJson__ICF2((Il2CppObject *)this);
		return pSVar1;
	}

	// RVA: 0x5DB100 Offset: 0x5DA500 VA: 0x1805DB100
	public static UserDataStore_PlayerPrefs.ControllerElementByRoleMap FromJson(string role, string json)
	{
		// Ghidra: Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_o * Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap__FromJson(System_String_o *role, System_String_o *json, MethodInfo *method)
		Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_o *pRVar1;

		if (DAT_183442c49 == '\0') {
			FUN_1802b54c0(&Method_Rewired_Utils_Libraries_TinyJson_JsonParser_FromJson<UserDataStore_PlayerPrefs_ControllerElementByRoleMap>__);
			FUN_1802b54c0(&Rewired_Utils_Libraries_TinyJson_JsonParser_TypeInfo);
			DAT_183442c49 = '\x01';
		}
		pRVar1 = (Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_o *)Rewired_Utils_Libraries_TinyJson_JsonParser__FromJson<object> (json,(MethodInfo_92C790 *)Method_Rewired_Utils_Libraries_TinyJson_JsonParser_FromJson<UserDataStore_PlayerPrefs_ControllerElementByRoleMap>__);
		if (pRVar1 != (Rewired_Data_UserDataStore_PlayerPrefs_ControllerElementByRoleMap_o *)0x0) {
			pRVar1->role = role;
			thunk_FUN_180331db0(&pRVar1->fields,role);
		}
		return pRVar1;
	}
}

// Namespace: 
public enum UserDataStore_PlayerPrefs.ActionMappingSaveMode // TypeDefIndex: 1348
{
	// Fields
	public int value__; // 0x0
	public const UserDataStore_PlayerPrefs.ActionMappingSaveMode ByController = 0;
	public const UserDataStore_PlayerPrefs.ActionMappingSaveMode ByControllerElementRole = 1;
}

// Namespace: 
[CompilerGenerated]
private sealed class UserDataStore_PlayerPrefs.<>c__DisplayClass86_0 // TypeDefIndex: 1349
{
	// Fields
	public Joystick joystick; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x5EB710 Offset: 0x5EAB10 VA: 0x1805EB710
	internal bool <LoadJoystickAssignmentsNow>b__0(UserDataStore_PlayerPrefs.JoystickAssignmentHistoryInfo x)
	{
		// Ghidra: bool FMODUnity_RuntimeManager_<>c__DisplayClass44_0__<FindOrAddAttachedInstance>b__0__ICF6(FMODUnity_RuntimeManager___c__DisplayClass44_0_o *this, FMODUnity_RuntimeManager_AttachedInstance_o *x, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		undefined uVar2;

		if (x != (FMODUnity_RuntimeManager_AttachedInstance_o *)0x0) {
			return x->instance.handle == this->instance.handle;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class UserDataStore_PlayerPrefs.<>c__DisplayClass86_1 // TypeDefIndex: 1350
{
	// Fields
	public UserDataStore_PlayerPrefs.ControllerAssignmentSaveInfo.JoystickInfo joystickInfo; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x5EB730 Offset: 0x5EAB30 VA: 0x1805EB730
	internal bool <LoadJoystickAssignmentsNow>b__1(UserDataStore_PlayerPrefs.JoystickAssignmentHistoryInfo x)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_KeyValue_<>c__DisplayClass79_1__<LoadJoystickAssignmentsNow>b__1__ICF2(Rewired_Data_UserDataStore_KeyValue___c__DisplayClass79_1_o *this, Rewired_Data_UserDataStore_KeyValue_JoystickAssignmentHistoryInfo_o *x, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_o *pRVar1;
		code *pcVar2;
		undefined uVar3;

		if ((x != (Rewired_Data_UserDataStore_KeyValue_JoystickAssignmentHistoryInfo_o *)0x0) && (pRVar1 = this->joystickInfo,pRVar1 != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_o *)0x0)) {
			return x->oldJoystickId == pRVar1->id;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class UserDataStore_PlayerPrefs.<>c__DisplayClass86_2 // TypeDefIndex: 1351
{
	// Fields
	public Joystick match; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x5EB710 Offset: 0x5EAB10 VA: 0x1805EB710
	internal bool <LoadJoystickAssignmentsNow>b__2(UserDataStore_PlayerPrefs.JoystickAssignmentHistoryInfo x)
	{
		// Ghidra: bool FMODUnity_RuntimeManager_<>c__DisplayClass44_0__<FindOrAddAttachedInstance>b__0__ICF6(FMODUnity_RuntimeManager___c__DisplayClass44_0_o *this, FMODUnity_RuntimeManager_AttachedInstance_o *x, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		undefined uVar2;

		if (x != (FMODUnity_RuntimeManager_AttachedInstance_o *)0x0) {
			return x->instance.handle == this->instance.handle;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class UserDataStore_PlayerPrefs.<LoadJoystickAssignmentsDeferred>d__88 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 1352
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public UserDataStore_PlayerPrefs <>4__this; // 0x20

	// Properties
	private object System.Collections.Generic.IEnumerator<System.Object>.Current { get; }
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

	// RVA: 0x5EB5A0 Offset: 0x5EA9A0 VA: 0x1805EB5A0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool Rewired_Data_UserDataStore_PlayerPrefs_<LoadJoystickAssignmentsDeferred>d__88__MoveNext(Rewired_Data_UserDataStore_PlayerPrefs__LoadJoystickAssignmentsDeferred_d__88_o *this, MethodInfo *method)
		int iVar1;
		Rewired_Data_UserDataStore_PlayerPrefs_o *__this_00;
		code *pcVar2;
		undefined uVar3;
		Il2CppObject *__this_01;

		if (DAT_183442c4b == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&UnityEngine_WaitForEndOfFrame_TypeInfo);
			DAT_183442c4b = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 != (Rewired_Data_UserDataStore_PlayerPrefs_o *)0x0) {
				__this_00->deferredJoystickAssignmentLoadPending = true;
				__this_01 = (Il2CppObject *)thunk_FUN_1802f0450(UnityEngine_WaitForEndOfFrame_TypeInfo);
				Mathd___ctor__ICF1881((Mathd_o *)__this_01);
				this->__2__current = __this_01;
				thunk_FUN_180331db0(&this->__2__current,__this_01);
				this->__1__state = 1;
				return true;
			}
	LAB_1805eb6c8:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar3 = (*pcVar2)();
			return (bool)uVar3;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
				if (__this_00 == (Rewired_Data_UserDataStore_PlayerPrefs_o *)0x0) goto LAB_1805eb6c8;
				Rewired_Data_UserDataStore_PlayerPrefs__LoadJoystickAssignmentsNow(__this_00,(Rewired_Data_UserDataStore_PlayerPrefs_ControllerAssignmentSaveInfo_o *)0x0);
				Rewired_Data_UserDataStore_PlayerPrefs__SaveControllerAssignments(__this_00);
				__this_00->deferredJoystickAssignmentLoadPending = false;
			}
		}
		return false;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 4
	private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x5EB6D0 Offset: 0x5EAAD0 VA: 0x1805EB6D0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void Rewired_Data_UserDataStore_PlayerPrefs_<LoadJoystickAssignmentsDeferred>d__88__System_Collections_IEnumerator_Reset(Rewired_Data_UserDataStore_PlayerPrefs__LoadJoystickAssignmentsDeferred_d__88_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_PlayerPrefs_<LoadJoystickAssignmentsDeferred>d__88_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}
}
