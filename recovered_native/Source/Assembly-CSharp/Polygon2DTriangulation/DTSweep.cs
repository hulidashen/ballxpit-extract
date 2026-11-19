// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.DTSweep
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public static class DTSweep // TypeDefIndex: 1521
{
	// Fields
	private const double PI_div2 = 1.5707963267948966;
	private const double PI_3div4 = 2.356194490192345;

	// Methods

	// RVA: 0x641010 Offset: 0x640410 VA: 0x180641010
	public static void Triangulate(DTSweepContext tcx)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__Triangulate(Polygon2DTriangulation_DTSweepContext_o *tcx, MethodInfo *method)
		int32_t *piVar1;
		System_Collections_Generic_List_TriangulationPoint__o *this;
		System_Collections_Generic_List_DTSweepConstraint__o *__this_00;
		Polygon2DTriangulation_AdvancingFront_o *pPVar2;
		code *pcVar3;
		char cVar4;
		bool bVar5;
		int32_t iVar6;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar7;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar8;
		Polygon2DTriangulation_DTSweepConstraint_o *value;
		Polygon2DTriangulation_DTSweepDebugContext_o *__this_01;
		Polygon2DTriangulation_DelaunayTriangle_o *pPVar9;
		int index;
		Polygon2DTriangulation_DelaunayTriangle_o *__this_02;
		int iVar10;
		undefined2 uStackX_8;
		undefined uStackX_a;

		if (tcx != (Polygon2DTriangulation_DTSweepContext_o *)0x0) {
			Polygon2DTriangulation_DTSweepContext__CreateAdvancingFront(tcx);
			if (DAT_183442f0b == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>_get_Count__);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_get_Count__);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>_get_Item__);
				DAT_183442f0b = '\x01';
			}
			this = tcx->super.Points;
			iVar10 = 1;
			if (this != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
				for (; iVar10 < this->_size; iVar10 = iVar10 + 1) {
					pPVar7 = (Polygon2DTriangulation_TriangulationPoint_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar10,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__);
					pPVar8 = Polygon2DTriangulation_DTSweep__PointEvent(tcx,pPVar7);
					if (pPVar8 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
						if (pPVar7 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) goto LAB_180641258;
						if (pPVar7->_Edges_k__BackingField != (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) {
							index = 0;
							while( true ) {
								__this_00 = pPVar7->_Edges_k__BackingField;
								if (__this_00 == (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) goto LAB_180641258;
								if (__this_00->_size <= index) break;
								value = (Polygon2DTriangulation_DTSweepConstraint_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<DTSweepConstraint>_get_Item__);
								cVar4 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
								if (cVar4 != '\0') {
									__this_01 = Polygon2DTriangulation_TriangulationContext__get_DTDebugContext((Polygon2DTriangulation_TriangulationContext_o *)tcx);
									if (__this_01 == (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0) goto LAB_180641258;
									Polygon2DTriangulation_DTSweepDebugContext__set_ActiveConstraint(__this_01,value);
								}
								Polygon2DTriangulation_DTSweep__EdgeEvent(tcx,value,pPVar8);
								index = index + 1;
							}
						}
					}
				}
				Polygon2DTriangulation_DTSweep__FixupConstrainedEdges(tcx);
				if (tcx->super._TriangulationMode_k__BackingField != 2) {
					Polygon2DTriangulation_DTSweep__FinalizationConvexHull(tcx);
					Polygon2DTriangulation_DTSweepContext__FinalizeTriangulation(tcx);
	LAB_18064123e:
					piVar1 = &tcx->super._StepCount_k__BackingField;
					*piVar1 = *piVar1 + 1;
					return;
				}
				pPVar2 = tcx->Front;
				if (((pPVar2 != (Polygon2DTriangulation_AdvancingFront_o *)0x0) && (pPVar8 = pPVar2->Head,pPVar8 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) && (pPVar8 = pPVar8->Next,pPVar8 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) {
					pPVar7 = pPVar8->Point;
					pPVar9 = pPVar8->Triangle;
					if (pPVar9 != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
						do {
							__this_02 = pPVar9;
							uStackX_8._0_1_ = __this_02->mEdgeIsConstrained._0;
							uStackX_8._1_1_ = __this_02->mEdgeIsConstrained._1;
							uStackX_a = __this_02->mEdgeIsConstrained._2;
							iVar6 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(__this_02,pPVar7);
							iVar10 = iVar6 + 1;
							bVar5 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)SUB83(&uStackX_8,0),iVar10 + (iVar10 / 3 + (iVar10 >> 0x1f) + (int)(((longlong)iVar10 / 3 + ((longlong)iVar10 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3);
							if (bVar5) break;
							pPVar9 = Polygon2DTriangulation_DelaunayTriangle__NeighborCCWFrom(__this_02,pPVar7);
						} while (pPVar9 != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0);
						Polygon2DTriangulation_DTSweepContext__MeshCleanReq(tcx,__this_02);
						goto LAB_18064123e;
					}
				}
			}
		}
	LAB_180641258:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x640E80 Offset: 0x640280 VA: 0x180640E80
	private static void Sweep(DTSweepContext tcx)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__Sweep(Polygon2DTriangulation_DTSweepContext_o *tcx, MethodInfo *method)
		System_Collections_Generic_List_TriangulationPoint__o *this;
		System_Collections_Generic_List_DTSweepConstraint__o *__this_00;
		code *pcVar1;
		char cVar2;
		Polygon2DTriangulation_TriangulationPoint_o *point;
		Polygon2DTriangulation_AdvancingFrontNode_o *node;
		Polygon2DTriangulation_DTSweepConstraint_o *value;
		Polygon2DTriangulation_DTSweepDebugContext_o *__this_01;
		int index;
		int index_00;

		if (DAT_183442f0b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>_get_Item__);
			DAT_183442f0b = '\x01';
		}
		if (tcx != (Polygon2DTriangulation_DTSweepContext_o *)0x0) {
			this = tcx->super.Points;
			index_00 = 1;
			if (this != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
				do {
					if (this->_size <= index_00) {
						return;
					}
					point = (Polygon2DTriangulation_TriangulationPoint_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__);
					node = Polygon2DTriangulation_DTSweep__PointEvent(tcx,point);
					if (node != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
						if (point == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) break;
						if (point->_Edges_k__BackingField != (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) {
							index = 0;
							while( true ) {
								__this_00 = point->_Edges_k__BackingField;
								if (__this_00 == (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) goto LAB_180641002;
								if (__this_00->_size <= index) break;
								value = (Polygon2DTriangulation_DTSweepConstraint_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<DTSweepConstraint>_get_Item__);
								cVar2 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
								if (cVar2 != '\0') {
									__this_01 = Polygon2DTriangulation_TriangulationContext__get_DTDebugContext((Polygon2DTriangulation_TriangulationContext_o *)tcx);
									if (__this_01 == (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0) goto LAB_180641002;
									Polygon2DTriangulation_DTSweepDebugContext__set_ActiveConstraint(__this_01,value);
								}
								Polygon2DTriangulation_DTSweep__EdgeEvent(tcx,value,node);
								index = index + 1;
							}
						}
					}
					index_00 = index_00 + 1;
				} while( true );
			}
		}
	LAB_180641002:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x63F1A0 Offset: 0x63E5A0 VA: 0x18063F1A0
	private static void FixupConstrainedEdges(DTSweepContext tcx)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__FixupConstrainedEdges(Polygon2DTriangulation_DTSweepContext_o *tcx, MethodInfo *method)
		System_Collections_Generic_List_DelaunayTriangle__o *this;
		code *pcVar1;
		Polygon2DTriangulation_DelaunayTriangle_o *__this_00;
		bool bVar2;
		int32_t iVar3;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar4;
		int index;
		int iVar5;
		Polygon2DTriangulation_DTSweepConstraint_o *pPStackX_8;
		undefined auStack_40 [8];
		undefined8 uStack_38;
		Polygon2DTriangulation_DelaunayTriangle_o *pPStack_30;
		undefined4 uStack_28;
		undefined4 uStack_24;
		int32_t iStack_20;
		int32_t iStack_1c;
		Polygon2DTriangulation_DelaunayTriangle_o *pPStack_18;

		if (DAT_183442f0c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<DelaunayTriangle>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<DelaunayTriangle>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<DelaunayTriangle>_get_Current__);
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_GetEnumerator__);
			DAT_183442f0c = '\x01';
		}
		pPStackX_8 = (Polygon2DTriangulation_DTSweepConstraint_o *)0x0;
		if ((tcx != (Polygon2DTriangulation_DTSweepContext_o *)0x0) && (this = tcx->super.Triangles,this != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0)) {
			System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,(System_Collections_Generic_List_object__o *)this,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<DelaunayTriangle>_GetEnumerator__);
			uStack_28 = auStack_40._0_4_;
			uStack_24 = auStack_40._4_4_;
			iStack_20 = (int32_t)uStack_38;
			iStack_1c = uStack_38._4_4_;
			pPStack_18 = pPStack_30;
			auStack_40 = (undefined  [8])0x0;
			uStack_38 = (Il2CppObject *)&uStack_28;
			do {
				bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<DelaunayTriangle>_MoveNext__);
				__this_00 = pPStack_18;
				index = 0;
				if (!bVar2) {
					Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,Method_System_Collections_Generic_List_Enumerator<DelaunayTriangle>_Dispose__);
					return;
				}
				for (; index < 3; index = index + 1) {
					if (__this_00 == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
						FUN_1802b5710();
						FUN_1802b1490();
						pcVar1 = (code *)swi(3);
						(*pcVar1)();
						return;
					}
					pPVar4 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&__this_00->fields,index,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
					bVar2 = Polygon2DTriangulation_DelaunayTriangle__GetConstrainedEdgeCCW(__this_00,pPVar4);
					if (!bVar2) {
						pPStackX_8 = (Polygon2DTriangulation_DTSweepConstraint_o *)0x0;
						pPVar4 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&__this_00->fields,index,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
						iVar3 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(__this_00,pPVar4);
						iVar5 = iVar3 + 2;
						bVar2 = Polygon2DTriangulation_DelaunayTriangle__GetEdge(__this_00,iVar5 + (iVar5 / 3 + (iVar5 >> 0x1f) + (int)(((longlong)iVar5 / 3 + ((longlong)iVar5 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,&pPStackX_8);
						if (bVar2) {
							iVar5 = index + 2;
							Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)__this_00 + 0x40),iVar5 + (iVar5 / 3 + (iVar5 >> 0x1f) + (int)(((longlong)iVar5 / 3 + ((longlong)iVar5 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,true);
						}
					}
				}
			} while( true );
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x63E900 Offset: 0x63DD00 VA: 0x18063E900
	private static void FinalizationConvexHull(DTSweepContext tcx)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__FinalizationConvexHull(Polygon2DTriangulation_DTSweepContext_o *tcx, MethodInfo *method)
		int iVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		Polygon2DTriangulation_AdvancingFront_o *pPVar5;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar6;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar7;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar8;
		System_Collections_Generic_List_DelaunayTriangle__o *pSVar9;
		code *pcVar10;
		char cVar11;
		bool bVar12;
		int32_t iVar13;
		Polygon2DTriangulation_DTSweepDebugContext_o *this;
		Polygon2DTriangulation_DelaunayTriangle_o *pPVar14;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar15;
		Polygon2DTriangulation_DelaunayTriangle_o *pPVar16;
		Polygon2DTriangulation_AdvancingFrontNode_o *value;
		Polygon2DTriangulation_AdvancingFrontNode_o *node;
		uint uVar17;

		if ((((tcx != (Polygon2DTriangulation_DTSweepContext_o *)0x0) && (pPVar5 = tcx->Front, pPVar5 != (Polygon2DTriangulation_AdvancingFront_o *)0x0)) && (pPVar6 = pPVar5->Head, pPVar6 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) && (pPVar6 = pPVar6->Next,pPVar6 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) {
			pPVar7 = pPVar6->Next;
			node = pPVar6;
			while (value = pPVar7, pPVar5 = tcx->Front,pPVar5 != (Polygon2DTriangulation_AdvancingFront_o *)0x0) {
				if (value == pPVar5->Tail) {
					if (((pPVar5 == (Polygon2DTriangulation_AdvancingFront_o *)0x0) || (pPVar6 = pPVar5->Tail,pPVar6 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) || ((pPVar6 = pPVar6->Prev,pPVar6 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0 || (pPVar7 = pPVar6->Next,pPVar7 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)))) break;
					pPVar16 = pPVar6->Triangle;
					pPVar8 = pPVar7->Point;
					if (pPVar16 == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) break;
					if (DAT_183442ef6 == '\0') {
						FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_Contains__);
						DAT_183442ef6 = '\x01';
					}
					bVar12 = Polygon2DTriangulation_FixedArray3<object>__Contains((Polygon2DTriangulation_FixedArray3_T__o *)&pPVar16->fields,(Il2CppObject *)pPVar8,(MethodInfo_122FB10 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_Contains__);
					if (bVar12) {
						pPVar7 = pPVar6->Prev;
						if (pPVar7 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) break;
						pPVar16 = pPVar6->Triangle;
						pPVar8 = pPVar7->Point;
						if (pPVar16 == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) break;
						if (DAT_183442ef6 == '\0') {
							FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_Contains__);
							DAT_183442ef6 = '\x01';
						}
						bVar12 = Polygon2DTriangulation_FixedArray3<object>__Contains((Polygon2DTriangulation_FixedArray3_T__o *)&pPVar16->fields,(Il2CppObject *)pPVar8,(MethodInfo_122FB10 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_Contains__);
						if (bVar12) {
							pPVar16 = pPVar6->Triangle;
							if (pPVar16 == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) break;
							pPVar14 = Polygon2DTriangulation_DelaunayTriangle__NeighborAcrossFrom(pPVar16,pPVar6->Point);
							pPVar16 = pPVar6->Triangle;
							pPVar8 = pPVar6->Point;
							if ((pPVar14 == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) || (pPVar16 == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0)) break;
							pPVar15 = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(pPVar16,pPVar8);
							pPVar15 = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(pPVar14,pPVar15);
							Polygon2DTriangulation_DTSweep__RotateTrianglePair(pPVar16,pPVar8,pPVar14,pPVar15);
							Polygon2DTriangulation_DTSweepContext__MapTriangleToNodes(tcx,pPVar6->Triangle);
							Polygon2DTriangulation_DTSweepContext__MapTriangleToNodes(tcx,pPVar14);
						}
					}
					pPVar5 = tcx->Front;
					if ((((pPVar5 == (Polygon2DTriangulation_AdvancingFront_o *)0x0) || (pPVar6 = pPVar5->Head,pPVar6 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) || (pPVar6 = pPVar6->Next,pPVar6 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) || (pPVar7 = pPVar6->Prev,pPVar7 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) break;
					pPVar16 = pPVar6->Triangle;
					pPVar8 = pPVar7->Point;
					if (pPVar16 == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) break;
					if (DAT_183442ef6 == '\0') {
						FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_Contains__);
						DAT_183442ef6 = '\x01';
					}
					bVar12 = Polygon2DTriangulation_FixedArray3<object>__Contains((Polygon2DTriangulation_FixedArray3_T__o *)&pPVar16->fields,(Il2CppObject *)pPVar8,(MethodInfo_122FB10 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_Contains__);
					if (bVar12) {
						pPVar7 = pPVar6->Next;
						if (pPVar7 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) break;
						pPVar16 = pPVar6->Triangle;
						pPVar8 = pPVar7->Point;
						if (pPVar16 == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) break;
						if (DAT_183442ef6 == '\0') {
							FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_Contains__);
							DAT_183442ef6 = '\x01';
						}
						bVar12 = Polygon2DTriangulation_FixedArray3<object>__Contains((Polygon2DTriangulation_FixedArray3_T__o *)&pPVar16->fields,(Il2CppObject *)pPVar8,(MethodInfo_122FB10 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_Contains__);
						if (bVar12) {
							pPVar16 = pPVar6->Triangle;
							if (pPVar16 == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) break;
							pPVar14 = Polygon2DTriangulation_DelaunayTriangle__NeighborAcrossFrom(pPVar16,pPVar6->Point);
							pPVar16 = pPVar6->Triangle;
							pPVar8 = pPVar6->Point;
							if ((pPVar14 == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) || (pPVar16 == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0)) break;
							pPVar15 = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(pPVar16,pPVar8);
							pPVar15 = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(pPVar14,pPVar15);
							Polygon2DTriangulation_DTSweep__RotateTrianglePair(pPVar16,pPVar8,pPVar14,pPVar15);
							Polygon2DTriangulation_DTSweepContext__MapTriangleToNodes(tcx,pPVar6->Triangle);
							Polygon2DTriangulation_DTSweepContext__MapTriangleToNodes(tcx,pPVar14);
						}
					}
					pPVar5 = tcx->Front;
					if ((pPVar5 != (Polygon2DTriangulation_AdvancingFront_o *)0x0) && (pPVar6 = pPVar5->Head,pPVar6 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) {
						pPVar8 = pPVar6->Point;
						pPVar6 = pPVar5->Tail;
						if ((pPVar6 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) && (pPVar6 = pPVar6->Prev,pPVar6 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) {
							pPVar16 = pPVar6->Triangle;
							pPVar15 = pPVar6->Point;
							pPVar6->Triangle = (Polygon2DTriangulation_DelaunayTriangle_o *)0x0;
							thunk_FUN_180331db0(&pPVar6->Triangle,0);
							goto LAB_18063ed50;
						}
					}
					break;
				}
				cVar11 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
				if (cVar11 != '\0') {
					this = Polygon2DTriangulation_TriangulationContext__get_DTDebugContext((Polygon2DTriangulation_TriangulationContext_o *)tcx);
					if (this == (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0) break;
					Polygon2DTriangulation_DTSweepDebugContext__set_ActiveNode(this,value);
				}
				if (((node == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (value == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) || (pPVar7 = value->Next,pPVar7 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) break;
				iVar13 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)node->Point,(Polygon2DTriangulation_Point2D_o *)value->Point,(Polygon2DTriangulation_Point2D_o *)pPVar7->Point);
				if (iVar13 == 1) {
					Polygon2DTriangulation_DTSweep__Fill(tcx,value);
					pPVar7 = value->Next;
				}
				else if (node == pPVar6) {
	LAB_18063ea2c:
					pPVar7 = value->Next;
					node = value;
				}
				else {
					pPVar7 = node->Prev;
					if (pPVar7 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) break;
					iVar13 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)pPVar7->Point,(Polygon2DTriangulation_Point2D_o *)node->Point,(Polygon2DTriangulation_Point2D_o *)value->Point);
					if (iVar13 != 1) goto LAB_18063ea2c;
					Polygon2DTriangulation_DTSweep__Fill(tcx,node);
					pPVar7 = value;
					node = node->Prev;
				}
			}
		}
		goto LAB_18063f0b8;
	LAB_18063ed50:
		if (DAT_183442f20 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_Remove__);
			DAT_183442f20 = '\x01';
		}
		pSVar9 = tcx->super.Triangles;
		if ((pSVar9 == (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) || (System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)pSVar9,(Il2CppObject *)pPVar16,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<DelaunayTriangle>_Remove__),pPVar16 == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0)) goto LAB_18063f0b8;
		if (DAT_183442eff == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			DAT_183442eff = '\x01';
		}
		iVar13 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(pPVar16,pPVar15);
		iVar1 = iVar13 + 1;
		pPVar15 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&pPVar16->fields,iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
		if (pPVar15 == pPVar8) goto LAB_18063ee6b;
		if (DAT_183442efd == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
			DAT_183442efd = '\x01';
		}
		iVar13 = Polygon2DTriangulation_FixedArray3<object>__IndexOf((Polygon2DTriangulation_FixedArray3_T__o *)&pPVar16->fields,(Il2CppObject *)pPVar15,(MethodInfo_122FD30 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
		iVar1 = iVar13 + 2;
		pPVar14 = (Polygon2DTriangulation_DelaunayTriangle_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&pPVar16->Neighbors,iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
		Polygon2DTriangulation_DelaunayTriangle__Clear(pPVar16);
		pPVar16 = pPVar14;
		goto LAB_18063ed50;
	LAB_18063ee6b:
		pPVar5 = tcx->Front;
		if (((pPVar5 != (Polygon2DTriangulation_AdvancingFront_o *)0x0) && (pPVar6 = pPVar5->Head, pPVar6 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) && (pPVar6 = pPVar6->Next,pPVar6 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) {
			pPVar8 = pPVar6->Point;
			pPVar15 = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(pPVar16,((((tcx->Front)->fields).Head)->fields).Point);
			pPVar5 = tcx->Front;
			if ((pPVar5 != (Polygon2DTriangulation_AdvancingFront_o *)0x0) && (pPVar6 = pPVar5->Head, pPVar6 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) {
				pPVar14 = Polygon2DTriangulation_DelaunayTriangle__NeighborCWFrom(pPVar16,pPVar6->Point);
				Polygon2DTriangulation_DelaunayTriangle__Clear(pPVar16);
				while (pPVar15 != pPVar8) {
					if (DAT_183442f20 == '\0') {
						FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_Remove__);
						DAT_183442f20 = '\x01';
					}
					pSVar9 = tcx->super.Triangles;
					if ((pSVar9 == (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) || (System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)pSVar9,(Il2CppObject *)pPVar14,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<DelaunayTriangle>_Remove__),pPVar14 == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0)) goto LAB_18063f0b8;
					if (DAT_183442eff == '\0') {
						FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
						DAT_183442eff = '\x01';
					}
					iVar13 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(pPVar14,pPVar15);
					iVar1 = iVar13 + 1;
					pPVar15 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&pPVar14->fields,iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
					if (DAT_183442efd == '\0') {
						FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
						FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
						DAT_183442efd = '\x01';
					}
					iVar13 = Polygon2DTriangulation_FixedArray3<object>__IndexOf((Polygon2DTriangulation_FixedArray3_T__o *)&pPVar14->fields,(Il2CppObject *)pPVar15,(MethodInfo_122FD30 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
					iVar1 = iVar13 + 2;
					pPVar16 = (Polygon2DTriangulation_DelaunayTriangle_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&pPVar14->Neighbors,iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
					Polygon2DTriangulation_DelaunayTriangle__Clear(pPVar14);
					pPVar14 = pPVar16;
				}
				pPVar5 = tcx->Front;
				if ((pPVar5 != (Polygon2DTriangulation_AdvancingFront_o *)0x0) && (pPVar6 = pPVar5->Head,pPVar6 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) {
					pPVar5->Head = pPVar6->Next;
					thunk_FUN_180331db0(&pPVar5->fields);
					pPVar5 = tcx->Front;
					if ((pPVar5 != (Polygon2DTriangulation_AdvancingFront_o *)0x0) && (pPVar6 = pPVar5->Head,pPVar6 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) {
						pPVar6->Prev = (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0;
						thunk_FUN_180331db0(&pPVar6->Prev,0);
						pPVar5 = tcx->Front;
						if ((pPVar5 != (Polygon2DTriangulation_AdvancingFront_o *)0x0) && (pPVar6 = pPVar5->Tail,pPVar6 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) {
							pPVar5->Tail = pPVar6->Prev;
							thunk_FUN_180331db0(&pPVar5->Tail);
							pPVar5 = tcx->Front;
							if ((pPVar5 != (Polygon2DTriangulation_AdvancingFront_o *)0x0) && (pPVar6 = pPVar5->Tail,pPVar6 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) {
								pPVar6->Next = (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0;
								if (_DAT_183459b48 != 0) {
									uVar17 = (uint)((ulonglong)&pPVar6->fields >> 0xc);
									puVar2 = (ulonglong *)((ulonglong)((uVar17 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
									do {
										uVar4 = *puVar2;
										LOCK();
										uVar3 = *puVar2;
										if (uVar4 == uVar3) {
											*puVar2 = uVar4 | 1L << (uVar17 & 0x3f);
										}
										UNLOCK();
									} while (uVar4 != uVar3);
								}
								return;
							}
						}
					}
				}
			}
		}
	LAB_18063f0b8:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		(*pcVar10)();
		return;
	}

	// RVA: 0x641260 Offset: 0x640660 VA: 0x180641260
	private static void TurnAdvancingFrontConvex(DTSweepContext tcx, AdvancingFrontNode b, AdvancingFrontNode c)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__TurnAdvancingFrontConvex(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_AdvancingFrontNode_o *b, Polygon2DTriangulation_AdvancingFrontNode_o *c, MethodInfo *method)
		Polygon2DTriangulation_AdvancingFront_o *pPVar1;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar2;
		code *pcVar3;
		char cVar4;
		int32_t iVar5;
		Polygon2DTriangulation_DTSweepDebugContext_o *this;
		Polygon2DTriangulation_AdvancingFrontNode_o *value;
		Polygon2DTriangulation_AdvancingFrontNode_o *node;

		node = b;
		if (tcx != (Polygon2DTriangulation_DTSweepContext_o *)0x0) {
	LAB_180641290:
			value = c;
			pPVar1 = tcx->Front;
			if (pPVar1 != (Polygon2DTriangulation_AdvancingFront_o *)0x0) {
				if (value == pPVar1->Tail) {
					return;
				}
				cVar4 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
				if (cVar4 != '\0') {
					this = Polygon2DTriangulation_TriangulationContext__get_DTDebugContext((Polygon2DTriangulation_TriangulationContext_o *)tcx);
					if (this == (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0) goto LAB_180641390;
					Polygon2DTriangulation_DTSweepDebugContext__set_ActiveNode(this,value);
				}
				if (((node == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (value == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) || (pPVar2 = value->Next,pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_180641390;
				iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)node->Point,(Polygon2DTriangulation_Point2D_o *)value->Point,(Polygon2DTriangulation_Point2D_o *)pPVar2->Point);
				if (iVar5 == 1) {
					Polygon2DTriangulation_DTSweep__Fill(tcx,value);
					c = value->Next;
				}
				else {
					if (node != b) {
						pPVar2 = node->Prev;
						if (pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) goto LAB_180641390;
						iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)pPVar2->Point,(Polygon2DTriangulation_Point2D_o *)node->Point,(Polygon2DTriangulation_Point2D_o *)value->Point);
						if (iVar5 == 1) {
							Polygon2DTriangulation_DTSweep__Fill(tcx,node);
							c = value;
							node = node->Prev;
							goto LAB_180641290;
						}
					}
					c = value->Next;
					node = value;
				}
				goto LAB_180641290;
			}
		}
	LAB_180641390:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x63F0C0 Offset: 0x63E4C0 VA: 0x18063F0C0
	private static void FinalizationPolygon(DTSweepContext tcx)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__FinalizationPolygon(Polygon2DTriangulation_DTSweepContext_o *tcx, MethodInfo *method)
		int iVar1;
		Polygon2DTriangulation_AdvancingFront_o *pPVar2;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar3;
		Polygon2DTriangulation_TriangulationPoint_o *p;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		Polygon2DTriangulation_DelaunayTriangle_o *pPVar7;
		Polygon2DTriangulation_DelaunayTriangle_o *this;
		undefined2 uStackX_8;
		undefined uStackX_a;

		if ((((tcx != (Polygon2DTriangulation_DTSweepContext_o *)0x0) && (pPVar2 = tcx->Front, pPVar2 != (Polygon2DTriangulation_AdvancingFront_o *)0x0)) && (pPVar3 = pPVar2->Head, pPVar3 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) && (pPVar3 = pPVar3->Next,pPVar3 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) {
			p = pPVar3->Point;
			pPVar7 = pPVar3->Triangle;
			if (pPVar7 != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
				do {
					this = pPVar7;
					uStackX_8._0_1_ = this->mEdgeIsConstrained._0;
					uStackX_8._1_1_ = this->mEdgeIsConstrained._1;
					uStackX_a = this->mEdgeIsConstrained._2;
					iVar6 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
					iVar1 = iVar6 + 1;
					bVar5 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)SUB83(&uStackX_8,0),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3);
					if (bVar5) break;
					pPVar7 = Polygon2DTriangulation_DelaunayTriangle__NeighborCCWFrom(this,p);
				} while (pPVar7 != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0);
				Polygon2DTriangulation_DTSweepContext__MeshCleanReq(tcx,this);
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x63E820 Offset: 0x63DC20 VA: 0x18063E820
	private static void FinalizationConstraints(DTSweepContext tcx)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__FinalizationConstraints(Polygon2DTriangulation_DTSweepContext_o *tcx, MethodInfo *method)
		int iVar1;
		Polygon2DTriangulation_AdvancingFront_o *pPVar2;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar3;
		Polygon2DTriangulation_TriangulationPoint_o *p;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		Polygon2DTriangulation_DelaunayTriangle_o *pPVar7;
		Polygon2DTriangulation_DelaunayTriangle_o *this;
		undefined2 uStackX_8;
		undefined uStackX_a;

		if (((tcx != (Polygon2DTriangulation_DTSweepContext_o *)0x0) && (pPVar2 = tcx->Front, pPVar2 != (Polygon2DTriangulation_AdvancingFront_o *)0x0)) && (pPVar3 = pPVar2->Head, pPVar3 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) {
			p = pPVar3->Point;
			pPVar7 = pPVar3->Triangle;
			if (pPVar7 != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
				do {
					this = pPVar7;
					uStackX_8._0_1_ = this->mEdgeIsConstrained._0;
					uStackX_8._1_1_ = this->mEdgeIsConstrained._1;
					uStackX_a = this->mEdgeIsConstrained._2;
					iVar6 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,p);
					iVar1 = iVar6 + 1;
					bVar5 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)SUB83(&uStackX_8,0),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3);
					if (bVar5) break;
					pPVar7 = Polygon2DTriangulation_DelaunayTriangle__NeighborCCWFrom(this,p);
				} while (pPVar7 != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0);
				Polygon2DTriangulation_DTSweepContext__MeshCleanReq(tcx,this);
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x640680 Offset: 0x63FA80 VA: 0x180640680
	private static AdvancingFrontNode PointEvent(DTSweepContext tcx, TriangulationPoint point)
	{
		// Ghidra: Polygon2DTriangulation_AdvancingFrontNode_o * Polygon2DTriangulation_DTSweep__PointEvent(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_TriangulationPoint_o *point, MethodInfo *method)
		Polygon2DTriangulation_AdvancingFront_o *pPVar1;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar2;
		code *pcVar3;
		char cVar4;
		Polygon2DTriangulation_DTSweepDebugContext_o *pPVar5;
		Polygon2DTriangulation_AdvancingFrontNode_o *n;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar6;
		double dVar7;
		double dVar8;

		if (DAT_183442f0d == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			DAT_183442f0d = '\x01';
		}
		if (((tcx == (Polygon2DTriangulation_DTSweepContext_o *)0x0) || (pPVar1 = tcx->Front, pPVar1 == (Polygon2DTriangulation_AdvancingFront_o *)0x0)) || (point == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) goto LAB_1806408a4;
		dVar7 = (double)point->get_X() /*virtual slot 5*/;
		pPVar6 = pPVar1->Search;
		if (pPVar6 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) goto LAB_1806408a4;
		if (dVar7 < pPVar6->Value) {
			do {
				pPVar6 = pPVar6->Prev;
				if (pPVar6 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) goto LAB_180640762;
			} while (dVar7 < pPVar6->Value);
			pPVar1->Search = pPVar6;
			thunk_FUN_180331db0(&pPVar1->Search,pPVar6);
		}
		else {
			do {
				pPVar6 = pPVar6->Next;
				if (pPVar6 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) goto LAB_180640762;
			} while (pPVar6->Value <= dVar7);
			pPVar1->Search = pPVar6->Prev;
			thunk_FUN_180331db0(&pPVar1->Search);
			pPVar6 = pPVar6->Prev;
		}
	LAB_180640764:
		cVar4 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
		if (cVar4 != '\0') {
			pPVar5 = Polygon2DTriangulation_TriangulationContext__get_DTDebugContext((Polygon2DTriangulation_TriangulationContext_o *)tcx);
			if (pPVar5 == (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0) goto LAB_1806408a4;
			if (DAT_183442f1c == '\0') {
				FUN_1802b54c0(&StringLiteral_7950/*"set ActiveNode"*/);
				DAT_183442f1c = '\x01';
			}
			pPVar5->_activeNode = pPVar6;
			thunk_FUN_180331db0(&pPVar5->_activeNode,pPVar6);
			if (pPVar5->super._tcx == (Polygon2DTriangulation_TriangulationContext_o *)0x0) goto LAB_1806408a4;
		}
		if (pPVar6 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
			return (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0;
		}
		n = Polygon2DTriangulation_DTSweep__NewFrontTriangle(tcx,point,pPVar6);
		dVar7 = (double)point->get_X() /*virtual slot 5*/;
		pPVar2 = pPVar6->Point;
		if (pPVar2 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
			dVar8 = (double)pPVar2->get_X() /*virtual slot 5*/;
			if (dVar7 <= dVar8 + Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON) {
				Polygon2DTriangulation_DTSweep__Fill(tcx,pPVar6);
			}
			if (tcx->Front != (Polygon2DTriangulation_AdvancingFront_o *)0x0) {
				Polygon2DTriangulation_DTSweep__FillAdvancingFront(tcx,n);
				return n;
			}
		}
	LAB_1806408a4:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pPVar6 = (Polygon2DTriangulation_AdvancingFrontNode_o *)(*pcVar3)();
		return pPVar6;
	LAB_180640762:
		pPVar6 = (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0;
		goto LAB_180640764;
	}

	// RVA: 0x640210 Offset: 0x63F610 VA: 0x180640210
	private static AdvancingFrontNode NewFrontTriangle(DTSweepContext tcx, TriangulationPoint point, AdvancingFrontNode node)
	{
		// Ghidra: Polygon2DTriangulation_AdvancingFrontNode_o * Polygon2DTriangulation_DTSweep__NewFrontTriangle(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_TriangulationPoint_o *point, Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Polygon2DTriangulation_TriangulationPoint_o *p2;
		Polygon2DTriangulation_TriangulationPoint_o *p3;
		System_Collections_Generic_List_DelaunayTriangle__o *this;
		Polygon2DTriangulation_DelaunayTriangle_array *pPVar3;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar4;
		code *pcVar5;
		MethodInfo *pMVar6;
		char cVar7;
		bool bVar8;
		Polygon2DTriangulation_DelaunayTriangle_o *__this_00;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar9;
		Polygon2DTriangulation_DTSweepDebugContext_o *pPVar10;
		double dVar11;

		if (DAT_183442f0e == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_AdvancingFrontNode_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_DelaunayTriangle_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_Add__);
			DAT_183442f0e = '\x01';
		}
		if (node != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
			pPVar9 = node->Next;
			p2 = node->Point;
			if (pPVar9 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
				p3 = pPVar9->Point;
				__this_00 = (Polygon2DTriangulation_DelaunayTriangle_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_DelaunayTriangle_TypeInfo);
				Polygon2DTriangulation_DelaunayTriangle___ctor(__this_00,point,p2,p3);
				if (__this_00 != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
					Polygon2DTriangulation_DelaunayTriangle__MarkNeighbor(__this_00,node->Triangle);
					pMVar6 = Method_System_Collections_Generic_List<DelaunayTriangle>_Add__;
					if ((tcx != (Polygon2DTriangulation_DTSweepContext_o *)0x0) && (this = tcx->super.Triangles,this != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0)) {
						piVar1 = &this->_version;
						*piVar1 = *piVar1 + 1;
						pPVar3 = this->_items;
						if (pPVar3 != (Polygon2DTriangulation_DelaunayTriangle_array *)0x0) {
							uVar2 = this->_size;
							if (uVar2 < *(uint *)&pPVar3->max_length) {
								this->_size = uVar2 + 1;
								if (*(uint *)&pPVar3->max_length <= uVar2) {
									FUN_1802b5700();
									pcVar5 = (code *)swi(3);
									pPVar9 = (Polygon2DTriangulation_AdvancingFrontNode_o *)(*pcVar5)();
									return pPVar9;
								}
								pPVar3->m_Items[(int)uVar2] = __this_00;
								thunk_FUN_180331db0(pPVar3->m_Items + (int)uVar2);
							}
							else {
								System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)this,(Il2CppObject *)__this_00,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
							}
							pPVar9 = (Polygon2DTriangulation_AdvancingFrontNode_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_AdvancingFrontNode_TypeInfo);
							Mathk__Log__ICF1633((Il2CppObject *)pPVar9);
							pPVar9->Point = point;
							thunk_FUN_180331db0(&pPVar9->Point,point);
							if (point != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
								dVar11 = (double)point->get_X() /*virtual slot 5*/;
								pPVar9->Value = dVar11;
								pPVar9->Next = node->Next;
								thunk_FUN_180331db0(&pPVar9->fields);
								pPVar9->Prev = node;
								thunk_FUN_180331db0(&pPVar9->Prev,node);
								pPVar4 = node->Next;
								if (pPVar4 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
									pPVar4->Prev = pPVar9;
									thunk_FUN_180331db0(&pPVar4->Prev,pPVar9);
									node->Next = pPVar9;
									thunk_FUN_180331db0(&node->fields,pPVar9);
									if (tcx->Front != (Polygon2DTriangulation_AdvancingFront_o *)0x0) {
										cVar7 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
										if (cVar7 == '\0') {
	LAB_18064043f:
											bVar8 = Polygon2DTriangulation_DTSweep__Legalize(tcx,__this_00);
											if (!bVar8) {
												Polygon2DTriangulation_DTSweepContext__MapTriangleToNodes(tcx,__this_00);
											}
											return pPVar9;
										}
										pPVar10 = Polygon2DTriangulation_TriangulationContext__get_DTDebugContext((Polygon2DTriangulation_TriangulationContext_o *)tcx);
										if (pPVar10 != (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0) {
											if (DAT_183442f1c == '\0') {
												FUN_1802b54c0(&StringLiteral_7950/*"set ActiveNode"*/);
												DAT_183442f1c = '\x01';
											}
											pPVar10->_activeNode = pPVar9;
											thunk_FUN_180331db0(&pPVar10->_activeNode,pPVar9);
											if (pPVar10->super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) goto LAB_18064043f;
										}
									}
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		pPVar9 = (Polygon2DTriangulation_AdvancingFrontNode_o *)(*pcVar5)();
		return pPVar9;
	}

	// RVA: 0x63CC10 Offset: 0x63C010 VA: 0x18063CC10
	private static void EdgeEvent(DTSweepContext tcx, DTSweepConstraint edge, AdvancingFrontNode node)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__EdgeEvent(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_DTSweepConstraint_o *edge, Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		Polygon2DTriangulation_DTSweepEdgeEvent_o *pPVar1;
		Polygon2DTriangulation_DelaunayTriangle_o *pPVar2;
		code *pcVar3;
		char cVar4;
		bool bVar5;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar6;
		Polygon2DTriangulation_DTSweepDebugContext_o *pPVar7;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar8;
		Polygon2DTriangulation_TriangulationPoint_o *point;
		undefined8 uVar9;
		double dVar10;
		double dVar11;
		undefined auStack_28 [8];
		undefined4 uStack_20;

		uStack_20 = 0;
		if (tcx == (Polygon2DTriangulation_DTSweepContext_o *)0x0) goto LAB_18063ce31;
		pPVar1 = tcx->EdgeEvent;
		if (pPVar1 != (Polygon2DTriangulation_DTSweepEdgeEvent_o *)0x0) {
			pPVar1->ConstrainedEdge = edge;
			thunk_FUN_180331db0(&pPVar1->fields);
			pPVar1 = tcx->EdgeEvent;
			if (edge != (Polygon2DTriangulation_DTSweepConstraint_o *)0x0) {
				pPVar6 = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
				if (pPVar6 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
					dVar10 = (double)(*(pPVar6->klass->vtable)._5_get_X.methodPtr)(pPVar6);
					pPVar6 = Polygon2DTriangulation_TriangulationConstraint__get_Q((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
					if (pPVar6 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
						dVar11 = (double)pPVar6->get_X() /*virtual slot 5*/;
						if (pPVar1 != (Polygon2DTriangulation_DTSweepEdgeEvent_o *)0x0) {
							pPVar1->Right = dVar11 < dVar10;
							cVar4 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
							if (cVar4 == '\0') {
	LAB_18063cd4f:
								if (node != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
									pPVar2 = node->Triangle;
									pPVar6 = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
									pPVar8 = Polygon2DTriangulation_TriangulationConstraint__get_Q((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
									bVar5 = Polygon2DTriangulation_DTSweep__IsEdgeSideOfTriangle(pPVar2,pPVar6,pPVar8);
									if (!bVar5) {
										Polygon2DTriangulation_DTSweep__FillEdgeEvent(tcx,edge,node);
										pPVar6 = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
										pPVar8 = Polygon2DTriangulation_TriangulationConstraint__get_Q((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
										pPVar2 = node->Triangle;
										point = Polygon2DTriangulation_TriangulationConstraint__get_Q((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
										Polygon2DTriangulation_DTSweep__EdgeEvent(tcx,pPVar6,pPVar8,pPVar2,point);
									}
									return;
								}
							}
							else {
								pPVar7 = Polygon2DTriangulation_TriangulationContext__get_DTDebugContext((Polygon2DTriangulation_TriangulationContext_o *)tcx);
								if (node != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
									pPVar2 = node->Triangle;
									if (pPVar7 != (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0) {
										if (DAT_183442f19 == '\0') {
											FUN_1802b54c0(&StringLiteral_7964/*"set PrimaryTriangle"*/);
											DAT_183442f19 = '\x01';
										}
										pPVar7->_primaryTriangle = pPVar2;
										thunk_FUN_180331db0(&pPVar7->_primaryTriangle);
										if (pPVar7->super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) goto LAB_18063cd4f;
										FUN_1802b5710();
									}
									FUN_1802b5710();
								}
								FUN_1802b5710();
							}
							FUN_1802b5710();
						}
						FUN_1802b5710();
					}
					FUN_1802b5710();
				}
				FUN_1802b5710();
			}
			FUN_1802b5710();
		}
		FUN_1802b5710();
	LAB_18063ce31:
		FUN_1802b5710();
		uVar9 = FUN_180002490(auStack_28);
		FUN_1802b1490(uVar9);
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x63D5F0 Offset: 0x63C9F0 VA: 0x18063D5F0
	private static void FillEdgeEvent(DTSweepContext tcx, DTSweepConstraint edge, AdvancingFrontNode node)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__FillEdgeEvent(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_DTSweepConstraint_o *edge, Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		byte bVar1;
		Polygon2DTriangulation_DTSweepEdgeEvent_o *pPVar2;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar3;
		Polygon2DTriangulation_Point2D_o *pPVar4;
		Polygon2DTriangulation_Point2D_c *pPVar5;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar6;
		code *pcVar7;
		char cVar8;
		int32_t iVar9;
		Polygon2DTriangulation_DTSweepDebugContext_o *pPVar10;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar11;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar12;
		double dVar13;
		double dVar14;

		if ((tcx != (Polygon2DTriangulation_DTSweepContext_o *)0x0) && (pPVar2 = tcx->EdgeEvent, pPVar2 != (Polygon2DTriangulation_DTSweepEdgeEvent_o *)0x0)) {
			if (pPVar2->Right == false) {
				if (node != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
					do {
						while( true ) {
							pPVar3 = node->Prev;
							if (((pPVar3 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar11 = pPVar3->Point,pPVar11 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) || (dVar13 = (double)pPVar11->get_X() /*virtual slot 5*/,edge == (Polygon2DTriangulation_DTSweepConstraint_o *)0x0)) goto LAB_18063d935;
							if (DAT_183442f82 == '\0') {
								FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
								DAT_183442f82 = '\x01';
							}
							pPVar4 = edge->super.super.mP;
							if (pPVar4 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_18063d935;
							pPVar5 = pPVar4->klass;
							bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
							if (((pPVar5->_2).naturalAligment < bVar1) || ((pPVar5->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) goto LAB_18063d935;
							dVar14 = (double)(*(pPVar5->vtable)._5_get_X.methodPtr)(pPVar4,(pPVar5->vtable)._5_get_X.method);
							if (dVar13 <= dVar14) {
								return;
							}
							cVar8 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
							if (cVar8 != '\0') {
								pPVar10 = Polygon2DTriangulation_TriangulationContext__get_DTDebugContext((Polygon2DTriangulation_TriangulationContext_o *)tcx);
								if (pPVar10 == (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0) goto LAB_18063d935;
								Polygon2DTriangulation_DTSweepDebugContext__set_ActiveNode(pPVar10,node);
							}
							pPVar11 = Polygon2DTriangulation_TriangulationConstraint__get_Q((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
							if ((node == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar3 = node->Prev,pPVar3 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_18063d935;
							pPVar6 = pPVar3->Point;
							pPVar12 = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
							iVar9 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)pPVar11,(Polygon2DTriangulation_Point2D_o *)pPVar6,(Polygon2DTriangulation_Point2D_o *)pPVar12);
							if (iVar9 != 0) break;
							Polygon2DTriangulation_DTSweep__FillLeftBelowEdgeEvent(tcx,edge,node);
						}
						node = node->Prev;
					} while (node != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0);
				}
			}
			else if (node != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
				do {
					while( true ) {
						pPVar3 = node->Next;
						if (((pPVar3 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar11 = pPVar3->Point,pPVar11 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) || (dVar13 = (double)pPVar11->get_X() /*virtual slot 5*/,edge == (Polygon2DTriangulation_DTSweepConstraint_o *)0x0)) goto LAB_18063d935;
						if (DAT_183442f82 == '\0') {
							FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
							DAT_183442f82 = '\x01';
						}
						pPVar4 = edge->super.super.mP;
						if (pPVar4 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_18063d935;
						pPVar5 = pPVar4->klass;
						bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
						if (((pPVar5->_2).naturalAligment < bVar1) || ((pPVar5->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) goto LAB_18063d935;
						dVar14 = (double)(*(pPVar5->vtable)._5_get_X.methodPtr)(pPVar4,(pPVar5->vtable)._5_get_X.method);
						if (dVar14 <= dVar13) {
							return;
						}
						cVar8 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
						if (cVar8 != '\0') {
							pPVar10 = Polygon2DTriangulation_TriangulationContext__get_DTDebugContext((Polygon2DTriangulation_TriangulationContext_o *)tcx);
							if (pPVar10 == (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0) goto LAB_18063d935;
							Polygon2DTriangulation_DTSweepDebugContext__set_ActiveNode(pPVar10,node);
						}
						pPVar11 = Polygon2DTriangulation_TriangulationConstraint__get_Q((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
						if ((node == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar3 = node->Next,pPVar3 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_18063d935;
						pPVar6 = pPVar3->Point;
						pPVar12 = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
						iVar9 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)pPVar11,(Polygon2DTriangulation_Point2D_o *)pPVar6,(Polygon2DTriangulation_Point2D_o *)pPVar12);
						if (iVar9 != 1) break;
						Polygon2DTriangulation_DTSweep__FillRightBelowEdgeEvent(tcx,edge,node);
					}
					node = node->Next;
				} while (node != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0);
			}
		}
	LAB_18063d935:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x63E390 Offset: 0x63D790 VA: 0x18063E390
	private static void FillRightConcaveEdgeEvent(DTSweepContext tcx, DTSweepConstraint edge, AdvancingFrontNode node)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__FillRightConcaveEdgeEvent(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_DTSweepConstraint_o *edge, Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar1;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar2;
		code *pcVar3;
		int32_t iVar4;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar5;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar6;
		Polygon2DTriangulation_TriangulationPoint_o *pc;

		if (node != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
			while( true ) {
				Polygon2DTriangulation_DTSweep__Fill(tcx,node->Next);
				pPVar1 = node->Next;
				if ((pPVar1 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar6 = pPVar1->Point, edge == (Polygon2DTriangulation_DTSweepConstraint_o *)0x0)) break;
				pPVar5 = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
				if (pPVar6 == pPVar5) {
					return;
				}
				pPVar6 = Polygon2DTriangulation_TriangulationConstraint__get_Q((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
				pPVar1 = node->Next;
				if (pPVar1 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) break;
				pPVar5 = pPVar1->Point;
				pc = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
				iVar4 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)pPVar6,(Polygon2DTriangulation_Point2D_o *)pPVar5,(Polygon2DTriangulation_Point2D_o *)pc);
				if (iVar4 != 1) {
					return;
				}
				pPVar1 = node->Next;
				if ((pPVar1 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar2 = pPVar1->Next,pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) break;
				iVar4 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)node->Point,(Polygon2DTriangulation_Point2D_o *)pPVar1->Point,(Polygon2DTriangulation_Point2D_o *)pPVar2->Point);
				if (iVar4 != 1) {
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x63E490 Offset: 0x63D890 VA: 0x18063E490
	private static void FillRightConvexEdgeEvent(DTSweepContext tcx, DTSweepConstraint edge, AdvancingFrontNode node)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__FillRightConvexEdgeEvent(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_DTSweepConstraint_o *edge, Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar1;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar2;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar3;
		code *pcVar4;
		int32_t iVar5;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar6;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar7;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar8;

		if (node != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
			while( true ) {
				pPVar1 = node->Next;
				if (((pPVar1 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar2 = pPVar1->Next,pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) || (pPVar3 = pPVar2->Next,pPVar3 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_18063e640;
				iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)pPVar1->Point,(Polygon2DTriangulation_Point2D_o *)pPVar2->Point,(Polygon2DTriangulation_Point2D_o *)pPVar3->Point);
				if (iVar5 == 1) break;
				if (edge == (Polygon2DTriangulation_DTSweepConstraint_o *)0x0) goto LAB_18063e640;
				pPVar6 = Polygon2DTriangulation_TriangulationConstraint__get_Q((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
				pPVar1 = node->Next;
				if ((pPVar1 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar1 = pPVar1->Next,pPVar1 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_18063e640;
				pPVar8 = pPVar1->Point;
				pPVar7 = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
				iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)pPVar6,(Polygon2DTriangulation_Point2D_o *)pPVar8,(Polygon2DTriangulation_Point2D_o *)pPVar7);
				if (iVar5 != 1) {
					return;
				}
				node = node->Next;
				if (node == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) goto LAB_18063e640;
			}
			pPVar1 = node->Next;
			if (pPVar1 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
				Polygon2DTriangulation_DTSweep__Fill(tcx,pPVar1->Next);
				pPVar2 = pPVar1->Next;
				if ((pPVar2 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) && (pPVar6 = pPVar2->Point, edge != (Polygon2DTriangulation_DTSweepConstraint_o *)0x0)) {
					pPVar8 = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
					if (pPVar6 != pPVar8) {
						pPVar6 = Polygon2DTriangulation_TriangulationConstraint__get_Q((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
						pPVar2 = pPVar1->Next;
						if (pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) goto LAB_18063e640;
						pPVar8 = pPVar2->Point;
						pPVar7 = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
						iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)pPVar6,(Polygon2DTriangulation_Point2D_o *)pPVar8,(Polygon2DTriangulation_Point2D_o *)pPVar7);
						if (iVar5 == 1) {
							pPVar2 = pPVar1->Next;
							if ((pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar3 = pPVar2->Next,pPVar3 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_18063e640;
							iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)pPVar1->Point,(Polygon2DTriangulation_Point2D_o *)pPVar2->Point,(Polygon2DTriangulation_Point2D_o *)pPVar3->Point);
							if (iVar5 == 1) {
								Polygon2DTriangulation_DTSweep__FillRightConcaveEdgeEvent(tcx,edge,pPVar1);
							}
						}
					}
					return;
				}
			}
		}
	LAB_18063e640:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x63E170 Offset: 0x63D570 VA: 0x18063E170
	private static void FillRightBelowEdgeEvent(DTSweepContext tcx, DTSweepConstraint edge, AdvancingFrontNode node)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__FillRightBelowEdgeEvent(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_DTSweepConstraint_o *edge, Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar1;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar2;
		code *pcVar3;
		char cVar4;
		int32_t iVar5;
		Polygon2DTriangulation_DTSweepDebugContext_o *pPVar6;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar7;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar8;
		Polygon2DTriangulation_TriangulationPoint_o *pc;
		double dVar9;
		double dVar10;

		if (tcx != (Polygon2DTriangulation_DTSweepContext_o *)0x0) {
			while( true ) {
				cVar4 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
				if (cVar4 != '\0') {
					pPVar6 = Polygon2DTriangulation_TriangulationContext__get_DTDebugContext((Polygon2DTriangulation_TriangulationContext_o *)tcx);
					if (pPVar6 == (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0) goto LAB_18063e380;
					if (DAT_183442f1c == '\0') {
						FUN_1802b54c0(&StringLiteral_7950/*"set ActiveNode"*/);
						DAT_183442f1c = '\x01';
					}
					pPVar6->_activeNode = node;
					thunk_FUN_180331db0(&pPVar6->_activeNode,node);
					if (pPVar6->super._tcx == (Polygon2DTriangulation_TriangulationContext_o *)0x0) goto LAB_18063e380;
				}
				if ((((node == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar7 = node->Point,pPVar7 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) || (dVar9 = (double)(*(pPVar7->klass->vtable)._5_get_X.methodPtr)(),edge == (Polygon2DTriangulation_DTSweepConstraint_o *)0x0)) || (pPVar7 = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge),pPVar7 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) goto LAB_18063e380;
				dVar10 = (double)pPVar7->get_X() /*virtual slot 5*/;
				if (dVar10 <= dVar9) {
					return;
				}
				pPVar1 = node->Next;
				if ((pPVar1 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar2 = pPVar1->Next,pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_18063e380;
				iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)node->Point,(Polygon2DTriangulation_Point2D_o *)pPVar1->Point,(Polygon2DTriangulation_Point2D_o *)pPVar2->Point);
				if (iVar5 == 1) break;
				Polygon2DTriangulation_DTSweep__FillRightConvexEdgeEvent(tcx,edge,node);
			}
			Polygon2DTriangulation_DTSweep__Fill(tcx,node->Next);
			pPVar1 = node->Next;
			if (pPVar1 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
				pPVar7 = pPVar1->Point;
				pPVar8 = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
				if (pPVar7 != pPVar8) {
					pPVar7 = Polygon2DTriangulation_TriangulationConstraint__get_Q((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
					pPVar1 = node->Next;
					if (pPVar1 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) goto LAB_18063e380;
					pPVar8 = pPVar1->Point;
					pc = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
					iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)pPVar7,(Polygon2DTriangulation_Point2D_o *)pPVar8,(Polygon2DTriangulation_Point2D_o *)pc);
					if (iVar5 == 1) {
						pPVar1 = node->Next;
						if ((pPVar1 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar2 = pPVar1->Next,pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_18063e380;
						iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)node->Point,(Polygon2DTriangulation_Point2D_o *)pPVar1->Point,(Polygon2DTriangulation_Point2D_o *)pPVar2->Point);
						if (iVar5 == 1) {
							Polygon2DTriangulation_DTSweep__FillRightConcaveEdgeEvent(tcx,edge,node);
						}
					}
				}
				return;
			}
		}
	LAB_18063e380:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x63DFC0 Offset: 0x63D3C0 VA: 0x18063DFC0
	private static void FillRightAboveEdgeEvent(DTSweepContext tcx, DTSweepConstraint edge, AdvancingFrontNode node)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__FillRightAboveEdgeEvent(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_DTSweepConstraint_o *edge, Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		byte bVar1;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar2;
		Polygon2DTriangulation_Point2D_o *pPVar3;
		Polygon2DTriangulation_Point2D_c *pPVar4;
		Polygon2DTriangulation_TriangulationPoint_o *pb;
		code *pcVar5;
		char cVar6;
		int32_t iVar7;
		Polygon2DTriangulation_DTSweepDebugContext_o *this;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar8;
		Polygon2DTriangulation_TriangulationPoint_o *pc;
		double dVar9;
		double dVar10;

		if (node != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
			while (((pPVar2 = node->Next,pPVar2 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0 && (pPVar8 = pPVar2->Point,pPVar8 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) && (dVar9 = (double)pPVar8->get_X() /*virtual slot 5*/,edge != (Polygon2DTriangulation_DTSweepConstraint_o *)0x0))) {
				if (DAT_183442f82 == '\0') {
					FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
					DAT_183442f82 = '\x01';
				}
				pPVar3 = edge->super.super.mP;
				if (pPVar3 == (Polygon2DTriangulation_Point2D_o *)0x0) break;
				pPVar4 = pPVar3->klass;
				bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
				if (((pPVar4->_2).naturalAligment < bVar1) || ((pPVar4->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) break;
				dVar10 = (double)(*(pPVar4->vtable)._5_get_X.methodPtr)(pPVar3,(pPVar4->vtable)._5_get_X.method);
				if (dVar10 <= dVar9) {
					return;
				}
				if (tcx == (Polygon2DTriangulation_DTSweepContext_o *)0x0) break;
				cVar6 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
				if (cVar6 != '\0') {
					this = Polygon2DTriangulation_TriangulationContext__get_DTDebugContext((Polygon2DTriangulation_TriangulationContext_o *)tcx);
					if (this == (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0) break;
					Polygon2DTriangulation_DTSweepDebugContext__set_ActiveNode(this,node);
				}
				pPVar8 = Polygon2DTriangulation_TriangulationConstraint__get_Q((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
				pPVar2 = node->Next;
				if (pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) break;
				pb = pPVar2->Point;
				pc = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
				iVar7 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)pPVar8,(Polygon2DTriangulation_Point2D_o *)pb,(Polygon2DTriangulation_Point2D_o *)pc);
				if (iVar7 == 1) {
					Polygon2DTriangulation_DTSweep__FillRightBelowEdgeEvent(tcx,edge,node);
				}
				else {
					node = node->Next;
				}
				if (node == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x63DE00 Offset: 0x63D200 VA: 0x18063DE00
	private static void FillLeftConvexEdgeEvent(DTSweepContext tcx, DTSweepConstraint edge, AdvancingFrontNode node)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__FillLeftConvexEdgeEvent(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_DTSweepConstraint_o *edge, Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar1;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar2;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar3;
		code *pcVar4;
		int32_t iVar5;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar6;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar7;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar8;

		if (node != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
			while( true ) {
				pPVar1 = node->Prev;
				if (((pPVar1 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar2 = pPVar1->Prev,pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) || (pPVar3 = pPVar2->Prev,pPVar3 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_18063dfac;
				iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)pPVar1->Point,(Polygon2DTriangulation_Point2D_o *)pPVar2->Point,(Polygon2DTriangulation_Point2D_o *)pPVar3->Point);
				if (iVar5 == 0) break;
				if (edge == (Polygon2DTriangulation_DTSweepConstraint_o *)0x0) goto LAB_18063dfac;
				pPVar6 = Polygon2DTriangulation_TriangulationConstraint__get_Q((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
				pPVar1 = node->Prev;
				if ((pPVar1 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar1 = pPVar1->Prev,pPVar1 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_18063dfac;
				pPVar8 = pPVar1->Point;
				pPVar7 = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
				iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)pPVar6,(Polygon2DTriangulation_Point2D_o *)pPVar8,(Polygon2DTriangulation_Point2D_o *)pPVar7);
				if (iVar5 != 0) {
					return;
				}
				node = node->Prev;
				if (node == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) goto LAB_18063dfac;
			}
			pPVar1 = node->Prev;
			if (pPVar1 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
				Polygon2DTriangulation_DTSweep__Fill(tcx,pPVar1->Prev);
				pPVar2 = pPVar1->Prev;
				if ((pPVar2 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) && (pPVar6 = pPVar2->Point, edge != (Polygon2DTriangulation_DTSweepConstraint_o *)0x0)) {
					pPVar8 = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
					if (pPVar6 != pPVar8) {
						pPVar6 = Polygon2DTriangulation_TriangulationConstraint__get_Q((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
						pPVar2 = pPVar1->Prev;
						if (pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) goto LAB_18063dfac;
						pPVar8 = pPVar2->Point;
						pPVar7 = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
						iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)pPVar6,(Polygon2DTriangulation_Point2D_o *)pPVar8,(Polygon2DTriangulation_Point2D_o *)pPVar7);
						if (iVar5 == 0) {
							pPVar2 = pPVar1->Prev;
							if ((pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar3 = pPVar2->Prev,pPVar3 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_18063dfac;
							iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)pPVar1->Point,(Polygon2DTriangulation_Point2D_o *)pPVar2->Point,(Polygon2DTriangulation_Point2D_o *)pPVar3->Point);
							if (iVar5 == 0) {
								Polygon2DTriangulation_DTSweep__FillLeftConcaveEdgeEvent(tcx,edge,pPVar1);
							}
						}
					}
					return;
				}
			}
		}
	LAB_18063dfac:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x63DD10 Offset: 0x63D110 VA: 0x18063DD10
	private static void FillLeftConcaveEdgeEvent(DTSweepContext tcx, DTSweepConstraint edge, AdvancingFrontNode node)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__FillLeftConcaveEdgeEvent(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_DTSweepConstraint_o *edge, Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar1;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar2;
		code *pcVar3;
		int32_t iVar4;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar5;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar6;
		Polygon2DTriangulation_TriangulationPoint_o *pc;

		if (node != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
			while( true ) {
				Polygon2DTriangulation_DTSweep__Fill(tcx,node->Prev);
				pPVar1 = node->Prev;
				if ((pPVar1 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar6 = pPVar1->Point, edge == (Polygon2DTriangulation_DTSweepConstraint_o *)0x0)) break;
				pPVar5 = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
				if (pPVar6 == pPVar5) {
					return;
				}
				pPVar6 = Polygon2DTriangulation_TriangulationConstraint__get_Q((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
				pPVar1 = node->Prev;
				if (pPVar1 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) break;
				pPVar5 = pPVar1->Point;
				pc = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
				iVar4 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)pPVar6,(Polygon2DTriangulation_Point2D_o *)pPVar5,(Polygon2DTriangulation_Point2D_o *)pc);
				if (iVar4 != 0) {
					return;
				}
				pPVar1 = node->Prev;
				if ((pPVar1 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar2 = pPVar1->Prev,pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) break;
				iVar4 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)node->Point,(Polygon2DTriangulation_Point2D_o *)pPVar1->Point,(Polygon2DTriangulation_Point2D_o *)pPVar2->Point);
				if (iVar4 != 0) {
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x63DAF0 Offset: 0x63CEF0 VA: 0x18063DAF0
	private static void FillLeftBelowEdgeEvent(DTSweepContext tcx, DTSweepConstraint edge, AdvancingFrontNode node)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__FillLeftBelowEdgeEvent(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_DTSweepConstraint_o *edge, Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar1;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar2;
		code *pcVar3;
		char cVar4;
		int32_t iVar5;
		Polygon2DTriangulation_DTSweepDebugContext_o *pPVar6;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar7;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar8;
		Polygon2DTriangulation_TriangulationPoint_o *pc;
		double dVar9;
		double dVar10;

		if (tcx != (Polygon2DTriangulation_DTSweepContext_o *)0x0) {
			while( true ) {
				cVar4 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
				if (cVar4 != '\0') {
					pPVar6 = Polygon2DTriangulation_TriangulationContext__get_DTDebugContext((Polygon2DTriangulation_TriangulationContext_o *)tcx);
					if (pPVar6 == (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0) goto LAB_18063dcfd;
					if (DAT_183442f1c == '\0') {
						FUN_1802b54c0(&StringLiteral_7950/*"set ActiveNode"*/);
						DAT_183442f1c = '\x01';
					}
					pPVar6->_activeNode = node;
					thunk_FUN_180331db0(&pPVar6->_activeNode,node);
					if (pPVar6->super._tcx == (Polygon2DTriangulation_TriangulationContext_o *)0x0) goto LAB_18063dcfd;
				}
				if ((((node == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar7 = node->Point,pPVar7 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) || (dVar9 = (double)(*(pPVar7->klass->vtable)._5_get_X.methodPtr)(),edge == (Polygon2DTriangulation_DTSweepConstraint_o *)0x0)) || (pPVar7 = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge),pPVar7 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) goto LAB_18063dcfd;
				dVar10 = (double)pPVar7->get_X() /*virtual slot 5*/;
				if (dVar9 <= dVar10) {
					return;
				}
				pPVar1 = node->Prev;
				if ((pPVar1 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar2 = pPVar1->Prev,pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_18063dcfd;
				iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)node->Point,(Polygon2DTriangulation_Point2D_o *)pPVar1->Point,(Polygon2DTriangulation_Point2D_o *)pPVar2->Point);
				if (iVar5 == 0) break;
				Polygon2DTriangulation_DTSweep__FillLeftConvexEdgeEvent(tcx,edge,node);
			}
			Polygon2DTriangulation_DTSweep__Fill(tcx,node->Prev);
			pPVar1 = node->Prev;
			if (pPVar1 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
				pPVar7 = pPVar1->Point;
				pPVar8 = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
				if (pPVar7 != pPVar8) {
					pPVar7 = Polygon2DTriangulation_TriangulationConstraint__get_Q((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
					pPVar1 = node->Prev;
					if (pPVar1 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) goto LAB_18063dcfd;
					pPVar8 = pPVar1->Point;
					pc = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
					iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)pPVar7,(Polygon2DTriangulation_Point2D_o *)pPVar8,(Polygon2DTriangulation_Point2D_o *)pc);
					if (iVar5 == 0) {
						pPVar1 = node->Prev;
						if ((pPVar1 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar2 = pPVar1->Prev,pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_18063dcfd;
						iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)node->Point,(Polygon2DTriangulation_Point2D_o *)pPVar1->Point,(Polygon2DTriangulation_Point2D_o *)pPVar2->Point);
						if (iVar5 == 0) {
							Polygon2DTriangulation_DTSweep__FillLeftConcaveEdgeEvent(tcx,edge,node);
						}
					}
				}
				return;
			}
		}
	LAB_18063dcfd:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x63D940 Offset: 0x63CD40 VA: 0x18063D940
	private static void FillLeftAboveEdgeEvent(DTSweepContext tcx, DTSweepConstraint edge, AdvancingFrontNode node)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__FillLeftAboveEdgeEvent(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_DTSweepConstraint_o *edge, Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		byte bVar1;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar2;
		Polygon2DTriangulation_Point2D_o *pPVar3;
		Polygon2DTriangulation_Point2D_c *pPVar4;
		Polygon2DTriangulation_TriangulationPoint_o *pb;
		code *pcVar5;
		char cVar6;
		int32_t iVar7;
		Polygon2DTriangulation_DTSweepDebugContext_o *this;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar8;
		Polygon2DTriangulation_TriangulationPoint_o *pc;
		double dVar9;
		double dVar10;

		if (node != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
			while (((pPVar2 = node->Prev,pPVar2 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0 && (pPVar8 = pPVar2->Point,pPVar8 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) && (dVar9 = (double)pPVar8->get_X() /*virtual slot 5*/,edge != (Polygon2DTriangulation_DTSweepConstraint_o *)0x0))) {
				if (DAT_183442f82 == '\0') {
					FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
					DAT_183442f82 = '\x01';
				}
				pPVar3 = edge->super.super.mP;
				if (pPVar3 == (Polygon2DTriangulation_Point2D_o *)0x0) break;
				pPVar4 = pPVar3->klass;
				bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
				if (((pPVar4->_2).naturalAligment < bVar1) || ((pPVar4->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) break;
				dVar10 = (double)(*(pPVar4->vtable)._5_get_X.methodPtr)(pPVar3,(pPVar4->vtable)._5_get_X.method);
				if (dVar9 <= dVar10) {
					return;
				}
				if (tcx == (Polygon2DTriangulation_DTSweepContext_o *)0x0) break;
				cVar6 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
				if (cVar6 != '\0') {
					this = Polygon2DTriangulation_TriangulationContext__get_DTDebugContext((Polygon2DTriangulation_TriangulationContext_o *)tcx);
					if (this == (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0) break;
					Polygon2DTriangulation_DTSweepDebugContext__set_ActiveNode(this,node);
				}
				pPVar8 = Polygon2DTriangulation_TriangulationConstraint__get_Q((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
				pPVar2 = node->Prev;
				if (pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) break;
				pb = pPVar2->Point;
				pc = Polygon2DTriangulation_TriangulationConstraint__get_P((Polygon2DTriangulation_TriangulationConstraint_o *)edge);
				iVar7 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)pPVar8,(Polygon2DTriangulation_Point2D_o *)pb,(Polygon2DTriangulation_Point2D_o *)pc);
				if (iVar7 == 0) {
					Polygon2DTriangulation_DTSweep__FillLeftBelowEdgeEvent(tcx,edge,node);
				}
				else {
					node = node->Prev;
				}
				if (node == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x63FDE0 Offset: 0x63F1E0 VA: 0x18063FDE0
	private static bool IsEdgeSideOfTriangle(DelaunayTriangle triangle, TriangulationPoint ep, TriangulationPoint eq)
	{
		// Ghidra: bool Polygon2DTriangulation_DTSweep__IsEdgeSideOfTriangle(Polygon2DTriangulation_DelaunayTriangle_o *triangle, Polygon2DTriangulation_TriangulationPoint_o *ep, Polygon2DTriangulation_TriangulationPoint_o *eq, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		int32_t iVar4;
		Polygon2DTriangulation_DelaunayTriangle_o *this;

		if (DAT_183442f0f == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
			DAT_183442f0f = '\x01';
		}
		if (triangle != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
			iVar4 = Polygon2DTriangulation_DelaunayTriangle__EdgeIndex(triangle,ep,eq);
			if (iVar4 == -1) {
				bVar2 = false;
			}
			else {
				Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)triangle + 0x40),iVar4,true);
				this = (Polygon2DTriangulation_DelaunayTriangle_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&triangle->Neighbors,iVar4,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
				if (this != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
					iVar4 = Polygon2DTriangulation_DelaunayTriangle__EdgeIndex(this,ep,eq);
					if (iVar4 != -1) {
						Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)this + 0x40),iVar4,true);
					}
				}
				bVar2 = true;
			}
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x63C850 Offset: 0x63BC50 VA: 0x18063C850
	private static void EdgeEvent(DTSweepContext tcx, TriangulationPoint ep, TriangulationPoint eq, DelaunayTriangle triangle, TriangulationPoint point)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__EdgeEvent(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_TriangulationPoint_o *ep, Polygon2DTriangulation_TriangulationPoint_o *eq, Polygon2DTriangulation_DelaunayTriangle_o *triangle, Polygon2DTriangulation_TriangulationPoint_o *point, MethodInfo *method)
		Polygon2DTriangulation_DTSweepEdgeEvent_o *pPVar1;
		Polygon2DTriangulation_TriangulationConstraint_o *this;
		code *pcVar2;
		char cVar3;
		bool bVar4;
		int32_t iVar5;
		int32_t iVar6;
		Polygon2DTriangulation_DTSweepDebugContext_o *pPVar7;
		Polygon2DTriangulation_TriangulationPoint_o *p;
		Polygon2DTriangulation_DelaunayTriangle_o *triangle_00;
		undefined8 uVar8;
		Polygon2DTriangulation_PointOnEdgeException_o *pPVar9;
		System_String_o *pSVar10;

		while( true ) {
			if (DAT_183442f10 == '\0') {
				FUN_1802b54c0(&System_Console_TypeInfo);
				FUN_1802b54c0(&StringLiteral_15991/*"EdgeEvent - Point on constrained edge"*/);
				DAT_183442f10 = '\x01';
			}
			if (tcx == (Polygon2DTriangulation_DTSweepContext_o *)0x0) goto LAB_18063cb47;
			cVar3 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
			if (cVar3 != '\0') {
				pPVar7 = Polygon2DTriangulation_TriangulationContext__get_DTDebugContext((Polygon2DTriangulation_TriangulationContext_o *)tcx);
				if (pPVar7 == (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0) goto LAB_18063cb47;
				if (DAT_183442f19 == '\0') {
					FUN_1802b54c0(&StringLiteral_7964/*"set PrimaryTriangle"*/);
					DAT_183442f19 = '\x01';
				}
				pPVar7->_primaryTriangle = triangle;
				thunk_FUN_180331db0(&pPVar7->_primaryTriangle,triangle);
				if (pPVar7->super._tcx == (Polygon2DTriangulation_TriangulationContext_o *)0x0) goto LAB_18063cb47;
			}
			bVar4 = Polygon2DTriangulation_DTSweep__IsEdgeSideOfTriangle(triangle,ep,eq);
			if (bVar4) {
				return;
			}
			if (triangle == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) goto LAB_18063cb47;
			p = Polygon2DTriangulation_DelaunayTriangle__PointCCWFrom(triangle,point);
			iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)eq,(Polygon2DTriangulation_Point2D_o *)p,(Polygon2DTriangulation_Point2D_o *)ep);
			if (iVar5 == 2) break;
			p = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(triangle,point);
			iVar6 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)eq,(Polygon2DTriangulation_Point2D_o *)p,(Polygon2DTriangulation_Point2D_o *)ep);
			if (iVar6 == 2) {
				bVar4 = Polygon2DTriangulation_DelaunayTriangle__Contains(triangle,eq);
				if ((!bVar4) || (bVar4 = Polygon2DTriangulation_DelaunayTriangle__Contains(triangle,p),!bVar4)) {
					uVar8 = thunk_FUN_1802c04e0(&Polygon2DTriangulation_PointOnEdgeException_TypeInfo);
					pPVar9 = (Polygon2DTriangulation_PointOnEdgeException_o *)thunk_FUN_1802f0450(uVar8);
					pSVar10 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_15998/*"EdgeEvent - Point on constrained edge not supported yet"*/);
					Polygon2DTriangulation_PointOnEdgeException___ctor(pPVar9,pSVar10,ep,eq,p);
					uVar8 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_DTSweep_EdgeEvent__);
					FUN_1802b56d0(pPVar9,uVar8);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				goto LAB_18063ca58;
			}
			if (iVar5 != iVar6) {
				Polygon2DTriangulation_DTSweep__FlipEdgeEvent(tcx,ep,eq,triangle,point);
				return;
			}
			if (iVar5 == 0) {
				triangle = Polygon2DTriangulation_DelaunayTriangle__NeighborCCWFrom(triangle,point);
			}
			else {
				triangle = Polygon2DTriangulation_DelaunayTriangle__NeighborCWFrom(triangle,point);
			}
		}
		if (DAT_183442ef6 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_Contains__);
			DAT_183442ef6 = '\x01';
		}
		bVar4 = Polygon2DTriangulation_FixedArray3<object>__Contains((Polygon2DTriangulation_FixedArray3_T__o *)&triangle->fields,(Il2CppObject *)eq,(MethodInfo_122FB10 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_Contains__);
		if ((!bVar4) || (bVar4 = Polygon2DTriangulation_DelaunayTriangle__Contains(triangle,p),!bVar4)) {
			uVar8 = thunk_FUN_1802c04e0(&Polygon2DTriangulation_PointOnEdgeException_TypeInfo);
			pPVar9 = (Polygon2DTriangulation_PointOnEdgeException_o *)thunk_FUN_1802f0450(uVar8);
			pSVar10 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_15998/*"EdgeEvent - Point on constrained edge not supported yet"*/);
			Polygon2DTriangulation_PointOnEdgeException___ctor(pPVar9,pSVar10,ep,eq,p);
			uVar8 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_DTSweep_EdgeEvent__);
			FUN_1802b56d0(pPVar9,uVar8);
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
	LAB_18063ca58:
		iVar5 = Polygon2DTriangulation_DelaunayTriangle__EdgeIndex(triangle,eq,p);
		if (iVar5 != -1) {
			Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)triangle + 0x40),iVar5,true);
		}
		pPVar1 = tcx->EdgeEvent;
		if ((pPVar1 != (Polygon2DTriangulation_DTSweepEdgeEvent_o *)0x0) && (this = (Polygon2DTriangulation_TriangulationConstraint_o *)pPVar1->ConstrainedEdge,this != (Polygon2DTriangulation_TriangulationConstraint_o *)0x0)) {
			if ((p != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) && ((Polygon2DTriangulation_TriangulationPoint_o *)this->super.mQ != p)) {
				this->super.mQ = (Polygon2DTriangulation_Point2D_o *)p;
				thunk_FUN_180331db0(&this->super.mQ);
				Polygon2DTriangulation_TriangulationConstraint__CalculateContraintCode(this);
			}
			triangle_00 = Polygon2DTriangulation_DelaunayTriangle__NeighborAcrossFrom(triangle,point);
			Polygon2DTriangulation_DTSweep__EdgeEvent(tcx,ep,p,triangle_00,p);
			cVar3 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
			if (cVar3 == '\0') {
				return;
			}
			System_Console__WriteLine("EdgeEvent - Point on constrained edge");
			return;
		}
	LAB_18063cb47:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x63F390 Offset: 0x63E790 VA: 0x18063F390
	private static void FlipEdgeEvent(DTSweepContext tcx, TriangulationPoint ep, TriangulationPoint eq, DelaunayTriangle t, TriangulationPoint p)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__FlipEdgeEvent(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_TriangulationPoint_o *ep, Polygon2DTriangulation_TriangulationPoint_o *eq, Polygon2DTriangulation_DelaunayTriangle_o *t, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		Polygon2DTriangulation_DTSweepEdgeEvent_o *pPVar1;
		Polygon2DTriangulation_TriangulationConstraint_o *pPVar2;
		code *pcVar3;
		char cVar4;
		bool bVar5;
		int32_t iVar6;
		Polygon2DTriangulation_DelaunayTriangle_o *this;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar7;
		Polygon2DTriangulation_DTSweepDebugContext_o *pPVar8;
		Polygon2DTriangulation_TriangulationPoint_o *pb;
		Polygon2DTriangulation_TriangulationPoint_o *pc;
		undefined8 uVar9;
		System_NotImplementedException_o *__this_00;
		System_String_o *message;
		Polygon2DTriangulation_DelaunayTriangle_o *t_00;
		Polygon2DTriangulation_TriangulationPoint_o *pPStackX_20;

		if (DAT_183442f11 == '\0') {
			FUN_1802b54c0(&System_Console_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11617/*"[FLIP] - constrained edge done"*/);
			FUN_1802b54c0(&StringLiteral_11624/*"[FLIP] - subedge done"*/);
			DAT_183442f11 = '\x01';
		}
		if (t != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
			if (DAT_183442efe == '\0') {
				FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
				FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
				DAT_183442efe = '\x01';
			}
			iVar6 = Polygon2DTriangulation_FixedArray3<object>__IndexOf((Polygon2DTriangulation_FixedArray3_T__o *)&t->fields,(Il2CppObject *)p,(MethodInfo_122FD30 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
			this = (Polygon2DTriangulation_DelaunayTriangle_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&t->Neighbors,iVar6,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
			if (this != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
				pPVar7 = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(t,p);
				pPVar7 = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(this,pPVar7);
				if (tcx != (Polygon2DTriangulation_DTSweepContext_o *)0x0) {
					cVar4 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
					if (cVar4 != '\0') {
						pPVar8 = Polygon2DTriangulation_TriangulationContext__get_DTDebugContext((Polygon2DTriangulation_TriangulationContext_o *)tcx);
						if (pPVar8 == (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0) goto LAB_18063f879;
						if (DAT_183442f19 == '\0') {
							FUN_1802b54c0(&StringLiteral_7964/*"set PrimaryTriangle"*/);
							DAT_183442f19 = '\x01';
						}
						pPVar8->_primaryTriangle = t;
						thunk_FUN_180331db0(&pPVar8->_primaryTriangle);
						if ((pPVar8->super._tcx == (Polygon2DTriangulation_TriangulationContext_o *)0x0) || (pPVar8 = Polygon2DTriangulation_TriangulationContext__get_DTDebugContext((Polygon2DTriangulation_TriangulationContext_o *)tcx),pPVar8 == (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0)) goto LAB_18063f879;
						if (DAT_183442f1a == '\0') {
							FUN_1802b54c0(&StringLiteral_7971/*"set SecondaryTriangle"*/);
							DAT_183442f1a = '\x01';
						}
						pPVar8->_secondaryTriangle = this;
						thunk_FUN_180331db0(&pPVar8->_secondaryTriangle,this);
						if (pPVar8->super._tcx == (Polygon2DTriangulation_TriangulationContext_o *)0x0) goto LAB_18063f879;
					}
					pb = Polygon2DTriangulation_DelaunayTriangle__PointCCWFrom(t,p);
					pc = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(t,p);
					bVar5 = Polygon2DTriangulation_TriangulationUtil__InScanArea((Polygon2DTriangulation_Point2D_o *)p,(Polygon2DTriangulation_Point2D_o *)pb,(Polygon2DTriangulation_Point2D_o *)pc,(Polygon2DTriangulation_Point2D_o *)pPVar7);
					if (bVar5) {
						Polygon2DTriangulation_DTSweep__RotateTrianglePair(t,p,this,pPVar7);
						Polygon2DTriangulation_DTSweepContext__MapTriangleToNodes(tcx,t);
						Polygon2DTriangulation_DTSweepContext__MapTriangleToNodes(tcx,this);
						if ((p == eq) && (pPVar7 == ep)) {
							pPVar1 = tcx->EdgeEvent;
							if ((pPVar1 == (Polygon2DTriangulation_DTSweepEdgeEvent_o *)0x0) || (pPVar2 = (Polygon2DTriangulation_TriangulationConstraint_o *)pPVar1->ConstrainedEdge,pPVar2 == (Polygon2DTriangulation_TriangulationConstraint_o *)0x0)) goto LAB_18063f879;
							pPVar7 = Polygon2DTriangulation_TriangulationConstraint__get_Q(pPVar2);
							if (eq == pPVar7) {
								pPVar1 = tcx->EdgeEvent;
								if ((pPVar1 == (Polygon2DTriangulation_DTSweepEdgeEvent_o *)0x0) || (pPVar2 = (Polygon2DTriangulation_TriangulationConstraint_o *)pPVar1->ConstrainedEdge,pPVar2 == (Polygon2DTriangulation_TriangulationConstraint_o *)0x0)) goto LAB_18063f879;
								pPVar7 = Polygon2DTriangulation_TriangulationConstraint__get_P(pPVar2);
								if (ep == pPVar7) {
									cVar4 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
									if (cVar4 != '\0') {
										System_Console__WriteLine("[FLIP] - constrained edge done");
									}
									iVar6 = Polygon2DTriangulation_DelaunayTriangle__EdgeIndex(t,ep,eq);
									if (iVar6 != -1) {
										Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)t + 0x40),iVar6,true);
									}
									iVar6 = Polygon2DTriangulation_DelaunayTriangle__EdgeIndex(this,ep,eq);
									if (iVar6 != -1) {
										Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)this + 0x40),iVar6,true);
									}
									Polygon2DTriangulation_DTSweep__Legalize(tcx,t);
									Polygon2DTriangulation_DTSweep__Legalize(tcx,this);
									return;
								}
							}
							cVar4 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
							if (cVar4 != '\0') {
								System_Console__WriteLine("[FLIP] - subedge done");
							}
						}
						else {
							iVar6 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)eq,(Polygon2DTriangulation_Point2D_o *)pPVar7,(Polygon2DTriangulation_Point2D_o *)ep);
							if (iVar6 == 1) {
								iVar6 = Polygon2DTriangulation_DelaunayTriangle__EdgeIndex(this,p,pPVar7);
								t_00 = t;
							}
							else {
								iVar6 = Polygon2DTriangulation_DelaunayTriangle__EdgeIndex(t,p,pPVar7);
								t_00 = this;
								this = t;
							}
							Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)this + 0x43),iVar6,true);
							Polygon2DTriangulation_DTSweep__Legalize(tcx,this);
							Polygon2DTriangulation_FixedBitArray3__Clear((Polygon2DTriangulation_FixedBitArray3_o)((int3)this + 0x43));
							Polygon2DTriangulation_DTSweep__FlipEdgeEvent(tcx,ep,eq,t_00,p);
						}
					}
					else {
						pPStackX_20 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
						thunk_FUN_180331db0(&pPStackX_20,0);
						iVar6 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)eq,(Polygon2DTriangulation_Point2D_o *)pPVar7,(Polygon2DTriangulation_Point2D_o *)ep);
						if (iVar6 == 0) {
							pPStackX_20 = Polygon2DTriangulation_DelaunayTriangle__PointCCWFrom(this,pPVar7);
						}
						else {
							if (iVar6 != 1) {
								if (iVar6 == 2) {
									return;
								}
								uVar9 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
								__this_00 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar9);
								message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_2460/*"Orientation not handled"*/);
								System_NotImplementedException___ctor(__this_00,message);
								uVar9 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_DTSweep_NextFlipPoint__);
								FUN_1802b56d0(__this_00,uVar9);
								pcVar3 = (code *)swi(3);
								(*pcVar3)();
								return;
							}
							pPStackX_20 = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(this,pPVar7);
						}
						thunk_FUN_180331db0(&pPStackX_20,pPStackX_20);
						Polygon2DTriangulation_DTSweep__FlipScanEdgeEvent(tcx,ep,eq,t,this,pPStackX_20);
						Polygon2DTriangulation_DTSweep__EdgeEvent(tcx,ep,eq,t,p);
					}
					return;
				}
			}
		}
	LAB_18063f879:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x640490 Offset: 0x63F890 VA: 0x180640490
	private static bool NextFlipPoint(TriangulationPoint ep, TriangulationPoint eq, DelaunayTriangle ot, TriangulationPoint op, out TriangulationPoint newP)
	{
		// Ghidra: bool Polygon2DTriangulation_DTSweep__NextFlipPoint(Polygon2DTriangulation_TriangulationPoint_o *ep, Polygon2DTriangulation_TriangulationPoint_o *eq, Polygon2DTriangulation_DelaunayTriangle_o *ot, Polygon2DTriangulation_TriangulationPoint_o *op, Polygon2DTriangulation_TriangulationPoint_o **newP, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		int32_t iVar3;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar4;
		undefined8 uVar5;
		System_NotImplementedException_o *this;
		System_String_o *message;

		*newP = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
		thunk_FUN_180331db0(newP,0);
		iVar3 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)eq,(Polygon2DTriangulation_Point2D_o *)op,(Polygon2DTriangulation_Point2D_o *)ep);
		if (iVar3 == 0) {
			if (ot == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) goto LAB_180640542;
			pPVar4 = Polygon2DTriangulation_DelaunayTriangle__PointCCWFrom(ot,op);
		}
		else {
			if (iVar3 != 1) {
				if (iVar3 == 2) {
					return false;
				}
				uVar5 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
				this = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar5);
				message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_2460/*"Orientation not handled"*/);
				System_NotImplementedException___ctor(this,message);
				uVar5 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_DTSweep_NextFlipPoint__);
				FUN_1802b56d0(this,uVar5);
				pcVar1 = (code *)swi(3);
				uVar2 = (*pcVar1)();
				return (bool)uVar2;
			}
			if (ot == (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
	LAB_180640542:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				uVar2 = (*pcVar1)();
				return (bool)uVar2;
			}
			pPVar4 = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(ot,op);
		}
		*newP = pPVar4;
		thunk_FUN_180331db0(newP,pPVar4);
		return true;
	}

	// RVA: 0x6405A0 Offset: 0x63F9A0 VA: 0x1806405A0
	private static DelaunayTriangle NextFlipTriangle(DTSweepContext tcx, Orientation o, DelaunayTriangle t, DelaunayTriangle ot, TriangulationPoint p, TriangulationPoint op)
	{
		// Ghidra: Polygon2DTriangulation_DelaunayTriangle_o * Polygon2DTriangulation_DTSweep__NextFlipTriangle(Polygon2DTriangulation_DTSweepContext_o *tcx, int32_t o, Polygon2DTriangulation_DelaunayTriangle_o *t, Polygon2DTriangulation_DelaunayTriangle_o *ot , Polygon2DTriangulation_TriangulationPoint_o *p, Polygon2DTriangulation_TriangulationPoint_o *op, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		Polygon2DTriangulation_DelaunayTriangle_o *pPVar3;

		if (o == 1) {
			if (ot != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
				iVar2 = Polygon2DTriangulation_DelaunayTriangle__EdgeIndex(ot,p,op);
				Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)ot + 0x43),iVar2,true);
				Polygon2DTriangulation_DTSweep__Legalize(tcx,ot);
				Polygon2DTriangulation_FixedBitArray3__Clear((Polygon2DTriangulation_FixedBitArray3_o)((int3)ot + 0x43));
				return t;
			}
		}
		else if (t != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
			iVar2 = Polygon2DTriangulation_DelaunayTriangle__EdgeIndex(t,p,op);
			Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)((int3)t + 0x43),iVar2,true);
			Polygon2DTriangulation_DTSweep__Legalize(tcx,t);
			Polygon2DTriangulation_FixedBitArray3__Clear((Polygon2DTriangulation_FixedBitArray3_o)((int3)t + 0x43));
			return ot;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pPVar3 = (Polygon2DTriangulation_DelaunayTriangle_o *)(*pcVar1)();
		return pPVar3;
	}

	// RVA: 0x63F8D0 Offset: 0x63ECD0 VA: 0x18063F8D0
	private static void FlipScanEdgeEvent(DTSweepContext tcx, TriangulationPoint ep, TriangulationPoint eq, DelaunayTriangle flipTriangle, DelaunayTriangle t, TriangulationPoint p)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__FlipScanEdgeEvent(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_TriangulationPoint_o *ep, Polygon2DTriangulation_TriangulationPoint_o *eq, Polygon2DTriangulation_DelaunayTriangle_o *flipTriangle, Polygon2DTriangulation_DelaunayTriangle_o *t, Polygon2DTriangulation_TriangulationPoint_o *p, MethodInfo *method)
		code *pcVar1;
		char cVar2;
		bool bVar3;
		int32_t iVar4;
		Polygon2DTriangulation_DelaunayTriangle_o *this;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar5;
		Polygon2DTriangulation_DTSweepDebugContext_o *pPVar6;
		Polygon2DTriangulation_TriangulationPoint_o *pb;
		Polygon2DTriangulation_TriangulationPoint_o *pc;
		undefined8 uVar7;
		System_NotImplementedException_o *__this_00;
		System_String_o *message;
		Polygon2DTriangulation_TriangulationPoint_o *apPStack_38 [2];

		if (DAT_183442f12 == '\0') {
			FUN_1802b54c0(&System_Console_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7258/*"scan next point"*/);
			DAT_183442f12 = '\x01';
		}
		if (t != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
			if (DAT_183442efe == '\0') {
				FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
				FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
				DAT_183442efe = '\x01';
			}
			iVar4 = Polygon2DTriangulation_FixedArray3<object>__IndexOf((Polygon2DTriangulation_FixedArray3_T__o *)&t->fields,(Il2CppObject *)p,(MethodInfo_122FD30 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_IndexOf__);
			this = (Polygon2DTriangulation_DelaunayTriangle_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&t->Neighbors,iVar4,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
			if (this != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
				pPVar5 = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(t,p);
				pPVar5 = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(this,pPVar5);
				if (tcx != (Polygon2DTriangulation_DTSweepContext_o *)0x0) {
					cVar2 = (*(tcx->klass->vtable)._8_get_IsDebugEnabled.methodPtr)(tcx);
					if (cVar2 != '\0') {
						System_Console__WriteLine("scan next point");
						pPVar6 = Polygon2DTriangulation_TriangulationContext__get_DTDebugContext((Polygon2DTriangulation_TriangulationContext_o *)tcx);
						if (pPVar6 == (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0) goto LAB_18063fbb4;
						if (DAT_183442f19 == '\0') {
							FUN_1802b54c0(&StringLiteral_7964/*"set PrimaryTriangle"*/);
							DAT_183442f19 = '\x01';
						}
						pPVar6->_primaryTriangle = t;
						thunk_FUN_180331db0(&pPVar6->_primaryTriangle);
						if ((pPVar6->super._tcx == (Polygon2DTriangulation_TriangulationContext_o *)0x0) || (pPVar6 = Polygon2DTriangulation_TriangulationContext__get_DTDebugContext((Polygon2DTriangulation_TriangulationContext_o *)tcx),pPVar6 == (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0)) goto LAB_18063fbb4;
						if (DAT_183442f1a == '\0') {
							FUN_1802b54c0(&StringLiteral_7971/*"set SecondaryTriangle"*/);
							DAT_183442f1a = '\x01';
						}
						pPVar6->_secondaryTriangle = this;
						thunk_FUN_180331db0(&pPVar6->_secondaryTriangle,this);
						if (pPVar6->super._tcx == (Polygon2DTriangulation_TriangulationContext_o *)0x0) goto LAB_18063fbb4;
					}
					if (flipTriangle != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
						pb = Polygon2DTriangulation_DelaunayTriangle__PointCCWFrom(flipTriangle,eq);
						pc = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(flipTriangle,eq);
						bVar3 = Polygon2DTriangulation_TriangulationUtil__InScanArea((Polygon2DTriangulation_Point2D_o *)eq,(Polygon2DTriangulation_Point2D_o *)pb,(Polygon2DTriangulation_Point2D_o *)pc,(Polygon2DTriangulation_Point2D_o *)pPVar5);
						if (bVar3) {
							Polygon2DTriangulation_DTSweep__FlipEdgeEvent(tcx,eq,pPVar5,this,pPVar5);
						}
						else {
							apPStack_38[0] = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
							thunk_FUN_180331db0(apPStack_38,0);
							iVar4 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)eq,(Polygon2DTriangulation_Point2D_o *)pPVar5,(Polygon2DTriangulation_Point2D_o *)ep);
							if (iVar4 == 0) {
								apPStack_38[0] = Polygon2DTriangulation_DelaunayTriangle__PointCCWFrom(this,pPVar5);
							}
							else {
								if (iVar4 != 1) {
									if (iVar4 == 2) {
										return;
									}
									uVar7 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
									__this_00 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar7);
									message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_2460/*"Orientation not handled"*/);
									System_NotImplementedException___ctor(__this_00,message);
									uVar7 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_DTSweep_NextFlipPoint__);
									FUN_1802b56d0(__this_00,uVar7);
									pcVar1 = (code *)swi(3);
									(*pcVar1)();
									return;
								}
								apPStack_38[0] = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(this,pPVar5);
							}
							thunk_FUN_180331db0(apPStack_38,apPStack_38[0]);
							Polygon2DTriangulation_DTSweep__FlipScanEdgeEvent(tcx,ep,eq,flipTriangle,this,apPStack_38[0]);
						}
						return;
					}
				}
			}
		}
	LAB_18063fbb4:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x63CE50 Offset: 0x63C250 VA: 0x18063CE50
	private static void FillAdvancingFront(DTSweepContext tcx, AdvancingFrontNode n)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__FillAdvancingFront(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_AdvancingFrontNode_o *n, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		Polygon2DTriangulation_TriangulationPoint_o *pPVar1;
		code *pcVar2;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar3;
		double dVar4;
		double dVar5;
		double dVar6;
		double dVar7;

		if (n != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
			for (pPVar3 = n->Next; pPVar3 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0;
					pPVar3 = pPVar3->Next) {
				if (((pPVar3->Next == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (dVar4 = Polygon2DTriangulation_DTSweep__HoleAngle(pPVar3),1.570796326794897 < dVar4)) || (dVar4 < -1.570796326794897)) {
					pPVar3 = n->Prev;
					if (pPVar3 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) goto LAB_18063cee0;
					break;
				}
				Polygon2DTriangulation_DTSweep__Fill(tcx,pPVar3);
			}
		}
		goto LAB_18063d074;
		while( true ) {
			Polygon2DTriangulation_DTSweep__Fill(tcx,pPVar3);
			pPVar3 = pPVar3->Prev;
			if (pPVar3 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) break;
	LAB_18063cee0:
			if (((pPVar3->Prev == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (dVar4 = Polygon2DTriangulation_DTSweep__HoleAngle(pPVar3),1.570796326794897 < dVar4)) || (dVar4 < -1.570796326794897)) {
				if ((n->Next != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) && (((n->Next)->fields).Next != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) {
					if (DAT_183442f14 == '\0') {
						FUN_1802b54c0(&System_Math_TypeInfo);
						DAT_183442f14 = '\x01';
					}
					pPVar1 = n->Point;
					if (pPVar1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) break;
					dVar4 = (double)pPVar1->get_X() /*virtual slot 5*/;
					pPVar3 = n->Next;
					if (((pPVar3 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar3 = pPVar3->Next,pPVar3 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) || (pPVar1 = pPVar3->Point,pPVar1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) break;
					dVar5 = (double)pPVar1->get_X() /*virtual slot 5*/;
					pPVar1 = n->Point;
					if (pPVar1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) break;
					dVar6 = (double)pPVar1->get_Y() /*virtual slot 7*/;
					pPVar3 = n->Next;
					if (((pPVar3 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar3 = pPVar3->Next,pPVar3 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) || (pPVar1 = pPVar3->Point,pPVar1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) break;
					dVar7 = (double)pPVar1->get_Y() /*virtual slot 7*/;
					dVar4 = (double)FUN_18034d2c0(dVar6 - dVar7,dVar4 - dVar5);
					if (dVar4 < 2.356194490192345) {
						Polygon2DTriangulation_DTSweep__FillBasin(tcx,n);
					}
				}
				return;
			}
		}
	LAB_18063d074:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x63D270 Offset: 0x63C670 VA: 0x18063D270
	private static void FillBasin(DTSweepContext tcx, AdvancingFrontNode node)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__FillBasin(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar1;
		Polygon2DTriangulation_DTSweepBasin_o *pPVar2;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar3;
		code *pcVar4;
		int32_t iVar5;
		Polygon2DTriangulation_DTSweepBasin_o *pPVar6;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar7;
		double dVar8;
		double dVar9;

		if ((((node != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) && (pPVar7 = node->Next, pPVar7 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) && (pPVar1 = pPVar7->Next,pPVar1 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) && (iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)node->Point,(Polygon2DTriangulation_Point2D_o *)pPVar7->Point,(Polygon2DTriangulation_Point2D_o *)pPVar1->Point), tcx != (Polygon2DTriangulation_DTSweepContext_o *)0x0)) {
			pPVar6 = tcx->Basin;
			if (iVar5 != 1) {
				node = node->Next;
			}
			if (pPVar6 != (Polygon2DTriangulation_DTSweepBasin_o *)0x0) {
				pPVar6->leftNode = node;
				thunk_FUN_180331db0(&pPVar6->fields,node);
				pPVar6 = tcx->Basin;
				if (pPVar6 != (Polygon2DTriangulation_DTSweepBasin_o *)0x0) {
					pPVar2 = tcx->Basin;
					pPVar2->bottomNode = pPVar6->leftNode;
					while( true ) {
						thunk_FUN_180331db0(&pPVar2->bottomNode);
						pPVar6 = tcx->Basin;
						if ((pPVar6 == (Polygon2DTriangulation_DTSweepBasin_o *)0x0) || (pPVar7 = pPVar6->bottomNode,pPVar7 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_18063d5de;
						if (pPVar7->Next == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) break;
						pPVar3 = pPVar7->Point;
						if (pPVar3 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) goto LAB_18063d5de;
						dVar8 = (double)pPVar3->get_Y() /*virtual slot 7*/;
						pPVar6 = tcx->Basin;
						if (((pPVar6 == (Polygon2DTriangulation_DTSweepBasin_o *)0x0) || (pPVar7 = pPVar6->bottomNode,pPVar7 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) || ((pPVar7 = pPVar7->Next,pPVar7 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0 || (pPVar3 = pPVar7->Point,pPVar3 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)))) goto LAB_18063d5de;
						dVar9 = (double)pPVar3->get_Y() /*virtual slot 7*/;
						if (dVar8 < dVar9) break;
						pPVar2 = tcx->Basin;
						if ((pPVar2 == (Polygon2DTriangulation_DTSweepBasin_o *)0x0) || (pPVar7 = pPVar2->bottomNode,pPVar7 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_18063d5de;
						pPVar2->bottomNode = pPVar7->Next;
					}
					pPVar6 = tcx->Basin;
					if (pPVar6 != (Polygon2DTriangulation_DTSweepBasin_o *)0x0) {
						if (pPVar6->bottomNode == pPVar6->leftNode) {
							return;
						}
						pPVar7 = pPVar6->bottomNode;
						goto LAB_18063d3f2;
					}
				}
			}
		}
	LAB_18063d5de:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	LAB_18063d3f2:
		pPVar6->rightNode = pPVar7;
		thunk_FUN_180331db0(&pPVar6->rightNode);
		pPVar6 = tcx->Basin;
		if ((pPVar6 == (Polygon2DTriangulation_DTSweepBasin_o *)0x0) || (pPVar7 = pPVar6->rightNode,pPVar7 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_18063d5de;
		if (pPVar7->Next == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
	LAB_18063d4b8:
			pPVar6 = tcx->Basin;
			if (pPVar6 != (Polygon2DTriangulation_DTSweepBasin_o *)0x0) {
				if (pPVar6->rightNode == pPVar6->bottomNode) {
					return;
				}
				pPVar7 = pPVar6->rightNode;
				if ((pPVar7 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) && (pPVar3 = pPVar7->Point,pPVar3 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) {
					dVar8 = (double)pPVar3->get_X() /*virtual slot 5*/;
					pPVar2 = tcx->Basin;
					if ((pPVar2 != (Polygon2DTriangulation_DTSweepBasin_o *)0x0) && ((pPVar7 = pPVar2->leftNode,pPVar7 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0 && (pPVar3 = pPVar7->Point,pPVar3 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0)))) {
						dVar9 = (double)pPVar3->get_X() /*virtual slot 5*/;
						pPVar6->width = dVar8 - dVar9;
						pPVar6 = tcx->Basin;
						if ((pPVar6 != (Polygon2DTriangulation_DTSweepBasin_o *)0x0) && ((pPVar7 = pPVar6->leftNode,pPVar7 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0 && (pPVar3 = pPVar7->Point,pPVar3 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0)))) {
							dVar8 = (double)pPVar3->get_Y() /*virtual slot 7*/;
							pPVar2 = tcx->Basin;
							if ((pPVar2 != (Polygon2DTriangulation_DTSweepBasin_o *)0x0) && ((pPVar7 = pPVar2->rightNode,pPVar7 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0 && (pPVar3 = pPVar7->Point,pPVar3 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0)))) {
								dVar9 = (double)pPVar3->get_Y() /*virtual slot 7*/;
								pPVar6->leftHighest = dVar9 < dVar8;
								pPVar6 = tcx->Basin;
								if (pPVar6 != (Polygon2DTriangulation_DTSweepBasin_o *)0x0) {
									Polygon2DTriangulation_DTSweep__FillBasinReq(tcx,pPVar6->bottomNode);
									return;
								}
							}
						}
					}
				}
			}
			goto LAB_18063d5de;
		}
		pPVar3 = pPVar7->Point;
		if (pPVar3 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) goto LAB_18063d5de;
		dVar8 = (double)pPVar3->get_Y() /*virtual slot 7*/;
		pPVar6 = tcx->Basin;
		if ((((pPVar6 == (Polygon2DTriangulation_DTSweepBasin_o *)0x0) || (pPVar7 = pPVar6->rightNode,pPVar7 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) || (pPVar7 = pPVar7->Next, pPVar7 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) || (pPVar3 = pPVar7->Point,pPVar3 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) goto LAB_18063d5de;
		dVar9 = (double)pPVar3->get_Y() /*virtual slot 7*/;
		if (dVar9 <= dVar8) goto LAB_18063d4b8;
		pPVar6 = tcx->Basin;
		if ((pPVar6 == (Polygon2DTriangulation_DTSweepBasin_o *)0x0) || (pPVar7 = pPVar6->rightNode,pPVar7 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_18063d5de;
		pPVar7 = pPVar7->Next;
		goto LAB_18063d3f2;
	}

	// RVA: 0x63D080 Offset: 0x63C480 VA: 0x18063D080
	private static void FillBasinReq(DTSweepContext tcx, AdvancingFrontNode node)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__FillBasinReq(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		Polygon2DTriangulation_DTSweepBasin_o *pPVar1;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar2;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar3;
		code *pcVar4;
		int32_t iVar5;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar6;
		double dVar7;
		double dVar8;

		if (tcx == (Polygon2DTriangulation_DTSweepContext_o *)0x0) {
	LAB_18063d264:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
	LAB_18063d0a0:
		do {
			pPVar1 = tcx->Basin;
			if (pPVar1 == (Polygon2DTriangulation_DTSweepBasin_o *)0x0) goto LAB_18063d264;
			if (pPVar1->leftHighest == false) {
				pPVar6 = pPVar1->rightNode;
			}
			else {
				pPVar6 = pPVar1->leftNode;
			}
			if ((((pPVar6 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar2 = pPVar6->Point,pPVar2 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) || (dVar7 = (double)pPVar2->get_Y() /*virtual slot 7*/,node == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) || (pPVar2 = node->Point, pPVar2 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) goto LAB_18063d264;
			dVar8 = (double)pPVar2->get_Y() /*virtual slot 7*/;
			pPVar1 = tcx->Basin;
			if (pPVar1 == (Polygon2DTriangulation_DTSweepBasin_o *)0x0) goto LAB_18063d264;
			if (dVar7 - dVar8 < pPVar1->width) {
				return;
			}
			Polygon2DTriangulation_DTSweep__Fill(tcx,node);
			pPVar1 = tcx->Basin;
			if (pPVar1 == (Polygon2DTriangulation_DTSweepBasin_o *)0x0) goto LAB_18063d264;
			if ((node->Prev == pPVar1->leftNode) && (node->Next == ((tcx->Basin)->fields).rightNode)) {
				return;
			}
			pPVar1 = tcx->Basin;
			if (node->Prev != pPVar1->leftNode) {
				pPVar6 = node->Prev;
				if (node->Next == pPVar1->rightNode) {
					if ((pPVar6 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar3 = pPVar6->Prev,pPVar3 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_18063d264;
					iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)node->Point,(Polygon2DTriangulation_Point2D_o *)pPVar6->Point,(Polygon2DTriangulation_Point2D_o *)pPVar3->Point);
					if (iVar5 == 1) {
						return;
					}
				}
				else {
					if ((pPVar6 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar2 = pPVar6->Point,pPVar2 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) goto LAB_18063d264;
					dVar7 = (double)pPVar2->get_Y() /*virtual slot 7*/;
					pPVar6 = node->Next;
					if ((pPVar6 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar2 = pPVar6->Point,pPVar2 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) goto LAB_18063d264;
					dVar8 = (double)pPVar2->get_Y() /*virtual slot 7*/;
					if (dVar8 <= dVar7) {
						node = node->Next;
						goto LAB_18063d0a0;
					}
				}
				node = node->Prev;
				goto LAB_18063d0a0;
			}
			pPVar6 = node->Next;
			if ((pPVar6 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar3 = pPVar6->Next, pPVar3 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) goto LAB_18063d264;
			iVar5 = Polygon2DTriangulation_TriangulationUtil__Orient2d((Polygon2DTriangulation_Point2D_o *)node->Point,(Polygon2DTriangulation_Point2D_o *)pPVar6->Point,(Polygon2DTriangulation_Point2D_o *)pPVar3->Point);
			if (iVar5 == 0) {
				return;
			}
			node = node->Next;
		} while( true );
	}

	// RVA: 0x63FEB0 Offset: 0x63F2B0 VA: 0x18063FEB0
	private static bool IsShallow(DTSweepContext tcx, AdvancingFrontNode node)
	{
		// Ghidra: bool Polygon2DTriangulation_DTSweep__IsShallow(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		Polygon2DTriangulation_DTSweepBasin_o *pPVar1;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar2;
		code *pcVar3;
		undefined uVar4;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar5;
		double dVar6;
		double dVar7;

		if ((tcx != (Polygon2DTriangulation_DTSweepContext_o *)0x0) && (pPVar1 = tcx->Basin, pPVar1 != (Polygon2DTriangulation_DTSweepBasin_o *)0x0)) {
			if (pPVar1->leftHighest == false) {
				pPVar5 = pPVar1->rightNode;
			}
			else {
				if (pPVar1 == (Polygon2DTriangulation_DTSweepBasin_o *)0x0) goto LAB_18063ff5e;
				pPVar5 = pPVar1->leftNode;
			}
			if ((pPVar5 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) && (pPVar2 = pPVar5->Point,pPVar2 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) {
				dVar6 = (double)pPVar2->get_Y() /*virtual slot 7*/;
				if ((node != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) && (pPVar2 = node->Point,pPVar2 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) {
					dVar7 = (double)pPVar2->get_Y() /*virtual slot 7*/;
					pPVar1 = tcx->Basin;
					if (pPVar1 != (Polygon2DTriangulation_DTSweepBasin_o *)0x0) {
						return dVar6 - dVar7 < pPVar1->width;
					}
				}
			}
		}
	LAB_18063ff5e:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	// RVA: 0x63FC10 Offset: 0x63F010 VA: 0x18063FC10
	private static double HoleAngle(AdvancingFrontNode node)
	{
		// Ghidra: double Polygon2DTriangulation_DTSweep__HoleAngle(Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		/* WARNING: Removing unreachable block (ram,0x000180364508) */
		/* WARNING: Removing unreachable block (ram,0x0001803646b8) */
		/* WARNING: Type propagation algorithm not settling */
		Polygon2DTriangulation_TriangulationPoint_o *pPVar1;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar2;
		code *pcVar3;
		undefined auVar4 [16];
		double dVar5;
		longlong lVar6;
		uint uVar7;
		ulonglong uVar8;
		int iVar9;
		longlong lVar10;
		int iVar11;
		ulonglong uVar12;
		ulonglong uVar13;
		uint uVar14;
		ulonglong uVar15;
		double dVar16;
		undefined8 uVar17;
		double dVar18;
		double dVar19;
		double dVar20;
		double dVar21;
		double dVar22;
		undefined auVar23 [16];
		undefined8 extraout_XMM0_Qb;
		undefined extraout_var [24];
		undefined extraout_YMM0_H [16];
		undefined auVar24 [32];
		undefined auVar25 [32];
		undefined auVar26 [16];
		undefined auVar27 [16];
		undefined auVar28 [16];
		undefined auVar29 [16];
		undefined auVar30 [16];
		undefined in_YMM2 [32];
		undefined auVar31 [16];
		double dVar32;
		double dVar33;
		undefined auVar34 [16];
		undefined in_YMM6 [32];
		undefined auVar35 [32];
		undefined auVar36 [32];
		undefined auVar37 [32];
		undefined auVar38 [12];

		auVar31 = in_YMM6._16_16_;
		auVar23 = in_YMM2._0_16_;
		if (DAT_183442f13 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183442f13 = '\x01';
		}
		if ((node == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar1 = node->Point, pPVar1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) {
	LAB_18063fdd2:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			dVar18 = (double)(*pcVar3)();
			return dVar18;
		}
		uVar17 = pPVar1->get_X() /*virtual slot 5*/;
		pPVar1 = node->Point;
		auVar35._8_4_ = (int)extraout_XMM0_Qb;
		auVar35._0_8_ = uVar17;
		auVar35._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
		auVar35._16_16_ = auVar31;
		if (pPVar1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) goto LAB_18063fdd2;
		dVar18 = (double)pPVar1->get_Y() /*virtual slot 7*/;
		pPVar2 = node->Next;
		if ((pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar1 = pPVar2->Point, pPVar1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) goto LAB_18063fdd2;
		dVar19 = (double)pPVar1->get_X() /*virtual slot 5*/;
		pPVar2 = node->Next;
		dVar19 = dVar19 - auVar35._0_8_;
		if ((pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar1 = pPVar2->Point, pPVar1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) goto LAB_18063fdd2;
		dVar20 = (double)pPVar1->get_Y() /*virtual slot 7*/;
		pPVar2 = node->Prev;
		dVar20 = dVar20 - dVar18;
		if ((pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar1 = pPVar2->Point, pPVar1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) goto LAB_18063fdd2;
		dVar21 = (double)pPVar1->get_X() /*virtual slot 5*/;
		auVar31 = auVar35._16_16_;
		pPVar2 = node->Prev;
		dVar21 = dVar21 - auVar35._0_8_;
		if ((pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar1 = pPVar2->Point, pPVar1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) goto LAB_18063fdd2;
		dVar22 = (double)pPVar1->get_Y() /*virtual slot 7*/;
		auVar26 = extraout_var._8_16_;
		auVar36._8_4_ = extraout_var._0_4_;
		auVar36._0_8_ = dVar22;
		auVar36._12_4_ = extraout_var._4_4_;
		auVar36._16_16_ = auVar31;
		auVar37._8_24_ = auVar36._8_24_;
		auVar37._0_8_ = dVar22 - dVar18;
		auVar31 = auVar37._0_16_;
		if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
			il2cpp_runtime_class_init();
			auVar26 = extraout_YMM0_H;
		}
		auVar24._16_16_ = auVar26;
		auVar24._0_16_ = auVar31;
		auVar25._8_24_ = auVar24._8_24_;
		dVar18 = auVar31._0_8_ * dVar20 + dVar21 * dVar19;
		auVar25._0_8_ = auVar31._0_8_ * dVar19 - dVar21 * dVar20;
		auVar26._8_4_ = auVar31._8_4_;
		auVar26._0_8_ = dVar18;
		auVar26._12_4_ = auVar31._12_4_;
		if (((byte)_DAT_18345aff8 & 3) == 3) {
			auVar23 = vxorpd_avx(auVar23,auVar23);
			auVar31._8_8_ = auVar23._8_8_;
			auVar31._0_8_ = dVar18;
			uVar8 = vmovq_avx(auVar31);
			auVar23._8_8_ = auVar23._8_8_;
			auVar23._0_8_ = auVar25._0_8_;
			uVar12 = vmovq_avx(auVar23);
			uVar14 = (uint)(uVar12 >> 0x34) & 0x7ff;
			uVar7 = (uint)(uVar8 >> 0x34) & 0x7ff;
			iVar9 = uVar14 - uVar7;
			uVar13 = uVar8 & 0x7fffffffffffffff;
			uVar15 = uVar12 & 0x7fffffffffffffff;
			auVar23 = auVar25._0_16_;
			if (0x7ff0000000000000 < uVar13) {
				dVar18 = (double)func_0x000180373850(uVar8);
				return dVar18;
			}
			if (0x7ff0000000000000 < uVar15) {
				dVar18 = (double)func_0x000180373850(uVar12);
				return dVar18;
			}
			if (uVar15 == 0) {
				if (-1 < (longlong)uVar8) {
					return auVar25._0_8_;
				}
	LAB_1803641f0:
				func_0x000180362ca0(0x20);
				if ((longlong)uVar12 < 0) {
					dVar18 = -3.141592653589793;
				}
				else {
					dVar18 = 3.141592653589793;
				}
			}
			else {
				if ((uVar13 != 0) || (func_0x000180362ca0(), -1 < (longlong)uVar12)) {
					if ((uVar7 < 0x3fd) && (uVar14 < 0x3fd)) {
						if ((uVar8 & 0x7ff0000000000000) == 0) {
							auVar23 = vmovq_avx(uVar8 | 0x4010000000000000);
							if ((longlong)uVar8 < 0) {
								auVar23 = vaddsd_avx(auVar23,ZEXT816(0x4010000000000000));
								lVar6 = vmovq_avx(auVar23);
							}
							else {
								auVar23 = vaddsd_avx(auVar23,ZEXT816(0xc010000000000000));
								lVar6 = vmovq_avx(auVar23);
							}
						}
						else {
							lVar6 = uVar8 + 0x4000000000000000;
						}
						if ((uVar12 & 0x7ff0000000000000) == 0) {
							auVar23 = vmovq_avx(uVar12 | 0x4010000000000000);
							if ((longlong)uVar12 < 0) {
								auVar23 = vaddsd_avx(auVar23,ZEXT816(0x4010000000000000));
								lVar10 = vmovq_avx(auVar23);
							}
							else {
								auVar23 = vaddsd_avx(auVar23,ZEXT816(0xc010000000000000));
								lVar10 = vmovq_avx(auVar23);
							}
						}
						else {
							lVar10 = uVar12 + 0x4000000000000000;
						}
						auVar23 = vmovq_avx(lVar10);
						auVar26 = vmovq_avx(lVar6);
						iVar9 = ((uint)((ulonglong)lVar10 >> 0x34) & 0x7ff) - ((uint)((ulonglong)lVar6 >> 0x34) & 0x7ff);
					}
					if (iVar9 < 0x39) {
						if ((iVar9 < -0x1c) && (-1 < (longlong)uVar8)) {
							if (iVar9 < -0x432) {
								func_0x000180362ca0(0x20);
								if ((longlong)uVar12 < 0) {
									return -0.0;
								}
								auVar23 = vxorpd_avx(auVar23,auVar23);
								return auVar23._0_8_;
							}
							if (-0x3ff < iVar9) {
								auVar23 = vdivsd_avx(auVar23,auVar26);
								return auVar23._0_8_;
							}
							auVar31 = vmovq_avx(0x4630000000000000);
							auVar23 = vmulsd_avx(auVar31,auVar23);
							auVar23 = vdivsd_avx(auVar23,auVar26);
							uVar8 = vmovq_avx(auVar23);
							uVar12 = (uVar8 & 0x7fffffffffffffff) >> 0x34;
							uVar7 = (uint)((uVar8 & 0x7fffffffffffffff) >> 0x34);
							if (uVar7 < 0x65) {
								if ((int)(0x65 - uVar7) < 0x37) {
									uVar12 = (uVar8 & 0x1fffffffffffff | 0x10000000000000) >> (100 - uVar12 & 0x3f);
									uVar12 = (uVar12 >> 1) + (ulonglong)((uint)uVar12 & 1);
								}
								else {
									uVar12 = 0;
								}
							}
							else {
								uVar12 = uVar12 - 100 << 0x34 | uVar8 & 0xfffffffffffff;
							}
							auVar23 = vmovq_avx(uVar8 & 0x8000000000000000 | uVar12);
							dVar18 = auVar23._0_8_;
							if ((uVar12 & 0x7ff0000000000000) != 0) {
								return dVar18;
							}
							func_0x000180362ca0(0x20);
							return dVar18;
						}
						if ((-0x39 < iVar9) || (-1 < (longlong)uVar8)) {
							if ((uVar15 != 0x7ff0000000000000) || (uVar13 != 0x7ff0000000000000)) {
								if ((longlong)uVar8 < 0) {
									auVar26 = vxorpd_avx(auVar26,_DAT_18288b540);
								}
								if ((longlong)uVar12 < 0) {
									vxorpd_avx(auVar23,_DAT_18288b540);
								}
								auVar4 = vcomisd_avx(auVar26);
								auVar23 = vmovd_avx(0);
								auVar31 = vmovd_avx(0);
								auVar27._0_8_ = -(ulonglong)(auVar23._0_8_ == auVar31._0_8_);
								auVar27._8_8_ = -(ulonglong)(auVar23._8_8_ == auVar31._8_8_);
								auVar23 = vblendvpd_avx(auVar26,auVar4,auVar27);
								auVar31 = vmovd_avx(0);
								auVar27 = vmovd_avx(0);
								auVar28._0_8_ = -(ulonglong)(auVar27._0_8_ == auVar31._0_8_);
								auVar28._8_8_ = -(ulonglong)(auVar27._8_8_ == auVar31._8_8_);
								auVar31 = vblendvpd_avx(auVar4,auVar26,auVar28);
								vdivsd_avx(auVar23,auVar31);
								auVar26 = vcomisd_avx(ZEXT816(0x3fb0000000000000));
								auVar27 = vcomisd_avx(auVar26);
								auVar34 = vxorpd_avx(auVar4,auVar4);
								auVar28 = vmulsd_avx(auVar26,auVar26);
								auVar4 = vxorpd_avx(auVar27,auVar27);
								auVar29._8_8_ = auVar4._8_8_;
								auVar29._0_8_ = auVar31._0_8_;
								uVar13 = vmovq_avx(auVar29);
								auVar30._8_8_ = auVar4._8_8_;
								auVar30._0_8_ = auVar26._0_8_;
								auVar4 = vmovq_avx(uVar13 & 0xffffffff00000000);
								uVar13 = vmovq_avx(auVar30);
								auVar29 = vsubsd_avx(auVar31,auVar4);
								auVar27 = vmovq_avx(uVar13 & 0xffffffff00000000);
								auVar23 = vfnmadd231sd_fma(auVar23,auVar4,auVar27);
								auVar4 = vfnmadd231sd_fma(auVar23,auVar27,auVar29);
								auVar23 = vsubsd_avx(auVar26,auVar27);
								auVar29 = vfnmadd231sd_fma(auVar4,auVar31,auVar23);
								auVar23 = vfnmadd213sd_fma(ZEXT816(0x3fb70c3192d751c2),auVar28,ZEXT816(0x3fbc718839b8c4eb));
								auVar23 = vfnmadd213sd_fma(auVar23,auVar28,ZEXT816(0x3fc2492482bd6be1));
								auVar23 = vfnmadd213sd_fma(auVar23,auVar28,ZEXT816(0x3fc99999999643a3));
								auVar27 = vfnmadd213sd_fma(auVar23,auVar28,ZEXT816(0x3fd5555555555538));
								auVar4 = vmulsd_avx(auVar28,auVar26);
								auVar23 = vdivsd_avx(auVar29,auVar31);
								auVar23 = vfnmadd231sd_fma(auVar23,auVar4,auVar27);
								auVar23 = vaddsd_avx(auVar23,auVar26);
								if ((longlong)uVar8 < 0) {
									auVar34 = vsubsd_avx(ZEXT816(0x400921fb50000000),auVar34);
									auVar23 = vsubsd_avx(ZEXT816(0x3e6110b4611a6263),auVar23);
								}
								auVar23 = vaddsd_avx(auVar34,auVar23);
								if (-1 < (longlong)uVar12) {
									return auVar23._0_8_;
								}
								auVar23 = vxorpd_avx(auVar23,_DAT_18288b540);
								return auVar23._0_8_;
							}
							func_0x000180362ca0(0x20);
							if (-1 < (longlong)uVar8) {
								if ((longlong)uVar12 < 0) {
									return -0.7853981633974483;
								}
								return 0.7853981633974483;
							}
							if ((longlong)uVar12 < 0) {
								return -2.356194490192345;
							}
							return 2.356194490192345;
						}
						goto LAB_1803641f0;
					}
					func_0x000180362ca0(0x20);
					if (-1 < (longlong)uVar12) {
						return 1.570796326794897;
					}
				}
				dVar18 = -1.570796326794897;
			}
			/* WARNING: Read-only address (ram,0x00018288b540) is written */
			return dVar18;
		}
		auVar38._8_4_ = auVar31._8_4_;
		auVar38._0_8_ = auVar25._0_8_;
		uVar14 = (uint)((ulonglong)auVar25._0_8_ >> 0x34) & 0x7ff;
		uVar7 = (uint)((ulonglong)dVar18 >> 0x34) & 0x7ff;
		iVar9 = uVar14 - uVar7;
		uVar12 = (ulonglong)dVar18 & 0x7fffffffffffffff;
		if (0x7ff0000000000000 < uVar12) {
			dVar18 = (double)func_0x000180362930(dVar18);
			return dVar18;
		}
		if (0x7ff0000000000000 < ((ulonglong)auVar25._0_8_ & 0x7fffffffffffffff)) {
			dVar18 = (double)func_0x000180362930(auVar25._0_8_);
			return dVar18;
		}
		if ((auVar38 & (undefined  [12])0x7fffffffffffffff) == (undefined  [12])0x0) {
			if (-1 < (longlong)dVar18) {
				return auVar25._0_8_;
			}
	joined_r0x00018034d5f0:
			if ((longlong)auVar25._0_8_ < 0) {
				/* WARNING: Read-only address (ram,0x00018288b540) is written */
				func_0x000180362ca0(0x20);
				dVar18 = -3.141592653589793;
			}
			else {
				/* WARNING: Read-only address (ram,0x00018288b540) is written */
				func_0x000180362ca0(0x20);
				dVar18 = 3.141592653589793;
			}
		}
		else {
			dVar19 = auVar25._0_8_;
			if ((auVar26 & (undefined  [16])0x7fffffffffffffff) == (undefined  [16])0x0) {
				if (-1 < (longlong)auVar25._0_8_) {
					func_0x000180362ca0((int)uVar12 + 0x20);
					goto LAB_18034d3df;
				}
			}
			else {
	LAB_18034d3df:
				dVar20 = dVar18;
				if ((uVar7 < 0x3fd) && (uVar14 < 0x3fd)) {
					if ((auVar26 & (undefined  [16])0x7ff0000000000000) == (undefined  [16])0x0) {
						if ((longlong)dVar18 < 0) {
							dVar20 = (double)((ulonglong)dVar18 | 0x4010000000000000) + 4.0;
						}
						else {
							dVar20 = (double)((ulonglong)dVar18 | 0x4010000000000000) + -4.0;
						}
					}
					else {
						dVar20 = (double)((longlong)dVar18 + 0x4000000000000000);
					}
					if (((ulonglong)auVar25._0_8_ & 0x7ff0000000000000) == 0) {
						if ((longlong)auVar25._0_8_ < 0) {
							dVar19 = (double)((ulonglong)auVar25._0_8_ | 0x4010000000000000) + 4.0;
						}
						else {
							dVar19 = (double)((ulonglong)auVar25._0_8_ | 0x4010000000000000) + -4.0;
						}
					}
					else {
						dVar19 = (double)((longlong)auVar25._0_8_ + 0x4000000000000000);
					}
					iVar9 = ((uint)((ulonglong)dVar19 >> 0x34) & 0x7ff) - ((uint)((ulonglong)dVar20 >> 0x34) & 0x7ff);
				}
				if (iVar9 < 0x39) {
					if ((iVar9 < -0x1c) && (-1 < (longlong)dVar18)) {
						if (iVar9 < -0x432) {
							func_0x000180362ca0(0x20);
							if ((longlong)auVar25._0_8_ < 0) {
								return -0.0;
							}
							return 0.0;
						}
						if (-0x3ff < iVar9) {
							return dVar19 / dVar20;
						}
						dVar20 = (dVar19 * 1.267650600228229e+30) / dVar20;
						uVar12 = ((ulonglong)dVar20 & 0x7fffffffffffffff) >> 0x34;
						uVar7 = (uint)(((ulonglong)dVar20 & 0x7fffffffffffffff) >> 0x34);
						if (uVar7 < 0x65) {
							if ((int)(0x65 - uVar7) < 0x37) {
								uVar12 = ((ulonglong)dVar20 & 0x1fffffffffffff | 0x10000000000000) >> (100U - (char)uVar12 & 0x3f);
								uVar12 = (uVar12 >> 1) + (ulonglong)((uint)uVar12 & 1);
							}
							else {
								uVar12 = 0;
							}
						}
						else {
							uVar12 = uVar12 - 100 << 0x34 | (ulonglong)dVar20 & 0xfffffffffffff;
						}
						dVar18 = (double)((ulonglong)dVar20 & 0x8000000000000000 | uVar12);
						if ((uVar12 & 0x7ff0000000000000) != 0) {
							return dVar18;
						}
						func_0x000180362ca0(0x20);
						return dVar18;
					}
					if ((-0x39 < iVar9) || (-1 < (longlong)dVar18)) {
						if ((((ulonglong)auVar25._0_8_ & 0x7fffffffffffffff) != 0x7ff0000000000000) || (uVar12 != 0x7ff0000000000000)) {
							if ((longlong)dVar18 < 0) {
								dVar20 = (double)((ulonglong)dVar20 ^ 0x8000000000000000);
							}
							if ((longlong)auVar25._0_8_ < 0) {
								dVar19 = (double)((ulonglong)dVar19 ^ 0x8000000000000000);
							}
							dVar21 = dVar20;
							dVar22 = dVar19;
							if (dVar20 < dVar19) {
								dVar21 = dVar19;
								dVar22 = dVar20;
							}
							dVar32 = dVar22 / dVar21;
							if (dVar32 <= 0.0625) {
								dVar16 = 0.0;
								if (1e-08 <= dVar32) {
									dVar33 = dVar32 * dVar32;
									dVar5 = (double)((ulonglong)dVar32 & 0xffffffff00000000);
									dVar32 = dVar32 + ((((dVar22 - dVar5 * (double)((ulonglong)dVar21 & 0xffffffff00000000)) - (dVar21 - (double)((ulonglong)dVar21 & 0xffffffff00000000)) * dVar5) - (dVar32 - dVar5) * dVar21) / dVar21 - (0.3333333333333317 - (0.1999999999939322 - (0.1428571356180717 - (0.1111073628351453 - dVar33 * 0.09002981028544979) * dVar33) * dVar33) * dVar33) * dVar33 * dVar32);
								}
							}
							else {
								uVar14 = (uint)(dVar32 * 256.0 + 0.5);
								uVar7 = uVar14 - 0x10;
								dVar16 = *(double *)(&UNK_182fbe6a0 + (ulonglong)uVar7 * 8);
								dVar33 = (double)(ulonglong)uVar14 * 0.00390625;
								iVar11 = 0x3ff - ((uint)((ulonglong)dVar21 >> 0x34) & 0x7ff);
								iVar9 = iVar11 / 2;
								dVar5 = (double)((longlong)iVar9 + 0x3ff << 0x34);
								dVar32 = (double)((longlong)(iVar11 - iVar9) + 0x3ff << 0x34);
								dVar22 = dVar5 * dVar22 * dVar32;
								dVar32 = dVar5 * dVar21 * dVar32;
								dVar21 = ((dVar22 - dVar33 * (double)((ulonglong)dVar32 & 0xfffffffff8000000)) - (dVar32 - (double)((ulonglong)dVar32 & 0xfffffffff8000000)) * dVar33) / (dVar33 * dVar22 + dVar32);
								dVar32 = (dVar21 + *(double *)(&UNK_182fbee30 + (ulonglong)uVar7 * 8)) - (0.333333333332241 - dVar21 * dVar21 * 0.1999991803898914) * dVar21 * dVar21 * dVar21;
							}
							if (dVar20 < dVar19) {
								dVar16 = 1.570796326794897 - dVar16;
								dVar32 = 6.123233995736766e-17 - dVar32;
							}
							if ((longlong)dVar18 < 0) {
								dVar16 = 3.141592621803284 - dVar16;
								dVar32 = 3.178650954705639e-08 - dVar32;
							}
							if (-1 < (longlong)auVar25._0_8_) {
								return dVar16 + dVar32;
							}
							return (double)((ulonglong)(dVar16 + dVar32) ^ 0x8000000000000000);
						}
						func_0x000180362ca0(0x20);
						if (-1 < (longlong)dVar18) {
							if ((longlong)auVar25._0_8_ < 0) {
								return -0.7853981633974483;
							}
							return 0.7853981633974483;
						}
						if ((longlong)auVar25._0_8_ < 0) {
							return -2.356194490192345;
						}
						return 2.356194490192345;
					}
					goto joined_r0x00018034d5f0;
				}
				if (-1 < (longlong)auVar25._0_8_) {
					func_0x000180362ca0(0x20);
					return 1.570796326794897;
				}
			}
			func_0x000180362ca0(0x20);
			dVar18 = -1.570796326794897;
		}
		/* WARNING: Read-only address (ram,0x00018288b540) is written */
		return dVar18;
	}

	// RVA: 0x63C710 Offset: 0x63BB10 VA: 0x18063C710
	private static double BasinAngle(AdvancingFrontNode node)
	{
		// Ghidra: double Polygon2DTriangulation_DTSweep__BasinAngle(Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		/* WARNING: Removing unreachable block (ram,0x000180364508) */
		/* WARNING: Removing unreachable block (ram,0x0001803646b8) */
		/* WARNING: Type propagation algorithm not settling */
		Polygon2DTriangulation_TriangulationPoint_o *pPVar1;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar2;
		code *pcVar3;
		double dVar4;
		longlong lVar5;
		uint uVar6;
		ulonglong uVar7;
		int iVar8;
		longlong lVar9;
		int iVar10;
		ulonglong uVar11;
		ulonglong uVar12;
		uint uVar13;
		ulonglong uVar14;
		double dVar15;
		double dVar16;
		double dVar17;
		undefined8 uVar18;
		double dVar19;
		undefined8 extraout_XMM0_Qb;
		undefined8 extraout_XMM0_Qb_00;
		undefined auVar20 [16];
		double dVar21;
		undefined auVar23 [16];
		undefined auVar24 [16];
		undefined auVar25 [16];
		undefined auVar26 [16];
		undefined in_YMM2 [32];
		double dVar27;
		undefined auVar28 [16];
		undefined auVar29 [16];
		double dVar30;
		double dVar31;
		double dVar32;
		undefined auVar33 [16];
		undefined auVar34 [16];
		undefined auVar35 [12];
		undefined in_YMM7 [32];
		undefined auVar36 [32];
		undefined auVar37 [32];
		undefined auVar22 [16];

		auVar34 = in_YMM7._16_16_;
		auVar29 = in_YMM2._0_16_;
		if (DAT_183442f14 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183442f14 = '\x01';
		}
		if ((node == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar1 = node->Point, pPVar1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) {
	LAB_18063c83e:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			dVar19 = (double)(*pcVar3)();
			return dVar19;
		}
		uVar18 = pPVar1->get_X() /*virtual slot 5*/;
		pPVar2 = node->Next;
		auVar36._8_4_ = (int)extraout_XMM0_Qb;
		auVar36._0_8_ = uVar18;
		auVar36._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
		auVar36._16_16_ = auVar34;
		if ((pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || ((pPVar2 = pPVar2->Next, pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0 || (pPVar1 = pPVar2->Point,pPVar1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)))) goto LAB_18063c83e;
		dVar19 = (double)pPVar1->get_X() /*virtual slot 5*/;
		pPVar1 = node->Point;
		auVar37._8_24_ = auVar36._8_24_;
		auVar37._0_8_ = auVar36._0_8_ - dVar19;
		if (pPVar1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) goto LAB_18063c83e;
		uVar18 = pPVar1->get_Y() /*virtual slot 7*/;
		pPVar2 = node->Next;
		auVar34._8_4_ = (int)extraout_XMM0_Qb_00;
		auVar34._0_8_ = uVar18;
		auVar34._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_00 >> 0x20);
		if (((pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) || (pPVar2 = pPVar2->Next, pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) || (pPVar1 = pPVar2->Point,pPVar1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) goto LAB_18063c83e;
		dVar19 = (double)pPVar1->get_Y() /*virtual slot 7*/;
		dVar19 = auVar34._0_8_ - dVar19;
		dVar21 = auVar37._0_8_;
		auVar22 = auVar37._0_16_;
		auVar20._8_4_ = auVar34._8_4_;
		auVar20._0_8_ = dVar19;
		auVar20._12_4_ = auVar34._12_4_;
		if (((byte)_DAT_18345aff8 & 3) == 3) {
			auVar29 = vxorpd_avx(auVar29,auVar29);
			auVar28._8_8_ = auVar29._8_8_;
			auVar28._0_8_ = dVar21;
			uVar7 = vmovq_avx(auVar28);
			auVar29._8_8_ = auVar29._8_8_;
			auVar29._0_8_ = dVar19;
			uVar11 = vmovq_avx(auVar29);
			uVar13 = (uint)(uVar11 >> 0x34) & 0x7ff;
			uVar6 = (uint)(uVar7 >> 0x34) & 0x7ff;
			iVar8 = uVar13 - uVar6;
			uVar12 = uVar7 & 0x7fffffffffffffff;
			uVar14 = uVar11 & 0x7fffffffffffffff;
			if (0x7ff0000000000000 < uVar12) {
				dVar19 = (double)func_0x000180373850(uVar7);
				return dVar19;
			}
			if (0x7ff0000000000000 < uVar14) {
				dVar19 = (double)func_0x000180373850(uVar11);
				return dVar19;
			}
			if (uVar14 == 0) {
				if (-1 < (longlong)uVar7) {
					return dVar19;
				}
	LAB_1803641f0:
				func_0x000180362ca0(0x20);
				if ((longlong)uVar11 < 0) {
					dVar19 = -3.141592653589793;
				}
				else {
					dVar19 = 3.141592653589793;
				}
			}
			else {
				if ((uVar12 != 0) || (func_0x000180362ca0(), -1 < (longlong)uVar11)) {
					if ((uVar6 < 0x3fd) && (uVar13 < 0x3fd)) {
						if ((uVar7 & 0x7ff0000000000000) == 0) {
							auVar29 = vmovq_avx(uVar7 | 0x4010000000000000);
							if ((longlong)uVar7 < 0) {
								auVar29 = vaddsd_avx(auVar29,ZEXT816(0x4010000000000000));
								lVar5 = vmovq_avx(auVar29);
							}
							else {
								auVar29 = vaddsd_avx(auVar29,ZEXT816(0xc010000000000000));
								lVar5 = vmovq_avx(auVar29);
							}
						}
						else {
							lVar5 = uVar7 + 0x4000000000000000;
						}
						if ((uVar11 & 0x7ff0000000000000) == 0) {
							auVar29 = vmovq_avx(uVar11 | 0x4010000000000000);
							if ((longlong)uVar11 < 0) {
								auVar29 = vaddsd_avx(auVar29,ZEXT816(0x4010000000000000));
								lVar9 = vmovq_avx(auVar29);
							}
							else {
								auVar29 = vaddsd_avx(auVar29,ZEXT816(0xc010000000000000));
								lVar9 = vmovq_avx(auVar29);
							}
						}
						else {
							lVar9 = uVar11 + 0x4000000000000000;
						}
						auVar20 = vmovq_avx(lVar9);
						auVar22 = vmovq_avx(lVar5);
						iVar8 = ((uint)((ulonglong)lVar9 >> 0x34) & 0x7ff) - ((uint)((ulonglong)lVar5 >> 0x34) & 0x7ff);
					}
					if (iVar8 < 0x39) {
						if ((iVar8 < -0x1c) && (-1 < (longlong)uVar7)) {
							if (iVar8 < -0x432) {
								func_0x000180362ca0(0x20);
								if ((longlong)uVar11 < 0) {
									return -0.0;
								}
								auVar29 = vxorpd_avx(auVar20,auVar20);
								return auVar29._0_8_;
							}
							if (-0x3ff < iVar8) {
								auVar29 = vdivsd_avx(auVar20,auVar22);
								return auVar29._0_8_;
							}
							auVar29 = vmovq_avx(0x4630000000000000);
							auVar29 = vmulsd_avx(auVar29,auVar20);
							auVar29 = vdivsd_avx(auVar29,auVar22);
							uVar7 = vmovq_avx(auVar29);
							uVar11 = (uVar7 & 0x7fffffffffffffff) >> 0x34;
							uVar6 = (uint)((uVar7 & 0x7fffffffffffffff) >> 0x34);
							if (uVar6 < 0x65) {
								if ((int)(0x65 - uVar6) < 0x37) {
									uVar11 = (uVar7 & 0x1fffffffffffff | 0x10000000000000) >> (100 - uVar11 & 0x3f);
									uVar11 = (uVar11 >> 1) + (ulonglong)((uint)uVar11 & 1);
								}
								else {
									uVar11 = 0;
								}
							}
							else {
								uVar11 = uVar11 - 100 << 0x34 | uVar7 & 0xfffffffffffff;
							}
							auVar29 = vmovq_avx(uVar7 & 0x8000000000000000 | uVar11);
							dVar19 = auVar29._0_8_;
							if ((uVar11 & 0x7ff0000000000000) != 0) {
								return dVar19;
							}
							func_0x000180362ca0(0x20);
							return dVar19;
						}
						if ((-0x39 < iVar8) || (-1 < (longlong)uVar7)) {
							if ((uVar14 != 0x7ff0000000000000) || (uVar12 != 0x7ff0000000000000)) {
								if ((longlong)uVar7 < 0) {
									auVar22 = vxorpd_avx(auVar22,_DAT_18288b540);
								}
								if ((longlong)uVar11 < 0) {
									vxorpd_avx(auVar20,_DAT_18288b540);
								}
								auVar20 = vcomisd_avx(auVar22);
								auVar29 = vmovd_avx(0);
								auVar34 = vmovd_avx(0);
								auVar23._0_8_ = -(ulonglong)(auVar29._0_8_ == auVar34._0_8_);
								auVar23._8_8_ = -(ulonglong)(auVar29._8_8_ == auVar34._8_8_);
								auVar29 = vblendvpd_avx(auVar22,auVar20,auVar23);
								auVar34 = vmovd_avx(0);
								auVar28 = vmovd_avx(0);
								auVar24._0_8_ = -(ulonglong)(auVar28._0_8_ == auVar34._0_8_);
								auVar24._8_8_ = -(ulonglong)(auVar28._8_8_ == auVar34._8_8_);
								auVar34 = vblendvpd_avx(auVar20,auVar22,auVar24);
								vdivsd_avx(auVar29,auVar34);
								auVar22 = vcomisd_avx(ZEXT816(0x3fb0000000000000));
								auVar28 = vcomisd_avx(auVar22);
								auVar33 = vxorpd_avx(auVar20,auVar20);
								auVar23 = vmulsd_avx(auVar22,auVar22);
								auVar20 = vxorpd_avx(auVar28,auVar28);
								auVar25._8_8_ = auVar20._8_8_;
								auVar25._0_8_ = auVar34._0_8_;
								uVar12 = vmovq_avx(auVar25);
								auVar26._8_8_ = auVar20._8_8_;
								auVar26._0_8_ = auVar22._0_8_;
								auVar20 = vmovq_avx(uVar12 & 0xffffffff00000000);
								uVar12 = vmovq_avx(auVar26);
								auVar24 = vsubsd_avx(auVar34,auVar20);
								auVar28 = vmovq_avx(uVar12 & 0xffffffff00000000);
								auVar29 = vfnmadd231sd_fma(auVar29,auVar20,auVar28);
								auVar20 = vfnmadd231sd_fma(auVar29,auVar28,auVar24);
								auVar29 = vsubsd_avx(auVar22,auVar28);
								auVar24 = vfnmadd231sd_fma(auVar20,auVar34,auVar29);
								auVar29 = vfnmadd213sd_fma(ZEXT816(0x3fb70c3192d751c2),auVar23,ZEXT816(0x3fbc718839b8c4eb));
								auVar29 = vfnmadd213sd_fma(auVar29,auVar23,ZEXT816(0x3fc2492482bd6be1));
								auVar29 = vfnmadd213sd_fma(auVar29,auVar23,ZEXT816(0x3fc99999999643a3));
								auVar28 = vfnmadd213sd_fma(auVar29,auVar23,ZEXT816(0x3fd5555555555538));
								auVar20 = vmulsd_avx(auVar23,auVar22);
								auVar29 = vdivsd_avx(auVar24,auVar34);
								auVar29 = vfnmadd231sd_fma(auVar29,auVar20,auVar28);
								auVar29 = vaddsd_avx(auVar29,auVar22);
								if ((longlong)uVar7 < 0) {
									auVar33 = vsubsd_avx(ZEXT816(0x400921fb50000000),auVar33);
									auVar29 = vsubsd_avx(ZEXT816(0x3e6110b4611a6263),auVar29);
								}
								auVar29 = vaddsd_avx(auVar33,auVar29);
								if (-1 < (longlong)uVar11) {
									return auVar29._0_8_;
								}
								auVar29 = vxorpd_avx(auVar29,_DAT_18288b540);
								return auVar29._0_8_;
							}
							func_0x000180362ca0(0x20);
							if (-1 < (longlong)uVar7) {
								if ((longlong)uVar11 < 0) {
									return -0.7853981633974483;
								}
								return 0.7853981633974483;
							}
							if ((longlong)uVar11 < 0) {
								return -2.356194490192345;
							}
							return 2.356194490192345;
						}
						goto LAB_1803641f0;
					}
					func_0x000180362ca0(0x20);
					if (-1 < (longlong)uVar11) {
						return 1.570796326794897;
					}
				}
				dVar19 = -1.570796326794897;
			}
			/* WARNING: Read-only address (ram,0x00018288b540) is written */
			return dVar19;
		}
		auVar35._8_4_ = auVar34._8_4_;
		auVar35._0_8_ = dVar19;
		uVar13 = (uint)((ulonglong)dVar19 >> 0x34) & 0x7ff;
		uVar6 = auVar37._4_4_ >> 0x14 & 0x7ff;
		iVar8 = uVar13 - uVar6;
		uVar11 = (ulonglong)dVar21 & 0x7fffffffffffffff;
		if (0x7ff0000000000000 < uVar11) {
			dVar19 = (double)func_0x000180362930(dVar21);
			return dVar19;
		}
		if (0x7ff0000000000000 < ((ulonglong)dVar19 & 0x7fffffffffffffff)) {
			dVar19 = (double)func_0x000180362930(dVar19);
			return dVar19;
		}
		if ((auVar35 & (undefined  [12])0x7fffffffffffffff) == (undefined  [12])0x0) {
			if (-1 < (longlong)dVar21) {
				return dVar19;
			}
	joined_r0x00018034d5f0:
			if ((longlong)dVar19 < 0) {
				/* WARNING: Read-only address (ram,0x00018288b540) is written */
				func_0x000180362ca0(0x20);
				dVar19 = -3.141592653589793;
			}
			else {
				/* WARNING: Read-only address (ram,0x00018288b540) is written */
				func_0x000180362ca0(0x20);
				dVar19 = 3.141592653589793;
			}
		}
		else {
			dVar16 = dVar19;
			if ((auVar37 & (undefined  [32])0x7fffffffffffffff) == (undefined  [32])0x0) {
				if (-1 < (longlong)dVar19) {
					func_0x000180362ca0((int)uVar11 + 0x20);
					goto LAB_18034d3df;
				}
			}
			else {
	LAB_18034d3df:
				dVar15 = dVar21;
				if ((uVar6 < 0x3fd) && (uVar13 < 0x3fd)) {
					if ((auVar37 & (undefined  [32])0x7ff0000000000000) == (undefined  [32])0x0) {
						if ((longlong)dVar21 < 0) {
							dVar15 = (double)((ulonglong)dVar21 | 0x4010000000000000) + 4.0;
						}
						else {
							dVar15 = (double)((ulonglong)dVar21 | 0x4010000000000000) + -4.0;
						}
					}
					else {
						dVar15 = (double)((longlong)dVar21 + 0x4000000000000000);
					}
					if (((ulonglong)dVar19 & 0x7ff0000000000000) == 0) {
						if ((longlong)dVar19 < 0) {
							dVar16 = (double)((ulonglong)dVar19 | 0x4010000000000000) + 4.0;
						}
						else {
							dVar16 = (double)((ulonglong)dVar19 | 0x4010000000000000) + -4.0;
						}
					}
					else {
						dVar16 = (double)((longlong)dVar19 + 0x4000000000000000);
					}
					iVar8 = ((uint)((ulonglong)dVar16 >> 0x34) & 0x7ff) - ((uint)((ulonglong)dVar15 >> 0x34) & 0x7ff);
				}
				if (iVar8 < 0x39) {
					if ((iVar8 < -0x1c) && (-1 < (longlong)dVar21)) {
						if (iVar8 < -0x432) {
							func_0x000180362ca0(0x20);
							if ((longlong)dVar19 < 0) {
								return -0.0;
							}
							return 0.0;
						}
						if (-0x3ff < iVar8) {
							return dVar16 / dVar15;
						}
						dVar15 = (dVar16 * 1.267650600228229e+30) / dVar15;
						uVar11 = ((ulonglong)dVar15 & 0x7fffffffffffffff) >> 0x34;
						uVar6 = (uint)(((ulonglong)dVar15 & 0x7fffffffffffffff) >> 0x34);
						if (uVar6 < 0x65) {
							if ((int)(0x65 - uVar6) < 0x37) {
								uVar11 = ((ulonglong)dVar15 & 0x1fffffffffffff | 0x10000000000000) >> (100U - (char)uVar11 & 0x3f);
								uVar11 = (uVar11 >> 1) + (ulonglong)((uint)uVar11 & 1);
							}
							else {
								uVar11 = 0;
							}
						}
						else {
							uVar11 = uVar11 - 100 << 0x34 | (ulonglong)dVar15 & 0xfffffffffffff;
						}
						dVar19 = (double)((ulonglong)dVar15 & 0x8000000000000000 | uVar11);
						if ((uVar11 & 0x7ff0000000000000) != 0) {
							return dVar19;
						}
						func_0x000180362ca0(0x20);
						return dVar19;
					}
					if ((-0x39 < iVar8) || (-1 < (longlong)dVar21)) {
						if ((((ulonglong)dVar19 & 0x7fffffffffffffff) != 0x7ff0000000000000) || (uVar11 != 0x7ff0000000000000)) {
							if ((longlong)dVar21 < 0) {
								dVar15 = (double)((ulonglong)dVar15 ^ 0x8000000000000000);
							}
							if ((longlong)dVar19 < 0) {
								dVar16 = (double)((ulonglong)dVar16 ^ 0x8000000000000000);
							}
							dVar27 = dVar15;
							dVar31 = dVar16;
							if (dVar15 < dVar16) {
								dVar27 = dVar16;
								dVar31 = dVar15;
							}
							dVar30 = dVar31 / dVar27;
							if (dVar30 <= 0.0625) {
								dVar17 = 0.0;
								if (1e-08 <= dVar30) {
									dVar32 = dVar30 * dVar30;
									dVar4 = (double)((ulonglong)dVar30 & 0xffffffff00000000);
									dVar30 = dVar30 + ((((dVar31 - dVar4 * (double)((ulonglong)dVar27 & 0xffffffff00000000)) - (dVar27 - (double)((ulonglong)dVar27 & 0xffffffff00000000)) * dVar4) - (dVar30 - dVar4) * dVar27) / dVar27 - (0.3333333333333317 - (0.1999999999939322 - (0.1428571356180717 - (0.1111073628351453 - dVar32 * 0.09002981028544979) * dVar32) * dVar32) * dVar32) * dVar32 * dVar30);
								}
							}
							else {
								uVar13 = (uint)(dVar30 * 256.0 + 0.5);
								uVar6 = uVar13 - 0x10;
								dVar17 = *(double *)(&UNK_182fbe6a0 + (ulonglong)uVar6 * 8);
								dVar32 = (double)(ulonglong)uVar13 * 0.00390625;
								iVar10 = 0x3ff - ((uint)((ulonglong)dVar27 >> 0x34) & 0x7ff);
								iVar8 = iVar10 / 2;
								dVar4 = (double)((longlong)iVar8 + 0x3ff << 0x34);
								dVar30 = (double)((longlong)(iVar10 - iVar8) + 0x3ff << 0x34);
								dVar31 = dVar4 * dVar31 * dVar30;
								dVar30 = dVar4 * dVar27 * dVar30;
								dVar27 = ((dVar31 - dVar32 * (double)((ulonglong)dVar30 & 0xfffffffff8000000)) - (dVar30 - (double)((ulonglong)dVar30 & 0xfffffffff8000000)) * dVar32) / (dVar32 * dVar31 + dVar30);
								dVar30 = (dVar27 + *(double *)(&UNK_182fbee30 + (ulonglong)uVar6 * 8)) - (0.333333333332241 - dVar27 * dVar27 * 0.1999991803898914) * dVar27 * dVar27 * dVar27;
							}
							if (dVar15 < dVar16) {
								dVar17 = 1.570796326794897 - dVar17;
								dVar30 = 6.123233995736766e-17 - dVar30;
							}
							if ((longlong)dVar21 < 0) {
								dVar17 = 3.141592621803284 - dVar17;
								dVar30 = 3.178650954705639e-08 - dVar30;
							}
							if (-1 < (longlong)dVar19) {
								return dVar17 + dVar30;
							}
							return (double)((ulonglong)(dVar17 + dVar30) ^ 0x8000000000000000);
						}
						func_0x000180362ca0(0x20);
						if (-1 < (longlong)dVar21) {
							if ((longlong)dVar19 < 0) {
								return -0.7853981633974483;
							}
							return 0.7853981633974483;
						}
						if ((longlong)dVar19 < 0) {
							return -2.356194490192345;
						}
						return 2.356194490192345;
					}
					goto joined_r0x00018034d5f0;
				}
				if (-1 < (longlong)dVar19) {
					func_0x000180362ca0(0x20);
					return 1.570796326794897;
				}
			}
			func_0x000180362ca0(0x20);
			dVar19 = -1.570796326794897;
		}
		/* WARNING: Read-only address (ram,0x00018288b540) is written */
		return dVar19;
	}

	// RVA: 0x63E650 Offset: 0x63DA50 VA: 0x18063E650
	private static void Fill(DTSweepContext tcx, AdvancingFrontNode node)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__Fill(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar3;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar4;
		Polygon2DTriangulation_TriangulationPoint_o *p1;
		Polygon2DTriangulation_TriangulationPoint_o *p2;
		Polygon2DTriangulation_TriangulationPoint_o *p3;
		System_Collections_Generic_List_DelaunayTriangle__o *this;
		Polygon2DTriangulation_DelaunayTriangle_array *pPVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		bool bVar8;
		Polygon2DTriangulation_DelaunayTriangle_o *__this_00;

		if (DAT_183442f15 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_DelaunayTriangle_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_Add__);
			DAT_183442f15 = '\x01';
		}
		if ((node != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) && (pPVar3 = node->Prev, pPVar3 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) {
			pPVar4 = node->Next;
			p1 = pPVar3->Point;
			p2 = node->Point;
			if (pPVar4 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
				p3 = pPVar4->Point;
				__this_00 = (Polygon2DTriangulation_DelaunayTriangle_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_DelaunayTriangle_TypeInfo);
				Polygon2DTriangulation_DelaunayTriangle___ctor(__this_00,p1,p2,p3);
				pPVar3 = node->Prev;
				if ((pPVar3 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) && (__this_00 != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0)) {
					Polygon2DTriangulation_DelaunayTriangle__MarkNeighbor(__this_00,pPVar3->Triangle);
					Polygon2DTriangulation_DelaunayTriangle__MarkNeighbor(__this_00,node->Triangle);
					pMVar7 = Method_System_Collections_Generic_List<DelaunayTriangle>_Add__;
					if ((tcx != (Polygon2DTriangulation_DTSweepContext_o *)0x0) && (this = tcx->super.Triangles,this != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0)) {
						piVar1 = &this->_version;
						*piVar1 = *piVar1 + 1;
						pPVar5 = this->_items;
						if (pPVar5 != (Polygon2DTriangulation_DelaunayTriangle_array *)0x0) {
							uVar2 = this->_size;
							if (uVar2 < *(uint *)&pPVar5->max_length) {
								this->_size = uVar2 + 1;
								if (*(uint *)&pPVar5->max_length <= uVar2) {
									FUN_1802b5700();
									pcVar6 = (code *)swi(3);
									(*pcVar6)();
									return;
								}
								pPVar5->m_Items[(int)uVar2] = __this_00;
								thunk_FUN_180331db0(pPVar5->m_Items + (int)uVar2,__this_00);
							}
							else {
								System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)this,(Il2CppObject *)__this_00,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
							}
							pPVar3 = node->Prev;
							if (pPVar3 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
								pPVar3->Next = node->Next;
								thunk_FUN_180331db0(&pPVar3->fields);
								pPVar3 = node->Next;
								if (pPVar3 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
									pPVar3->Prev = node->Prev;
									thunk_FUN_180331db0(&pPVar3->Prev);
									if (tcx->Front != (Polygon2DTriangulation_AdvancingFront_o *)0x0) {
										bVar8 = Polygon2DTriangulation_DTSweep__Legalize(tcx,__this_00);
										if (!bVar8) {
											Polygon2DTriangulation_DTSweepContext__MapTriangleToNodes(tcx,__this_00);
										}
										return;
									}
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x63FF70 Offset: 0x63F370 VA: 0x18063FF70
	private static bool Legalize(DTSweepContext tcx, DelaunayTriangle t)
	{
		// Ghidra: bool Polygon2DTriangulation_DTSweep__Legalize(Polygon2DTriangulation_DTSweepContext_o *tcx, Polygon2DTriangulation_DelaunayTriangle_o *t, MethodInfo *method)
		code *pcVar1;
		int3 iVar2;
		int3 iVar3;
		bool bVar4;
		undefined uVar5;
		int32_t iVar6;
		Polygon2DTriangulation_DelaunayTriangle_o *this;
		Polygon2DTriangulation_TriangulationPoint_o *point;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar7;
		Polygon2DTriangulation_TriangulationPoint_o *pb;
		Polygon2DTriangulation_TriangulationPoint_o *pc;
		int index;
		undefined2 uStackX_20;
		undefined uStackX_22;

		if (DAT_183442f16 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			DAT_183442f16 = '\x01';
		}
		uStackX_20 = 0;
		uStackX_22 = 0;
		index = 0;
		if (t != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
			do {
				iVar2 = (int3)t;
				bVar4 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar2 + 0x43),index);
				if ((!bVar4) && (this = (Polygon2DTriangulation_DelaunayTriangle_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&t->Neighbors,index,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__), this != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0)) {
					point = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&t->fields,index,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
					pPVar7 = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(t,point);
					pPVar7 = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(this,pPVar7);
					iVar6 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(this,pPVar7);
					uStackX_20._0_1_ = this->mEdgeIsConstrained._0;
					uStackX_20._1_1_ = this->mEdgeIsConstrained._1;
					uStackX_22 = this->mEdgeIsConstrained._2;
					bVar4 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)SUB83(&uStackX_20,0),iVar6);
					if (!bVar4) {
						iVar3 = (int3)this;
						bVar4 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar3 + 0x43),iVar6);
						if (!bVar4) {
							pb = Polygon2DTriangulation_DelaunayTriangle__PointCCWFrom(t,point);
							pc = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(t,point);
							bVar4 = Polygon2DTriangulation_TriangulationUtil__SmartIncircle((Polygon2DTriangulation_Point2D_o *)point,(Polygon2DTriangulation_Point2D_o *)pb,(Polygon2DTriangulation_Point2D_o *)pc,(Polygon2DTriangulation_Point2D_o *)pPVar7);
							if (!bVar4) goto LAB_1806401f3;
							Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar2 + 0x43),index,true);
							Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar3 + 0x43),iVar6,true);
							Polygon2DTriangulation_DTSweep__RotateTrianglePair(t,point,this,pPVar7);
							bVar4 = Polygon2DTriangulation_DTSweep__Legalize(tcx,t);
							if (!bVar4) {
								if (tcx == (Polygon2DTriangulation_DTSweepContext_o *)0x0) break;
								Polygon2DTriangulation_DTSweepContext__MapTriangleToNodes(tcx,t);
							}
							bVar4 = Polygon2DTriangulation_DTSweep__Legalize(tcx,this);
							if (!bVar4) {
								if (tcx == (Polygon2DTriangulation_DTSweepContext_o *)0x0) break;
								Polygon2DTriangulation_DTSweepContext__MapTriangleToNodes(tcx,this);
							}
							Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar2 + 0x43),index,false);
							Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar3 + 0x43),iVar6,false);
							return true;
						}
					}
					uStackX_20._0_1_ = this->mEdgeIsConstrained._0;
					uStackX_20._1_1_ = this->mEdgeIsConstrained._1;
					uStackX_22 = this->mEdgeIsConstrained._2;
					bVar4 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)SUB83(&uStackX_20,0),iVar6);
					iVar6 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(t,point);
					Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar2 + 0x40),iVar6,bVar4);
				}
	LAB_1806401f3:
				index = index + 1;
				if (2 < index) {
					return false;
				}
			} while( true );
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar5 = (*pcVar1)();
		return (bool)uVar5;
	}

	// RVA: 0x6408B0 Offset: 0x63FCB0 VA: 0x1806408B0
	private static void RotateTrianglePair(DelaunayTriangle t, TriangulationPoint p, DelaunayTriangle ot, TriangulationPoint op)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweep__RotateTrianglePair(Polygon2DTriangulation_DelaunayTriangle_o *t, Polygon2DTriangulation_TriangulationPoint_o *p, Polygon2DTriangulation_DelaunayTriangle_o *ot, Polygon2DTriangulation_TriangulationPoint_o *op, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		int3 iVar3;
		int3 iVar4;
		bool value;
		bool value_00;
		bool value_01;
		bool value_02;
		bool value_03;
		bool value_04;
		bool value_05;
		bool value_06;
		int32_t iVar5;
		undefined2 uStack_78;
		undefined uStack_76;
		Polygon2DTriangulation_DelaunayTriangle_o *pPStack_70;
		Polygon2DTriangulation_DelaunayTriangle_o *pPStack_68;
		Polygon2DTriangulation_DelaunayTriangle_o *pPStack_60;
		Polygon2DTriangulation_DelaunayTriangle_o *pPStack_58;

		if (DAT_183442f17 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_Clear__);
			DAT_183442f17 = '\x01';
		}
		if (t != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
			pPStack_70 = Polygon2DTriangulation_DelaunayTriangle__NeighborCCWFrom(t,p);
			pPStack_68 = Polygon2DTriangulation_DelaunayTriangle__NeighborCWFrom(t,p);
			if (ot != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
				pPStack_60 = Polygon2DTriangulation_DelaunayTriangle__NeighborCCWFrom(ot,op);
				pPStack_58 = Polygon2DTriangulation_DelaunayTriangle__NeighborCWFrom(ot,op);
				uStack_78._0_1_ = t->mEdgeIsConstrained._0;
				uStack_78._1_1_ = t->mEdgeIsConstrained._1;
				uStack_76 = t->mEdgeIsConstrained._2;
				iVar5 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(t,p);
				iVar1 = iVar5 + 2;
				value = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)SUB83(&uStack_78,0),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3);
				uStack_78._0_1_ = t->mEdgeIsConstrained._0;
				uStack_78._1_1_ = t->mEdgeIsConstrained._1;
				uStack_76 = t->mEdgeIsConstrained._2;
				iVar5 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(t,p);
				iVar1 = iVar5 + 1;
				value_00 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)SUB83(&uStack_78,0),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3);
				uStack_78._0_1_ = ot->mEdgeIsConstrained._0;
				uStack_78._1_1_ = ot->mEdgeIsConstrained._1;
				uStack_76 = ot->mEdgeIsConstrained._2;
				iVar5 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(ot,op);
				iVar1 = iVar5 + 2;
				value_01 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)SUB83(&uStack_78,0),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3);
				uStack_78._0_1_ = ot->mEdgeIsConstrained._0;
				uStack_78._1_1_ = ot->mEdgeIsConstrained._1;
				uStack_76 = ot->mEdgeIsConstrained._2;
				iVar5 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(ot,op);
				iVar1 = iVar5 + 1;
				value_02 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)SUB83(&uStack_78,0),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3);
				iVar5 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(t,p);
				iVar1 = iVar5 + 2;
				iVar3 = (int3)t;
				value_03 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar3 + 0x43),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3);
				iVar5 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(t,p);
				iVar1 = iVar5 + 1;
				value_04 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar3 + 0x43),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3);
				iVar5 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(ot,op);
				iVar1 = iVar5 + 2;
				iVar4 = (int3)ot;
				value_05 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar4 + 0x43),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3);
				iVar5 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(ot,op);
				iVar1 = iVar5 + 1;
				value_06 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar4 + 0x43),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3);
				Polygon2DTriangulation_DelaunayTriangle__Legalize(t,p,op);
				Polygon2DTriangulation_DelaunayTriangle__Legalize(ot,op,p);
				iVar5 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(ot,p);
				iVar1 = iVar5 + 2;
				Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar4 + 0x43),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,value_03);
				iVar5 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(t,p);
				iVar1 = iVar5 + 1;
				Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar3 + 0x43),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,value_04);
				iVar5 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(t,op);
				iVar1 = iVar5 + 2;
				Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar3 + 0x43),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,value_05);
				iVar5 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(ot,op);
				iVar1 = iVar5 + 1;
				Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar4 + 0x43),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,value_06);
				iVar5 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(ot,p);
				iVar1 = iVar5 + 2;
				Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar4 + 0x40),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,value);
				iVar5 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(t,p);
				iVar1 = iVar5 + 1;
				Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar3 + 0x40),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,value_00);
				iVar5 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(t,op);
				iVar1 = iVar5 + 2;
				Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar3 + 0x40),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,value_01);
				iVar5 = Polygon2DTriangulation_DelaunayTriangle__IndexOf(ot,op);
				iVar1 = iVar5 + 1;
				Polygon2DTriangulation_FixedBitArray3__set_Item((Polygon2DTriangulation_FixedBitArray3_o)(iVar4 + 0x40),iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3,value_02);
				Polygon2DTriangulation_FixedArray3<object>__Clear((Polygon2DTriangulation_FixedArray3_T__o *)&t->Neighbors,(MethodInfo_122F970 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_Clear__);
				Polygon2DTriangulation_FixedArray3<object>__Clear((Polygon2DTriangulation_FixedArray3_T__o *)&ot->Neighbors,(MethodInfo_122F970 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_Clear__);
				if (pPStack_70 != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
					Polygon2DTriangulation_DelaunayTriangle__MarkNeighbor(ot,pPStack_70);
				}
				if (pPStack_68 != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
					Polygon2DTriangulation_DelaunayTriangle__MarkNeighbor(t,pPStack_68);
				}
				if (pPStack_60 != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
					Polygon2DTriangulation_DelaunayTriangle__MarkNeighbor(t,pPStack_60);
				}
				if (pPStack_58 != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
					Polygon2DTriangulation_DelaunayTriangle__MarkNeighbor(ot,pPStack_58);
				}
				Polygon2DTriangulation_DelaunayTriangle__MarkNeighbor(t,ot);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}
}
