// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DMovement
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class Slicer2DMovement // TypeDefIndex: 1681
{
	// Fields
	public bool update; // 0x10
	public Vector3 updatePosition; // 0x14
	public float updateRotation; // 0x20
	public Sprite sprite; // 0x28
	public bool spriteflipX; // 0x30
	public bool spriteflipY; // 0x31

	// Methods

	// RVA: 0x5AD550 Offset: 0x5AC950 VA: 0x1805AD550
	public void ForceUpdate()
	{
		// Ghidra: void ShapeMovement__ForceUpdate__ICF9(ShapeMovement_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->update = true;
		return;
	}

	// RVA: 0x697BC0 Offset: 0x696FC0 VA: 0x180697BC0
	public void Update(Slicer2D source)
	{
		// Ghidra: void Slicer2D_Slicer2DMovement__Update(Slicer2D_Slicer2DMovement_o *this, Slicer2D_Slicer2D_o *source, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		UnityEngine_Object_o *x;
		UnityEngine_Object_o *y;
		VirtualSpriteRenderer_o *pVVar4;
		code *pcVar5;
		bool bVar6;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar7;
		UnityEngine_Quaternion_o *pUVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		UnityEngine_Quaternion_o UStack_48;
		UnityEngine_Quaternion_o aUStack_38 [3];

		if (DAT_183443147 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443147 = '\x01';
		}
		if (source != (Slicer2D_Slicer2D_o *)0x0) {
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)source);
			UStack_48.x = this->updatePosition.x;
			UStack_48.y = this->updatePosition.y;
			fVar9 = this->updatePosition.z;
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				pUVar7 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_38,__this_00);
				uVar1._0_4_ = pUVar7->x;
				uVar1._4_4_ = pUVar7->y;
				fVar10 = UStack_48.x - (float)uVar1;
				fVar11 = UStack_48.y - SUB84(uVar1,4);
				fVar9 = fVar9 - pUVar7->z;
				UStack_48._0_8_ = uVar1;
				if (9.999999e-11 <= fVar11 * fVar11 + fVar10 * fVar10 + fVar9 * fVar9) {
					pUVar7 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_38,__this_00);
					fVar10 = pUVar7->y;
					fVar9 = pUVar7->z;
					this->updatePosition.x = pUVar7->x;
					this->updatePosition.y = fVar10;
					this->updatePosition.z = fVar9;
					this->update = true;
				}
				fVar9 = this->updateRotation;
				pUVar8 = UnityEngine_Transform__get_rotation(aUStack_38,__this_00);
				UStack_48.x = pUVar8->x;
				UStack_48.y = pUVar8->y;
				UStack_48.z = pUVar8->z;
				UStack_48.w = pUVar8->w;
				pUVar7 = UnityEngine_Quaternion__Internal_ToEulerRad((UnityEngine_Vector3_o *)aUStack_38,&UStack_48);
				uVar2._0_4_ = pUVar7->x;
				uVar2._4_4_ = pUVar7->y;
				UStack_48.z = pUVar7->z * 57.29578;
				UStack_48.y = (float)((ulonglong)uVar2 >> 0x20) * 57.29578;
				UStack_48.x = (float)uVar2 * 57.29578;
				pUVar7 = UnityEngine_Quaternion__Internal_MakePositive((UnityEngine_Vector3_o *)aUStack_38,(UnityEngine_Vector3_o *)&UStack_48);
				UStack_48.x = pUVar7->x;
				UStack_48.y = pUVar7->y;
				if (fVar9 != pUVar7->z) {
					pUVar8 = UnityEngine_Transform__get_rotation(aUStack_38,__this_00);
					UStack_48.x = pUVar8->x;
					UStack_48.y = pUVar8->y;
					UStack_48.z = pUVar8->z;
					UStack_48.w = pUVar8->w;
					pUVar7 = UnityEngine_Quaternion__Internal_ToEulerRad((UnityEngine_Vector3_o *)aUStack_38,&UStack_48);
					uVar3._0_4_ = pUVar7->x;
					uVar3._4_4_ = pUVar7->y;
					UStack_48.z = pUVar7->z * 57.29578;
					UStack_48.y = (float)((ulonglong)uVar3 >> 0x20) * 57.29578;
					UStack_48.x = (float)uVar3 * 57.29578;
					pUVar7 = UnityEngine_Quaternion__Internal_MakePositive((UnityEngine_Vector3_o *)aUStack_38,(UnityEngine_Vector3_o *)&UStack_48);
					this->updateRotation = pUVar7->z;
					this->update = true;
				}
				if (source->spriteRenderer == (VirtualSpriteRenderer_o *)0x0) {
					return;
				}
				x = (UnityEngine_Object_o *)this->sprite;
				y = (UnityEngine_Object_o *)((source->spriteRenderer)->fields).sprite;
				bVar6 = UnityEngine_Object__op_Inequality(x,y);
				if (bVar6) {
					pVVar4 = source->spriteRenderer;
					if (pVVar4 == (VirtualSpriteRenderer_o *)0x0) goto LAB_180697e78;
					this->sprite = pVVar4->sprite;
					thunk_FUN_180331db0(&this->sprite);
					this->update = true;
				}
				pVVar4 = source->spriteRenderer;
				if (pVVar4 != (VirtualSpriteRenderer_o *)0x0) {
					if (this->spriteflipX != pVVar4->flipX) {
						this->spriteflipX = ((source->spriteRenderer)->fields).flipX;
						this->update = true;
					}
					pVVar4 = source->spriteRenderer;
					if (pVVar4 != (VirtualSpriteRenderer_o *)0x0) {
						if (this->spriteflipY == pVVar4->flipY) {
							return;
						}
						this->spriteflipY = ((source->spriteRenderer)->fields).flipY;
						this->update = true;
						return;
					}
				}
			}
		}
	LAB_180697e78:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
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
