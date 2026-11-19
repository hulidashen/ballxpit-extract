// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.ShapeDraw
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class ShapeDraw // TypeDefIndex: 1672
{
	// Fields
	private static SmartMaterial material; // 0x0
	private static Mesh mesh; // 0x8

	// Methods

	// RVA: 0x677630 Offset: 0x676A30 VA: 0x180677630
	public static void Draw(Vector2 p, Transform transform)
	{
		// Ghidra: void Slicer2D_ShapeDraw__Draw(UnityEngine_Vector2_o p, UnityEngine_Transform_o *transform, MethodInfo *method)
		float fVar1;
		UnityEngine_Object_o *x;
		UnityEngine_Mesh_o *mesh;
		UnityEngine_Material_o *material;
		code *pcVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		UnityEngine_Vector3_o *pUVar18;
		UnityEngine_Quaternion_o *pUVar19;
		UnityEngine_Matrix4x4_o *pUVar20;
		Slicer2D_SmartMaterial_o *pSVar21;
		UnityEngine_Texture_o *texture;
		UnityEngine_Vector3_o UStack_b8;
		UnityEngine_Vector2_Fields UStack_a8;
		float fStack_a0;
		UnityEngine_Quaternion_o UStack_98;
		UnityEngine_Matrix4x4_o aUStack_88 [2];

		if (DAT_18344312e == '\0') {
			FUN_1802b54c0(&UnityEngine_Graphics_TypeInfo);
			DAT_18344312e = '\x01';
		}
		if (transform != (UnityEngine_Transform_o *)0x0) {
			pUVar18 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_a8,transform);
			UStack_b8.z = 1.0;
			fVar1 = pUVar18->z;
			UStack_b8.x = 1.0;
			UStack_b8.y = 1.0;
			pUVar19 = UnityEngine_Transform__get_rotation(&UStack_98,transform);
			UStack_98.x = pUVar19->x;
			UStack_98.y = pUVar19->y;
			UStack_98.z = pUVar19->z;
			UStack_98.w = pUVar19->w;
			UStack_a8 = p.fields;
			fStack_a0 = fVar1;
			pUVar20 = UnityEngine_Matrix4x4__TRS(aUStack_88,(UnityEngine_Vector3_o *)&UStack_a8,&UStack_98,&UStack_b8);
			fVar1 = pUVar20->m00;
			fVar3 = pUVar20->m10;
			fVar4 = pUVar20->m20;
			fVar5 = pUVar20->m30;
			fVar6 = pUVar20->m01;
			fVar7 = pUVar20->m11;
			fVar8 = pUVar20->m21;
			fVar9 = pUVar20->m31;
			fVar10 = pUVar20->m02;
			fVar11 = pUVar20->m12;
			fVar12 = pUVar20->m22;
			fVar13 = pUVar20->m32;
			fVar14 = pUVar20->m03;
			fVar15 = pUVar20->m13;
			fVar16 = pUVar20->m23;
			fVar17 = pUVar20->m33;
			if (DAT_183443130 == '\0') {
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				FUN_1802b54c0(&Slicer2D_ShapeDraw_TypeInfo);
				DAT_183443130 = '\x01';
			}
			x = (UnityEngine_Object_o *)Slicer2D_ShapeDraw_TypeInfo->static_fields->mesh;
			UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			mesh = Slicer2D_ShapeDraw_TypeInfo->static_fields->mesh;
			if (DAT_18344312f == '\0') {
				FUN_1802b54c0(&Method_UnityEngine_Resources_Load<Texture>__);
				FUN_1802b54c0(&Slicer2D_ShapeDraw_TypeInfo);
				FUN_1802b54c0();
				DAT_18344312f = '\x01';
			}
			if (Slicer2D_ShapeDraw_TypeInfo->static_fields->material == (Slicer2D_SmartMaterial_o *)0x0) {
				pSVar21 = Slicer2D_MaterialManager__GetAlphaCopy();
				Slicer2D_ShapeDraw_TypeInfo->static_fields->material = pSVar21;
				thunk_FUN_180331db0(Slicer2D_ShapeDraw_TypeInfo->static_fields,pSVar21);
				pSVar21 = Slicer2D_ShapeDraw_TypeInfo->static_fields->material;
				texture = (UnityEngine_Texture_o *)UnityEngine_Resources__Load<object> ("Pattern/1",(MethodInfo_9C6420 *)Method_UnityEngine_Resources_Load<Texture>__);
				if (pSVar21 == (Slicer2D_SmartMaterial_o *)0x0) goto LAB_1806778eb;
				Slicer2D_SmartMaterial__SetTexture(pSVar21,texture);
			}
			pSVar21 = Slicer2D_ShapeDraw_TypeInfo->static_fields->material;
			if (pSVar21 != (Slicer2D_SmartMaterial_o *)0x0) {
				material = pSVar21->material;
				aUStack_88[0].m00 = fVar1;
				aUStack_88[0].m10 = fVar3;
				aUStack_88[0].m20 = fVar4;
				aUStack_88[0].m30 = fVar5;
				aUStack_88[0].m01 = fVar6;
				aUStack_88[0].m11 = fVar7;
				aUStack_88[0].m21 = fVar8;
				aUStack_88[0].m31 = fVar9;
				aUStack_88[0].m02 = fVar10;
				aUStack_88[0].m12 = fVar11;
				aUStack_88[0].m22 = fVar12;
				aUStack_88[0].m32 = fVar13;
				aUStack_88[0].m03 = fVar14;
				aUStack_88[0].m13 = fVar15;
				aUStack_88[0].m23 = fVar16;
				aUStack_88[0].m33 = fVar17;
				UnityEngine_Graphics__DrawMesh(mesh,aUStack_88,material,0);
				return;
			}
		}
	LAB_1806778eb:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x677900 Offset: 0x676D00 VA: 0x180677900
	public static SmartMaterial GetMaterial()
	{
		// Ghidra: Slicer2D_SmartMaterial_o * Slicer2D_ShapeDraw__GetMaterial(MethodInfo *method)
		code *pcVar1;
		Slicer2D_SmartMaterial_o *pSVar2;
		UnityEngine_Texture_o *texture;

		if (DAT_18344312f == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Resources_Load<Texture>__);
			FUN_1802b54c0(&Slicer2D_ShapeDraw_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3400/*"Pattern/1"*/);
			DAT_18344312f = '\x01';
		}
		if (Slicer2D_ShapeDraw_TypeInfo->static_fields->material == (Slicer2D_SmartMaterial_o *)0x0) {
			pSVar2 = Slicer2D_MaterialManager__GetAlphaCopy();
			Slicer2D_ShapeDraw_TypeInfo->static_fields->material = pSVar2;
			thunk_FUN_180331db0(Slicer2D_ShapeDraw_TypeInfo->static_fields,pSVar2);
			pSVar2 = Slicer2D_ShapeDraw_TypeInfo->static_fields->material;
			texture = (UnityEngine_Texture_o *)UnityEngine_Resources__Load<object> ("Pattern/1",(MethodInfo_9C6420 *)Method_UnityEngine_Resources_Load<Texture>__);
			if (pSVar2 == (Slicer2D_SmartMaterial_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pSVar2 = (Slicer2D_SmartMaterial_o *)(*pcVar1)();
				return pSVar2;
			}
			Slicer2D_SmartMaterial__SetTexture(pSVar2,texture);
		}
		return Slicer2D_ShapeDraw_TypeInfo->static_fields->material;
	}

	// RVA: 0x6779E0 Offset: 0x676DE0 VA: 0x1806779E0
	public static Mesh GetMesh()
	{
		// Ghidra: UnityEngine_Mesh_o * Slicer2D_ShapeDraw__GetMesh(MethodInfo *method)
		UnityEngine_Object_o *x;

		if (DAT_183443130 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Slicer2D_ShapeDraw_TypeInfo);
			DAT_183443130 = '\x01';
		}
		x = (UnityEngine_Object_o *)Slicer2D_ShapeDraw_TypeInfo->static_fields->mesh;
		UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
		return Slicer2D_ShapeDraw_TypeInfo->static_fields->mesh;
	}

	// RVA: 0x677210 Offset: 0x676610 VA: 0x180677210
	public static void DrawMatch(ShapeObject shapeA, ShapeObject shapeB)
	{
		// Ghidra: void Slicer2D_ShapeDraw__DrawMatch(ShapeObject_o *shapeA, ShapeObject_o *shapeB, MethodInfo *method)
		System_Collections_Generic_List_Vector2D__o *pSVar1;
		code *pcVar2;
		Vector2D_o *pVVar3;
		bool bVar4;
		Vector2D_o *point;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_Vector2_Fields UVar6;
		UnityEngine_Vector2_Fields *pUVar7;
		Polygon2D_o *pPVar8;
		float fStack_d8;
		float fStack_d4;
		undefined auStack_c8 [8];
		undefined8 uStack_c0;
		Vector2D_o *pVStack_b8;
		UnityEngine_Vector2_Fields UStack_a8;
		undefined4 uStack_a0;
		undefined4 uStack_98;
		undefined4 uStack_94;
		int32_t iStack_90;
		int32_t iStack_8c;
		Vector2D_o *pVStack_88;
		Vector2D_o *pVStack_80;
		UnityEngine_Vector3_o aUStack_78 [6];

		if (DAT_183443131 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
			FUN_1802b54c0();
			DAT_183443131 = '\x01';
		}
		point = Vector2D__Zero();
		pVStack_80 = point;
		if ((shapeA != (ShapeObject_o *)0x0) && (pSVar1 = shapeA->pointsIn,pSVar1 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_c8,(System_Collections_Generic_List_object__o *)pSVar1,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			uStack_98 = auStack_c8._0_4_;
			uStack_94 = auStack_c8._4_4_;
			iStack_90 = (int32_t)uStack_c0;
			iStack_8c = uStack_c0._4_4_;
			pVStack_88 = pVStack_b8;
			auStack_c8 = (undefined  [8])0x0;
			uStack_c0 = (Il2CppObject *)&uStack_98;
			while( true ) {
				bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_98,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
				pVVar3 = pVStack_88;
				if (!bVar4) break;
				pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)shapeA);
				if (pVVar3 == (Vector2D_o *)0x0) {
	LAB_1806775fe:
					FUN_1802b5710();
					FUN_1802b1490();
					goto LAB_18067760a;
				}
				UVar6 = (UnityEngine_Vector2_Fields)Vector2D__ToVector2(pVVar3);
				if (pUVar5 == (UnityEngine_Transform_o *)0x0) {
	LAB_1806775f9:
					FUN_1802b5710();
					goto LAB_1806775fe;
				}
				uStack_a0 = 0;
				UStack_a8 = UVar6;
				pUVar7 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__TransformPoint(aUStack_78,pUVar5,(UnityEngine_Vector3_o *)&UStack_a8);
				UVar6 = *pUVar7;
				if (point == (Vector2D_o *)0x0) {
	LAB_1806775f4:
					FUN_1802b5710();
					goto LAB_1806775f9;
				}
				fStack_d8 = UVar6.x;
				point->x = (double)fStack_d8;
				fStack_d4 = UVar6.y;
				point->y = (double)fStack_d4;
				if (shapeB == (ShapeObject_o *)0x0) {
	LAB_1806775ef:
					FUN_1802b5710();
					goto LAB_1806775f4;
				}
				pPVar8 = ShapeObject__GetWorldPolygon(shapeB);
				if (pPVar8 == (Polygon2D_o *)0x0) {
					FUN_1802b5710();
					goto LAB_1806775ef;
				}
				bVar4 = Polygon2D__PointInPoly(pPVar8,point);
				if (bVar4) {
					pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)shapeA);
					Slicer2D_ShapeDraw__Draw((UnityEngine_Vector2_o)UVar6,pUVar5);
				}
			}
			Mathk__Log__ICF1633((Il2CppObject *)&uStack_98,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			if ((shapeB != (ShapeObject_o *)0x0) && (pSVar1 = shapeB->pointsIn,pSVar1 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_c8,(System_Collections_Generic_List_object__o *)pSVar1,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
				uStack_98 = auStack_c8._0_4_;
				uStack_94 = auStack_c8._4_4_;
				iStack_90 = (int32_t)uStack_c0;
				iStack_8c = uStack_c0._4_4_;
				pVStack_88 = pVStack_b8;
				auStack_c8 = (undefined  [8])0x0;
				uStack_c0 = (Il2CppObject *)&uStack_98;
				while( true ) {
					bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_98,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
					pVVar3 = pVStack_88;
					if (!bVar4) {
						Mathk__Log__ICF1633((Il2CppObject *)&uStack_98,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
						return;
					}
					pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)shapeB);
					if (pVVar3 == (Vector2D_o *)0x0) break;
					UVar6 = (UnityEngine_Vector2_Fields)Vector2D__ToVector2(pVVar3);
					if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_180677614;
					uStack_a0 = 0;
					UStack_a8 = UVar6;
					pUVar7 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__TransformPoint(aUStack_78,pUVar5,(UnityEngine_Vector3_o *)&UStack_a8);
					UVar6 = *pUVar7;
					if (point == (Vector2D_o *)0x0) goto LAB_18067760f;
					fStack_d8 = UVar6.x;
					point->x = (double)fStack_d8;
					fStack_d4 = UVar6.y;
					point->y = (double)fStack_d4;
					pPVar8 = ShapeObject__GetWorldPolygon(shapeA);
					if (pPVar8 == (Polygon2D_o *)0x0) goto LAB_18067760a;
					bVar4 = Polygon2D__PointInPoly(pPVar8,point);
					if (bVar4) {
						pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)shapeB);
						Slicer2D_ShapeDraw__Draw((UnityEngine_Vector2_o)UVar6,pUVar5);
					}
				}
				goto LAB_180677619;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	LAB_18067760a:
		FUN_1802b5710();
	LAB_18067760f:
		FUN_1802b5710();
	LAB_180677614:
		FUN_1802b5710();
	LAB_180677619:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x676FC0 Offset: 0x6763C0 VA: 0x180676FC0
	public static void DrawFill(ShapeFill shape)
	{
		// Ghidra: void Slicer2D_ShapeDraw__DrawFill(Slicer2D_ShapeFill_o *shape, MethodInfo *method)
		System_Collections_Generic_List_Vector2D__o *this;
		code *pcVar1;
		Vector2D_o *__this_00;
		bool bVar2;
		Vector2D_o *point;
		UnityEngine_Transform_o *pUVar3;
		UnityEngine_Vector2_Fields UVar4;
		UnityEngine_Vector2_Fields *pUVar5;
		float fStack_a8;
		float fStack_a4;
		UnityEngine_Vector2_Fields UStack_98;
		undefined4 uStack_90;
		UnityEngine_Vector3_o UStack_88;
		undefined auStack_78 [8];
		undefined8 uStack_70;
		Vector2D_o *pVStack_68;
		undefined4 uStack_60;
		undefined4 uStack_5c;
		int32_t iStack_58;
		int32_t iStack_54;
		Vector2D_o *pVStack_50;

		if (DAT_183443132 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			FUN_1802b54c0();
			DAT_183443132 = '\x01';
		}
		point = Vector2D__Zero();
		if ((shape == (Slicer2D_ShapeFill_o *)0x0) || (this = shape->pointsIn,this == (System_Collections_Generic_List_Vector2D__o *)0x0)) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_78,(System_Collections_Generic_List_object__o *)this,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
		uStack_60 = auStack_78._0_4_;
		uStack_5c = auStack_78._4_4_;
		iStack_58 = (int32_t)uStack_70;
		iStack_54 = uStack_70._4_4_;
		pVStack_50 = pVStack_68;
		auStack_78 = (undefined  [8])0x0;
		uStack_70 = (Il2CppObject *)&uStack_60;
		while( true ) {
			bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_60,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
			__this_00 = pVStack_50;
			if (!bVar2) {
				Mathk__Log__ICF1633((Il2CppObject *)&uStack_60,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
				return;
			}
			pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)shape);
			if (__this_00 == (Vector2D_o *)0x0) goto LAB_1806771f7;
			UVar4 = (UnityEngine_Vector2_Fields)Vector2D__ToVector2(__this_00);
			if (pUVar3 == (UnityEngine_Transform_o *)0x0) break;
			uStack_90 = 0;
			UStack_98 = UVar4;
			pUVar5 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__TransformPoint(&UStack_88,pUVar3,(UnityEngine_Vector3_o *)&UStack_98);
			UVar4 = *pUVar5;
			if (point == (Vector2D_o *)0x0) {
				FUN_1802b5710();
				break;
			}
			fStack_a8 = UVar4.x;
			point->x = (double)fStack_a8;
			fStack_a4 = UVar4.y;
			point->y = (double)fStack_a4;
			bVar2 = ShapeObject__PointInShapes(point);
			if (!bVar2) {
				pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)shape);
				Slicer2D_ShapeDraw__Draw((UnityEngine_Vector2_o)UVar4,pUVar3);
			}
		}
		FUN_1802b5710();
	LAB_1806771f7:
		FUN_1802b5710();
		FUN_1802b1490();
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
