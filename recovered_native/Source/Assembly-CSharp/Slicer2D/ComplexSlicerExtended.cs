// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.ComplexSlicerExtended
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
public class ComplexSlicerExtended // TypeDefIndex: 1633
{
	// Fields
	private static double precision; // 0x0

	// Methods

	// RVA: 0x66EA40 Offset: 0x66DE40 VA: 0x18066EA40
	public static Polygon2D CreateSlice(List<Vector2D> polygonSlice)
	{
		// Ghidra: Polygon2D_o * Slicer2D_ComplexSlicerExtended__CreateSlice(System_Collections_Generic_List_Vector2D__o *polygonSlice, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		Il2CppObject *pIVar4;
		Polygon2D_o *pPVar5;

		if (DAT_1834430d3 == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Count<Vector2D>__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Vector2D>__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&Math2D_TypeInfo);
			FUN_1802b54c0(&Polygon2D_TypeInfo);
			DAT_1834430d3 = '\x01';
		}
		if (polygonSlice != (System_Collections_Generic_List_Vector2D__o *)0x0) {
			if (0 < polygonSlice->_size) {
				pIVar4 = System_Linq_Enumerable__First<object> ((System_Collections_Generic_IEnumerable_TSource__o *)polygonSlice,(MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
				FUN_180001f30(polygonSlice,pIVar4,Method_System_Collections_Generic_List<Vector2D>_Add__);
				bVar2 = Math2D__SliceIntersectItself(polygonSlice);
				if (!bVar2) {
					pIVar4 = System_Linq_Enumerable__Last<object> ((System_Collections_Generic_IEnumerable_TSource__o *)polygonSlice,(MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
					System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)polygonSlice,pIVar4,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<Vector2D>_Remove__);
					iVar3 = System_Linq_Enumerable__Count<object> ((System_Collections_Generic_IEnumerable_TSource__o *)polygonSlice,(MethodInfo_8E6A50 *)Method_System_Linq_Enumerable_Count<Vector2D>__);
					if (2 < iVar3) {
						pPVar5 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
						Polygon2D___ctor(pPVar5,polygonSlice,(System_Collections_Generic_List_Polygon2D__o *)0x0);
						return pPVar5;
					}
				}
			}
			return (Polygon2D_o *)0x0;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar5 = (Polygon2D_o *)(*pcVar1)();
		return pPVar5;
	}

	// RVA: 0x66EE60 Offset: 0x66E260 VA: 0x18066EE60
	public static Slice2D PolygonSlice(Polygon2D polygon, Polygon2D slicePolygon)
	{
		// Ghidra: Slice2D_o * Slicer2D_ComplexSlicerExtended__PolygonSlice(Polygon2D_o *polygon, Polygon2D_o *slicePolygon, MethodInfo *method)
		double dVar1;
		int32_t iVar2;
		code *pcVar3;
		Vector2D_o *point;
		bool bVar4;
		System_Collections_Generic_List_Vector2D__o *pSVar5;
		Polygon2D_o *this;
		Polygon2D_o *__this_00;
		Slice2D_o *pSVar6;
		System_Collections_Generic_List_Vector2D__o *pSVar7;
		System_Collections_Generic_List_Polygon2D__o *pSVar8;
		Math2D_Distance_o *pMVar9;
		undefined auStack_70 [8];
		undefined8 uStack_68;
		Vector2D_o *pVStack_60;
		undefined4 uStack_58;
		undefined4 uStack_54;
		int32_t iStack_50;
		int32_t iStack_4c;
		Vector2D_o *pVStack_48;

		if (DAT_1834430d4 == '\0') {
			FUN_1802b54c0(&Slicer2D_ComplexSlicerExtended_TypeInfo);
			FUN_1802b54c0(&Slicer2D_ComplexSlicer_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2D_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			FUN_1802b54c0(&Math2D_TypeInfo);
			FUN_1802b54c0(&Polygon2D_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
			FUN_1802b54c0(&Vector2DList_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12349/*"Starting Point Error In PolygonSlice"*/);
			FUN_1802b54c0(&StringLiteral_11049/*"Slicer2D: Returns Empty Polygon Slice"*/);
			DAT_1834430d4 = '\x01';
		}
		if (polygon != (Polygon2D_o *)0x0) {
			pSVar8 = polygon->holesList;
			pSVar7 = polygon->pointsList;
			pSVar5 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
			System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)pSVar5,(System_Collections_Generic_IEnumerable_T__o *)pSVar7,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
			this = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
			Polygon2D___ctor(this,pSVar5,(System_Collections_Generic_List_Polygon2D__o *)0x0);
			if (this != (Polygon2D_o *)0x0) {
				this->holesList = pSVar8;
				thunk_FUN_180331db0(&this->holesList,pSVar8);
				if (slicePolygon != (Polygon2D_o *)0x0) {
					pSVar7 = slicePolygon->pointsList;
					pSVar5 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
					System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)pSVar5,(System_Collections_Generic_IEnumerable_T__o *)pSVar7,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
					__this_00 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
					Polygon2D___ctor(__this_00,pSVar5,(System_Collections_Generic_List_Polygon2D__o *)0x0);
					pSVar6 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,this);
					iVar2 = Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType;
					Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType = 1;
					if (__this_00 != (Polygon2D_o *)0x0) {
						Polygon2D__Normalize(__this_00);
						Polygon2D__Normalize(this);
						bVar4 = Polygon2D__PolyInPoly(__this_00,this);
						if (bVar4) {
							if (pSVar6 != (Slice2D_o *)0x0) {
								Slice2D__AddPolygon(pSVar6,this);
								return pSVar6;
							}
						}
						else {
							bVar4 = Polygon2D__PolyInPoly(this,__this_00);
							if (bVar4) {
								Polygon2D__AddHole(this,__this_00);
								if (pSVar6 != (Slice2D_o *)0x0) {
									Slice2D__AddPolygon(pSVar6,this);
									pMVar9 = Math2D_Distance__PolygonToPolygon(this,__this_00);
									if (pMVar9 == (Math2D_Distance_o *)0x0) {
										return pSVar6;
									}
									dVar1 = pMVar9->value;
									if (Slicer2D_ComplexSlicerExtended_TypeInfo->static_fields->precision <= dVar1) {
										return pSVar6;
									}
	LAB_18066f404:
									pSVar6 = Slicer2D_ComplexSlicerExtended__SlicePolygonFromEdge(this,__this_00);
									return pSVar6;
								}
							}
							else {
								pSVar7 = __this_00->pointsList;
								if (pSVar7 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
									System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,(System_Collections_Generic_List_object__o *)pSVar7,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
									uStack_58 = auStack_70._0_4_;
									uStack_54 = auStack_70._4_4_;
									iStack_50 = (int32_t)uStack_68;
									iStack_4c = uStack_68._4_4_;
									pVStack_48 = pVStack_60;
									auStack_70 = (undefined  [8])0x0;
									uStack_68 = (Il2CppObject *)&uStack_58;
									do {
										bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_58,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
										point = pVStack_48;
										if (!bVar4) {
											Mathk__Log__ICF1633((Il2CppObject *)&uStack_58,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
											goto LAB_18066f310;
										}
										bVar4 = Polygon2D__PointInPoly(this,pVStack_48);
									} while (bVar4);
									Mathk__Log__ICF1633((Il2CppObject *)&uStack_58,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
									if (point == (Vector2D_o *)0x0) {
	LAB_18066f310:
										bVar4 = Math2D__PolyIntersectPoly(this,__this_00);
										if (!bVar4) {
											if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled == false) {
												return pSVar6;
											}
											UnityEngine_Debug__LogWarning((Il2CppObject *)"Starting Point Error In PolygonSlice");
											return pSVar6;
										}
										goto LAB_18066f404;
									}
									pSVar7 = __this_00->pointsList;
									pSVar7 = Vector2DList__GetListStartingPoint(pSVar7,point);
									__this_00->pointsList = pSVar7;
									thunk_FUN_180331db0(&__this_00->fields,pSVar7);
									Polygon2D__AddPoint(__this_00,point);
									bVar4 = Polygon2D__SliceIntersectPoly(this,__this_00->pointsList);
									if (!bVar4) {
										return pSVar6;
									}
									pSVar7 = __this_00->pointsList;
									pSVar5 = (System_Collections_Generic_List_Vector2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
									System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)pSVar5,(System_Collections_Generic_IEnumerable_T__o *)pSVar7,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
									pSVar6 = Slicer2D_ComplexSlicer__Slice(this,pSVar5);
									if ((pSVar6 != (Slice2D_o *)0x0) && (pSVar8 = Slice2D__GetPolygons(pSVar6),pSVar8 != (System_Collections_Generic_List_Polygon2D__o *)0x0)) {
										if (pSVar8->_size < 1) {
											if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled != false) {
												UnityEngine_Debug__LogWarning((Il2CppObject *)"Slicer2D: Returns Empty Polygon Slice");
											}
										}
										Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType = iVar2;
										return pSVar6;
									}
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pSVar6 = (Slice2D_o *)(*pcVar3)();
		return pSVar6;
	}

	// RVA: 0x66F450 Offset: 0x66E850 VA: 0x18066F450
	public static Slice2D SlicePolygonFromEdge(Polygon2D polygon, Polygon2D slicePolygon)
	{
		// Ghidra: Slice2D_o * Slicer2D_ComplexSlicerExtended__SlicePolygonFromEdge(Polygon2D_o *polygon, Polygon2D_o *slicePolygon, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		bool bVar3;
		Pair2D_o *pair;
		Vector2D_o *pVVar4;
		Pair2D_o *pPVar5;
		System_Collections_Generic_List_Vector2D__o *pSVar6;
		Polygon2D_o *this;
		Slice2D_o *pSVar7;
		int32_t index;
		int index_00;
		Vector2D_o *point;
		float fVar8;
		undefined auStack_b8 [12];
		int32_t iStack_ac;
		Vector2D_o *pVStack_a8;
		Slice2D_o *pSStack_a0;
		System_Collections_Generic_List_Enumerator_T__o aSStack_88 [3];

		if (DAT_1834430d5 == '\0') {
			FUN_1802b54c0(&Slicer2D_ComplexSlicerExtended_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Reverse__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
			FUN_1802b54c0(&Polygon2D_TypeInfo);
			FUN_1802b54c0(&Vector2DList_TypeInfo);
			FUN_1802b54c0();
			DAT_1834430d5 = '\x01';
		}
		aSStack_88[0]._0_16_ = ZEXT816(0);
		aSStack_88[0]._current = (Il2CppObject *)0x0;
		pSStack_a0 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,polygon);
		auStack_b8._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
		point = (Vector2D_o *)0x0;
		pair = Pair2D__Zero();
		if ((polygon != (Polygon2D_o *)0x0) && (pVVar4 = (Vector2D_o *)System_Linq_Enumerable__Last<object> ((System_Collections_Generic_IEnumerable_TSource__o *)polygon->pointsList,(MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__),pair != (Pair2D_o *)0x0)) {
			pair->A = pVVar4;
			thunk_FUN_180331db0();
			index = 0;
			while (pSVar6 = polygon->pointsList,pSVar6 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
				if (pSVar6->_size <= index) {
					if (point == (Vector2D_o *)0x0) {
						UnityEngine_Debug__LogWarning((Il2CppObject *)"Slicer2D: PolygonSlice From Edge Error");
						return pSStack_a0;
					}
					pSVar6 = Vector2DList__GetListStartingPoint(pSVar6,(Vector2D_o *)auStack_b8._0_8_);
					polygon->pointsList = pSVar6;
					thunk_FUN_180331db0(&polygon->fields,pSVar6);
					if (slicePolygon != (Polygon2D_o *)0x0) {
						pSVar6 = Vector2DList__GetListStartingPoint(slicePolygon->pointsList,point);
						slicePolygon->pointsList = pSVar6;
						thunk_FUN_180331db0(&slicePolygon->fields,pSVar6);
						pSVar6 = slicePolygon->pointsList;
						if (pSVar6 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
							System_Collections_Generic_List<object>__Reverse((System_Collections_Generic_List_object__o *)pSVar6,(MethodInfo_13D7480 *)Method_System_Collections_Generic_List<Vector2D>_Reverse__);
							this = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
							Polygon2D___ctor(this);
							pSVar6 = polygon->pointsList;
							if (pSVar6 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
								System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_b8,(System_Collections_Generic_List_object__o *)pSVar6,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
								aSStack_88[0]._index = auStack_b8._8_4_;
								aSStack_88[0]._list = (System_Collections_Generic_List_T__o *)auStack_b8._0_8_;
								aSStack_88[0]._version = iStack_ac;
								aSStack_88[0]._current = (Il2CppObject *)pVStack_a8;
								auStack_b8._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
								unique0x10000946 = (Il2CppObject *)aSStack_88;
								goto LAB_18066f800;
							}
						}
					}
					break;
				}
				pVVar4 = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
				pair->B = pVVar4;
				thunk_FUN_180331db0(&pair->B,pVVar4);
				pPVar5 = Pair2D__Zero();
				if ((slicePolygon == (Polygon2D_o *)0x0) || (pVVar4 = (Vector2D_o *)System_Linq_Enumerable__Last<object> ((System_Collections_Generic_IEnumerable_TSource__o *)slicePolygon->pointsList,(MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__),pPVar5 == (Pair2D_o *)0x0)) break;
				pPVar5->A = pVVar4;
				thunk_FUN_180331db0(&pPVar5->fields,pVVar4);
				fVar8 = INFINITY;
				index_00 = 0;
				while( true ) {
					pSVar6 = slicePolygon->pointsList;
					if (pSVar6 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18066f996;
					if (pSVar6->_size <= index_00) break;
					pVVar4 = (Vector2D_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2D>_get_Item__);
					pPVar5->B = pVVar4;
					thunk_FUN_180331db0(&pPVar5->B,pVVar4);
					dVar2 = Math2D_Distance__PointToLine(pPVar5->A,pair);
					if (dVar2 < Slicer2D_ComplexSlicerExtended_TypeInfo->static_fields->precision) {
						dVar2 = Vector2D__Distance(pair->A,pPVar5->A);
						if ((float)dVar2 < fVar8) {
							auStack_b8._0_8_ = pair->B;
							point = pPVar5->B;
							fVar8 = (float)dVar2;
						}
					}
					pPVar5->A = pPVar5->B;
					thunk_FUN_180331db0(&pPVar5->fields);
					index_00 = index_00 + 1;
				}
				pair->A = pair->B;
				thunk_FUN_180331db0(&pair->fields);
				index = index + 1;
			}
		}
		goto LAB_18066f996;
	LAB_18066f800:
		bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext(aSStack_88,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
		if (!bVar3) goto LAB_18066f830;
		if (this == (Polygon2D_o *)0x0) goto LAB_18066f99c;
		Polygon2D__AddPoint(this,(Vector2D_o *)aSStack_88[0]._current);
		goto LAB_18066f800;
	LAB_18066f830:
		Mathk__Log__ICF1633((Il2CppObject *)aSStack_88,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
		pSVar6 = slicePolygon->pointsList;
		if (pSVar6 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_b8,(System_Collections_Generic_List_object__o *)pSVar6,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			aSStack_88[0]._index = auStack_b8._8_4_;
			aSStack_88[0]._list = (System_Collections_Generic_List_T__o *)auStack_b8._0_8_;
			aSStack_88[0]._version = iStack_ac;
			aSStack_88[0]._current = (Il2CppObject *)pVStack_a8;
			auStack_b8._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
			unique0x1000093e = (Il2CppObject *)aSStack_88;
			while (bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext(aSStack_88,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__), bVar3) {
				if (this == (Polygon2D_o *)0x0) goto LAB_18066f9a8;
				Polygon2D__AddPoint(this,(Vector2D_o *)aSStack_88[0]._current);
			}
			Mathk__Log__ICF1633((Il2CppObject *)aSStack_88,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			pSVar7 = pSStack_a0;
			if (pSStack_a0 != (Slice2D_o *)0x0) {
				Slice2D__AddPolygon(pSStack_a0,this);
				return pSVar7;
			}
		}
	LAB_18066f996:
		FUN_1802b5710();
	LAB_18066f99c:
		FUN_1802b5710();
		FUN_1802b1490();
	LAB_18066f9a8:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		pSVar7 = (Slice2D_o *)(*pcVar1)();
		return pSVar7;
	}

	// RVA: 0x66EB90 Offset: 0x66DF90 VA: 0x18066EB90
	public static Slice2D LinearCutSlice(Polygon2D polygon, LinearCut linearCut)
	{
		// Ghidra: Slice2D_o * Slicer2D_ComplexSlicerExtended__LinearCutSlice(Polygon2D_o *polygon, LinearCut_o *linearCut, MethodInfo *method)
		code *pcVar1;
		Vector2D_o *pVVar2;
		bool bVar3;
		System_Collections_Generic_List_Vector2D__o *pSVar4;
		Slice2D_o *pSVar5;
		Polygon2D_o *this;
		Vector2D_o *point;
		Vector2List_o VStackX_20;
		undefined auStack_60 [8];
		undefined8 uStack_58;
		Vector2D_o *pVStack_50;
		undefined4 uStack_48;
		undefined4 uStack_44;
		int32_t iStack_40;
		int32_t iStack_3c;
		Vector2D_o *pVStack_38;

		if (DAT_1834430d6 == '\0') {
			FUN_1802b54c0(&Slicer2D_ComplexSlicer_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&Polygon2D_TypeInfo);
			FUN_1802b54c0(&Vector2DList_TypeInfo);
			DAT_1834430d6 = '\x01';
		}
		if (linearCut != (LinearCut_o *)0x0) {
			VStackX_20 = LinearCut__GetPointsList(linearCut,1.0);
			pSVar4 = Vector2List__ToVector2DList((Vector2List_o)&VStackX_20);
			pSVar5 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,linearCut);
			if (pSVar4 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
				if (pSVar4->_size < 1) {
					return pSVar5;
				}
				point = (Vector2D_o *)0x0;
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,(System_Collections_Generic_List_object__o *)pSVar4,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
				uStack_48 = auStack_60._0_4_;
				uStack_44 = auStack_60._4_4_;
				iStack_40 = (int32_t)uStack_58;
				iStack_3c = uStack_58._4_4_;
				pVStack_38 = pVStack_50;
				auStack_60 = (undefined  [8])0x0;
				uStack_58 = (Il2CppObject *)&uStack_48;
				do {
					bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_48,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
					pVVar2 = pVStack_38;
					if (!bVar3) {
						Mathk__Log__ICF1633((Il2CppObject *)&uStack_48,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
						goto LAB_18066ed6c;
					}
					if (polygon == (Polygon2D_o *)0x0) goto LAB_18066ee48;
					bVar3 = Polygon2D__PointInPoly(polygon,pVStack_38);
				} while (bVar3);
				Mathk__Log__ICF1633((Il2CppObject *)&uStack_48,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
				point = pVVar2;
	LAB_18066ed6c:
				this = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
				Polygon2D___ctor(this,pSVar4,(System_Collections_Generic_List_Polygon2D__o *)0x0);
				pSVar4 = Vector2DList__GetListStartingPoint(pSVar4,point);
				if ((pSVar4 != (System_Collections_Generic_List_Vector2D__o *)0x0) && (FUN_180001f30(pSVar4,point), polygon != (Polygon2D_o *)0x0)) {
					bVar3 = Polygon2D__PolyInPoly(polygon,this);
					if (bVar3) {
						Polygon2D__AddHole(polygon,this);
						if (pSVar5 == (Slice2D_o *)0x0) goto LAB_18066ee42;
						Slice2D__AddPolygon(pSVar5,polygon);
					}
					else {
						pSVar5 = Slicer2D_ComplexSlicer__Slice(polygon,pSVar4);
					}
					return pSVar5;
				}
			}
		}
	LAB_18066ee42:
		FUN_1802b5710();
	LAB_18066ee48:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		pSVar5 = (Slice2D_o *)(*pcVar1)();
		return pSVar5;
	}

	// RVA: 0x66E6C0 Offset: 0x66DAC0 VA: 0x18066E6C0
	public static Slice2D ComplexCutSlice(Polygon2D polygon, ComplexCut complexCut)
	{
		// Ghidra: Slice2D_o * Slicer2D_ComplexSlicerExtended__ComplexCutSlice(Polygon2D_o *polygon, ComplexCut_o *complexCut, MethodInfo *method)
		code *pcVar1;
		Vector2D_o *pVVar2;
		bool bVar3;
		System_Collections_Generic_List_Vector2D__o *pSVar4;
		Slice2D_o *pSVar5;
		Polygon2D_o *this;
		Vector2D_o *point;
		Vector2List_o VStackX_20;
		undefined auStack_60 [8];
		undefined8 uStack_58;
		Vector2D_o *pVStack_50;
		undefined4 uStack_48;
		undefined4 uStack_44;
		int32_t iStack_40;
		int32_t iStack_3c;
		Vector2D_o *pVStack_38;

		if (DAT_1834430d7 == '\0') {
			FUN_1802b54c0(&Slicer2D_ComplexSlicer_TypeInfo);
			FUN_1802b54c0(&Slicer2D_Slicer2D_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&Math2D_TypeInfo);
			FUN_1802b54c0(&Polygon2D_TypeInfo);
			FUN_1802b54c0(&Vector2DList_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11000/*"Slicer2D: Complex Cut Slicer intersected with itself!"*/);
			DAT_1834430d7 = '\x01';
		}
		if (complexCut != (ComplexCut_o *)0x0) {
			VStackX_20 = ComplexCut__GetPointsList(complexCut,1.0);
			pSVar4 = Vector2List__ToVector2DList((Vector2List_o)&VStackX_20);
			pSVar5 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,complexCut);
			if (pSVar4 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
				if (0 < pSVar4->_size) {
					bVar3 = Math2D__SliceIntersectItself(pSVar4);
					if (bVar3) {
						if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled != false) {
							UnityEngine_Debug__LogWarning((Il2CppObject *)"Slicer2D: Complex Cut Slicer intersected with itself!");
						}
					}
					else {
						point = (Vector2D_o *)0x0;
						System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,(System_Collections_Generic_List_object__o *)pSVar4,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
						uStack_48 = auStack_60._0_4_;
						uStack_44 = auStack_60._4_4_;
						iStack_40 = (int32_t)uStack_58;
						iStack_3c = uStack_58._4_4_;
						pVStack_38 = pVStack_50;
						auStack_60 = (undefined  [8])0x0;
						uStack_58 = (Il2CppObject *)&uStack_48;
						do {
							bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_48,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
							pVVar2 = pVStack_38;
							if (!bVar3) {
								Mathk__Log__ICF1633((Il2CppObject *)&uStack_48,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
								goto LAB_18066e8fb;
							}
							if (polygon == (Polygon2D_o *)0x0) goto LAB_18066ea2b;
							bVar3 = Polygon2D__PointInPoly(polygon,pVStack_38);
						} while (bVar3);
						Mathk__Log__ICF1633((Il2CppObject *)&uStack_48,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
						point = pVVar2;
	LAB_18066e8fb:
						this = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
						Polygon2D___ctor(this,pSVar4,(System_Collections_Generic_List_Polygon2D__o *)0x0);
						pSVar4 = Vector2DList__GetListStartingPoint(pSVar4,point);
						if ((pSVar4 == (System_Collections_Generic_List_Vector2D__o *)0x0) || (FUN_180001f30(pSVar4,point), polygon == (Polygon2D_o *)0x0)) goto LAB_18066ea25;
						bVar3 = Polygon2D__PolyInPoly(polygon,this);
						if (bVar3) {
							Polygon2D__AddHole(polygon,this);
							if (pSVar5 == (Slice2D_o *)0x0) goto LAB_18066ea25;
							Slice2D__AddPolygon(pSVar5,polygon);
						}
						else {
							pSVar5 = Slicer2D_ComplexSlicer__Slice(polygon,pSVar4);
						}
					}
				}
				return pSVar5;
			}
		}
	LAB_18066ea25:
		FUN_1802b5710();
	LAB_18066ea2b:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		pSVar5 = (Slice2D_o *)(*pcVar1)();
		return pSVar5;
	}

	// RVA: 0x66F9C0 Offset: 0x66EDC0 VA: 0x18066F9C0
	public static Slice2D SlicePolygonInside(Polygon2D polygon, List<Vector2D> slice)
	{
		// Ghidra: Slice2D_o * Slicer2D_ComplexSlicerExtended__SlicePolygonInside(Polygon2D_o *polygon, System_Collections_Generic_List_Vector2D__o *slice, MethodInfo *method)
		System_Collections_Generic_List_Polygon2D__o *pSVar1;
		code *pcVar2;
		Polygon2D_o *pPVar3;
		Polygon2D_o *pPVar4;
		bool bVar5;
		System_Collections_Generic_List_object__o *pSVar6;
		System_Collections_Generic_List_int__o *this;
		System_Collections_Generic_List_object__o *__this_00;
		System_Collections_Generic_List_Pair2D__o *pSVar7;
		Vector2D_o *point;
		System_Collections_Generic_List_int__o *pSVar8;
		Slice2D_o *pSVar9;
		System_Collections_Generic_List_Vector2D__o *pSVar10;
		undefined8 in_R9;
		System_Collections_Generic_List_int__o *pSVar11;
		undefined8 uVar12;
		Il2CppObject *pIVar13;
		undefined auStack_158 [8];
		undefined8 uStack_150;
		System_Collections_Generic_List_Vector2D__o *pSStack_148;
		undefined4 uStack_140;
		undefined4 uStack_13c;
		int32_t iStack_138;
		int32_t iStack_134;
		Polygon2D_o *pPStack_130;
		Slice2D_o *pSStack_128;
		undefined auStack_120 [8];
		int32_t iStack_118;
		int32_t iStack_114;
		Polygon2D_o *pPStack_110;
		System_Collections_Generic_List_Vector2D__o *pSStack_108;
		undefined8 uStack_100;
		Il2CppObject *pIStack_f8;
		System_Collections_Generic_List_Enumerator_T__o SStack_f0;
		undefined auStack_d8 [8];
		int32_t iStack_d0;
		int32_t iStack_cc;
		Polygon2D_o *pPStack_c8;
		undefined auStack_c0 [8];
		int32_t iStack_b8;
		int32_t iStack_b4;
		Polygon2D_o *pPStack_b0;
		undefined auStack_a8 [8];
		int32_t iStack_a0;
		int32_t iStack_9c;
		Polygon2D_o *pPStack_98;
		Polygon2D_o *pPStack_90;
		undefined4 uStack_88;
		undefined4 uStack_84;
		int32_t iStack_80;
		int32_t iStack_7c;
		System_Collections_Generic_List_Vector2D__o *pSStack_78;

		if (DAT_1834430d8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
			FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
			FUN_1802b54c0(&Math2D_TypeInfo);
			FUN_1802b54c0(&Polygon2D_TypeInfo);
			FUN_1802b54c0();
			DAT_1834430d8 = '\x01';
		}
		SStack_f0._0_16_ = ZEXT816(0);
		SStack_f0._current = (Il2CppObject *)0x0;
		_auStack_d8 = (Il2CppObject)ZEXT816(0);
		pPStack_c8 = (Polygon2D_o *)0x0;
		_auStack_c0 = (Il2CppObject)ZEXT816(0);
		pPStack_b0 = (Polygon2D_o *)0x0;
		_auStack_120 = (Il2CppObject)ZEXT816(0);
		pPStack_110 = (Polygon2D_o *)0x0;
		_auStack_a8 = (Il2CppObject)ZEXT816(0);
		pPStack_98 = (Polygon2D_o *)0x0;
		pSStack_128 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,slice);
		if (Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType != 1) {
			return pSStack_128;
		}
		pSVar6 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar6,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
		pSVar11 = (System_Collections_Generic_List_int__o *)0x0;
		if (slice != (System_Collections_Generic_List_Vector2D__o *)0x0) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_158,(System_Collections_Generic_List_object__o *)slice,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
			uStack_88 = auStack_158._0_4_;
			uStack_84 = auStack_158._4_4_;
			iStack_80 = (int32_t)uStack_150;
			iStack_7c = uStack_150._4_4_;
			pSStack_78 = pSStack_148;
			uVar12 = 0;
			pSVar8 = pSVar11;
			pIVar13 = (Il2CppObject *)&uStack_88;
	LAB_18066fc80:
			this = pSVar8;
			bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_88,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
			pSVar10 = pSStack_78;
			if (bVar5) {
				if (polygon != (Polygon2D_o *)0x0) goto code_r0x00018066fcad;
				goto LAB_180670422;
			}
			Mathk__Log__ICF1633((Il2CppObject *)&uStack_88,Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
			__this_00 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
			if (pSVar6 != (System_Collections_Generic_List_object__o *)0x0) {
				System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_158,pSVar6,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<List<Vector2D>>_GetEnumerator__);
				SStack_f0._index = (int32_t)uStack_150;
				SStack_f0._list = (System_Collections_Generic_List_T__o *)auStack_158;
				SStack_f0._version = uStack_150._4_4_;
				SStack_f0._current = (Il2CppObject *)pSStack_148;
				pIVar13 = (Il2CppObject *)&SStack_f0;
				pSVar8 = pSVar11;
				while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext(&SStack_f0,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_MoveNext__),pSVar10 = (System_Collections_Generic_List_Vector2D__o *)SStack_f0._current,bVar5) {
					pSStack_108 = (System_Collections_Generic_List_Vector2D__o *)SStack_f0._current;
					pSVar7 = Pair2D__GetList((System_Collections_Generic_List_Vector2D__o *)SStack_f0._current,false);
					if (pSVar7 == (System_Collections_Generic_List_Pair2D__o *)0x0) goto LAB_180670458;
					System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_140,(System_Collections_Generic_List_object__o *)pSVar7,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
					auStack_d8._4_4_ = uStack_13c;
					auStack_d8._0_4_ = uStack_140;
					iStack_d0 = iStack_138;
					iStack_cc = iStack_134;
					pPStack_c8 = pPStack_130;
					uStack_100 = 0;
					pIStack_f8 = (Il2CppObject *)auStack_d8;
					while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_d8,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__), pPVar3 = pPStack_c8, bVar5) {
						pPStack_90 = pPStack_c8;
						pSVar7 = Pair2D__GetList(pSVar10,false);
						if (pSVar7 == (System_Collections_Generic_List_Pair2D__o *)0x0) goto LAB_18067044d;
						System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_140,(System_Collections_Generic_List_object__o *)pSVar7,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
						auStack_c0._4_4_ = uStack_13c;
						auStack_c0._0_4_ = uStack_140;
						iStack_b8 = iStack_138;
						iStack_b4 = iStack_134;
						pPStack_b0 = pPStack_130;
						auStack_158 = (undefined  [8])0x0;
						uStack_150 = (Il2CppObject *)auStack_c0;
						while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_c0,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__), pPVar4 = pPStack_b0, bVar5) {
							point = Math2D__GetPointLineIntersectLine((Pair2D_o *)pPVar3,(Pair2D_o *)pPVar4);
							if (point != (Vector2D_o *)0x0) {
								if (pPVar3 == (Polygon2D_o *)0x0) goto LAB_18067043d;
								if (pPVar4 == (Polygon2D_o *)0x0) goto LAB_180670438;
								if ((((pPVar3->pointsList != pPVar4->pointsList) && (pSVar10 = (System_Collections_Generic_List_Vector2D__o *)pPVar4->holesList,(System_Collections_Generic_List_Vector2D__o *)pPVar3->holesList != pSVar10)) && (pPVar3->pointsList != pSVar10)) && (((System_Collections_Generic_List_Vector2D__o *)pPVar3->holesList != pPVar4->pointsList && (bVar5 = pSVar8 == (System_Collections_Generic_List_int__o *)0x0, pSVar8 = pSVar11, bVar5)))) {
									pSVar8 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
									Polygon2D___ctor((Polygon2D_o *)pSVar8);
									if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_180670433;
									FUN_180001f30(__this_00,pSVar8);
									if (pSVar8 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18067042e;
									Polygon2D__AddPoint((Polygon2D_o *)pSVar8,point);
								}
							}
						}
						Mathk__Log__ICF1633((Il2CppObject *)auStack_c0,Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
						pSVar10 = pSStack_108;
						if (pSVar8 != (System_Collections_Generic_List_int__o *)0x0) {
							if (pPVar3 == (Polygon2D_o *)0x0) goto LAB_180670448;
							Polygon2D__AddPoint((Polygon2D_o *)pSVar8,(Vector2D_o *)pPVar3->holesList);
						}
					}
					Mathk__Log__ICF1633(pIStack_f8,Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
				}
				Mathk__Log__ICF1633(pIVar13,Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_Dispose__);
				pSVar6 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
				System_Collections_Generic_List<object>___ctor(pSVar6,(System_Collections_Generic_IEnumerable_T__o *)__this_00,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
				if (pSVar6 != (System_Collections_Generic_List_object__o *)0x0) {
					System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_140,pSVar6,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
					auStack_120._4_4_ = uStack_13c;
					auStack_120._0_4_ = uStack_140;
					iStack_118 = iStack_138;
					iStack_114 = iStack_134;
					pPStack_110 = pPStack_130;
					auStack_158 = (undefined  [8])0x0;
					uStack_150 = (Il2CppObject *)auStack_120;
					while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_120,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__), bVar5) {
						if (pPStack_110 == (Polygon2D_o *)0x0) goto LAB_18067046e;
						pSVar10 = pPStack_110->pointsList;
						if (pSVar10 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180670469;
						if (pSVar10->_size < 3) {
							if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_180670464;
							System_Collections_Generic_List<object>__Remove(__this_00,(Il2CppObject *)pPStack_110,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<Polygon2D>_Remove__);
						}
					}
					Mathk__Log__ICF1633((Il2CppObject *)auStack_120,Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
					if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
						if (0 < __this_00->_size) {
							if (pSStack_128 == (Slice2D_o *)0x0) goto LAB_18067049b;
							Slice2D__AddPolygon(pSStack_128,polygon);
							System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_140,__this_00,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
							auStack_120._4_4_ = uStack_13c;
							auStack_120._0_4_ = uStack_140;
							iStack_118 = iStack_138;
							iStack_114 = iStack_134;
							pPStack_110 = pPStack_130;
							pIVar13 = (Il2CppObject *)auStack_120;
							while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_120,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__), pPVar3 = pPStack_110, bVar5) {
								if (polygon == (Polygon2D_o *)0x0) goto LAB_18067048f;
								pSVar1 = polygon->holesList;
								pSVar6 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
								System_Collections_Generic_List<object>___ctor(pSVar6,(System_Collections_Generic_IEnumerable_T__o *)pSVar1,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
								if (pSVar6 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_18067048a;
								System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_140,pSVar6,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
								auStack_a8._4_4_ = uStack_13c;
								auStack_a8._0_4_ = uStack_140;
								iStack_a0 = iStack_138;
								iStack_9c = iStack_134;
								pPStack_98 = pPStack_130;
								auStack_158 = (undefined  [8])0x0;
								uStack_150 = (Il2CppObject *)auStack_a8;
								while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_a8,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__), pPVar4 = pPStack_98, bVar5) {
									if (pPVar3 == (Polygon2D_o *)0x0) goto LAB_18067047f;
									bVar5 = Polygon2D__PolyInPoly(pPVar3,pPStack_98);
									if (bVar5) {
										pSVar1 = polygon->holesList;
										if (pSVar1 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_18067047a;
										System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)pPVar4,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<Polygon2D>_Remove__);
										Polygon2D__AddHole(pPVar3,pPVar4);
									}
								}
								Mathk__Log__ICF1633((Il2CppObject *)auStack_a8,Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
								Polygon2D__AddHole(polygon,pPVar3);
							}
							Mathk__Log__ICF1633(pIVar13,Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
						}
						return pSStack_128;
					}
				}
			}
		}
	LAB_18067049b:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar9 = (Slice2D_o *)(*pcVar2)();
		return pSVar9;
	code_r0x00018066fcad:
		bVar5 = Polygon2D__PointInPoly(polygon,(Vector2D_o *)pSStack_78);
		pSVar8 = pSVar11;
		if (!bVar5) goto LAB_18066fc80;
		if (this == (System_Collections_Generic_List_int__o *)0x0) {
			this = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2(this,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
			if (pSVar6 != (System_Collections_Generic_List_object__o *)0x0) {
				FUN_180001f30(pSVar6,this,Method_System_Collections_Generic_List<List<Vector2D>>_Add__);
				if (this != (System_Collections_Generic_List_int__o *)0x0) goto LAB_18066fd0b;
				FUN_1802b5710();
			}
			FUN_1802b5710();
	LAB_180670422:
			FUN_1802b5710();
			FUN_1802b1490();
	LAB_18067042e:
			FUN_1802b5710();
	LAB_180670433:
			FUN_1802b5710();
	LAB_180670438:
			FUN_1802b5710();
	LAB_18067043d:
			FUN_1802b5710();
			FUN_1802b1490();
	LAB_180670448:
			FUN_1802b5710();
	LAB_18067044d:
			FUN_1802b5710();
			FUN_1802b1490();
	LAB_180670458:
			FUN_1802b5710();
			FUN_1802b1490();
	LAB_180670464:
			FUN_1802b5710();
	LAB_180670469:
			FUN_1802b5710();
	LAB_18067046e:
			FUN_1802b5710();
			FUN_1802b1490();
	LAB_18067047a:
			FUN_1802b5710();
	LAB_18067047f:
			FUN_1802b5710();
			FUN_1802b1490();
	LAB_18067048a:
			FUN_1802b5710();
	LAB_18067048f:
			FUN_1802b5710();
			FUN_1802b1490();
			pcVar2 = (code *)swi(3);
			pSVar9 = (Slice2D_o *)(*pcVar2)();
			return pSVar9;
		}
	LAB_18066fd0b:
		FUN_180001f30(this,pSVar10,Method_System_Collections_Generic_List<Vector2D>_Add__,in_R9,uVar12,pIVar13);
		pSVar8 = this;
		goto LAB_18066fc80;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6704B0 Offset: 0x66F8B0 VA: 0x1806704B0
	private static void .cctor()
	{
		// Ghidra: void Slicer2D_ComplexSlicerExtended___cctor(MethodInfo *method)
		if (DAT_1834430d9 == '\0') {
			FUN_1802b54c0(&Slicer2D_ComplexSlicerExtended_TypeInfo);
			DAT_1834430d9 = '\x01';
		}
		Slicer2D_ComplexSlicerExtended_TypeInfo->static_fields->precision = 9.999999747378752e-06;
		return;
	}
}
