// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slice2DType
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public enum Slice2DType // TypeDefIndex: 1208
{
	// Fields
	public int value__; // 0x0
	public const Slice2DType Undefined = 0;
	public const Slice2DType Linear = 1;
	public const Slice2DType LinearCut = 2;
	public const Slice2DType Complex = 3;
	public const Slice2DType ComplexCut = 4;
	public const Slice2DType ComplexTracked = 5;
	public const Slice2DType Point = 6;
	public const Slice2DType Polygon = 7;
	public const Slice2DType Explode = 8;
	public const Slice2DType ExplodeByPoint = 9;
	public const Slice2DType ExplodeInPoint = 10;
}
