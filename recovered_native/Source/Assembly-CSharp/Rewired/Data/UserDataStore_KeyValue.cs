// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Data.UserDataStore_KeyValue（另含 12 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Data
public abstract class UserDataStore_KeyValue : UserDataStore // TypeDefIndex: 1341
{
	// Fields
	private static readonly string thisScriptName; // 0x0
	private const string logPrefix = "Rewired: ";
	private const string key_controllerAssignments = "ControllerAssignments";
	private const int controllerMapKeyVersion = 0;
	private const int controllerElementByRoleMapKeyVersion = 0;
	[Tooltip("Should this script be used? If disabled, nothing will be saved or loaded.")]
	[SerializeField]
	private bool _isEnabled; // 0x20
	[Tooltip("Should saved data be loaded on start?")]
	[SerializeField]
	private bool _loadDataOnStart; // 0x21
	[Tooltip("Should Player Joystick assignments be saved and loaded? This is not totally reliable for all Joysticks on all platforms. Some platforms/input sources do not provide enough information to reliably save assignments from session to session and reboot to reboot.")]
	[SerializeField]
	private bool _loadJoystickAssignments; // 0x22
	[Tooltip("Should Player Keyboard assignments be saved and loaded?")]
	[SerializeField]
	private bool _loadKeyboardAssignments; // 0x23
	[Tooltip("Should Player Mouse assignments be saved and loaded?")]
	[SerializeField]
	private bool _loadMouseAssignments; // 0x24
	[Tooltip("How should Action mapping data be saved?

By Controller: Data is stored per-controller. Action mappings apply only to the specific controller for which it was saved.

By Controller Element Role: Data is stored per-element on the controller if the controller element has a known role. Action mappings are mirrored on controller elements with the same role on all other controllers for the Player. Example: When saving Action mappings for a gamepad, element on all gamepads that have the same roles will inherit the mappings. This allows you to remap once for all compatible gamepads simultaneously, for example. This can extend beyond just gamepads, however. For example: On a console platform, a racing wheel with A, B, X, Y, D-Pad etc. elements will also reflect the same Action mappings if the gamepad is remapped. Action mappings for any controller elements that do not have known roles will be saved per-controller. Warning: Do not use this mode if you need to allow a Player to save different mappings for multiple controllers of the same type such as gamepads. (This option currently works best for gamepads and only miminally for other controller types.)")]
	[SerializeField]
	private UserDataStore_KeyValue.ActionMappingSaveMode _actionMappingSaveMode; // 0x28
	private bool _allowImpreciseJoystickAssignmentMatching; // 0x2C
	private bool _deferredJoystickAssignmentLoadPending; // 0x2D
	private bool _wasJoystickEverDetected; // 0x2E
	private List<int> __allActionIds; // 0x30
	private string __allActionIdsString; // 0x38
	private readonly StringBuilder _sb; // 0x40
	private Dictionary<string, UserDataStore_KeyValue.ControllerElementByRoleMap> _tempElementByRoleMaps; // 0x48
	private Dictionary<string, bool> _tempElementByRoleMapsEnabled; // 0x50

	// Properties
	public bool isEnabled { get; set; }
	public bool loadDataOnStart { get; set; }
	public bool loadJoystickAssignments { get; set; }
	public bool loadKeyboardAssignments { get; set; }
	public bool loadMouseAssignments { get; set; }
	public UserDataStore_KeyValue.ActionMappingSaveMode actionMappingSaveMode { get; set; }
	protected abstract UserDataStore_KeyValue.IDataStore dataStore { get; }
	private bool loadControllerAssignments { get; }
	private List<int> allActionIds { get; }
	private string allActionIdsString { get; }

	// Methods

	// RVA: 0x5D4710 Offset: 0x5D3B10 VA: 0x1805D4710
	public bool get_isEnabled()
	{
		// Ghidra: bool TMPro_TextContainer__get_hasChanged__ICF101(TMPro_TextContainer_o *this, MethodInfo *method)
		// 注意: 这段机器码被 142 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_hasChanged;
	}

	// RVA: 0x380760 Offset: 0x37FB60 VA: 0x180380760
	public void set_isEnabled(bool value)
	{
		// Ghidra: void TMPro_TextContainer__set_hasChanged__ICF33(TMPro_TextContainer_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 34 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_hasChanged = value;
		return;
	}

	// RVA: 0x5D4740 Offset: 0x5D3B40 VA: 0x1805D4740
	public bool get_loadDataOnStart()
	{
		// Ghidra: bool System_Text_Encoding__get_IsReadOnly__ICF15(System_Text_Encoding_o *this, MethodInfo *method)
		// 注意: 这段机器码被 15 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_isReadOnly;
	}

	// RVA: 0x5D4790 Offset: 0x5D3B90 VA: 0x1805D4790
	public void set_loadDataOnStart(bool value)
	{
		// Ghidra: void System_Text_Encoding__setReadOnly__ICF9(System_Text_Encoding_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_isReadOnly = value;
		return;
	}

	// RVA: 0x5D4750 Offset: 0x5D3B50 VA: 0x1805D4750
	public bool get_loadJoystickAssignments()
	{
		// Ghidra: bool System_Xml_Schema_ForwardAxis__get_IsSelfAxis__ICF6(System_Xml_Schema_ForwardAxis_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isSelfAxis;
	}

	// RVA: 0x5D47A0 Offset: 0x5D3BA0 VA: 0x1805D47A0
	public void set_loadJoystickAssignments(bool value)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__set_loadJoystickAssignments__ICF5(Rewired_Data_UserDataStore_KeyValue_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_loadJoystickAssignments = value;
		return;
	}

	// RVA: 0x5D4760 Offset: 0x5D3B60 VA: 0x1805D4760
	public bool get_loadKeyboardAssignments()
	{
		// Ghidra: bool Rewired_Data_UserDataStore_KeyValue__get_loadKeyboardAssignments__ICF5(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_loadKeyboardAssignments;
	}

	// RVA: 0x5D47B0 Offset: 0x5D3BB0 VA: 0x1805D47B0
	public void set_loadKeyboardAssignments(bool value)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__set_loadKeyboardAssignments__ICF4(Rewired_Data_UserDataStore_KeyValue_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_loadKeyboardAssignments = value;
		return;
	}

	// RVA: 0x5D4770 Offset: 0x5D3B70 VA: 0x1805D4770
	public bool get_loadMouseAssignments()
	{
		// Ghidra: bool Rewired_ActionElementMap__get_invert__ICF20(Rewired_ActionElementMap_o *this, MethodInfo *method)
		// 注意: 这段机器码被 21 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_invert;
	}

	// RVA: 0x5D47C0 Offset: 0x5D3BC0 VA: 0x1805D47C0
	public void set_loadMouseAssignments(bool value)
	{
		// Ghidra: void System_Net_Cookie__set_Discard__ICF14(System_Net_Cookie_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 15 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_discard = value;
		return;
	}

	// RVA: 0x5D42F0 Offset: 0x5D36F0 VA: 0x1805D42F0
	public UserDataStore_KeyValue.ActionMappingSaveMode get_actionMappingSaveMode()
	{
		// Ghidra: int32_t Rewired_InputLayout__get_id__ICF91(Rewired_InputLayout_o *this, MethodInfo *method)
		// 注意: 这段机器码被 94 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_id;
	}

	// RVA: 0x5D4780 Offset: 0x5D3B80 VA: 0x1805D4780
	public void set_actionMappingSaveMode(UserDataStore_KeyValue.ActionMappingSaveMode value)
	{
		// Ghidra: void TMPro_ColorTween__set_tweenMode__ICF56(TMPro_ColorTween_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 57 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_TweenMode = value;
		return;
	}

	// RVA: -1 Offset: -1 Slot: 33
	protected abstract UserDataStore_KeyValue.IDataStore get_dataStore();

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

	// RVA: 0x5D4460 Offset: 0x5D3860 VA: 0x1805D4460
	private List<int> get_allActionIds()
	{
		// Ghidra: System_Collections_Generic_List_int__o * Rewired_Data_UserDataStore_KeyValue__get_allActionIds(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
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

		if (DAT_183442bc2 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<InputAction>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<InputAction>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bc2 = '\x01';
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
								goto LAB_1805d45a6;
							}
							uVar14 = (short)uVar15 + 1;
							uVar15 = (ulonglong)uVar14;
						} while (uVar14 < uVar8);
					}
					pVVar12 = (VirtualInvokeData *)FUN_1802b2550(pSVar11,System_Collections_Generic_ICollection<InputAction>_TypeInfo,0);
	LAB_1805d45a6:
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
								goto LAB_1805d4606;
							}
							uVar8 = uVar8 + 1;
						} while (uVar8 < uVar14);
					}
					pVVar12 = (VirtualInvokeData *)FUN_1802b2550(pSVar11,System_Collections_Generic_IList<InputAction>_TypeInfo,0);
	LAB_1805d4606:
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

	// RVA: 0x5D4300 Offset: 0x5D3700 VA: 0x1805D4300
	private string get_allActionIdsString()
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_KeyValue__get_allActionIdsString(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t value;
		System_Text_StringBuilder_o *__this_00;
		System_Collections_Generic_List_int__o *__this_01;
		System_String_o *pSVar3;
		int index;

		if (DAT_183442bc3 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Item__);
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10719/*","*/);
			DAT_183442bc3 = '\x01';
		}
		bVar2 = System_String__IsNullOrEmpty(this->__allActionIdsString);
		if (!bVar2) {
			return this->__allActionIdsString;
		}
		__this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
		System_Text_StringBuilder___ctor(__this_00);
		__this_01 = Rewired_Data_UserDataStore_KeyValue__get_allActionIds(this);
		index = 0;
		if (__this_01 != (System_Collections_Generic_List_int__o *)0x0) {
			for (; index < __this_01->_size; index = index + 1) {
				if (index < 1) {
					value = System_Collections_Generic_List<int>__get_Item(__this_01,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
					if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_1805d444e;
				}
				else {
					if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_1805d444e;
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
	LAB_1805d444e:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x5D3C00 Offset: 0x5D3000 VA: 0x1805D3C00 Slot: 21
	public override void Save()
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__Save(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
		System_String_o *message;

		if (DAT_183442bc4 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7935/*"Rewired: "*/);
			FUN_1802b54c0(&StringLiteral_5310/*" is disabled and will not save any data."*/);
			DAT_183442bc4 = '\x01';
		}
		if (this->_isEnabled != false) {
			Rewired_Data_UserDataStore_KeyValue__SaveAll(this);
			return;
		}
		message = System_String__Concat("Rewired: ",Rewired_Data_UserDataStore_KeyValue_TypeInfo->static_fields->thisScriptName," is disabled and will not save any data.");
		UnityEngine_Debug__LogWarning((Il2CppObject *)message,(UnityEngine_Object_o *)this);
		return;
	}

	// RVA: 0x5D1E80 Offset: 0x5D1280 VA: 0x1805D1E80 Slot: 22
	public override void SaveControllerData(int playerId, ControllerType controllerType, int controllerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveControllerData(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t playerId, int32_t controllerType, int32_t controllerId, MethodInfo *method)
		System_String_o *message;

		if (DAT_183442bc5 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7935/*"Rewired: "*/);
			FUN_1802b54c0(&StringLiteral_5310/*" is disabled and will not save any data."*/);
			DAT_183442bc5 = '\x01';
		}
		if (this->_isEnabled == false) {
			message = System_String__Concat("Rewired: ",Rewired_Data_UserDataStore_KeyValue_TypeInfo->static_fields->thisScriptName," is disabled and will not save any data.");
			UnityEngine_Debug__LogWarning((Il2CppObject *)message,(UnityEngine_Object_o *)this);
		}
		else {
			Rewired_Data_UserDataStore_KeyValue__SaveControllerMaps(this,playerId,controllerType,controllerId);
			this->SaveControllerData(controllerType,controllerId) /*virtual slot 23*/;
		}
		return;
	}

	// RVA: 0x5D1D80 Offset: 0x5D1180 VA: 0x1805D1D80 Slot: 23
	public override void SaveControllerData(ControllerType controllerType, int controllerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveControllerData(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t controllerType, int32_t controllerId, MethodInfo *method)
		System_String_o *message;

		if (DAT_183442bc6 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7935/*"Rewired: "*/);
			FUN_1802b54c0(&StringLiteral_5310/*" is disabled and will not save any data."*/);
			DAT_183442bc6 = '\x01';
		}
		if (this->_isEnabled == false) {
			message = System_String__Concat("Rewired: ",Rewired_Data_UserDataStore_KeyValue_TypeInfo->static_fields->thisScriptName," is disabled and will not save any data.");
			UnityEngine_Debug__LogWarning((Il2CppObject *)message,(UnityEngine_Object_o *)this);
		}
		else if (controllerType == 2) {
			Rewired_Data_UserDataStore_KeyValue__SaveJoystickCalibrationData(this,controllerId);
			return;
		}
		return;
	}

	// RVA: 0x5D3A70 Offset: 0x5D2E70 VA: 0x1805D3A70 Slot: 24
	public override void SavePlayerData(int playerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SavePlayerData(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t playerId, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;
		longlong lVar2;
		System_String_o *message;

		if (DAT_183442bc7 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7935/*"Rewired: "*/);
			FUN_1802b54c0(&StringLiteral_5310/*" is disabled and will not save any data."*/);
			DAT_183442bc7 = '\x01';
		}
		if (this->_isEnabled != false) {
			if (DAT_183442be1 == '\0') {
				FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442be1 = '\x01';
			}
			__this_00 = Rewired_ReInput__get_players();
			if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
				player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
				Rewired_Data_UserDataStore_KeyValue__SavePlayerDataNow(this,player);
				lVar2 = this->unknown() /*virtual slot 33*/;
				if (lVar2 != 0) {
					FUN_180001de0(0,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
					Rewired_Data_UserDataStore_KeyValue__OnControllerMapsSaved(this,player);
					return;
				}
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		message = System_String__Concat("Rewired: ",Rewired_Data_UserDataStore_KeyValue_TypeInfo->static_fields->thisScriptName," is disabled and will not save any data.");
		UnityEngine_Debug__LogWarning((Il2CppObject *)message,(UnityEngine_Object_o *)this);
		return;
	}

	// RVA: 0x5D30B0 Offset: 0x5D24B0 VA: 0x1805D30B0 Slot: 25
	public override void SaveInputBehavior(int playerId, int behaviorId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveInputBehavior(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t playerId, int32_t behaviorId, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;
		Rewired_ReInput_MappingHelper_o *__this_01;
		Rewired_InputBehavior_o *__this_02;
		System_String_o *pSVar2;
		longlong lVar3;
		System_String_o *pSVar4;

		if (DAT_183442bc8 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7935/*"Rewired: "*/);
			FUN_1802b54c0(&StringLiteral_5310/*" is disabled and will not save any data."*/);
			DAT_183442bc8 = '\x01';
		}
		if (this->_isEnabled != false) {
			if (DAT_183442beb == '\0') {
				FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442beb = '\x01';
			}
			__this_00 = Rewired_ReInput__get_players();
			if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
				player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
				if (player == (Rewired_Player_o *)0x0) {
					return;
				}
				__this_01 = Rewired_ReInput__get_mapping();
				if (__this_01 != (Rewired_ReInput_MappingHelper_o *)0x0) {
					__this_02 = Rewired_ReInput_MappingHelper__GetInputBehavior(__this_01,playerId,behaviorId);
					if (__this_02 == (Rewired_InputBehavior_o *)0x0) {
						return;
					}
					if (DAT_183442bec == '\0') {
						FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
						DAT_183442bec = '\x01';
					}
					pSVar2 = Rewired_Data_UserDataStore_KeyValue__GetInputBehaviorKey(this,player,__this_02->_id);
					lVar3 = (*(this->klass->vtable)._33_unknown.methodPtr)(this);
					pSVar4 = Rewired_InputBehavior__ToJsonString(__this_02);
					if (lVar3 != 0) {
						FUN_180004ff0(4,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo,lVar3,pSVar2,pSVar4);
						lVar3 = this->unknown() /*virtual slot 33*/;
						if (lVar3 != 0) {
							FUN_180001de0(0,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo,lVar3);
							return;
						}
					}
				}
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		pSVar2 = System_String__Concat("Rewired: ",Rewired_Data_UserDataStore_KeyValue_TypeInfo->static_fields->thisScriptName," is disabled and will not save any data.");
		UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar2,(UnityEngine_Object_o *)this);
		return;
	}

	// RVA: 0x5D0D50 Offset: 0x5D0150 VA: 0x1805D0D50 Slot: 16
	public override void Load()
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__Load(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
		System_String_o *message;

		if (DAT_183442bc9 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7935/*"Rewired: "*/);
			FUN_1802b54c0(&StringLiteral_5303/*" is disabled and will not load any data."*/);
			DAT_183442bc9 = '\x01';
		}
		if (this->_isEnabled != false) {
			Rewired_Data_UserDataStore_KeyValue__LoadAll(this);
			return;
		}
		message = System_String__Concat("Rewired: ",Rewired_Data_UserDataStore_KeyValue_TypeInfo->static_fields->thisScriptName," is disabled and will not load any data.");
		UnityEngine_Debug__LogWarning((Il2CppObject *)message,(UnityEngine_Object_o *)this);
		return;
	}

	// RVA: 0x5CDC50 Offset: 0x5CD050 VA: 0x1805CDC50 Slot: 17
	public override void LoadControllerData(int playerId, ControllerType controllerType, int controllerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__LoadControllerData(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t playerId, int32_t controllerType, int32_t controllerId, MethodInfo *method)
		System_String_o *message;

		if (DAT_183442bca == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7935/*"Rewired: "*/);
			FUN_1802b54c0(&StringLiteral_5303/*" is disabled and will not load any data."*/);
			DAT_183442bca = '\x01';
		}
		if (this->_isEnabled == false) {
			message = System_String__Concat("Rewired: ",Rewired_Data_UserDataStore_KeyValue_TypeInfo->static_fields->thisScriptName," is disabled and will not load any data.");
			UnityEngine_Debug__LogWarning((Il2CppObject *)message,(UnityEngine_Object_o *)this);
		}
		else {
			Rewired_Data_UserDataStore_KeyValue__LoadControllerMaps(this,playerId,controllerType,controllerId);
			Rewired_Data_UserDataStore_KeyValue__RefreshLayoutManager(this,playerId);
			if (controllerType == 2) {
				Rewired_Data_UserDataStore_KeyValue__LoadJoystickCalibrationData(this,controllerId);
			}
		}
		return;
	}

	// RVA: 0x5CDB50 Offset: 0x5CCF50 VA: 0x1805CDB50 Slot: 18
	public override void LoadControllerData(ControllerType controllerType, int controllerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__LoadControllerData(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t controllerType, int32_t controllerId, MethodInfo *method)
		System_String_o *message;

		if (DAT_183442bcb == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7935/*"Rewired: "*/);
			FUN_1802b54c0(&StringLiteral_5303/*" is disabled and will not load any data."*/);
			DAT_183442bcb = '\x01';
		}
		if (this->_isEnabled == false) {
			message = System_String__Concat("Rewired: ",Rewired_Data_UserDataStore_KeyValue_TypeInfo->static_fields->thisScriptName," is disabled and will not load any data.");
			UnityEngine_Debug__LogWarning((Il2CppObject *)message,(UnityEngine_Object_o *)this);
		}
		else if (controllerType == 2) {
			Rewired_Data_UserDataStore_KeyValue__LoadJoystickCalibrationData(this,controllerId);
			return;
		}
		return;
	}

	// RVA: 0x5D0C20 Offset: 0x5D0020 VA: 0x1805D0C20 Slot: 19
	public override void LoadPlayerData(int playerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__LoadPlayerData(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t playerId, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;
		System_String_o *message;

		if (DAT_183442bcc == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7935/*"Rewired: "*/);
			FUN_1802b54c0(&StringLiteral_5303/*" is disabled and will not load any data."*/);
			DAT_183442bcc = '\x01';
		}
		if (this->_isEnabled == false) {
			message = System_String__Concat("Rewired: ",Rewired_Data_UserDataStore_KeyValue_TypeInfo->static_fields->thisScriptName," is disabled and will not load any data.");
			UnityEngine_Debug__LogWarning((Il2CppObject *)message,(UnityEngine_Object_o *)this);
			return;
		}
		if (DAT_183442bd3 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bd3 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			Rewired_Data_UserDataStore_KeyValue__LoadPlayerDataNow(this,player);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5CF100 Offset: 0x5CE500 VA: 0x1805CF100 Slot: 20
	public override void LoadInputBehavior(int playerId, int behaviorId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__LoadInputBehavior(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t playerId, int32_t behaviorId, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;
		Rewired_ReInput_MappingHelper_o *__this_01;
		Rewired_InputBehavior_o *inputBehavior;
		System_String_o *message;

		if (DAT_183442bcd == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7935/*"Rewired: "*/);
			FUN_1802b54c0(&StringLiteral_5303/*" is disabled and will not load any data."*/);
			DAT_183442bcd = '\x01';
		}
		if (this->_isEnabled == false) {
			message = System_String__Concat("Rewired: ",Rewired_Data_UserDataStore_KeyValue_TypeInfo->static_fields->thisScriptName," is disabled and will not load any data.");
			UnityEngine_Debug__LogWarning((Il2CppObject *)message,(UnityEngine_Object_o *)this);
		}
		else {
			if (DAT_183442bdb == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442bdb = '\x01';
			}
			__this_00 = Rewired_ReInput__get_players();
			if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) {
	LAB_1805cf287:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			if (player != (Rewired_Player_o *)0x0) {
				__this_01 = Rewired_ReInput__get_mapping();
				if (__this_01 == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_1805cf287;
				inputBehavior = Rewired_ReInput_MappingHelper__GetInputBehavior(__this_01,playerId,behaviorId);
				if (inputBehavior != (Rewired_InputBehavior_o *)0x0) {
					Rewired_Data_UserDataStore_KeyValue__LoadInputBehaviorNow(this,player,inputBehavior);
				}
			}
		}
		return;
	}

	// RVA: 0x5D1150 Offset: 0x5D0550 VA: 0x1805D1150 Slot: 28
	protected override void OnInitialize()
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__OnInitialize(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		Rewired_ReInput_ControllerHelper_o *__this_00;

		if (DAT_183442bce == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bce = '\x01';
		}
		if (this->_loadDataOnStart != false) {
			(*(this->klass->vtable)._16_Load.methodPtr)(this);
			if (((this->_loadKeyboardAssignments != false) || (this->_loadMouseAssignments != false)) || (this->_loadJoystickAssignments != false)) {
				__this_00 = Rewired_ReInput__get_controllers();
				if (__this_00 == (Rewired_ReInput_ControllerHelper_o *)0x0) {
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				iVar2 = Rewired_ReInput_ControllerHelper__get_joystickCount(__this_00);
				if (0 < iVar2) {
					this->_wasJoystickEverDetected = true;
					Rewired_Data_UserDataStore_KeyValue__SaveControllerAssignments(this);
					return;
				}
			}
		}
		return;
	}

	// RVA: 0x5D0E30 Offset: 0x5D0230 VA: 0x1805D0E30 Slot: 29
	protected override void OnControllerConnected(ControllerStatusChangedEventArgs args)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__OnControllerConnected(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_ControllerStatusChangedEventArgs_o *args, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;

		if (this->_isEnabled == false) {
			return;
		}
		if (args == (Rewired_ControllerStatusChangedEventArgs_o *)0x0) {
	LAB_1805d0ef8:
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		if (args->QeqWdXQwSZmnlhZVzEieQLFmrtcK != 2) {
			return;
		}
		Rewired_Data_UserDataStore_KeyValue__LoadJoystickData(this,args->rHvCEJgYeXXdLoAqldGTIrjzbVDDA);
		if (this->_loadDataOnStart != false) {
			if (this->_loadJoystickAssignments == false) goto LAB_1805d0ee9;
			if (this->_wasJoystickEverDetected == false) {
				if (DAT_183442bdf == '\0') {
					FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_<LoadJoystickAssignmentsDeferred>d__81_TypeInfo);
					DAT_183442bdf = '\x01';
				}
				__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_KeyValue_<LoadJoystickAssignmentsDeferred>d__81_TypeInfo);
				Joint2D___ctor__ICF601(__this_00,0);
				if (__this_00 == (Joint2D_o *)0x0) goto LAB_1805d0ef8;
				__this_00->distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)this;
				thunk_FUN_180331db0(&__this_00->distanceJoint2D,this);
				UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,(System_Collections_IEnumerator_o *)__this_00);
			}
		}
		if ((this->_loadJoystickAssignments != false) && (this->_deferredJoystickAssignmentLoadPending == false)) {
			Rewired_Data_UserDataStore_KeyValue__SaveControllerAssignments(this);
		}
	LAB_1805d0ee9:
		this->_wasJoystickEverDetected = true;
		return;
	}

	// RVA: 0x5D1120 Offset: 0x5D0520 VA: 0x1805D1120 Slot: 32
	protected override void OnControllerPreDisconnect(ControllerStatusChangedEventArgs args)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__OnControllerPreDisconnect(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_ControllerStatusChangedEventArgs_o *args, MethodInfo *method)
		code *pcVar1;

		if (this->_isEnabled != false) {
			if (args == (Rewired_ControllerStatusChangedEventArgs_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			if (args->QeqWdXQwSZmnlhZVzEieQLFmrtcK == 2) {
				Rewired_Data_UserDataStore_KeyValue__SaveJoystickData(this,args->rHvCEJgYeXXdLoAqldGTIrjzbVDDA);
				return;
			}
		}
		return;
	}

	// RVA: 0x5D0F00 Offset: 0x5D0300 VA: 0x1805D0F00 Slot: 30
	protected override void OnControllerDisconnected(ControllerStatusChangedEventArgs args)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__OnControllerDisconnected(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_ControllerStatusChangedEventArgs_o *args, MethodInfo *method)
		if ((this->_isEnabled != false) && (((this->_loadKeyboardAssignments != false || (this->_loadMouseAssignments != false)) || (this->_loadJoystickAssignments != false)))) {
			Rewired_Data_UserDataStore_KeyValue__SaveControllerAssignments(this);
			return;
		}
		return;
	}

	// RVA: 0x5D2860 Offset: 0x5D1C60 VA: 0x1805D2860 Slot: 26
	public override void SaveControllerMap(int playerId, ControllerMap controllerMap)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveControllerMap(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t playerId, Rewired_ControllerMap_o *controllerMap, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;
		longlong lVar2;

		if (DAT_183442bcf == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bcf = '\x01';
		}
		if (controllerMap != (Rewired_ControllerMap_o *)0x0) {
			__this_00 = Rewired_ReInput__get_players();
			if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) {
	LAB_1805d2924:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			if (player != (Rewired_Player_o *)0x0) {
				Rewired_Data_UserDataStore_KeyValue__SaveControllerMap(this,player,controllerMap);
				lVar2 = this->unknown() /*virtual slot 33*/;
				if (lVar2 == 0) goto LAB_1805d2924;
				FUN_180001de0(0,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo,lVar2);
			}
		}
		return;
	}

	// RVA: 0x5CE170 Offset: 0x5CD570 VA: 0x1805CE170 Slot: 27
	public override ControllerMap LoadControllerMap(int playerId, ControllerIdentifier controllerIdentifier, int categoryId, int layoutId)
	{
		// Ghidra: Rewired_ControllerMap_o * Rewired_Data_UserDataStore_KeyValue__LoadControllerMap(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t playerId, Rewired_ControllerIdentifier_o *controllerIdentifier, int32_t categoryId, int32_t layoutId, MethodInfo *method)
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

		if (DAT_183442bd0 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bd0 = '\x01';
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
				pRVar3 = Rewired_Data_UserDataStore_KeyValue__LoadControllerMap(this,player,(Rewired_ControllerIdentifier_o *)auStack_38,categoryId,layoutId);
			}
			return pRVar3;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pRVar3 = (Rewired_ControllerMap_o *)(*pcVar1)();
		return pRVar3;
	}

	// RVA: 0x5CC400 Offset: 0x5CB800 VA: 0x1805CC400 Slot: 34
	public virtual void ClearSaveData()
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__ClearSaveData(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
		longlong lVar1;
		code *UNRECOVERED_JUMPTABLE;
		ushort uVar2;
		code **ppcVar3;
		longlong *plVar4;

		if (DAT_183442bd1 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
			DAT_183442bd1 = '\x01';
		}
		plVar4 = (longlong *)this->unknown() /*virtual slot 33*/;
		if (plVar4 != (longlong *)0x0) {
			uVar2 = 0;
			lVar1 = *plVar4;
			if (*(ushort *)(lVar1 + 0x12e) != 0) {
				do {
					if (*(Rewired_Data_UserDataStore_KeyValue_IDataStore_c **)(*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar2 * 0x10) == Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo) {
						ppcVar3 = (code **)((longlong)(*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar2 * 0x10) + 2) * 0x10 + 0x138 + lVar1);
						UNRECOVERED_JUMPTABLE = *ppcVar3;
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						(*UNRECOVERED_JUMPTABLE)(plVar4,ppcVar3[1],UNRECOVERED_JUMPTABLE);
						return;
					}
					uVar2 = uVar2 + 1;
				} while (uVar2 < *(ushort *)(lVar1 + 0x12e));
			}
			ppcVar3 = (code **)FUN_1802b2550(plVar4);
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(**ppcVar3)(plVar4,ppcVar3[1],*ppcVar3);
			return;
		}
		FUN_1802b5710();
		UNRECOVERED_JUMPTABLE = (code *)swi(3);
		(*UNRECOVERED_JUMPTABLE)();
		return;
	}

	// RVA: 0x5CD730 Offset: 0x5CCB30 VA: 0x1805CD730
	private int LoadAll()
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_KeyValue__LoadAll(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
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

		if (DAT_183442bd2 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Player>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bd2 = '\x01';
		}
		iVar12 = 0;
		if (((this->_loadKeyboardAssignments != false) || (this->_loadMouseAssignments != false)) || (this->_loadJoystickAssignments != false)) {
			bVar4 = Rewired_Data_UserDataStore_KeyValue__LoadControllerAssignmentsNow(this);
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
								goto LAB_1805cd846;
							}
							uVar10 = (short)uVar11 + 1;
							uVar11 = (ulonglong)uVar10;
						} while (uVar10 < uVar5);
					}
					pVVar9 = (VirtualInvokeData *)FUN_1802b2550(pSVar8,System_Collections_Generic_ICollection<Player>_TypeInfo,0);
	LAB_1805cd846:
					iVar6 = (*pVVar9->methodPtr)(pSVar8);
					if (iVar6 <= (int)uVar13) {
						iVar7 = Rewired_Data_UserDataStore_KeyValue__LoadAllJoystickCalibrationData(this);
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
								goto LAB_1805cd8a2;
							}
							uVar5 = uVar5 + 1;
						} while (uVar5 < uVar10);
					}
					pVVar9 = (VirtualInvokeData *)FUN_1802b2550(pSVar8,System_Collections_Generic_IList<Player>_TypeInfo,0);
	LAB_1805cd8a2:
					player = (Rewired_Player_o *)(*pVVar9->methodPtr)(pSVar8,uVar14);
					iVar7 = Rewired_Data_UserDataStore_KeyValue__LoadPlayerDataNow(this,player);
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

	// RVA: 0x5D08F0 Offset: 0x5CFCF0 VA: 0x1805D08F0
	private int LoadPlayerDataNow(int playerId)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_KeyValue__LoadPlayerDataNow(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t playerId, MethodInfo *method )
		code *pcVar1;
		int32_t iVar2;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;

		if (DAT_183442bd3 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bd3 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			iVar2 = Rewired_Data_UserDataStore_KeyValue__LoadPlayerDataNow(this,player);
			return iVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x5D0970 Offset: 0x5CFD70 VA: 0x1805D0970
	private int LoadPlayerDataNow(Player player)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_KeyValue__LoadPlayerDataNow(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, MethodInfo *method)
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

		if (DAT_183442bd4 == '\0') {
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<Joystick>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<Joystick>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			DAT_183442bd4 = '\x01';
		}
		if (player == (Rewired_Player_o *)0x0) {
			return 0;
		}
		iVar5 = Rewired_Player__get_id(player);
		iVar5 = Rewired_Data_UserDataStore_KeyValue__LoadInputBehaviors(this,iVar5);
		iVar6 = Rewired_Player__get_id(player);
		iVar6 = Rewired_Data_UserDataStore_KeyValue__LoadControllerMaps(this,iVar6,0,0);
		iVar7 = Rewired_Player__get_id(player);
		iVar7 = Rewired_Data_UserDataStore_KeyValue__LoadControllerMaps(this,iVar7,1,0);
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
	LAB_1805d0c0c:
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
				Rewired_Data_UserDataStore_KeyValue__RefreshLayoutManager(this,iVar5);
				return iVar11;
			}
			if (aplStack_48[0] == (longlong *)0x0) {
	LAB_1805d0c07:
				FUN_1802b5710();
				goto LAB_1805d0c0c;
			}
			lVar10 = *aplStack_48[0];
			uVar4 = 0;
			if (*(ushort *)(lVar10 + 0x12e) != 0) {
				do {
					if (*(System_Collections_Generic_IEnumerator_Joystick__c **)(*(longlong *)(lVar10 + 0xb0) + (ulonglong)uVar4 * 0x10) == System_Collections_Generic_IEnumerator<Joystick>_TypeInfo) {
						ppcVar9 = (code **)((longlong) *(int *)(*(longlong *)(lVar10 + 0xb0) + 8 + (ulonglong)uVar4 * 0x10) * 0x10 + 0x138 + lVar10);
						goto LAB_1805d0b15;
					}
					uVar4 = uVar4 + 1;
				} while (uVar4 < *(ushort *)(lVar10 + 0x12e));
			}
			ppcVar9 = (code **)FUN_1802b2550(aplStack_48[0],System_Collections_Generic_IEnumerator<Joystick>_TypeInfo,0);
	LAB_1805d0b15:
			lVar10 = (**ppcVar9)(plVar2);
			iVar5 = Rewired_Player__get_id(player);
			if (lVar10 == 0) {
				FUN_1802b5710();
				goto LAB_1805d0c07;
			}
			iVar5 = Rewired_Data_UserDataStore_KeyValue__LoadControllerMaps(this,iVar5,2,*(int32_t *)(lVar10 + 0x10));
			iVar11 = iVar11 + iVar5;
		} while( true );
	}

	// RVA: 0x5CD4A0 Offset: 0x5CC8A0 VA: 0x1805CD4A0
	private int LoadAllJoystickCalibrationData()
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_KeyValue__LoadAllJoystickCalibrationData(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
		ushort uVar1;
		System_Collections_Generic_IList_Joystick__c *pSVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		code *pcVar4;
		ushort uVar11;
		bool bVar5;
		ushort uVar6;
		int iVar7;
		int32_t iVar8;
		Rewired_ReInput_ControllerHelper_o *__this_00;
		System_Collections_Generic_IList_Joystick__o *pSVar9;
		VirtualInvokeData *pVVar10;
		Rewired_Joystick_o *joystick;
		System_String_o *key;
		Rewired_Data_UserDataStore_KeyValue_IDataStore_o *store;
		int iVar12;
		ulonglong uVar13;
		ulonglong uVar14;
		System_String_o *pSStackX_18;

		if (DAT_183442bd5 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Joystick>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Joystick>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bd5 = '\x01';
		}
		uVar13 = 0;
		__this_00 = Rewired_ReInput__get_controllers();
		if ((__this_00 == (Rewired_ReInput_ControllerHelper_o *)0x0) || (pSVar9 = Rewired_ReInput_ControllerHelper__get_Joysticks(__this_00),uVar14 = uVar13, pSVar9 == (System_Collections_Generic_IList_Joystick__o *)0x0)) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			iVar8 = (*pcVar4)();
			return iVar8;
		}
		do {
			pSVar2 = pSVar9->klass;
			uVar6 = 0;
			uVar1._0_1_ = (pSVar2->_2).rank;
			uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
			if (uVar1 != 0) {
				pIVar3 = (pSVar2->_1).interfaceOffsets;
				uVar11 = uVar6;
				do {
					if (pIVar3[uVar11].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<Joystick>_TypeInfo) {
						pVVar10 = pSVar2->vtable + pIVar3[uVar11].offset;
						goto LAB_1805cd599;
					}
					uVar11 = uVar11 + 1;
				} while (uVar11 < uVar1);
			}
			pVVar10 = (VirtualInvokeData *)FUN_1802b2550(pSVar9,System_Collections_Generic_ICollection<Joystick>_TypeInfo,0);
	LAB_1805cd599:
			iVar7 = (*pVVar10->methodPtr)(pSVar9,pVVar10->method);
			iVar12 = (int)uVar13;
			if (iVar7 <= iVar12) {
				return (int)uVar14;
			}
			pSVar2 = pSVar9->klass;
			uVar11._0_1_ = (pSVar2->_2).rank;
			uVar11._1_1_ = (pSVar2->_2).minimumAlignment;
			if (uVar11 != 0) {
				pIVar3 = (pSVar2->_1).interfaceOffsets;
				do {
					if (pIVar3[uVar6].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Joystick>_TypeInfo) {
						pVVar10 = pSVar2->vtable + pIVar3[uVar6].offset;
						goto LAB_1805cd5f9;
					}
					uVar6 = uVar6 + 1;
				} while (uVar6 < uVar11);
			}
			pVVar10 = (VirtualInvokeData *)FUN_1802b2550(pSVar9,System_Collections_Generic_IList<Joystick>_TypeInfo,0);
	LAB_1805cd5f9:
			joystick = (Rewired_Joystick_o *)(*pVVar10->methodPtr)(pSVar9,uVar13);
			if (joystick == (Rewired_Joystick_o *)0x0) {
				uVar13 = (ulonglong)(iVar12 + 1);
			}
			else {
				if (DAT_183442bf7 == '\0') {
					FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
					DAT_183442bf7 = '\x01';
				}
				pSStackX_18 = (System_String_o *)0x0;
				key = Rewired_Data_UserDataStore_KeyValue__GetJoystickCalibrationMapKey(this,joystick);
				store = (Rewired_Data_UserDataStore_KeyValue_IDataStore_o *)this->unknown() /*virtual slot 33*/;
				Rewired_Data_UserDataStore_KeyValue__TryGetString(store,key,&pSStackX_18);
				bVar5 = Rewired_ControllerWithAxes__ImportCalibrationMapFromJsonString((Rewired_ControllerWithAxes_o *)joystick,pSStackX_18);
				uVar13 = (ulonglong)(iVar12 + 1);
				uVar14 = (ulonglong)((int)uVar14 + (uint)bVar5);
			}
		} while( true );
	}

	// RVA: 0x5D01F0 Offset: 0x5CF5F0 VA: 0x1805D01F0
	private int LoadJoystickCalibrationData(Joystick joystick)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_KeyValue__LoadJoystickCalibrationData(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Joystick_o *joystick, MethodInfo *method)
		bool bVar1;
		System_String_o *key;
		Rewired_Data_UserDataStore_KeyValue_IDataStore_o *store;
		System_String_o *pSStackX_10;

		if (joystick != (Rewired_Joystick_o *)0x0) {
			if (DAT_183442bf7 == '\0') {
				FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
				DAT_183442bf7 = '\x01';
			}
			pSStackX_10 = (System_String_o *)0x0;
			key = Rewired_Data_UserDataStore_KeyValue__GetJoystickCalibrationMapKey(this,joystick);
			store = (Rewired_Data_UserDataStore_KeyValue_IDataStore_o *)this->unknown() /*virtual slot 33*/;
			Rewired_Data_UserDataStore_KeyValue__TryGetString(store,key,&pSStackX_10);
			bVar1 = Rewired_ControllerWithAxes__ImportCalibrationMapFromJsonString((Rewired_ControllerWithAxes_o *)joystick,pSStackX_10);
			if (bVar1) {
				return 1;
			}
		}
		return 0;
	}

	// RVA: 0x5D02C0 Offset: 0x5CF6C0 VA: 0x1805D02C0
	private int LoadJoystickCalibrationData(int joystickId)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_KeyValue__LoadJoystickCalibrationData(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t joystickId, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		Rewired_ReInput_ControllerHelper_o *__this_00;
		Rewired_Joystick_o *joystick;

		if (DAT_183442bd6 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bd6 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_controllers();
		if (__this_00 != (Rewired_ReInput_ControllerHelper_o *)0x0) {
			joystick = Rewired_ReInput_ControllerHelper__GetJoystick(__this_00,joystickId);
			iVar2 = Rewired_Data_UserDataStore_KeyValue__LoadJoystickCalibrationData(this,joystick);
			return iVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x5D0340 Offset: 0x5CF740 VA: 0x1805D0340
	private int LoadJoystickData(int joystickId)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_KeyValue__LoadJoystickData(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t joystickId, MethodInfo *method)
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
		Rewired_ReInput_ControllerHelper_o *__this_03;
		Rewired_Joystick_o *joystick;
		ulonglong uVar12;
		ulonglong uVar13;

		if (DAT_183442bd7 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Player>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bd7 = '\x01';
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
								goto LAB_1805d0436;
							}
							uVar11 = uVar11 + 1;
						} while (uVar11 < uVar1);
					}
					pVVar10 = (VirtualInvokeData *)FUN_1802b2550(pSVar9,System_Collections_Generic_ICollection<Player>_TypeInfo,0);
	LAB_1805d0436:
					iVar7 = (*pVVar10->methodPtr)(pSVar9,pVVar10->method);
					if (iVar7 <= (int)uVar12) {
						if (DAT_183442bd6 == '\0') {
							FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
							DAT_183442bd6 = '\x01';
						}
						__this_03 = Rewired_ReInput__get_controllers();
						if (__this_03 != (Rewired_ReInput_ControllerHelper_o *)0x0) {
							joystick = Rewired_ReInput_ControllerHelper__GetJoystick(__this_03,joystickId);
							iVar8 = Rewired_Data_UserDataStore_KeyValue__LoadJoystickCalibrationData(this,joystick);
							return iVar8 + (int)uVar13;
						}
						break;
					}
					pSVar2 = pSVar9->klass;
					uVar11._0_1_ = (pSVar2->_2).rank;
					uVar11._1_1_ = (pSVar2->_2).minimumAlignment;
					if (uVar11 != 0) {
						pIVar3 = (pSVar2->_1).interfaceOffsets;
						do {
							if (pIVar3[uVar6].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Player>_TypeInfo) {
								pVVar10 = pSVar2->vtable + pIVar3[uVar6].offset;
								goto LAB_1805d0496;
							}
							uVar6 = uVar6 + 1;
						} while (uVar6 < uVar11);
					}
					pVVar10 = (VirtualInvokeData *)FUN_1802b2550(pSVar9,System_Collections_Generic_IList<Player>_TypeInfo,0);
	LAB_1805d0496:
					__this_02 = (Rewired_Player_o *)(*pVVar10->methodPtr)(pSVar9,uVar12,pVVar10->method);
					if ((__this_02 == (Rewired_Player_o *)0x0) || (__this_00 = __this_02->controllers,__this_00 == (Rewired_Player_ControllerHelper_o *)0x0)) break;
					bVar5 = Rewired_Player_ControllerHelper__ContainsController(__this_00,2,joystickId);
					if (bVar5) {
						iVar8 = Rewired_Player__get_id(__this_02);
						iVar8 = Rewired_Data_UserDataStore_KeyValue__LoadControllerMaps(this,iVar8,2,joystickId);
						uVar13 = (ulonglong)(uint)((int)uVar13 + iVar8);
						iVar8 = Rewired_Player__get_id(__this_02);
						Rewired_Data_UserDataStore_KeyValue__RefreshLayoutManager(this,iVar8);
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

	// RVA: 0x5CDAD0 Offset: 0x5CCED0 VA: 0x1805CDAD0
	private int LoadControllerDataNow(int playerId, ControllerType controllerType, int controllerId)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_KeyValue__LoadControllerDataNow(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t playerId, int32_t controllerType, int32_t controllerId, MethodInfo *method)
		int32_t iVar1;
		int iVar2;

		iVar1 = Rewired_Data_UserDataStore_KeyValue__LoadControllerMaps(this,playerId,controllerType,controllerId);
		Rewired_Data_UserDataStore_KeyValue__RefreshLayoutManager(this,playerId);
		if (controllerType == 2) {
			iVar2 = Rewired_Data_UserDataStore_KeyValue__LoadJoystickCalibrationData(this,controllerId);
		}
		else {
			iVar2 = 0;
		}
		return iVar2 + iVar1;
	}

	// RVA: 0x5CDAB0 Offset: 0x5CCEB0 VA: 0x1805CDAB0
	private int LoadControllerDataNow(ControllerType controllerType, int controllerId)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_KeyValue__LoadControllerDataNow(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t controllerType, int32_t controllerId, MethodInfo *method)
		int32_t iVar1;

		if (controllerType == 2) {
			iVar1 = Rewired_Data_UserDataStore_KeyValue__LoadJoystickCalibrationData(this,controllerId);
			return iVar1;
		}
		return 0;
	}

	// RVA: 0x5CE240 Offset: 0x5CD640 VA: 0x1805CE240
	private int LoadControllerMaps(int playerId, ControllerType controllerType, int controllerId)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_KeyValue__LoadControllerMaps(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t playerId, int32_t controllerType, int32_t controllerId, MethodInfo *method)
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
		Rewired_Data_UserDataStore_KeyValue_o *pRStack_d8;
		Rewired_ActionElementMap_o *pRStack_d0;
		undefined8 uStack_c8;
		Il2CppObject *pIStack_c0;
		System_Collections_Generic_IList_InputLayout__o *pSStack_b8;
		System_Collections_Generic_IList_InputMapCategory__o *pSStack_b0;
		System_Guid_Fields SStack_a8;
		float fStack_98;
		undefined auStack_90 [8];
		undefined4 uStack_88;
		undefined4 uStack_84;
		System_Guid_Fields SStack_80;
		undefined8 uStack_70;
		undefined auStack_68 [8];
		float fStack_60;
		float fStack_5c;
		System_Guid_Fields SStack_58;
		int32_t iStack_48;

		pRStack_d8 = this;
		if (DAT_183442bd8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_bool>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_bool>_TryGetValue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_bool>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_bool>_set_Item__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_bool>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_get_Current__);
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Controller_Element>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_ICollection<InputLayout>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_ICollection<InputMapCategory>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Controller_Element>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<InputLayout>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<ActionElementMap>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<InputMapCategory>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_get_Value__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_KeyValue_ControllerElementByRoleMap_Entry>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_KeyValue_ControllerElementByRoleMap_Entry>_get_Item__);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bd8 = '\x01';
		}
		SStack_a8 = (System_Guid_Fields)ZEXT816(0);
		iStack_48 = 0;
		iVar17 = 0;
		pRStack_d0 = (Rewired_ActionElementMap_o *)0x0;
		abStack_147[0] = false;
		uStack_70._0_4_ = 0;
		uStack_70._4_4_ = 0;
		fStack_98 = 0.0;
		_auStack_90 = SStack_a8;
		SStack_80 = SStack_a8;
		_auStack_68 = SStack_a8;
		SStack_58 = SStack_a8;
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
										goto LAB_1805ce546;
									}
									uVar31 = uVar31 + 1;
								} while (uVar31 < uVar1);
							}
							pVVar21 = (VirtualInvokeData *)FUN_1802b2550(pSVar20,System_Collections_Generic_IList<InputMapCategory>_TypeInfo,0);
	LAB_1805ce546:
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
	LAB_1805ce5db:
										do {
											pSVar10 = pSStack_b8;
											iVar13 = iStack_130;
											iVar32 = 0;
											iStack_140 = iStack_130;
											iVar15 = FUN_180001de0(0,System_Collections_Generic_ICollection<InputLayout>_TypeInfo,pSStack_b8);
											pSVar20 = pSStack_b0;
											iVar16 = iStack_13c;
											if (iVar15 <= iVar13) goto LAB_1805cee5d;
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
												pRVar23 = Rewired_Data_UserDataStore_KeyValue__LoadControllerMap(this,pRStack_118,(Rewired_ControllerIdentifier_o *)auStack_108,*(int32_t *)(lStack_120 + 0x30),*(int32_t *)(lVar22 + 0x28));
												if (pRVar23 != (Rewired_ControllerMap_o *)0x0) {
													pRVar4 = pRVar9->controllers;
													if ((pRVar4 == (Rewired_Player_ControllerHelper_o *)0x0) || (pRVar5 = pRVar4->maps,pRVar5 == (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) break;
													Rewired_Player_ControllerHelper_MapHelper__AddMap(pRVar5,pRVar18,pRVar23);
													iStack_144 = iVar17 + 1;
													iStack_130 = iStack_140 + 1;
													iVar17 = iStack_144;
													goto LAB_1805ce5db;
												}
											}
											else {
												if (iVar16 != 1) {
													uVar30 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
													__this_03 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar30);
													System_NotImplementedException___ctor(__this_03);
													uVar30 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_KeyValue_LoadControllerMaps__);
													FUN_1802b56d0(__this_03,uVar30);
													pcVar6 = (code *)swi(3);
													iVar17 = (*pcVar6)();
													return iVar17;
												}
												if (this->_tempElementByRoleMaps == (System_Collections_Generic_Dictionary_string__UserDataStore_KeyValue_ControllerElementByRoleMap__o *)0x0) {
													pSVar24 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_TypeInfo);
													System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(pSVar24,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>__ctor__);
													pRStack_d8->_tempElementByRoleMaps = (System_Collections_Generic_Dictionary_string__UserDataStore_KeyValue_ControllerElementByRoleMap__o *)pSVar24;
													thunk_FUN_180331db0(&this->_tempElementByRoleMaps,pSVar24);
													if (pSVar24 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) break;
												}
												else {
													pSVar24 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)pRStack_d8->_tempElementByRoleMaps;
												}
												System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(pSVar24,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_Clear__);
												bVar7 = false;
												bVar12 = false;
												for (; iVar13 = iStack_13c, iVar16 = iStack_140,iVar14 = Rewired_Controller__get_elementCount(pRStack_138), pRVar18 = pRStack_138,iVar32 < iVar14; iVar32 = iVar32 + 1) {
													pSVar25 = Rewired_Controller__get_Elements(pRStack_138);
													if (((pSVar25 == (System_Collections_Generic_IList_Controller_Element__o *)0x0) || (pRVar26 = (Rewired_Controller_Element_o *)FUN_180002370(0,System_Collections_Generic_IList<Controller_Element>_TypeInfo,pSVar25,iVar32),pRVar26 == (Rewired_Controller_Element_o *)0x0)) || (pRVar27 = Rewired_Controller_Element__get_elementIdentifier(pRVar26),pRVar27 == (Rewired_ControllerElementIdentifier_o *)0x0)) goto LAB_1805cee84;
													value = pRVar27->_role;
													bVar11 = System_String__IsNullOrEmpty(value);
													if (!bVar11) {
														if (lVar22 == 0) goto LAB_1805cee84;
														Rewired_Data_UserDataStore_KeyValue__LoadControllerElementMapByRole(this,pRStack_118,pRVar18,value,*(int32_t *)(lStack_120 + 0x30),*(int32_t *)(lVar22 + 0x28),(System_Collections_Generic_Dictionary_string__UserDataStore_KeyValue_ControllerElementByRoleMap__o *)pSVar24);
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
												pRStack_128 = Rewired_Data_UserDataStore_KeyValue__LoadControllerMap(this,pRStack_118,(Rewired_ControllerIdentifier_o *)auStack_108,*(int32_t *)(lStack_120 + 0x30),*(int32_t *)(lVar22 + 0x28));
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

																										Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_get_Count__);
														pRVar18 = pRStack_138;
														iStack_144 = iVar17;
														iStack_140 = iVar16;
														iStack_13c = iVar13;
														if (iVar14 == 0) goto LAB_1805cee35;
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
												iVar17 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count(pSVar24,(MethodInfo_F709C0 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_get_Count__);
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
														if ((pSVar29 == (System_Collections_Generic_IList_ActionElementMap__o *)0x0) || (lVar22 = FUN_180002370(0,System_Collections_Generic_IList<ActionElementMap>_TypeInfo), lVar22 == 0)) goto LAB_1805cee84;
														pRVar27 = Rewired_Controller__GetElementIdentifierById(pRStack_138,*(int32_t *)(lVar22 + 0x1c));
														if ((pRVar27 != (Rewired_ControllerElementIdentifier_o *)0x0) && (bVar11 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey((System_Collections_Generic_Dictionary_object__int__o *)pSVar24,(Il2CppObject *)pRVar27->_role,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_ContainsKey__), bVar11)) {
															pSVar28 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_tempElementByRoleMapsEnabled;
															if (pSVar28 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1805cee84;
															System_Collections_Generic_Dictionary<object,_bool>__set_Item(pSVar28,(Il2CppObject *)pRVar27->_role,*(bool *)(lVar22 + 0x48),(MethodInfo_1002F90 *)Method_System_Collections_Generic_Dictionary<string,_bool>_set_Item__);
															pRVar23->DeleteElementMap((ulonglong)*(uint *)(lVar22 + 0x50)) /*virtual slot 7*/;
															bVar12 = true;
														}
													}
													System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_108,(System_Collections_Generic_Dictionary_int__long__o *)pSVar24,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_GetEnumerator__);
													auStack_90._4_4_ = auStack_108._4_4_;
													auStack_90._0_4_ = auStack_108._0_4_;
													uStack_88 = auStack_108._8_4_;
													uStack_84 = auStack_108._12_4_;
													SStack_80 = SStack_f8;
													uStack_70._4_2_ = (int16_t)uStack_e4;
													uStack_70._6_2_ = uStack_e4._2_2_;
													uStack_70._0_4_ = iStack_e8;
													uStack_c8 = 0;
													pRVar18 = pRStack_138;
													pIStack_c0 = (Il2CppObject *)auStack_90;
													while (bVar11 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_90,(MethodInfo_10E5DB0 *)Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_MoveNext__), bVar11) {
														lVar22 = SStack_80._8_8_;
														iVar16 = 0;
														while( true ) {
															pSVar25 = Rewired_Controller__get_Elements(pRVar18);
															if (pSVar25 == (System_Collections_Generic_IList_Controller_Element__o *)0x0) goto LAB_1805ceeb8;
															iVar13 = FUN_180001de0(0);
															if (iVar13 <= iVar16) break;
															pSVar25 = Rewired_Controller__get_Elements(pRVar18);
															if (pSVar25 == (System_Collections_Generic_IList_Controller_Element__o *)0x0) goto LAB_1805ceeb3;
															pRVar26 = (Rewired_Controller_Element_o *)FUN_180002370(0);
															if (pRVar26 == (Rewired_Controller_Element_o *)0x0) goto LAB_1805ceeae;
															pRVar27 = Rewired_Controller_Element__get_elementIdentifier(pRVar26);
															if (pRVar27 == (Rewired_ControllerElementIdentifier_o *)0x0) goto LAB_1805ceea9;
															if (lVar22 == 0) goto LAB_1805ceea4;
															bVar11 = System_String__op_Inequality(pRVar27->_role,*(System_String_o **)(lVar22 + 0x10));
															if (!bVar11) {
																if (lVar22 == 0) goto LAB_1805cee9f;
																if ((*(longlong *)(lVar22 + 0x18) != 0) && (*(int *)(*(longlong *)(lVar22 + 0x18) + 0x18) != 0)) {
																	iVar13 = 0;
																	while( true ) {
																		__this_00 = *(System_Collections_Generic_List_FinaleEnemyInfo__o **)(lVar22 + 0x18);
																		if (__this_00 == (System_Collections_Generic_List_FinaleEnemyInfo__o *)0x0) goto LAB_1805cee9a;
																		pRVar18 = pRStack_138;
																		if (__this_00->_size <= iVar13) break;
																		System_Collections_Generic_List<FinaleEnemyInfo>__get_Item((FinaleEnemyInfo_o *)auStack_108,__this_00,iVar13,(MethodInfo_13ADB60 *)Method_System_Collections_Generic_List<UserDataStore_KeyValue_ControllerElementByRoleMap_Entry>_get_Item__);
																		SStack_a8._4_4_ = auStack_108._4_4_;
																		SStack_a8._a = auStack_108._0_4_;
																		SStack_a8._8_4_ = auStack_108._8_4_;
																		SStack_a8._12_4_ = auStack_108._12_4_;
																		fStack_98 = (float)SStack_f8._a;
																		bVar11 = Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_Entry__TryGetElementAssignment__ICF2((Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_Entry_o *)&SStack_a8,controllerType,pRVar26,(Rewired_ElementAssignment_o *)auStack_68);
																		if (bVar11) {
																			auStack_108._0_4_ = auStack_68._0_4_;
																			auStack_108._4_4_ = auStack_68._4_4_;
																			auStack_108._8_4_ = fStack_60;
																			auStack_108._12_4_ = fStack_5c;
																			SStack_f8 = SStack_58;
																			iStack_e8 = iStack_48;
																			bVar11 = Rewired_ControllerMap__CreateElementMap(pRStack_128,(Rewired_ElementAssignment_o *)auStack_108,&pRStack_d0);
																			if (bVar11) {
																				pSVar24 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_tempElementByRoleMapsEnabled;
																				if (lVar22 == 0) goto LAB_1805cee95;
																				if (pSVar24 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1805cee90;
																				bVar12 = System_Collections_Generic_Dictionary<object,_bool>__TryGetValue(pSVar24,*(Il2CppObject **)(lVar22 + 0x10),abStack_147,(MethodInfo_FFEB10 *)

																										Method_System_Collections_Generic_Dictionary<string,_bool>_TryGetValue__);
																				if (bVar12) {
																					if (pRStack_d0 == (Rewired_ActionElementMap_o *)0x0) goto LAB_1805cee8a;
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
													Mathk__Log__ICF1633((Il2CppObject *)auStack_90,Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_Dispose__);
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
	LAB_1805cee35:
											iStack_130 = iStack_140 + 1;
										} while( true );
									}
								}
								break;
							}
	LAB_1805cee5d:
							iStack_13c = iVar16 + 1;
						} while( true );
					}
				}
			}
		}
	LAB_1805cee84:
		FUN_1802b5710();
	LAB_1805cee8a:
		FUN_1802b5710();
	LAB_1805cee90:
		FUN_1802b5710();
	LAB_1805cee95:
		FUN_1802b5710();
	LAB_1805cee9a:
		FUN_1802b5710();
	LAB_1805cee9f:
		FUN_1802b5710();
	LAB_1805ceea4:
		FUN_1802b5710();
	LAB_1805ceea9:
		FUN_1802b5710();
	LAB_1805ceeae:
		FUN_1802b5710();
	LAB_1805ceeb3:
		FUN_1802b5710();
	LAB_1805ceeb8:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar6 = (code *)swi(3);
		iVar17 = (*pcVar6)();
		return iVar17;
	}

	// RVA: 0x5CDF70 Offset: 0x5CD370 VA: 0x1805CDF70
	private ControllerMap LoadControllerMap(Player player, ControllerIdentifier controllerIdentifier, int categoryId, int layoutId)
	{
		// Ghidra: Rewired_ControllerMap_o * Rewired_Data_UserDataStore_KeyValue__LoadControllerMap(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, Rewired_ControllerIdentifier_o *controllerIdentifier, int32_t categoryId, int32_t layoutId, MethodInfo *method)
		Rewired_ControllerIdentifier_Fields *pRVar1;
		bool bVar2;
		System_String_o *pSVar3;
		Rewired_Data_UserDataStore_KeyValue_IDataStore_o *store;
		Rewired_ControllerMap_o *controllerMap;
		System_Collections_Generic_List_int__o *knownActionIds;
		int ppKeyVersion;
		System_String_o *pSStackX_10;
		undefined auStack_58 [28];
		undefined4 uStack_3c;
		int32_t iStack_38;
		undefined4 uStack_34;
		undefined4 uStack_30;
		undefined4 uStack_2c;

		if (player != (Rewired_Player_o *)0x0) {
			if (DAT_183442bf5 == '\0') {
				FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
				DAT_183442bf5 = '\x01';
			}
			ppKeyVersion = 0;
			pSStackX_10 = (System_String_o *)0x0;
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
				pSVar3 = Rewired_Data_UserDataStore_KeyValue__GetControllerMapKey(this,player,(Rewired_ControllerIdentifier_o *)auStack_58,categoryId,layoutId,ppKeyVersion);
				store = (Rewired_Data_UserDataStore_KeyValue_IDataStore_o *)this->unknown() /*virtual slot 33*/;
				bVar2 = Rewired_Data_UserDataStore_KeyValue__TryGetString(store,pSVar3,&pSStackX_10);
				if ((bVar2) && (bVar2 = System_String__IsNullOrEmpty(pSStackX_10), pSVar3 = pSStackX_10,!bVar2)) goto LAB_1805ce08d;
				ppKeyVersion = ppKeyVersion + -1;
			} while (-1 < ppKeyVersion);
			pSVar3 = (System_String_o *)0x0;
	LAB_1805ce08d:
			bVar2 = System_String__IsNullOrEmpty(pSVar3);
			if ((!bVar2) && (controllerMap = Rewired_ControllerMap__CreateFromJson(controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE,pSVar3), controllerMap != (Rewired_ControllerMap_o *)0x0)) {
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
				knownActionIds = Rewired_Data_UserDataStore_KeyValue__GetControllerMapKnownActionIds(this,player,(Rewired_ControllerIdentifier_o *)auStack_58,categoryId,layoutId);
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
				Rewired_Data_UserDataStore_KeyValue__AddDefaultMappingsForNewActions(this,(Rewired_ControllerIdentifier_o *)auStack_58,controllerMap,knownActionIds);
				return controllerMap;
			}
		}
		return (Rewired_ControllerMap_o *)0x0;
	}

	// RVA: 0x5CDD70 Offset: 0x5CD170 VA: 0x1805CDD70
	private bool LoadControllerElementMapByRole(Player player, Controller controller, string role, int mapCategoryId, int layoutId, Dictionary<string, UserDataStore_KeyValue.ControllerElementByRoleMap> elementByRoleMaps)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_KeyValue__LoadControllerElementMapByRole(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, Rewired_Controller_o *controller, System_String_o *role, int32_t mapCategoryId, int32_t layoutId, System_Collections_Generic_Dictionary_string__UserDataStore_KeyValue_ControllerElementByRoleMap__o *elementByRoleMaps, MethodInfo *method)
		System_Text_StringBuilder_o *pSVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		int32_t value;
		Rewired_Data_UserDataStore_KeyValue_IDataStore_o *store;
		System_String_o *key;
		Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *value_00;
		System_String_o *pSStackX_20;

		if (DAT_183442bd9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_set_Item__);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			DAT_183442bd9 = '\x01';
		}
		pSStackX_20 = (System_String_o *)0x0;
		bVar3 = System_String__IsNullOrEmpty(role);
		if (bVar3) {
			return false;
		}
		pSVar1 = this->_sb;
		if (pSVar1 == (System_Text_StringBuilder_o *)0x0) {
	LAB_1805cdf53:
			FUN_1802b5710();
		}
		else {
			System_Text_StringBuilder__set_Length(pSVar1,0);
			pSVar1 = this->_sb;
			if (DAT_183442bee == '\0') {
				FUN_1802b54c0(&StringLiteral_4472/*"playerId="*/);
				DAT_183442bee = '\x01';
			}
			if ((pSVar1 == (System_Text_StringBuilder_o *)0x0) || (System_Text_StringBuilder__Append(pSVar1,"playerId="),player == (Rewired_Player_o *)0x0)) goto LAB_1805cdf53;
			value = Rewired_Player__get_id(player);
			System_Text_StringBuilder__Append(pSVar1,value);
			Rewired_Data_UserDataStore_KeyValue__AppendControllerElementByRoleMapKey(this->_sb,role,mapCategoryId,layoutId,0);
			store = (Rewired_Data_UserDataStore_KeyValue_IDataStore_o *)this->unknown() /*virtual slot 33*/;
			pSVar1 = this->_sb;
			if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto LAB_1805cdf5f;
			key = (System_String_o *)pSVar1->ToString() /*virtual slot 3*/;
			bVar3 = Rewired_Data_UserDataStore_KeyValue__TryGetString(store,key,&pSStackX_20);
			if (!bVar3) {
				return false;
			}
			bVar3 = System_String__IsNullOrEmpty(pSStackX_20);
			if (bVar3) {
				return false;
			}
			value_00 = Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap__FromJson(role,pSStackX_20);
			if (value_00 == (Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *)0x0) {
				return false;
			}
			if (elementByRoleMaps != (System_Collections_Generic_Dictionary_string__UserDataStore_KeyValue_ControllerElementByRoleMap__o *)0x0) {
				System_Collections_Generic_Dictionary<object,_object>__set_Item((System_Collections_Generic_Dictionary_object__object__o *)elementByRoleMaps,(Il2CppObject *)role,(Il2CppObject *)value_00,(MethodInfo_10124A0 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_set_Item__);
				return true;
			}
		}
		FUN_1802b5710();
	LAB_1805cdf5f:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x5CF290 Offset: 0x5CE690 VA: 0x1805CF290
	private int LoadInputBehaviors(int playerId)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_KeyValue__LoadInputBehaviors(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t playerId, MethodInfo *method )
		System_Collections_Generic_IList_InputBehavior__c *pSVar1;
		Il2CppRuntimeInterfaceOffsetPair *pIVar2;
		code *pcVar3;
		ushort uVar4;
		ushort uVar9;
		int32_t iVar5;
		int iVar6;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *__this_01;
		Rewired_ReInput_MappingHelper_o *__this_02;
		System_Collections_Generic_IList_InputBehavior__o *pSVar7;
		VirtualInvokeData *pVVar8;
		Rewired_InputBehavior_o *inputBehavior;
		int iVar11;
		uint uVar12;
		ulonglong uVar13;
		ulonglong uVar10;

		if (DAT_183442bda == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<InputBehavior>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<InputBehavior>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bda = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			__this_01 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			if (__this_01 == (Rewired_Player_o *)0x0) {
				return 0;
			}
			iVar11 = 0;
			__this_02 = Rewired_ReInput__get_mapping();
			iVar5 = Rewired_Player__get_id(__this_01);
			if (__this_02 != (Rewired_ReInput_MappingHelper_o *)0x0) {
				pSVar7 = Rewired_ReInput_MappingHelper__GetInputBehaviors(__this_02,iVar5);
				uVar13 = 0;
				uVar12 = 0;
				if (pSVar7 != (System_Collections_Generic_IList_InputBehavior__o *)0x0) {
					do {
						pSVar1 = pSVar7->klass;
						uVar10 = 0;
						uVar4._0_1_ = (pSVar1->_2).rank;
						uVar4._1_1_ = (pSVar1->_2).minimumAlignment;
						if (uVar4 != 0) {
							pIVar2 = (pSVar1->_1).interfaceOffsets;
							do {
								if (pIVar2[uVar10].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<InputBehavior>_TypeInfo) {
									pVVar8 = pSVar1->vtable + pIVar2[uVar10].offset;
									goto LAB_1805cf3d6;
								}
								uVar9 = (short)uVar10 + 1;
								uVar10 = (ulonglong)uVar9;
							} while (uVar9 < uVar4);
						}
						pVVar8 = (VirtualInvokeData *)FUN_1802b2550(pSVar7,System_Collections_Generic_ICollection<InputBehavior>_TypeInfo,0);
	LAB_1805cf3d6:
						iVar6 = (*pVVar8->methodPtr)(pSVar7,pVVar8->method);
						if (iVar6 <= (int)uVar12) {
							return iVar11;
						}
						pSVar1 = pSVar7->klass;
						uVar4 = 0;
						uVar9._0_1_ = (pSVar1->_2).rank;
						uVar9._1_1_ = (pSVar1->_2).minimumAlignment;
						if (uVar9 != 0) {
							pIVar2 = (pSVar1->_1).interfaceOffsets;
							do {
								if (pIVar2[uVar4].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<InputBehavior>_TypeInfo) {
									pVVar8 = pSVar1->vtable + pIVar2[uVar4].offset;
									goto LAB_1805cf432;
								}
								uVar4 = uVar4 + 1;
							} while (uVar4 < uVar9);
						}
						pVVar8 = (VirtualInvokeData *)FUN_1802b2550(pSVar7,System_Collections_Generic_IList<InputBehavior>_TypeInfo,0);
	LAB_1805cf432:
						inputBehavior = (Rewired_InputBehavior_o *)(*pVVar8->methodPtr)(pSVar7,uVar13,pVVar8->method);
						iVar5 = Rewired_Data_UserDataStore_KeyValue__LoadInputBehaviorNow(this,__this_01,inputBehavior);
						iVar11 = iVar11 + iVar5;
						uVar12 = (int)uVar13 + 1;
						uVar13 = (ulonglong)uVar12;
					} while( true );
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar5 = (*pcVar3)();
		return iVar5;
	}

	// RVA: 0x5CF020 Offset: 0x5CE420 VA: 0x1805CF020
	private int LoadInputBehaviorNow(int playerId, int behaviorId)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_KeyValue__LoadInputBehaviorNow(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t playerId, int32_t behaviorId , MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;
		Rewired_ReInput_MappingHelper_o *__this_01;
		Rewired_InputBehavior_o *inputBehavior;

		if (DAT_183442bdb == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bdb = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			if (player != (Rewired_Player_o *)0x0) {
				__this_01 = Rewired_ReInput__get_mapping();
				if (__this_01 == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_1805cf0ee;
				inputBehavior = Rewired_ReInput_MappingHelper__GetInputBehavior(__this_01,playerId,behaviorId);
				if (inputBehavior != (Rewired_InputBehavior_o *)0x0) {
					iVar2 = Rewired_Data_UserDataStore_KeyValue__LoadInputBehaviorNow(this,player,inputBehavior);
					return iVar2;
				}
			}
			return 0;
		}
	LAB_1805cf0ee:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x5CEF00 Offset: 0x5CE300 VA: 0x1805CEF00
	private int LoadInputBehaviorNow(Player player, InputBehavior inputBehavior)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_KeyValue__LoadInputBehaviorNow(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, Rewired_InputBehavior_o *inputBehavior, MethodInfo *method)
		int32_t inputBehaviorId;
		bool bVar1;
		System_String_o *pSVar2;
		Rewired_Data_UserDataStore_KeyValue_IDataStore_o *store;
		System_String_o *pSStackX_10;

		if ((player != (Rewired_Player_o *)0x0) && (inputBehavior != (Rewired_InputBehavior_o *)0x0)) {
			inputBehaviorId = inputBehavior->_id;
			if (DAT_183442bf8 == '\0') {
				FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
				DAT_183442bf8 = '\x01';
			}
			pSStackX_10 = (System_String_o *)0x0;
			pSVar2 = Rewired_Data_UserDataStore_KeyValue__GetInputBehaviorKey(this,player,inputBehaviorId);
			store = (Rewired_Data_UserDataStore_KeyValue_IDataStore_o *)this->unknown() /*virtual slot 33*/;
			Rewired_Data_UserDataStore_KeyValue__TryGetString(store,pSVar2,&pSStackX_10);
			pSVar2 = pSStackX_10;
			if (pSStackX_10 != (System_String_o *)0x0) {
				bVar1 = System_String__Equals__ICF2(pSStackX_10,**(System_String_o ***)(_DAT_183458110 + 0xb8));
				if (!bVar1) {
					bVar1 = Rewired_InputBehavior__ImportJsonString(inputBehavior,pSVar2);
					if (bVar1) {
						return 1;
					}
				}
			}
		}
		return 0;
	}

	// RVA: 0x5CDA40 Offset: 0x5CCE40 VA: 0x1805CDA40
	private bool LoadControllerAssignmentsNow()
	{
		// Ghidra: bool Rewired_Data_UserDataStore_KeyValue__LoadControllerAssignmentsNow(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *data;

		data = Rewired_Data_UserDataStore_KeyValue__LoadControllerAssignmentData(this);
		if (data != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)0x0) {
			if ((this->_loadKeyboardAssignments != false) || (this->_loadMouseAssignments != false)) {
				Rewired_Data_UserDataStore_KeyValue__LoadKeyboardAndMouseAssignmentsNow(this,data);
			}
			if (this->_loadJoystickAssignments != false) {
				Rewired_Data_UserDataStore_KeyValue__LoadJoystickAssignmentsNow(this,data);
			}
			return true;
		}
		return false;
	}

	// RVA: 0x5D05E0 Offset: 0x5CF9E0 VA: 0x1805D05E0
	private bool LoadKeyboardAndMouseAssignmentsNow(UserDataStore_KeyValue.ControllerAssignmentSaveInfo data)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_KeyValue__LoadKeyboardAndMouseAssignmentsNow(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *data, MethodInfo *method)
		longlong lVar1;
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *pRVar2;
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *pRVar3;
		Rewired_Player_ControllerHelper_o *pRVar4;
		code *pcVar5;
		char cVar6;
		bool bVar7;
		undefined uVar8;
		int32_t iVar9;
		uint uVar10;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		System_Collections_Generic_IList_Player__o *pSVar11;
		longlong *plVar12;
		code **ppcVar13;
		Rewired_Player_o *__this_01;
		ushort uVar14;

		if (DAT_183442bdc == '\0') {
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bdc = '\x01';
		}
		if ((data == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)0x0) && (data = Rewired_Data_UserDataStore_KeyValue__LoadControllerAssignmentData(this),data == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)0x0)) {
			return false;
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			pSVar11 = Rewired_ReInput_PlayerHelper__get_AllPlayers(__this_00);
			if (pSVar11 != (System_Collections_Generic_IList_Player__o *)0x0) {
				plVar12 = (longlong *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<Player>_TypeInfo,pSVar11);
	LAB_1805d06f0:
				if (plVar12 != (longlong *)0x0) {
					cVar6 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
					if (cVar6 == '\0') {
						if (plVar12 != (longlong *)0x0) {
							FUN_180001de0(0,System_IDisposable_TypeInfo,plVar12);
						}
						return true;
					}
					if (plVar12 != (longlong *)0x0) {
						lVar1 = *plVar12;
						uVar14 = 0;
						if (*(ushort *)(lVar1 + 0x12e) != 0) {
							do {
								if (*(System_Collections_Generic_IEnumerator_Player__c **)(*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar14 * 0x10) == System_Collections_Generic_IEnumerator<Player>_TypeInfo) {
									ppcVar13 = (code **)((longlong) *(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar14 * 0x10) * 0x10 + 0x138 + lVar1);
									goto LAB_1805d0779;
								}
								uVar14 = uVar14 + 1;
							} while (uVar14 < *(ushort *)(lVar1 + 0x12e));
						}
						ppcVar13 = (code **)FUN_1802b2550(plVar12,System_Collections_Generic_IEnumerator<Player>_TypeInfo);
	LAB_1805d0779:
						__this_01 = (Rewired_Player_o *)(**ppcVar13)(plVar12);
						if (__this_01 != (Rewired_Player_o *)0x0) {
							iVar9 = Rewired_Player__get_id(__this_01);
							if (data != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)0x0) goto code_r0x0001805d07a4;
							goto LAB_1805d08c7;
						}
						goto LAB_1805d08cc;
					}
					goto LAB_1805d08d1;
				}
				goto LAB_1805d08dd;
			}
	LAB_1805d08d7:
			FUN_1802b5710();
	LAB_1805d08dd:
			FUN_1802b5710();
			FUN_1802b1490();
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar8 = (*pcVar5)();
		return (bool)uVar8;
	code_r0x0001805d07a4:
		bVar7 = Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo__ContainsPlayer__ICF2(data,iVar9);
		if (!bVar7) goto LAB_1805d06f0;
		pRVar2 = data->players;
		iVar9 = Rewired_Player__get_id(__this_01);
		uVar10 = Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo__IndexOfPlayer__ICF2(data,iVar9);
		if (pRVar2 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) goto LAB_1805d08c2;
		if (uVar10 < *(uint *)&pRVar2->max_length) {
			pRVar3 = pRVar2->m_Items[(int)uVar10];
			if (this->_loadKeyboardAssignments != false) {
				pRVar4 = __this_01->controllers;
				if (pRVar3 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *)0x0) goto LAB_1805d08b3;
				if (pRVar4 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805d08ae;
				Rewired_Player_ControllerHelper__set_hasKeyboard(pRVar4,pRVar3->hasKeyboard);
			}
			if (this->_loadMouseAssignments == false) goto LAB_1805d06f0;
			pRVar4 = __this_01->controllers;
			if (pRVar3 != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *)0x0) {
				if (pRVar4 != (Rewired_Player_ControllerHelper_o *)0x0) {
					Rewired_Player_ControllerHelper__set_hasMouse(pRVar4,pRVar3->hasMouse);
					goto LAB_1805d06f0;
				}
				goto LAB_1805d08b8;
			}
		}
		else {
			FUN_1802b5700();
	LAB_1805d08ae:
			FUN_1802b5710();
	LAB_1805d08b3:
			FUN_1802b5710();
	LAB_1805d08b8:
			FUN_1802b5710();
		}
		FUN_1802b5710();
	LAB_1805d08c2:
		FUN_1802b5710();
	LAB_1805d08c7:
		FUN_1802b5710();
	LAB_1805d08cc:
		FUN_1802b5710();
	LAB_1805d08d1:
		FUN_1802b5710();
		goto LAB_1805d08d7;
	}

	// RVA: 0x5CF530 Offset: 0x5CE930 VA: 0x1805CF530
	private bool LoadJoystickAssignmentsNow(UserDataStore_KeyValue.ControllerAssignmentSaveInfo data)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_KeyValue__LoadJoystickAssignmentsNow(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *data, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *pRVar1;
		jIFGialkYdAmDDAGsjKrXJoDparB_array *pjVar2;
		jIFGialkYdAmDDAGsjKrXJoDparB_o *joystickInfo;
		Rewired_Player_ControllerHelper_o *pRVar3;
		code *pcVar4;
		longlong *plVar5;
		char cVar6;
		bool bVar7;
		undefined uVar8;
		int32_t iVar9;
		uint uVar10;
		uint uVar11;
		Rewired_ReInput_ControllerHelper_o *pRVar12;
		Rewired_ReInput_PlayerHelper_o *pRVar13;
		System_Collections_Generic_IList_Player__o *pSVar14;
		code **ppcVar15;
		longlong lVar16;
		Rewired_Joystick_o *pRVar17;
		Mathd_o *pMVar18;
		System_Predicate_T__o *pSVar19;
		Il2CppObject *pIVar20;
		Rewired_Data_UserDataStore_KeyValue_JoystickAssignmentHistoryInfo_o *pRVar21;
		Rewired_Player_o *__this_00;
		Mathd_o *__this_01;
		int64_t iVar22;
		Rewired_ReInput_ConfigHelper_o *__this_02;
		ushort uVar23;
		Rewired_HID_Drivers_HIDDeviceDriver_o *pRVar24;
		System_Collections_Generic_List_object__o *pSStackX_20;
		longlong *plStack_108;
		undefined8 uStack_100;
		longlong **pplStack_f8;
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *pRStack_f0;
		Rewired_HID_Drivers_HIDDeviceDriver_o *pRStack_e8;
		Rewired_Joystick_o *pRStack_e0;
		Rewired_Player_o *pRStack_d8;
		System_Collections_Generic_List_Joystick__o *pSStack_d0;
		System_Collections_Generic_List_object__o *pSStack_c8;
		undefined8 uStack_c0;
		Il2CppObject *pIStack_b8;
		undefined auStack_b0 [8];
		int32_t iStack_a8;
		int32_t iStack_a4;
		Mathd_c *pMStack_a0;
		Rewired_Player_o *pRStack_98;
		Mathd_o *pMStack_90;
		undefined4 uStack_58;
		undefined4 uStack_54;
		int32_t iStack_50;
		int32_t iStack_4c;
		Mathd_c *pMStack_48;

		pRStack_f0 = data;
		if (DAT_183442bdd == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joystick>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joystick>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joystick>_get_Current__);
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_JoystickAssignmentHistoryInfo_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_KeyValue_JoystickAssignmentHistoryInfo>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_KeyValue_JoystickAssignmentHistoryInfo>_FindIndex__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_KeyValue_JoystickAssignmentHistoryInfo>_Find__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Joystick>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_KeyValue_JoystickAssignmentHistoryInfo>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_KeyValue_JoystickAssignmentHistoryInfo>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<UserDataStore_KeyValue_JoystickAssignmentHistoryInfo>_TypeInfo);
			FUN_1802b54c0(&System_Predicate<UserDataStore_KeyValue_JoystickAssignmentHistoryInfo>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Data_UserDataStore_KeyValue_<>c__DisplayClass79_0_<LoadJoystickAssignmentsNow>b__0__);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_<>c__DisplayClass79_0_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Data_UserDataStore_KeyValue_<>c__DisplayClass79_1_<LoadJoystickAssignmentsNow>b__1__);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_<>c__DisplayClass79_1_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Data_UserDataStore_KeyValue_<>c__DisplayClass79_2_<LoadJoystickAssignmentsNow>b__2__);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_<>c__DisplayClass79_2_TypeInfo);
			DAT_183442bdd = '\x01';
		}
		plStack_108 = (longlong *)0x0;
		pSStack_d0 = (System_Collections_Generic_List_Joystick__o *)0x0;
		_auStack_b0 = (Il2CppObject)ZEXT816(0);
		pMStack_a0 = (Mathd_c *)0x0;
		pRVar12 = Rewired_ReInput__get_controllers();
		if (pRVar12 == (Rewired_ReInput_ControllerHelper_o *)0x0) goto LAB_1805d01de;
		iVar9 = Rewired_ReInput_ControllerHelper__get_joystickCount(pRVar12);
		if ((iVar9 == 0) || ((data == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)0x0 && (data = Rewired_Data_UserDataStore_KeyValue__LoadControllerAssignmentData(this), pRStack_f0 = data,data == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)0x0)))) {
			return false;
		}
		pRVar13 = Rewired_ReInput__get_players();
		if (pRVar13 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			pSVar14 = Rewired_ReInput_PlayerHelper__get_AllPlayers(pRVar13);
			if (pSVar14 != (System_Collections_Generic_IList_Player__o *)0x0) {
				plStack_108 = (longlong *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<Player>_TypeInfo,pSVar14);
				uStack_100 = 0;
				pplStack_f8 = &plStack_108;
				while (plStack_108 != (longlong *)0x0) {
					cVar6 = FUN_180001de0(0);
					plVar5 = plStack_108;
					if (cVar6 == '\0') {
						if (plStack_108 != (longlong *)0x0) {
							FUN_180001de0(0,System_IDisposable_TypeInfo,plStack_108);
						}
						if (this->_loadJoystickAssignments == false) {
							pSStackX_20 = (System_Collections_Generic_List_object__o *)0x0;
						}
						else {
							pSStackX_20 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<UserDataStore_KeyValue_JoystickAssignmentHistoryInfo>_TypeInfo);
							System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSStackX_20,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<UserDataStore_KeyValue_JoystickAssignmentHistoryInfo>__ctor__);
						}
						pSStack_c8 = pSStackX_20;
						pRVar13 = Rewired_ReInput__get_players();
						if (pRVar13 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805d01cf;
						pSVar14 = Rewired_ReInput_PlayerHelper__get_AllPlayers(pRVar13);
						if (pSVar14 == (System_Collections_Generic_IList_Player__o *)0x0) goto LAB_1805d01b4;
						plStack_108 = (longlong *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<Player>_TypeInfo,pSVar14);
						uStack_100 = 0;
						pplStack_f8 = &plStack_108;
						goto LAB_1805cf922;
					}
					if (plStack_108 == (longlong *)0x0) goto LAB_1805d010d;
					lVar16 = *plStack_108;
					uVar23 = 0;
					if (*(ushort *)(lVar16 + 0x12e) != 0) {
						do {
							if (*(System_Collections_Generic_IEnumerator_Player__c **)(*(longlong *)(lVar16 + 0xb0) + (ulonglong)uVar23 * 0x10) == System_Collections_Generic_IEnumerator<Player>_TypeInfo) {
								ppcVar15 = (code **)((longlong) *(int *)(*(longlong *)(lVar16 + 0xb0) + 8 + (ulonglong)uVar23 * 0x10) * 0x10 + 0x138 + lVar16);
								goto LAB_1805cf7d8;
							}
							uVar23 = uVar23 + 1;
						} while (uVar23 < *(ushort *)(lVar16 + 0x12e));
					}
					ppcVar15 = (code **)FUN_1802b2550(plStack_108,System_Collections_Generic_IEnumerator<Player>_TypeInfo);
	LAB_1805cf7d8:
					lVar16 = (**ppcVar15)(plVar5,ppcVar15[1]);
					if (lVar16 == 0) goto LAB_1805d0108;
					if (*(Rewired_Player_ControllerHelper_o **)(lVar16 + 0x50) == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805d0102;
					Rewired_Player_ControllerHelper__ClearControllersOfType(*(Rewired_Player_ControllerHelper_o **)(lVar16 + 0x50),2);
				}
	LAB_1805d0112:
				FUN_1802b5710();
				FUN_1802b1490();
	LAB_1805d011e:
				FUN_1802b5700();
	LAB_1805d0123:
				FUN_1802b5700();
	LAB_1805d0128:
				FUN_1802b5710();
	LAB_1805d012d:
				FUN_1802b5710();
	LAB_1805d0132:
				FUN_1802b5710();
	LAB_1805d0137:
				FUN_1802b5710();
	LAB_1805d013c:
				FUN_1802b5710();
	LAB_1805d0141:
				FUN_1802b5710();
	LAB_1805d0146:
				FUN_1802b5710();
	LAB_1805d014b:
				FUN_1802b5710();
	LAB_1805d0150:
				FUN_1802b5710();
				goto LAB_1805d0155;
			}
			goto LAB_1805d01d4;
		}
		goto LAB_1805d01d9;
	LAB_1805cfc80:
		uVar10 = 0;
		if (plStack_108 != (longlong *)0x0) {
			cVar6 = FUN_180001de0(0);
			if (cVar6 == '\0') {
				if (*pplStack_f8 != (longlong *)0x0) {
					FUN_180001de0(0,System_IDisposable_TypeInfo,*pplStack_f8);
				}
	LAB_1805d005b:
				__this_02 = Rewired_ReInput__get_configuration();
				if (__this_02 != (Rewired_ReInput_ConfigHelper_o *)0x0) {
					bVar7 = Rewired_ReInput_ConfigHelper__get_autoAssignJoysticks(__this_02);
					if (!bVar7) {
						return true;
					}
					pRVar12 = Rewired_ReInput__get_controllers();
					if (pRVar12 != (Rewired_ReInput_ControllerHelper_o *)0x0) {
						Rewired_ReInput_ControllerHelper__AutoAssignJoysticks(pRVar12);
						return (bool)1;
					}
				}
				FUN_1802b5710();
	LAB_1805d0102:
				FUN_1802b5710();
	LAB_1805d0108:
				FUN_1802b5710();
	LAB_1805d010d:
				FUN_1802b5710();
				goto LAB_1805d0112;
			}
			if (plStack_108 != (longlong *)0x0) {
				__this_00 = (Rewired_Player_o *)FUN_180001de0(0);
				pRStack_d8 = __this_00;
				pRStack_98 = __this_00;
				if (__this_00 != (Rewired_Player_o *)0x0) {
					iVar9 = Rewired_Player__get_id(__this_00);
					if (data != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)0x0) goto code_r0x0001805cfcec;
					goto LAB_1805d01a4;
				}
				goto LAB_1805d01a9;
			}
			goto LAB_1805d01ae;
		}
		goto LAB_1805d01ba;
	code_r0x0001805cfcec:
		bVar7 = Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo__ContainsPlayer__ICF2(data,iVar9);
		if (bVar7) {
			pRVar1 = data->players;
			iVar9 = Rewired_Player__get_id(__this_00);
			uVar11 = Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo__IndexOfPlayer__ICF2(data,iVar9);
			if (pRVar1 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) goto LAB_1805d019f;
			if (*(uint *)&pRVar1->max_length <= uVar11) goto LAB_1805d0161;
			pRVar24 = (Rewired_HID_Drivers_HIDDeviceDriver_o *)pRVar1->m_Items[(int)uVar11];
			pRStack_e8 = pRVar24;
			if (pRVar24 == (Rewired_HID_Drivers_HIDDeviceDriver_o *)0x0) goto LAB_1805d019a;
			while( true ) {
				pRVar17 = (Rewired_Joystick_o *)0x0;
				iVar9 = Rewired_HID_Drivers_HIDDeviceDriver__get_ButtonCount__ICF23(pRVar24);
				data = pRStack_f0;
				if (iVar9 <= (int)uVar10) break;
				pMVar18 = (Mathd_o *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_KeyValue_<>c__DisplayClass79_1_TypeInfo);
				Mathd___ctor__ICF1881(pMVar18);
				pjVar2 = pRVar24->buttons;
				pMStack_90 = pMVar18;
				if (pjVar2 == (jIFGialkYdAmDDAGsjKrXJoDparB_array *)0x0) goto LAB_1805d0195;
				if (*(uint *)&pjVar2->max_length <= uVar10) goto LAB_1805d0166;
				if (pMVar18 == (Mathd_o *)0x0) goto LAB_1805d0190;
				pMVar18[1].klass = (Mathd_c *)pjVar2->m_Items[(int)uVar10];
				thunk_FUN_180331db0(pMVar18 + 1);
				if (pMVar18[1].klass != (Mathd_c *)0x0) {
					pRStack_e0 = (Rewired_Joystick_o *)0x0;
					pSVar19 = (System_Predicate_T__o *)thunk_FUN_1802f0450(System_Predicate<UserDataStore_KeyValue_JoystickAssignmentHistoryInfo>_TypeInfo);
					System_Predicate<object>___ctor__ICF2();
					if (pSStackX_20 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805d018b;
					iVar9 = System_Collections_Generic_List<object>__FindIndex(pSStackX_20,pSVar19,(MethodInfo_1365BB0 *)Method_System_Collections_Generic_List<UserDataStore_KeyValue_JoystickAssignmentHistoryInfo>_FindIndex__);
					if (iVar9 < 0) {
						bVar7 = Rewired_Data_UserDataStore_KeyValue__TryFindJoysticksImprecise(this,(Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_o *)pMVar18[1].klass,&pSStack_d0);
						pRVar24 = pRStack_e8;
						if (bVar7) {
							if (pSStack_d0 == (System_Collections_Generic_List_Joystick__o *)0x0) goto LAB_1805d017c;
							System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_58,(System_Collections_Generic_List_object__o *)pSStack_d0,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Joystick>_GetEnumerator__);
							auStack_b0._4_4_ = uStack_54;
							auStack_b0._0_4_ = uStack_58;
							iStack_a8 = iStack_50;
							iStack_a4 = iStack_4c;
							pMStack_a0 = pMStack_48;
							uStack_c0 = 0;
							pIStack_b8 = (Il2CppObject *)auStack_b0;
							do {
								bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_b0,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Joystick>_MoveNext__);
								if (!bVar7) goto LAB_1805cff24;
								__this_01 = (Mathd_o *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_KeyValue_<>c__DisplayClass79_2_TypeInfo);
								Mathd___ctor__ICF1881(__this_01);
								if (__this_01 == (Mathd_o *)0x0) goto LAB_1805d016c;
								__this_01[1].klass = pMStack_a0;
								thunk_FUN_180331db0(__this_01 + 1);
								pSVar19 = (System_Predicate_T__o *)thunk_FUN_1802f0450(System_Predicate<UserDataStore_KeyValue_JoystickAssignmentHistoryInfo>_TypeInfo);
								System_Predicate<object>___ctor__ICF2();
								pIVar20 = System_Collections_Generic_List<object>__Find(pSStackX_20,pSVar19,(MethodInfo_1366020 *)Method_System_Collections_Generic_List<UserDataStore_KeyValue_JoystickAssignmentHistoryInfo>_Find__);
							} while (pIVar20 != (Il2CppObject *)0x0);
							pRVar17 = (Rewired_Joystick_o *)__this_01[1].klass;
							pRStack_e0 = pRVar17;
	LAB_1805cff24:
							Mathk__Log__ICF1633((Il2CppObject *)auStack_b0,Method_System_Collections_Generic_List_Enumerator<Joystick>_Dispose__);
							pRVar24 = pRStack_e8;
							__this_00 = pRStack_d8;
							if (pRVar17 != (Rewired_Joystick_o *)0x0) {
								if (pMVar18[1].klass != (Mathd_c *)0x0) {
									uVar11 = ((pMVar18[1].klass)->_1).byval_arg.bits;
									pRVar21 = (Rewired_Data_UserDataStore_KeyValue_JoystickAssignmentHistoryInfo_o *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_KeyValue_JoystickAssignmentHistoryInfo_TypeInfo);
									Rewired_Data_UserDataStore_KeyValue_JoystickAssignmentHistoryInfo___ctor(pRVar21,pRVar17,uVar11);
									FUN_180001f30(pSStackX_20,pRVar21);
									__this_00 = pRStack_d8;
									goto LAB_1805d0004;
								}
								goto LAB_1805d0177;
							}
						}
					}
					else {
						iVar22 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSStackX_20,iVar9,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<UserDataStore_KeyValue_JoystickAssignmentHistoryInfo>_get_Item__);
						if (iVar22 == 0) goto LAB_1805d0186;
						pRVar17 = *(Rewired_Joystick_o **)(iVar22 + 0x10);
	LAB_1805d0004:
						pRVar3 = __this_00->controllers;
						if (pRVar3 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805d0181;
						Rewired_Player_ControllerHelper__AddController(pRVar3,(Rewired_Controller_o *)pRVar17,false);
						pRVar24 = pRStack_e8;
					}
				}
				uVar10 = uVar10 + 1;
			}
		}
		goto LAB_1805cfc80;
	LAB_1805cf922:
		plVar5 = plStack_108;
		if (plStack_108 != (longlong *)0x0) {
			lVar16 = *plStack_108;
			uVar23 = 0;
			if (*(ushort *)(lVar16 + 0x12e) != 0) {
				do {
					if (*(System_Collections_IEnumerator_c **)(*(longlong *)(lVar16 + 0xb0) + (ulonglong)uVar23 * 0x10) == System_Collections_IEnumerator_TypeInfo) {
						ppcVar15 = (code **)((longlong) *(int *)(*(longlong *)(lVar16 + 0xb0) + 8 + (ulonglong)uVar23 * 0x10) * 0x10 + 0x138 + lVar16);
						goto LAB_1805cf989;
					}
					uVar23 = uVar23 + 1;
				} while (uVar23 < *(ushort *)(lVar16 + 0x12e));
			}
			ppcVar15 = (code **)FUN_1802b2550(plStack_108,System_Collections_IEnumerator_TypeInfo,0);
	LAB_1805cf989:
			cVar6 = (**ppcVar15)(plVar5);
			if (cVar6 == '\0') {
				if (plStack_108 != (longlong *)0x0) {
					FUN_180001de0(0,System_IDisposable_TypeInfo,plStack_108);
				}
				if (this->_allowImpreciseJoystickAssignmentMatching == false) goto LAB_1805d005b;
				pRVar13 = Rewired_ReInput__get_players();
				if (pRVar13 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805d01ca;
				pSVar14 = Rewired_ReInput_PlayerHelper__get_AllPlayers(pRVar13);
				if (pSVar14 == (System_Collections_Generic_IList_Player__o *)0x0) goto LAB_1805d01c5;
				plStack_108 = (longlong *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<Player>_TypeInfo,pSVar14);
				uStack_100 = 0;
				pplStack_f8 = &plStack_108;
				goto LAB_1805cfc80;
			}
			if (plStack_108 == (longlong *)0x0) goto LAB_1805d0150;
			pRVar17 = (Rewired_Joystick_o *)FUN_180001de0(0);
			pRStack_e0 = pRVar17;
			if (pRVar17 == (Rewired_Joystick_o *)0x0) goto LAB_1805d014b;
			iVar9 = Rewired_Player__get_id((Rewired_Player_o *)pRVar17);
			if (data == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)0x0) goto LAB_1805d0146;
			bVar7 = Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo__ContainsPlayer__ICF2(data,iVar9);
			if (bVar7) {
				pRVar1 = data->players;
				iVar9 = Rewired_Player__get_id((Rewired_Player_o *)pRVar17);
				uVar10 = Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo__IndexOfPlayer__ICF2(data,iVar9);
				if (pRVar1 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) goto LAB_1805d0141;
				if (*(uint *)&pRVar1->max_length <= uVar10) goto LAB_1805d011e;
				pRVar24 = (Rewired_HID_Drivers_HIDDeviceDriver_o *)pRVar1->m_Items[(int)uVar10];
				uVar10 = 0;
				if (pRVar24 == (Rewired_HID_Drivers_HIDDeviceDriver_o *)0x0) goto LAB_1805d013c;
				for (; iVar9 = Rewired_HID_Drivers_HIDDeviceDriver__get_ButtonCount__ICF23(pRVar24), data = pRStack_f0, (int)uVar10 < iVar9;
						uVar10 = uVar10 + 1) {
					pMVar18 = (Mathd_o *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_KeyValue_<>c__DisplayClass79_0_TypeInfo);
					Mathd___ctor__ICF1881(pMVar18);
					pjVar2 = pRVar24->buttons;
					if (pjVar2 == (jIFGialkYdAmDDAGsjKrXJoDparB_array *)0x0) goto LAB_1805d0137;
					if (*(uint *)&pjVar2->max_length <= uVar10) goto LAB_1805d0123;
					joystickInfo = pjVar2->m_Items[(int)uVar10];
					if (joystickInfo != (jIFGialkYdAmDDAGsjKrXJoDparB_o *)0x0) {
						pRVar17 = Rewired_Data_UserDataStore_KeyValue__FindJoystickPrecise(this,(Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_o *)joystickInfo);
						if (pMVar18 == (Mathd_o *)0x0) goto LAB_1805d0132;
						pMVar18[1].klass = (Mathd_c *)pRVar17;
						thunk_FUN_180331db0(pMVar18 + 1);
						if (pMVar18[1].klass != (Mathd_c *)0x0) {
							pSVar19 = (System_Predicate_T__o *)thunk_FUN_1802f0450(System_Predicate<UserDataStore_KeyValue_JoystickAssignmentHistoryInfo>_TypeInfo);
							System_Predicate<object>___ctor__ICF2();
							if (pSStackX_20 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805d012d;
							pIVar20 = System_Collections_Generic_List<object>__Find(pSStackX_20,pSVar19,(MethodInfo_1366020 *)Method_System_Collections_Generic_List<UserDataStore_KeyValue_JoystickAssignmentHistoryInfo>_Find__);
							if (pIVar20 == (Il2CppObject *)0x0) {
								pRVar17 = (Rewired_Joystick_o *)pMVar18[1].klass;
								iVar9 = *(int32_t *)&joystickInfo->FNFghcamMHIfDlUtgDMwIpmpwqtSA;
								pRVar21 = (Rewired_Data_UserDataStore_KeyValue_JoystickAssignmentHistoryInfo_o *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_KeyValue_JoystickAssignmentHistoryInfo_TypeInfo);
								Rewired_Data_UserDataStore_KeyValue_JoystickAssignmentHistoryInfo___ctor(pRVar21,pRVar17,iVar9);
								FUN_180001f30(pSStackX_20,pRVar21);
							}
							pRVar3 = (Rewired_Player_ControllerHelper_o *)pRStack_e0->super.super.super._hardwareIdentifier;
							if (pRVar3 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805d0128;
							Rewired_Player_ControllerHelper__AddController(pRVar3,(Rewired_Controller_o *)pMVar18[1].klass,false);
						}
					}
				}
			}
			goto LAB_1805cf922;
		}
	LAB_1805d0155:
		FUN_1802b5710();
		FUN_1802b1490();
	LAB_1805d0161:
		FUN_1802b5700();
	LAB_1805d0166:
		FUN_1802b5700();
	LAB_1805d016c:
		FUN_1802b5710();
		FUN_1802b1490();
	LAB_1805d0177:
		FUN_1802b5710();
	LAB_1805d017c:
		FUN_1802b5710();
	LAB_1805d0181:
		FUN_1802b5710();
	LAB_1805d0186:
		FUN_1802b5710();
	LAB_1805d018b:
		FUN_1802b5710();
	LAB_1805d0190:
		FUN_1802b5710();
	LAB_1805d0195:
		FUN_1802b5710();
	LAB_1805d019a:
		FUN_1802b5710();
	LAB_1805d019f:
		FUN_1802b5710();
	LAB_1805d01a4:
		FUN_1802b5710();
	LAB_1805d01a9:
		FUN_1802b5710();
	LAB_1805d01ae:
		FUN_1802b5710();
	LAB_1805d01b4:
		FUN_1802b5710();
	LAB_1805d01ba:
		FUN_1802b5710();
		FUN_1802b1490();
	LAB_1805d01c5:
		FUN_1802b5710();
	LAB_1805d01ca:
		FUN_1802b5710();
	LAB_1805d01cf:
		FUN_1802b5710();
	LAB_1805d01d4:
		FUN_1802b5710();
	LAB_1805d01d9:
		FUN_1802b5710();
	LAB_1805d01de:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar8 = (*pcVar4)();
		return (bool)uVar8;
	}

	// RVA: 0x5CD930 Offset: 0x5CCD30 VA: 0x1805CD930
	private UserDataStore_KeyValue.ControllerAssignmentSaveInfo LoadControllerAssignmentData()
	{
		// Ghidra: Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o * Rewired_Data_UserDataStore_KeyValue__LoadControllerAssignmentData(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
		System_String_o *json;
		bool bVar1;
		int32_t iVar2;
		Rewired_Data_UserDataStore_KeyValue_IDataStore_o *store;
		Rewired_CalibrationMap_o *__this_00;
		System_String_o *apSStackX_8 [4];

		if (DAT_183442bde == '\0') {
			FUN_1802b54c0(&Method_Rewired_Utils_Libraries_TinyJson_JsonParser_FromJson<UserDataStore_KeyValue_ControllerAssignmentSaveInfo>__);
			FUN_1802b54c0(&Rewired_Utils_Libraries_TinyJson_JsonParser_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10932/*"ControllerAssignments"*/);
			DAT_183442bde = '\x01';
		}
		apSStackX_8[0] = (System_String_o *)0x0;
		store = (Rewired_Data_UserDataStore_KeyValue_IDataStore_o *)this->unknown() /*virtual slot 33*/;
		bVar1 = Rewired_Data_UserDataStore_KeyValue__TryGetString(store,"ControllerAssignments",apSStackX_8);
		if (bVar1) {
			bVar1 = System_String__IsNullOrEmpty(apSStackX_8[0]);
			json = apSStackX_8[0];
			if (bVar1) {
				__this_00 = (Rewired_CalibrationMap_o *)0x0;
			}
			else {
				__this_00 = (Rewired_CalibrationMap_o *)Rewired_Utils_Libraries_TinyJson_JsonParser__FromJson<object> (json,(MethodInfo_92C790 *)Method_Rewired_Utils_Libraries_TinyJson_JsonParser_FromJson<UserDataStore_KeyValue_ControllerAssignmentSaveInfo>__);
				if ((__this_00 == (Rewired_CalibrationMap_o *)0x0) || (iVar2 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00),iVar2 == 0)) {
					__this_00 = (Rewired_CalibrationMap_o *)0x0;
				}
			}
		}
		else {
			__this_00 = (Rewired_CalibrationMap_o *)0x0;
		}
		return (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)__this_00;
	}

	[IteratorStateMachine(typeof(UserDataStore_KeyValue.<LoadJoystickAssignmentsDeferred>d__81))]
	// RVA: 0x5CF4C0 Offset: 0x5CE8C0 VA: 0x1805CF4C0
	private IEnumerator LoadJoystickAssignmentsDeferred()
	{
		// Ghidra: System_Collections_IEnumerator_o * Rewired_Data_UserDataStore_KeyValue__LoadJoystickAssignmentsDeferred(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_IEnumerator_o *pSVar2;

		if (DAT_183442bdf == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_<LoadJoystickAssignmentsDeferred>d__81_TypeInfo);
			DAT_183442bdf = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_KeyValue_<LoadJoystickAssignmentsDeferred>d__81_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)this;
			thunk_FUN_180331db0(&__this_00->distanceJoint2D,this);
			return (System_Collections_IEnumerator_o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x5D1510 Offset: 0x5D0910 VA: 0x1805D1510
	private void SaveAll()
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveAll(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
		ushort uVar1;
		ushort uVar2;
		System_Collections_Generic_IList_Player__c *pSVar3;
		Il2CppRuntimeInterfaceOffsetPair *pIVar4;
		code *pcVar5;
		ushort uVar11;
		ushort uVar12;
		int iVar6;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		System_Collections_Generic_IList_Player__o *pSVar7;
		VirtualInvokeData *pVVar8;
		Rewired_Player_o *pRVar9;
		longlong lVar10;
		ulonglong uVar14;
		uint uVar15;
		ulonglong uVar13;

		if (DAT_183442be0 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Player>_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Player>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442be0 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			pSVar7 = Rewired_ReInput_PlayerHelper__get_AllPlayers(__this_00);
			uVar15 = 0;
			if (pSVar7 != (System_Collections_Generic_IList_Player__o *)0x0) {
				do {
					pSVar3 = pSVar7->klass;
					uVar13 = 0;
					uVar12._0_1_ = (pSVar3->_2).rank;
					uVar12._1_1_ = (pSVar3->_2).minimumAlignment;
					if (uVar12 != 0) {
						pIVar4 = (pSVar3->_1).interfaceOffsets;
						do {
							if (pIVar4[uVar13].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<Player>_TypeInfo) {
								pVVar8 = pSVar3->vtable + pIVar4[uVar13].offset;
								goto LAB_1805d1606;
							}
							uVar11 = (short)uVar13 + 1;
							uVar13 = (ulonglong)uVar11;
						} while (uVar11 < uVar12);
					}
					pVVar8 = (VirtualInvokeData *)FUN_1802b2550(pSVar7,System_Collections_Generic_ICollection<Player>_TypeInfo,0);
	LAB_1805d1606:
					iVar6 = (*pVVar8->methodPtr)(pSVar7);
					if (iVar6 <= (int)uVar15) goto LAB_1805d16bf;
					pSVar3 = pSVar7->klass;
					uVar13 = 0;
					uVar1._0_1_ = (pSVar3->_2).rank;
					uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
					if (uVar1 != 0) {
						pIVar4 = (pSVar3->_1).interfaceOffsets;
						do {
							if (pIVar4[uVar13].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Player>_TypeInfo) {
								pVVar8 = pSVar3->vtable + pIVar4[uVar13].offset;
								goto LAB_1805d1662;
							}
							uVar12 = (short)uVar13 + 1;
							uVar13 = (ulonglong)uVar12;
						} while (uVar12 < uVar1);
					}
					pVVar8 = (VirtualInvokeData *)FUN_1802b2550(pSVar7,System_Collections_Generic_IList<Player>_TypeInfo,0);
	LAB_1805d1662:
					pRVar9 = (Rewired_Player_o *)(*pVVar8->methodPtr)(pSVar7,(ulonglong)uVar15);
					Rewired_Data_UserDataStore_KeyValue__SavePlayerDataNow(this,pRVar9);
					uVar15 = uVar15 + 1;
				} while( true );
			}
		}
	LAB_1805d184a:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	LAB_1805d16bf:
		Rewired_Data_UserDataStore_KeyValue__SaveAllJoystickCalibrationData(this);
		if (((this->_loadKeyboardAssignments != false) || (this->_loadMouseAssignments != false)) || (this->_loadJoystickAssignments != false)) {
			Rewired_Data_UserDataStore_KeyValue__SaveControllerAssignments(this);
		}
		lVar10 = this->unknown() /*virtual slot 33*/;
		if (lVar10 != 0) {
			FUN_180001de0(0,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo,lVar10);
			uVar13 = 0;
			uVar15 = 0;
			do {
				pSVar3 = pSVar7->klass;
				uVar14 = 0;
				uVar11._0_1_ = (pSVar3->_2).rank;
				uVar11._1_1_ = (pSVar3->_2).minimumAlignment;
				if (uVar11 != 0) {
					pIVar4 = (pSVar3->_1).interfaceOffsets;
					do {
						if (pIVar4[uVar14].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<Player>_TypeInfo) {
							pVVar8 = pSVar3->vtable + pIVar4[uVar14].offset;
							goto LAB_1805d1776;
						}
						uVar12 = (short)uVar14 + 1;
						uVar14 = (ulonglong)uVar12;
					} while (uVar12 < uVar11);
				}
				pVVar8 = (VirtualInvokeData *)FUN_1802b2550(pSVar7,System_Collections_Generic_ICollection<Player>_TypeInfo,0);
	LAB_1805d1776:
				iVar6 = (*pVVar8->methodPtr)(pSVar7,pVVar8->method);
				if (iVar6 <= (int)uVar15) {
					return;
				}
				pSVar3 = pSVar7->klass;
				uVar12 = 0;
				uVar2._0_1_ = (pSVar3->_2).rank;
				uVar2._1_1_ = (pSVar3->_2).minimumAlignment;
				if (uVar2 != 0) {
					pIVar4 = (pSVar3->_1).interfaceOffsets;
					do {
						if (pIVar4[uVar12].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Player>_TypeInfo) {
							pVVar8 = pSVar3->vtable + pIVar4[uVar12].offset;
							goto LAB_1805d17d2;
						}
						uVar12 = uVar12 + 1;
					} while (uVar12 < uVar2);
				}
				pVVar8 = (VirtualInvokeData *)FUN_1802b2550(pSVar7,System_Collections_Generic_IList<Player>_TypeInfo,0);
	LAB_1805d17d2:
				pRVar9 = (Rewired_Player_o *)(*pVVar8->methodPtr)(pSVar7,uVar13);
				Rewired_Data_UserDataStore_KeyValue__OnControllerMapsSaved(this,pRVar9);
				uVar15 = (int)uVar13 + 1;
				uVar13 = (ulonglong)uVar15;
			} while( true );
		}
		goto LAB_1805d184a;
	}

	// RVA: 0x5D37F0 Offset: 0x5D2BF0 VA: 0x1805D37F0
	private void SavePlayerDataNow(int playerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SavePlayerDataNow(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t playerId, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;
		longlong lVar2;

		if (DAT_183442be1 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442be1 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			Rewired_Data_UserDataStore_KeyValue__SavePlayerDataNow(this,player);
			lVar2 = this->unknown() /*virtual slot 33*/;
			if (lVar2 != 0) {
				FUN_180001de0(0,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
				Rewired_Data_UserDataStore_KeyValue__OnControllerMapsSaved(this,player);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5D38C0 Offset: 0x5D2CC0 VA: 0x1805D38C0
	private void SavePlayerDataNow(Player player)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SavePlayerDataNow(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, MethodInfo *method)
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
		System_String_o *pSVar12;
		longlong lVar13;
		System_String_o *pSVar14;
		uint uVar15;
		Rewired_InputBehavior_o **ppRVar16;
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
			uVar15 = 0;
			pRStack_68 = pRVar1;
			if (pRVar1 == (Rewired_InputBehavior_array *)0x0) {
	LAB_1805d3a64:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			ppRVar16 = pRVar1->m_Items;
			for (; (int)uVar15 < *(int *)&pRVar1->max_length; uVar15 = uVar15 + 1) {
				if (*(uint *)&pRVar1->max_length <= uVar15) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				__this_00 = *ppRVar16;
				if (DAT_183442bec == '\0') {
					FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
					DAT_183442bec = '\x01';
				}
				if (__this_00 != (Rewired_InputBehavior_o *)0x0) {
					pSVar12 = Rewired_Data_UserDataStore_KeyValue__GetInputBehaviorKey(this,player,__this_00->_id);
					lVar13 = (*(this->klass->vtable)._33_unknown.methodPtr)(this);
					pSVar14 = Rewired_InputBehavior__ToJsonString(__this_00);
					if (lVar13 == 0) goto LAB_1805d3a64;
					FUN_180004ff0(4,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo,lVar13,pSVar12,pSVar14);
				}
				ppRVar16 = ppRVar16 + 1;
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
			Rewired_Data_UserDataStore_KeyValue__SaveControllerMaps(this,player,(Rewired_PlayerSaveData_o *)&uStack_88);
		}
		return;
	}

	// RVA: 0x5D1290 Offset: 0x5D0690 VA: 0x1805D1290
	private void SaveAllJoystickCalibrationData()
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveAllJoystickCalibrationData(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
		System_Collections_Generic_IList_Joystick__c *pSVar1;
		Il2CppRuntimeInterfaceOffsetPair *pIVar2;
		Rewired_CalibrationMap_o *__this_00;
		code *pcVar3;
		ushort uVar4;
		ushort uVar12;
		int iVar5;
		Rewired_ReInput_ControllerHelper_o *__this_01;
		System_Collections_Generic_IList_Joystick__o *pSVar6;
		VirtualInvokeData *pVVar7;
		Rewired_Joystick_o *__this_02;
		Rewired_JoystickCalibrationMapSaveData_o *pRVar8;
		System_String_o *pSVar9;
		longlong lVar10;
		System_String_o *pSVar11;
		int iVar14;
		ulonglong uVar13;

		if (DAT_183442be2 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Joystick>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Joystick>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442be2 = '\x01';
		}
		__this_01 = Rewired_ReInput__get_controllers();
		if (__this_01 != (Rewired_ReInput_ControllerHelper_o *)0x0) {
			pSVar6 = Rewired_ReInput_ControllerHelper__get_Joysticks(__this_01);
			iVar14 = 0;
			if (pSVar6 != (System_Collections_Generic_IList_Joystick__o *)0x0) {
				do {
					pSVar1 = pSVar6->klass;
					uVar13 = 0;
					uVar4._0_1_ = (pSVar1->_2).rank;
					uVar4._1_1_ = (pSVar1->_2).minimumAlignment;
					if (uVar4 != 0) {
						pIVar2 = (pSVar1->_1).interfaceOffsets;
						do {
							if (pIVar2[uVar13].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<Joystick>_TypeInfo) {
								pVVar7 = pSVar1->vtable + pIVar2[uVar13].offset;
								goto LAB_1805d1386;
							}
							uVar12 = (short)uVar13 + 1;
							uVar13 = (ulonglong)uVar12;
						} while (uVar12 < uVar4);
					}
					pVVar7 = (VirtualInvokeData *)FUN_1802b2550(pSVar6,System_Collections_Generic_ICollection<Joystick>_TypeInfo,0);
	LAB_1805d1386:
					iVar5 = (*pVVar7->methodPtr)(pSVar6,pVVar7->method);
					if (iVar5 <= iVar14) {
						return;
					}
					pSVar1 = pSVar6->klass;
					uVar4 = 0;
					uVar12._0_1_ = (pSVar1->_2).rank;
					uVar12._1_1_ = (pSVar1->_2).minimumAlignment;
					if (uVar12 != 0) {
						pIVar2 = (pSVar1->_1).interfaceOffsets;
						do {
							if (pIVar2[uVar4].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Joystick>_TypeInfo) {
								pVVar7 = pSVar1->vtable + pIVar2[uVar4].offset;
								goto LAB_1805d13e6;
							}
							uVar4 = uVar4 + 1;
						} while (uVar4 < uVar12);
					}
					pVVar7 = (VirtualInvokeData *)FUN_1802b2550(pSVar6,System_Collections_Generic_IList<Joystick>_TypeInfo,0);
	LAB_1805d13e6:
					__this_02 = (Rewired_Joystick_o *)(*pVVar7->methodPtr)(pSVar6);
					if (DAT_183442be4 == '\0') {
						FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
						DAT_183442be4 = '\x01';
					}
					if (__this_02 != (Rewired_Joystick_o *)0x0) {
						pRVar8 = Rewired_Joystick__GetCalibrationMapSaveData(__this_02);
						pSVar9 = Rewired_Data_UserDataStore_KeyValue__GetJoystickCalibrationMapKey(this,__this_02);
						lVar10 = (*(this->klass->vtable)._33_unknown.methodPtr)(this);
						if ((pRVar8 == (Rewired_JoystickCalibrationMapSaveData_o *)0x0) || (__this_00 = pRVar8->super.CCAEUEksXWgbsfjTcMUQdmGDMONSA,__this_00 == (Rewired_CalibrationMap_o *)0x0)) break;
						pSVar11 = Rewired_CalibrationMap__ToJsonString(__this_00);
						if (lVar10 == 0) break;
						FUN_180004ff0(4,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo,lVar10,pSVar9,pSVar11);
					}
					iVar14 = iVar14 + 1;
				} while( true );
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5D3430 Offset: 0x5D2830 VA: 0x1805D3430
	private void SaveJoystickCalibrationData(int joystickId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveJoystickCalibrationData(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t joystickId, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_ControllerHelper_o *__this_00;
		Rewired_Joystick_o *joystick;

		if (DAT_183442be3 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442be3 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_controllers();
		if (__this_00 != (Rewired_ReInput_ControllerHelper_o *)0x0) {
			joystick = Rewired_ReInput_ControllerHelper__GetJoystick(__this_00,joystickId);
			Rewired_Data_UserDataStore_KeyValue__SaveJoystickCalibrationData(this,joystick);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5D34B0 Offset: 0x5D28B0 VA: 0x1805D34B0
	private void SaveJoystickCalibrationData(Joystick joystick)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveJoystickCalibrationData(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Joystick_o *joystick, MethodInfo *method)
		Rewired_CalibrationMap_o *__this_00;
		code *pcVar1;
		Rewired_JoystickCalibrationMapSaveData_o *pRVar2;
		System_String_o *pSVar3;
		longlong lVar4;
		System_String_o *pSVar5;

		if (DAT_183442be4 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
			DAT_183442be4 = '\x01';
		}
		if (joystick == (Rewired_Joystick_o *)0x0) {
			return;
		}
		pRVar2 = Rewired_Joystick__GetCalibrationMapSaveData(joystick);
		pSVar3 = Rewired_Data_UserDataStore_KeyValue__GetJoystickCalibrationMapKey(this,joystick);
		lVar4 = (*(this->klass->vtable)._33_unknown.methodPtr)(this);
		if (((pRVar2 != (Rewired_JoystickCalibrationMapSaveData_o *)0x0) && (__this_00 = pRVar2->super.CCAEUEksXWgbsfjTcMUQdmGDMONSA,__this_00 != (Rewired_CalibrationMap_o *)0x0)) && (pSVar5 = Rewired_CalibrationMap__ToJsonString(__this_00), lVar4 != 0)) {
			FUN_180004ff0(4,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo,lVar4,pSVar3,pSVar5);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5D3580 Offset: 0x5D2980 VA: 0x1805D3580
	private void SaveJoystickData(int joystickId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveJoystickData(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t joystickId, MethodInfo *method)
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
		Rewired_ReInput_ControllerHelper_o *__this_03;
		Rewired_Joystick_o *joystick;
		ulonglong uVar11;

		if (DAT_183442be5 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Player>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442be5 = '\x01';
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
								goto LAB_1805d3676;
							}
							uVar10 = uVar10 + 1;
						} while (uVar10 < uVar1);
					}
					pVVar9 = (VirtualInvokeData *)FUN_1802b2550(pSVar8,System_Collections_Generic_ICollection<Player>_TypeInfo,0);
	LAB_1805d3676:
					iVar7 = (*pVVar9->methodPtr)(pSVar8,pVVar9->method);
					if (iVar7 <= (int)uVar11) {
						if (DAT_183442be3 == '\0') {
							FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
							DAT_183442be3 = '\x01';
						}
						__this_03 = Rewired_ReInput__get_controllers();
						if (__this_03 != (Rewired_ReInput_ControllerHelper_o *)0x0) {
							joystick = Rewired_ReInput_ControllerHelper__GetJoystick(__this_03,joystickId);
							Rewired_Data_UserDataStore_KeyValue__SaveJoystickCalibrationData(this,joystick);
							return;
						}
						break;
					}
					pSVar2 = pSVar8->klass;
					uVar10._0_1_ = (pSVar2->_2).rank;
					uVar10._1_1_ = (pSVar2->_2).minimumAlignment;
					if (uVar10 != 0) {
						pIVar3 = (pSVar2->_1).interfaceOffsets;
						do {
							if (pIVar3[uVar6].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Player>_TypeInfo) {
								pVVar9 = pSVar2->vtable + pIVar3[uVar6].offset;
								goto LAB_1805d36d6;
							}
							uVar6 = uVar6 + 1;
						} while (uVar6 < uVar10);
					}
					pVVar9 = (VirtualInvokeData *)FUN_1802b2550(pSVar8,System_Collections_Generic_IList<Player>_TypeInfo,0);
	LAB_1805d36d6:
					__this_02 = (Rewired_Player_o *)(*pVVar9->methodPtr)(pSVar8,uVar11,pVVar9->method);
					if ((__this_02 == (Rewired_Player_o *)0x0) || (__this_00 = __this_02->controllers,__this_00 == (Rewired_Player_ControllerHelper_o *)0x0)) break;
					bVar5 = Rewired_Player_ControllerHelper__ContainsController(__this_00,2,joystickId);
					if (bVar5) {
						playerId = Rewired_Player__get_id(__this_02);
						Rewired_Data_UserDataStore_KeyValue__SaveControllerMaps(this,playerId,2,joystickId);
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

	// RVA: 0x5D1D00 Offset: 0x5D1100 VA: 0x1805D1D00
	private void SaveControllerDataNow(int playerId, ControllerType controllerType, int controllerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveControllerDataNow(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t playerId, int32_t controllerType, int32_t controllerId, MethodInfo *method)
		Rewired_Data_UserDataStore_KeyValue__SaveControllerMaps(this,playerId,controllerType,controllerId);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->SaveControllerData(controllerType,controllerId) /*virtual slot 23*/;
		return;
	}

	// RVA: 0x5D1D60 Offset: 0x5D1160 VA: 0x1805D1D60
	private void SaveControllerDataNow(ControllerType controllerType, int controllerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveControllerDataNow(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t controllerType, int32_t controllerId, MethodInfo *method)
		if (controllerType == 2) {
			Rewired_Data_UserDataStore_KeyValue__SaveJoystickCalibrationData(this,controllerId);
			return;
		}
		return;
	}

	// RVA: 0x5D2C80 Offset: 0x5D2080 VA: 0x1805D2C80
	private void SaveControllerMaps(Player player, PlayerSaveData playerSaveData)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveControllerMaps(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, Rewired_PlayerSaveData_o *playerSaveData, MethodInfo *method)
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

		if (DAT_183442be6 == '\0') {
			FUN_1802b54c0(&System_Comparison<ControllerMapSaveData>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerMapSaveData>_Sort__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerMapSaveData>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerMapSaveData>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerMapSaveData>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<ControllerMapSaveData>_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Data_UserDataStore_KeyValue_SortOldestToNewest__);
			DAT_183442be6 = '\x01';
		}
		collection = Rewired_PlayerSaveData__get_AllControllerMapSaveData(playerSaveData);
		__this_00 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ControllerMapSaveData>_TypeInfo);
		System_Collections_Generic_List<object>___ctor(__this_00,(System_Collections_Generic_IEnumerable_T__o *)collection,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<ControllerMapSaveData>__ctor__);
		if (this->_actionMappingSaveMode == 1) {
			comparison = (System_Comparison_T__o *)thunk_FUN_1802f0450(System_Comparison<ControllerMapSaveData>_TypeInfo);
			System_Comparison<object>___ctor__ICF2();
			if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805d2e62;
			System_Collections_Generic_List<object>__Sort(__this_00,comparison,(MethodInfo_13D8C50 *)Method_System_Collections_Generic_List<ControllerMapSaveData>_Sort__);
			index = 0;
		}
		else {
			index = 0;
			if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805d2e62;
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
				Rewired_Data_UserDataStore_KeyValue__SaveControllerMapByController(this,player,__this_02);
				index = index + 1;
			}
			else {
				if (iVar1 != 1) {
					uVar3 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
					__this_03 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar3);
					System_NotImplementedException___ctor(__this_03);
					uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_KeyValue_SaveControllerMap__);
					FUN_1802b56d0(__this_03,uVar3);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				if (__this_02 == (Rewired_ControllerMap_o *)0x0) break;
				controller = Rewired_ControllerMap__get_controller(__this_02);
				Rewired_Data_UserDataStore_KeyValue__SaveControllerMapByControllerElementRole(this,player,controller,__this_02);
				index = index + 1;
			}
		}
	LAB_1805d2e62:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5D29F0 Offset: 0x5D1DF0 VA: 0x1805D29F0
	private void SaveControllerMaps(int playerId, ControllerType controllerType, int controllerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveControllerMaps(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t playerId, int32_t controllerType, int32_t controllerId, MethodInfo *method)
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

		if (DAT_183442be7 == '\0') {
			FUN_1802b54c0(&System_Comparison<ControllerMapSaveData>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerMapSaveData>_CopyTo__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerMapSaveData>_Sort__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ControllerMapSaveData>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<ControllerMapSaveData>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Data_UserDataStore_KeyValue_SortOldestToNewest__);
			DAT_183442be7 = '\x01';
		}
		__this_01 = Rewired_ReInput__get_players();
		if (__this_01 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_01,playerId);
			if (player != (Rewired_Player_o *)0x0) {
				pRVar2 = player->controllers;
				if (pRVar2 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805d2c73;
				bVar4 = Rewired_Player_ControllerHelper__ContainsController(pRVar2,controllerType,controllerId);
				if (bVar4) {
					pRVar2 = player->controllers;
					if ((pRVar2 == (Rewired_Player_ControllerHelper_o *)0x0) || (__this_00 = pRVar2->maps,__this_00 == (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) goto LAB_1805d2c73;
					uVar6 = 0;
					array = Rewired_Player_ControllerHelper_MapHelper__GetMapSaveData(__this_00,controllerType,controllerId,true);
					if (array != (Rewired_ControllerMapSaveData_array *)0x0) {
						if (this->_actionMappingSaveMode == 1) {
							__this_02 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<ControllerMapSaveData>_TypeInfo);
							System_Collections_Generic_List<object>___ctor(__this_02,(System_Collections_Generic_IEnumerable_T__o *)array,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<ControllerMapSaveData>__ctor__);
							comparison = (System_Comparison_T__o *)thunk_FUN_1802f0450(System_Comparison<ControllerMapSaveData>_TypeInfo);
							System_Comparison<object>___ctor__ICF2();
							if (__this_02 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805d2c73;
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
							if (*ppRVar7 == (Rewired_ControllerMapSaveData_o *)0x0) goto LAB_1805d2c73;
							__this_03 = Rewired_ControllerMapSaveData__get_map(*ppRVar7);
							iVar1 = this->_actionMappingSaveMode;
							if (iVar1 == 0) {
								Rewired_Data_UserDataStore_KeyValue__SaveControllerMapByController(this,player,__this_03);
								uVar6 = uVar6 + 1;
								ppRVar7 = ppRVar7 + 1;
							}
							else {
								if (iVar1 != 1) {
									uVar5 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
									__this_04 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar5);
									System_NotImplementedException___ctor(__this_04);
									uVar5 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_KeyValue_SaveControllerMap__);
									FUN_1802b56d0(__this_04,uVar5);
									pcVar3 = (code *)swi(3);
									(*pcVar3)();
									return;
								}
								if (__this_03 == (Rewired_ControllerMap_o *)0x0) goto LAB_1805d2c73;
								controller = Rewired_ControllerMap__get_controller(__this_03);
								Rewired_Data_UserDataStore_KeyValue__SaveControllerMapByControllerElementRole(this,player,controller,__this_03);
								uVar6 = uVar6 + 1;
								ppRVar7 = ppRVar7 + 1;
							}
						}
					}
				}
			}
			return;
		}
	LAB_1805d2c73:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5D2930 Offset: 0x5D1D30 VA: 0x1805D2930
	private void SaveControllerMap(Player player, ControllerMap controllerMap)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveControllerMap(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, Rewired_ControllerMap_o *controllerMap, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		Rewired_Controller_o *controller;
		undefined8 uVar3;
		System_NotImplementedException_o *__this_00;

		iVar1 = this->_actionMappingSaveMode;
		if (iVar1 == 0) {
			Rewired_Data_UserDataStore_KeyValue__SaveControllerMapByController(this,player,controllerMap);
			return;
		}
		if (iVar1 == 1) {
			if (controllerMap != (Rewired_ControllerMap_o *)0x0) {
				controller = Rewired_ControllerMap__get_controller(controllerMap);
				Rewired_Data_UserDataStore_KeyValue__SaveControllerMapByControllerElementRole(this,player,controller,controllerMap);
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
		uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_KeyValue_SaveControllerMap__);
		FUN_1802b56d0(__this_00,uVar3);
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5D2520 Offset: 0x5D1920 VA: 0x1805D2520
	private void SaveControllerMapByController(Player player, ControllerMap controllerMap)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveControllerMapByController(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, Rewired_ControllerMap_o *controllerMap, MethodInfo *method)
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
		longlong lVar24;
		System_String_o *pSVar25;
		System_Text_StringBuilder_o *__this_00;
		System_Collections_Generic_List_int__o *__this_01;
		int index;
		undefined auStack_48 [28];
		undefined4 uStack_2c;
		int32_t iStack_28;
		undefined4 uStack_24;
		undefined4 uStack_20;
		undefined4 uStack_1c;

		if (DAT_183442be8 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
			DAT_183442be8 = '\x01';
		}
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
				auStack_48._0_4_ = iVar21;
				auStack_48._4_4_ = iVar2;
				auStack_48._8_4_ = iVar3;
				auStack_48._12_4_ = uVar12;
				auStack_48._16_4_ = uVar13;
				auStack_48._20_4_ = uVar4;
				auStack_48._24_4_ = uVar5;
				uStack_2c = uVar6;
				iStack_28 = iVar7;
				uStack_24 = uVar8;
				uStack_20 = uVar9;
				uStack_1c = uVar10;
				pSVar23 = Rewired_Data_UserDataStore_KeyValue__GetControllerMapKey(this,player,(Rewired_ControllerIdentifier_o *)auStack_48,iVar19,iVar20,0);
				lVar24 = (*(this->klass->vtable)._33_unknown.methodPtr)(this);
				pSVar25 = Rewired_ControllerMap__ToJsonString(controllerMap);
				if (lVar24 != 0) {
					FUN_180004ff0(4,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo,lVar24,pSVar23,pSVar25);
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
						auStack_48._0_4_ = iVar21;
						auStack_48._4_4_ = iVar2;
						auStack_48._8_4_ = iVar3;
						auStack_48._12_4_ = uVar5;
						auStack_48._16_4_ = uVar6;
						auStack_48._20_4_ = uVar11;
						auStack_48._24_4_ = uVar12;
						uStack_2c = uVar13;
						iStack_28 = iVar7;
						uStack_24 = uVar14;
						uStack_20 = uVar15;
						uStack_1c = uVar16;
						pSVar23 = Rewired_Data_UserDataStore_KeyValue__GetControllerMapKnownActionIdsKey(this,player,(Rewired_ControllerIdentifier_o *)auStack_48,iVar19,iVar20,0);
						lVar24 = (*(this->klass->vtable)._33_unknown.methodPtr)(this);
						if (DAT_183442bc3 == '\0') {
							FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Count__);
							FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Item__);
							FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
							FUN_1802b54c0(&StringLiteral_10719/*","*/);
							DAT_183442bc3 = '\x01';
						}
						bVar18 = System_String__IsNullOrEmpty(this->__allActionIdsString);
						if (bVar18) {
							__this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
							System_Text_StringBuilder___ctor(__this_00);
							__this_01 = Rewired_Data_UserDataStore_KeyValue__get_allActionIds(this);
							if (__this_01 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1805d2858;
							for (; index < __this_01->_size; index = index + 1) {
								if (index < 1) {
									iVar21 = System_Collections_Generic_List<int>__get_Item(__this_01,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
									if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_1805d2858;
								}
								else {
									if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_1805d2858;
									System_Text_StringBuilder__Append(__this_00,",");
									iVar21 = System_Collections_Generic_List<int>__get_Item(__this_01,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
								}
								System_Text_StringBuilder__Append(__this_00,iVar21);
							}
							if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_1805d2858;
							pSVar25 = (System_String_o *)__this_00->ToString() /*virtual slot 3*/;
							this->__allActionIdsString = pSVar25;
							thunk_FUN_180331db0(&this->__allActionIdsString,pSVar25);
						}
						if (lVar24 != 0) {
							FUN_180004ff0(4,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo,lVar24,pSVar23,this->__allActionIdsString);
							return;
						}
					}
				}
			}
		}
	LAB_1805d2858:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5D1FA0 Offset: 0x5D13A0 VA: 0x1805D1FA0
	private void SaveControllerMapByControllerElementRole(Player player, Controller controller, ControllerMap controllerMap)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveControllerMapByControllerElementRole(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, Rewired_Controller_o *controller, Rewired_ControllerMap_o *controllerMap, MethodInfo *method)
		System_Text_StringBuilder_o *pSVar1;
		code *pcVar2;
		bool bVar3;
		bool bVar4;
		int32_t iVar5;
		int iVar6;
		int32_t layoutId;
		System_Collections_Generic_IList_ActionElementMap__o *pSVar7;
		System_Collections_Generic_IList_Controller_Element__o *pSVar8;
		Rewired_Controller_Element_o *pRVar9;
		Rewired_ControllerElementIdentifier_o *pRVar10;
		longlong lVar11;
		Rewired_Controller_o *controller_00;
		Rewired_ActionElementMap_o *elementMap;
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar12;
		Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *pRVar13;
		undefined8 uVar14;
		System_String_o *pSVar15;
		int iVar16;
		int iVar17;
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSStack_b8;
		undefined8 uStack_b0;
		Il2CppObject *pIStack_a8;
		undefined auStack_a0 [16];
		undefined auStack_90 [8];
		undefined4 uStack_88;
		undefined4 uStack_84;
		undefined8 uStack_80;
		undefined4 uStack_70;
		undefined4 uStack_6c;
		undefined4 uStack_68;
		undefined4 uStack_64;
		undefined auStack_60 [20];
		undefined4 uStack_4c;
		undefined4 uStack_48;
		undefined4 uStack_44;
		undefined8 uStack_40;

		if (DAT_183442be9 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_get_Current__);
			FUN_1802b54c0(&System_Collections_Generic_ICollection<ActionElementMap>_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Controller_Element>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<ActionElementMap>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_get_Value__);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			DAT_183442be9 = '\x01';
		}
		auStack_a0 = ZEXT816(0);
		uStack_80._0_4_ = 0;
		uStack_80._4_4_ = 0;
		if (controller != (Rewired_Controller_o *)0x0) {
			_auStack_90 = (System_Collections_Generic_KeyValuePair_TKey__TValue__Fields)auStack_a0;
			Rewired_Data_UserDataStore_KeyValue__SaveControllerMapByController(this,player,controllerMap);
			if (controllerMap == (Rewired_ControllerMap_o *)0x0) {
	LAB_1805d250c:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pSVar7 = Rewired_ControllerMap__get_ElementMaps(controllerMap);
			pSStack_b8 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
			for (iVar17 = 0; iVar5 = Rewired_Controller__get_elementCount(controller),iVar17 < iVar5; iVar17 = iVar17 + 1) {
				pSVar8 = Rewired_Controller__get_Elements(controller);
				if (((pSVar8 == (System_Collections_Generic_IList_Controller_Element__o *)0x0) || (pRVar9 = (Rewired_Controller_Element_o *)FUN_180002370(0,System_Collections_Generic_IList<Controller_Element>_TypeInfo,pSVar8,iVar17), pRVar9 == (Rewired_Controller_Element_o *)0x0)) || (pRVar10 = Rewired_Controller_Element__get_elementIdentifier(pRVar9),pRVar10 == (Rewired_ControllerElementIdentifier_o *)0x0)) goto LAB_1805d250c;
				pSVar15 = pRVar10->_role;
				bVar3 = System_String__IsNullOrEmpty(pSVar15);
				if (!bVar3) {
					bVar3 = false;
					iVar16 = 0;
					if (pSVar7 == (System_Collections_Generic_IList_ActionElementMap__o *)0x0) goto LAB_1805d250c;
					for (; iVar6 = FUN_180001de0(0,System_Collections_Generic_ICollection<ActionElementMap>_TypeInfo,pSVar7), iVar16 < iVar6; iVar16 = iVar16 + 1) {
						lVar11 = FUN_180002370(0,System_Collections_Generic_IList<ActionElementMap>_TypeInfo,pSVar7,iVar16);
						if (lVar11 == 0) goto LAB_1805d250c;
						pRVar9 = (Rewired_Controller_Element_o *)(*(controller->klass->vtable)._6_GetElementById.methodPtr)();
						if (pRVar9 != (Rewired_Controller_Element_o *)0x0) {
							pRVar10 = Rewired_Controller_Element__get_elementIdentifier(pRVar9);
							if (pRVar10 == (Rewired_ControllerElementIdentifier_o *)0x0) goto LAB_1805d250c;
							bVar4 = System_String__op_Inequality(pRVar10->_role,pSVar15);
							if (!bVar4) {
								controller_00 = Rewired_ControllerMap__get_controller(controllerMap);
								elementMap = (Rewired_ActionElementMap_o *)FUN_180002370(0,System_Collections_Generic_IList<ActionElementMap>_TypeInfo,pSVar7,iVar16);
								bVar4 = Rewired_Data_UserDataStore_KeyValue__AddControllerElementByRoleMapEntry(this,player,controller_00,elementMap,(System_Collections_Generic_Dictionary_string__UserDataStore_KeyValue_ControllerElementByRoleMap__o **)&pSStack_b8);
								bVar3 = (bVar4 | bVar3) != 0;
							}
						}
					}
					if (bVar3 == false) {
						if (pSStack_b8 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
							pSVar12 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_TypeInfo);
							System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(pSVar12,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>__ctor__);
							pSStack_b8 = pSVar12;
						}
						pSVar12 = pSStack_b8;
						pRVar13 = (Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_TypeInfo);
						Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap___ctor(pRVar13);
						if (pRVar13 == (Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *)0x0) goto LAB_1805d250c;
						pRVar13->role = pSVar15;
						thunk_FUN_180331db0(&pRVar13->fields,pSVar15);
						if (pSVar12 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1805d250c;
						System_Collections_Generic_Dictionary<object,_object>__Add((System_Collections_Generic_Dictionary_object__object__o *)pSVar12,(Il2CppObject *)pSVar15,(Il2CppObject *)pRVar13,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_Add__);
					}
				}
			}
			if (pSStack_b8 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
				System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_60,(System_Collections_Generic_Dictionary_int__long__o *)pSStack_b8,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_GetEnumerator__);
				auStack_90._4_4_ = uStack_4c;
				auStack_90._0_4_ = auStack_60._16_4_;
				uStack_88 = uStack_48;
				uStack_84 = uStack_44;
				uStack_80._0_4_ = (int32_t)uStack_40;
				uStack_80._4_4_ = uStack_40._4_4_;
				uStack_b0 = 0;
				pIStack_a8 = (Il2CppObject *)auStack_a0;
				while (bVar3 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_a0,(MethodInfo_10E5DB0 *)Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_MoveNext__), bVar3) {
					uStack_70 = auStack_90._0_4_;
					uStack_6c = auStack_90._4_4_;
					uStack_68 = uStack_88;
					uStack_64 = uStack_84;
					pSVar1 = this->_sb;
					if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto LAB_1805d2500;
					System_Text_StringBuilder__set_Length(pSVar1,0);
					pSVar1 = this->_sb;
					if (DAT_183442bee == '\0') {
						FUN_1802b54c0(&StringLiteral_4472/*"playerId="*/);
						DAT_183442bee = '\x01';
					}
					if (pSVar1 == (System_Text_StringBuilder_o *)0x0) {
	LAB_1805d24fb:
						FUN_1802b5710();
	LAB_1805d2500:
						FUN_1802b5710();
						FUN_1802b1490();
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					System_Text_StringBuilder__Append(pSVar1,"playerId=");
					if (player == (Rewired_Player_o *)0x0) {
	LAB_1805d24f6:
						FUN_1802b5710();
						goto LAB_1805d24fb;
					}
					iVar5 = Rewired_Player__get_id(player);
					System_Text_StringBuilder__Append(pSVar1,iVar5);
					pSVar1 = this->_sb;
					pRVar13 = (Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *)CONCAT44(uStack_64,uStack_68);
					if (pRVar13 == (Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *)0x0) {
	LAB_1805d24f1:
						FUN_1802b5710();
						goto LAB_1805d24f6;
					}
					pSVar15 = pRVar13->role;
					iVar5 = Rewired_ControllerMap__get_categoryId(controllerMap);
					layoutId = Rewired_ControllerMap__get_layoutId(controllerMap);
					Rewired_Data_UserDataStore_KeyValue__AppendControllerElementByRoleMapKey(pSVar1,pSVar15,iVar5,layoutId,0);
					lVar11 = this->unknown() /*virtual slot 33*/;
					pSVar1 = this->_sb;
					if (pSVar1 == (System_Text_StringBuilder_o *)0x0) {
	LAB_1805d24ec:
						FUN_1802b5710();
						goto LAB_1805d24f1;
					}
					uVar14 = (*(pSVar1->klass->vtable)._3_ToString.methodPtr)();
					pSVar15 = Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap__ToJson__ICF2(pRVar13);
					if (lVar11 == 0) {
						FUN_1802b5710();
						goto LAB_1805d24ec;
					}
					FUN_180004ff0(4,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo,lVar11,uVar14,pSVar15);
				}
				Mathk__Log__ICF1633((Il2CppObject *)auStack_a0,Method_System_Collections_Generic_Dictionary_Enumerator<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_Dispose__);
			}
		}
		return;
	}

	// RVA: 0x5CB8E0 Offset: 0x5CACE0 VA: 0x1805CB8E0
	private bool AddControllerElementByRoleMapEntry(Player player, Controller controller, ActionElementMap elementMap, ref Dictionary<string, UserDataStore_KeyValue.ControllerElementByRoleMap> maps)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_KeyValue__AddControllerElementByRoleMapEntry(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, Rewired_Controller_o *controller, Rewired_ActionElementMap_o *elementMap, System_Collections_Generic_Dictionary_string__UserDataStore_KeyValue_ControllerElementByRoleMap__o **maps, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		Rewired_ControllerElementIdentifier_o *pRVar4;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *__this_01;
		Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *pRStackX_18;

		if (DAT_183442bea == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_TryGetValue__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_TypeInfo);
			DAT_183442bea = '\x01';
		}
		pRStackX_18 = (Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *)0x0;
		if ((elementMap != (Rewired_ActionElementMap_o *)0x0) && (controller != (Rewired_Controller_o *)0x0)) {
			pRVar4 = Rewired_Controller__GetElementIdentifierById(controller,elementMap->_elementIdentifierId);
			if ((pRVar4 == (Rewired_ControllerElementIdentifier_o *)0x0) || (bVar2 = System_String__IsNullOrEmpty(pRVar4->_role), bVar2)) {
				return false;
			}
			if (*maps == (System_Collections_Generic_Dictionary_string__UserDataStore_KeyValue_ControllerElementByRoleMap__o *)0x0) {
				__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_TypeInfo);
				System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(__this_00,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>__ctor__);
				*maps = (System_Collections_Generic_Dictionary_string__UserDataStore_KeyValue_ControllerElementByRoleMap__o *)__this_00;
				thunk_FUN_180331db0(maps,__this_00);
			}
			if ((System_Collections_Generic_Dictionary_object__object__o *)*maps != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue((System_Collections_Generic_Dictionary_object__object__o *)*maps,(Il2CppObject *)pRVar4->_role,(Il2CppObject **)&pRStackX_18,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_TryGetValue__);
				if (!bVar2) {
					__this_01 = (Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_TypeInfo);
					Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap___ctor(__this_01);
					pRStackX_18 = __this_01;
					if (__this_01 == (Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *)0x0) goto LAB_1805cba6b;
					__this_01->role = pRVar4->_role;
					thunk_FUN_180331db0(&__this_01->fields);
					if ((System_Collections_Generic_Dictionary_object__object__o *)*maps == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_1805cba6b;
					System_Collections_Generic_Dictionary<object,_object>__Add((System_Collections_Generic_Dictionary_object__object__o *)*maps,(Il2CppObject *)pRVar4->_role,(Il2CppObject *)pRStackX_18,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_UserDataStore_KeyValue_ControllerElementByRoleMap>_Add__);
				}
				if (pRStackX_18 != (Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *)0x0) {
					Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap__Add(pRStackX_18,elementMap);
					return true;
				}
			}
		}
	LAB_1805cba6b:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x5D3300 Offset: 0x5D2700 VA: 0x1805D3300
	private void SaveInputBehaviors(Player player, PlayerSaveData playerSaveData)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveInputBehaviors(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, Rewired_PlayerSaveData_o *playerSaveData, MethodInfo *method)
		Rewired_InputBehavior_array *pRVar1;
		Rewired_InputBehavior_o *__this_00;
		code *pcVar2;
		System_String_o *pSVar3;
		longlong lVar4;
		System_String_o *pSVar5;
		uint uVar6;
		Rewired_InputBehavior_o **ppRVar7;

		if (player != (Rewired_Player_o *)0x0) {
			pRVar1 = playerSaveData->vOWcErjJaakWnfIpJMMqMNsUljiGB;
			uVar6 = 0;
			if (pRVar1 == (Rewired_InputBehavior_array *)0x0) {
	LAB_1805d341b:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			ppRVar7 = pRVar1->m_Items;
			for (; (int)uVar6 < *(int *)&pRVar1->max_length; uVar6 = uVar6 + 1) {
				if (*(uint *)&pRVar1->max_length <= uVar6) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				__this_00 = *ppRVar7;
				if (DAT_183442bec == '\0') {
					FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
					DAT_183442bec = '\x01';
				}
				if (__this_00 != (Rewired_InputBehavior_o *)0x0) {
					pSVar3 = Rewired_Data_UserDataStore_KeyValue__GetInputBehaviorKey(this,player,__this_00->_id);
					lVar4 = (*(this->klass->vtable)._33_unknown.methodPtr)(this);
					pSVar5 = Rewired_InputBehavior__ToJsonString(__this_00);
					if (lVar4 == 0) goto LAB_1805d341b;
					FUN_180004ff0(4,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo,lVar4,pSVar3,pSVar5);
				}
				ppRVar7 = ppRVar7 + 1;
			}
		}
		return;
	}

	// RVA: 0x5D2E70 Offset: 0x5D2270 VA: 0x1805D2E70
	private void SaveInputBehaviorNow(int playerId, int behaviorId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveInputBehaviorNow(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t playerId, int32_t behaviorId, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *player;
		Rewired_ReInput_MappingHelper_o *__this_01;
		Rewired_InputBehavior_o *__this_02;
		System_String_o *pSVar2;
		longlong lVar3;
		System_String_o *pSVar4;

		if (DAT_183442beb == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442beb = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			player = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,playerId);
			if (player == (Rewired_Player_o *)0x0) {
				return;
			}
			__this_01 = Rewired_ReInput__get_mapping();
			if (__this_01 != (Rewired_ReInput_MappingHelper_o *)0x0) {
				__this_02 = Rewired_ReInput_MappingHelper__GetInputBehavior(__this_01,playerId,behaviorId);
				if (__this_02 == (Rewired_InputBehavior_o *)0x0) {
					return;
				}
				if (DAT_183442bec == '\0') {
					FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
					DAT_183442bec = '\x01';
				}
				pSVar2 = Rewired_Data_UserDataStore_KeyValue__GetInputBehaviorKey(this,player,__this_02->_id);
				lVar3 = (*(this->klass->vtable)._33_unknown.methodPtr)(this);
				pSVar4 = Rewired_InputBehavior__ToJsonString(__this_02);
				if (lVar3 != 0) {
					FUN_180004ff0(4,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo,lVar3,pSVar2,pSVar4);
					lVar3 = this->unknown() /*virtual slot 33*/;
					if (lVar3 != 0) {
						FUN_180001de0(0,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo,lVar3);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5D2FF0 Offset: 0x5D23F0 VA: 0x1805D2FF0
	private void SaveInputBehaviorNow(Player player, InputBehavior inputBehavior)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__SaveInputBehaviorNow(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, Rewired_InputBehavior_o *inputBehavior, MethodInfo *method)
		code *pcVar1;
		System_String_o *pSVar2;
		longlong lVar3;
		System_String_o *pSVar4;

		if (DAT_183442bec == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
			DAT_183442bec = '\x01';
		}
		if ((player != (Rewired_Player_o *)0x0) && (inputBehavior != (Rewired_InputBehavior_o *)0x0)) {
			pSVar2 = Rewired_Data_UserDataStore_KeyValue__GetInputBehaviorKey(this,player,inputBehavior->_id);
			lVar3 = (*(this->klass->vtable)._33_unknown.methodPtr)(this);
			pSVar4 = Rewired_InputBehavior__ToJsonString(inputBehavior);
			if (lVar3 == 0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			FUN_180004ff0(4,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo,lVar3,pSVar2,pSVar4);
		}
		return;
	}

	// RVA: 0x5D1850 Offset: 0x5D0C50 VA: 0x1805D1850
	private bool SaveControllerAssignments()
	{
		// Ghidra: bool Rewired_Data_UserDataStore_KeyValue__SaveControllerAssignments(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *pRVar1;
		Rewired_Player_ControllerHelper_o *pRVar2;
		code *pcVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		undefined2 uVar6;
		undefined2 uVar7;
		bool bVar8;
		undefined uVar9;
		int32_t iVar10;
		Rewired_ReInput_PlayerHelper_o *pRVar11;
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *__this_00;
		System_Collections_Generic_IList_Player__o *pSVar12;
		Rewired_Player_o *__this_01;
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *__this_02;
		longlong lVar13;
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_array *pRVar14;
		System_Collections_Generic_IList_Joystick__o *pSVar15;
		Rewired_Controller_o *__this_03;
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_o *__this_04;
		undefined4 *puVar16;
		System_String_o *pSVar17;
		undefined8 uVar18;
		uint uVar19;
		uint uVar20;
		undefined auStack_38 [16];

		if (DAT_183442bed == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Player>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Joystick>_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo___TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10932/*"ControllerAssignments"*/);
			DAT_183442bed = '\x01';
		}
		pRVar11 = Rewired_ReInput__get_players();
		if (pRVar11 == (Rewired_ReInput_PlayerHelper_o *)0x0) {
	LAB_1805d1cf8:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar9 = (*pcVar3)();
			return (bool)uVar9;
		}
		iVar10 = Rewired_ReInput_PlayerHelper__get_allPlayerCount(pRVar11);
		__this_00 = (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_TypeInfo);
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo___ctor(__this_00,iVar10);
		uVar20 = 0;
		while( true ) {
			pRVar11 = Rewired_ReInput__get_players();
			if (pRVar11 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805d1cf3;
			iVar10 = Rewired_ReInput_PlayerHelper__get_allPlayerCount(pRVar11);
			if (iVar10 <= (int)uVar20) break;
			pRVar11 = Rewired_ReInput__get_players();
			if (pRVar11 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805d1ce4;
			pSVar12 = Rewired_ReInput_PlayerHelper__get_AllPlayers(pRVar11);
			if (pSVar12 == (System_Collections_Generic_IList_Player__o *)0x0) goto LAB_1805d1cdf;
			__this_01 = (Rewired_Player_o *)FUN_180002370(0,System_Collections_Generic_IList<Player>_TypeInfo,pSVar12,uVar20);
			__this_02 = (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_TypeInfo);
			Mathd___ctor__ICF1881((Mathd_o *)__this_02);
			if (__this_00 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)0x0) goto LAB_1805d1cda;
			pRVar1 = __this_00->players;
			if (pRVar1 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) goto LAB_1805d1cd5;
			if (__this_02 != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *)0x0) {
				lVar13 = thunk_FUN_1802ef2d0(__this_02,(((pRVar1->obj).klass)->_1).element_class);
				if (lVar13 != 0) goto LAB_1805d1a13;
				uVar18 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar18,0);
	LAB_1805d1c85:
				FUN_1802b5700();
	LAB_1805d1c8a:
				uVar18 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar18,0);
	LAB_1805d1c99:
				FUN_1802b5700();
	LAB_1805d1c9e:
				FUN_1802b5710();
	LAB_1805d1ca3:
				FUN_1802b5710();
	LAB_1805d1ca8:
				FUN_1802b5710();
	LAB_1805d1cad:
				FUN_1802b5710();
	LAB_1805d1cb2:
				FUN_1802b5710();
	LAB_1805d1cb7:
				FUN_1802b5710();
	LAB_1805d1cbc:
				FUN_1802b5710();
	LAB_1805d1cc1:
				FUN_1802b5710();
	LAB_1805d1cc6:
				FUN_1802b5710();
	LAB_1805d1ccb:
				FUN_1802b5710();
	LAB_1805d1cd0:
				FUN_1802b5710();
	LAB_1805d1cd5:
				FUN_1802b5710();
	LAB_1805d1cda:
				FUN_1802b5710();
	LAB_1805d1cdf:
				FUN_1802b5710();
	LAB_1805d1ce4:
				FUN_1802b5710();
	LAB_1805d1ce9:
				FUN_1802b5710();
	LAB_1805d1cee:
				FUN_1802b5710();
	LAB_1805d1cf3:
				FUN_1802b5710();
				goto LAB_1805d1cf8;
			}
	LAB_1805d1a13:
			if (*(uint *)&pRVar1->max_length <= uVar20) goto LAB_1805d1c85;
			pRVar1->m_Items[(int)uVar20] = __this_02;
			thunk_FUN_180331db0(pRVar1->m_Items + (int)uVar20);
			if (__this_01 == (Rewired_Player_o *)0x0) goto LAB_1805d1cd0;
			iVar10 = Rewired_Player__get_id(__this_01);
			if (__this_02 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_o *)0x0) goto LAB_1805d1ccb;
			__this_02->id = iVar10;
			pRVar2 = __this_01->controllers;
			if (pRVar2 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805d1cc6;
			bVar8 = Rewired_Player_ControllerHelper__get_hasKeyboard(pRVar2);
			*(bool *)(&__this_02->id + 1) = bVar8;
			pRVar2 = __this_01->controllers;
			if (pRVar2 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805d1cc1;
			bVar8 = Rewired_Player_ControllerHelper__get_hasMouse(pRVar2);
			*(bool *)((longlong)&__this_02->id + 5) = bVar8;
			pRVar2 = __this_01->controllers;
			if (pRVar2 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805d1cbc;
			iVar10 = Rewired_Player_ControllerHelper__get_joystickCount(pRVar2);
			pRVar14 = (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_array *)FUN_1802b4870(Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo___TypeInfo,iVar10);
			__this_02->joysticks = pRVar14;
			thunk_FUN_180331db0(&__this_02->joysticks);
			uVar19 = 0;
			while( true ) {
				pRVar2 = __this_01->controllers;
				if (pRVar2 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805d1cb7;
				iVar10 = Rewired_Player_ControllerHelper__get_joystickCount(pRVar2);
				if (iVar10 <= (int)uVar19) break;
				pRVar2 = __this_01->controllers;
				if (pRVar2 == (Rewired_Player_ControllerHelper_o *)0x0) goto LAB_1805d1cb2;
				pSVar15 = Rewired_Player_ControllerHelper__get_Joysticks(pRVar2);
				if (pSVar15 == (System_Collections_Generic_IList_Joystick__o *)0x0) goto LAB_1805d1cad;
				__this_03 = (Rewired_Controller_o *)FUN_180002370(0,System_Collections_Generic_IList<Joystick>_TypeInfo,pSVar15,uVar19);
				__this_04 = (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_o *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_TypeInfo);
				Mathd___ctor__ICF1881((Mathd_o *)__this_04);
				if (__this_03 == (Rewired_Controller_o *)0x0) goto LAB_1805d1ca8;
				puVar16 = (undefined4 *)(*(__this_03->klass->vtable)._4_unknown.methodPtr)(auStack_38,__this_03,(__this_03->klass->vtable)._4_unknown.method);
				uVar6 = *(undefined2 *)(puVar16 + 1);
				uVar7 = *(undefined2 *)((longlong)(puVar16 + 1) + 2);
				uVar4 = puVar16[2];
				uVar5 = puVar16[3];
				if (__this_04 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_o *)0x0) goto LAB_1805d1ca3;
				__this_04->instanceGuid._a = *puVar16;
				__this_04->instanceGuid._b = uVar6;
				__this_04->instanceGuid._c = uVar7;
				*(undefined4 *)&__this_04->instanceGuid = uVar4;
				*(undefined4 *)(&__this_04->instanceGuid + 4) = uVar5;
				__this_04->id = __this_03->id;
				pSVar17 = Rewired_Controller__get_hardwareIdentifier(__this_03);
				__this_04->hardwareIdentifier = pSVar17;
				thunk_FUN_180331db0(&__this_04->hardwareIdentifier,pSVar17);
				if (pRVar14 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_array *)0x0) goto LAB_1805d1c9e;
				lVar13 = thunk_FUN_1802ef2d0(__this_04,(((pRVar14->obj).klass)->_1).element_class);
				if (lVar13 == 0) goto LAB_1805d1c8a;
				if (*(uint *)&pRVar14->max_length <= uVar19) goto LAB_1805d1c99;
				pRVar14->m_Items[(int)uVar19] = __this_04;
				thunk_FUN_180331db0(pRVar14->m_Items + (int)uVar19);
				uVar19 = uVar19 + 1;
			}
			uVar20 = uVar20 + 1;
		}
		lVar13 = (*(this->klass->vtable)._33_unknown.methodPtr)(this);
		pSVar17 = Rewired_Utils_Libraries_TinyJson_JsonWriter__ToJson__ICF2((Il2CppObject *)__this_00);
		if (lVar13 == 0) goto LAB_1805d1cee;
		FUN_180004ff0(4,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo,lVar13,"ControllerAssignments",pSVar17);
		lVar13 = this->unknown() /*virtual slot 33*/;
		if (lVar13 != 0) {
			FUN_180001de0(0,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo,lVar13);
			return true;
		}
		goto LAB_1805d1ce9;
	}

	// RVA: 0x5CC390 Offset: 0x5CB790 VA: 0x1805CC390
	private static void AppendPlayerKey(StringBuilder sb, Player player)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__AppendPlayerKey(System_Text_StringBuilder_o *sb, Rewired_Player_o *player, MethodInfo *method)
		code *pcVar1;
		int32_t value;

		if (DAT_183442bee == '\0') {
			FUN_1802b54c0(&StringLiteral_4472/*"playerId="*/);
			DAT_183442bee = '\x01';
		}
		if (sb != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__Append(sb,"playerId=");
			if (player != (Rewired_Player_o *)0x0) {
				value = Rewired_Player__get_id(player);
				System_Text_StringBuilder__Append(sb,value);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5CC720 Offset: 0x5CBB20 VA: 0x1805CC720
	private string GetControllerMapKey(Player player, ControllerIdentifier controllerIdentifier, int categoryId, int layoutId, int ppKeyVersion)
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_KeyValue__GetControllerMapKey(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, Rewired_ControllerIdentifier_o *controllerIdentifier, int32_t categoryId, int32_t layoutId, int32_t ppKeyVersion, MethodInfo *method)
		System_Text_StringBuilder_o *pSVar1;
		code *pcVar2;
		Rewired_ControllerIdentifier_Fields *pRVar3;
		int32_t value;
		System_String_o *pSVar4;
		undefined auStack_38 [28];
		undefined4 uStack_1c;
		int32_t iStack_18;
		undefined4 uStack_14;
		undefined4 uStack_10;
		undefined4 uStack_c;

		if (DAT_183442bef == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18545/*"|dataType=ControllerMap"*/);
			DAT_183442bef = '\x01';
		}
		pSVar1 = this->_sb;
		if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__set_Length(pSVar1,0);
			pSVar1 = this->_sb;
			if (DAT_183442bee == '\0') {
				FUN_1802b54c0(&StringLiteral_4472/*"playerId="*/);
				DAT_183442bee = '\x01';
			}
			if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
				System_Text_StringBuilder__Append(pSVar1,"playerId=");
				if (player != (Rewired_Player_o *)0x0) {
					value = Rewired_Player__get_id(player);
					System_Text_StringBuilder__Append(pSVar1,value);
					pSVar1 = this->_sb;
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
						Rewired_Data_UserDataStore_KeyValue__AppendControllerMapKeyCommonSuffix(this->_sb,player,(Rewired_ControllerIdentifier_o *)auStack_38,categoryId,layoutId,ppKeyVersion);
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
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar4 = (System_String_o *)(*pcVar2)();
		return pSVar4;
	}

	// RVA: 0x5CC8B0 Offset: 0x5CBCB0 VA: 0x1805CC8B0
	private string GetControllerMapKnownActionIdsKey(Player player, ControllerIdentifier controllerIdentifier, int categoryId, int layoutId, int ppKeyVersion)
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_KeyValue__GetControllerMapKnownActionIdsKey(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, Rewired_ControllerIdentifier_o *controllerIdentifier, int32_t categoryId, int32_t layoutId, int32_t ppKeyVersion, MethodInfo *method)
		System_Text_StringBuilder_o *pSVar1;
		code *pcVar2;
		Rewired_ControllerIdentifier_Fields *pRVar3;
		int32_t value;
		System_String_o *pSVar4;
		undefined auStack_38 [28];
		undefined4 uStack_1c;
		int32_t iStack_18;
		undefined4 uStack_14;
		undefined4 uStack_10;
		undefined4 uStack_c;

		if (DAT_183442bf0 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18552/*"|dataType=ControllerMap_KnownActionIds"*/);
			DAT_183442bf0 = '\x01';
		}
		pSVar1 = this->_sb;
		if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__set_Length(pSVar1,0);
			pSVar1 = this->_sb;
			if (DAT_183442bee == '\0') {
				FUN_1802b54c0(&StringLiteral_4472/*"playerId="*/);
				DAT_183442bee = '\x01';
			}
			if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
				System_Text_StringBuilder__Append(pSVar1,"playerId=");
				if (player != (Rewired_Player_o *)0x0) {
					value = Rewired_Player__get_id(player);
					System_Text_StringBuilder__Append(pSVar1,value);
					pSVar1 = this->_sb;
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
						Rewired_Data_UserDataStore_KeyValue__AppendControllerMapKeyCommonSuffix(this->_sb,player,(Rewired_ControllerIdentifier_o *)auStack_38,categoryId,layoutId,ppKeyVersion);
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
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar4 = (System_String_o *)(*pcVar2)();
		return pSVar4;
	}

	// RVA: 0x5CC110 Offset: 0x5CB510 VA: 0x1805CC110
	private static void AppendControllerMapKeyCommonSuffix(StringBuilder sb, Player player, ControllerIdentifier controllerIdentifier, int categoryId, int layoutId, int keyVersion)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__AppendControllerMapKeyCommonSuffix(System_Text_StringBuilder_o *sb, Rewired_Player_o *player, Rewired_ControllerIdentifier_o *controllerIdentifier, int32_t categoryId, int32_t layoutId, int32_t keyVersion, MethodInfo *method)
		System_Guid_StaticFields *pSVar1;
		code *pcVar2;
		Rewired_ControllerIdentifier_Fields *pRVar3;
		bool bVar4;
		Il2CppObject *value;
		System_String_o *value_00;
		int32_t aiStackX_8 [2];
		int32_t iStack_68;
		undefined4 uStack_64;
		undefined4 uStack_60;
		undefined4 uStack_5c;
		FMOD_GUID_o FStack_58;
		FMOD_GUID_o FStack_48;
		undefined auStack_38 [28];
		undefined4 uStack_1c;
		int32_t iStack_18;
		undefined4 uStack_14;
		undefined4 uStack_10;
		undefined4 uStack_c;

		if (DAT_183442bf1 == '\0') {
			FUN_1802b54c0(&System_Guid_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18573/*"|duplicate="*/);
			FUN_1802b54c0(&StringLiteral_17422/*"layoutId="*/);
			FUN_1802b54c0(&StringLiteral_18580/*"|hardwareGuid="*/);
			FUN_1802b54c0(&StringLiteral_18517/*"|controllerMapType="*/);
			FUN_1802b54c0(&StringLiteral_18482/*"|"*/);
			FUN_1802b54c0(&StringLiteral_18510/*"|categoryId="*/);
			FUN_1802b54c0(&StringLiteral_18601/*"|kv="*/);
			FUN_1802b54c0(&StringLiteral_18587/*"|hardwareIdentifier="*/);
			DAT_183442bf1 = '\x01';
		}
		if (sb != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__Append(sb,"|kv=");
			System_Text_StringBuilder__Append(sb,keyVersion);
			System_Text_StringBuilder__Append(sb,"|controllerMapType=");
			System_Text_StringBuilder__Append(sb,controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE);
			System_Text_StringBuilder__Append(sb,"|categoryId=");
			System_Text_StringBuilder__Append(sb,categoryId);
			System_Text_StringBuilder__Append(sb,"|");
			System_Text_StringBuilder__Append(sb,"layoutId=");
			System_Text_StringBuilder__Append(sb,layoutId);
			System_Text_StringBuilder__Append(sb,"|hardwareGuid=");
			iStack_68 = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._a;
			uStack_64._0_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._b;
			uStack_64._2_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._c;
			pRVar3 = &controllerIdentifier->fields;
			uStack_60._0_1_ = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
			uStack_60._1_1_ = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
			uStack_60._2_1_ = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
			uStack_60._3_1_ = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
			pRVar3 = &controllerIdentifier->fields;
			uStack_5c._0_1_ = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
			uStack_5c._1_1_ = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
			uStack_5c._2_1_ = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
			uStack_5c._3_1_ = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
			value = (Il2CppObject *)il2cpp_value_box(System_Guid_TypeInfo,&iStack_68);
			System_Text_StringBuilder__Append(sb,value);
			FStack_48.Data1 = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._a;
			FStack_48.Data2._0_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._b;
			FStack_48.Data2._2_2_ = controllerIdentifier->CmAhSsEeajYQuwvkvQEldWENQrex._c;
			pRVar3 = &controllerIdentifier->fields;
			FStack_48.Data3._0_1_ = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._d;
			FStack_48.Data3._1_1_ = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._e;
			FStack_48.Data3._2_1_ = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._f;
			FStack_48.Data3._3_1_ = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._g;
			pRVar3 = &controllerIdentifier->fields;
			FStack_48.Data4._0_1_ = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._h;
			FStack_48.Data4._1_1_ = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._i;
			FStack_48.Data4._2_1_ = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._j;
			FStack_48.Data4._3_1_ = (pRVar3->CmAhSsEeajYQuwvkvQEldWENQrex)._k;
			pSVar1 = System_Guid_TypeInfo->static_fields;
			FStack_58.Data1 = (pSVar1->Empty)._a;
			FStack_58.Data2._0_2_ = (pSVar1->Empty)._b;
			FStack_58.Data2._2_2_ = (pSVar1->Empty)._c;
			FStack_58.Data3._0_1_ = (pSVar1->Empty)._d;
			FStack_58.Data3._1_1_ = (pSVar1->Empty)._e;
			FStack_58.Data3._2_1_ = (pSVar1->Empty)._f;
			FStack_58.Data3._3_1_ = (pSVar1->Empty)._g;
			FStack_58.Data4._0_1_ = (pSVar1->Empty)._h;
			FStack_58.Data4._1_1_ = (pSVar1->Empty)._i;
			FStack_58.Data4._2_1_ = (pSVar1->Empty)._j;
			FStack_58.Data4._3_1_ = (pSVar1->Empty)._k;
			bVar4 = FMOD_GUID__Equals__ICF6(&FStack_48,&FStack_58);
			if (bVar4) {
				System_Text_StringBuilder__Append(sb,"|hardwareIdentifier=");
				System_Text_StringBuilder__Append(sb,controllerIdentifier->DjdhRLFoBLdJHrsUjkbPeaEBdQfNb);
			}
			if (controllerIdentifier->wtdxRmQbbvJrQgvXmqBkULzyrRfE == 2) {
				System_Text_StringBuilder__Append(sb,"|duplicate=");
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
				aiStackX_8[0] = Rewired_Data_UserDataStore_KeyValue__GetDuplicateIndex(player,(Rewired_ControllerIdentifier_o *)auStack_38);
				value_00 = System_Int32__ToString((int32_t)aiStackX_8);
				System_Text_StringBuilder__Append(sb,value_00);
			}
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5CBFF0 Offset: 0x5CB3F0 VA: 0x1805CBFF0
	private static void AppendControllerElementByRoleMapKey(StringBuilder sb, string elementRole, int categoryId, int layoutId, int keyVersion)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__AppendControllerElementByRoleMapKey(System_Text_StringBuilder_o *sb, System_String_o *elementRole, int32_t categoryId, int32_t layoutId, int32_t keyVersion, MethodInfo *method)
		code *pcVar1;

		if (DAT_183442bf2 == '\0') {
			FUN_1802b54c0(&StringLiteral_18622/*"|role="*/);
			FUN_1802b54c0(&StringLiteral_18608/*"|layoutId="*/);
			FUN_1802b54c0(&StringLiteral_18559/*"|dataType=ElementRoleMap"*/);
			FUN_1802b54c0(&StringLiteral_18510/*"|categoryId="*/);
			FUN_1802b54c0(&StringLiteral_18601/*"|kv="*/);
			DAT_183442bf2 = '\x01';
		}
		if (sb != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__Append(sb,"|dataType=ElementRoleMap");
			System_Text_StringBuilder__Append(sb,"|kv=");
			System_Text_StringBuilder__Append(sb,keyVersion);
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

	// RVA: 0x5CD300 Offset: 0x5CC700 VA: 0x1805CD300
	private string GetJoystickCalibrationMapKey(Joystick joystick)
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_KeyValue__GetJoystickCalibrationMapKey(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Joystick_o *joystick, MethodInfo *method)
		System_Text_StringBuilder_o *pSVar1;
		code *pcVar2;
		int32_t value;
		System_String_o *pSVar3;
		System_Guid_Fields *pSVar4;
		System_Guid_Fields SStack_28;
		System_Guid_o SStack_18;

		if (DAT_183442bf3 == '\0') {
			FUN_1802b54c0(&StringLiteral_18580/*"|hardwareGuid="*/);
			FUN_1802b54c0(&StringLiteral_5890/*"dataType=CalibrationMap"*/);
			FUN_1802b54c0(&StringLiteral_18524/*"|controllerType="*/);
			FUN_1802b54c0(&StringLiteral_18587/*"|hardwareIdentifier="*/);
			DAT_183442bf3 = '\x01';
		}
		pSVar1 = this->_sb;
		SStack_28 = (System_Guid_Fields)ZEXT816(0);
		if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__set_Length(pSVar1,0);
			pSVar1 = this->_sb;
			if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
				System_Text_StringBuilder__Append(pSVar1,"dataType=CalibrationMap");
				pSVar1 = this->_sb;
				if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
					System_Text_StringBuilder__Append(pSVar1,"|controllerType=");
					pSVar1 = this->_sb;
					if (joystick != (Rewired_Joystick_o *)0x0) {
						value = Rewired_Controller__get_type((Rewired_Controller_o *)joystick);
						if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
							System_Text_StringBuilder__Append(pSVar1,value);
							pSVar1 = this->_sb;
							if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
								System_Text_StringBuilder__Append(pSVar1,"|hardwareIdentifier=");
								pSVar1 = this->_sb;
								pSVar3 = Rewired_Controller__get_hardwareIdentifier((Rewired_Controller_o *)joystick);
								if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
									System_Text_StringBuilder__Append(pSVar1,pSVar3);
									pSVar1 = this->_sb;
									if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
										System_Text_StringBuilder__Append(pSVar1,"|hardwareGuid=");
										pSVar1 = this->_sb;
										pSVar4 = &Rewired_Controller__get_hardwareTypeGuid(&SStack_18,(Rewired_Controller_o *)joystick)->fields;
										SStack_28 = *pSVar4;
										pSVar3 = System_Guid__ToString((System_Guid_o *)&SStack_28);
										if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
											System_Text_StringBuilder__Append(pSVar1,pSVar3);
											pSVar1 = this->_sb;
											if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
												pSVar3 = (System_String_o *)pSVar1->ToString() /*virtual slot 3*/;
												return pSVar3;
											}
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
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x5CD100 Offset: 0x5CC500 VA: 0x1805CD100
	private string GetInputBehaviorKey(Player player, int inputBehaviorId)
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_KeyValue__GetInputBehaviorKey(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, int32_t inputBehaviorId, MethodInfo *method)
		System_Text_StringBuilder_o *pSVar1;
		code *pcVar2;
		int32_t value;
		System_String_o *pSVar3;

		if (DAT_183442bf4 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18566/*"|dataType=InputBehavior"*/);
			FUN_1802b54c0(&StringLiteral_18594/*"|id="*/);
			DAT_183442bf4 = '\x01';
		}
		pSVar1 = this->_sb;
		if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__set_Length(pSVar1,0);
			pSVar1 = this->_sb;
			if (DAT_183442bee == '\0') {
				FUN_1802b54c0(&StringLiteral_4472/*"playerId="*/);
				DAT_183442bee = '\x01';
			}
			if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
				System_Text_StringBuilder__Append(pSVar1,"playerId=");
				if (player != (Rewired_Player_o *)0x0) {
					value = Rewired_Player__get_id(player);
					System_Text_StringBuilder__Append(pSVar1,value);
					pSVar1 = this->_sb;
					if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
						System_Text_StringBuilder__Append(pSVar1,"|dataType=InputBehavior");
						pSVar1 = this->_sb;
						if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
							System_Text_StringBuilder__Append(pSVar1,"|id=");
							pSVar1 = this->_sb;
							if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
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
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x5CC5F0 Offset: 0x5CB9F0 VA: 0x1805CC5F0
	private string GetControllerMapJson(Player player, ControllerIdentifier controllerIdentifier, int categoryId, int layoutId)
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_KeyValue__GetControllerMapJson(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, Rewired_ControllerIdentifier_o *controllerIdentifier, int32_t categoryId, int32_t layoutId, MethodInfo *method)
		Rewired_ControllerIdentifier_Fields *pRVar1;
		bool bVar2;
		System_String_o *key;
		Rewired_Data_UserDataStore_KeyValue_IDataStore_o *store;
		int ppKeyVersion;
		System_String_o *apSStack_68 [2];
		undefined auStack_58 [28];
		undefined4 uStack_3c;
		int32_t iStack_38;
		undefined4 uStack_34;
		undefined4 uStack_30;
		undefined4 uStack_2c;

		if (DAT_183442bf5 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			DAT_183442bf5 = '\x01';
		}
		ppKeyVersion = 0;
		apSStack_68[0] = (System_String_o *)0x0;
		while( true ) {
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
			key = Rewired_Data_UserDataStore_KeyValue__GetControllerMapKey(this,player,(Rewired_ControllerIdentifier_o *)auStack_58,categoryId,layoutId,ppKeyVersion);
			store = (Rewired_Data_UserDataStore_KeyValue_IDataStore_o *)this->unknown() /*virtual slot 33*/;
			bVar2 = Rewired_Data_UserDataStore_KeyValue__TryGetString(store,key,apSStack_68);
			if ((bVar2) && (bVar2 = System_String__IsNullOrEmpty(apSStack_68[0]), !bVar2)) break;
			ppKeyVersion = ppKeyVersion + -1;
			if (ppKeyVersion < 0) {
				return (System_String_o *)0x0;
			}
		}
		return apSStack_68[0];
	}

	// RVA: 0x5CCA40 Offset: 0x5CBE40 VA: 0x1805CCA40
	private List<int> GetControllerMapKnownActionIds(Player player, ControllerIdentifier controllerIdentifier, int categoryId, int layoutId)
	{
		// Ghidra: System_Collections_Generic_List_int__o * Rewired_Data_UserDataStore_KeyValue__GetControllerMapKnownActionIds(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, Rewired_ControllerIdentifier_o *controllerIdentifier, int32_t categoryId, int32_t layoutId, MethodInfo *method)
		code *pcVar1;
		Rewired_ControllerIdentifier_Fields *pRVar2;
		bool bVar3;
		System_Collections_Generic_List_int__o *pSVar4;
		System_String_o *key;
		Rewired_Data_UserDataStore_KeyValue_IDataStore_o *store;
		System_String_array *pSVar5;
		uint uVar6;
		uint ppKeyVersion;
		System_String_o **ppSVar7;
		int32_t aiStack_68 [2];
		System_String_o *pSStack_60;
		undefined auStack_58 [28];
		undefined4 uStack_3c;
		int32_t iStack_38;
		undefined4 uStack_34;
		undefined4 uStack_30;
		undefined4 uStack_2c;

		if (DAT_183442bf6 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			DAT_183442bf6 = '\x01';
		}
		uVar6 = 0;
		aiStack_68[0] = 0;
		pSVar4 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2(pSVar4,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
		pSStack_60 = (System_String_o *)0x0;
		ppKeyVersion = uVar6;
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
			key = Rewired_Data_UserDataStore_KeyValue__GetControllerMapKnownActionIdsKey(this,player,(Rewired_ControllerIdentifier_o *)auStack_58,categoryId,layoutId,ppKeyVersion);
			store = (Rewired_Data_UserDataStore_KeyValue_IDataStore_o *)this->unknown() /*virtual slot 33*/;
			bVar3 = Rewired_Data_UserDataStore_KeyValue__TryGetString(store,key,&pSStack_60);
			if (bVar3) break;
			ppKeyVersion = ppKeyVersion - 1;
			if ((int)ppKeyVersion < 0) {
				return pSVar4;
			}
		}
		bVar3 = System_String__IsNullOrEmpty(pSStack_60);
		if (bVar3) {
			return pSVar4;
		}
		if ((pSStack_60 != (System_String_o *)0x0) && (pSVar5 = System_String__Split(pSStack_60,0x2c,0),pSVar5 != (System_String_array *)0x0)) {
			ppSVar7 = pSVar5->m_Items;
			do {
				if (*(int *)&pSVar5->max_length <= (int)uVar6) {
					return pSVar4;
				}
				if (*(uint *)&pSVar5->max_length <= uVar6) {
	LAB_1805ccc39:
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					pSVar4 = (System_Collections_Generic_List_int__o *)(*pcVar1)();
					return pSVar4;
				}
				bVar3 = System_String__IsNullOrEmpty(*ppSVar7);
				if (!bVar3) {
					if (*(uint *)&pSVar5->max_length <= uVar6) goto LAB_1805ccc39;
					bVar3 = System_Int32__TryParse(*ppSVar7,aiStack_68);
					if (bVar3) {
						if (pSVar4 == (System_Collections_Generic_List_int__o *)0x0) break;
						FUN_1800034e0(pSVar4);
					}
				}
				uVar6 = uVar6 + 1;
				ppSVar7 = ppSVar7 + 1;
			} while( true );
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar4 = (System_Collections_Generic_List_int__o *)(*pcVar1)();
		return pSVar4;
	}

	// RVA: 0x5CD260 Offset: 0x5CC660 VA: 0x1805CD260
	private string GetJoystickCalibrationMapJson(Joystick joystick)
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_KeyValue__GetJoystickCalibrationMapJson(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Joystick_o *joystick, MethodInfo *method)
		System_String_o *key;
		Rewired_Data_UserDataStore_KeyValue_IDataStore_o *store;
		System_String_o *pSStackX_8;

		if (DAT_183442bf7 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			DAT_183442bf7 = '\x01';
		}
		pSStackX_8 = (System_String_o *)0x0;
		key = Rewired_Data_UserDataStore_KeyValue__GetJoystickCalibrationMapKey(this,joystick);
		store = (Rewired_Data_UserDataStore_KeyValue_IDataStore_o *)this->unknown() /*virtual slot 33*/;
		Rewired_Data_UserDataStore_KeyValue__TryGetString(store,key,&pSStackX_8);
		return pSStackX_8;
	}

	// RVA: 0x5CD050 Offset: 0x5CC450 VA: 0x1805CD050
	private string GetInputBehaviorJson(Player player, int id)
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_KeyValue__GetInputBehaviorJson(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, int32_t id, MethodInfo *method)
		System_String_o *key;
		Rewired_Data_UserDataStore_KeyValue_IDataStore_o *store;
		System_String_o *pSStackX_8;

		if (DAT_183442bf8 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			DAT_183442bf8 = '\x01';
		}
		pSStackX_8 = (System_String_o *)0x0;
		key = Rewired_Data_UserDataStore_KeyValue__GetInputBehaviorKey(this,player,id);
		store = (Rewired_Data_UserDataStore_KeyValue_IDataStore_o *)this->unknown() /*virtual slot 33*/;
		Rewired_Data_UserDataStore_KeyValue__TryGetString(store,key,&pSStackX_8);
		return pSStackX_8;
	}

	// RVA: 0x5CBA80 Offset: 0x5CAE80 VA: 0x1805CBA80
	private void AddDefaultMappingsForNewActions(ControllerIdentifier controllerIdentifier, ControllerMap controllerMap, List<int> knownActionIds)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__AddDefaultMappingsForNewActions(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_ControllerIdentifier_o *controllerIdentifier, Rewired_ControllerMap_o *controllerMap, System_Collections_Generic_List_int__o *knownActionIds, MethodInfo *method)
		int32_t iVar1;
		void *pvVar2;
		code *pcVar3;
		Rewired_ControllerIdentifier_Fields *pRVar4;
		Il2CppClass *pIVar5;
		Il2CppObject *pIVar6;
		bool bVar7;
		char cVar8;
		int32_t iVar9;
		int32_t iVar10;
		int32_t iVar11;
		int32_t iVar12;
		Rewired_ReInput_MappingHelper_o *__this_00;
		Rewired_ControllerMap_o *__this_01;
		System_Collections_Generic_List_int__o *__this_02;
		System_Collections_Generic_List_int__o *__this_03;
		System_Collections_Generic_IList_ActionElementMap__o *pSVar13;
		code **ppcVar14;
		Rewired_ActionElementMap_o *actionElementMap;
		ushort uVar15;
		undefined auStack_d8 [8];
		undefined auStack_d0 [8];
		undefined8 uStack_c8;
		Il2CppObject *pIStack_c0;
		undefined8 uStack_b8;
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

		if (DAT_183442bf9 == '\0') {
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
			DAT_183442bf9 = '\x01';
		}
		auStack_d8 = (undefined  [8])0x0;
		_auStack_90 = ZEXT816(0);
		_auStack_80 = ZEXT816(0);
		iStack_70 = 0;
		if (((controllerMap == (Rewired_ControllerMap_o *)0x0) || (knownActionIds == (System_Collections_Generic_List_int__o *)0x0)) || (knownActionIds->_size == 0)) {
			return;
		}
		__this_00 = Rewired_ReInput__get_mapping();
		iVar9 = Rewired_ControllerMap__get_categoryId(controllerMap);
		iVar10 = Rewired_ControllerMap__get_layoutId(controllerMap);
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
			__this_01 = Rewired_ReInput_MappingHelper__GetControllerMapInstance(__this_00,(Rewired_ControllerIdentifier_o *)auStack_68,iVar9,iVar10);
			if (__this_01 == (Rewired_ControllerMap_o *)0x0) {
				return;
			}
			uStack_b8 = __this_01;
			__this_02 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2(__this_02,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
			pSStack_b0 = __this_02;
			__this_03 = Rewired_Data_UserDataStore_KeyValue__get_allActionIds(this);
			if (__this_03 != (System_Collections_Generic_List_int__o *)0x0) {
				System_Collections_Generic_List<int>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_d0,__this_03,(MethodInfo_1375EE0 *)Method_System_Collections_Generic_List<int>_GetEnumerator__);
				uStack_a8 = auStack_d0._0_4_;
				uStack_a4 = auStack_d0._4_4_;
				iStack_a0 = (int32_t)uStack_c8;
				iStack_9c = uStack_c8._4_4_;
				pIStack_98 = pIStack_c0;
				auStack_d0 = (undefined  [8])0x0;
				uStack_c8 = (Il2CppObject *)&uStack_a8;
				while (bVar7 = System_Collections_Generic_List_Enumerator<int>__MoveNext((System_Collections_Generic_List_Enumerator_int__o *)&uStack_a8,(MethodInfo_10B4BA0 *)Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__),pIVar6 = pIStack_98, bVar7) {
					bVar7 = System_Collections_Generic_List<int>__Contains(knownActionIds,(int32_t)pIStack_98,(MethodInfo_13B1510 *)Method_System_Collections_Generic_List<int>_Contains__);
					if (!bVar7) {
						if (__this_02 == (System_Collections_Generic_List_int__o *)0x0) {
							FUN_1802b5710();
							FUN_1802b1490();
							goto LAB_1805cbfd2;
						}
						FUN_1800034e0(__this_02,(ulonglong)pIVar6 & 0xffffffff,Method_System_Collections_Generic_List<int>_Add__);
					}
				}
				Mathk__Log__ICF1633((Il2CppObject *)&uStack_a8,Method_System_Collections_Generic_List_Enumerator<int>_Dispose__);
				if (__this_02 != (System_Collections_Generic_List_int__o *)0x0) {
					if (__this_02->_size == 0) {
						return;
					}
					pSVar13 = Rewired_ControllerMap__get_AllMaps(__this_01);
					if (pSVar13 != (System_Collections_Generic_IList_ActionElementMap__o *)0x0) {
						auStack_d8 = (undefined  [8]) FUN_180001de0(0,System_Collections_Generic_IEnumerable<ActionElementMap>_TypeInfo,pSVar13);
						auStack_d0 = (undefined  [8])0x0;
						uStack_c8 = (Il2CppObject *)auStack_d8;
						while (auStack_d8 != (undefined  [8])0x0) {
							cVar8 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
							pIVar5 = (Il2CppClass *)auStack_d8;
							if (cVar8 == '\0') {
								if (auStack_d8 == (undefined  [8])0x0) {
									return;
								}
								FUN_180001de0(0,System_IDisposable_TypeInfo,auStack_d8);
								return;
							}
							if (auStack_d8 == (undefined  [8])0x0) goto LAB_1805cbfd7;
							pvVar2 = ((Il2CppClass_1 *)auStack_d8)->image;
							uVar15 = 0;
							if (*(ushort *)((longlong)pvVar2 + 0x12e) != 0) {
								do {
									if (*(System_Collections_Generic_IEnumerator_ActionElementMap__c **)(*(longlong *)((longlong)pvVar2 + 0xb0) + (ulonglong)uVar15 * 0x10) == System_Collections_Generic_IEnumerator<ActionElementMap>_TypeInfo) {
										ppcVar14 = (code **)((longlong) *(int *)(*(longlong *)((longlong)pvVar2 + 0xb0) + 8 + (ulonglong)uVar15 * 0x10) * 0x10 + 0x138 + (longlong)pvVar2);
										goto LAB_1805cbe39;
									}
									uVar15 = uVar15 + 1;
								} while (uVar15 < *(ushort *)((longlong)pvVar2 + 0x12e));
							}
							ppcVar14 = (code **)FUN_1802b2550(auStack_d8,System_Collections_Generic_IEnumerator<ActionElementMap>_TypeInfo,0);
	LAB_1805cbe39:
							actionElementMap = (Rewired_ActionElementMap_o *)(**ppcVar14)(pIVar5,ppcVar14[1]);
							if (actionElementMap == (Rewired_ActionElementMap_o *)0x0) goto LAB_1805cbfd2;
							bVar7 = System_Collections_Generic_List<int>__Contains(__this_02,actionElementMap->_actionId,(MethodInfo_13B1510 *)Method_System_Collections_Generic_List<int>_Contains__);
							if ((bVar7) && (bVar7 = Rewired_ControllerMap__DoesElementAssignmentConflict(controllerMap,actionElementMap), !bVar7)) {
								iVar11 = Rewired_ControllerMap__get_controllerType(controllerMap);
								iVar9 = actionElementMap->_elementType;
								iVar10 = actionElementMap->_elementIdentifierId;
								iVar1 = actionElementMap->_axisRange;
								iVar12 = Rewired_ActionElementMap__get_keyCode(actionElementMap);
								uStack_b8 = (Rewired_ControllerMap_o *)CONCAT44(uStack_b8._4_4_,iVar12);
								iVar12 = Rewired_ActionElementMap__get_modifierKeyFlags(actionElementMap);
								Rewired_ElementAssignment___ctor((Rewired_ElementAssignment_o *)auStack_90,iVar11,iVar9,iVar10,iVar1,(int32_t)uStack_b8,iVar12,actionElementMap->_actionId,actionElementMap->_axisContribution,actionElementMap->_invert);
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
							}
						}
						goto LAB_1805cbfdc;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	LAB_1805cbfd2:
		FUN_1802b5710();
	LAB_1805cbfd7:
		FUN_1802b5710();
	LAB_1805cbfdc:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5CC460 Offset: 0x5CB860 VA: 0x1805CC460
	private Joystick FindJoystickPrecise(UserDataStore_KeyValue.ControllerAssignmentSaveInfo.JoystickInfo joystickInfo)
	{
		// Ghidra: Rewired_Joystick_o * Rewired_Data_UserDataStore_KeyValue__FindJoystickPrecise(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_o *joystickInfo, MethodInfo *method)
		System_Guid_StaticFields *pSVar1;
		code *pcVar2;
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_Fields *pRVar3;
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

		if (DAT_183442bfa == '\0') {
			FUN_1802b54c0(&System_Guid_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Joystick>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Joystick>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bfa = '\x01';
		}
		if (joystickInfo != (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_o *)0x0) {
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

	// RVA: 0x5D3DA0 Offset: 0x5D31A0 VA: 0x1805D3DA0
	private bool TryFindJoysticksImprecise(UserDataStore_KeyValue.ControllerAssignmentSaveInfo.JoystickInfo joystickInfo, out List<Joystick> matches)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_KeyValue__TryFindJoysticksImprecise(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_o *joystickInfo, System_Collections_Generic_List_Joystick__o **matches, MethodInfo *method)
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

		if (DAT_183442bfb == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Joystick>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Joystick>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Joystick>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Joystick>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Joystick>_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bfb = '\x01';
		}
		uVar14 = 0;
		*matches = (System_Collections_Generic_List_Joystick__o *)0x0;
		thunk_FUN_180331db0(matches);
		if ((joystickInfo == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_JoystickInfo_o *)0x0) || (bVar5 = System_String__IsNullOrEmpty(joystickInfo->hardwareIdentifier), bVar5)) {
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
							goto LAB_1805d3ee6;
						}
						uVar13 = uVar13 + 1;
					} while (uVar13 < uVar1);
				}
				pVVar10 = (VirtualInvokeData *)FUN_1802b2550(pSVar9,System_Collections_Generic_ICollection<Joystick>_TypeInfo,0);
	LAB_1805d3ee6:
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
							goto LAB_1805d3f46;
						}
						uVar7 = uVar7 + 1;
					} while (uVar7 < uVar13);
				}
				pVVar10 = (VirtualInvokeData *)FUN_1802b2550(pSVar9,System_Collections_Generic_IList<Joystick>_TypeInfo,0);
	LAB_1805d3f46:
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

	// RVA: 0x5D1200 Offset: 0x5D0600 VA: 0x1805D1200
	private void RefreshLayoutManager(int playerId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__RefreshLayoutManager(Rewired_Data_UserDataStore_KeyValue_o *this, int32_t playerId, MethodInfo *method)
		Rewired_Player_ControllerHelper_o *pRVar1;
		Rewired_Player_ControllerHelper_MapHelper_o *pRVar2;
		Rewired_ControllerMapLayoutManager_o *__this_00;
		code *pcVar3;
		Rewired_ReInput_PlayerHelper_o *__this_01;
		Rewired_Player_o *pRVar4;

		if (DAT_183442bfc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bfc = '\x01';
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

	// RVA: 0x5D0F20 Offset: 0x5D0320 VA: 0x1805D0F20
	private void OnControllerMapsSaved(Player player)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue__OnControllerMapsSaved(Rewired_Data_UserDataStore_KeyValue_o *this, Rewired_Player_o *player, MethodInfo *method)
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

		if (DAT_183442bfd == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_IList<Joystick>_TypeInfo);
			DAT_183442bfd = '\x01';
		}
		if (this->_actionMappingSaveMode == 1) {
			if ((player == (Rewired_Player_o *)0x0) || (pRVar2 = player->controllers, pRVar2 == (Rewired_Player_ControllerHelper_o *)0x0)) {
	LAB_1805d110d:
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
					if ((pRVar2 == (Rewired_Player_ControllerHelper_o *)0x0) || (pSVar9 = Rewired_Player_ControllerHelper__get_Joysticks(pRVar2),pSVar9 == (System_Collections_Generic_IList_Joystick__o *)0x0)) goto LAB_1805d110d;
					pSVar3 = pSVar9->klass;
					uVar7 = 0;
					uVar1._0_1_ = (pSVar3->_2).rank;
					uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
					if (uVar1 != 0) {
						pIVar4 = (pSVar3->_1).interfaceOffsets;
						do {
							if (pIVar4[uVar7].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Joystick>_TypeInfo) {
								pVVar10 = pSVar3->vtable + pIVar4[uVar7].offset;
								goto LAB_1805d1016;
							}
							uVar7 = uVar7 + 1;
						} while (uVar7 < uVar1);
					}
					pVVar10 = (VirtualInvokeData *)FUN_1802b2550(pSVar9,System_Collections_Generic_IList<Joystick>_TypeInfo,0);
	LAB_1805d1016:
					lVar11 = (*pVVar10->methodPtr)(pSVar9,uVar14,pVVar10->method);
					if (lVar11 == 0) goto LAB_1805d110d;
					Rewired_Data_UserDataStore_KeyValue__LoadControllerMaps(this,playerId,2,*(int32_t *)(lVar11 + 0x10));
					uVar13 = (int)uVar14 + 1;
					uVar14 = (ulonglong)uVar13;
				} while ((int)uVar13 < iVar8);
				iVar8 = Rewired_Player__get_id(player);
				if (DAT_183442bfc == '\0') {
					FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
					DAT_183442bfc = '\x01';
				}
				__this_01 = Rewired_ReInput__get_players();
				if (__this_01 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1805d110d;
				pRVar12 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_01,iVar8);
				if (pRVar12 != (Rewired_Player_o *)0x0) {
					pRVar2 = pRVar12->controllers;
					if (((pRVar2 == (Rewired_Player_ControllerHelper_o *)0x0) || (pRVar5 = pRVar2->maps,pRVar5 == (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) || (__this_00 = pRVar5->UYjDHzopjggWTbTFhPhoIYxCrWOKA,__this_00 == (Rewired_ControllerMapLayoutManager_o *)0x0)) goto LAB_1805d110d;
					Rewired_ControllerMapLayoutManager__Apply(__this_00);
				}
			}
		}
		return;
	}

	// RVA: 0x5CCC40 Offset: 0x5CC040 VA: 0x1805CCC40
	private static int GetDuplicateIndex(Player player, ControllerIdentifier controllerIdentifier)
	{
		// Ghidra: int32_t Rewired_Data_UserDataStore_KeyValue__GetDuplicateIndex(Rewired_Player_o *player, Rewired_ControllerIdentifier_o *controllerIdentifier, MethodInfo *method)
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

		if (DAT_183442bfe == '\0') {
			FUN_1802b54c0(&System_Guid_TypeInfo);
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<Controller>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<Controller>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&Rewired_Joystick_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bfe = '\x01';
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
	LAB_1805cd005:
				return (int32_t)pRVar18;
			}
			if (((player != (Rewired_Player_o *)0x0) && (this = player->controllers, this != (Rewired_Player_ControllerHelper_o *)0x0)) && (pSVar14 = Rewired_Player_ControllerHelper__get_Controllers(this),pSVar14 != (System_Collections_Generic_IEnumerable_Controller__o *)0x0)) {
				plVar15 = (longlong *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<Controller>_TypeInfo,pSVar14);
				pRVar18 = (Rewired_Controller_o *)0x0;
	LAB_1805ccd83:
				do {
					if (plVar15 == (longlong *)0x0) goto LAB_1805cd03d;
					cVar9 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
					if (cVar9 == '\0') {
						if (plVar15 != (longlong *)0x0) {
							FUN_180001de0(0,System_IDisposable_TypeInfo,plVar15);
						}
						goto LAB_1805cd005;
					}
					if (plVar15 == (longlong *)0x0) goto LAB_1805cd038;
					lVar2 = *plVar15;
					uVar11 = 0;
					if (*(ushort *)(lVar2 + 0x12e) != 0) {
						do {
							if (*(System_Collections_Generic_IEnumerator_Controller__c **)(*(longlong *)(lVar2 + 0xb0) + (ulonglong)uVar11 * 0x10) == System_Collections_Generic_IEnumerator<Controller>_TypeInfo) {
								ppcVar16 = (code **)((longlong) *(int *)(*(longlong *)(lVar2 + 0xb0) + 8 + (ulonglong)uVar11 * 0x10) * 0x10 + 0x138 + lVar2);
								goto LAB_1805cce09;
							}
							uVar11 = uVar11 + 1;
						} while (uVar11 < *(ushort *)(lVar2 + 0x12e));
					}
					ppcVar16 = (code **)FUN_1802b2550(plVar15,System_Collections_Generic_IEnumerator<Controller>_TypeInfo);
	LAB_1805cce09:
					__this_02 = (Rewired_Controller_o *)(**ppcVar16)(plVar15);
					if (__this_02 == (Rewired_Controller_o *)0x0) goto LAB_1805cd033;
					iVar12 = Rewired_Controller__get_type(__this_02);
					iVar13 = Rewired_Controller__get_type(__this_01);
					if (iVar12 == iVar13) {
						iVar12 = Rewired_Controller__get_type(__this_01);
						if (iVar12 == 2) {
							bVar1 = (Rewired_Joystick_TypeInfo->_2).naturalAligment;
							if (((__this_02->klass->_2).naturalAligment < bVar1) || ((__this_02->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Rewired_Joystick_TypeInfo)) goto LAB_1805cd02d;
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
							if (bVar10) goto LAB_1805ccd83;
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
							if (!bVar10) goto LAB_1805ccf42;
						}
						else {
	LAB_1805ccf42:
							a = Rewired_Controller__get_hardwareIdentifier(__this_02);
							b = Rewired_Controller__get_hardwareIdentifier(__this_01);
							bVar10 = System_String__op_Inequality(a,b);
							if (bVar10) goto LAB_1805ccd83;
						}
						if (__this_02 == __this_01) {
							if (plVar15 != (longlong *)0x0) {
								FUN_180001de0(0,System_IDisposable_TypeInfo,plVar15);
							}
							goto LAB_1805cd005;
						}
						pRVar18 = (Rewired_Controller_o *)(ulonglong)((int)pRVar18 + 1);
					}
				} while( true );
			}
		}
		FUN_1802b5710();
	LAB_1805cd02d:
		FUN_1802b5710();
	LAB_1805cd033:
		FUN_1802b5710();
	LAB_1805cd038:
		FUN_1802b5710();
	LAB_1805cd03d:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar4 = (code *)swi(3);
		iVar12 = (*pcVar4)();
		return iVar12;
	}

	// RVA: 0x5D4060 Offset: 0x5D3460 VA: 0x1805D4060
	private static bool TryGetString(UserDataStore_KeyValue.IDataStore store, string key, out string result)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_KeyValue__TryGetString(Rewired_Data_UserDataStore_KeyValue_IDataStore_o *store, System_String_o *key, System_String_o **result, MethodInfo *method)
		ushort uVar1;
		Rewired_Data_UserDataStore_KeyValue_IDataStore_c *pRVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		bool bVar4;
		char cVar5;
		VirtualInvokeData *pVVar6;
		ushort uVar7;
		System_String_o *pSVar8;
		System_String_o *pSVar9;
		System_String_o *pSVar10;
		System_String_o *pSStackX_8;

		if (DAT_183442bff == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo);
			DAT_183442bff = '\x01';
		}
		pSVar10 = (System_String_o *)0x0;
		pSStackX_8 = (System_String_o *)0x0;
		if ((store != (Rewired_Data_UserDataStore_KeyValue_IDataStore_o *)0x0) && (bVar4 = System_String__IsNullOrEmpty(key), !bVar4)) {
			pRVar2 = store->klass;
			uVar7 = 0;
			uVar1._0_1_ = (pRVar2->_2).rank;
			uVar1._1_1_ = (pRVar2->_2).minimumAlignment;
			if (uVar1 != 0) {
				pIVar3 = (pRVar2->_1).interfaceOffsets;
				do {
					if (pIVar3[uVar7].interfaceType == (Il2CppClass *)Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo) {
						pVVar6 = pRVar2->vtable + (pIVar3[uVar7].offset + 3);
						goto LAB_1805d4105;
					}
					uVar7 = uVar7 + 1;
				} while (uVar7 < uVar1);
			}
			pVVar6 = (VirtualInvokeData *)FUN_1802b2550(store,Rewired_Data_UserDataStore_KeyValue_IDataStore_TypeInfo,3);
	LAB_1805d4105:
			cVar5 = (*pVVar6->methodPtr)(store,key,&pSStackX_8,pVVar6->method);
			if (cVar5 != '\0') {
				pSVar9 = pSVar10;
				if (pSStackX_8 == (System_String_o *)0x0) {
					*result = (System_String_o *)0x0;
				}
				else {
					pSVar8 = pSVar10;
					if (pSStackX_8->klass == _DAT_183458110) {
						pSVar8 = pSStackX_8;
					}
					*result = pSVar8;
					if (pSStackX_8->klass == _DAT_183458110) {
						pSVar9 = pSStackX_8;
					}
				}
				thunk_FUN_180331db0(result,pSVar9);
				if ((pSStackX_8 != (System_String_o *)0x0) && (pSStackX_8->klass == _DAT_183458110)) {
					pSVar10 = pSStackX_8;
				}
				return pSVar10 != (System_String_o *)0x0;
			}
		}
		*result = (System_String_o *)0x0;
		thunk_FUN_180331db0(result,0);
		return false;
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

	// RVA: 0x5D4270 Offset: 0x5D3670 VA: 0x1805D4270
	protected void .ctor()
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue___ctor(Rewired_Data_UserDataStore_KeyValue_o *this, MethodInfo *method)
		System_Text_StringBuilder_o *__this_00;

		if (DAT_183442c00 == '\0') {
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			DAT_183442c00 = '\x01';
		}
		this->_isEnabled = true;
		this->_loadDataOnStart = true;
		this->_loadJoystickAssignments = true;
		this->_loadKeyboardAssignments = true;
		this->_loadMouseAssignments = true;
		this->_allowImpreciseJoystickAssignmentMatching = true;
		__this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
		System_Text_StringBuilder___ctor(__this_00);
		this->_sb = __this_00;
		thunk_FUN_180331db0(&this->_sb);
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}

	// RVA: 0x5D41C0 Offset: 0x5D35C0 VA: 0x1805D41C0
	private static void .cctor()
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		Il2CppType *handle;
		System_Type_o *pSVar5;
		System_String_o *pSVar6;
		uint uVar7;

		if (DAT_183442c01 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_var);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			DAT_183442c01 = '\x01';
		}
		handle = Rewired_Data_UserDataStore_KeyValue_var;
		if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
			il2cpp_runtime_class_init();
		}
		pSVar5 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
		if (pSVar5 == (System_Type_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		pSVar6 = (System_String_o *)pSVar5->unknown() /*virtual slot 8*/;
		Rewired_Data_UserDataStore_KeyValue_TypeInfo->static_fields->thisScriptName = pSVar6;
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)Rewired_Data_UserDataStore_KeyValue_TypeInfo->static_fields >> 0xc);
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

// Namespace: 
public class UserDataStore_KeyValue.ControllerAssignmentSaveInfo.PlayerInfo // TypeDefIndex: 1329
{
	// Fields
	public int id; // 0x10
	public bool hasKeyboard; // 0x14
	public bool hasMouse; // 0x15
	public UserDataStore_KeyValue.ControllerAssignmentSaveInfo.JoystickInfo[] joysticks; // 0x18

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
public class UserDataStore_KeyValue.ControllerAssignmentSaveInfo.JoystickInfo // TypeDefIndex: 1330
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
private class UserDataStore_KeyValue.ControllerAssignmentSaveInfo // TypeDefIndex: 1331
{
	// Fields
	public UserDataStore_KeyValue.ControllerAssignmentSaveInfo.PlayerInfo[] players; // 0x10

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

	// RVA: 0x5DAB90 Offset: 0x5D9F90 VA: 0x1805DAB90
	public void .ctor(int playerCount)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo___ctor(Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *this, int32_t playerCount, MethodInfo *method)
		code *pcVar1;
		Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *pRVar2;
		Il2CppObject *msg;
		longlong lVar3;
		undefined8 uVar4;
		uint uVar5;
		longlong lVar6;

		if (DAT_183442c05 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo___TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_TypeInfo);
			DAT_183442c05 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		pRVar2 = (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)FUN_1802b4870(Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo___TypeInfo,playerCount);
		this->players = pRVar2;
		thunk_FUN_180331db0(&this->fields);
		uVar5 = 0;
		if (0 < playerCount) {
			lVar6 = 0x20;
			do {
				pRVar2 = this->players;
				msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_TypeInfo);
				Mathk__Log__ICF1633(msg);
				if (pRVar2 == (Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_PlayerInfo_array *)0x0) {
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
private class UserDataStore_KeyValue.JoystickAssignmentHistoryInfo // TypeDefIndex: 1332
{
	// Fields
	public readonly Joystick joystick; // 0x10
	public readonly int oldJoystickId; // 0x18

	// Methods

	// RVA: 0x5DFFB0 Offset: 0x5DF3B0 VA: 0x1805DFFB0
	public void .ctor(Joystick joystick, int oldJoystickId)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue_JoystickAssignmentHistoryInfo___ctor(Rewired_Data_UserDataStore_KeyValue_JoystickAssignmentHistoryInfo_o *this, Rewired_Joystick_o *joystick, int32_t oldJoystickId, MethodInfo *method)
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
		uVar2 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_KeyValue_JoystickAssignmentHistoryInfo__ctor__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
protected interface UserDataStore_KeyValue.IDataStore // TypeDefIndex: 1333
{
	// Methods

	// RVA: -1 Offset: -1 Slot: 0
	public abstract bool Save();

	// RVA: -1 Offset: -1 Slot: 1
	public abstract bool Load();

	// RVA: -1 Offset: -1 Slot: 2
	public abstract bool Clear();

	// RVA: -1 Offset: -1 Slot: 3
	public abstract bool TryGetValue(string key, out object result);

	// RVA: -1 Offset: -1 Slot: 4
	public abstract bool SetValue(string key, object value);
}

// Namespace: 
[Serializable]
public struct UserDataStore_KeyValue.ControllerElementByRoleMap.Entry // TypeDefIndex: 1334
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
		// Ghidra: bool Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_Entry__TryGetElementAssignment__ICF2(Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_Entry_o *this, int32_t controllerType, Rewired_Controller_Element_o *targetElement, Rewired_ElementAssignment_o *assignment, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;
		code *pcVar2;
		int32_t iVar3;
		int32_t iVar4;
		undefined3 uVar5;
		bool bVar6;
		undefined uVar7;
		Rewired_ControllerElementIdentifier_o *pRVar8;
		Rewired_ElementAssignment_o *pRVar9;
		int32_t iVar10;
		int32_t iVar11;
		int32_t iVar12;
		int32_t iVar13;
		int32_t iVar14;
		bool bVar15;
		Rewired_ElementAssignment_o RStack_38;

		if (targetElement == (Rewired_Controller_Element_o *)0x0) {
	LAB_1805ddb9b:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar7 = (*pcVar2)();
			return (bool)uVar7;
		}
		iVar1 = this->elementType;
		if (targetElement->type == iVar1) {
			iVar11 = targetElement->type;
			pRVar8 = Rewired_Controller_Element__get_elementIdentifier(targetElement);
			if (pRVar8 == (Rewired_ControllerElementIdentifier_o *)0x0) goto LAB_1805ddb9b;
			bVar15 = this->invert;
			iVar13 = this->axisRange;
			iVar12 = pRVar8->_id;
			iVar10 = this->axisContribution;
			iVar14 = this->actionId;
	LAB_1805ddb74:
			pRVar9 = Rewired_ElementAssignment__CompleteAssignment(&RStack_38,controllerType,iVar11,iVar12,iVar13,0,0,iVar14,iVar10,bVar15);
			iVar11 = pRVar9->elementMapId;
			iVar10 = pRVar9->elementIdentifierId;
			iVar14 = pRVar9->axisRange;
			bVar15 = pRVar9->invert;
			uVar5 = *(undefined3 *)&pRVar9->field_0x21;
			iVar12 = pRVar9->keyboardKey;
			iVar13 = pRVar9->modifierKeyFlags;
			iVar3 = pRVar9->actionId;
			iVar4 = pRVar9->axisContribution;
			bVar6 = true;
			assignment->type = pRVar9->type;
			assignment->elementMapId = iVar11;
			assignment->elementIdentifierId = iVar10;
			assignment->axisRange = iVar14;
			assignment->keyboardKey = iVar12;
			assignment->modifierKeyFlags = iVar13;
			assignment->actionId = iVar3;
			assignment->axisContribution = iVar4;
			assignment->invert = bVar15;
			*(undefined3 *)&assignment->field_0x21 = uVar5;
		}
		else {
			if (iVar1 == 0) {
				if (targetElement->type == 1) {
					iVar10 = this->axisContribution;
					if ((this->axisRange == 0) && (this->invert != false)) {
						iVar10 = 1;
					}
					iVar11 = targetElement->type;
					pRVar8 = Rewired_Controller_Element__get_elementIdentifier(targetElement);
					if (pRVar8 == (Rewired_ControllerElementIdentifier_o *)0x0) goto LAB_1805ddb9b;
					iVar14 = this->actionId;
					iVar12 = pRVar8->_id;
					bVar15 = false;
					iVar13 = 0;
					goto LAB_1805ddb74;
				}
			}
			else if ((iVar1 == 1) && (targetElement->type == 0)) {
				iVar11 = targetElement->type;
				pRVar8 = Rewired_Controller_Element__get_elementIdentifier(targetElement);
				if (pRVar8 == (Rewired_ControllerElementIdentifier_o *)0x0) goto LAB_1805ddb9b;
				iVar10 = this->axisContribution;
				iVar12 = pRVar8->_id;
				bVar15 = false;
				iVar14 = this->actionId;
				iVar13 = 1;
				goto LAB_1805ddb74;
			}
			bVar6 = false;
			assignment->type = 0;
			assignment->elementMapId = 0;
			assignment->elementIdentifierId = 0;
			assignment->axisRange = 0;
			assignment->keyboardKey = 0;
			assignment->modifierKeyFlags = 0;
			assignment->actionId = 0;
			assignment->axisContribution = 0;
			*(undefined4 *)&assignment->invert = 0;
		}
		return bVar6;
	}

	// RVA: 0x5DD840 Offset: 0x5DCC40 VA: 0x1805DD840 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_Entry__ToString(Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_Entry_o *this, MethodInfo *method)
		code *pcVar1;
		System_Text_StringBuilder_o *__this_00;
		Il2CppObject *pIVar2;
		System_String_o *pSVar3;
		int32_t aiStackX_18 [2];
		int32_t aiStackX_20 [2];
		int32_t aiStack_18 [4];

		if (DAT_183442c0a == '\0') {
			FUN_1802b54c0(&Rewired_AxisRange_TypeInfo);
			FUN_1802b54c0(&Rewired_ControllerElementType_TypeInfo);
			FUN_1802b54c0(&Rewired_Pole_TypeInfo);
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3224/*"\ninvert: "*/);
			FUN_1802b54c0(&StringLiteral_3177/*"\naxisRange: "*/);
			FUN_1802b54c0(&StringLiteral_17875/*"actionId: "*/);
			FUN_1802b54c0(&StringLiteral_3196/*"\nelementType: "*/);
			FUN_1802b54c0(&StringLiteral_3170/*"\naxisContribution: "*/);
			DAT_183442c0a = '\x01';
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
protected class UserDataStore_KeyValue.ControllerElementByRoleMap // TypeDefIndex: 1335
{
	// Fields
	[DoNotSerialize]
	public string role; // 0x10
	public List<UserDataStore_KeyValue.ControllerElementByRoleMap.Entry> data; // 0x18

	// Methods

	[Preserve]
	// RVA: 0x5DB5A0 Offset: 0x5DA9A0 VA: 0x1805DB5A0
	public void .ctor()
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap___ctor(Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Collections_Generic_List_UserDataStore_KeyValue_ControllerElementByRoleMap_Entry__o *__this_00;
		uint uVar4;

		if (DAT_183442c06 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_KeyValue_ControllerElementByRoleMap_Entry>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<UserDataStore_KeyValue_ControllerElementByRoleMap_Entry>_TypeInfo);
			DAT_183442c06 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		__this_00 = (System_Collections_Generic_List_UserDataStore_KeyValue_ControllerElementByRoleMap_Entry__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<UserDataStore_KeyValue_ControllerElementByRoleMap_Entry>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<UserDataStore_KeyValue_ControllerElementByRoleMap_Entry>__ctor__);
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

	// RVA: 0x5DADF0 Offset: 0x5DA1F0 VA: 0x1805DADF0
	public void Add(ActionElementMap elementMap)
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap__Add(Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *this, Rewired_ActionElementMap_o *elementMap, MethodInfo *method)
		int32_t *piVar1;
		FinaleEnemyInfo_o *pFVar2;
		bool bVar3;
		uint uVar4;
		System_Collections_Generic_List_FinaleEnemyInfo__o *__this_00;
		FinaleEnemyInfo_array *pFVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		FinaleEnemyInfo_o FStack_28;

		if (DAT_183442c07 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_KeyValue_ControllerElementByRoleMap_Entry>_Add__);
			DAT_183442c07 = '\x01';
		}
		pMVar7 = Method_System_Collections_Generic_List<UserDataStore_KeyValue_ControllerElementByRoleMap_Entry>_Add__;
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

	// RVA: 0x5DB3A0 Offset: 0x5DA7A0 VA: 0x1805DB3A0 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap__ToString(Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *this, MethodInfo *method)
		System_Collections_Generic_List_FinaleEnemyInfo__o *__this_00;
		code *pcVar1;
		System_Text_StringBuilder_o *__this_01;
		System_Collections_Generic_List_UserDataStore_KeyValue_ControllerElementByRoleMap_Entry__o *pSVar2;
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

		if (DAT_183442c08 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_Entry_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_KeyValue_ControllerElementByRoleMap_Entry>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UserDataStore_KeyValue_ControllerElementByRoleMap_Entry>_get_Item__);
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2995/*"\n"*/);
			FUN_1802b54c0(&StringLiteral_6859/*"role: "*/);
			FUN_1802b54c0(&StringLiteral_13073/*"]:\n"*/);
			FUN_1802b54c0(&StringLiteral_17125/*"Entry["*/);
			FUN_1802b54c0(&StringLiteral_3203/*"\nentries:"*/);
			DAT_183442c08 = '\x01';
		}
		__this_01 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
		System_Text_StringBuilder___ctor(__this_01);
		if (__this_01 != (System_Text_StringBuilder_o *)0x0) {
			System_Text_StringBuilder__Append(__this_01,"role: ");
			System_Text_StringBuilder__Append(__this_01,this->role);
			System_Text_StringBuilder__Append(__this_01,"\nentries:");
			value_01 = 0;
			value_00 = 0;
			if (this->data != (System_Collections_Generic_List_UserDataStore_KeyValue_ControllerElementByRoleMap_Entry__o *)0x0) {
				value_00 = ((this->data)->fields)._size;
			}
			System_Text_StringBuilder__Append(__this_01,value_00);
			System_Text_StringBuilder__Append(__this_01,"\n");
			if (this->data == (System_Collections_Generic_List_UserDataStore_KeyValue_ControllerElementByRoleMap_Entry__o *)0x0) {
	LAB_1805db561:
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pSVar3 = (System_String_o *)__this_01->ToString() /*virtual slot 3*/;
				return pSVar3;
			}
			pSVar2 = this->data;
			do {
				if (pSVar2->_size <= value_01) goto LAB_1805db561;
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
				System_Collections_Generic_List<FinaleEnemyInfo>__get_Item(&FStack_38,__this_00,value_01,(MethodInfo_13ADB60 *)Method_System_Collections_Generic_List<UserDataStore_KeyValue_ControllerElementByRoleMap_Entry>_get_Item__);
				fStack_20 = FStack_38.Theta;
				fStack_1c = FStack_38.Radius;
				fStack_18 = FStack_38.ThetaSpeed;
				fStack_14 = FStack_38.LocalRot;
				fStack_10 = FStack_38.RotSpeed;
				value = (Il2CppObject *)il2cpp_value_box(Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_Entry_TypeInfo,&fStack_20);
				System_Text_StringBuilder__Append(__this_01,value);
				pSVar2 = this->data;
				value_01 = value_01 + 1;
			} while (pSVar2 != (System_Collections_Generic_List_UserDataStore_KeyValue_ControllerElementByRoleMap_Entry__o *)0x0);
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

	// RVA: 0x5DB070 Offset: 0x5DA470 VA: 0x1805DB070
	public static UserDataStore_KeyValue.ControllerElementByRoleMap FromJson(string role, string json)
	{
		// Ghidra: Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o * Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap__FromJson(System_String_o *role, System_String_o *json, MethodInfo *method)
		Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *pRVar1;

		if (DAT_183442c09 == '\0') {
			FUN_1802b54c0(&Method_Rewired_Utils_Libraries_TinyJson_JsonParser_FromJson<UserDataStore_KeyValue_ControllerElementByRoleMap>__);
			FUN_1802b54c0(&Rewired_Utils_Libraries_TinyJson_JsonParser_TypeInfo);
			DAT_183442c09 = '\x01';
		}
		pRVar1 = (Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *)Rewired_Utils_Libraries_TinyJson_JsonParser__FromJson<object> (json,(MethodInfo_92C790 *)Method_Rewired_Utils_Libraries_TinyJson_JsonParser_FromJson<UserDataStore_KeyValue_ControllerElementByRoleMap>__);
		if (pRVar1 != (Rewired_Data_UserDataStore_KeyValue_ControllerElementByRoleMap_o *)0x0) {
			pRVar1->role = role;
			thunk_FUN_180331db0(&pRVar1->fields,role);
		}
		return pRVar1;
	}
}

// Namespace: 
public enum UserDataStore_KeyValue.ActionMappingSaveMode // TypeDefIndex: 1336
{
	// Fields
	public int value__; // 0x0
	public const UserDataStore_KeyValue.ActionMappingSaveMode ByController = 0;
	public const UserDataStore_KeyValue.ActionMappingSaveMode ByControllerElementRole = 1;
}

// Namespace: 
[CompilerGenerated]
private sealed class UserDataStore_KeyValue.<>c__DisplayClass79_0 // TypeDefIndex: 1337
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
	internal bool <LoadJoystickAssignmentsNow>b__0(UserDataStore_KeyValue.JoystickAssignmentHistoryInfo x)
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
private sealed class UserDataStore_KeyValue.<>c__DisplayClass79_1 // TypeDefIndex: 1338
{
	// Fields
	public UserDataStore_KeyValue.ControllerAssignmentSaveInfo.JoystickInfo joystickInfo; // 0x10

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
	internal bool <LoadJoystickAssignmentsNow>b__1(UserDataStore_KeyValue.JoystickAssignmentHistoryInfo x)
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
private sealed class UserDataStore_KeyValue.<>c__DisplayClass79_2 // TypeDefIndex: 1339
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
	internal bool <LoadJoystickAssignmentsNow>b__2(UserDataStore_KeyValue.JoystickAssignmentHistoryInfo x)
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
private sealed class UserDataStore_KeyValue.<LoadJoystickAssignmentsDeferred>d__81 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 1340
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public UserDataStore_KeyValue <>4__this; // 0x20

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

	// RVA: 0x5EB430 Offset: 0x5EA830 VA: 0x1805EB430 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool Rewired_Data_UserDataStore_KeyValue_<LoadJoystickAssignmentsDeferred>d__81__MoveNext(Rewired_Data_UserDataStore_KeyValue__LoadJoystickAssignmentsDeferred_d__81_o *this , MethodInfo *method)
		int iVar1;
		Rewired_Data_UserDataStore_KeyValue_o *__this_00;
		code *pcVar2;
		undefined uVar3;
		Il2CppObject *__this_01;

		if (DAT_183442c0b == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&UnityEngine_WaitForEndOfFrame_TypeInfo);
			DAT_183442c0b = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 != (Rewired_Data_UserDataStore_KeyValue_o *)0x0) {
				__this_00->_deferredJoystickAssignmentLoadPending = true;
				__this_01 = (Il2CppObject *)thunk_FUN_1802f0450(UnityEngine_WaitForEndOfFrame_TypeInfo);
				Mathd___ctor__ICF1881((Mathd_o *)__this_01);
				this->__2__current = __this_01;
				thunk_FUN_180331db0(&this->__2__current,__this_01);
				this->__1__state = 1;
				return true;
			}
	LAB_1805eb558:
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
				if (__this_00 == (Rewired_Data_UserDataStore_KeyValue_o *)0x0) goto LAB_1805eb558;
				Rewired_Data_UserDataStore_KeyValue__LoadJoystickAssignmentsNow(__this_00,(Rewired_Data_UserDataStore_KeyValue_ControllerAssignmentSaveInfo_o *)0x0);
				Rewired_Data_UserDataStore_KeyValue__SaveControllerAssignments(__this_00);
				__this_00->_deferredJoystickAssignmentLoadPending = false;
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
	// RVA: 0x5EB560 Offset: 0x5EA960 VA: 0x1805EB560 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void Rewired_Data_UserDataStore_KeyValue_<LoadJoystickAssignmentsDeferred>d__81__System_Collections_IEnumerator_Reset(Rewired_Data_UserDataStore_KeyValue__LoadJoystickAssignmentsDeferred_d__81_o *this , MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_KeyValue_<LoadJoystickAssignmentsDeferred>d__81_System_Collections_IEnumerator_Reset__);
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
