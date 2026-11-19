// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.PolygonPoint
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class PolygonPoint : TriangulationPoint // TypeDefIndex: 1539
{
	// Fields
	[CompilerGenerated]
	private PolygonPoint <Next>k__BackingField; // 0x30
	[CompilerGenerated]
	private PolygonPoint <Previous>k__BackingField; // 0x38

	// Properties
	public PolygonPoint Next { get; set; }
	public PolygonPoint Previous { get; set; }

	// Methods

	// RVA: 0x647990 Offset: 0x646D90 VA: 0x180647990
	public void .ctor(double x, double y)
	{
		// Ghidra: void Polygon2DTriangulation_PolygonPoint___ctor(Polygon2DTriangulation_PolygonPoint_o *this, double x, double y, MethodInfo *method)
		if (DAT_183442f7e == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f7e = '\x01';
		}
		Polygon2DTriangulation_TriangulationPoint___ctor((Polygon2DTriangulation_TriangulationPoint_o *)this,x,y);
		return;
	}

	[CompilerGenerated]
	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0
	public PolygonPoint get_Next()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	[CompilerGenerated]
	// RVA: 0x5E0930 Offset: 0x5DFD30 VA: 0x1805E0930
	public void set_Next(PolygonPoint value)
	{
		// Ghidra: void CielaSpike_Task__set_Exception__ICF77(CielaSpike_Task_o *this, System_Exception_o *value, MethodInfo *method)
		// 注意: 这段机器码被 78 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_Exception_k__BackingField = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_Exception_k__BackingField >> 0xc);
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

	[CompilerGenerated]
	// RVA: 0x5C9CA0 Offset: 0x5C90A0 VA: 0x1805C9CA0
	public PolygonPoint get_Previous()
	{
		// Ghidra: UnityEngine_ParticleSystem_ShapeModule_o PartSys__GetShape__ICF177(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 188 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_ShapeModule_o)(UnityEngine_ParticleSystem_ShapeModule_Fields)this->_shape.m_ParticleSystem;
	}

	[CompilerGenerated]
	// RVA: 0x61DAA0 Offset: 0x61CEA0 VA: 0x18061DAA0
	public void set_Previous(PolygonPoint value)
	{
		// Ghidra: void MS_Internal_Xml_XPath_Axis__set_Urn__ICF67(MS_Internal_Xml_XPath_Axis_o *this, System_String_o *value, MethodInfo *method)
		// 注意: 这段机器码被 67 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_urn = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_urn >> 0xc);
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

	// RVA: 0x4C9B20 Offset: 0x4C8F20 VA: 0x1804C9B20
	public static Point2D ToBasePoint(PolygonPoint p)
	{
		// Ghidra: System_String_o * SR__GetString__ICF90(System_String_o *name, MethodInfo *method)
		// 注意: 这段机器码被 593 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return name;
	}

	// RVA: 0x4C9B20 Offset: 0x4C8F20 VA: 0x1804C9B20
	public static TriangulationPoint ToTriangulationPoint(PolygonPoint p)
	{
		// Ghidra: System_String_o * SR__GetString__ICF90(System_String_o *name, MethodInfo *method)
		// 注意: 这段机器码被 593 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return name;
	}
}
