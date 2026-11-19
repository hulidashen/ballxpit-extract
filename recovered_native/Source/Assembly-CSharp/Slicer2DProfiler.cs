// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2DProfiler
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class Slicer2DProfiler // TypeDefIndex: 1224
{
	// Fields
	private static int counter_AdvancedTriangulation; // 0x0
	private static int counter_LegacyTriangulation; // 0x4
	private static int counter_BatchingApplied; // 0x8
	private static int counter_ObjectsCreated; // 0xC
	private static int counter_SlicesCreatedWithPerformance; // 0x10
	private static int counter_SlicesCreatedWithQuality; // 0x14

	// Methods

	// RVA: 0x5B3F60 Offset: 0x5B3360 VA: 0x1805B3F60
	public static void IncAdvancedTriangulation()
	{
		// Ghidra: void Slicer2DProfiler__IncAdvancedTriangulation(MethodInfo *method)
		if (DAT_1834429ab == '\0') {
			FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
			DAT_1834429ab = '\x01';
		}
		Slicer2DProfiler_TypeInfo->static_fields->counter_AdvancedTriangulation = Slicer2DProfiler_TypeInfo->static_fields->counter_AdvancedTriangulation + 1;
		return;
	}

	// RVA: 0x5B3FE0 Offset: 0x5B33E0 VA: 0x1805B3FE0
	public static void IncLegacyTriangulation()
	{
		// Ghidra: void Slicer2DProfiler__IncLegacyTriangulation(MethodInfo *method)
		if (DAT_1834429ac == '\0') {
			FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
			DAT_1834429ac = '\x01';
		}
		Slicer2DProfiler_TypeInfo->static_fields->counter_LegacyTriangulation = Slicer2DProfiler_TypeInfo->static_fields->counter_LegacyTriangulation + 1;
		return;
	}

	// RVA: 0x5B3FA0 Offset: 0x5B33A0 VA: 0x1805B3FA0
	public static void IncBatchingApplied()
	{
		// Ghidra: void Slicer2DProfiler__IncBatchingApplied(MethodInfo *method)
		if (DAT_1834429ad == '\0') {
			FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
			DAT_1834429ad = '\x01';
		}
		Slicer2DProfiler_TypeInfo->static_fields->counter_BatchingApplied = Slicer2DProfiler_TypeInfo->static_fields->counter_BatchingApplied + 1;
		return;
	}

	// RVA: 0x5B4020 Offset: 0x5B3420 VA: 0x1805B4020
	public static void IncObjectsCreated()
	{
		// Ghidra: void Slicer2DProfiler__IncObjectsCreated(MethodInfo *method)
		if (DAT_1834429ae == '\0') {
			FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
			DAT_1834429ae = '\x01';
		}
		Slicer2DProfiler_TypeInfo->static_fields->counter_ObjectsCreated = Slicer2DProfiler_TypeInfo->static_fields->counter_ObjectsCreated + 1;
		return;
	}

	// RVA: 0x5B4060 Offset: 0x5B3460 VA: 0x1805B4060
	public static void IncSlicesCreatedWithPerformance()
	{
		// Ghidra: void Slicer2DProfiler__IncSlicesCreatedWithPerformance(MethodInfo *method)
		if (DAT_1834429af == '\0') {
			FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
			DAT_1834429af = '\x01';
		}
		Slicer2DProfiler_TypeInfo->static_fields->counter_SlicesCreatedWithPerformance = Slicer2DProfiler_TypeInfo->static_fields->counter_SlicesCreatedWithPerformance + 1;
		return;
	}

	// RVA: 0x5B40A0 Offset: 0x5B34A0 VA: 0x1805B40A0
	public static void IncSlicesCreatedWithQuality()
	{
		// Ghidra: void Slicer2DProfiler__IncSlicesCreatedWithQuality(MethodInfo *method)
		if (DAT_1834429b0 == '\0') {
			FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
			DAT_1834429b0 = '\x01';
		}
		Slicer2DProfiler_TypeInfo->static_fields->counter_SlicesCreatedWithQuality = Slicer2DProfiler_TypeInfo->static_fields->counter_SlicesCreatedWithQuality + 1;
		return;
	}

	// RVA: 0x5B3DE0 Offset: 0x5B31E0 VA: 0x1805B3DE0
	public static int GetAdvancedTriangulation()
	{
		// Ghidra: int32_t Slicer2DProfiler__GetAdvancedTriangulation(MethodInfo *method)
		if (DAT_1834429b1 == '\0') {
			FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
			DAT_1834429b1 = '\x01';
		}
		return Slicer2DProfiler_TypeInfo->static_fields->counter_AdvancedTriangulation;
	}

	// RVA: 0x5B3E60 Offset: 0x5B3260 VA: 0x1805B3E60
	public static int GetLegacyTriangulation()
	{
		// Ghidra: int32_t Slicer2DProfiler__GetLegacyTriangulation(MethodInfo *method)
		if (DAT_1834429b2 == '\0') {
			FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
			DAT_1834429b2 = '\x01';
		}
		return Slicer2DProfiler_TypeInfo->static_fields->counter_LegacyTriangulation;
	}

	// RVA: 0x5B3E20 Offset: 0x5B3220 VA: 0x1805B3E20
	public static int GetBatchingApplied()
	{
		// Ghidra: int32_t Slicer2DProfiler__GetBatchingApplied(MethodInfo *method)
		if (DAT_1834429b3 == '\0') {
			FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
			DAT_1834429b3 = '\x01';
		}
		return Slicer2DProfiler_TypeInfo->static_fields->counter_BatchingApplied;
	}

	// RVA: 0x5B3EA0 Offset: 0x5B32A0 VA: 0x1805B3EA0
	public static int GetObjectsCreated()
	{
		// Ghidra: int32_t Slicer2DProfiler__GetObjectsCreated(MethodInfo *method)
		if (DAT_1834429b4 == '\0') {
			FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
			DAT_1834429b4 = '\x01';
		}
		return Slicer2DProfiler_TypeInfo->static_fields->counter_ObjectsCreated;
	}

	// RVA: 0x5B3EE0 Offset: 0x5B32E0 VA: 0x1805B3EE0
	public static int GetSlicesCreatedWithPeroformance()
	{
		// Ghidra: int32_t Slicer2DProfiler__GetSlicesCreatedWithPeroformance(MethodInfo *method)
		if (DAT_1834429b5 == '\0') {
			FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
			DAT_1834429b5 = '\x01';
		}
		return Slicer2DProfiler_TypeInfo->static_fields->counter_SlicesCreatedWithPerformance;
	}

	// RVA: 0x5B3F20 Offset: 0x5B3320 VA: 0x1805B3F20
	public static int GetSlicesCreatedWithQuality()
	{
		// Ghidra: int32_t Slicer2DProfiler__GetSlicesCreatedWithQuality(MethodInfo *method)
		if (DAT_1834429b6 == '\0') {
			FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
			DAT_1834429b6 = '\x01';
		}
		return Slicer2DProfiler_TypeInfo->static_fields->counter_SlicesCreatedWithQuality;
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
