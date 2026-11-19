// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.LanguageData（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[Serializable]
public class LanguageData : LanguageDataBase // TypeDefIndex: 1477
{
	// Fields
	[SerializeField]
	private string _yes; // 0x18
	[SerializeField]
	private string _no; // 0x20
	[SerializeField]
	private string _add; // 0x28
	[SerializeField]
	private string _replace; // 0x30
	[SerializeField]
	private string _remove; // 0x38
	[SerializeField]
	private string _swap; // 0x40
	[SerializeField]
	private string _cancel; // 0x48
	[SerializeField]
	private string _none; // 0x50
	[SerializeField]
	private string _okay; // 0x58
	[SerializeField]
	private string _done; // 0x60
	[SerializeField]
	private string _default; // 0x68
	[SerializeField]
	private string _assignControllerWindowTitle; // 0x70
	[SerializeField]
	private string _assignControllerWindowMessage; // 0x78
	[SerializeField]
	private string _controllerAssignmentConflictWindowTitle; // 0x80
	[SerializeField]
	[Tooltip("{0} = Joystick Name
{1} = Other Player Name
{2} = This Player Name")]
	private string _controllerAssignmentConflictWindowMessage; // 0x88
	[SerializeField]
	private string _elementAssignmentPrePollingWindowMessage; // 0x90
	[SerializeField]
	[Tooltip("{0} = Action Name")]
	private string _joystickElementAssignmentPollingWindowMessage; // 0x98
	[SerializeField]
	[Tooltip("This text is only displayed when split-axis fields have been disabled and the user clicks on the full-axis field. Button/key/D-pad input cannot be assigned to a full-axis field.
{0} = Action Name")]
	private string _joystickElementAssignmentPollingWindowMessage_fullAxisFieldOnly; // 0xA0
	[SerializeField]
	[Tooltip("{0} = Action Name")]
	private string _keyboardElementAssignmentPollingWindowMessage; // 0xA8
	[SerializeField]
	[Tooltip("{0} = Action Name")]
	private string _mouseElementAssignmentPollingWindowMessage; // 0xB0
	[SerializeField]
	[Tooltip("This text is only displayed when split-axis fields have been disabled and the user clicks on the full-axis field. Button/key/D-pad input cannot be assigned to a full-axis field.
{0} = Action Name")]
	private string _mouseElementAssignmentPollingWindowMessage_fullAxisFieldOnly; // 0xB8
	[SerializeField]
	private string _elementAssignmentConflictWindowMessage; // 0xC0
	[SerializeField]
	[Tooltip("{0} = Element Name")]
	private string _elementAlreadyInUseBlocked; // 0xC8
	[SerializeField]
	[Tooltip("{0} = Element Name")]
	private string _elementAlreadyInUseCanReplace; // 0xD0
	[SerializeField]
	[Tooltip("{0} = Element Name")]
	private string _elementAlreadyInUseCanReplace_conflictAllowed; // 0xD8
	[SerializeField]
	private string _mouseAssignmentConflictWindowTitle; // 0xE0
	[SerializeField]
	[Tooltip("{0} = Other Player Name
{1} = This Player Name")]
	private string _mouseAssignmentConflictWindowMessage; // 0xE8
	[SerializeField]
	private string _calibrateControllerWindowTitle; // 0xF0
	[SerializeField]
	private string _calibrateAxisStep1WindowTitle; // 0xF8
	[SerializeField]
	[Tooltip("{0} = Axis Name")]
	private string _calibrateAxisStep1WindowMessage; // 0x100
	[SerializeField]
	private string _calibrateAxisStep2WindowTitle; // 0x108
	[SerializeField]
	[Tooltip("{0} = Axis Name")]
	private string _calibrateAxisStep2WindowMessage; // 0x110
	[SerializeField]
	private string _inputBehaviorSettingsWindowTitle; // 0x118
	[SerializeField]
	private string _restoreDefaultsWindowTitle; // 0x120
	[SerializeField]
	[Tooltip("Message for a single player game.")]
	private string _restoreDefaultsWindowMessage_onePlayer; // 0x128
	[SerializeField]
	[Tooltip("Message for a multi-player game.")]
	private string _restoreDefaultsWindowMessage_multiPlayer; // 0x130
	[SerializeField]
	private string _actionColumnLabel; // 0x138
	[SerializeField]
	private string _keyboardColumnLabel; // 0x140
	[SerializeField]
	private string _mouseColumnLabel; // 0x148
	[SerializeField]
	private string _controllerColumnLabel; // 0x150
	[SerializeField]
	private string _removeControllerButtonLabel; // 0x158
	[SerializeField]
	private string _calibrateControllerButtonLabel; // 0x160
	[SerializeField]
	private string _assignControllerButtonLabel; // 0x168
	[SerializeField]
	private string _inputBehaviorSettingsButtonLabel; // 0x170
	[SerializeField]
	private string _doneButtonLabel; // 0x178
	[SerializeField]
	private string _restoreDefaultsButtonLabel; // 0x180
	[SerializeField]
	private string _playersGroupLabel; // 0x188
	[SerializeField]
	private string _controllerSettingsGroupLabel; // 0x190
	[SerializeField]
	private string _assignedControllersGroupLabel; // 0x198
	[SerializeField]
	private string _settingsGroupLabel; // 0x1A0
	[SerializeField]
	private string _mapCategoriesGroupLabel; // 0x1A8
	[SerializeField]
	private string _calibrateWindow_deadZoneSliderLabel; // 0x1B0
	[SerializeField]
	private string _calibrateWindow_zeroSliderLabel; // 0x1B8
	[SerializeField]
	private string _calibrateWindow_sensitivitySliderLabel; // 0x1C0
	[SerializeField]
	private string _calibrateWindow_invertToggleLabel; // 0x1C8
	[SerializeField]
	private string _calibrateWindow_calibrateButtonLabel; // 0x1D0
	[SerializeField]
	private LanguageData.ModifierKeys _modifierKeys; // 0x1D8
	[SerializeField]
	private LanguageData.CustomEntry[] _customEntries; // 0x1E0
	private bool _initialized; // 0x1E8
	private Dictionary<string, string> customDict; // 0x1F0

	// Properties
	public override string yes { get; }
	public override string no { get; }
	public override string add { get; }
	public override string replace { get; }
	public override string remove { get; }
	public override string swap { get; }
	public override string cancel { get; }
	public override string none { get; }
	public override string okay { get; }
	public override string done { get; }
	public override string default_ { get; }
	public override string assignControllerWindowTitle { get; }
	public override string assignControllerWindowMessage { get; }
	public override string controllerAssignmentConflictWindowTitle { get; }
	public override string elementAssignmentPrePollingWindowMessage { get; }
	public override string elementAssignmentConflictWindowMessage { get; }
	public override string mouseAssignmentConflictWindowTitle { get; }
	public override string calibrateControllerWindowTitle { get; }
	public override string calibrateAxisStep1WindowTitle { get; }
	public override string calibrateAxisStep2WindowTitle { get; }
	public override string inputBehaviorSettingsWindowTitle { get; }
	public override string restoreDefaultsWindowTitle { get; }
	public override string actionColumnLabel { get; }
	public override string keyboardColumnLabel { get; }
	public override string mouseColumnLabel { get; }
	public override string controllerColumnLabel { get; }
	public override string removeControllerButtonLabel { get; }
	public override string calibrateControllerButtonLabel { get; }
	public override string assignControllerButtonLabel { get; }
	public override string inputBehaviorSettingsButtonLabel { get; }
	public override string doneButtonLabel { get; }
	public override string restoreDefaultsButtonLabel { get; }
	public override string controllerSettingsGroupLabel { get; }
	public override string playersGroupLabel { get; }
	public override string assignedControllersGroupLabel { get; }
	public override string settingsGroupLabel { get; }
	public override string mapCategoriesGroupLabel { get; }
	public override string restoreDefaultsWindowMessage { get; }
	public override string calibrateWindow_deadZoneSliderLabel { get; }
	public override string calibrateWindow_zeroSliderLabel { get; }
	public override string calibrateWindow_sensitivitySliderLabel { get; }
	public override string calibrateWindow_invertToggleLabel { get; }
	public override string calibrateWindow_calibrateButtonLabel { get; }

	// Methods

	// RVA: 0x629DD0 Offset: 0x6291D0 VA: 0x180629DD0 Slot: 4
	public override void Initialize()
	{
		// Ghidra: void Rewired_UI_ControlMapper_LanguageData__Initialize(Rewired_UI_ControlMapper_LanguageData_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_string__string__o *pSVar1;

		if (this->_initialized == false) {
			pSVar1 = Rewired_UI_ControlMapper_LanguageData_CustomEntry__ToDictionary(this->_customEntries);
			this->customDict = pSVar1;
			thunk_FUN_180331db0(&this->customDict,pSVar1);
			this->_initialized = true;
		}
		return;
	}

	// RVA: 0x629570 Offset: 0x628970 VA: 0x180629570 Slot: 5
	public override string GetCustomEntry(string key)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetCustomEntry(Rewired_UI_ControlMapper_LanguageData_o *this, System_String_o *key, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar1;
		bool bVar2;
		System_String_o *pSVar3;
		System_String_o *apSStackX_10 [3];

		if (DAT_183442e7b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
			DAT_183442e7b = '\x01';
		}
		apSStackX_10[0] = (System_String_o *)0x0;
		bVar2 = System_String__IsNullOrEmpty(key);
		if (!bVar2) {
			__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->customDict;
			if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pSVar3 = (System_String_o *)(*pcVar1)();
				return pSVar3;
			}
			bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue(__this_00,(Il2CppObject *)key,(Il2CppObject **)apSStackX_10,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
			if (bVar2) {
				return apSStackX_10[0];
			}
		}
		return **(System_String_o ***)(_DAT_183458110 + 0xb8);
	}

	// RVA: 0x628FF0 Offset: 0x6283F0 VA: 0x180628FF0 Slot: 6
	public override bool ContainsCustomEntryKey(string key)
	{
		// Ghidra: bool Rewired_UI_ControlMapper_LanguageData__ContainsCustomEntryKey(Rewired_UI_ControlMapper_LanguageData_o *this, System_String_o *key, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442e7c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_ContainsKey__);
			DAT_183442e7c = '\x01';
		}
		bVar2 = System_String__IsNullOrEmpty(key);
		if (!bVar2) {
			__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)this->customDict;
			if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
				bVar2 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,(Il2CppObject *)key,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<string,_string>_ContainsKey__);
				return bVar2;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		return false;
	}

	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 7
	public override string get_yes()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	// RVA: 0x5C7F60 Offset: 0x5C7360 VA: 0x1805C7F60 Slot: 8
	public override string get_no()
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	// RVA: 0x4C2840 Offset: 0x4C1C40 VA: 0x1804C2840 Slot: 9
	public override string get_add()
	{
		// Ghidra: System_Boolean_array * CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *this, MethodInfo *method)
		// 注意: 这段机器码被 288 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_hasProp;
	}

	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0 Slot: 10
	public override string get_replace()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	// RVA: 0x5C9CA0 Offset: 0x5C90A0 VA: 0x1805C9CA0 Slot: 11
	public override string get_remove()
	{
		// Ghidra: UnityEngine_ParticleSystem_ShapeModule_o PartSys__GetShape__ICF177(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 188 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_ShapeModule_o)(UnityEngine_ParticleSystem_ShapeModule_Fields)this->_shape.m_ParticleSystem;
	}

	// RVA: 0x5133A0 Offset: 0x5127A0 VA: 0x1805133A0 Slot: 12
	public override string get_swap()
	{
		// Ghidra: PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 165 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	// RVA: 0x5C9CB0 Offset: 0x5C90B0 VA: 0x1805C9CB0 Slot: 13
	public override string get_cancel()
	{
		// Ghidra: System_String_o * System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *this, MethodInfo *method)
		// 注意: 这段机器码被 135 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_path;
	}

	// RVA: 0x4DE3E0 Offset: 0x4DD7E0 VA: 0x1804DE3E0 Slot: 14
	public override string get_none()
	{
		// Ghidra: CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 134 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_char;
	}

	// RVA: 0x572470 Offset: 0x571870 VA: 0x180572470 Slot: 15
	public override string get_okay()
	{
		// Ghidra: PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 118 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	// RVA: 0x5D47D0 Offset: 0x5D3BD0 VA: 0x1805D47D0 Slot: 16
	public override string get_done()
	{
		// Ghidra: System_Globalization_CultureInfo_o * System_Data_DataSet__get_Locale__ICF70(System_Data_DataSet_o *this, MethodInfo *method)
		// 注意: 这段机器码被 72 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_culture;
	}

	// RVA: 0x5D47E0 Offset: 0x5D3BE0 VA: 0x1805D47E0 Slot: 17
	public override string get_default_()
	{
		// Ghidra: System_Security_SecurityElement_o * Mono_Xml_SecurityParser__ToXml__ICF80(Mono_Xml_SecurityParser_o *this, MethodInfo *method)
		// 注意: 这段机器码被 83 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->root;
	}

	// RVA: 0x5CB770 Offset: 0x5CAB70 VA: 0x1805CB770 Slot: 18
	public override string get_assignControllerWindowTitle()
	{
		// Ghidra: System_String_o * System_Data_DataSet__get_MainTableName__ICF57(System_Data_DataSet_o *this, MethodInfo *method)
		// 注意: 这段机器码被 60 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_mainTableName;
	}

	// RVA: 0x4C4240 Offset: 0x4C3640 VA: 0x1804C4240 Slot: 19
	public override string get_assignControllerWindowMessage()
	{
		// Ghidra: UnityEngine_Sprite_o * CharInfo__GetIconSprite__ICF51(CharInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 51 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->IconSmall;
	}

	// RVA: 0x3A3F00 Offset: 0x3A3300 VA: 0x1803A3F00 Slot: 20
	public override string get_controllerAssignmentConflictWindowTitle()
	{
		// Ghidra: UpgradeInfo_o * EvoSelectBtn__GetInfo__ICF46(EvoSelectBtn_o *this, MethodInfo *method)
		// 注意: 这段机器码被 46 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInf;
	}

	// RVA: 0x562E80 Offset: 0x562280 VA: 0x180562E80 Slot: 21
	public override string get_elementAssignmentPrePollingWindowMessage()
	{
		// Ghidra: FTUEArgs_o * MaskedFTUEOverlay__GetCurArgs__ICF50(MaskedFTUEOverlay_o *this, MethodInfo *method)
		// 注意: 这段机器码被 50 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_curArgs;
	}

	// RVA: 0x4AD3A0 Offset: 0x4AC7A0 VA: 0x1804AD3A0 Slot: 22
	public override string get_elementAssignmentConflictWindowMessage()
	{
		// Ghidra: Cost_o * BuildingInfo__GetCost__ICF26(BuildingInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 38 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->BuildCost;
	}

	// RVA: 0x62AAC0 Offset: 0x629EC0 VA: 0x18062AAC0 Slot: 23
	public override string get_mouseAssignmentConflictWindowTitle()
	{
		// Ghidra: UnityEngine_Sprite_o * UnityEngine_UI_Image__get_sprite__ICF16(UnityEngine_UI_Image_o *this, MethodInfo *method)
		// 注意: 这段机器码被 16 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Sprite;
	}

	// RVA: 0x62AA30 Offset: 0x629E30 VA: 0x18062AA30 Slot: 24
	public override string get_calibrateControllerWindowTitle()
	{
		// Ghidra: TMPro_ITextPreprocessor_o * TMPro_TMP_Text__get_textPreprocessor__ICF13(TMPro_TMP_Text_o *this, MethodInfo *method)
		// 注意: 这段机器码被 13 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_TextPreprocessor;
	}

	// RVA: 0x62AA10 Offset: 0x629E10 VA: 0x18062AA10 Slot: 25
	public override string get_calibrateAxisStep1WindowTitle()
	{
		// Ghidra: UnityEngine_Material_o * TMPro_TMP_SubMeshUI__GetMaterial__ICF13(TMPro_TMP_SubMeshUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 13 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_sharedMaterial;
	}

	// RVA: 0x61EC80 Offset: 0x61E080 VA: 0x18061EC80 Slot: 26
	public override string get_calibrateAxisStep2WindowTitle()
	{
		// Ghidra: TMPro_TMP_Text_o * TMPro_TMP_Dropdown__get_captionText__ICF17(TMPro_TMP_Dropdown_o *this, MethodInfo *method)
		// 注意: 这段机器码被 17 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_CaptionText;
	}

	// RVA: 0x382FB0 Offset: 0x3823B0 VA: 0x180382FB0 Slot: 27
	public override string get_inputBehaviorSettingsWindowTitle()
	{
		// Ghidra: System_String_o * System_Xml_XmlDocument__get_BaseURI__ICF18(System_Xml_XmlDocument_o *this, MethodInfo *method)
		// 注意: 这段机器码被 18 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->baseURI;
	}

	// RVA: 0x383010 Offset: 0x382410 VA: 0x180383010 Slot: 28
	public override string get_restoreDefaultsWindowTitle()
	{
		// Ghidra: TMPro_TMP_Text_o * TMPro_TMP_Dropdown__get_itemText__ICF21(TMPro_TMP_Dropdown_o *this, MethodInfo *method)
		// 注意: 这段机器码被 21 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_ItemText;
	}

	// RVA: 0x3E0960 Offset: 0x3DFD60 VA: 0x1803E0960 Slot: 29
	public override string get_actionColumnLabel()
	{
		// Ghidra: System_Collections_Generic_List_LevelWave__o * GridMgr__GetCurSpawningWaves__ICF19(GridMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 19 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_curWaves;
	}

	// RVA: 0x621250 Offset: 0x620650 VA: 0x180621250 Slot: 30
	public override string get_keyboardColumnLabel()
	{
		// Ghidra: TMPro_TMP_Dropdown_DropdownEvent_o * TMPro_TMP_Dropdown__get_onValueChanged__ICF17(TMPro_TMP_Dropdown_o *this, MethodInfo *method)
		// 注意: 这段机器码被 17 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_OnValueChanged;
	}

	// RVA: 0x62AAD0 Offset: 0x629ED0 VA: 0x18062AAD0 Slot: 31
	public override string get_mouseColumnLabel()
	{
		// Ghidra: UnityEngine_Texture2D_array * TMPro_TMP_FontAsset__get_atlasTextures__ICF13(TMPro_TMP_FontAsset_o *this, MethodInfo *method)
		// 注意: 这段机器码被 13 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_AtlasTextures;
	}

	// RVA: 0x62AA80 Offset: 0x629E80 VA: 0x18062AA80 Slot: 32
	public override string get_controllerColumnLabel()
	{
		// Ghidra: UnityEngine_UIElements_EventDispatcher_o * UnityEngine_UIElements_Panel__get_dispatcher__ICF9(UnityEngine_UIElements_Panel_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_dispatcher_k__BackingField;
	}

	// RVA: 0x62AAE0 Offset: 0x629EE0 VA: 0x18062AAE0 Slot: 33
	public override string get_removeControllerButtonLabel()
	{
		// Ghidra: System_Collections_Generic_List_float__o * Shapes_MpbRegularPolygon__Shapes_IDashableMpb_get_dashSpace__ICF4(Shapes_MpbRegularPolygon_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Shapes_IDashableMpb_dashSpace_k__BackingField;
	}

	// RVA: 0x62AA20 Offset: 0x629E20 VA: 0x18062AA20 Slot: 34
	public override string get_calibrateControllerButtonLabel()
	{
		// Ghidra: System_String_o * System_Xml_XmlTextReaderImpl__get_BaseURI__ICF4(System_Xml_XmlTextReaderImpl_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->reportedBaseUri;
	}

	// RVA: 0x477720 Offset: 0x476B20 VA: 0x180477720 Slot: 35
	public override string get_assignControllerButtonLabel()
	{
		// Ghidra: System_Collections_Generic_List_GlyphRect__o * TMPro_TMP_FontAsset__get_usedGlyphRects__ICF5(TMPro_TMP_FontAsset_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_UsedGlyphRects;
	}

	// RVA: 0x62AAA0 Offset: 0x629EA0 VA: 0x18062AAA0 Slot: 36
	public override string get_inputBehaviorSettingsButtonLabel()
	{
		// Ghidra: System_Collections_Generic_List_GlyphRect__o * TMPro_TMP_FontAsset__get_freeGlyphRects__ICF6(TMPro_TMP_FontAsset_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_FreeGlyphRects;
	}

	// RVA: 0x62AA90 Offset: 0x629E90 VA: 0x18062AA90 Slot: 37
	public override string get_doneButtonLabel()
	{
		// Ghidra: TMPro_TMP_FontFeatureTable_o * TMPro_TMP_FontAsset__get_fontFeatureTable__ICF6(TMPro_TMP_FontAsset_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_FontFeatureTable;
	}

	// RVA: 0x620160 Offset: 0x61F560 VA: 0x180620160 Slot: 38
	public override string get_restoreDefaultsButtonLabel()
	{
		// Ghidra: System_String_o * UnityEngine_UI_InputField__get_text__ICF9(UnityEngine_UI_InputField_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Text;
	}

	// RVA: 0x5E1190 Offset: 0x5E0590 VA: 0x1805E1190 Slot: 39
	public override string get_controllerSettingsGroupLabel()
	{
		// Ghidra: TMPro_TMP_FontWeightPair_array * TMPro_TMP_FontAsset__get_fontWeightTable__ICF27(TMPro_TMP_FontAsset_o *this, MethodInfo *method)
		// 注意: 这段机器码被 27 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_FontWeightTable;
	}

	// RVA: 0x477730 Offset: 0x476B30 VA: 0x180477730 Slot: 40
	public override string get_playersGroupLabel()
	{
		// Ghidra: BuildingObj_o * BaseGridMgr__GetPlacePreview__ICF9(BaseGridMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_placePreview;
	}

	// RVA: 0x62AA00 Offset: 0x629E00 VA: 0x18062AA00 Slot: 41
	public override string get_assignedControllersGroupLabel()
	{
		// Ghidra: UnityEngine_InputSystem_Controls_DeltaControl_o * UnityEngine_InputSystem_Pointer__get_delta__ICF12(UnityEngine_InputSystem_Pointer_o *this, MethodInfo *method)
		// 注意: 这段机器码被 12 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_InputSystem_Controls_DeltaControl_o *)this->super.m_Description.m_Version;
	}

	// RVA: 0x62AB70 Offset: 0x629F70 VA: 0x18062AB70 Slot: 42
	public override string get_settingsGroupLabel()
	{
		// Ghidra: TMPro_TMP_InputField_SubmitEvent_o * TMPro_TMP_InputField__get_onEndEdit__ICF14(TMPro_TMP_InputField_o *this, MethodInfo *method)
		// 注意: 这段机器码被 14 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_OnEndEdit;
	}

	// RVA: 0x62AAB0 Offset: 0x629EB0 VA: 0x18062AAB0 Slot: 43
	public override string get_mapCategoriesGroupLabel()
	{
		// Ghidra: TMPro_TMP_InputField_SubmitEvent_o * TMPro_TMP_InputField__get_onSubmit__ICF11(TMPro_TMP_InputField_o *this, MethodInfo *method)
		// 注意: 这段机器码被 11 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_OnSubmit;
	}

	// RVA: 0x62AAF0 Offset: 0x629EF0 VA: 0x18062AAF0 Slot: 44
	public override string get_restoreDefaultsWindowMessage()
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__get_restoreDefaultsWindowMessage(Rewired_UI_ControlMapper_LanguageData_o *this, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		System_String_o *pSVar3;

		if (DAT_183442e7d == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442e7d = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			iVar2 = Rewired_ReInput_PlayerHelper__get_playerCount(__this_00);
			if (iVar2 < 2) {
				return this->_restoreDefaultsWindowMessage_onePlayer;
			}
			return this->_restoreDefaultsWindowMessage_multiPlayer;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x62AA50 Offset: 0x629E50 VA: 0x18062AA50 Slot: 45
	public override string get_calibrateWindow_deadZoneSliderLabel()
	{
		// Ghidra: TMPro_TMP_InputField_SelectionEvent_o * TMPro_TMP_InputField__get_onSelect__ICF18(TMPro_TMP_InputField_o *this, MethodInfo *method)
		// 注意: 这段机器码被 18 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_OnSelect;
	}

	// RVA: 0x62AA70 Offset: 0x629E70 VA: 0x18062AA70 Slot: 46
	public override string get_calibrateWindow_zeroSliderLabel()
	{
		// Ghidra: TMPro_FaceInfo_Legacy_o * TMPro_TMP_FontAsset__get_fontInfo__ICF20(TMPro_TMP_FontAsset_o *this, MethodInfo *method)
		// 注意: 这段机器码被 20 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_fontInfo;
	}

	// RVA: 0x62AA60 Offset: 0x629E60 VA: 0x18062AA60 Slot: 47
	public override string get_calibrateWindow_sensitivitySliderLabel()
	{
		// Ghidra: UnityEngine_InputSystem_Controls_ButtonControl_o * UnityEngine_InputSystem_Pen__get_tip__ICF18(UnityEngine_InputSystem_Pen_o *this, MethodInfo *method)
		// 注意: 这段机器码被 18 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_InputSystem_Controls_ButtonControl_o *)this->super.super.m_UsagesForEachControl;
	}

	// RVA: 0x396D10 Offset: 0x396110 VA: 0x180396D10 Slot: 48
	public override string get_calibrateWindow_invertToggleLabel()
	{
		// Ghidra: TMPro_TMP_ColorGradient_o * TMPro_TMP_Text__get_colorGradientPreset__ICF20(TMPro_TMP_Text_o *this, MethodInfo *method)
		// 注意: 这段机器码被 20 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Type propagation algorithm not settling */
		return *(TMPro_TMP_ColorGradient_o **)&this->m_fontColorGradient.bottomRight.g;
	}

	// RVA: 0x62AA40 Offset: 0x629E40 VA: 0x18062AA40 Slot: 49
	public override string get_calibrateWindow_calibrateButtonLabel()
	{
		// Ghidra: TMPro_TMP_SpriteAsset_o * TMPro_TMP_Text__get_spriteAsset__ICF16(TMPro_TMP_Text_o *this, MethodInfo *method)
		// 注意: 这段机器码被 16 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Type propagation algorithm not settling */
		return *(TMPro_TMP_SpriteAsset_o **)&this->m_fontColorGradient.bottomRight.a;
	}

	// RVA: 0x6294E0 Offset: 0x6288E0 VA: 0x1806294E0 Slot: 50
	public override string GetControllerAssignmentConflictWindowMessage(string joystickName, string otherPlayerName, string currentPlayerName)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetControllerAssignmentConflictWindowMessage(Rewired_UI_ControlMapper_LanguageData_o *this, System_String_o *joystickName, System_String_o *otherPlayerName, System_String_o *currentPlayerName, MethodInfo *method)
		System_String_o *pSVar1;

		pSVar1 = System_String__Format(this->_controllerAssignmentConflictWindowMessage,(Il2CppObject *)joystickName,(Il2CppObject *)otherPlayerName,(Il2CppObject *)currentPlayerName);
		return pSVar1;
	}

	// RVA: 0x629A60 Offset: 0x628E60 VA: 0x180629A60 Slot: 51
	public override string GetJoystickElementAssignmentPollingWindowMessage(string actionName)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetJoystickElementAssignmentPollingWindowMessage(Rewired_UI_ControlMapper_LanguageData_o *this, System_String_o *actionName, MethodInfo *method)
		System_String_o *pSVar1;

		pSVar1 = System_String__Format(this->_joystickElementAssignmentPollingWindowMessage,(Il2CppObject *)actionName);
		return pSVar1;
	}

	// RVA: 0x629A50 Offset: 0x628E50 VA: 0x180629A50 Slot: 52
	public override string GetJoystickElementAssignmentPollingWindowMessage_FullAxisFieldOnly(string actionName)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetJoystickElementAssignmentPollingWindowMessage_FullAxisFieldOnly(Rewired_UI_ControlMapper_LanguageData_o *this, System_String_o *actionName, MethodInfo *method)
		System_String_o *pSVar1;

		pSVar1 = System_String__Format(this->_joystickElementAssignmentPollingWindowMessage_fullAxisFieldOnly,(Il2CppObject *)actionName);
		return pSVar1;
	}

	// RVA: 0x629A70 Offset: 0x628E70 VA: 0x180629A70 Slot: 53
	public override string GetKeyboardElementAssignmentPollingWindowMessage(string actionName)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetKeyboardElementAssignmentPollingWindowMessage(Rewired_UI_ControlMapper_LanguageData_o *this, System_String_o *actionName, MethodInfo *method)
		System_String_o *pSVar1;

		pSVar1 = System_String__Format(this->_keyboardElementAssignmentPollingWindowMessage,(Il2CppObject *)actionName);
		return pSVar1;
	}

	// RVA: 0x629CD0 Offset: 0x6290D0 VA: 0x180629CD0 Slot: 54
	public override string GetMouseElementAssignmentPollingWindowMessage(string actionName)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetMouseElementAssignmentPollingWindowMessage(Rewired_UI_ControlMapper_LanguageData_o *this, System_String_o *actionName, MethodInfo *method)
		System_String_o *pSVar1;

		pSVar1 = System_String__Format(this->_mouseElementAssignmentPollingWindowMessage,(Il2CppObject *)actionName);
		return pSVar1;
	}

	// RVA: 0x629CC0 Offset: 0x6290C0 VA: 0x180629CC0 Slot: 55
	public override string GetMouseElementAssignmentPollingWindowMessage_FullAxisFieldOnly(string actionName)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetMouseElementAssignmentPollingWindowMessage_FullAxisFieldOnly(Rewired_UI_ControlMapper_LanguageData_o *this, System_String_o *actionName, MethodInfo *method)
		System_String_o *pSVar1;

		pSVar1 = System_String__Format(this->_mouseElementAssignmentPollingWindowMessage_fullAxisFieldOnly,(Il2CppObject *)actionName);
		return pSVar1;
	}

	// RVA: 0x629610 Offset: 0x628A10 VA: 0x180629610 Slot: 56
	public override string GetElementAlreadyInUseBlocked(string elementName)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetElementAlreadyInUseBlocked(Rewired_UI_ControlMapper_LanguageData_o *this, System_String_o *elementName, MethodInfo *method)
		System_String_o *pSVar1;

		pSVar1 = System_String__Format(this->_elementAlreadyInUseBlocked,(Il2CppObject *)elementName);
		return pSVar1;
	}

	// RVA: 0x629620 Offset: 0x628A20 VA: 0x180629620 Slot: 57
	public override string GetElementAlreadyInUseCanReplace(string elementName, bool allowConflicts)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetElementAlreadyInUseCanReplace(Rewired_UI_ControlMapper_LanguageData_o *this, System_String_o *elementName, bool allowConflicts, MethodInfo *method)
		System_String_o *pSVar1;

		if (allowConflicts) {
			pSVar1 = System_String__Format(this->_elementAlreadyInUseCanReplace_conflictAllowed,(Il2CppObject *)elementName);
			return pSVar1;
		}
		pSVar1 = System_String__Format(this->_elementAlreadyInUseCanReplace,(Il2CppObject *)elementName);
		return pSVar1;
	}

	// RVA: 0x629CB0 Offset: 0x6290B0 VA: 0x180629CB0 Slot: 58
	public override string GetMouseAssignmentConflictWindowMessage(string otherPlayerName, string thisPlayerName)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetMouseAssignmentConflictWindowMessage(Rewired_UI_ControlMapper_LanguageData_o *this, System_String_o *otherPlayerName, System_String_o *thisPlayerName, MethodInfo *method)
		System_String_o *pSVar1;

		pSVar1 = System_String__Format(this->_mouseAssignmentConflictWindowMessage,(Il2CppObject *)otherPlayerName,(Il2CppObject *)thisPlayerName);
		return pSVar1;
	}

	// RVA: 0x6294C0 Offset: 0x6288C0 VA: 0x1806294C0 Slot: 59
	public override string GetCalibrateAxisStep1WindowMessage(string axisName)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetCalibrateAxisStep1WindowMessage(Rewired_UI_ControlMapper_LanguageData_o *this, System_String_o *axisName, MethodInfo *method)
		System_String_o *pSVar1;

		pSVar1 = System_String__Format(this->_calibrateAxisStep1WindowMessage,(Il2CppObject *)axisName);
		return pSVar1;
	}

