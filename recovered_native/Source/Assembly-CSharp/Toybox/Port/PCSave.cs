// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Toybox.Port.PCSave
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Toybox.Port
public class PCSave : IPlatformSave // TypeDefIndex: 1590
{
	// Methods

	// RVA: 0x652EC0 Offset: 0x6522C0 VA: 0x180652EC0 Slot: 4
	public string PathPrefix()
	{
		// Ghidra: System_String_o * Toybox_Port_PCSave__PathPrefix(Toybox_Port_PCSave_o *this, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_183443059 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			DAT_183443059 = '\x01';
		}
		pSVar1 = UnityEngine_Application__get_persistentDataPath();
		return pSVar1;
	}

	// RVA: 0x652E00 Offset: 0x652200 VA: 0x180652E00 Slot: 10
	public void DeleteFile(string path)
	{
		// Ghidra: void Toybox_Port_PCSave__DeleteFile(Toybox_Port_PCSave_o *this, System_String_o *path, MethodInfo *method)
		bool bVar1;

		bVar1 = System_IO_File__Exists(path);
		if (bVar1) {
			System_IO_File__Delete(path);
			return;
		}
		return;
	}

	// RVA: 0x652E30 Offset: 0x652230 VA: 0x180652E30 Slot: 6
	public bool HaveFilePath(string path)
	{
		// Ghidra: bool Toybox_Port_PCSave__HaveFilePath(Toybox_Port_PCSave_o *this, System_String_o *path, MethodInfo *method)
		bool bVar1;

		bVar1 = System_IO_File__Exists(path);
		return bVar1;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 7
	public bool IsInitialized()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x652E40 Offset: 0x652240 VA: 0x180652E40 Slot: 9
	public byte[] LoadFilePath(string path)
	{
		// Ghidra: System_Byte_array * Toybox_Port_PCSave__LoadFilePath(Toybox_Port_PCSave_o *this, System_String_o *path, MethodInfo *method)
		bool bVar1;
		System_Byte_array *pSVar2;

		bVar1 = System_IO_File__Exists(path);
		if (bVar1) {
			pSVar2 = System_IO_File__ReadAllBytes(path);
		}
		else {
			pSVar2 = (System_Byte_array *)0x0;
		}
		return pSVar2;
	}

	// RVA: 0x652F00 Offset: 0x652300 VA: 0x180652F00 Slot: 5
	public void SaveToStorage(string path, byte[] bytes)
	{
		// Ghidra: void Toybox_Port_PCSave__SaveToStorage(Toybox_Port_PCSave_o *this, System_String_o *path, System_Byte_array *bytes, MethodInfo *method)
		System_IO_File__WriteAllBytes(path,bytes);
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 8
	public void AddFilePath(string path)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 11
	public void Update()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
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
