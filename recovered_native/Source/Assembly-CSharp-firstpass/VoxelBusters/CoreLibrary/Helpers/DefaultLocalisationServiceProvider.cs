// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp-firstpass    本文件类型: VoxelBusters.CoreLibrary.Helpers.DefaultLocalisationServiceProvider
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: VoxelBusters.CoreLibrary.Helpers
public class DefaultLocalisationServiceProvider : ILocalisationServiceProvider // TypeDefIndex: 15157
{
	// Methods

	[RuntimeInitializeOnLoadMethod(1)]
	// RVA: 0x380DA0 Offset: 0x3801A0 VA: 0x180380DA0
	private static void OnLoad()
	{
		// Ghidra: void VoxelBusters_CoreLibrary_Helpers_DefaultLocalisationServiceProvider__OnLoad(MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441ba6 == '\0') {
			FUN_1802b54c0(&VoxelBusters_CoreLibrary_Helpers_DefaultLocalisationServiceProvider_TypeInfo);
			DAT_183441ba6 = '\x01';
		}
		if (DAT_183441c0f == '\0') {
			FUN_1802b54c0(&VoxelBusters_CoreLibrary_ExternalServiceProvider_TypeInfo);
			DAT_183441c0f = '\x01';
		}
		if (VoxelBusters_CoreLibrary_ExternalServiceProvider_TypeInfo->static_fields->s_localisationServiceProvider == (VoxelBusters_CoreLibrary_ILocalisationServiceProvider_o *)0x0) {
			msg = (Il2CppObject *)thunk_FUN_1802f0450(VoxelBusters_CoreLibrary_Helpers_DefaultLocalisationServiceProvider_TypeInfo);
			Mathk__Log__ICF1633(msg);
			VoxelBusters_CoreLibrary_ExternalServiceProvider__set_LocalisationServiceProvider((VoxelBusters_CoreLibrary_ILocalisationServiceProvider_o *)msg);
			return;
		}
		return;
	}

	// RVA: 0x380D90 Offset: 0x380190 VA: 0x180380D90 Slot: 4
	public string GetLocalisedString(string key, string defaultValue)
	{
		// Ghidra: Il2CppObject * UnityEngine_ResourceManagement_ResourceProviders_TextDataProvider__Convert__ICF3(UnityEngine_ResourceManagement_ResourceProviders_TextDataProvider_o *this, System_Type_o *type, System_String_o *text, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (Il2CppObject *)text;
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