	// RVA: 0x6294D0 Offset: 0x6288D0 VA: 0x1806294D0 Slot: 60
	public override string GetCalibrateAxisStep2WindowMessage(string axisName)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetCalibrateAxisStep2WindowMessage(Rewired_UI_ControlMapper_LanguageData_o *this, System_String_o *axisName, MethodInfo *method)
		System_String_o *pSVar1;

		pSVar1 = System_String__Format(this->_calibrateAxisStep2WindowMessage,(Il2CppObject *)axisName);
		return pSVar1;
	}

	// RVA: 0x629CE0 Offset: 0x6290E0 VA: 0x180629CE0 Slot: 61
	public override string GetPlayerName(int playerId)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetPlayerName(Rewired_UI_ControlMapper_LanguageData_o *this, int32_t playerId, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_PlayerHelper_o *__this_00;
		Rewired_Player_o *__this_01;
		System_String_o *pSVar2;
		System_String_o *str0;
		undefined8 uVar3;
		System_ArgumentException_o *__this_02;
		int32_t aiStackX_10 [6];

		aiStackX_10[0] = playerId;
		if (DAT_183442e7e == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442e7e = '\x01';
		}
		__this_00 = Rewired_ReInput__get_players();
		if (__this_00 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
			__this_01 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,aiStackX_10[0]);
			if (__this_01 != (Rewired_Player_o *)0x0) {
				pSVar2 = Rewired_Player__get_descriptiveName(__this_01);
				return pSVar2;
			}
			pSVar2 = System_Int32__ToString((int32_t)aiStackX_10);
			str0 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_9408/*"Invalid player id: "*/);
			pSVar2 = System_String__Concat(str0,pSVar2);
			uVar3 = thunk_FUN_1802c04e0(&System_ArgumentException_TypeInfo);
			__this_02 = (System_ArgumentException_o *)thunk_FUN_1802f0450(uVar3);
			System_ArgumentException___ctor(__this_02,pSVar2);
			uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_LanguageData_GetPlayerName__);
			FUN_1802b56d0(__this_02,uVar3);
			pcVar1 = (code *)swi(3);
			pSVar2 = (System_String_o *)(*pcVar1)();
			return pSVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x629500 Offset: 0x628900 VA: 0x180629500 Slot: 62
	public override string GetControllerName(Controller controller)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetControllerName(Rewired_UI_ControlMapper_LanguageData_o *this, Rewired_Controller_o *controller, MethodInfo *method)
		code *pcVar1;
		System_String_o *pSVar2;
		undefined8 uVar3;
		System_ArgumentNullException_o *__this_00;

		if (controller != (Rewired_Controller_o *)0x0) {
			pSVar2 = Rewired_Controller__get_name(controller);
			return pSVar2;
		}
		uVar3 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
		__this_00 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar3);
		pSVar2 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_4497/*"controller"*/);
		System_ArgumentNullException___ctor(__this_00,pSVar2);
		uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_LanguageData_GetControllerName__);
		FUN_1802b56d0(__this_00,uVar3);
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x629650 Offset: 0x628A50 VA: 0x180629650 Slot: 63
	public override string GetElementIdentifierName(ActionElementMap actionElementMap)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetElementIdentifierName(Rewired_UI_ControlMapper_LanguageData_o *this, Rewired_ActionElementMap_o *actionElementMap, MethodInfo *method)
		Rewired_ControllerMap_o *pRVar1;
		code *pcVar2;
		int32_t iVar3;
		uint uVar4;
		uint uVar5;
		Rewired_ReInput_LocalizationHelper_o *__this_00;
		Rewired_Interfaces_ILocalizedStringProvider_o *pRVar6;
		Rewired_Controller_o *pRVar7;
		System_String_o *pSVar8;
		undefined8 uVar9;
		System_ArgumentNullException_o *__this_01;

		if (actionElementMap == (Rewired_ActionElementMap_o *)0x0) {
			uVar9 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
			__this_01 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar9);
			pSVar8 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_17854/*"actionElementMap"*/);
			System_ArgumentNullException___ctor(__this_01,pSVar8);
			uVar9 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_LanguageData_GetElementIdentifierName__);
			FUN_1802b56d0(__this_01,uVar9);
			pcVar2 = (code *)swi(3);
			pSVar8 = (System_String_o *)(*pcVar2)();
			return pSVar8;
		}
		if (DAT_183442e88 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442e88 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_localization();
		if (__this_00 != (Rewired_ReInput_LocalizationHelper_o *)0x0) {
			pRVar6 = Rewired_ReInput_LocalizationHelper__get_localizedStringProvider(__this_00);
			if (pRVar6 != (Rewired_Interfaces_ILocalizedStringProvider_o *)0x0) {
				pSVar8 = Rewired_ActionElementMap__get_elementIdentifierName(actionElementMap);
				return pSVar8;
			}
			pRVar1 = actionElementMap->SgUAVzrEwbiOfhsWRrWLFXPetVee;
			if (pRVar1 != (Rewired_ControllerMap_o *)0x0) {
				iVar3 = Rewired_ControllerMap__get_controllerType(pRVar1);
				if (iVar3 == 0) {
					uVar4 = Rewired_ActionElementMap__get_keyCode(actionElementMap);
					uVar5 = Rewired_ActionElementMap__get_modifierKeyFlags(actionElementMap);
					/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
					pSVar8 = (System_String_o *)this->GetElementIdentifierName((ulonglong)uVar4,(ulonglong)uVar5) /*virtual slot 65*/;
					return pSVar8;
				}
				pRVar1 = actionElementMap->SgUAVzrEwbiOfhsWRrWLFXPetVee;
				if (pRVar1 != (Rewired_ControllerMap_o *)0x0) {
					pRVar7 = Rewired_ControllerMap__get_controller(pRVar1);
					pSVar8 = (System_String_o *)this->GetElementIdentifierName(pRVar7,(ulonglong)(uint)actionElementMap->_elementIdentifierId,(ulonglong)(uint)actionElementMap->_axisRange) /*virtual slot 64*/;
					return pSVar8;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar8 = (System_String_o *)(*pcVar2)();
		return pSVar8;
	}

	// RVA: 0x6297D0 Offset: 0x628BD0 VA: 0x1806297D0 Slot: 64
	public override string GetElementIdentifierName(Controller controller, int elementIdentifierId, AxisRange axisRange)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetElementIdentifierName(Rewired_UI_ControlMapper_LanguageData_o *this, Rewired_Controller_o *controller, int32_t elementIdentifierId, int32_t axisRange, MethodInfo *method)
		code *pcVar1;
		Rewired_ControllerElementIdentifier_o *__this_00;
		longlong lVar2;
		System_String_o *pSVar3;
		System_ArgumentNullException_o *__this_01;
		System_String_o *str0;
		undefined8 uVar4;
		System_ArgumentException_o *__this_02;
		uint auStackX_18 [4];

		auStackX_18[0] = elementIdentifierId;
		if (controller == (Rewired_Controller_o *)0x0) {
			uVar4 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
			__this_01 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar4);
			pSVar3 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_4497/*"controller"*/);
			System_ArgumentNullException___ctor(__this_01,pSVar3);
			uVar4 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_LanguageData_GetElementIdentifierName__);
			FUN_1802b56d0(__this_01,uVar4);
			pcVar1 = (code *)swi(3);
			pSVar3 = (System_String_o *)(*pcVar1)();
			return pSVar3;
		}
		__this_00 = Rewired_Controller__GetElementIdentifierById(controller,elementIdentifierId);
		if (__this_00 != (Rewired_ControllerElementIdentifier_o *)0x0) {
			lVar2 = controller->GetElementById((ulonglong)auStackX_18[0]) /*virtual slot 6*/;
			if (lVar2 != 0) {
				pSVar3 = Rewired_ControllerElementIdentifier__GetDisplayName(__this_00,*(int32_t *)(lVar2 + 0x20),axisRange);
				return pSVar3;
			}
			return **(System_String_o ***)(_DAT_183458110 + 0xb8);
		}
		pSVar3 = System_Int32__ToString((int32_t)auStackX_18);
		str0 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8989/*"Invalid element identifier id: "*/);
		pSVar3 = System_String__Concat(str0,pSVar3);
		uVar4 = thunk_FUN_1802c04e0(&System_ArgumentException_TypeInfo);
		__this_02 = (System_ArgumentException_o *)thunk_FUN_1802f0450(uVar4);
		System_ArgumentException___ctor(__this_02,pSVar3);
		uVar4 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_LanguageData_GetElementIdentifierName__);
		FUN_1802b56d0(__this_02,uVar4);
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x629930 Offset: 0x628D30 VA: 0x180629930 Slot: 65
	public override string GetElementIdentifierName(KeyCode keyCode, ModifierKeyFlags modifierKeyFlags)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetElementIdentifierName(Rewired_UI_ControlMapper_LanguageData_o *this, int32_t keyCode, int32_t modifierKeyFlags, MethodInfo *method)
		Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *pRVar1;
		code *pcVar2;
		Rewired_ReInput_LocalizationHelper_o *__this_00;
		Rewired_Interfaces_ILocalizedStringProvider_o *pRVar3;
		System_String_o *pSVar4;
		Il2CppObject *arg0;
		System_String_o *arg2;

		if (DAT_183442e7f == '\0') {
			FUN_1802b54c0(&StringLiteral_18265/*"{0}{1}{2}"*/);
			DAT_183442e7f = '\x01';
		}
		if (DAT_183442e88 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442e88 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_localization();
		if (__this_00 != (Rewired_ReInput_LocalizationHelper_o *)0x0) {
			pRVar3 = Rewired_ReInput_LocalizationHelper__get_localizedStringProvider(__this_00);
			if (pRVar3 == (Rewired_Interfaces_ILocalizedStringProvider_o *)0x0) {
				if (modifierKeyFlags == 0) {
					pSVar4 = Rewired_Keyboard__GetKeyName(keyCode);
				}
				else {
					arg0 = (Il2CppObject *)this->ModifierKeyFlagsToString(modifierKeyFlags) /*virtual slot 71*/;
					pRVar1 = this->_modifierKeys;
					if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0) goto LAB_180629a3c;
					pSVar4 = pRVar1->separator;
					arg2 = Rewired_Keyboard__GetKeyName(keyCode);
					pSVar4 = System_String__Format("{0}{1}{2}",arg0,(Il2CppObject *)pSVar4,(Il2CppObject *)arg2);
				}
			}
			else {
				pSVar4 = Rewired_Keyboard__GetKeyName(keyCode,modifierKeyFlags);
			}
			return pSVar4;
		}
	LAB_180629a3c:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar4 = (System_String_o *)(*pcVar2)();
		return pSVar4;
	}

	// RVA: 0x629160 Offset: 0x628560 VA: 0x180629160 Slot: 66
	public override string GetActionName(int actionId)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetActionName(Rewired_UI_ControlMapper_LanguageData_o *this, int32_t actionId, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_MappingHelper_o *__this_00;
		Rewired_InputAction_o *__this_01;
		System_String_o *pSVar2;
		System_String_o *str0;
		undefined8 uVar3;
		System_ArgumentException_o *__this_02;
		int32_t aiStackX_10 [6];

		aiStackX_10[0] = actionId;
		if (DAT_183442e80 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442e80 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_mapping();
		if (__this_00 != (Rewired_ReInput_MappingHelper_o *)0x0) {
			__this_01 = Rewired_ReInput_MappingHelper__GetAction(__this_00,aiStackX_10[0]);
			if (__this_01 != (Rewired_InputAction_o *)0x0) {
				pSVar2 = Rewired_InputAction__get_descriptiveName(__this_01);
				return pSVar2;
			}
			pSVar2 = System_Int32__ToString((int32_t)aiStackX_10);
			str0 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8478/*"Invalid action id: "*/);
			pSVar2 = System_String__Concat(str0,pSVar2);
			uVar3 = thunk_FUN_1802c04e0(&System_ArgumentException_TypeInfo);
			__this_02 = (System_ArgumentException_o *)thunk_FUN_1802f0450(uVar3);
			System_ArgumentException___ctor(__this_02,pSVar2);
			uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_LanguageData_GetActionName__);
			FUN_1802b56d0(__this_02,uVar3);
			pcVar1 = (code *)swi(3);
			pSVar2 = (System_String_o *)(*pcVar1)();
			return pSVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x629250 Offset: 0x628650 VA: 0x180629250 Slot: 67
	public override string GetActionName(int actionId, AxisRange axisRange)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetActionName(Rewired_UI_ControlMapper_LanguageData_o *this, int32_t actionId, int32_t axisRange, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		Rewired_ReInput_MappingHelper_o *__this_00;
		Rewired_InputAction_o *__this_01;
		Rewired_ReInput_LocalizationHelper_o *__this_02;
		Rewired_Interfaces_ILocalizedStringProvider_o *pRVar3;
		System_String_o *pSVar4;
		undefined8 uVar5;
		System_NotImplementedException_o *__this_03;
		System_String_o *str0;
		System_ArgumentException_o *__this_04;
		int32_t aiStackX_10 [6];

		aiStackX_10[0] = actionId;
		if (DAT_183442e81 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3791/*" +"*/);
			FUN_1802b54c0(&StringLiteral_3812/*" -"*/);
			DAT_183442e81 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_mapping();
		if (__this_00 != (Rewired_ReInput_MappingHelper_o *)0x0) {
			__this_01 = Rewired_ReInput_MappingHelper__GetAction(__this_00,aiStackX_10[0]);
			if (__this_01 == (Rewired_InputAction_o *)0x0) {
				pSVar4 = System_Int32__ToString((int32_t)aiStackX_10);
				str0 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8478/*"Invalid action id: "*/);
				pSVar4 = System_String__Concat(str0,pSVar4);
				uVar5 = thunk_FUN_1802c04e0(&System_ArgumentException_TypeInfo);
				__this_04 = (System_ArgumentException_o *)thunk_FUN_1802f0450(uVar5);
				System_ArgumentException___ctor(__this_04,pSVar4);
				uVar5 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_LanguageData_GetActionName__);
				FUN_1802b56d0(__this_04,uVar5);
				pcVar1 = (code *)swi(3);
				pSVar4 = (System_String_o *)(*pcVar1)();
				return pSVar4;
			}
			if (DAT_183442e88 == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442e88 = '\x01';
			}
			__this_02 = Rewired_ReInput__get_localization();
			if (__this_02 != (Rewired_ReInput_LocalizationHelper_o *)0x0) {
				pRVar3 = Rewired_ReInput_LocalizationHelper__get_localizedStringProvider(__this_02);
				if (pRVar3 != (Rewired_Interfaces_ILocalizedStringProvider_o *)0x0) {
					pSVar4 = Rewired_InputAction__GetDisplayName(__this_01,axisRange);
					return pSVar4;
				}
				if (axisRange == 0) {
					pSVar4 = Rewired_InputAction__get_descriptiveName(__this_01);
					return pSVar4;
				}
				if (axisRange == 1) {
					pSVar4 = Rewired_InputAction__get_positiveDescriptiveName(__this_01);
					bVar2 = System_String__IsNullOrEmpty(pSVar4);
					if (!bVar2) {
						pSVar4 = Rewired_InputAction__get_positiveDescriptiveName(__this_01);
						return pSVar4;
					}
					pSVar4 = Rewired_InputAction__get_descriptiveName(__this_01);
					pSVar4 = System_String__Concat(pSVar4," +");
					return pSVar4;
				}
				if (axisRange == 2) {
					pSVar4 = Rewired_InputAction__get_negativeDescriptiveName(__this_01);
					bVar2 = System_String__IsNullOrEmpty(pSVar4);
					if (!bVar2) {
						pSVar4 = Rewired_InputAction__get_negativeDescriptiveName(__this_01);
						return pSVar4;
					}
					pSVar4 = Rewired_InputAction__get_descriptiveName(__this_01);
					pSVar4 = System_String__Concat(pSVar4," -");
					return pSVar4;
				}
				uVar5 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
				__this_03 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar5);
				System_NotImplementedException___ctor(__this_03);
				uVar5 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_LanguageData_GetActionName__);
				FUN_1802b56d0(__this_03,uVar5);
				pcVar1 = (code *)swi(3);
				pSVar4 = (System_String_o *)(*pcVar1)();
				return pSVar4;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar4 = (System_String_o *)(*pcVar1)();
		return pSVar4;
	}

	// RVA: 0x629BC0 Offset: 0x628FC0 VA: 0x180629BC0 Slot: 68
	public override string GetMapCategoryName(int id)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetMapCategoryName(Rewired_UI_ControlMapper_LanguageData_o *this, int32_t id, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_MappingHelper_o *__this_00;
		Rewired_InputMapCategory_o *__this_01;
		System_String_o *pSVar2;
		System_String_o *str0;
		undefined8 uVar3;
		System_ArgumentException_o *__this_02;
		int32_t aiStackX_10 [6];

		aiStackX_10[0] = id;
		if (DAT_183442e82 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442e82 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_mapping();
		if (__this_00 != (Rewired_ReInput_MappingHelper_o *)0x0) {
			__this_01 = Rewired_ReInput_MappingHelper__GetMapCategory(__this_00,aiStackX_10[0]);
			if (__this_01 != (Rewired_InputMapCategory_o *)0x0) {
				pSVar2 = Rewired_InputCategory__get_descriptiveName((Rewired_InputCategory_o *)__this_01);
				return pSVar2;
			}
			pSVar2 = System_Int32__ToString((int32_t)aiStackX_10);
			str0 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_9241/*"Invalid map category id: "*/);
			pSVar2 = System_String__Concat(str0,pSVar2);
			uVar3 = thunk_FUN_1802c04e0(&System_ArgumentException_TypeInfo);
			__this_02 = (System_ArgumentException_o *)thunk_FUN_1802f0450(uVar3);
			System_ArgumentException___ctor(__this_02,pSVar2);
			uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_LanguageData_GetMapCategoryName__);
			FUN_1802b56d0(__this_02,uVar3);
			pcVar1 = (code *)swi(3);
			pSVar2 = (System_String_o *)(*pcVar1)();
			return pSVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x629070 Offset: 0x628470 VA: 0x180629070 Slot: 69
	public override string GetActionCategoryName(int id)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetActionCategoryName(Rewired_UI_ControlMapper_LanguageData_o *this, int32_t id, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_MappingHelper_o *__this_00;
		Rewired_InputCategory_o *__this_01;
		System_String_o *pSVar2;
		System_String_o *str0;
		undefined8 uVar3;
		System_ArgumentException_o *__this_02;
		int32_t aiStackX_10 [6];

		aiStackX_10[0] = id;
		if (DAT_183442e83 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442e83 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_mapping();
		if (__this_00 != (Rewired_ReInput_MappingHelper_o *)0x0) {
			__this_01 = Rewired_ReInput_MappingHelper__GetActionCategory(__this_00,aiStackX_10[0]);
			if (__this_01 != (Rewired_InputCategory_o *)0x0) {
				pSVar2 = Rewired_InputCategory__get_descriptiveName(__this_01);
				return pSVar2;
			}
			pSVar2 = System_Int32__ToString((int32_t)aiStackX_10);
			str0 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8471/*"Invalid action category id: "*/);
			pSVar2 = System_String__Concat(str0,pSVar2);
			uVar3 = thunk_FUN_1802c04e0(&System_ArgumentException_TypeInfo);
			__this_02 = (System_ArgumentException_o *)thunk_FUN_1802f0450(uVar3);
			System_ArgumentException___ctor(__this_02,pSVar2);
			uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_LanguageData_GetActionCategoryName__);
			FUN_1802b56d0(__this_02,uVar3);
			pcVar1 = (code *)swi(3);
			pSVar2 = (System_String_o *)(*pcVar1)();
			return pSVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x629A80 Offset: 0x628E80 VA: 0x180629A80 Slot: 70
	public override string GetLayoutName(ControllerType controllerType, int id)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__GetLayoutName(Rewired_UI_ControlMapper_LanguageData_o *this, int32_t controllerType, int32_t id, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_MappingHelper_o *__this_00;
		Rewired_InputLayout_o *__this_01;
		System_String_o *pSVar2;
		undefined8 uVar3;
		System_String_o *str3;
		System_String_o *str2;
		System_String_o *str0;
		System_ArgumentException_o *__this_02;
		int32_t aiStackX_10 [2];
		int32_t aiStackX_18 [2];
		System_Enum_o aSStack_28 [2];

		aiStackX_10[0] = controllerType;
		aiStackX_18[0] = id;
		if (DAT_183442e84 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442e84 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_mapping();
		if (__this_00 != (Rewired_ReInput_MappingHelper_o *)0x0) {
			__this_01 = Rewired_ReInput_MappingHelper__GetLayout(__this_00,controllerType,aiStackX_18[0]);
			if (__this_01 != (Rewired_InputLayout_o *)0x0) {
				pSVar2 = Rewired_InputLayout__get_descriptiveName(__this_01);
				return pSVar2;
			}
			uVar3 = thunk_FUN_1802c04e0(&Rewired_ControllerType_TypeInfo);
			FUN_180002a70(aSStack_28,uVar3,aiStackX_10);
			pSVar2 = System_Enum__ToString(aSStack_28);
			str3 = System_Int32__ToString((int32_t)aiStackX_18);
			str2 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_5590/*" layout id: "*/);
			str0 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_7890/*"Invalid "*/);
			pSVar2 = System_String__Concat(str0,pSVar2,str2,str3);
			uVar3 = thunk_FUN_1802c04e0(&System_ArgumentException_TypeInfo);
			__this_02 = (System_ArgumentException_o *)thunk_FUN_1802f0450(uVar3);
			System_ArgumentException___ctor(__this_02,pSVar2);
			uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_LanguageData_GetLayoutName__);
			FUN_1802b56d0(__this_02,uVar3);
			pcVar1 = (code *)swi(3);
			pSVar2 = (System_String_o *)(*pcVar1)();
			return pSVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x629E20 Offset: 0x629220 VA: 0x180629E20 Slot: 71
	public override string ModifierKeyFlagsToString(ModifierKeyFlags flags)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_LanguageData__ModifierKeyFlagsToString(Rewired_UI_ControlMapper_LanguageData_o *this, int32_t flags, MethodInfo *method)
		Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *pRVar1;
		code *pcVar2;
		bool bVar3;
		Rewired_ReInput_LocalizationHelper_o *__this_00;
		Rewired_Interfaces_ILocalizedStringProvider_o *pRVar4;
		System_String_o *pSVar5;
		uint uVar6;

		if (DAT_183442e88 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442e88 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_localization();
		if (__this_00 == (Rewired_ReInput_LocalizationHelper_o *)0x0) goto LAB_18062a068;
		pRVar4 = Rewired_ReInput_LocalizationHelper__get_localizedStringProvider(__this_00);
		if (pRVar4 == (Rewired_Interfaces_ILocalizedStringProvider_o *)0x0) {
			uVar6 = 0;
			pSVar5 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
			bVar3 = Rewired_Keyboard__ModifierKeyFlagsContain(flags,1);
			if (bVar3) {
				pRVar1 = this->_modifierKeys;
				if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0) goto LAB_18062a068;
				pSVar5 = System_String__Concat(pSVar5,pRVar1->control);
				uVar6 = 1;
			}
			bVar3 = Rewired_Keyboard__ModifierKeyFlagsContain(flags,4);
			if (bVar3) {
				if (uVar6 != 0) {
					pRVar1 = this->_modifierKeys;
					if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0) goto LAB_18062a068;
					bVar3 = System_String__IsNullOrEmpty(pRVar1->separator);
					if (!bVar3) {
						pRVar1 = this->_modifierKeys;
						if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0) goto LAB_18062a068;
						pSVar5 = System_String__Concat(pSVar5,pRVar1->separator);
					}
				}
				pRVar1 = this->_modifierKeys;
				if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0) goto LAB_18062a068;
				pSVar5 = System_String__Concat(pSVar5,pRVar1->command);
				uVar6 = uVar6 + 1;
			}
			bVar3 = Rewired_Keyboard__ModifierKeyFlagsContain(flags,2);
			if (bVar3) {
				if (uVar6 != 0) {
					pRVar1 = this->_modifierKeys;
					if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0) goto LAB_18062a068;
					bVar3 = System_String__IsNullOrEmpty(pRVar1->separator);
					if (!bVar3) {
						pRVar1 = this->_modifierKeys;
						if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0) goto LAB_18062a068;
						pSVar5 = System_String__Concat(pSVar5,pRVar1->separator);
					}
				}
				pRVar1 = this->_modifierKeys;
				if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0) goto LAB_18062a068;
				pSVar5 = System_String__Concat(pSVar5,pRVar1->alt);
				uVar6 = uVar6 + 1;
			}
			if (2 < uVar6) {
				return pSVar5;
			}
			bVar3 = Rewired_Keyboard__ModifierKeyFlagsContain(flags,3);
			if (!bVar3) {
				return pSVar5;
			}
			if (uVar6 != 0) {
				pRVar1 = this->_modifierKeys;
				if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0) goto LAB_18062a068;
				bVar3 = System_String__IsNullOrEmpty(pRVar1->separator);
				if (!bVar3) {
					pRVar1 = this->_modifierKeys;
					if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0) goto LAB_18062a068;
					pSVar5 = System_String__Concat(pSVar5,pRVar1->separator);
				}
			}
			pRVar1 = this->_modifierKeys;
			if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *)0x0) {
	LAB_18062a068:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				pSVar5 = (System_String_o *)(*pcVar2)();
				return pSVar5;
			}
			pSVar5 = System_String__Concat(pSVar5,pRVar1->shift);
		}
		else {
			pSVar5 = Rewired_Keyboard__ModifierKeyFlagsToString(flags);
		}
		return pSVar5;
	}

	// RVA: 0x62A070 Offset: 0x629470 VA: 0x18062A070
	public void .ctor()
	{
		// Ghidra: void Rewired_UI_ControlMapper_LanguageData___ctor(Rewired_UI_ControlMapper_LanguageData_o *this, MethodInfo *method)
		if (DAT_183442e85 == '\0') {
			FUN_1802b54c0(&StringLiteral_9810/*"Sensitivity Settings"*/);
			FUN_1802b54c0(&StringLiteral_6886/*"Remove"*/);
			FUN_1802b54c0(&StringLiteral_18704/*"Add"*/);
			FUN_1802b54c0(&StringLiteral_13182/*"Swap"*/);
			FUN_1802b54c0(&StringLiteral_10925/*"Controller:"*/);
			FUN_1802b54c0(&StringLiteral_4492/*"Press a key to assign it to {0}. Modifier keys may also be used. To assign a modifier key alone, hold it down for 1 second."*/);
			FUN_1802b54c0(&StringLiteral_15277/*"Done"*/);
			FUN_1802b54c0(&StringLiteral_1902/*"Okay"*/);
			FUN_1802b54c0(&StringLiteral_16658/*"Mouse"*/);
			FUN_1802b54c0(&StringLiteral_18096/*"The mouse is already assigned to {0}. Do you want to assign the mouse to {1} instead?"*/);
			FUN_1802b54c0(&StringLiteral_2091/*"This will restore the default input configuration for all players. Are you sure you want to do this?"*/);
			FUN_1802b54c0(&StringLiteral_18606/*"Actions"*/);
			FUN_1802b54c0(&StringLiteral_17516/*"{0} is already in use. Do you want to replace it?"*/);
			FUN_1802b54c0(&StringLiteral_814/*"Now move an axis to assign it to {0}."*/);
			FUN_1802b54c0(&StringLiteral_17523/*"{0} is already in use. Do you want to replace it? You may also choose to add the assignment anyway."*/);
			FUN_1802b54c0(&StringLiteral_7068/*"Replace"*/);
			FUN_1802b54c0(&StringLiteral_17502/*"{0} is already assigned to {1}. Do you want to assign this controller to {2} instead?"*/);
			FUN_1802b54c0(&StringLiteral_2097/*"This will restore the default input configuration. Are you sure you want to do this?"*/);
			FUN_1802b54c0(&StringLiteral_248/*"None"*/);
			FUN_1802b54c0(&StringLiteral_5404/*"Calibrate"*/);
			FUN_1802b54c0(&StringLiteral_7369/*"Restore Defaults"*/);
			FUN_1802b54c0(&StringLiteral_2042/*"Assign Controller"*/);
			FUN_1802b54c0(&StringLiteral_2072/*"Assigned Controllers:"*/);
			FUN_1802b54c0(&StringLiteral_10813/*"Controller Assignment"*/);
			FUN_1802b54c0(&StringLiteral_13954/*"Dead Zone:"*/);
			FUN_1802b54c0(&StringLiteral_10799/*"Controller"*/);
			FUN_1802b54c0(&StringLiteral_5411/*"Calibrate Controller"*/);
			FUN_1802b54c0(&StringLiteral_17015/*"Move an axis to assign it to {0}."*/);
			FUN_1802b54c0(&StringLiteral_6055/*"Cancel"*/);
			FUN_1802b54c0(&StringLiteral_16665/*"Mouse Assignment"*/);
			FUN_1802b54c0(&StringLiteral_10384/*"Settings:"*/);
			FUN_1802b54c0(&StringLiteral_4499/*"Press a mouse button or move an axis to assign it to {0}."*/);
			FUN_1802b54c0(&StringLiteral_5425/*"Calibrate Zero"*/);
			FUN_1802b54c0(&StringLiteral_10996/*"Zero:"*/);
			FUN_1802b54c0(&StringLiteral_14150/*"Default"*/);
			FUN_1802b54c0(&StringLiteral_9856/*"Invert"*/);
			FUN_1802b54c0(&StringLiteral_8959/*"Categories:"*/);
			FUN_1802b54c0(&StringLiteral_2102/*"Assignment Conflict"*/);
			FUN_1802b54c0(&StringLiteral_9824/*"Sensitivity:"*/);
			FUN_1802b54c0(&StringLiteral_821/*"Now press a button or move an axis to assign it to {0}."*/);
			FUN_1802b54c0(&StringLiteral_5418/*"Calibrate Range"*/);
			FUN_1802b54c0(&StringLiteral_3862/*"Players:"*/);
			FUN_1802b54c0(&StringLiteral_12017/*"Keyboard"*/);
			FUN_1802b54c0(&StringLiteral_1954/*"First center or zero all sticks and axes and press any button or wait for the timer to finish."*/);
			FUN_1802b54c0(&StringLiteral_17022/*"Move {0} through its entire range then press any button or wait for the timer to finish."*/);
			FUN_1802b54c0(&StringLiteral_10695/*"Yes"*/);
			FUN_1802b54c0(&StringLiteral_9043/*"Center or zero {0} and press any button or wait for the timer to finish."*/);
			FUN_1802b54c0(&StringLiteral_4506/*"Press any button or move an axis on the controller you would like to use."*/);
			FUN_1802b54c0(&StringLiteral_18268/*"No"*/);
			FUN_1802b54c0(&StringLiteral_9796/*"Sensitivity"*/);
			FUN_1802b54c0(&StringLiteral_9448/*"Choose Controller"*/);
			FUN_1802b54c0(&StringLiteral_17509/*"{0} is already in use cannot be replaced."*/);
			DAT_183442e85 = '\x01';
		}
		this->_yes = "Yes";
		thunk_FUN_180331db0(&this->_yes,"Yes");
		this->_no = "No";
		thunk_FUN_180331db0(&this->_no,"No");
		this->_add = "Add";
		thunk_FUN_180331db0(&this->_add,"Add");
		this->_replace = "Replace";
		thunk_FUN_180331db0(&this->_replace,"Replace");
		this->_remove = "Remove";
		thunk_FUN_180331db0(&this->_remove,"Remove");
		this->_swap = "Swap";
		thunk_FUN_180331db0(&this->_swap,"Swap");
		this->_cancel = "Cancel";
		thunk_FUN_180331db0(&this->_cancel,"Cancel");
		this->_none = "None";
		thunk_FUN_180331db0(&this->_none,"None");
		this->_okay = "Okay";
		thunk_FUN_180331db0(&this->_okay,"Okay");
		this->_done = "Done";
		thunk_FUN_180331db0(&this->_done,"Done");
		this->_default = "Default";
		thunk_FUN_180331db0(&this->_default,"Default");
		this->_assignControllerWindowTitle = "Choose Controller";
		thunk_FUN_180331db0(&this->_assignControllerWindowTitle,"Choose Controller");
		this->_assignControllerWindowMessage = "Press any button or move an axis on the controller you would like to use.";
		thunk_FUN_180331db0(&this->_assignControllerWindowMessage,"Press any button or move an axis on the controller you would like to use.");
		this->_controllerAssignmentConflictWindowTitle = "Controller Assignment";
		thunk_FUN_180331db0(&this->_controllerAssignmentConflictWindowTitle,"Controller Assignment");
		this->_controllerAssignmentConflictWindowMessage = "{0} is already assigned to {1}. Do you want to assign this controller to {2} instead?";
		thunk_FUN_180331db0(&this->_controllerAssignmentConflictWindowMessage,"{0} is already assigned to {1}. Do you want to assign this controller to {2} instead?");
		this->_elementAssignmentPrePollingWindowMessage = "First center or zero all sticks and axes and press any button or wait for the timer to finish.";
		thunk_FUN_180331db0(&this->_elementAssignmentPrePollingWindowMessage,"First center or zero all sticks and axes and press any button or wait for the timer to finish.");
		this->_joystickElementAssignmentPollingWindowMessage = "Now press a button or move an axis to assign it to {0}.";
		thunk_FUN_180331db0(&this->_joystickElementAssignmentPollingWindowMessage,"Now press a button or move an axis to assign it to {0}.");
		this->_joystickElementAssignmentPollingWindowMessage_fullAxisFieldOnly = "Now move an axis to assign it to {0}.";
		thunk_FUN_180331db0(&this->_joystickElementAssignmentPollingWindowMessage_fullAxisFieldOnly,"Now move an axis to assign it to {0}.");
		this->_keyboardElementAssignmentPollingWindowMessage = "Press a key to assign it to {0}. Modifier keys may also be used. To assign a modifier key alone, hold it down for 1 second.";
		thunk_FUN_180331db0(&this->_keyboardElementAssignmentPollingWindowMessage,"Press a key to assign it to {0}. Modifier keys may also be used. To assign a modifier key alone, hold it down for 1 second.");
		this->_mouseElementAssignmentPollingWindowMessage = "Press a mouse button or move an axis to assign it to {0}.";
		thunk_FUN_180331db0(&this->_mouseElementAssignmentPollingWindowMessage,"Press a mouse button or move an axis to assign it to {0}.");
		this->_mouseElementAssignmentPollingWindowMessage_fullAxisFieldOnly = "Move an axis to assign it to {0}.";
		thunk_FUN_180331db0(&this->_mouseElementAssignmentPollingWindowMessage_fullAxisFieldOnly,"Move an axis to assign it to {0}.");
		this->_elementAssignmentConflictWindowMessage = "Assignment Conflict";
		thunk_FUN_180331db0(&this->_elementAssignmentConflictWindowMessage,"Assignment Conflict");
		this->_elementAlreadyInUseBlocked = "{0} is already in use cannot be replaced.";
		thunk_FUN_180331db0(&this->_elementAlreadyInUseBlocked,"{0} is already in use cannot be replaced.");
		this->_elementAlreadyInUseCanReplace = "{0} is already in use. Do you want to replace it?";
		thunk_FUN_180331db0(&this->_elementAlreadyInUseCanReplace,"{0} is already in use. Do you want to replace it?");
		this->_elementAlreadyInUseCanReplace_conflictAllowed = "{0} is already in use. Do you want to replace it? You may also choose to add the assignment anyway.";
		thunk_FUN_180331db0(&this->_elementAlreadyInUseCanReplace_conflictAllowed,"{0} is already in use. Do you want to replace it? You may also choose to add the assignment anyway.");
		this->_mouseAssignmentConflictWindowTitle = "Mouse Assignment";
		thunk_FUN_180331db0(&this->_mouseAssignmentConflictWindowTitle,"Mouse Assignment");
		this->_mouseAssignmentConflictWindowMessage = "The mouse is already assigned to {0}. Do you want to assign the mouse to {1} instead?";
		thunk_FUN_180331db0(&this->_mouseAssignmentConflictWindowMessage,"The mouse is already assigned to {0}. Do you want to assign the mouse to {1} instead?");
		this->_calibrateControllerWindowTitle = "Calibrate Controller";
		thunk_FUN_180331db0(&this->_calibrateControllerWindowTitle,"Calibrate Controller");
		this->_calibrateAxisStep1WindowTitle = "Calibrate Zero";
		thunk_FUN_180331db0(&this->_calibrateAxisStep1WindowTitle,"Calibrate Zero");
		this->_calibrateAxisStep1WindowMessage = "Center or zero {0} and press any button or wait for the timer to finish.";
		thunk_FUN_180331db0(&this->_calibrateAxisStep1WindowMessage,"Center or zero {0} and press any button or wait for the timer to finish.");
		this->_calibrateAxisStep2WindowTitle = "Calibrate Range";
		thunk_FUN_180331db0(&this->_calibrateAxisStep2WindowTitle,"Calibrate Range");
		this->_calibrateAxisStep2WindowMessage = "Move {0} through its entire range then press any button or wait for the timer to finish.";
		thunk_FUN_180331db0(&this->_calibrateAxisStep2WindowMessage,"Move {0} through its entire range then press any button or wait for the timer to finish.");
		this->_inputBehaviorSettingsWindowTitle = "Sensitivity Settings";
		thunk_FUN_180331db0(&this->_inputBehaviorSettingsWindowTitle,"Sensitivity Settings");
		this->_restoreDefaultsWindowTitle = "Restore Defaults";
		thunk_FUN_180331db0(&this->_restoreDefaultsWindowTitle,"Restore Defaults");
		this->_restoreDefaultsWindowMessage_onePlayer = "This will restore the default input configuration. Are you sure you want to do this?";
		thunk_FUN_180331db0(&this->_restoreDefaultsWindowMessage_onePlayer,"This will restore the default input configuration. Are you sure you want to do this?");
		this->_restoreDefaultsWindowMessage_multiPlayer = "This will restore the default input configuration for all players. Are you sure you want to do this?";
		thunk_FUN_180331db0(&this->_restoreDefaultsWindowMessage_multiPlayer,"This will restore the default input configuration for all players. Are you sure you want to do this?");
		this->_actionColumnLabel = "Actions";
		thunk_FUN_180331db0(&this->_actionColumnLabel,"Actions");
		this->_keyboardColumnLabel = "Keyboard";
		thunk_FUN_180331db0(&this->_keyboardColumnLabel,"Keyboard");
		this->_mouseColumnLabel = "Mouse";
		thunk_FUN_180331db0(&this->_mouseColumnLabel,"Mouse");
		this->_controllerColumnLabel = "Controller";
		thunk_FUN_180331db0(&this->_controllerColumnLabel,"Controller");
		this->_removeControllerButtonLabel = "Remove";
		thunk_FUN_180331db0(&this->_removeControllerButtonLabel,"Remove");
		this->_calibrateControllerButtonLabel = "Calibrate";
		thunk_FUN_180331db0(&this->_calibrateControllerButtonLabel,"Calibrate");
		this->_assignControllerButtonLabel = "Assign Controller";
		thunk_FUN_180331db0(&this->_assignControllerButtonLabel,"Assign Controller");
		this->_inputBehaviorSettingsButtonLabel = "Sensitivity";
		thunk_FUN_180331db0(&this->_inputBehaviorSettingsButtonLabel,"Sensitivity");
		this->_doneButtonLabel = "Done";
		thunk_FUN_180331db0(&this->_doneButtonLabel,"Done");
		this->_restoreDefaultsButtonLabel = "Restore Defaults";
		thunk_FUN_180331db0(&this->_restoreDefaultsButtonLabel,"Restore Defaults");
		this->_playersGroupLabel = "Players:";
		thunk_FUN_180331db0(&this->_playersGroupLabel,"Players:");
		this->_controllerSettingsGroupLabel = "Controller:";
		thunk_FUN_180331db0(&this->_controllerSettingsGroupLabel,"Controller:");
		this->_assignedControllersGroupLabel = "Assigned Controllers:";
		thunk_FUN_180331db0(&this->_assignedControllersGroupLabel,"Assigned Controllers:");
		this->_settingsGroupLabel = "Settings:";
		thunk_FUN_180331db0(&this->_settingsGroupLabel,"Settings:");
		this->_mapCategoriesGroupLabel = "Categories:";
		thunk_FUN_180331db0(&this->_mapCategoriesGroupLabel,"Categories:");
		this->_calibrateWindow_deadZoneSliderLabel = "Dead Zone:";
		thunk_FUN_180331db0(&this->_calibrateWindow_deadZoneSliderLabel,"Dead Zone:");
		this->_calibrateWindow_zeroSliderLabel = "Zero:";
		thunk_FUN_180331db0(&this->_calibrateWindow_zeroSliderLabel,"Zero:");
		this->_calibrateWindow_sensitivitySliderLabel = "Sensitivity:";
		thunk_FUN_180331db0(&this->_calibrateWindow_sensitivitySliderLabel,"Sensitivity:");
		this->_calibrateWindow_invertToggleLabel = "Invert";
		thunk_FUN_180331db0(&this->_calibrateWindow_invertToggleLabel,"Invert");
		this->_calibrateWindow_calibrateButtonLabel = "Calibrate";
		thunk_FUN_180331db0(&this->_calibrateWindow_calibrateButtonLabel);
		UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)this);
		return;
	}
}

