// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SimpleTrailQuad
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[ExecuteAlways]
[RequireComponent(typeof(MeshRenderer), typeof(MeshFilter))]
public class SimpleTrailQuad : MonoBehaviour // TypeDefIndex: 1294
{
	// Fields
	public float thickness; // 0x20
	private Vector3 previousPosition; // 0x24

	// Methods

	// RVA: 0x5C8A90 Offset: 0x5C7E90 VA: 0x1805C8A90
	private void Start()
	{
		// Ghidra: void SimpleTrailQuad__Start(SimpleTrailQuad_o *this, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		float fVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Vector3_o UStack_18;

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
			fVar3 = pUVar4->y;
			fVar1 = pUVar4->z;
			this->previousPosition.x = pUVar4->x;
			this->previousPosition.y = fVar3;
			this->previousPosition.z = fVar1;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5C8DA0 Offset: 0x5C81A0 VA: 0x1805C8DA0
	private void Update()
	{
		// Ghidra: void SimpleTrailQuad__Update(SimpleTrailQuad_o *this, MethodInfo *method)
		SimpleTrailQuad__UpdateQuad(this);
		return;
	}

	// RVA: 0x5C8AD0 Offset: 0x5C7ED0 VA: 0x1805C8AD0
	private void UpdateQuad()
	{
		// Ghidra: void SimpleTrailQuad__UpdateQuad(SimpleTrailQuad_o *this, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		UnityEngine_Vector3_StaticFields *pUVar3;
		code *pcVar4;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_Vector3_o *pUVar6;
		UnityEngine_Quaternion_o *pUVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o UStack_88;
		UnityEngine_Quaternion_o aUStack_78 [7];

		pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
			pUVar6 = UnityEngine_Transform__get_position(&UStack_98,pUVar5);
			aUStack_78[0].x = this->previousPosition.x;
			aUStack_78[0].y = this->previousPosition.y;
			uVar1._0_4_ = pUVar6->x;
			uVar1._4_4_ = pUVar6->y;
			fVar2 = pUVar6->z;
			fVar13 = pUVar6->z - this->previousPosition.z;
			fVar11 = (float)uVar1 - (float)aUStack_78[0]._0_8_;
			fVar9 = SUB84(uVar1,4) - SUB84(aUStack_78[0]._0_8_,4);
			UStack_98.y = fVar9;
			UStack_98.x = fVar11;
			UStack_98.z = fVar13;
			UStack_88._0_8_ = uVar1;
			fVar8 = (float)FUN_180392c80(&UStack_98);
			if (fVar8 <= 0.0001) {
				return;
			}
			pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			aUStack_78[0].x = this->previousPosition.x;
			aUStack_78[0].y = this->previousPosition.y;
			if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
				UStack_88.y = (UStack_88.y + SUB84(aUStack_78[0]._0_8_,4)) * 0.5;
				UStack_88.x = (UStack_88.x + (float)aUStack_78[0]._0_8_) * 0.5;
				UStack_88.z = (fVar2 + this->previousPosition.z) * 0.5;
				UnityEngine_Transform__set_position(pUVar5,&UStack_88);
				if (DAT_183441b81 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441b81 = '\x01';
				}
				pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
				aUStack_78[0].x = (pUVar3->zeroVector).x;
				aUStack_78[0].y = (pUVar3->zeroVector).y;
				fVar14 = fVar13 - (pUVar3->zeroVector).z;
				fVar12 = fVar11 - (float)aUStack_78[0]._0_8_;
				fVar10 = fVar9 - SUB84(aUStack_78[0]._0_8_,4);
				if (9.999999e-11 <= fVar10 * fVar10 + fVar12 * fVar12 + fVar14 * fVar14) {
					pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (DAT_183442941 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183442941 = '\x01';
					}
					UStack_88.y = fVar9;
					UStack_88.x = fVar11;
					pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
					UStack_98.x = (pUVar3->forwardVector).x;
					UStack_98.y = (pUVar3->forwardVector).y;
					UStack_98.z = (pUVar3->forwardVector).z;
					UStack_88.z = fVar13;
					pUVar7 = UnityEngine_Quaternion__LookRotation(aUStack_78,&UStack_98,&UStack_88);
					if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_1805c8d91;
					aUStack_78[0].x = pUVar7->x;
					aUStack_78[0].y = pUVar7->y;
					aUStack_78[0].z = pUVar7->z;
					aUStack_78[0].w = pUVar7->w;
					UnityEngine_Transform__set_rotation(pUVar5,aUStack_78);
				}
				pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
					UStack_88.y = fVar8;
					UStack_88.x = this->thickness;
					UStack_88.z = 1.0;
					UnityEngine_Transform__set_localScale(pUVar5,&UStack_88);
					this->previousPosition.x = (float)uVar1;
					this->previousPosition.y = SUB84(uVar1,4);
					this->previousPosition.z = fVar2;
					return;
				}
			}
		}
	LAB_1805c8d91:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x49C2E0 Offset: 0x49B6E0 VA: 0x18049C2E0
	public void .ctor()
	{
		// Ghidra: void SimpleTrailQuad___ctor__ICF2(SimpleTrailQuad_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->thickness = 0.1;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
