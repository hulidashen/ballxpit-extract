// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.ArabicMapping
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
internal class ArabicMapping // TypeDefIndex: 1795
{
	// Fields
	public int from; // 0x10
	public int to; // 0x14

	// Methods

	// RVA: 0x623D90 Offset: 0x623190 VA: 0x180623D90
	public void .ctor(int from, int to)
	{
		// Ghidra: void I2_Loc_ArabicMapping___ctor__ICF8(I2_Loc_ArabicMapping_o *this, int32_t from, int32_t to, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->from = from;
		this->to = to;
		return;
	}
}
