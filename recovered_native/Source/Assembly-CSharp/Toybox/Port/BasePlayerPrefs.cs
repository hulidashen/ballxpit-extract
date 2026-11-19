// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Toybox.Port.BasePlayerPrefs
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Toybox.Port
public class BasePlayerPrefs : IPlatformPlayerPrefs // TypeDefIndex: 1588
{
	// Methods

	// RVA: 0x6515F0 Offset: 0x6509F0 VA: 0x1806515F0
	public void .ctor()
	{
		// Ghidra: void Toybox_Port_BasePlayerPrefs___ctor(Toybox_Port_BasePlayerPrefs_o *this, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		if (DAT_18344306d == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344306d = '\x01';
		}
		if (DAT_1834430c3 == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
			DAT_1834430c3 = '\x01';
		}
		Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs = (Toybox_Port_IPlatformPlayerPrefs_o *)this;
		thunk_FUN_180331db0(Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields,this);
		PlayerPrefsMgr__OnBeforeSceneLoadRuntimeMethod();
		return;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 5
	public override bool IsInitialized()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}
}
