// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AmplifyColorVolumeBase
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[ExecuteInEditMode]
[AddComponentMenu("")]
public class AmplifyColorVolumeBase : MonoBehaviour // TypeDefIndex: 8
{
	// Fields
	public Texture2D LutTexture; // 0x20
	public float Exposure; // 0x28
	public float EnterBlendTime; // 0x2C
	public int Priority; // 0x30
	public bool ShowInSceneView; // 0x34
	[HideInInspector]
	public VolumeEffectContainer EffectContainer; // 0x38

	// Methods

	// RVA: 0x3984D0 Offset: 0x3978D0 VA: 0x1803984D0
	private void OnDrawGizmos()
	{
		// Ghidra: void AmplifyColorVolumeBase__OnDrawGizmos(AmplifyColorVolumeBase_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Object_o *x;
		UnityEngine_Object_o *x_00;
		UnityEngine_Vector2_o UVar5;
		UnityEngine_Vector3_o *pUVar6;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Matrix4x4_o *pUVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		float fStackX_8;
		float fStackX_c;
		UnityEngine_Color_o UStack_d8;
		UnityEngine_Vector3_o UStack_c8;
		UnityEngine_Matrix4x4_o UStack_b8;
		UnityEngine_Matrix4x4_o UStack_78;

		if (DAT_183441c37 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<BoxCollider2D>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<BoxCollider>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c37 = '\x01';
		}
		if (this->ShowInSceneView != false) {
			x = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<BoxCollider>__);
			x_00 = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<BoxCollider2D>__);
			bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar4) {
				bVar4 = UnityEngine_Object__op_Inequality(x_00,(UnityEngine_Object_o *)0x0);
				if (!bVar4) {
					return;
				}
			}
			bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				if (x == (UnityEngine_Object_o *)0x0) goto LAB_180398753;
				pUVar6 = UnityEngine_BoxCollider__get_center((UnityEngine_Vector3_o *)&UStack_d8,(UnityEngine_BoxCollider_o *)x);
				uVar1._0_4_ = pUVar6->x;
				uVar1._4_4_ = pUVar6->y;
				fVar10 = (float)uVar1;
				fVar11 = (float)((ulonglong)uVar1 >> 0x20);
				fVar9 = pUVar6->z;
				pUVar6 = UnityEngine_BoxCollider__get_size((UnityEngine_Vector3_o *)&UStack_d8,(UnityEngine_BoxCollider_o *)x);
				uVar2._0_4_ = pUVar6->x;
				uVar2._4_4_ = pUVar6->y;
				fStackX_8 = (float)uVar2;
				fStackX_c = (float)((ulonglong)uVar2 >> 0x20);
				fVar8 = pUVar6->z;
			}
			else {
				if (x_00 == (UnityEngine_Object_o *)0x0) goto LAB_180398753;
				UVar5 = UnityEngine_Collider2D__get_offset((UnityEngine_Collider2D_o *)x_00);
				fStackX_c = UVar5.y;
				fVar11 = fStackX_c;
				fStackX_8 = UVar5.x;
				fVar10 = fStackX_8;
				fVar9 = 0.0;
				UVar5 = UnityEngine_BoxCollider2D__get_size((UnityEngine_BoxCollider2D_o *)x_00);
				fStackX_c = UVar5.y;
				fStackX_8 = UVar5.x;
				fVar8 = 0.0;
			}
			UStack_d8.r = 0.0;
			UStack_d8.g = 1.0;
			UStack_d8.b = 0.0;
			UStack_d8.a = 1.0;
			UnityEngine_Gizmos__set_color(&UStack_d8);
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_00 == (UnityEngine_Transform_o *)0x0) {
	LAB_180398753:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			pUVar7 = UnityEngine_Transform__get_localToWorldMatrix(&UStack_78,__this_00);
			UStack_b8.m00 = pUVar7->m00;
			UStack_b8.m10 = pUVar7->m10;
			UStack_b8.m20 = pUVar7->m20;
			UStack_b8.m30 = pUVar7->m30;
			UStack_b8.m01 = pUVar7->m01;
			UStack_b8.m11 = pUVar7->m11;
			UStack_b8.m21 = pUVar7->m21;
			UStack_b8.m31 = pUVar7->m31;
			UStack_b8.m02 = pUVar7->m02;
			UStack_b8.m12 = pUVar7->m12;
			UStack_b8.m22 = pUVar7->m22;
			UStack_b8.m32 = pUVar7->m32;
			UStack_b8.m03 = pUVar7->m03;
			UStack_b8.m13 = pUVar7->m13;
			UStack_b8.m23 = pUVar7->m23;
			UStack_b8.m33 = pUVar7->m33;
			UnityEngine_Gizmos__set_matrix(&UStack_b8);
			UStack_c8.y = fStackX_c;
			UStack_c8.x = fStackX_8;
			UStack_d8.g = fVar11;
			UStack_d8.r = fVar10;
			UStack_d8.b = fVar9;
			UStack_c8.z = fVar8;
			UnityEngine_Gizmos__DrawWireCube((UnityEngine_Vector3_o *)&UStack_d8,&UStack_c8);
		}
		return;
	}

	// RVA: 0x398280 Offset: 0x397680 VA: 0x180398280
	private void OnDrawGizmosSelected()
	{
		// Ghidra: void AmplifyColorVolumeBase__OnDrawGizmosSelected(AmplifyColorVolumeBase_o *this, MethodInfo *method)
		undefined8 uVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *x;
		UnityEngine_Object_o *x_00;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Matrix4x4_o *pUVar4;
		UnityEngine_Vector2_o UVar5;
		UnityEngine_Vector3_o *pUVar6;
		UnityEngine_Vector2_Fields *pUVar7;
		float fVar8;
		float fStackX_18;
		float fStackX_1c;
		UnityEngine_Color_o UStack_c8;
		UnityEngine_Vector2_Fields UStack_b8;
		float fStack_b0;
		UnityEngine_Matrix4x4_o UStack_a8;
		UnityEngine_Matrix4x4_o UStack_68;

		if (DAT_183441c38 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<BoxCollider2D>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<BoxCollider>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c38 = '\x01';
		}
		x = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<BoxCollider>__);
		x_00 = (UnityEngine_Object_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<BoxCollider2D>__);
		bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			bVar3 = UnityEngine_Object__op_Inequality(x_00,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				return;
			}
		}
		UStack_c8.r = 0.0;
		UStack_c8.g = 1.0;
		UStack_c8.b = 0.0;
		UStack_c8.a = 0.2;
		UnityEngine_Gizmos__set_color(&UStack_c8);
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar4 = UnityEngine_Transform__get_localToWorldMatrix(&UStack_68,__this_00);
			UStack_a8.m00 = pUVar4->m00;
			UStack_a8.m10 = pUVar4->m10;
			UStack_a8.m20 = pUVar4->m20;
			UStack_a8.m30 = pUVar4->m30;
			UStack_a8.m01 = pUVar4->m01;
			UStack_a8.m11 = pUVar4->m11;
			UStack_a8.m21 = pUVar4->m21;
			UStack_a8.m31 = pUVar4->m31;
			UStack_a8.m02 = pUVar4->m02;
			UStack_a8.m12 = pUVar4->m12;
			UStack_a8.m22 = pUVar4->m22;
			UStack_a8.m32 = pUVar4->m32;
			UStack_a8.m03 = pUVar4->m03;
			UStack_a8.m13 = pUVar4->m13;
			UStack_a8.m23 = pUVar4->m23;
			UStack_a8.m33 = pUVar4->m33;
			UnityEngine_Gizmos__set_matrix(&UStack_a8);
			bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				if (x != (UnityEngine_Object_o *)0x0) {
					pUVar6 = UnityEngine_BoxCollider__get_center((UnityEngine_Vector3_o *)&UStack_c8,(UnityEngine_BoxCollider_o *)x);
					uVar1._0_4_ = pUVar6->x;
					uVar1._4_4_ = pUVar6->y;
					fStackX_18 = (float)uVar1;
					fStackX_1c = (float)((ulonglong)uVar1 >> 0x20);
					fVar8 = pUVar6->z;
					pUVar7 = (UnityEngine_Vector2_Fields *)UnityEngine_BoxCollider__get_size((UnityEngine_Vector3_o *)&UStack_c8,(UnityEngine_BoxCollider_o *)x);
					UStack_b8 = *pUVar7;
					fStack_b0 = pUVar7[1].x;
					goto LAB_180398480;
				}
			}
			else if (x_00 != (UnityEngine_Object_o *)0x0) {
				UVar5 = UnityEngine_Collider2D__get_offset((UnityEngine_Collider2D_o *)x_00);
				fStackX_1c = UVar5.y;
				fStackX_18 = UVar5.x;
				fVar8 = 0.0;
				UStack_b8 = (UnityEngine_Vector2_Fields) UnityEngine_BoxCollider2D__get_size((UnityEngine_BoxCollider2D_o *)x_00);
				fStack_b0 = 0.0;
	LAB_180398480:
				UStack_c8.g = fStackX_1c;
				UStack_c8.r = fStackX_18;
				UStack_c8.b = fVar8;
				UnityEngine_Gizmos__DrawCube((UnityEngine_Vector3_o *)&UStack_c8,(UnityEngine_Vector3_o *)&UStack_b8);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x398760 Offset: 0x397B60 VA: 0x180398760
	public void .ctor()
	{
		// Ghidra: void AmplifyColorVolumeBase___ctor(AmplifyColorVolumeBase_o *this, MethodInfo *method)
		AmplifyColor_VolumeEffectContainer_o *__this_00;

		if (DAT_183441c39 == '\0') {
			FUN_1802b54c0(&AmplifyColor_VolumeEffectContainer_TypeInfo);
			DAT_183441c39 = '\x01';
		}
		this->Exposure = 1.0;
		this->EnterBlendTime = 1.0;
		this->ShowInSceneView = true;
		__this_00 = (AmplifyColor_VolumeEffectContainer_o *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectContainer_TypeInfo);
		AmplifyColor_VolumeEffectContainer___ctor(__this_00);
		this->EffectContainer = __this_00;
		thunk_FUN_180331db0(&this->EffectContainer);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
