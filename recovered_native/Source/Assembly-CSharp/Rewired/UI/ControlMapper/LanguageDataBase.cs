// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.LanguageDataBase
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[Serializable]
public abstract class LanguageDataBase : ScriptableObject // TypeDefIndex: 1478
{
	// Properties
	public bool isLocalizationSystemEnabled { get; }
	public abstract string yes { get; }
	public abstract string no { get; }
	public abstract string add { get; }
	public abstract string replace { get; }
	public abstract string remove { get; }
	public abstract string swap { get; }
	public abstract string cancel { get; }
	public abstract string none { get; }
	public abstract string okay { get; }
	public abstract string done { get; }
	public abstract string default_ { get; }
	public abstract string assignControllerWindowTitle { get; }
	public abstract string assignControllerWindowMessage { get; }
	public abstract string controllerAssignmentConflictWindowTitle { get; }
	public abstract string elementAssignmentPrePollingWindowMessage { get; }
	public abstract string elementAssignmentConflictWindowMessage { get; }
	public abstract string mouseAssignmentConflictWindowTitle { get; }
	public abstract string calibrateControllerWindowTitle { get; }
	public abstract string calibrateAxisStep1WindowTitle { get; }
	public abstract string calibrateAxisStep2WindowTitle { get; }
	public abstract string inputBehaviorSettingsWindowTitle { get; }
	public abstract string restoreDefaultsWindowTitle { get; }
	public abstract string actionColumnLabel { get; }
	public abstract string keyboardColumnLabel { get; }
	public abstract string mouseColumnLabel { get; }
	public abstract string controllerColumnLabel { get; }
	public abstract string removeControllerButtonLabel { get; }
	public abstract string calibrateControllerButtonLabel { get; }
	public abstract string assignControllerButtonLabel { get; }
	public abstract string inputBehaviorSettingsButtonLabel { get; }
	public abstract string doneButtonLabel { get; }
	public abstract string restoreDefaultsButtonLabel { get; }
	public abstract string controllerSettingsGroupLabel { get; }
	public abstract string playersGroupLabel { get; }
	public abstract string assignedControllersGroupLabel { get; }
	public abstract string settingsGroupLabel { get; }
	public abstract string mapCategoriesGroupLabel { get; }
	public abstract string restoreDefaultsWindowMessage { get; }
	public abstract string calibrateWindow_deadZoneSliderLabel { get; }
	public abstract string calibrateWindow_zeroSliderLabel { get; }
	public abstract string calibrateWindow_sensitivitySliderLabel { get; }
	public abstract string calibrateWindow_invertToggleLabel { get; }
	public abstract string calibrateWindow_calibrateButtonLabel { get; }

	// Methods