// Namespace: 
[Serializable]
protected class LanguageData.CustomEntry // TypeDefIndex: 1475
{
	// Fields
	public string key; // 0x10
	public string value; // 0x18

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x5A3560 Offset: 0x5A2960 VA: 0x1805A3560
	public void .ctor(string key, string value)
	{
		// Ghidra: void Pair2D___ctor__ICF81(Pair2D_o *this, Vector2D_o *pointA, Vector2D_o *pointB, MethodInfo *method)
		// 注意: 这段机器码被 88 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->A = pointA;
		thunk_FUN_180331db0(&this->fields,pointA);
		this->B = pointB;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->B >> 0xc);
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

	// RVA: 0x61F050 Offset: 0x61E450 VA: 0x18061F050
	public static Dictionary<string, string> ToDictionary(LanguageData.CustomEntry[] array)
	{
		// Ghidra: System_Collections_Generic_Dictionary_string__string__o * Rewired_UI_ControlMapper_LanguageData_CustomEntry__ToDictionary(Rewired_UI_ControlMapper_LanguageData_CustomEntry_array *array, MethodInfo *method)
		Rewired_UI_ControlMapper_LanguageData_CustomEntry_o *pRVar1;
		code *pcVar2;
		bool bVar3;
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar4;
		System_String_o *message;
		System_Collections_Generic_Dictionary_string__string__o *pSVar5;
		Rewired_UI_ControlMapper_LanguageData_CustomEntry_o **ppRVar6;
		uint uVar7;

		if (DAT_183442e86 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6507/*"\" is already in dictionary!"*/);
			FUN_1802b54c0(&StringLiteral_11870/*"Key \""*/);
			DAT_183442e86 = '\x01';
		}
		if (array == (Rewired_UI_ControlMapper_LanguageData_CustomEntry_array *)0x0) {
			pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
			System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(pSVar4,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
			return (System_Collections_Generic_Dictionary_string__string__o *)pSVar4;
		}
		pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
		System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(pSVar4,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
		uVar7 = 0;
		ppRVar6 = array->m_Items;
	LAB_18061f0fe:
		do {
			if (*(int *)&array->max_length <= (int)uVar7) {
				return (System_Collections_Generic_Dictionary_string__string__o *)pSVar4;
			}
			if (*(uint *)&array->max_length <= uVar7) goto LAB_18061f25e;
			if (*ppRVar6 != (Rewired_UI_ControlMapper_LanguageData_CustomEntry_o *)0x0) {
				bVar3 = System_String__IsNullOrEmpty(((*ppRVar6)->fields).key);
				if (!bVar3) {
					if (*(uint *)&array->max_length <= uVar7) goto LAB_18061f25e;
					if (*ppRVar6 == (Rewired_UI_ControlMapper_LanguageData_CustomEntry_o *)0x0) goto LAB_18061f258;
					bVar3 = System_String__IsNullOrEmpty(((*ppRVar6)->fields).value);
					if (!bVar3) {
						if (*(uint *)&array->max_length <= uVar7) {
	LAB_18061f25e:
							FUN_1802b5700();
							pcVar2 = (code *)swi(3);
							pSVar5 = (System_Collections_Generic_Dictionary_string__string__o *)(*pcVar2)();
							return pSVar5;
						}
						if ((*ppRVar6 == (Rewired_UI_ControlMapper_LanguageData_CustomEntry_o *)0x0) || (pSVar4 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)) goto LAB_18061f258;
						bVar3 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey((System_Collections_Generic_Dictionary_object__int__o *)pSVar4,(Il2CppObject *)((*ppRVar6)->fields).key,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<string,_string>_ContainsKey__);
						if (*(uint *)&array->max_length <= uVar7) goto LAB_18061f25e;
						pRVar1 = *ppRVar6;
						if (!bVar3) {
							if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_CustomEntry_o *)0x0) {
	LAB_18061f258:
								FUN_1802b5710();
								pcVar2 = (code *)swi(3);
								pSVar5 = (System_Collections_Generic_Dictionary_string__string__o *)(*pcVar2)();
								return pSVar5;
							}
							System_Collections_Generic_Dictionary<object,_object>__Add((System_Collections_Generic_Dictionary_object__object__o *)pSVar4,(Il2CppObject *)pRVar1->key,(Il2CppObject *)pRVar1->value,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_string>_Add__);
							uVar7 = uVar7 + 1;
							ppRVar6 = ppRVar6 + 1;
							goto LAB_18061f0fe;
						}
						if (pRVar1 == (Rewired_UI_ControlMapper_LanguageData_CustomEntry_o *)0x0) goto LAB_18061f258;
						message = System_String__Concat("Key \"",pRVar1->key,"\" is already in dictionary!");
						UnityEngine_Debug__LogError((Il2CppObject *)message);
					}
				}
			}
			uVar7 = uVar7 + 1;
			ppRVar6 = ppRVar6 + 1;
		} while( true );
	}
}

