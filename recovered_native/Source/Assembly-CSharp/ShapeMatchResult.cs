// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ShapeMatchResult
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ShapeMatchResult // TypeDefIndex: 1226
{
	// Fields
	public int allPoints; // 0x10
	public int pointsIn; // 0x14
	public float percentage; // 0x18

	// Methods

	// RVA: 0x5AD460 Offset: 0x5AC860 VA: 0x1805AD460
	public void .ctor(ShapeObject shapeA, ShapeObject shapeB, ShapeMatchType type)
	{
		// Ghidra: void ShapeMatchResult___ctor(ShapeMatchResult_o *this, ShapeObject_o *shapeA, ShapeObject_o *shapeB, int32_t type, MethodInfo *method)
		System_Collections_Generic_List_Vector2D__o *pSVar1;
		System_Collections_Generic_List_Vector2D__o *pSVar2;
		code *pcVar3;

		if (DAT_1834429b7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			DAT_1834429b7 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		if ((((shapeA != (ShapeObject_o *)0x0) && (pSVar1 = shapeA->pointsIn,pSVar1 != (System_Collections_Generic_List_Vector2D__o *)0x0)) && (shapeB != (ShapeObject_o *)0x0)) && (pSVar2 = shapeB->pointsIn,pSVar2 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
			this->allPoints = pSVar2->_size + pSVar1->_size;
			this->pointsIn = 0;
			if (type == 0) {
				ShapeMatchResult__CalculateWorld(this,shapeA,shapeB,0);
			}
			else if (type == 1) {
				ShapeMatchResult__CalculateLocal(this,shapeA,shapeB,1);
			}
			this->percentage = (float)this->pointsIn / (float)this->allPoints;
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5ACB90 Offset: 0x5ABF90 VA: 0x1805ACB90
	private void CalculateLocal(ShapeObject shapeA, ShapeObject shapeB, ShapeMatchType type)
	{
		// Ghidra: void ShapeMatchResult__CalculateLocal(ShapeMatchResult_o *this, ShapeObject_o *shapeA, ShapeObject_o *shapeB, int32_t type, MethodInfo *method)
		int32_t *piVar1;
		System_Collections_Generic_List_Vector2D__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		Vector2D_o *point;
		UnityEngine_Vector2_o UVar5;
		UnityEngine_GameObject_o *pUVar6;
		System_Collections_Generic_List_Polygon2D__o *pSVar7;
		Polygon2D_o *pPVar8;
		Polygon2D_o *pPVar9;
		float fStackX_10;
		float fStackX_14;
		float fStack_78;
		float fStack_74;
		undefined auStack_58 [8];
		undefined8 uStack_50;
		Vector2D_o *pVStack_48;
		undefined4 uStack_40;
		undefined4 uStack_3c;
		int32_t iStack_38;
		int32_t iStack_34;
		Vector2D_o *pVStack_30;

		if (DAT_1834429b8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
			FUN_1802b54c0();
			DAT_1834429b8 = '\x01';
		}
		point = Vector2D__Zero();
		if ((shapeA != (ShapeObject_o *)0x0) && (pSVar2 = shapeA->pointsIn,pSVar2 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,(System_Collections_Generic_List_object__o *)pSVar2,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			uStack_40 = auStack_58._0_4_;
			uStack_3c = auStack_58._4_4_;
			iStack_38 = (int32_t)uStack_50;
			iStack_34 = uStack_50._4_4_;
			pVStack_30 = pVStack_48;
			auStack_58 = (undefined  [8])0x0;
			uStack_50 = (Il2CppObject *)&uStack_40;
			while( true ) {
				bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_40,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
				if (!bVar4) break;
				if (pVStack_30 == (Vector2D_o *)0x0) {
	LAB_1805acfbd:
					FUN_1802b5710();
					FUN_1802b1490();
					goto LAB_1805acfc9;
				}
				UVar5 = Vector2D__ToVector2(pVStack_30);
				if (point == (Vector2D_o *)0x0) {
	LAB_1805acfb8:
					FUN_1802b5710();
					goto LAB_1805acfbd;
				}
				fStack_78 = UVar5.x;
				point->x = (double)fStack_78;
				fStack_74 = UVar5.y;
				point->y = (double)fStack_74;
				if (shapeB == (ShapeObject_o *)0x0) {
	LAB_1805acfb3:
					FUN_1802b5710();
					goto LAB_1805acfb8;
				}
				if (DAT_1834429be == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
					DAT_1834429be = '\x01';
				}
				if (shapeB->polygon == (Polygon2D_o *)0x0) {
					pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)shapeB);
					pSVar7 = Polygon2DList__CreateFromGameObject(pUVar6);
					if (pSVar7 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
						pPVar8 = (Polygon2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
						shapeB->polygon = pPVar8;
						thunk_FUN_180331db0(&shapeB->polygon,pPVar8);
						goto LAB_1805acd22;
					}
					FUN_1802b5710();
	LAB_1805acfae:
					FUN_1802b5710();
					goto LAB_1805acfb3;
				}
	LAB_1805acd22:
				pPVar8 = shapeB->polygon;
				if (pPVar8 == (Polygon2D_o *)0x0) goto LAB_1805acfae;
				if (DAT_183442a0b == '\0') {
					FUN_1802b54c0(&Math2D_TypeInfo);
					DAT_183442a0b = '\x01';
				}
				pPVar9 = Polygon2D__PointInHole(pPVar8,point);
				if (pPVar9 == (Polygon2D_o *)0x0) {
					bVar4 = Math2D__PointInPoly(point,pPVar8);
					if (bVar4) {
						piVar1 = &this->pointsIn;
						*piVar1 = *piVar1 + 1;
					}
				}
			}
			Mathk__Log__ICF1633((Il2CppObject *)&uStack_40,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			if ((shapeB != (ShapeObject_o *)0x0) && (pSVar2 = shapeB->pointsIn,pSVar2 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,(System_Collections_Generic_List_object__o *)pSVar2,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
				uStack_40 = auStack_58._0_4_;
				uStack_3c = auStack_58._4_4_;
				iStack_38 = (int32_t)uStack_50;
				iStack_34 = uStack_50._4_4_;
				pVStack_30 = pVStack_48;
				auStack_58 = (undefined  [8])0x0;
				uStack_50 = (Il2CppObject *)&uStack_40;
				while( true ) {
					bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_40,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
					if (!bVar4) {
						Mathk__Log__ICF1633((Il2CppObject *)&uStack_40,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
						return;
					}
					if (pVStack_30 == (Vector2D_o *)0x0) break;
					UVar5 = Vector2D__ToVector2(pVStack_30);
					if (point == (Vector2D_o *)0x0) goto LAB_1805acfd3;
					fStackX_10 = UVar5.x;
					point->x = (double)fStackX_10;
					fStackX_14 = UVar5.y;
					point->y = (double)fStackX_14;
					if (DAT_1834429be == '\0') {
						FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
						DAT_1834429be = '\x01';
					}
					if (shapeA->polygon == (Polygon2D_o *)0x0) {
						pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)shapeA);
						pSVar7 = Polygon2DList__CreateFromGameObject(pUVar6);
						if (pSVar7 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_1805acfc9;
						pPVar8 = (Polygon2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
						shapeA->polygon = pPVar8;
						thunk_FUN_180331db0(&shapeA->polygon,pPVar8);
					}
					pPVar8 = shapeA->polygon;
					if (pPVar8 == (Polygon2D_o *)0x0) goto LAB_1805acfce;
					if (DAT_183442a0b == '\0') {
						FUN_1802b54c0(&Math2D_TypeInfo);
						DAT_183442a0b = '\x01';
					}
					pPVar9 = Polygon2D__PointInHole(pPVar8,point);
					if (pPVar9 == (Polygon2D_o *)0x0) {
						bVar4 = Math2D__PointInPoly(point,pPVar8);
						if (bVar4) {
							piVar1 = &this->pointsIn;
							*piVar1 = *piVar1 + 1;
						}
					}
				}
				goto LAB_1805acfd8;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	LAB_1805acfc9:
		FUN_1802b5710();
	LAB_1805acfce:
		FUN_1802b5710();
	LAB_1805acfd3:
		FUN_1802b5710();
	LAB_1805acfd8:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5ACFF0 Offset: 0x5AC3F0 VA: 0x1805ACFF0
	private void CalculateWorld(ShapeObject shapeA, ShapeObject shapeB, ShapeMatchType type)
	{
		// Ghidra: void ShapeMatchResult__CalculateWorld(ShapeMatchResult_o *this, ShapeObject_o *shapeA, ShapeObject_o *shapeB, int32_t type, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		System_Collections_Generic_List_Vector2D__o *pSVar4;
		code *pcVar5;
		Vector2D_o *pVVar6;
		bool bVar7;
		Vector2D_o *point;
		UnityEngine_Transform_o *pUVar8;
		UnityEngine_Vector3_o *pUVar9;
		Polygon2D_o *pPVar10;
		Polygon2D_o *pPVar11;
		UnityEngine_Vector2_Fields UVar12;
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
		UnityEngine_Vector2_Fields UStack_80;
		Vector2D_o *pVStack_78;
		UnityEngine_Vector3_o aUStack_70 [4];

		if (DAT_1834429b9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
			FUN_1802b54c0();
			DAT_1834429b9 = '\x01';
		}
		point = Vector2D__Zero();
		pVStack_78 = point;
		if ((shapeA != (ShapeObject_o *)0x0) && (pSVar4 = shapeA->pointsIn,pSVar4 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_c8,(System_Collections_Generic_List_object__o *)pSVar4,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			uStack_98 = auStack_c8._0_4_;
			uStack_94 = auStack_c8._4_4_;
			iStack_90 = (int32_t)uStack_c0;
			iStack_8c = uStack_c0._4_4_;
			pVStack_88 = pVStack_b8;
			auStack_c8 = (undefined  [8])0x0;
			uStack_c0 = (Il2CppObject *)&uStack_98;
			while( true ) {
				bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_98,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
				pVVar6 = pVStack_88;
				if (!bVar7) break;
				pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)shapeA);
				if (pVVar6 == (Vector2D_o *)0x0) {
	LAB_1805ad42f:
					FUN_1802b5710();
					FUN_1802b1490();
					goto LAB_1805ad43b;
				}
				UStack_80 = (UnityEngine_Vector2_Fields)Vector2D__ToVector2(pVVar6);
				if (pUVar8 == (UnityEngine_Transform_o *)0x0) {
	LAB_1805ad42a:
					FUN_1802b5710();
					goto LAB_1805ad42f;
				}
				uStack_a0 = 0;
				UStack_a8 = UStack_80;
				pUVar9 = UnityEngine_Transform__TransformPoint(aUStack_70,pUVar8,(UnityEngine_Vector3_o *)&UStack_a8);
				uVar2._0_4_ = pUVar9->x;
				uVar2._4_4_ = pUVar9->y;
				if (point == (Vector2D_o *)0x0) {
	LAB_1805ad425:
					FUN_1802b5710();
					goto LAB_1805ad42a;
				}
				fStack_d8 = (float)uVar2;
				point->x = (double)fStack_d8;
				fStack_d4 = (float)((ulonglong)uVar2 >> 0x20);
				point->y = (double)fStack_d4;
				if (shapeB == (ShapeObject_o *)0x0) {
	LAB_1805ad420:
					FUN_1802b5710();
					goto LAB_1805ad425;
				}
				pPVar10 = ShapeObject__GetWorldPolygon(shapeB);
				if (pPVar10 == (Polygon2D_o *)0x0) {
					FUN_1802b5710();
					goto LAB_1805ad420;
				}
				if (DAT_183442a0b == '\0') {
					FUN_1802b54c0(&Math2D_TypeInfo);
					DAT_183442a0b = '\x01';
				}
				pPVar11 = Polygon2D__PointInHole(pPVar10,point);
				if (pPVar11 == (Polygon2D_o *)0x0) {
					bVar7 = Math2D__PointInPoly(point,pPVar10);
					if (bVar7) {
						piVar1 = &this->pointsIn;
						*piVar1 = *piVar1 + 1;
					}
				}
			}
			Mathk__Log__ICF1633((Il2CppObject *)&uStack_98,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			if ((shapeB != (ShapeObject_o *)0x0) && (pSVar4 = shapeB->pointsIn,pSVar4 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_c8,(System_Collections_Generic_List_object__o *)pSVar4,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
				uStack_98 = auStack_c8._0_4_;
				uStack_94 = auStack_c8._4_4_;
				iStack_90 = (int32_t)uStack_c0;
				iStack_8c = uStack_c0._4_4_;
				pVStack_88 = pVStack_b8;
				auStack_c8 = (undefined  [8])0x0;
				uStack_c0 = (Il2CppObject *)&uStack_98;
				while( true ) {
					bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_98,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
					pVVar6 = pVStack_88;
					if (!bVar7) {
						Mathk__Log__ICF1633((Il2CppObject *)&uStack_98,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
						return;
					}
					pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)shapeB);
					if (pVVar6 == (Vector2D_o *)0x0) break;
					UVar12 = (UnityEngine_Vector2_Fields)Vector2D__ToVector2(pVVar6);
					if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_1805ad445;
					uStack_a0 = 0;
					UStack_a8 = UVar12;
					pUVar9 = UnityEngine_Transform__TransformPoint(aUStack_70,pUVar8,(UnityEngine_Vector3_o *)&UStack_a8);
					uVar3._0_4_ = pUVar9->x;
					uVar3._4_4_ = pUVar9->y;
					if (point == (Vector2D_o *)0x0) goto LAB_1805ad440;
					fStack_d8 = (float)uVar3;
					point->x = (double)fStack_d8;
					fStack_d4 = (float)((ulonglong)uVar3 >> 0x20);
					point->y = (double)fStack_d4;
					pPVar10 = ShapeObject__GetWorldPolygon(shapeA);
					if (pPVar10 == (Polygon2D_o *)0x0) goto LAB_1805ad43b;
					if (DAT_183442a0b == '\0') {
						FUN_1802b54c0(&Math2D_TypeInfo);
						DAT_183442a0b = '\x01';
					}
					pPVar11 = Polygon2D__PointInHole(pPVar10,point);
					if (pPVar11 == (Polygon2D_o *)0x0) {
						bVar7 = Math2D__PointInPoly(point,pPVar10);
						if (bVar7) {
							piVar1 = &this->pointsIn;
							*piVar1 = *piVar1 + 1;
						}
					}
				}
				goto LAB_1805ad44a;
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	LAB_1805ad43b:
		FUN_1802b5710();
	LAB_1805ad440:
		FUN_1802b5710();
	LAB_1805ad445:
		FUN_1802b5710();
	LAB_1805ad44a:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}
}
