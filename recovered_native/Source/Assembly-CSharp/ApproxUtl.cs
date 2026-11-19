// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ApproxUtl（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public static class ApproxUtl // TypeDefIndex: 47
{
	// Methods

	// RVA: 0x3A80A0 Offset: 0x3A74A0 VA: 0x1803A80A0
	public static float LowSin(float x)
	{
		// Ghidra: float ApproxUtl__LowSin(float x, MethodInfo *method)
		float fVar1;
		float fVar2;

		fVar1 = (float)FUN_18034c010(x,0x40c90fdb);
		if (fVar1 < -3.141593) {
			fVar1 = fVar1 + 6.283185;
		}
		else if (3.141593 < fVar1) {
			fVar1 = fVar1 + -6.283185;
		}
		fVar2 = fVar1 * 0.4052847 * fVar1;
		if (0.0 <= fVar1) {
			return fVar1 * 1.273239 - fVar2;
		}
		return fVar2 + fVar1 * 1.273239;
	}

	// RVA: 0x3A7E00 Offset: 0x3A7200 VA: 0x1803A7E00
	public static float HighSin(float x)
	{
		// Ghidra: float ApproxUtl__HighSin(float x, MethodInfo *method)
		float fVar1;
		float fVar2;

		fVar1 = (float)FUN_18034c010(x,0x40c90fdb);
		if (fVar1 < -3.141593) {
			fVar1 = fVar1 + 6.283185;
		}
		else if (3.141593 < fVar1) {
			fVar1 = fVar1 + -6.283185;
		}
		fVar2 = fVar1 * 0.4052847 * fVar1;
		if (0.0 <= fVar1) {
			fVar2 = fVar1 * 1.273239 - fVar2;
			fVar1 = fVar2;
			if (fVar2 < 0.0) {
				fVar1 = (float)((uint)fVar2 ^ 0x80000000);
			}
			return (fVar1 * fVar2 - fVar2) * 0.225 + fVar2;
		}
		fVar2 = fVar2 + fVar1 * 1.273239;
		fVar1 = fVar2;
		if (fVar2 < 0.0) {
			fVar1 = (float)((uint)fVar2 ^ 0x80000000);
		}
		return (fVar1 * fVar2 - fVar2) * 0.225 + fVar2;
	}

	// RVA: 0x3A8010 Offset: 0x3A7410 VA: 0x1803A8010
	public static float LowCos(float x)
	{
		// Ghidra: float ApproxUtl__LowCos(float x, MethodInfo *method)
		float fVar1;
		float fVar2;

		fVar1 = (float)FUN_18034c010(x,0x40c90fdb);
		if (fVar1 < -3.141593) {
			fVar1 = fVar1 + 6.283185;
		}
		else if (3.141593 < fVar1) {
			fVar1 = fVar1 + -6.283185;
		}
		fVar1 = fVar1 + 1.570796;
		if (3.141593 < fVar1) {
			fVar1 = fVar1 + -6.283185;
		}
		fVar2 = fVar1 * 0.4052847 * fVar1;
		if (0.0 <= fVar1) {
			return fVar1 * 1.273239 - fVar2;
		}
		return fVar2 + fVar1 * 1.273239;
	}

	// RVA: 0x3A7D30 Offset: 0x3A7130 VA: 0x1803A7D30
	public static float HighCos(float x)
	{
		// Ghidra: float ApproxUtl__HighCos(float x, MethodInfo *method)
		float fVar1;
		float fVar2;

		fVar1 = (float)FUN_18034c010(x,0x40c90fdb);
		if (fVar1 < -3.141593) {
			fVar1 = fVar1 + 6.283185;
		}
		else if (3.141593 < fVar1) {
			fVar1 = fVar1 + -6.283185;
		}
		fVar1 = fVar1 + 1.570796;
		if (3.141593 < fVar1) {
			fVar1 = fVar1 + -6.283185;
		}
		fVar2 = fVar1 * 0.4052847 * fVar1;
		if (0.0 <= fVar1) {
			fVar2 = fVar1 * 1.273239 - fVar2;
			fVar1 = fVar2;
			if (fVar2 < 0.0) {
				fVar1 = (float)((uint)fVar2 ^ 0x80000000);
			}
			return (fVar1 * fVar2 - fVar2) * 0.225 + fVar2;
		}
		fVar2 = fVar2 + fVar1 * 1.273239;
		fVar1 = fVar2;
		if (fVar2 < 0.0) {
			fVar1 = (float)((uint)fVar2 ^ 0x80000000);
		}
		return (fVar1 * fVar2 - fVar2) * 0.225 + fVar2;
	}

	// RVA: 0x3A8120 Offset: 0x3A7520 VA: 0x1803A8120
	public static float TaylorSin(float x)
	{
		// Ghidra: float ApproxUtl__TaylorSin(float x, MethodInfo *method)
		return ((x - (x * x * x) / 6.0) + (x * x * x * x * x) / 120.0) - (x * x * x * x * x * x * x) / 5040.0;
	}

	// RVA: 0x3A7EC0 Offset: 0x3A72C0 VA: 0x1803A7EC0
	public static float InvSqrt(float x, int iterations = 0)
	{
		// Ghidra: float ApproxUtl__InvSqrt(float x, int32_t iterations, MethodInfo *method)
		int iVar1;
		uint uVar2;
		float fVar3;
		ulonglong uVar4;
		float fVar5;

		fVar5 = x * 0.5;
		fVar3 = (float)(0x5f3759df - ((int)x >> 1));
		iVar1 = 0;
		fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
		if (7 < iterations) {
			uVar2 = (iterations - 8U >> 3) + 1;
			uVar4 = (ulonglong)uVar2;
			iVar1 = uVar2 * 8;
			do {
				fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
				fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
				fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
				fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
				fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
				fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
				fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
				fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
				uVar4 = uVar4 - 1;
			} while (uVar4 != 0);
		}
		if (iVar1 < iterations) {
			uVar4 = (ulonglong)(uint)(iterations - iVar1);
			do {
				fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
				uVar4 = uVar4 - 1;
			} while (uVar4 != 0);
		}
		return fVar3;
	}
}

// Namespace: 
private struct ApproxUtl.Convert // TypeDefIndex: 46
{
	// Fields
	public float x; // 0x0
	public int i; // 0x0
}
