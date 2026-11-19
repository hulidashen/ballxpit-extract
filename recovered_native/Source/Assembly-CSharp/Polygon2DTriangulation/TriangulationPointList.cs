// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.TriangulationPointList
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class TriangulationPointList : Point2DList // TypeDefIndex: 1551
{
	// Methods

	// RVA: 0x64EF80 Offset: 0x64E380 VA: 0x18064EF80
	public void .ctor()
	{
		// Ghidra: void Polygon2DTriangulation_TriangulationPointList___ctor(Polygon2DTriangulation_TriangulationPointList_o *this, MethodInfo *method)
		if (DAT_183442f97 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_Point2DList_TypeInfo);
			DAT_183442f97 = '\x01';
		}
		Polygon2DTriangulation_Point2DList___ctor((Polygon2DTriangulation_Point2DList_o *)this);
		return;
	}
}
