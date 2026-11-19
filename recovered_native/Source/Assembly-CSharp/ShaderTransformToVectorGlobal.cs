// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ShaderTransformToVectorGlobal
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[ExecuteInEditMode]
public class ShaderTransformToVectorGlobal : MonoBehaviour // TypeDefIndex: 1291
{
	// Fields
	public string variableName; // 0x20

	// Methods

	// RVA: 0x5C8A00 Offset: 0x5C7E00 VA: 0x1805C8A00
	private void Update()
	{
		// Ghidra: void ShaderTransformToVectorGlobal__Update(ShaderTransformToVectorGlobal_o *this, MethodInfo *method)
		System_String_o *name;
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_Fields *pUVar2;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector4_Fields UStack_18;

		name = this->variableName;
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar2 = &UnityEngine_Transform__get_position(&UStack_28,__this_00)->fields;
			UStack_18.w = 0.0;
			UStack_18.x = pUVar2->x;
			UStack_18.y = pUVar2->y;
			UStack_18.z = pUVar2->z;
			UnityEngine_Shader__SetGlobalVector(name,(UnityEngine_Vector4_o *)&UStack_18);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
