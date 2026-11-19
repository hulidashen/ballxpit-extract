// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Toybox.Port.IPlatformPlayerPrefs
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Toybox.Port
public abstract class IPlatformPlayerPrefs // TypeDefIndex: 1604
{
	// Methods

	// RVA: 0x651C50 Offset: 0x651050 VA: 0x180651C50 Slot: 4
	public virtual void Initialize()
	{
		// Ghidra: void Toybox_Port_IPlatformPlayerPrefs__Initialize(Toybox_Port_IPlatformPlayerPrefs_o *this, MethodInfo *method)
		if (DAT_18344306d == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344306d = '\x01';
		}
		if (DAT_1834430c3 == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
			DAT_1834430c3 = '\x01';
		}
		Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs = this;
		thunk_FUN_180331db0(Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields,this);
		PlayerPrefsMgr__OnBeforeSceneLoadRuntimeMethod();
		return;
	}

	// RVA: -1 Offset: -1 Slot: 5
	public abstract bool IsInitialized();

	// RVA: 0x381240 Offset: 0x380640 VA: 0x180381240 Slot: 6
	public virtual void Save()
	{
		// Ghidra: void Toybox_Port_IPlatformPlayerPrefs__Save__ICF2(Toybox_Port_IPlatformPlayerPrefs_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_PlayerPrefs__Save();
		return;
	}

	// RVA: 0x381260 Offset: 0x380660 VA: 0x180381260 Slot: 7
	public virtual void SetInt(string key, int value)
	{
		// Ghidra: void Toybox_Port_IPlatformPlayerPrefs__SetInt__ICF2(Toybox_Port_IPlatformPlayerPrefs_o *this, System_String_o *key, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_PlayerPrefs__SetInt(key,value);
		return;
	}

	// RVA: 0x381380 Offset: 0x380780 VA: 0x180381380 Slot: 8
	public virtual void SetString(string key, string value)
	{
		// Ghidra: void Toybox_Port_IPlatformPlayerPrefs__SetString__ICF2(Toybox_Port_IPlatformPlayerPrefs_o *this, System_String_o *key, System_String_o *value, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_PlayerPrefs__SetString(key,value);
		return;
	}

	// RVA: 0x381250 Offset: 0x380650 VA: 0x180381250 Slot: 9
	public virtual void SetFloat(string key, float value)
	{
		// Ghidra: void Toybox_Port_IPlatformPlayerPrefs__SetFloat__ICF2(Toybox_Port_IPlatformPlayerPrefs_o *this, System_String_o *key, float value, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_PlayerPrefs__SetFloat(key,value);
		return;
	}

	// RVA: 0x380E40 Offset: 0x380240 VA: 0x180380E40 Slot: 10
	public virtual int GetInt(string key, int defaultValue)
	{
		// Ghidra: int32_t Toybox_Port_IPlatformPlayerPrefs__GetInt__ICF2(Toybox_Port_IPlatformPlayerPrefs_o *this, System_String_o *key, int32_t defaultValue, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int32_t iVar1;

		iVar1 = UnityEngine_PlayerPrefs__GetInt(key,defaultValue);
		return iVar1;
	}

	// RVA: 0x381180 Offset: 0x380580 VA: 0x180381180 Slot: 11
	public virtual string GetString(string key, string defaultValue)
	{
		// Ghidra: System_String_o * Toybox_Port_IPlatformPlayerPrefs__GetString__ICF2(Toybox_Port_IPlatformPlayerPrefs_o *this, System_String_o *key, System_String_o *defaultValue, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_String_o *pSVar1;

		pSVar1 = UnityEngine_PlayerPrefs__GetString(key,defaultValue);
		return pSVar1;
	}

	// RVA: 0x380E30 Offset: 0x380230 VA: 0x180380E30 Slot: 12
	public virtual float GetFloat(string key, float defaultValue)
	{
		// Ghidra: float Toybox_Port_IPlatformPlayerPrefs__GetFloat__ICF2(Toybox_Port_IPlatformPlayerPrefs_o *this, System_String_o *key, float defaultValue, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		float fVar1;

		fVar1 = UnityEngine_PlayerPrefs__GetFloat(key,defaultValue);
		return fVar1;
	}

	// RVA: 0x651C40 Offset: 0x651040 VA: 0x180651C40 Slot: 13
	public virtual bool HasKey(string key)
	{
		// Ghidra: bool Toybox_Port_IPlatformPlayerPrefs__HasKey(Toybox_Port_IPlatformPlayerPrefs_o *this, System_String_o *key, MethodInfo *method)
		bool bVar1;

		bVar1 = UnityEngine_PlayerPrefs__HasKey(key);
		return bVar1;
	}

	// RVA: 0x381230 Offset: 0x380630 VA: 0x180381230 Slot: 14
	public virtual void DeleteKey(string key)
	{
		// Ghidra: void Toybox_Port_IPlatformPlayerPrefs__DeleteKey__ICF2(Toybox_Port_IPlatformPlayerPrefs_o *this, System_String_o *key, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_PlayerPrefs__DeleteKey(key);
		return;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	protected void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
