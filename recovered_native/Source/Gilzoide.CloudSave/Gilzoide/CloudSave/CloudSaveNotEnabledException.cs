// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Gilzoide.CloudSave    本文件类型: Gilzoide.CloudSave.CloudSaveNotEnabledException
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Gilzoide.CloudSave
public class CloudSaveNotEnabledException : CloudSaveException // TypeDefIndex: 16078
{
	// Methods

	// RVA: 0x14F5C40 Offset: 0x14F5040 VA: 0x1814F5C40
	public void .ctor(string message)
	{
		// Ghidra: void Gilzoide_CloudSave_CloudSaveException___ctor__ICF2(Gilzoide_CloudSave_CloudSaveException_o *this, System_String_o *message, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		if (DAT_183447208 == '\0') {
			FUN_1802b54c0(&System_Exception_TypeInfo);
			DAT_183447208 = '\x01';
		}
		System_Exception___ctor((System_Exception_o *)this,message);
		return;
	}

	// RVA: 0x14F5BD0 Offset: 0x14F4FD0 VA: 0x1814F5BD0
	public void .ctor(string message, Exception innerException)
	{
		// Ghidra: void Gilzoide_CloudSave_CloudSaveException___ctor__ICF2(Gilzoide_CloudSave_CloudSaveException_o *this, System_String_o *message, System_Exception_o *innerException, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		if (DAT_183447209 == '\0') {
			FUN_1802b54c0(&System_Exception_TypeInfo);
			DAT_183447209 = '\x01';
		}
		System_Exception___ctor((System_Exception_o *)this,message,innerException);
		return;
	}
}
