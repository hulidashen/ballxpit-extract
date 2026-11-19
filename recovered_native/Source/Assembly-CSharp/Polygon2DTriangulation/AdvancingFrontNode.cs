// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.AdvancingFrontNode
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class AdvancingFrontNode // TypeDefIndex: 1523
{
	// Fields
	public AdvancingFrontNode Next; // 0x10
	public AdvancingFrontNode Prev; // 0x18
	public double Value; // 0x20
	public TriangulationPoint Point; // 0x28
	public DelaunayTriangle Triangle; // 0x30

	// Properties
	public bool HasNext { get; }
	public bool HasPrev { get; }

	// Methods

	// RVA: 0x6360C0 Offset: 0x6354C0 VA: 0x1806360C0
	public void .ctor(TriangulationPoint point)
	{
		// Ghidra: void Polygon2DTriangulation_AdvancingFrontNode___ctor(Polygon2DTriangulation_AdvancingFrontNode_o *this, Polygon2DTriangulation_TriangulationPoint_o *point, MethodInfo *method)
		code *pcVar1;
		double dVar2;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->Point = point;
		thunk_FUN_180331db0(&this->Point,point);
		if (point != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
			dVar2 = (double)point->get_X() /*virtual slot 5*/;
			this->Value = dVar2;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x636120 Offset: 0x635520 VA: 0x180636120
	public bool get_HasNext()
	{
		// Ghidra: bool System_Runtime_Remoting_Identity__get_IsConnected__ICF5(System_Runtime_Remoting_Identity_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_objectUri != (System_String_o *)0x0;
	}

	// RVA: 0x636130 Offset: 0x635530 VA: 0x180636130
	public bool get_HasPrev()
	{
		// Ghidra: bool System_Net_IPAddress__get_IsIPv6__ICF6(System_Net_IPAddress_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_numbers != (System_UInt16_array *)0x0;
	}
}
