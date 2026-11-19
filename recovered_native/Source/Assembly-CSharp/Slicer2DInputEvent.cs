// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2DInputEvent（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class Slicer2DInputEvent // TypeDefIndex: 1219
{
	// Fields
	public Slicer2DInputEvent.EventType eventType; // 0x10
	public Vector2 position; // 0x14
	public float time; // 0x1C

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
public enum Slicer2DInputEvent.EventType // TypeDefIndex: 1218
{
	// Fields
	public int value__; // 0x0
	public const Slicer2DInputEvent.EventType None = 0;
	public const Slicer2DInputEvent.EventType Press = 1;
	public const Slicer2DInputEvent.EventType Release = 2;
	public const Slicer2DInputEvent.EventType Move = 3;
	public const Slicer2DInputEvent.EventType SetPosition = 4;
}
