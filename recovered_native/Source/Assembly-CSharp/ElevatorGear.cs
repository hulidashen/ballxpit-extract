// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ElevatorGear
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public struct ElevatorGear // TypeDefIndex: 23
{
	// Fields
	public Transform transform; // 0x0
	public float speedMultiplier; // 0x8

	// Methods

	// RVA: 0x3A4B80 Offset: 0x3A3F80 VA: 0x1803A4B80
	public void SetRotation(float time)
	{
		// Ghidra: void ElevatorGear__SetRotation(ElevatorGear_o *this, float time, MethodInfo *method)
		UnityEngine_Transform_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Quaternion_o *pUVar4;
		UnityEngine_Quaternion_o UStack_38;
		UnityEngine_Quaternion_o aUStack_28 [2];

		if (DAT_183441c77 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c77 = '\x01';
		}
		pUVar1 = this->transform;
		bVar3 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar1);
		if (bVar3) {
			pUVar1 = this->transform;
			UStack_38._0_8_ = ZEXT48((uint)(time * this->speedMultiplier * 360.0 * 0.01745329));
			UStack_38.z = 0.0;
			pUVar4 = UnityEngine_Quaternion__Internal_FromEulerRad(aUStack_28,(UnityEngine_Vector3_o *)&UStack_38);
			if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			UStack_38.x = pUVar4->x;
			UStack_38.y = pUVar4->y;
			UStack_38.z = pUVar4->z;
			UStack_38.w = pUVar4->w;
			UnityEngine_Transform__set_localRotation(pUVar1,&UStack_38);
		}
		return;
	}
}
