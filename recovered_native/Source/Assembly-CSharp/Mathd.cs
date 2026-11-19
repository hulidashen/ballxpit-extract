// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Mathd
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class Mathd // TypeDefIndex: 1265
{
	// Methods

	// RVA: 0x5C5610 Offset: 0x5C4A10 VA: 0x1805C5610
	public static double Distance(double x1, double y1, double x2, double y2)
	{
		// Ghidra: double Mathd__Distance(double x1, double y1, double x2, double y2, MethodInfo *method)
		double dVar1;
		double dVar2;

		if (DAT_183442a72 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183442a72 = '\x01';
		}
		dVar1 = System_Math__Pow(x2 - x1,2.0);
		dVar2 = System_Math__Pow(y2 - y1,2.0);
		dVar2 = dVar2 + dVar1;
		if (dVar2 < 0.0) {
			dVar2 = (double)FUN_18034a160(dVar2);
		}
		else {
			dVar2 = SQRT(dVar2);
		}
		return dVar2;
	}

	// RVA: 0x5C5560 Offset: 0x5C4960 VA: 0x1805C5560
	public static double DistanceSqr(double x1, double y1, double x2, double y2)
	{
		// Ghidra: double Mathd__DistanceSqr(double x1, double y1, double x2, double y2, MethodInfo *method)
		double dVar1;
		double dVar2;

		if (DAT_183442a73 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183442a73 = '\x01';
		}
		dVar1 = System_Math__Pow(x2 - x1,2.0);
		dVar2 = System_Math__Pow(y2 - y1,2.0);
		return dVar2 + dVar1;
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
