// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.TashkeelLocation
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
internal class TashkeelLocation // TypeDefIndex: 1797
{
	// Fields
	public char tashkeel; // 0x10
	public int position; // 0x14

	// Methods

	// RVA: 0x6E72A0 Offset: 0x6E66A0 VA: 0x1806E72A0
	public void .ctor(char tashkeel, int position)
	{
		// Ghidra: void I2_Loc_TashkeelLocation___ctor(I2_Loc_TashkeelLocation_o *this, uint16_t tashkeel, int32_t position, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->tashkeel = tashkeel;
		this->position = position;
		return;
	}
}
