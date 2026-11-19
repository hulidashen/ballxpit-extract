// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FG_GameObjectGUIDs
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class FG_GameObjectGUIDs : MonoBehaviour // TypeDefIndex: 1198
{
	// Fields
	public static bool _dirty; // 0x0
	[HideInInspector]
	public string[] guids; // 0x20
	[HideInInspector]
	public Object[] objects; // 0x28

	// Methods

	// RVA: 0x5A0F40 Offset: 0x5A0340 VA: 0x1805A0F40
	private void .ctor()
	{
		// Ghidra: void FG_GameObjectGUIDs___ctor(FG_GameObjectGUIDs_o *this, MethodInfo *method)
		System_String_array *pSVar1;
		UnityEngine_Object_array *pUVar2;

		if (DAT_183442965 == '\0') {
			FUN_1802b54c0(&FG_GameObjectGUIDs_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object___TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			DAT_183442965 = '\x01';
		}
		pSVar1 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0);
		this->guids = pSVar1;
		thunk_FUN_180331db0(&this->guids,pSVar1);
		pUVar2 = (UnityEngine_Object_array *)FUN_1802b4870(UnityEngine_Object___TypeInfo,0);
		this->objects = pUVar2;
		thunk_FUN_180331db0(&this->objects);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		if (*(int *)&(FG_GameObjectGUIDs_TypeInfo->_2).field_0x1c == 0) {
			il2cpp_runtime_class_init();
			FG_GameObjectGUIDs_TypeInfo->static_fields->_dirty = true;
			return;
		}
		FG_GameObjectGUIDs_TypeInfo->static_fields->_dirty = true;
		return;
	}

	// RVA: 0x5A0E10 Offset: 0x5A0210 VA: 0x1805A0E10
	private void Awake()
	{
		// Ghidra: void FG_GameObjectGUIDs__Awake(FG_GameObjectGUIDs_o *this, MethodInfo *method)
		if (DAT_183442966 == '\0') {
			FUN_1802b54c0(&FG_GameObjectGUIDs_TypeInfo);
			DAT_183442966 = '\x01';
		}
		FG_GameObjectGUIDs_TypeInfo->static_fields->_dirty = true;
		return;
	}

	// RVA: 0x5A0EB0 Offset: 0x5A02B0 VA: 0x1805A0EB0
	private void OnDisable()
	{
		// Ghidra: void FG_GameObjectGUIDs__OnDisable(FG_GameObjectGUIDs_o *this, MethodInfo *method)
		if (DAT_183442967 == '\0') {
			FUN_1802b54c0(&FG_GameObjectGUIDs_TypeInfo);
			DAT_183442967 = '\x01';
		}
		FG_GameObjectGUIDs_TypeInfo->static_fields->_dirty = true;
		return;
	}

	// RVA: 0x5A0E60 Offset: 0x5A0260 VA: 0x1805A0E60
	private void OnDestroy()
	{
		// Ghidra: void FG_GameObjectGUIDs__OnDestroy(FG_GameObjectGUIDs_o *this, MethodInfo *method)
		if (DAT_183442968 == '\0') {
			FUN_1802b54c0(&FG_GameObjectGUIDs_TypeInfo);
			DAT_183442968 = '\x01';
		}
		FG_GameObjectGUIDs_TypeInfo->static_fields->_dirty = true;
		return;
	}

	// RVA: 0x5A0F00 Offset: 0x5A0300 VA: 0x1805A0F00
	private static void .cctor()
	{
		// Ghidra: void FG_GameObjectGUIDs___cctor(MethodInfo *method)
		if (DAT_183442969 == '\0') {
			FUN_1802b54c0(&FG_GameObjectGUIDs_TypeInfo);
			DAT_183442969 = '\x01';
		}
		FG_GameObjectGUIDs_TypeInfo->static_fields->_dirty = true;
		return;
	}
}
