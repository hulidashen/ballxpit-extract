// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: EnemyPlacement
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public struct EnemyPlacement // TypeDefIndex: 340
{
	// Fields
	public GridPieceType Type; // 0x0
	public int X; // 0x4
	public bool FlipX; // 0x8
	public bool FlipY; // 0x9
	public int StackSize; // 0xC

	// Methods

	// RVA: 0x73A4F0 Offset: 0x7398F0 VA: 0x18073A4F0
	public void .ctor(GridPieceType t, int x, bool flipX = False, bool flipY = False)
	{
		// Ghidra: void EnemyPlacement___ctor(EnemyPlacement_o *this, int32_t t, int32_t x, bool flipX, bool flipY, MethodInfo *method)
		this->FlipY = flipY;
		this->Type = t;
		this->X = x;
		this->FlipX = flipX;
		this->StackSize = 0;
		return;
	}
}
