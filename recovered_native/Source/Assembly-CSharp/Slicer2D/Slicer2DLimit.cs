// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DLimit
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class Slicer2DLimit // TypeDefIndex: 1680
{
	// Fields
	public bool enabled; // 0x10
	public int counter; // 0x14
	public int maxSlices; // 0x18

	// Methods

	// RVA: 0x697BB0 Offset: 0x696FB0 VA: 0x180697BB0
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slicer2DLimit___ctor(Slicer2D_Slicer2DLimit_o *this, MethodInfo *method)
		this->maxSlices = 10;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
