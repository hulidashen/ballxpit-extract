// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DAutoComplete
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class Slicer2DAutoComplete // TypeDefIndex: 1628
{
	// Methods

	// RVA: 0x67D510 Offset: 0x67C910 VA: 0x18067D510
	public static Pair2 GetPair(Pair2 pair, float distance)
	{
		// Ghidra: Pair2_o * Slicer2D_Slicer2DAutoComplete__GetPair(Pair2_o *__return_storage_ptr__, Pair2_o *pair, float distance, MethodInfo *method )
		float fVar1;
		Slicer2D_Slicer2DShape_o *pSVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Vector2_o b;
		UnityEngine_Vector2_o UVar5;
		Vector2D_o *pVVar6;
		Slicer2D_Slicer2D_o *x;
		Slicer2D_Slicer2D_o *x_00;
		Polygon2D_o *pPVar7;
		Pair2D_o *pPVar8;
		System_Collections_Generic_List_Vector2D__o *pSVar9;
		UnityEngine_Vector2_Fields v;
		UnityEngine_Vector2_Fields v_00;
		Pair2_o *pPVar10;
		float rot;
		Pair2_Fields PStack_78;
		Pair2_Fields aPStack_68 [6];

		if (DAT_1834430c8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Pair2_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
			FUN_1802b54c0(&Vector2DList_TypeInfo);
			DAT_1834430c8 = '\x01';
		}
		PStack_78 = (Pair2_Fields)ZEXT816(0);
		aPStack_68[0] = (Pair2_Fields)ZEXT816(0);
		rot = Extensions_Vector2Extension__Atan2((UnityEngine_Vector2_o)pair->a.fields,(UnityEngine_Vector2_o)pair->b.fields);
		fVar1 = pair->b.y;
		v_00 = pair->b.fields;
		v = pair->a.fields;
		b = Extensions_Vector2Extension__Push(pair->a.fields,rot,distance);
		UVar5.y = fVar1;
		UVar5.x = pair->b.x;
		UVar5 = Extensions_Vector2Extension__Push(UVar5,rot,(float)((uint)distance ^ 0x80000000));
		pVVar6 = Extensions_Vector2Extension__ToVector2D((UnityEngine_Vector2_o)pair->a.fields);
		x = Slicer2D_Slicer2D__PointInSlicerComponent(pVVar6);
		pVVar6 = Extensions_Vector2Extension__ToVector2D((UnityEngine_Vector2_o)pair->b.fields);
		x_00 = Slicer2D_Slicer2D__PointInSlicerComponent(pVVar6);
		Pair2___ctor__ICF4((Pair2_o *)&PStack_78,(UnityEngine_Vector2_o)pair->a.fields,b);
		Pair2___ctor__ICF4((Pair2_o *)aPStack_68,(UnityEngine_Vector2_o)pair->b.fields,UVar5);
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			if ((x == (Slicer2D_Slicer2D_o *)0x0) || (pSVar2 = x->shape, pSVar2 == (Slicer2D_Slicer2DShape_o *)0x0)) goto LAB_18067d95f;
			pPVar7 = Slicer2D_Slicer2DShape__GetWorld(pSVar2);
			pPVar8 = Pair2__ToPair2D((Pair2_o *)&PStack_78);
			if ((pPVar7 == (Polygon2D_o *)0x0) || (pSVar9 = Polygon2D__GetListLineIntersectPoly(pPVar7,pPVar8),pSVar9 == (System_Collections_Generic_List_Vector2D__o *)0x0)) goto LAB_18067d95f;
			if (0 < pSVar9->_size) {
				pVVar6 = Extensions_Vector2Extension__ToVector2D(b);
				pSVar9 = Vector2DList__GetListSortedToPoint(pSVar9,pVVar6);
				if ((pSVar9 == (System_Collections_Generic_List_Vector2D__o *)0x0) || (pVVar6 = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar9,pSVar9->_size + -1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__),pVVar6 == (Vector2D_o *)0x0)) goto LAB_18067d95f;
				v = (UnityEngine_Vector2_Fields)Vector2D__ToVector2(pVVar6);
				Extensions_Vector2Extension__Push((UnityEngine_Vector2_o)v,rot,0.05);
			}
		}
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
		if (!bVar4) goto LAB_18067d90e;
		if ((x_00 != (Slicer2D_Slicer2D_o *)0x0) && (pSVar2 = x_00->shape, pSVar2 != (Slicer2D_Slicer2DShape_o *)0x0)) {
			pPVar7 = Slicer2D_Slicer2DShape__GetWorld(pSVar2);
			pPVar8 = Pair2__ToPair2D((Pair2_o *)aPStack_68);
			if ((pPVar7 != (Polygon2D_o *)0x0) && (pSVar9 = Polygon2D__GetListLineIntersectPoly(pPVar7,pPVar8),pSVar9 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
				if (0 < pSVar9->_size) {
					pVVar6 = Extensions_Vector2Extension__ToVector2D(UVar5);
					pSVar9 = Vector2DList__GetListSortedToPoint(pSVar9,pVVar6);
					if ((pSVar9 == (System_Collections_Generic_List_Vector2D__o *)0x0) || (pVVar6 = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar9,pSVar9->_size + -1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__),pVVar6 == (Vector2D_o *)0x0)) goto LAB_18067d95f;
					v_00 = (UnityEngine_Vector2_Fields)Vector2D__ToVector2(pVVar6);
					Extensions_Vector2Extension__Push((UnityEngine_Vector2_o)v_00,rot,-0.05);
				}
	LAB_18067d90e:
				__return_storage_ptr__->fields = (Pair2_Fields)ZEXT816(0);
				Pair2___ctor__ICF4(__return_storage_ptr__,(UnityEngine_Vector2_o)v,(UnityEngine_Vector2_o)v_00);
				return __return_storage_ptr__;
			}
		}
	LAB_18067d95f:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pPVar10 = (Pair2_o *)(*pcVar3)();
		return pPVar10;
	}

	// RVA: 0x67D970 Offset: 0x67CD70 VA: 0x18067D970
	public static Vector2List GetPoints(Vector2List list, float distance)
	{
		// Ghidra: Vector2List_o Slicer2D_Slicer2DAutoComplete__GetPoints(Vector2List_o list, float distance, MethodInfo *method)
		Slicer2D_Slicer2DShape_o *pSVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		UnityEngine_Vector2_o UVar5;
		UnityEngine_Vector2_o UVar6;
		UnityEngine_Vector2_o UVar7;
		Vector2D_o *pVVar8;
		Slicer2D_Slicer2D_o *x;
		Slicer2D_Slicer2D_o *x_00;
		Polygon2D_o *pPVar9;
		Pair2D_o *pPVar10;
		System_Collections_Generic_List_Vector2D__o *pSVar11;
		Vector2D_o *pVVar12;
		Vector2List_o VVar13;
		float rot;
		float rot_00;
		Vector2List_o VStackX_8;
		Vector2List_o VStackX_20;
		Pair2_Fields PStack_98;
		Pair2_Fields aPStack_88 [7];

		VStackX_8.points = list.points;
		if (DAT_1834430c9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Pair2_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
			FUN_1802b54c0(&Vector2DList_TypeInfo);
			DAT_1834430c9 = '\x01';
		}
		PStack_98 = (Pair2_Fields)ZEXT816(0);
		aPStack_88[0] = (Pair2_Fields)ZEXT816(0);
		iVar4 = Vector2List__Count((Vector2List_o)&VStackX_8);
		if (iVar4 < 2) {
			return (Vector2List_Fields)VStackX_8.points;
		}
		VStackX_20 = Vector2List__Copy((Vector2List_o)&VStackX_8);
		if (VStackX_8.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
			UVar5 = System_Collections_Generic_List<Vector2>__get_Item((System_Collections_Generic_List_Vector2__o *)VStackX_8.points,0,(MethodInfo_141EF40 *)Method_System_Collections_Generic_List<Vector2>_get_Item__);
			if (VStackX_8.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
				UVar6 = System_Collections_Generic_List<Vector2>__get_Item((System_Collections_Generic_List_Vector2__o *)VStackX_8.points,1,(MethodInfo_141EF40 *)Method_System_Collections_Generic_List<Vector2>_get_Item__);
				rot = Extensions_Vector2Extension__Atan2(UVar5,UVar6);
				if (VStackX_8.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
					UVar5 = System_Collections_Generic_List<Vector2>__get_Item((System_Collections_Generic_List_Vector2__o *)VStackX_8.points,((System_Collections_Generic_List_Vector2__Fields *)((longlong)VStackX_8.points + 0x10))->_size + -2,(MethodInfo_141EF40 *)Method_System_Collections_Generic_List<Vector2>_get_Item__);
					if (VStackX_8.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
						UVar6 = System_Collections_Generic_List<Vector2>__get_Item((System_Collections_Generic_List_Vector2__o *)VStackX_8.points,((System_Collections_Generic_List_Vector2__Fields *)((longlong)VStackX_8.points + 0x10))->_size + -1,(MethodInfo_141EF40 *)Method_System_Collections_Generic_List<Vector2>_get_Item__);
						rot_00 = Extensions_Vector2Extension__Atan2(UVar5,UVar6);
						if (VStackX_8.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
							UVar5 = System_Collections_Generic_List<Vector2>__get_Item((System_Collections_Generic_List_Vector2__o *)VStackX_8.points,0,(MethodInfo_141EF40 *)Method_System_Collections_Generic_List<Vector2>_get_Item__);
							if (VStackX_8.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
								UVar6 = System_Collections_Generic_List<Vector2>__get_Item((System_Collections_Generic_List_Vector2__o *)VStackX_8.points,((System_Collections_Generic_List_Vector2__Fields *)((longlong)VStackX_8.points + 0x10))->_size + -1,(MethodInfo_141EF40 *)Method_System_Collections_Generic_List<Vector2>_get_Item__);
								Extensions_Vector2Extension__Push(UVar5,rot,distance);
								Extensions_Vector2Extension__Push(UVar6,rot_00,(float)((uint)distance ^ 0x80000000));
								if (VStackX_8.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
									UVar7 = System_Collections_Generic_List<Vector2>__get_Item((System_Collections_Generic_List_Vector2__o *)VStackX_8.points,0,(MethodInfo_141EF40 *)Method_System_Collections_Generic_List<Vector2>_get_Item__);
									pVVar8 = Extensions_Vector2Extension__ToVector2D(UVar7);
									x = Slicer2D_Slicer2D__PointInSlicerComponent(pVVar8);
									if (VStackX_8.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
										UVar7 = System_Collections_Generic_List<Vector2>__get_Item((System_Collections_Generic_List_Vector2__o *)VStackX_8.points,((System_Collections_Generic_List_Vector2__Fields *)((longlong)VStackX_8.points + 0x10))->_size + -1,(MethodInfo_141EF40 *)Method_System_Collections_Generic_List<Vector2>_get_Item__);
										pVVar8 = Extensions_Vector2Extension__ToVector2D(UVar7);
										x_00 = Slicer2D_Slicer2D__PointInSlicerComponent(pVVar8);
										if (VStackX_8.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
											UVar7 = System_Collections_Generic_List<Vector2>__get_Item((System_Collections_Generic_List_Vector2__o *)VStackX_8.points,0,(MethodInfo_141EF40 *)Method_System_Collections_Generic_List<Vector2>_get_Item__);
											Pair2___ctor__ICF4((Pair2_o *)&PStack_98,UVar7,UVar5);
											if (VStackX_8.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
												UVar7 = System_Collections_Generic_List<Vector2>__get_Item((System_Collections_Generic_List_Vector2__o *)VStackX_8.points,((System_Collections_Generic_List_Vector2__Fields *)((longlong)VStackX_8.points + 0x10))->_size + -1,(MethodInfo_141EF40 *)Method_System_Collections_Generic_List<Vector2>_get_Item__);
												Pair2___ctor__ICF4((Pair2_o *)aPStack_88,UVar7,UVar6);
												pVVar8 = (Vector2D_o *)0x0;
												bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
												pVVar12 = pVVar8;
												if (bVar3) {
													if ((x == (Slicer2D_Slicer2D_o *)0x0) || (pSVar1 = x->shape, pSVar1 == (Slicer2D_Slicer2DShape_o *)0x0)) goto LAB_18067df41;
													pPVar9 = Slicer2D_Slicer2DShape__GetWorld(pSVar1);
													pPVar10 = Pair2__ToPair2D((Pair2_o *)&PStack_98);
													if (pPVar9 == (Polygon2D_o *)0x0) goto LAB_18067df41;
													pSVar11 = Polygon2D__GetListLineIntersectPoly(pPVar9,pPVar10);
													if (pSVar11 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067df41;
													if (0 < pSVar11->_size) {
														pVVar12 = Extensions_Vector2Extension__ToVector2D(UVar5);
														pSVar11 = Vector2DList__GetListSortedToPoint(pSVar11,pVVar12);
														if (pSVar11 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067df41;
														pVVar12 = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar11,pSVar11->_size + -1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
														if (pVVar12 == (Vector2D_o *)0x0) goto LAB_18067df41;
														Vector2D__Push(pVVar12,(double)rot,0.05000000074505806);
													}
												}
												bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
												if (!bVar3) goto LAB_18067de99;
												if ((x_00 != (Slicer2D_Slicer2D_o *)0x0) && (pSVar1 = x_00->shape, pSVar1 != (Slicer2D_Slicer2DShape_o *)0x0)) {
													pPVar9 = Slicer2D_Slicer2DShape__GetWorld(pSVar1);
													pPVar10 = Pair2__ToPair2D((Pair2_o *)aPStack_88);
													if (pPVar9 != (Polygon2D_o *)0x0) {
														pSVar11 = Polygon2D__GetListLineIntersectPoly(pPVar9,pPVar10);
														if (pSVar11 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
															pVVar8 = (Vector2D_o *)0x0;
															if (pSVar11->_size < 1) {
	LAB_18067de99:
																if (pVVar12 != (Vector2D_o *)0x0) {
																	UVar5 = Vector2D__ToVector2(pVVar12);
																	Vector2List__Insert((Vector2List_o)&VStackX_20,0,UVar5);
																}
																if (pVVar8 != (Vector2D_o *)0x0) {
																	UVar5 = Vector2D__ToVector2(pVVar8);
																	Vector2List__Add((Vector2List_o)&VStackX_20,UVar5);
																}
																return (Vector2List_Fields)VStackX_20.points;
															}
															pVVar8 = Extensions_Vector2Extension__ToVector2D(UVar6);
															pSVar11 = Vector2DList__GetListSortedToPoint(pSVar11,pVVar8);
															if (pSVar11 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
																pVVar8 = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar11,pSVar11->_size + -1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
																if (pVVar8 != (Vector2D_o *)0x0) {
																	Vector2D__Push(pVVar8,(double)rot_00,-0.05000000074505806);
																	goto LAB_18067de99;
																}
															}
														}
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_18067df41:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		VVar13.points = (Vector2List_Fields)(*pcVar2)();
		return (Vector2List_o)VVar13.points;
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
