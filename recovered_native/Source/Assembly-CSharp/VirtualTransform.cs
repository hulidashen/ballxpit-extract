// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: VirtualTransform
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class VirtualTransform // TypeDefIndex: 1269
{
	// Fields
	public Vector3 position; // 0x10
	public Vector3 lossyScale; // 0x1C
	public Quaternion rotation; // 0x28

	// Methods

	// RVA: 0x5DA610 Offset: 0x5D9A10 VA: 0x1805DA610
	public void .ctor()
	{
		// Ghidra: void VirtualTransform___ctor(VirtualTransform_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		UnityEngine_Quaternion_o *pUVar4;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Quaternion_o UStack_18;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->position.x = 0.0;
		this->position.y = 0.0;
		this->lossyScale.x = 1.0;
		this->lossyScale.y = 1.0;
		this->lossyScale.z = 1.0;
		this->position.z = 0.0;
		UStack_28.z = 0.0;
		UStack_28.x = 0.0;
		UStack_28.y = 0.0;
		pUVar4 = UnityEngine_Quaternion__Internal_FromEulerRad(&UStack_18,&UStack_28);
		fVar1 = pUVar4->y;
		fVar2 = pUVar4->z;
		fVar3 = pUVar4->w;
		this->rotation.x = pUVar4->x;
		this->rotation.y = fVar1;
		this->rotation.z = fVar2;
		this->rotation.w = fVar3;
		return;
	}
}