// Namespace: 
[Serializable]
protected class LanguageData.ModifierKeys // TypeDefIndex: 1476
{
	// Fields
	public string control; // 0x10
	public string alt; // 0x18
	public string shift; // 0x20
	public string command; // 0x28
	public string separator; // 0x30

	// Methods

	// RVA: 0x62B690 Offset: 0x62AA90 VA: 0x18062B690
	public void .ctor()
	{
		// Ghidra: void Rewired_UI_ControlMapper_LanguageData_ModifierKeys___ctor(Rewired_UI_ControlMapper_LanguageData_ModifierKeys_o *this, MethodInfo *method)
		if (DAT_183442e87 == '\0') {
			FUN_1802b54c0(&StringLiteral_3798/*" + "*/);
			FUN_1802b54c0(&StringLiteral_467/*"Alt"*/);
			FUN_1802b54c0(&StringLiteral_10645/*"Control"*/);
			FUN_1802b54c0(&StringLiteral_10036/*"Command"*/);
			FUN_1802b54c0(&StringLiteral_10517/*"Shift"*/);
			DAT_183442e87 = '\x01';
		}
		this->control = "Control";
		thunk_FUN_180331db0(&this->fields,"Control");
		this->alt = "Alt";
		thunk_FUN_180331db0(&this->alt,"Alt");
		this->shift = "Shift";
		thunk_FUN_180331db0(&this->shift,"Shift");
		this->command = "Command";
		thunk_FUN_180331db0(&this->command,"Command");
		this->separator = " + ";
		thunk_FUN_180331db0(&this->separator);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