	// RVA: 0x628F90 Offset: 0x628390 VA: 0x180628F90
	public bool get_isLocalizationSystemEnabled()
	{
		// Ghidra: bool Rewired_UI_ControlMapper_LanguageDataBase__get_isLocalizationSystemEnabled(Rewired_UI_ControlMapper_LanguageDataBase_o *this, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		Rewired_ReInput_LocalizationHelper_o *__this_00;
		Rewired_Interfaces_ILocalizedStringProvider_o *pRVar3;

		if (DAT_183442e88 == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442e88 = '\x01';
		}
		__this_00 = Rewired_ReInput__get_localization();
		if (__this_00 != (Rewired_ReInput_LocalizationHelper_o *)0x0) {
			pRVar3 = Rewired_ReInput_LocalizationHelper__get_localizedStringProvider(__this_00);
			return pRVar3 != (Rewired_Interfaces_ILocalizedStringProvider_o *)0x0;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}

	// RVA: -1 Offset: -1 Slot: 4
	public abstract void Initialize();

	// RVA: -1 Offset: -1 Slot: 5
	public abstract string GetCustomEntry(string key);

	// RVA: -1 Offset: -1 Slot: 6
	public abstract bool ContainsCustomEntryKey(string key);

	// RVA: -1 Offset: -1 Slot: 7
	public abstract string get_yes();

	// RVA: -1 Offset: -1 Slot: 8
	public abstract string get_no();

	// RVA: -1 Offset: -1 Slot: 9
	public abstract string get_add();

	// RVA: -1 Offset: -1 Slot: 10
	public abstract string get_replace();

	// RVA: -1 Offset: -1 Slot: 11
	public abstract string get_remove();

	// RVA: -1 Offset: -1 Slot: 12
	public abstract string get_swap();

	// RVA: -1 Offset: -1 Slot: 13
	public abstract string get_cancel();

	// RVA: -1 Offset: -1 Slot: 14
	public abstract string get_none();

	// RVA: -1 Offset: -1 Slot: 15
	public abstract string get_okay();

	// RVA: -1 Offset: -1 Slot: 16
	public abstract string get_done();

	// RVA: -1 Offset: -1 Slot: 17
	public abstract string get_default_();

	// RVA: -1 Offset: -1 Slot: 18
	public abstract string get_assignControllerWindowTitle();

	// RVA: -1 Offset: -1 Slot: 19
	public abstract string get_assignControllerWindowMessage();

	// RVA: -1 Offset: -1 Slot: 20
	public abstract string get_controllerAssignmentConflictWindowTitle();

	// RVA: -1 Offset: -1 Slot: 21
	public abstract string get_elementAssignmentPrePollingWindowMessage();

	// RVA: -1 Offset: -1 Slot: 22
	public abstract string get_elementAssignmentConflictWindowMessage();

	// RVA: -1 Offset: -1 Slot: 23
	public abstract string get_mouseAssignmentConflictWindowTitle();

	// RVA: -1 Offset: -1 Slot: 24
	public abstract string get_calibrateControllerWindowTitle();

	// RVA: -1 Offset: -1 Slot: 25
	public abstract string get_calibrateAxisStep1WindowTitle();

	// RVA: -1 Offset: -1 Slot: 26
	public abstract string get_calibrateAxisStep2WindowTitle();

	// RVA: -1 Offset: -1 Slot: 27
	public abstract string get_inputBehaviorSettingsWindowTitle();

	// RVA: -1 Offset: -1 Slot: 28
	public abstract string get_restoreDefaultsWindowTitle();

	// RVA: -1 Offset: -1 Slot: 29
	public abstract string get_actionColumnLabel();

	// RVA: -1 Offset: -1 Slot: 30
	public abstract string get_keyboardColumnLabel();

	// RVA: -1 Offset: -1 Slot: 31
	public abstract string get_mouseColumnLabel();

	// RVA: -1 Offset: -1 Slot: 32
	public abstract string get_controllerColumnLabel();

	// RVA: -1 Offset: -1 Slot: 33
	public abstract string get_removeControllerButtonLabel();

	// RVA: -1 Offset: -1 Slot: 34
	public abstract string get_calibrateControllerButtonLabel();

	// RVA: -1 Offset: -1 Slot: 35
	public abstract string get_assignControllerButtonLabel();

	// RVA: -1 Offset: -1 Slot: 36
	public abstract string get_inputBehaviorSettingsButtonLabel();

	// RVA: -1 Offset: -1 Slot: 37
	public abstract string get_doneButtonLabel();

	// RVA: -1 Offset: -1 Slot: 38
	public abstract string get_restoreDefaultsButtonLabel();

	// RVA: -1 Offset: -1 Slot: 39
	public abstract string get_controllerSettingsGroupLabel();

	// RVA: -1 Offset: -1 Slot: 40
	public abstract string get_playersGroupLabel();

	// RVA: -1 Offset: -1 Slot: 41
	public abstract string get_assignedControllersGroupLabel();

	// RVA: -1 Offset: -1 Slot: 42
	public abstract string get_settingsGroupLabel();

	// RVA: -1 Offset: -1 Slot: 43
	public abstract string get_mapCategoriesGroupLabel();

	// RVA: -1 Offset: -1 Slot: 44
	public abstract string get_restoreDefaultsWindowMessage();

	// RVA: -1 Offset: -1 Slot: 45
	public abstract string get_calibrateWindow_deadZoneSliderLabel();

	// RVA: -1 Offset: -1 Slot: 46
	public abstract string get_calibrateWindow_zeroSliderLabel();

	// RVA: -1 Offset: -1 Slot: 47
	public abstract string get_calibrateWindow_sensitivitySliderLabel();

	// RVA: -1 Offset: -1 Slot: 48
	public abstract string get_calibrateWindow_invertToggleLabel();

	// RVA: -1 Offset: -1 Slot: 49
	public abstract string get_calibrateWindow_calibrateButtonLabel();

	// RVA: -1 Offset: -1 Slot: 50
	public abstract string GetControllerAssignmentConflictWindowMessage(string joystickName, string otherPlayerName, string currentPlayerName);

	// RVA: -1 Offset: -1 Slot: 51
	public abstract string GetJoystickElementAssignmentPollingWindowMessage(string actionName);

	// RVA: -1 Offset: -1 Slot: 52
	public abstract string GetJoystickElementAssignmentPollingWindowMessage_FullAxisFieldOnly(string actionName);

	// RVA: -1 Offset: -1 Slot: 53
	public abstract string GetKeyboardElementAssignmentPollingWindowMessage(string actionName);

	// RVA: -1 Offset: -1 Slot: 54
	public abstract string GetMouseElementAssignmentPollingWindowMessage(string actionName);

	// RVA: -1 Offset: -1 Slot: 55
	public abstract string GetMouseElementAssignmentPollingWindowMessage_FullAxisFieldOnly(string actionName);

	// RVA: -1 Offset: -1 Slot: 56
	public abstract string GetElementAlreadyInUseBlocked(string elementName);

	// RVA: -1 Offset: -1 Slot: 57
	public abstract string GetElementAlreadyInUseCanReplace(string elementName, bool allowConflicts);

	// RVA: -1 Offset: -1 Slot: 58
	public abstract string GetMouseAssignmentConflictWindowMessage(string otherPlayerName, string thisPlayerName);

	// RVA: -1 Offset: -1 Slot: 59
	public abstract string GetCalibrateAxisStep1WindowMessage(string axisName);

	// RVA: -1 Offset: -1 Slot: 60
	public abstract string GetCalibrateAxisStep2WindowMessage(string axisName);

	// RVA: -1 Offset: -1 Slot: 61
	public abstract string GetPlayerName(int playerId);

	// RVA: -1 Offset: -1 Slot: 62
	public abstract string GetControllerName(Controller controller);

	// RVA: -1 Offset: -1 Slot: 63
	public abstract string GetElementIdentifierName(ActionElementMap actionElementMap);

	// RVA: -1 Offset: -1 Slot: 64
	public abstract string GetElementIdentifierName(Controller controller, int elementIdentifierId, AxisRange axisRange);

	// RVA: -1 Offset: -1 Slot: 65
	public abstract string GetElementIdentifierName(KeyCode keyCode, ModifierKeyFlags modifierKeyFlags);

	// RVA: -1 Offset: -1 Slot: 66
	public abstract string GetActionName(int actionId);

	// RVA: -1 Offset: -1 Slot: 67
	public abstract string GetActionName(int actionId, AxisRange axisRange);

	// RVA: -1 Offset: -1 Slot: 68
	public abstract string GetMapCategoryName(int id);

	// RVA: -1 Offset: -1 Slot: 69
	public abstract string GetActionCategoryName(int id);

	// RVA: -1 Offset: -1 Slot: 70
	public abstract string GetLayoutName(ControllerType controllerType, int id);

	// RVA: -1 Offset: -1 Slot: 71
	public abstract string ModifierKeyFlagsToString(ModifierKeyFlags flags);

	// RVA: 0x3A8F80 Offset: 0x3A8380 VA: 0x1803A8F80
	protected void .ctor()
	{
		// Ghidra: void ListBtnViz___ctor__ICF42(ListBtnViz_o *this, MethodInfo *method)
		// 注意: 这段机器码被 42 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)this);
		return;
	}
}
