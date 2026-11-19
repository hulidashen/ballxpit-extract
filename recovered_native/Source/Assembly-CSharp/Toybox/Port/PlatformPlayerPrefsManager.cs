// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Toybox.Port.PlatformPlayerPrefsManager
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Toybox.Port
public static class PlatformPlayerPrefsManager // TypeDefIndex: 1586
{
	// Fields
	private static IPlatformPlayerPrefs s_platformPlayerPrefs; // 0x0

	// Methods

	// RVA: 0x656580 Offset: 0x655980 VA: 0x180656580
	public static void SetPlatformPlayerPrefs(IPlatformPlayerPrefs platformPlayerPrefs)
	{
		// Ghidra: void Toybox_Port_PlatformPlayerPrefsManager__SetPlatformPlayerPrefs(Toybox_Port_IPlatformPlayerPrefs_o *platformPlayerPrefs, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183443047 == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
			DAT_183443047 = '\x01';
		}
		Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs = platformPlayerPrefs;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x6563E0 Offset: 0x6557E0 VA: 0x1806563E0
	public static void Initialize()
	{
		// Ghidra: void Toybox_Port_PlatformPlayerPrefsManager__Initialize(MethodInfo *method)
		Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
		code *pcVar2;

		if (DAT_183443048 == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
			DAT_183443048 = '\x01';
		}
		pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
		if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pTVar1->Initialize() /*virtual slot 4*/;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x656510 Offset: 0x655910 VA: 0x180656510
	public static void SetInt(string key, int value)
	{
		// Ghidra: void Toybox_Port_PlatformPlayerPrefsManager__SetInt(System_String_o *key, int32_t value, MethodInfo *method)
		Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
		code *pcVar2;

		if (DAT_183443049 == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
			DAT_183443049 = '\x01';
		}
		pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
		if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pTVar1->SetInt(key,(ulonglong)(uint)value) /*virtual slot 7*/;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6565E0 Offset: 0x6559E0 VA: 0x1806565E0
	public static void SetString(string key, string value)
	{
		// Ghidra: void Toybox_Port_PlatformPlayerPrefsManager__SetString(System_String_o *key, System_String_o *value, MethodInfo *method)
		Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
		code *pcVar2;

		if (DAT_18344304a == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
			DAT_18344304a = '\x01';
		}
		pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
		if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pTVar1->SetString(key,value) /*virtual slot 8*/;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6564A0 Offset: 0x6558A0 VA: 0x1806564A0
	public static void SetFloat(string key, float value)
	{
		// Ghidra: void Toybox_Port_PlatformPlayerPrefsManager__SetFloat(System_String_o *key, float value, MethodInfo *method)
		Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
		code *pcVar2;

		if (DAT_18344304b == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
			DAT_18344304b = '\x01';
		}
		pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
		if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pTVar1->SetFloat(key,value) /*virtual slot 9*/;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6562A0 Offset: 0x6556A0 VA: 0x1806562A0
	public static int GetInt(string key, int defaultValue)
	{
		// Ghidra: int32_t Toybox_Port_PlatformPlayerPrefsManager__GetInt(System_String_o *key, int32_t defaultValue, MethodInfo *method)
		Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
		code *pcVar2;
		int32_t iVar3;

		if (DAT_18344304c == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
			DAT_18344304c = '\x01';
		}
		pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
		if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			iVar3 = pTVar1->GetInt(key,(ulonglong)(uint)defaultValue) /*virtual slot 10*/;
			return iVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x656310 Offset: 0x655710 VA: 0x180656310
	public static string GetString(string key, string defaultValue = "")
	{
		// Ghidra: System_String_o * Toybox_Port_PlatformPlayerPrefsManager__GetString(System_String_o *key, System_String_o *defaultValue, MethodInfo *method)
		Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
		code *pcVar2;
		System_String_o *pSVar3;

		if (DAT_18344304d == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
			DAT_18344304d = '\x01';
		}
		pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
		if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pSVar3 = (System_String_o *)pTVar1->GetString(key,defaultValue) /*virtual slot 11*/;
			return pSVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x656230 Offset: 0x655630 VA: 0x180656230
	public static float GetFloat(string key, float defaultValue)
	{
		// Ghidra: float Toybox_Port_PlatformPlayerPrefsManager__GetFloat(System_String_o *key, float defaultValue, MethodInfo *method)
		Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
		code *pcVar2;
		float fVar3;

		if (DAT_18344304e == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
			DAT_18344304e = '\x01';
		}
		pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
		if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			fVar3 = (float)pTVar1->GetFloat(key,defaultValue) /*virtual slot 12*/;
			return fVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x656380 Offset: 0x655780 VA: 0x180656380
	public static bool HasKey(string key)
	{
		// Ghidra: bool Toybox_Port_PlatformPlayerPrefsManager__HasKey(System_String_o *key, MethodInfo *method)
		Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
		code *pcVar2;
		undefined uVar3;

		if (DAT_18344304f == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
			DAT_18344304f = '\x01';
		}
		pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
		if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			uVar3 = pTVar1->HasKey(key) /*virtual slot 13*/;
			return (bool)uVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	// RVA: 0x6561D0 Offset: 0x6555D0 VA: 0x1806561D0
	public static void DeleteKey(string key)
	{
		// Ghidra: void Toybox_Port_PlatformPlayerPrefsManager__DeleteKey(System_String_o *key, MethodInfo *method)
		Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
		code *pcVar2;

		if (DAT_183443050 == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
			DAT_183443050 = '\x01';
		}
		pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
		if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pTVar1->DeleteKey(key) /*virtual slot 14*/;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x656440 Offset: 0x655840 VA: 0x180656440
	public static void Save()
	{
		// Ghidra: void Toybox_Port_PlatformPlayerPrefsManager__Save(MethodInfo *method)
		Toybox_Port_IPlatformPlayerPrefs_o *pTVar1;
		code *pcVar2;

		if (DAT_183443051 == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
			DAT_183443051 = '\x01';
		}
		pTVar1 = Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs;
		if (pTVar1 != (Toybox_Port_IPlatformPlayerPrefs_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pTVar1->Save() /*virtual slot 6*/;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}
}
