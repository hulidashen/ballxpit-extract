// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp-firstpass    本文件类型: VoxelBusters.CoreLibrary.Helpers.DefaultJsonServiceProvider
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: VoxelBusters.CoreLibrary.Helpers
public class DefaultJsonServiceProvider : IJsonServiceProvider // TypeDefIndex: 15156
{
	// Methods

	[RuntimeInitializeOnLoadMethod(1)]
	// RVA: 0x380CF0 Offset: 0x3800F0 VA: 0x180380CF0
	private static void OnLoad()
	{
		// Ghidra: void VoxelBusters_CoreLibrary_Helpers_DefaultJsonServiceProvider__OnLoad(MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441ba5 == '\0') {
			FUN_1802b54c0(&VoxelBusters_CoreLibrary_Helpers_DefaultJsonServiceProvider_TypeInfo);
			DAT_183441ba5 = '\x01';
		}
		if (DAT_183441c0e == '\0') {
			FUN_1802b54c0(&VoxelBusters_CoreLibrary_ExternalServiceProvider_TypeInfo);
			DAT_183441c0e = '\x01';
		}
		if (VoxelBusters_CoreLibrary_ExternalServiceProvider_TypeInfo->static_fields->s_jsonServiceProvider == (VoxelBusters_CoreLibrary_IJsonServiceProvider_o *)0x0) {
			msg = (Il2CppObject *)thunk_FUN_1802f0450(VoxelBusters_CoreLibrary_Helpers_DefaultJsonServiceProvider_TypeInfo);
			Mathk__Log__ICF1633(msg);
			VoxelBusters_CoreLibrary_ExternalServiceProvider__set_JsonServiceProvider((VoxelBusters_CoreLibrary_IJsonServiceProvider_o *)msg);
			return;
		}
		return;
	}

	// RVA: 0x380D80 Offset: 0x380180 VA: 0x180380D80 Slot: 4
	public string ToJson(object obj)
	{
		// Ghidra: System_String_o * VoxelBusters_CoreLibrary_Helpers_DefaultJsonServiceProvider__ToJson(VoxelBusters_CoreLibrary_Helpers_DefaultJsonServiceProvider_o *this, Il2CppObject *obj, MethodInfo *method)
		System_String_o *pSVar1;

		pSVar1 = VoxelBusters_CoreLibrary_Parser_JsonUtility__ToJson(obj);
		return pSVar1;
	}

	// RVA: 0x380CE0 Offset: 0x3800E0 VA: 0x180380CE0 Slot: 5
	public object FromJson(string jsonString)
	{
		// Ghidra: Il2CppObject * VoxelBusters_CoreLibrary_Helpers_DefaultJsonServiceProvider__FromJson(VoxelBusters_CoreLibrary_Helpers_DefaultJsonServiceProvider_o *this, System_String_o *jsonString, MethodInfo *method)
		Il2CppObject *pIVar1;

		pIVar1 = VoxelBusters_CoreLibrary_Parser_JsonUtility__FromJson(jsonString);
		return pIVar1;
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
