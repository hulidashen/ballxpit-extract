// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.InputManager
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired
[AddComponentMenu("Rewired/Input Manager")]
[EditorBrowsable(1)]
public sealed class InputManager : InputManager_Base // TypeDefIndex: 1309
{
	// Fields
	private bool ignoreRecompile; // 0x58

	// Methods

	// RVA: 0x5C0580 Offset: 0x5BF980 VA: 0x1805C0580 Slot: 4
	protected override void OnInitialized()
	{
		// Ghidra: void Rewired_InputManager__OnInitialized__ICF2(Rewired_InputManager_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;

		if (DAT_183442b99 == '\0') {
			FUN_1802b54c0(&Method_Rewired_InputManager_OnSceneLoaded__);
			FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
			DAT_183442b99 = '\x01';
		}
		Rewired_InputManager__UnsubscribeEvents(this);
		value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
		UnityEngine_Events_UnityAction<Scene,_Int32Enum>___ctor();
		UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(value);
		return;
	}

	// RVA: 0x5C0570 Offset: 0x5BF970 VA: 0x1805C0570 Slot: 5
	protected override void OnDeinitialized()
	{
		// Ghidra: void Rewired_InputManager__OnDeinitialized(Rewired_InputManager_o *this, MethodInfo *method)
		Rewired_InputManager__UnsubscribeEvents(this);
		return;
	}

	// RVA: 0x5C04D0 Offset: 0x5BF8D0 VA: 0x1805C04D0 Slot: 6
	protected override void DetectPlatform()
	{
		// Ghidra: void Rewired_InputManager__DetectPlatform(Rewired_InputManager_o *this, MethodInfo *method)
		this->super.scriptingBackend = 0;
		this->super.scriptingAPILevel = 0;
		this->super.editorPlatform = 0;
		this->super.platform = 0;
		this->super.webplayerPlatform = 0;
		this->super.isEditor = false;
		UnityEngine_SystemInfo__get_deviceName();
		UnityEngine_SystemInfo__get_deviceModel();
		this->super.platform = 1;
		this->super.scriptingBackend = 2;
		this->super.scriptingAPILevel = 3;
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 7
	protected override void CheckRecompile()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5C0520 Offset: 0x5BF920 VA: 0x1805C0520 Slot: 8
	protected override IExternalTools GetExternalTools()
	{
		// Ghidra: Rewired_Utils_Interfaces_IExternalTools_o * Rewired_InputManager__GetExternalTools(Rewired_InputManager_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442b97 == '\0') {
			FUN_1802b54c0(&Rewired_Utils_ExternalTools_TypeInfo);
			DAT_183442b97 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Utils_ExternalTools_TypeInfo);
		Mathk__Log__ICF1633(msg);
		return (Rewired_Utils_Interfaces_IExternalTools_o *)msg;
	}

	// RVA: 0x5C0420 Offset: 0x5BF820 VA: 0x1805C0420
	private bool CheckDeviceName(string searchPattern, string deviceName, string deviceModel)
	{
		// Ghidra: bool Rewired_InputManager__CheckDeviceName(Rewired_InputManager_o *this, System_String_o *searchPattern, System_String_o *deviceName, System_String_o *deviceModel, MethodInfo *method)
		bool bVar1;

		if (DAT_183442b98 == '\0') {
			FUN_1802b54c0(&System_Text_RegularExpressions_Regex_TypeInfo);
			DAT_183442b98 = '\x01';
		}
		bVar1 = System_Text_RegularExpressions_Regex__IsMatch(deviceName,searchPattern,1);
		if (bVar1) {
			return true;
		}
		bVar1 = System_Text_RegularExpressions_Regex__IsMatch(deviceModel,searchPattern,1);
		return bVar1;
	}

	// RVA: 0x5C0580 Offset: 0x5BF980 VA: 0x1805C0580
	private void SubscribeEvents()
	{
		// Ghidra: void Rewired_InputManager__OnInitialized__ICF2(Rewired_InputManager_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;

		if (DAT_183442b99 == '\0') {
			FUN_1802b54c0(&Method_Rewired_InputManager_OnSceneLoaded__);
			FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
			DAT_183442b99 = '\x01';
		}
		Rewired_InputManager__UnsubscribeEvents(this);
		value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
		UnityEngine_Events_UnityAction<Scene,_Int32Enum>___ctor();
		UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(value);
		return;
	}

	// RVA: 0x5C0630 Offset: 0x5BFA30 VA: 0x1805C0630
	private void UnsubscribeEvents()
	{
		// Ghidra: void Rewired_InputManager__UnsubscribeEvents(Rewired_InputManager_o *this, MethodInfo *method)
		UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;

		if (DAT_183442b9a == '\0') {
			FUN_1802b54c0(&Method_Rewired_InputManager_OnSceneLoaded__);
			FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
			DAT_183442b9a = '\x01';
		}
		value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<Scene,_LoadSceneMode>_TypeInfo);
		UnityEngine_Events_UnityAction<Scene,_Int32Enum>___ctor();
		UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(value);
		return;
	}

	// RVA: 0x5C0620 Offset: 0x5BFA20 VA: 0x1805C0620
	private void OnSceneLoaded(Scene scene, LoadSceneMode mode)
	{
		// Ghidra: void Rewired_InputManager__OnSceneLoaded(Rewired_InputManager_o *this, UnityEngine_SceneManagement_Scene_o scene, int32_t mode, MethodInfo *method)
		Rewired_InputManager_Base__OnSceneLoaded((Rewired_InputManager_Base_o *)this);
		return;
	}

	// RVA: 0x5C06C0 Offset: 0x5BFAC0 VA: 0x1805C06C0
	public void .ctor()
	{
		// Ghidra: void Rewired_InputManager___ctor(Rewired_InputManager_o *this, MethodInfo *method)
		Rewired_InputManager_Base___ctor((Rewired_InputManager_Base_o *)this);
		return;
	}
}
