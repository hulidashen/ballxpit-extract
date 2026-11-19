// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.SimpleJSON.JSON
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc.SimpleJSON
public static class JSON // TypeDefIndex: 1815
{
	// Methods

	// RVA: 0x6DA780 Offset: 0x6D9B80 VA: 0x1806DA780
	public static JSONNode Parse(string aJSON)
	{
		// Ghidra: I2_Loc_SimpleJSON_JSONNode_o * I2_Loc_SimpleJSON_JSON__Parse(System_String_o *aJSON, MethodInfo *method)
		I2_Loc_SimpleJSON_JSONNode_o *pIVar1;

		pIVar1 = I2_Loc_SimpleJSON_JSONNode__Parse(aJSON);
		return pIVar1;
	}
}
