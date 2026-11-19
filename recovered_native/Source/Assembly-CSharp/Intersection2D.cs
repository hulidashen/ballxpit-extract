// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Intersection2D
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public struct Intersection2D // TypeDefIndex: 1259
{
	// Fields
	public double x; // 0x0
	public double y; // 0x8
	public bool state; // 0x10

	// Methods

	// RVA: 0x5C06D0 Offset: 0x5BFAD0 VA: 0x1805C06D0
	public void .ctor(bool astate, double ax, double ay)
	{
		// Ghidra: void Intersection2D___ctor(Intersection2D_o *this, bool astate, double ax, double ay, MethodInfo *method)
		this->x = ax;
		this->y = ay;
		this->state = astate;
		return;
	}
}
