// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.PointOnEdgeException
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class PointOnEdgeException : NotImplementedException // TypeDefIndex: 1529
{
	// Fields
	public readonly TriangulationPoint A; // 0x90
	public readonly TriangulationPoint B; // 0x98
	public readonly TriangulationPoint C; // 0xA0

	// Methods

	// RVA: 0x6444A0 Offset: 0x6438A0 VA: 0x1806444A0
	public void .ctor(string message, TriangulationPoint a, TriangulationPoint b, TriangulationPoint c)
	{
		// Ghidra: void Polygon2DTriangulation_PointOnEdgeException___ctor(Polygon2DTriangulation_PointOnEdgeException_o *this, System_String_o *message, Polygon2DTriangulation_TriangulationPoint_o *a, Polygon2DTriangulation_TriangulationPoint_o *b, Polygon2DTriangulation_TriangulationPoint_o *c, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		System_NotImplementedException___ctor((System_NotImplementedException_o *)this,message);
		this->A = a;
		thunk_FUN_180331db0(&this->A,a);
		this->B = b;
		thunk_FUN_180331db0(&this->B,b);
		this->C = c;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->C >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}
}
