// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ShapeMovement
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ShapeMovement // TypeDefIndex: 1227
{
	// Fields
	public bool update; // 0x10
	public Vector3 updatePosition; // 0x14
	public float updateRotation; // 0x20

	// Methods

	// RVA: 0x5AD550 Offset: 0x5AC950 VA: 0x1805AD550
	public void ForceUpdate()
	{
		// Ghidra: void ShapeMovement__ForceUpdate__ICF9(ShapeMovement_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->update = true;
		return;
	}

	// RVA: 0x5AD560 Offset: 0x5AC960 VA: 0x1805AD560
	public void Update(Transform transform)
	{
		// Ghidra: void ShapeMovement__Update(ShapeMovement_o *this, UnityEngine_Transform_o *transform, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		code *pcVar4;
		UnityEngine_Vector3_o *pUVar5;
		UnityEngine_Quaternion_o *pUVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Quaternion_o UStack_48;
		UnityEngine_Quaternion_o aUStack_38 [3];

		UStack_48.x = this->updatePosition.x;
		UStack_48.y = this->updatePosition.y;
		fVar7 = this->updatePosition.z;
		if (transform == (UnityEngine_Transform_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		pUVar5 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_38,transform);
		uVar1._0_4_ = pUVar5->x;
		uVar1._4_4_ = pUVar5->y;
		fVar8 = UStack_48.x - (float)uVar1;
		fVar9 = UStack_48.y - SUB84(uVar1,4);
		fVar7 = fVar7 - pUVar5->z;
		UStack_48._0_8_ = uVar1;
		if (9.999999e-11 <= fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7) {
			pUVar5 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_38,transform);
			fVar8 = pUVar5->y;
			fVar7 = pUVar5->z;
			this->updatePosition.x = pUVar5->x;
			this->updatePosition.y = fVar8;
			this->updatePosition.z = fVar7;
			this->update = true;
		}
		fVar7 = this->updateRotation;
		pUVar6 = UnityEngine_Transform__get_rotation(aUStack_38,transform);
		UStack_48.x = pUVar6->x;
		UStack_48.y = pUVar6->y;
		UStack_48.z = pUVar6->z;
		UStack_48.w = pUVar6->w;
		pUVar5 = UnityEngine_Quaternion__Internal_ToEulerRad((UnityEngine_Vector3_o *)aUStack_38,&UStack_48);
		uVar2._0_4_ = pUVar5->x;
		uVar2._4_4_ = pUVar5->y;
		UStack_48.z = pUVar5->z * 57.29578;
		UStack_48.y = (float)((ulonglong)uVar2 >> 0x20) * 57.29578;
		UStack_48.x = (float)uVar2 * 57.29578;
		pUVar5 = UnityEngine_Quaternion__Internal_MakePositive((UnityEngine_Vector3_o *)aUStack_38,(UnityEngine_Vector3_o *)&UStack_48);
		UStack_48.x = pUVar5->x;
		UStack_48.y = pUVar5->y;
		if (fVar7 != pUVar5->z) {
			pUVar6 = UnityEngine_Transform__get_rotation(aUStack_38,transform);
			UStack_48.x = pUVar6->x;
			UStack_48.y = pUVar6->y;
			UStack_48.z = pUVar6->z;
			UStack_48.w = pUVar6->w;
			pUVar5 = UnityEngine_Quaternion__Internal_ToEulerRad((UnityEngine_Vector3_o *)aUStack_38,&UStack_48);
			uVar3._0_4_ = pUVar5->x;
			uVar3._4_4_ = pUVar5->y;
			UStack_48.z = pUVar5->z * 57.29578;
			UStack_48.y = (float)((ulonglong)uVar3 >> 0x20) * 57.29578;
			UStack_48.x = (float)uVar3 * 57.29578;
			pUVar5 = UnityEngine_Quaternion__Internal_MakePositive((UnityEngine_Vector3_o *)aUStack_38,(UnityEngine_Vector3_o *)&UStack_48);
			this->updateRotation = pUVar5->z;
			this->update = true;
		}
		return;
	}

	// RVA: 0x5AD740 Offset: 0x5ACB40 VA: 0x1805AD740
	public void .ctor()
	{
		// Ghidra: void ShapeMovement___ctor__ICF2(ShapeMovement_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		float fVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		float fVar3;

		this->update = true;
		if (DAT_183441b81 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441b81 = '\x01';
		}
		pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
		fVar3 = (pUVar2->zeroVector).y;
		fVar1 = (pUVar2->zeroVector).z;
		this->updatePosition.x = (pUVar2->zeroVector).x;
		this->updatePosition.y = fVar3;
		this->updatePosition.z = fVar1;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
