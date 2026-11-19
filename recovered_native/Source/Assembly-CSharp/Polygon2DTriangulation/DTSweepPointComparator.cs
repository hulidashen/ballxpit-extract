// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.DTSweepPointComparator
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class DTSweepPointComparator : IComparer<TriangulationPoint> // TypeDefIndex: 1528
{
	// Methods

	// RVA: 0x63C5C0 Offset: 0x63B9C0 VA: 0x18063C5C0 Slot: 4
	public int Compare(TriangulationPoint p1, TriangulationPoint p2)
	{
		// Ghidra: int32_t Polygon2DTriangulation_DTSweepPointComparator__Compare(Polygon2DTriangulation_DTSweepPointComparator_o *this, Polygon2DTriangulation_TriangulationPoint_o *p1, Polygon2DTriangulation_TriangulationPoint_o *p2, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		double dVar3;
		double dVar4;

		if ((p1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) || (dVar3 = (double)p1->get_Y() /*virtual slot 7*/,p2 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			iVar2 = (*pcVar1)();
			return iVar2;
		}
		dVar4 = (double)p2->get_Y() /*virtual slot 7*/;
		if (dVar3 < dVar4) {
			return -1;
		}
		dVar3 = (double)p1->get_Y() /*virtual slot 7*/;
		dVar4 = (double)p2->get_Y() /*virtual slot 7*/;
		if (dVar3 <= dVar4) {
			dVar3 = (double)p1->get_X() /*virtual slot 5*/;
			dVar4 = (double)p2->get_X() /*virtual slot 5*/;
			if (dVar3 < dVar4) {
				return -1;
			}
			dVar3 = (double)p1->get_X() /*virtual slot 5*/;
			dVar4 = (double)p2->get_X() /*virtual slot 5*/;
			if (dVar3 <= dVar4) {
				return 0;
			}
		}
		return 1;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
