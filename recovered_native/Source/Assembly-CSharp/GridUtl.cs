// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridUtl
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Extension]
public static class GridUtl // TypeDefIndex: 779
{
	// Methods

	// RVA: 0x461940 Offset: 0x460D40 VA: 0x180461940
	public static int GetSortOrder(Vector3 pos)
	{
		// Ghidra: int32_t GridUtl__GetSortOrder(UnityEngine_Vector3_o *pos, MethodInfo *method)
		return 10000 - (int)(pos->y * 10.0);
	}

	[Extension]
	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0
	public static bool IsPlayerPickup(PickupType t)
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	[Extension]
	// RVA: 0x461830 Offset: 0x460C30 VA: 0x180461830
	public static bool CanFlipX(GridPieceType t)
	{
		// Ghidra: bool GridUtl__CanFlipX(int32_t t, MethodInfo *method)
		if (t < 0x51) {
			if ((1 < t - 0xcU) && (t != 0x4e)) {
				return t == 0x50;
			}
		}
		else if (((2 < t - 0x59U) && (1 < t - 0x65U)) && (2 < t - 0x6eU)) {
			return false;
		}
		return true;
	}

	[Extension]
	// RVA: 0x461870 Offset: 0x460C70 VA: 0x180461870
	public static bool CanFlipY(GridPieceType t)
	{
		// Ghidra: bool GridUtl__CanFlipY(int32_t t, MethodInfo *method)
		return t - 0xcU < 2;
	}

	[Extension]
	// RVA: 0x461970 Offset: 0x460D70 VA: 0x180461970
	public static PrincipleDir ToPrinciple(CardinalDir dir)
	{
		// Ghidra: int32_t GridUtl__ToPrinciple__ICF2(int32_t dir, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return dir * 2;
	}

	[Extension]
	// RVA: 0x461960 Offset: 0x460D60 VA: 0x180461960
	public static CardinalDir ToCardinal(PrincipleDir dir)
	{
		// Ghidra: int32_t GridUtl__ToCardinal(int32_t dir, MethodInfo *method)
		return dir / 2;
	}

	// RVA: 0x461880 Offset: 0x460C80 VA: 0x180461880
	public static PrincipleDir GetPrincipleDir(float angle)
	{
		// Ghidra: int32_t GridUtl__GetPrincipleDir(float angle, MethodInfo *method)
		float fVar1;
		double dVar2;

		if (DAT_1834421a7 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_1834421a7 = '\x01';
		}
		fVar1 = Mathk__ModX((float)((uint)angle ^ 0x80000000) + 22.5,360.0);
		if (DAT_183441c97 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c97 = '\x01';
		}
		dVar2 = (double)FUN_18034a680((double)((fVar1 / 360.0) * 8.0));
		return (int)dVar2;
	}
}
