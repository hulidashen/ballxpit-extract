// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Microsoft.Xbox.HR
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Microsoft.Xbox
internal class HR // TypeDefIndex: 1863
{
	// Fields
	internal const int E_GS_USER_CANCELED = -2138898428;

	// Methods

	// RVA: 0x6ED8A0 Offset: 0x6ECCA0 VA: 0x1806ED8A0
	internal static bool SUCCEEDED(int hr)
	{
		// Ghidra: bool Microsoft_Xbox_HR__SUCCEEDED__ICF3(int32_t hr, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (bool)((byte)((uint)hr >> 0x1f) ^ 1);
	}

	// RVA: 0x6ED890 Offset: 0x6ECC90 VA: 0x1806ED890
	internal static bool FAILED(int hr)
	{
		// Ghidra: bool Microsoft_Xbox_HR__FAILED__ICF2(int32_t hr, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return SUB41((uint)hr >> 0x1f,0);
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
