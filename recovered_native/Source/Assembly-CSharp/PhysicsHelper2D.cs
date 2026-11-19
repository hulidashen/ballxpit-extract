// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PhysicsHelper2D
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PhysicsHelper2D // TypeDefIndex: 1266
{
	// Methods

	// RVA: 0x5C60D0 Offset: 0x5C54D0 VA: 0x1805C60D0
	public static void AddForceAtPosition(Rigidbody2D body, Vector2 force, Vector2 position)
	{
		// Ghidra: void PhysicsHelper2D__AddForceAtPosition(UnityEngine_Rigidbody2D_o *body, UnityEngine_Vector2_o force, UnityEngine_Vector2_o position, MethodInfo *method)
		code *pcVar1;

		if (body != (UnityEngine_Rigidbody2D_o *)0x0) {
			UnityEngine_Rigidbody2D__AddForceAtPosition(body,force,position);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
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
