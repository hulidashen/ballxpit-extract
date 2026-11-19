// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Toybox.Port.SteamAchievement
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Toybox.Port
public class SteamAchievement : IPlatformAchievement // TypeDefIndex: 1591
{
	// Methods

	// RVA: 0x669A00 Offset: 0x668E00 VA: 0x180669A00 Slot: 5
	public bool GetAchievementUnlocked(string achievementName, bool fallback)
	{
		// Ghidra: bool Toybox_Port_SteamAchievement__GetAchievementUnlocked(Toybox_Port_SteamAchievement_o *this, System_String_o *achievementName, bool fallback, MethodInfo *method)
		bool bVar1;
		bool abStackX_18 [16];

		abStackX_18[0] = fallback;
		bVar1 = SteamManager__get_Initialized();
		if (bVar1) {
			Steamworks_SteamUserStats__GetAchievement(achievementName,abStackX_18);
		}
		return abStackX_18[0];
	}

	// RVA: 0x669A40 Offset: 0x668E40 VA: 0x180669A40 Slot: 4
	public void UnlockAchievement(string achievementName)
	{
		// Ghidra: void Toybox_Port_SteamAchievement__UnlockAchievement(Toybox_Port_SteamAchievement_o *this, System_String_o *achievementName, MethodInfo *method)
		bool bVar1;

		bVar1 = SteamManager__get_Initialized();
		if (bVar1) {
			Steamworks_SteamUserStats__SetAchievement(achievementName);
			Steamworks_SteamUserStats__StoreStats();
			return;
		}
		return;
	}

	// RVA: 0x6699D0 Offset: 0x668DD0 VA: 0x1806699D0 Slot: 6
	public void ClearAchievement(string achievementName)
	{
		// Ghidra: void Toybox_Port_SteamAchievement__ClearAchievement(Toybox_Port_SteamAchievement_o *this, System_String_o *achievementName, MethodInfo *method)
		bool bVar1;

		bVar1 = SteamManager__get_Initialized();
		if (bVar1) {
			Steamworks_SteamUserStats__ClearAchievement(achievementName);
			return;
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
}
