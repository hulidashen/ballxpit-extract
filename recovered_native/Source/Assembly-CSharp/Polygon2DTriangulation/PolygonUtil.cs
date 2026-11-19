// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.PolygonUtil（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class PolygonUtil // TypeDefIndex: 1533
{
	// Methods

	// RVA: 0x647C40 Offset: 0x647040 VA: 0x180647C40
	public static Point2DList.WindingOrderType CalculateWindingOrder(IList<Point2D> l)
	{
		// Ghidra: int32_t Polygon2DTriangulation_PolygonUtil__CalculateWindingOrder(System_Collections_Generic_IList_Point2D__o *l, MethodInfo *method)
		ushort uVar1;
		ushort uVar2;
		ushort uVar3;
		ushort uVar4;
		System_Collections_Generic_IList_Point2D__c *pSVar5;
		Il2CppRuntimeInterfaceOffsetPair *pIVar6;
		ulonglong uVar7;
		code *pcVar8;
		double dVar9;
		ushort uVar14;
		ushort uVar15;
		int iVar10;
		int32_t iVar11;
		VirtualInvokeData *pVVar12;
		longlong *plVar13;
		ushort uVar16;
		int iVar17;
		ulonglong uVar18;
		double dVar19;
		double dVar20;
		double dVar21;
		double dVar22;

		if (DAT_183442f28 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Point2D>_TypeInfo);
			DAT_183442f28 = '\x01';
		}
		uVar18 = 0;
		dVar9 = 0.0;
		if (l == (System_Collections_Generic_IList_Point2D__o *)0x0) {
	LAB_180648076:
			FUN_1802b5710();
			pcVar8 = (code *)swi(3);
			iVar11 = (*pcVar8)();
			return iVar11;
		}
		do {
			pSVar5 = l->klass;
			uVar16 = 0;
			uVar15._0_1_ = (pSVar5->_2).rank;
			uVar15._1_1_ = (pSVar5->_2).minimumAlignment;
			if (uVar15 != 0) {
				pIVar6 = (pSVar5->_1).interfaceOffsets;
				uVar14 = uVar16;
				do {
					if (pIVar6[uVar14].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<Point2D>_TypeInfo) {
						pVVar12 = pSVar5->vtable + pIVar6[uVar14].offset;
						goto LAB_180647d06;
					}
					uVar14 = uVar14 + 1;
				} while (uVar14 < uVar15);
			}
			pVVar12 = (VirtualInvokeData *)FUN_1802b2550(l,System_Collections_Generic_ICollection<Point2D>_TypeInfo,0);
	LAB_180647d06:
			iVar10 = (*pVVar12->methodPtr)(l,pVVar12->method);
			iVar17 = (int)uVar18;
			if (iVar10 <= iVar17) {
				if (dVar9 * 0.5 < 0.0) {
					iVar10 = 0;
				}
				else {
					iVar10 = (dVar9 * 0.5 <= 0.0) + 1;
				}
				return iVar10;
			}
			pSVar5 = l->klass;
			uVar14._0_1_ = (pSVar5->_2).rank;
			uVar14._1_1_ = (pSVar5->_2).minimumAlignment;
			if (uVar14 != 0) {
				pIVar6 = (pSVar5->_1).interfaceOffsets;
				uVar15 = uVar16;
				do {
					if (pIVar6[uVar15].interfaceType == (Il2CppClass *)System_Collections_Generic_ICollection<Point2D>_TypeInfo) {
						pVVar12 = pSVar5->vtable + pIVar6[uVar15].offset;
						goto LAB_180647d66;
					}
					uVar15 = uVar15 + 1;
				} while (uVar15 < uVar14);
			}
			pVVar12 = (VirtualInvokeData *)FUN_1802b2550(l,System_Collections_Generic_ICollection<Point2D>_TypeInfo,0);
	LAB_180647d66:
			iVar10 = (*pVVar12->methodPtr)(l,pVVar12->method);
			pSVar5 = l->klass;
			uVar7 = (longlong)(iVar17 + 1) % (longlong)iVar10;
			uVar1._0_1_ = (pSVar5->_2).rank;
			uVar1._1_1_ = (pSVar5->_2).minimumAlignment;
			if (uVar1 != 0) {
				pIVar6 = (pSVar5->_1).interfaceOffsets;
				uVar15 = uVar16;
				do {
					if (pIVar6[uVar15].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Point2D>_TypeInfo) {
						pVVar12 = pSVar5->vtable + pIVar6[uVar15].offset;
						goto LAB_180647dc4;
					}
					uVar15 = uVar15 + 1;
				} while (uVar15 < uVar1);
			}
			pVVar12 = (VirtualInvokeData *)FUN_1802b2550(l,System_Collections_Generic_IList<Point2D>_TypeInfo,0);
	LAB_180647dc4:
			plVar13 = (longlong *)(*pVVar12->methodPtr)(l,uVar18,pVVar12->method);
			if (plVar13 == (longlong *)0x0) goto LAB_180648076;
			dVar19 = (double)(**(code **)(*plVar13 + 0x188))(plVar13,*(undefined8 *)(*plVar13 + 400));
			pSVar5 = l->klass;
			uVar2._0_1_ = (pSVar5->_2).rank;
			uVar2._1_1_ = (pSVar5->_2).minimumAlignment;
			if (uVar2 != 0) {
				pIVar6 = (pSVar5->_1).interfaceOffsets;
				uVar15 = uVar16;
				do {
					if (pIVar6[uVar15].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Point2D>_TypeInfo) {
						pVVar12 = pSVar5->vtable + pIVar6[uVar15].offset;
						goto LAB_180647e44;
					}
					uVar15 = uVar15 + 1;
				} while (uVar15 < uVar2);
			}
			pVVar12 = (VirtualInvokeData *)FUN_1802b2550(l,System_Collections_Generic_IList<Point2D>_TypeInfo,0);
	LAB_180647e44:
			plVar13 = (longlong *)(*pVVar12->methodPtr)(l,uVar7 & 0xffffffff,pVVar12->method);
			if (plVar13 == (longlong *)0x0) goto LAB_180648076;
			dVar20 = (double)(**(code **)(*plVar13 + 0x1a8))(plVar13,*(undefined8 *)(*plVar13 + 0x1b0));
			pSVar5 = l->klass;
			uVar3._0_1_ = (pSVar5->_2).rank;
			uVar3._1_1_ = (pSVar5->_2).minimumAlignment;
			if (uVar3 != 0) {
				pIVar6 = (pSVar5->_1).interfaceOffsets;
				uVar15 = uVar16;
				do {
					if (pIVar6[uVar15].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Point2D>_TypeInfo) {
						pVVar12 = pSVar5->vtable + pIVar6[uVar15].offset;
						goto LAB_180647ec4;
					}
					uVar15 = uVar15 + 1;
				} while (uVar15 < uVar3);
			}
			pVVar12 = (VirtualInvokeData *)FUN_1802b2550(l,System_Collections_Generic_IList<Point2D>_TypeInfo,0);
	LAB_180647ec4:
			plVar13 = (longlong *)(*pVVar12->methodPtr)(l,uVar18,pVVar12->method);
			if (plVar13 == (longlong *)0x0) goto LAB_180648076;
			dVar21 = (double)(**(code **)(*plVar13 + 0x1a8))(plVar13,*(undefined8 *)(*plVar13 + 0x1b0));
			pSVar5 = l->klass;
			uVar4._0_1_ = (pSVar5->_2).rank;
			uVar4._1_1_ = (pSVar5->_2).minimumAlignment;
			if (uVar4 != 0) {
				pIVar6 = (pSVar5->_1).interfaceOffsets;
				do {
					if (pIVar6[uVar16].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Point2D>_TypeInfo) {
						pVVar12 = pSVar5->vtable + pIVar6[uVar16].offset;
						goto LAB_180647f44;
					}
					uVar16 = uVar16 + 1;
				} while (uVar16 < uVar4);
			}
			pVVar12 = (VirtualInvokeData *)FUN_1802b2550(l,System_Collections_Generic_IList<Point2D>_TypeInfo,0);
	LAB_180647f44:
			plVar13 = (longlong *)(*pVVar12->methodPtr)(l,uVar7 & 0xffffffff,pVVar12->method);
			if (plVar13 == (longlong *)0x0) goto LAB_180648076;
			dVar22 = (double)(**(code **)(*plVar13 + 0x188))(plVar13,*(undefined8 *)(*plVar13 + 400));
			uVar18 = (ulonglong)(iVar17 + 1);
			dVar9 = (dVar9 + dVar20 * dVar19) - dVar22 * dVar21;
		} while( true );
	}

	// RVA: 0x64A890 Offset: 0x649C90 VA: 0x18064A890
	public static bool PolygonsAreSame2D(IList<Point2D> poly1, IList<Point2D> poly2)
	{
		// Ghidra: bool Polygon2DTriangulation_PolygonUtil__PolygonsAreSame2D(System_Collections_Generic_IList_Point2D__o *poly1, System_Collections_Generic_IList_Point2D__o *poly2, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		int iVar4;
		int iVar5;
		Polygon2DTriangulation_Point2D_o *this;
		undefined8 uVar6;
		Polygon2DTriangulation_Point2D_o *pPVar7;
		int iVar8;
		int iVar9;
		int iVar10;
		double dVar11;

		if (DAT_183442f29 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Point2D>_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442f29 = '\x01';
		}
		if ((poly1 != (System_Collections_Generic_IList_Point2D__o *)0x0) && (iVar4 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,poly1),poly2 != (System_Collections_Generic_IList_Point2D__o *)0x0)) {
			iVar5 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,poly2);
			if (iVar4 == iVar5) {
				this = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
				Vector2D___ctor__ICF2((Vector2D_o *)this,0.0,0.0);
				iVar10 = 0;
				if (0 < iVar5) {
					do {
						uVar6 = FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly1,0);
						if (this == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_18064aad7;
						this->Set(uVar6) /*virtual slot 10*/;
						pPVar7 = (Polygon2DTriangulation_Point2D_o *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly2,iVar10);
						Polygon2DTriangulation_Point2D__Subtract(this,pPVar7);
						dVar11 = Polygon2DTriangulation_Point2D__MagnitudeSquared(this);
						if (dVar11 < 0.0001) {
							iVar9 = 1;
							bVar2 = false;
							iVar8 = iVar10;
							if (iVar4 < 2) {
								return true;
							}
							do {
								while( true ) {
									if (bVar2) {
										iVar8 = iVar8 + -1;
										if (iVar8 < 0) {
											iVar8 = iVar5 + -1;
										}
									}
									else {
										iVar8 = iVar8 + 1;
									}
									uVar6 = FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly1,iVar9);
									this->Set(uVar6) /*virtual slot 10*/;
									pPVar7 = (Polygon2DTriangulation_Point2D_o *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly2,(longlong)iVar8 % (longlong)iVar5 & 0xffffffff);
									Polygon2DTriangulation_Point2D__Subtract(this,pPVar7);
									dVar11 = Polygon2DTriangulation_Point2D__MagnitudeSquared(this);
									if (dVar11 < 0.0001) break;
									if (bVar2) {
										return false;
									}
									bVar2 = true;
									iVar9 = 1;
									iVar8 = iVar10;
								}
								iVar9 = iVar9 + 1;
							} while (iVar9 < iVar4);
							return true;
						}
						iVar10 = iVar10 + 1;
					} while (iVar10 < iVar5);
				}
			}
			return false;
		}
	LAB_18064aad7:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x649030 Offset: 0x648430 VA: 0x180649030
	public static bool PointInPolygon2D(IList<Point2D> polygon, Point2D p)
	{
		// Ghidra: bool Polygon2DTriangulation_PolygonUtil__PointInPolygon2D(System_Collections_Generic_IList_Point2D__o *polygon, Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		ushort uVar1;
		System_Collections_Generic_IList_Point2D__c *pSVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		code *pcVar4;
		double dVar5;
		double dVar6;
		double dVar7;
		double dVar8;
		double dVar9;
		double dVar10;
		double dVar11;
		double dVar12;
		undefined uVar13;
		int iVar14;
		longlong *plVar15;
		VirtualInvokeData *pVVar16;
		longlong *plVar17;
		ushort uVar18;
		uint uVar19;
		bool bVar21;
		double dVar22;
		double dVar23;
		bool bStackX_8;
		ulonglong uVar20;

		if (DAT_183442f2a == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Point2D>_TypeInfo);
			DAT_183442f2a = '\x01';
		}
		if ((polygon == (System_Collections_Generic_IList_Point2D__o *)0x0) || (iVar14 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,polygon),iVar14 < 3)) {
			return false;
		}
		iVar14 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,polygon);
		plVar15 = (longlong *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,polygon,iVar14 + -1);
		if ((plVar15 != (longlong *)0x0) && (dVar22 = (double)(**(code **)(*plVar15 + 0x1a8))(plVar15,*(undefined8 *)(*plVar15 + 0x1b0)),p != (Polygon2DTriangulation_Point2D_o *)0x0)) {
			dVar23 = (double)p->get_Y() /*virtual slot 7*/;
			uVar20 = 0;
			bVar21 = false;
			if (0 < iVar14) {
				bVar21 = false;
				bStackX_8 = dVar23 <= dVar22;
				do {
					pSVar2 = polygon->klass;
					uVar18 = 0;
					uVar1._0_1_ = (pSVar2->_2).rank;
					uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
					if (uVar1 != 0) {
						pIVar3 = (pSVar2->_1).interfaceOffsets;
						do {
							if (pIVar3[uVar18].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Point2D>_TypeInfo) {
								pVVar16 = pSVar2->vtable + pIVar3[uVar18].offset;
								goto LAB_1806491e6;
							}
							uVar18 = uVar18 + 1;
						} while (uVar18 < uVar1);
					}
					pVVar16 = (VirtualInvokeData *)FUN_1802b2550(polygon,System_Collections_Generic_IList<Point2D>_TypeInfo,0);
	LAB_1806491e6:
					plVar17 = (longlong *)(*pVVar16->methodPtr)(polygon,uVar20,pVVar16->method);
					if (plVar17 == (longlong *)0x0) goto LAB_180649430;
					dVar22 = (double)(**(code **)(*plVar17 + 0x1a8))(plVar17,*(undefined8 *)(*plVar17 + 0x1b0));
					dVar23 = (double)p->get_Y() /*virtual slot 7*/;
					if (bStackX_8 != dVar23 <= dVar22) {
						dVar11 = (double)(**(code **)(*plVar17 + 0x1a8))(plVar17,*(undefined8 *)(*plVar17 + 0x1b0));
						dVar12 = (double)p->get_Y() /*virtual slot 7*/;
						if (plVar15 == (longlong *)0x0) goto LAB_180649430;
						dVar10 = (double)(**(code **)(*plVar15 + 0x188))(plVar15,*(undefined8 *)(*plVar15 + 400));
						dVar8 = (double)(**(code **)(*plVar17 + 0x188))(plVar17,*(undefined8 *)(*plVar17 + 400));
						dVar9 = (double)(**(code **)(*plVar17 + 0x188))(plVar17,*(undefined8 *)(*plVar17 + 400));
						dVar7 = (double)p->get_X() /*virtual slot 5*/;
						dVar6 = (double)(**(code **)(*plVar15 + 0x1a8))(plVar15,*(undefined8 *)(*plVar15 + 0x1b0));
						dVar5 = (double)(**(code **)(*plVar17 + 0x1a8))(plVar17,*(undefined8 *)(*plVar17 + 0x1b0));
						if ((dVar6 - dVar5) * (dVar9 - dVar7) <= (dVar10 - dVar8) * (dVar11 - dVar12) == dVar23 <= dVar22) {
							bVar21 = bVar21 == false;
						}
					}
					uVar19 = (int)uVar20 + 1;
					uVar20 = (ulonglong)uVar19;
					plVar15 = plVar17;
					bStackX_8 = dVar23 <= dVar22;
				} while ((int)uVar19 < iVar14);
			}
			return bVar21;
		}
	LAB_180649430:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar13 = (*pcVar4)();
		return (bool)uVar13;
	}

	// RVA: 0x64AAE0 Offset: 0x649EE0 VA: 0x18064AAE0
	public static bool PolygonsIntersect2D(IList<Point2D> poly1, Rect2D boundRect1, IList<Point2D> poly2, Rect2D boundRect2)
	{
		// Ghidra: bool Polygon2DTriangulation_PolygonUtil__PolygonsIntersect2D(System_Collections_Generic_IList_Point2D__o *poly1, Polygon2DTriangulation_Rect2D_o *boundRect1, System_Collections_Generic_IList_Point2D__o *poly2, Polygon2DTriangulation_Rect2D_o *boundRect2, MethodInfo *method)
		bool bVar1;
		int iVar2;
		int iVar3;
		Polygon2DTriangulation_Point2D_o *ptStart0;
		Polygon2DTriangulation_Point2D_o *ptEnd0;
		Polygon2DTriangulation_Point2D_o *ptStart1;
		Polygon2DTriangulation_Point2D_o *ptEnd1;
		int iVar4;
		int iVar5;
		int iVar6;
		int iVar7;
		double dVar8;
		double val2;
		Polygon2DTriangulation_Point2D_o *apPStack_60 [5];

		if (DAT_183442f2b == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Point2D>_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183442f2b = '\x01';
		}
		if ((((poly1 != (System_Collections_Generic_IList_Point2D__o *)0x0) && (iVar2 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,poly1),2 < iVar2)) && (boundRect1 != (Polygon2DTriangulation_Rect2D_o *)0x0)) && (((poly2 != (System_Collections_Generic_IList_Point2D__o *)0x0 && (iVar2 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo), 2 < iVar2)) && ((boundRect2 != (Polygon2DTriangulation_Rect2D_o *)0x0 && (bVar1 = Polygon2DTriangulation_Rect2D__Intersects(boundRect1,boundRect2), bVar1)))))) {
			dVar8 = Polygon2DTriangulation_Rect2D__get_Width(boundRect1);
			val2 = Polygon2DTriangulation_Rect2D__get_Width(boundRect2);
			dVar8 = System_Math__Min(dVar8,val2);
			dVar8 = System_Math__Max(dVar8 * 0.001000000047497451,Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON);
			iVar2 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,poly1);
			iVar3 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,poly2);
			iVar6 = 0;
			if (0 < iVar2) {
				do {
					iVar5 = 0;
					if (iVar6 + 1 != iVar2) {
						iVar5 = iVar6 + 1;
					}
					iVar7 = 0;
					if (0 < iVar3) {
						do {
							apPStack_60[0] = (Polygon2DTriangulation_Point2D_o *)0x0;
							ptStart0 = (Polygon2DTriangulation_Point2D_o *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly1,iVar6);
							ptEnd0 = (Polygon2DTriangulation_Point2D_o *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly1,iVar5);
							ptStart1 = (Polygon2DTriangulation_Point2D_o *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly2,iVar7);
							iVar4 = 0;
							if (iVar7 + 1 != iVar3) {
								iVar4 = iVar7 + 1;
							}
							ptEnd1 = (Polygon2DTriangulation_Point2D_o *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly2,iVar4);
							bVar1 = Polygon2DTriangulation_TriangulationUtil__LinesIntersect2D(ptStart0,ptEnd0,ptStart1,ptEnd1,true,true,false,apPStack_60,dVar8);
							if (bVar1) {
								return true;
							}
							iVar7 = iVar7 + 1;
						} while (iVar7 < iVar3);
					}
					iVar6 = iVar6 + 1;
				} while (iVar6 < iVar2);
			}
		}
		return false;
	}

	// RVA: 0x649440 Offset: 0x648840 VA: 0x180649440
	public bool PolygonContainsPolygon(IList<Point2D> poly1, Rect2D boundRect1, IList<Point2D> poly2, Rect2D boundRect2)
	{
		// Ghidra: bool Polygon2DTriangulation_PolygonUtil__PolygonContainsPolygon(Polygon2DTriangulation_PolygonUtil_o *this, System_Collections_Generic_IList_Point2D__o *poly1, Polygon2DTriangulation_Rect2D_o *boundRect1, System_Collections_Generic_IList_Point2D__o *poly2, Polygon2DTriangulation_Rect2D_o *boundRect2, MethodInfo *method)
		bool bVar1;

		bVar1 = Polygon2DTriangulation_PolygonUtil__PolygonContainsPolygon(poly1,boundRect1,poly2,boundRect2,true);
		return bVar1;
	}

	// RVA: 0x649470 Offset: 0x648870 VA: 0x180649470
	public static bool PolygonContainsPolygon(IList<Point2D> poly1, Rect2D boundRect1, IList<Point2D> poly2, Rect2D boundRect2, bool runIntersectionTest)
	{
		// Ghidra: bool Polygon2DTriangulation_PolygonUtil__PolygonContainsPolygon(System_Collections_Generic_IList_Point2D__o *poly1, Polygon2DTriangulation_Rect2D_o *boundRect1, System_Collections_Generic_IList_Point2D__o *poly2, Polygon2DTriangulation_Rect2D_o *boundRect2, bool runIntersectionTest, MethodInfo *method)
		Polygon2DTriangulation_Point2D_o *p;
		bool bVar1;
		int iVar2;
		int iVar3;

		if (DAT_183442f2c == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Point2D>_TypeInfo);
			DAT_183442f2c = '\x01';
		}
		if ((((poly1 != (System_Collections_Generic_IList_Point2D__o *)0x0) && (iVar2 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,poly1),2 < iVar2)) && (poly2 != (System_Collections_Generic_IList_Point2D__o *)0x0)) && (iVar2 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,poly2),2 < iVar2)) {
			if (runIntersectionTest) {
				iVar2 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,poly1);
				iVar3 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo);
				if ((iVar2 == iVar3) && (bVar1 = Polygon2DTriangulation_PolygonUtil__PolygonsAreSame2D(poly1,poly2), bVar1)) {
					return false;
				}
				bVar1 = Polygon2DTriangulation_PolygonUtil__PolygonsIntersect2D(poly1,boundRect1,poly2,boundRect2);
				if (bVar1) {
					return false;
				}
			}
			p = (Polygon2DTriangulation_Point2D_o *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly2,0);
			bVar1 = Polygon2DTriangulation_PolygonUtil__PointInPolygon2D(poly1,p);
			return bVar1;
		}
		return false;
	}

	// RVA: 0x648080 Offset: 0x647480 VA: 0x180648080
	public static void ClipPolygonToEdge2D(Point2D edgeBegin, Point2D edgeEnd, IList<Point2D> poly, out List<Point2D> outPoly)
	{
		// Ghidra: void Polygon2DTriangulation_PolygonUtil__ClipPolygonToEdge2D(Polygon2DTriangulation_Point2D_o *edgeBegin, Polygon2DTriangulation_Point2D_o *edgeEnd, System_Collections_Generic_IList_Point2D__o *poly, System_Collections_Generic_List_Point2D__o **outPoly, MethodInfo *method)
		ushort uVar1;
		System_Collections_Generic_IList_Point2D__c *pSVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		code *pcVar4;
		double dVar5;
		double dVar6;
		double dVar7;
		double dVar8;
		int iVar9;
		int32_t iVar10;
		int iVar11;
		System_Collections_Generic_List_Point2D__o *pSVar12;
		Polygon2DTriangulation_Point2D_o *ptRayVector1;
		Polygon2DTriangulation_Point2D_o *pPVar13;
		VirtualInvokeData *pVVar14;
		Polygon2DTriangulation_Point2D_o *pPVar15;
		longlong *plVar16;
		undefined8 uVar17;
		ushort uVar18;
		uint uVar19;
		ulonglong uVar20;
		bool bVar21;
		Polygon2DTriangulation_Point2D_o *pPStackX_8;
		Polygon2DTriangulation_Point2D_o *pPStackX_10;

		pPStackX_10 = edgeEnd;
		if (DAT_183442f2d == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Point2D>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Point2D>_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442f2d = '\x01';
		}
		*outPoly = (System_Collections_Generic_List_Point2D__o *)0x0;
		thunk_FUN_180331db0(outPoly,0);
		if ((((edgeBegin == (Polygon2DTriangulation_Point2D_o *)0x0) || (edgeEnd == (Polygon2DTriangulation_Point2D_o *)0x0)) || (poly == (System_Collections_Generic_IList_Point2D__o *)0x0)) || (iVar9 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,poly),iVar9 < 3)) {
			return;
		}
		pSVar12 = (System_Collections_Generic_List_Point2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Point2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar12,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Point2D>__ctor__);
		*outPoly = pSVar12;
		thunk_FUN_180331db0(outPoly,pSVar12);
		iVar9 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,poly);
		dVar8 = (double)edgeEnd->get_X() /*virtual slot 5*/;
		dVar7 = (double)edgeBegin->get_X() /*virtual slot 5*/;
		dVar6 = (double)edgeEnd->get_Y() /*virtual slot 7*/;
		dVar5 = (double)edgeBegin->get_Y() /*virtual slot 7*/;
		ptRayVector1 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Vector2D___ctor__ICF2((Vector2D_o *)ptRayVector1,dVar8 - dVar7,dVar6 - dVar5);
		pPVar13 = (Polygon2DTriangulation_Point2D_o *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly);
		iVar10 = Polygon2DTriangulation_TriangulationUtil__Orient2d(edgeBegin,edgeEnd,pPVar13);
		bVar21 = iVar10 == 0;
		pPVar13 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Vector2D___ctor__ICF2((Vector2D_o *)pPVar13,0.0,0.0);
		uVar20 = 0;
		uVar19 = 0;
		iVar9 = iVar9 + -1;
	LAB_1806482a0:
		do {
			iVar11 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,poly);
			if (iVar11 <= (int)uVar19) {
				return;
			}
			pSVar2 = poly->klass;
			uVar18 = 0;
			uVar1._0_1_ = (pSVar2->_2).rank;
			uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
			if (uVar1 != 0) {
				pIVar3 = (pSVar2->_1).interfaceOffsets;
				do {
					if (pIVar3[uVar18].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Point2D>_TypeInfo) {
						pVVar14 = pSVar2->vtable + pIVar3[uVar18].offset;
						goto LAB_180648306;
					}
					uVar18 = uVar18 + 1;
				} while (uVar18 < uVar1);
			}
			pVVar14 = (VirtualInvokeData *)FUN_1802b2550(poly,System_Collections_Generic_IList<Point2D>_TypeInfo,0);
	LAB_180648306:
			iVar11 = (int)uVar20;
			pPVar15 = (Polygon2DTriangulation_Point2D_o *)(*pVVar14->methodPtr)(poly,uVar20,pVVar14->method);
			iVar10 = Polygon2DTriangulation_TriangulationUtil__Orient2d(edgeBegin,pPStackX_10,pPVar15);
			if (iVar10 != 0) {
				if (bVar21) {
					plVar16 = (longlong *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly,uVar20);
					if (plVar16 == (longlong *)0x0) goto LAB_180648710;
					(**(code **)(*plVar16 + 0x188))(plVar16,*(undefined8 *)(*plVar16 + 400));
					plVar16 = (longlong *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly,iVar9);
					if (plVar16 == (longlong *)0x0) goto LAB_180648710;
					(**(code **)(*plVar16 + 0x188))(plVar16,*(undefined8 *)(*plVar16 + 400));
					plVar16 = (longlong *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly,uVar20);
					if (plVar16 == (longlong *)0x0) goto LAB_180648710;
					(**(code **)(*plVar16 + 0x1a8))(plVar16,*(undefined8 *)(*plVar16 + 0x1b0));
					plVar16 = (longlong *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly,iVar9);
					if ((plVar16 == (longlong *)0x0) || ((**(code **)(*plVar16 + 0x1a8))(plVar16,*(undefined8 *)(*plVar16 + 0x1b0)),pPVar13 == (Polygon2DTriangulation_Point2D_o *)0x0)) goto LAB_180648710;
					(*(pPVar13->klass->vtable)._9_Set.methodPtr)(pPVar13);
					pPVar15 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
					Vector2D___ctor__ICF2((Vector2D_o *)pPVar15,0.0,0.0);
					pPStackX_8 = pPVar15;
					pPVar15 = (Polygon2DTriangulation_Point2D_o *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly,iVar9);
					bVar21 = Polygon2DTriangulation_TriangulationUtil__RaysIntersect2D(pPVar15,pPVar13,edgeBegin,ptRayVector1,&pPStackX_8);
					if (bVar21) {
						if (*outPoly == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_180648710;
						FUN_180001f30(*outPoly,pPStackX_8,Method_System_Collections_Generic_List<Point2D>_Add__);
					}
				}
				bVar21 = false;
				uVar19 = iVar11 + 1;
				uVar20 = (ulonglong)uVar19;
				iVar9 = iVar11;
				goto LAB_1806482a0;
			}
			if (bVar21) {
	LAB_180648505:
				pSVar12 = *outPoly;
				uVar17 = FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly,uVar20);
				if (pSVar12 == (System_Collections_Generic_List_Point2D__o *)0x0) {
	LAB_180648710:
					FUN_1802b5710();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				FUN_180001f30(pSVar12,uVar17,Method_System_Collections_Generic_List<Point2D>_Add__);
				bVar21 = true;
				uVar19 = iVar11 + 1;
				uVar20 = (ulonglong)uVar19;
				iVar9 = iVar11;
			}
			else {
				plVar16 = (longlong *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly,uVar20);
				if (plVar16 == (longlong *)0x0) goto LAB_180648710;
				(**(code **)(*plVar16 + 0x188))(plVar16,*(undefined8 *)(*plVar16 + 400));
				plVar16 = (longlong *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly,iVar9);
				if (plVar16 == (longlong *)0x0) goto LAB_180648710;
				(**(code **)(*plVar16 + 0x188))(plVar16,*(undefined8 *)(*plVar16 + 400));
				plVar16 = (longlong *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly,uVar20);
				if (plVar16 == (longlong *)0x0) goto LAB_180648710;
				(**(code **)(*plVar16 + 0x1a8))(plVar16,*(undefined8 *)(*plVar16 + 0x1b0));
				plVar16 = (longlong *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly,iVar9);
				if ((plVar16 == (longlong *)0x0) || ((**(code **)(*plVar16 + 0x1a8))(plVar16,*(undefined8 *)(*plVar16 + 0x1b0)),pPVar13 == (Polygon2DTriangulation_Point2D_o *)0x0)) goto LAB_180648710;
				(*(pPVar13->klass->vtable)._9_Set.methodPtr)(pPVar13);
				pPVar15 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
				Vector2D___ctor__ICF2((Vector2D_o *)pPVar15,0.0,0.0);
				pPStackX_8 = pPVar15;
				pPVar15 = (Polygon2DTriangulation_Point2D_o *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,poly,iVar9);
				bVar21 = Polygon2DTriangulation_TriangulationUtil__RaysIntersect2D(pPVar15,pPVar13,edgeBegin,ptRayVector1,&pPStackX_8);
				if (bVar21) {
					if (*outPoly == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_180648710;
					FUN_180001f30(*outPoly,pPStackX_8,Method_System_Collections_Generic_List<Point2D>_Add__);
					goto LAB_180648505;
				}
				bVar21 = true;
				uVar19 = iVar11 + 1;
				uVar20 = (ulonglong)uVar19;
				iVar9 = iVar11;
			}
		} while( true );
	}

	// RVA: 0x648720 Offset: 0x647B20 VA: 0x180648720
	public static void ClipPolygonToPolygon(IList<Point2D> poly, IList<Point2D> clipPoly, out List<Point2D> outPoly)
	{
		// Ghidra: void Polygon2DTriangulation_PolygonUtil__ClipPolygonToPolygon(System_Collections_Generic_IList_Point2D__o *poly, System_Collections_Generic_IList_Point2D__o *clipPoly, System_Collections_Generic_List_Point2D__o **outPoly, MethodInfo *method)
		int32_t *piVar1;
		System_Collections_Generic_IList_Point2D__c *pSVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		System_Collections_Generic_List_Point2D__c *pSVar4;
		code *pcVar5;
		double dVar6;
		double dVar7;
		double dVar8;
		double dVar9;
		ushort uVar20;
		ushort uVar21;
		ushort uVar22;
		int iVar10;
		int iVar11;
		int32_t iVar12;
		System_Collections_Generic_List_Point2D__o *pSVar13;
		VirtualInvokeData *pVVar14;
		Polygon2DTriangulation_Point2D_o *pa;
		Polygon2DTriangulation_Point2D_o *pb;
		System_Collections_Generic_List_int__o *pSVar15;
		Polygon2DTriangulation_Point2D_o *pPVar16;
		Polygon2DTriangulation_Point2D_o *pPVar17;
		longlong *plVar18;
		undefined8 uVar19;
		uint uVar24;
		uint uVar25;
		uint uVar26;
		bool bVar27;
		uint uStackX_8;
		System_Collections_Generic_List_int__o *pSStack_90;
		Polygon2DTriangulation_Point2D_o *pPStack_88;
		Polygon2DTriangulation_Point2D_o *pPStack_80;
		ulonglong uVar23;

		if (DAT_183442f2e == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IList<Point2D>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_AddRange__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Point2D>_TypeInfo);
			DAT_183442f2e = '\x01';
		}
		uVar23 = 0;
		*outPoly = (System_Collections_Generic_List_Point2D__o *)0x0;
		thunk_FUN_180331db0(outPoly,0);
		if ((((poly != (System_Collections_Generic_IList_Point2D__o *)0x0) && (iVar10 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,poly),2 < iVar10)) && (clipPoly != (System_Collections_Generic_IList_Point2D__o *)0x0)) && (iVar10 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,clipPoly),2 < iVar10)) {
			pSVar13 = (System_Collections_Generic_List_Point2D__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Point2D>_TypeInfo);
			System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)pSVar13,(System_Collections_Generic_IEnumerable_T__o *)poly,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Point2D>__ctor__);
			*outPoly = pSVar13;
			thunk_FUN_180331db0(outPoly,pSVar13);
			iVar10 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,clipPoly);
			uStackX_8 = 0;
			uVar24 = iVar10 - 1;
			if (0 < iVar10) {
				do {
					uVar25 = (uint)uVar23;
					pSVar2 = clipPoly->klass;
					uVar21 = 0;
					pSStack_90 = (System_Collections_Generic_List_int__o *)0x0;
					uVar22._0_1_ = (pSVar2->_2).rank;
					uVar22._1_1_ = (pSVar2->_2).minimumAlignment;
					if (uVar22 != 0) {
						pIVar3 = (pSVar2->_1).interfaceOffsets;
						uVar20 = uVar21;
						do {
							if (pIVar3[uVar20].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Point2D>_TypeInfo) {
								pVVar14 = pSVar2->vtable + pIVar3[uVar20].offset;
								goto LAB_1806488d6;
							}
							uVar20 = uVar20 + 1;
						} while (uVar20 < uVar22);
					}
					pVVar14 = (VirtualInvokeData *)FUN_1802b2550(clipPoly,System_Collections_Generic_IList<Point2D>_TypeInfo,0);
	LAB_1806488d6:
					pa = (Polygon2DTriangulation_Point2D_o *)(*pVVar14->methodPtr)(clipPoly,(ulonglong)uVar24,pVVar14->method);
					pSVar2 = clipPoly->klass;
					uVar20._0_1_ = (pSVar2->_2).rank;
					uVar20._1_1_ = (pSVar2->_2).minimumAlignment;
					if (uVar20 != 0) {
						pIVar3 = (pSVar2->_1).interfaceOffsets;
						do {
							if (pIVar3[uVar21].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Point2D>_TypeInfo) {
								pVVar14 = pSVar2->vtable + pIVar3[uVar21].offset;
								goto LAB_180648934;
							}
							uVar21 = uVar21 + 1;
						} while (uVar21 < uVar20);
					}
					pVVar14 = (VirtualInvokeData *)FUN_1802b2550(clipPoly,System_Collections_Generic_IList<Point2D>_TypeInfo,0);
	LAB_180648934:
					pb = (Polygon2DTriangulation_Point2D_o *)(*pVVar14->methodPtr)(clipPoly,uVar23,pVVar14->method);
					pSVar13 = *outPoly;
					if (DAT_183442f2d == '\0') {
						FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
						FUN_1802b54c0(&System_Collections_Generic_IList<Point2D>_TypeInfo);
						FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Add__);
						FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>__ctor__);
						FUN_1802b54c0(&System_Collections_Generic_List<Point2D>_TypeInfo);
						FUN_1802b54c0();
						DAT_183442f2d = '\x01';
					}
					pSStack_90 = (System_Collections_Generic_List_int__o *)0x0;
					thunk_FUN_180331db0(&pSStack_90);
					uVar24 = uVar25;
					if (((pa != (Polygon2DTriangulation_Point2D_o *)0x0) && (pb != (Polygon2DTriangulation_Point2D_o *)0x0)) && ((pSVar13 != (System_Collections_Generic_List_Point2D__o *)0x0 && (iVar11 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,pSVar13), 2 < iVar11)))) {
						pSVar15 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Point2D>_TypeInfo);
						System_Collections_Generic_List<int>___ctor__ICF2(pSVar15,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Point2D>__ctor__);
						pSStack_90 = pSVar15;
						thunk_FUN_180331db0(&pSStack_90,pSVar15);
						iVar11 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,pSVar13);
						dVar9 = (double)pb->get_X() /*virtual slot 5*/;
						dVar8 = (double)pa->get_X() /*virtual slot 5*/;
						dVar7 = (double)pb->get_Y() /*virtual slot 7*/;
						dVar6 = (double)pa->get_Y() /*virtual slot 7*/;
						pPStack_80 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
						Vector2D___ctor__ICF2((Vector2D_o *)pPStack_80,dVar9 - dVar8,dVar7 - dVar6);
						pPVar16 = (Polygon2DTriangulation_Point2D_o *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,pSVar13);
						iVar12 = Polygon2DTriangulation_TriangulationUtil__Orient2d(pa,pb,pPVar16);
						bVar27 = iVar12 == 0;
						pPVar16 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
						Vector2D___ctor__ICF2((Vector2D_o *)pPVar16,0.0,0.0);
						uVar25 = iVar11 - 1;
						uVar26 = 0;
	LAB_180648b10:
						do {
							iVar11 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,pSVar13);
							uVar24 = uStackX_8;
							if (iVar11 <= (int)uVar26) break;
							pSVar4 = pSVar13->klass;
							uVar23 = 0;
							uVar21._0_1_ = (pSVar4->_2).rank;
							uVar21._1_1_ = (pSVar4->_2).minimumAlignment;
							if (uVar21 != 0) {
								pIVar3 = (pSVar4->_1).interfaceOffsets;
								do {
									if (pIVar3[uVar23].interfaceType == (Il2CppClass *)System_Collections_Generic_IList<Point2D>_TypeInfo) {
										pVVar14 = &(pSVar4->vtable)._0_Equals + pIVar3[uVar23].offset;
										goto LAB_180648b76;
									}
									uVar22 = (short)uVar23 + 1;
									uVar23 = (ulonglong)uVar22;
								} while (uVar22 < uVar21);
							}
							pVVar14 = (VirtualInvokeData *)FUN_1802b2550(pSVar13,System_Collections_Generic_IList<Point2D>_TypeInfo,0);
	LAB_180648b76:
							pPVar17 = (Polygon2DTriangulation_Point2D_o *)(*pVVar14->methodPtr)(pSVar13,(ulonglong)uVar26,pVVar14->method);
							iVar12 = Polygon2DTriangulation_TriangulationUtil__Orient2d(pa,pb,pPVar17);
							if (iVar12 == 0) {
								if (!bVar27) {
									plVar18 = (longlong *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,pSVar13);
									if (plVar18 == (longlong *)0x0) goto LAB_18064901e;
									(**(code **)(*plVar18 + 0x188))(plVar18,*(undefined8 *)(*plVar18 + 400));
									plVar18 = (longlong *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,pSVar13,uVar25);
									if (plVar18 == (longlong *)0x0) goto LAB_18064901e;
									(**(code **)(*plVar18 + 0x188))(plVar18,*(undefined8 *)(*plVar18 + 400));
									plVar18 = (longlong *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,pSVar13,uVar26);
									if (plVar18 == (longlong *)0x0) goto LAB_18064901e;
									(**(code **)(*plVar18 + 0x1a8))(plVar18,*(undefined8 *)(*plVar18 + 0x1b0));
									plVar18 = (longlong *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,pSVar13,uVar25);
									if ((plVar18 == (longlong *)0x0) || ((**(code **)(*plVar18 + 0x1a8))(plVar18,*(undefined8 *)(*plVar18 + 0x1b0)),pPVar16 == (Polygon2DTriangulation_Point2D_o *)0x0)) goto LAB_18064901e;
									(*(pPVar16->klass->vtable)._9_Set.methodPtr)(pPVar16);
									pPVar17 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
									Vector2D___ctor__ICF2((Vector2D_o *)pPVar17,0.0,0.0);
									pPStack_88 = pPVar17;
									pPVar17 = (Polygon2DTriangulation_Point2D_o *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,pSVar13,uVar25);
									bVar27 = Polygon2DTriangulation_TriangulationUtil__RaysIntersect2D(pPVar17,pPVar16,pa,pPStack_80,&pPStack_88);
									if (!bVar27) {
										bVar27 = true;
										uVar25 = uVar26;
										uVar26 = uVar26 + 1;
										goto LAB_180648b10;
									}
									if (pSStack_90 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18064901e;
									FUN_180001f30(pSStack_90,pPStack_88,Method_System_Collections_Generic_List<Point2D>_Add__);
								}
								pSVar15 = pSStack_90;
								uVar19 = FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,pSVar13);
								if (pSVar15 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18064901e;
								FUN_180001f30(pSVar15,uVar19,Method_System_Collections_Generic_List<Point2D>_Add__);
								bVar27 = true;
								uVar25 = uVar26;
								uVar26 = uVar26 + 1;
								goto LAB_180648b10;
							}
							if (bVar27) {
								plVar18 = (longlong *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,pSVar13,uVar26);
								if (plVar18 == (longlong *)0x0) goto LAB_18064901e;
								(**(code **)(*plVar18 + 0x188))(plVar18,*(undefined8 *)(*plVar18 + 400));
								plVar18 = (longlong *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,pSVar13,uVar25);
								if (plVar18 == (longlong *)0x0) goto LAB_18064901e;
								(**(code **)(*plVar18 + 0x188))(plVar18,*(undefined8 *)(*plVar18 + 400));
								plVar18 = (longlong *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,pSVar13,uVar26);
								if (plVar18 == (longlong *)0x0) goto LAB_18064901e;
								(**(code **)(*plVar18 + 0x1a8))(plVar18,*(undefined8 *)(*plVar18 + 0x1b0));
								plVar18 = (longlong *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,pSVar13,uVar25);
								if ((plVar18 == (longlong *)0x0) || ((**(code **)(*plVar18 + 0x1a8))(plVar18,*(undefined8 *)(*plVar18 + 0x1b0)),pPVar16 == (Polygon2DTriangulation_Point2D_o *)0x0)) goto LAB_18064901e;
								(*(pPVar16->klass->vtable)._9_Set.methodPtr)(pPVar16);
								pPVar17 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
								Vector2D___ctor__ICF2((Vector2D_o *)pPVar17,0.0,0.0);
								pPStack_88 = pPVar17;
								pPVar17 = (Polygon2DTriangulation_Point2D_o *)FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,pSVar13,uVar25);
								bVar27 = Polygon2DTriangulation_TriangulationUtil__RaysIntersect2D(pPVar17,pPVar16,pa,pPStack_80,&pPStack_88);
								if (bVar27) {
									if (pSStack_90 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18064901e;
									FUN_180001f30(pSStack_90,pPStack_88,Method_System_Collections_Generic_List<Point2D>_Add__);
								}
							}
							bVar27 = false;
							uVar25 = uVar26;
							uVar26 = uVar26 + 1;
						} while( true );
					}
					pSVar13 = *outPoly;
					if (pSVar13 == (System_Collections_Generic_List_Point2D__o *)0x0) {
	LAB_18064901e:
						FUN_1802b5710();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					iVar12 = pSVar13->_size;
					piVar1 = &pSVar13->_version;
					*piVar1 = *piVar1 + 1;
					pSVar13->_size = 0;
					if (0 < iVar12) {
						System_Array__Clear((System_Array_o *)pSVar13->_items,0,iVar12);
					}
					if (*outPoly == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18064901e;
					System_Collections_Generic_List<object>__AddRange((System_Collections_Generic_List_object__o *)*outPoly,(System_Collections_Generic_IEnumerable_T__o *)pSStack_90,(MethodInfo_13CF720 *)Method_System_Collections_Generic_List<Point2D>_AddRange__);
					uStackX_8 = uVar24 + 1;
					uVar23 = (ulonglong)uStackX_8;
				} while ((int)uStackX_8 < iVar10);
			}
		}
		return;
	}

	// RVA: 0x64A7D0 Offset: 0x649BD0 VA: 0x18064A7D0
	public static PolygonUtil.PolyUnionError PolygonUnion(Point2DList polygon1, Point2DList polygon2, out Point2DList union)
	{
		// Ghidra: int32_t Polygon2DTriangulation_PolygonUtil__PolygonUnion(Polygon2DTriangulation_Point2DList_o *polygon1, Polygon2DTriangulation_Point2DList_o *polygon2, Polygon2DTriangulation_Point2DList_o **_union, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		Polygon2DTriangulation_PolygonOperationContext_o *this;
		Polygon2DTriangulation_Point2DList_o *pPVar3;

		if (DAT_183442f2f == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_PolygonOperationContext_TypeInfo);
			DAT_183442f2f = '\x01';
		}
		this = (Polygon2DTriangulation_PolygonOperationContext_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_PolygonOperationContext_TypeInfo);
		Polygon2DTriangulation_PolygonOperationContext___ctor(this);
		if (this != (Polygon2DTriangulation_PolygonOperationContext_o *)0x0) {
			Polygon2DTriangulation_PolygonOperationContext__Init(this,1,polygon1,polygon2);
			Polygon2DTriangulation_PolygonUtil__PolygonUnionInternal(this);
			pPVar3 = Polygon2DTriangulation_PolygonOperationContext__get_Union(this);
			*_union = pPVar3;
			thunk_FUN_180331db0(_union,pPVar3);
			return this->mError;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x64A310 Offset: 0x649710 VA: 0x18064A310
	protected static void PolygonUnionInternal(PolygonOperationContext ctx)
	{
		// Ghidra: void Polygon2DTriangulation_PolygonUtil__PolygonUnionInternal(Polygon2DTriangulation_PolygonOperationContext_o *ctx, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_EdgeIntersectInfo__o *this;
		Polygon2DTriangulation_Point2DList_o *pPVar2;
		code *pcVar3;
		Il2CppObject *pIVar4;
		bool bVar5;
		int32_t iVar6;
		int32_t iVar7;
		int32_t iVar8;
		Polygon2DTriangulation_Point2DList_o *pPVar9;
		Polygon2DTriangulation_Point2D_o *pPVar10;
		System_Collections_Generic_List_int__o *__this_00;
		Polygon2DTriangulation_Point2DList_o *__this_01;
		Polygon2DTriangulation_Point2DList_o *__this_02;
		int iStackX_18;
		int32_t iStack_b8;
		undefined auStack_80 [8];
		int32_t iStack_78;
		int32_t iStack_74;
		Il2CppObject *pIStack_70;
		Polygon2DTriangulation_PolygonOperationContext_o *pPStack_68;
		Polygon2DTriangulation_Point2D_o *pPStack_60;
		undefined4 uStack_50;
		undefined4 uStack_4c;
		int32_t iStack_48;
		int32_t iStack_44;
		Il2CppObject *pIStack_40;

		pPStack_68 = ctx;
		if (DAT_183442f30 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EdgeIntersectInfo>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_set_Item__);
			DAT_183442f30 = '\x01';
		}
		_auStack_80 = (Il2CppObject)ZEXT816(0);
		pIStack_70 = (Il2CppObject *)0x0;
		if (ctx != (Polygon2DTriangulation_PolygonOperationContext_o *)0x0) {
			pPVar9 = Polygon2DTriangulation_PolygonOperationContext__get_Union(ctx);
			if (ctx->mStartingIndex == -1) {
				iVar1 = ctx->mError;
				if (iVar1 == 1) {
					return;
				}
				if (iVar1 == 2) {
					if (pPVar9 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
						pPVar9->AddRange(ctx->mOriginalPolygon2) /*virtual slot 21*/;
						return;
					}
					goto LAB_18064a7aa;
				}
				if (iVar1 == 3) {
					return;
				}
			}
			__this_01 = ctx->mPoly1;
			__this_02 = ctx->mPoly2;
			__this_00 = ctx->mPoly1VectorAngles;
			if (__this_01 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
				pPStack_60 = Polygon2DTriangulation_Point2DList__get_Item(__this_01,ctx->mStartingIndex);
				iStack_b8 = ctx->mStartingIndex;
				iStackX_18 = -1;
				if (pPVar9 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
					Polygon2DTriangulation_Point2DList__Clear(pPVar9);
					do {
						pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(__this_01,iStack_b8);
						pPVar9->Add(pPVar10) /*virtual slot 19*/;
						this = ctx->mIntersections;
						if (this == (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) goto LAB_18064a7aa;
						System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_50,(System_Collections_Generic_List_object__o *)this,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<EdgeIntersectInfo>_GetEnumerator__);
						auStack_80._4_4_ = uStack_4c;
						auStack_80._0_4_ = uStack_50;
						iStack_78 = iStack_48;
						iStack_74 = iStack_44;
						pIStack_70 = pIStack_40;
						do {
							do {
								bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_80,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_MoveNext__);
								pIVar4 = pIStack_70;
								if (!bVar5) {
									Mathk__Log__ICF1633((Il2CppObject *)auStack_80,Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_Dispose__);
									iVar6 = iStack_b8;
									goto LAB_18064a6d9;
								}
								pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(__this_01,iStack_b8);
								if (pIVar4 == (Il2CppObject *)0x0) goto LAB_18064a7bf;
								if (pPVar10 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_18064a7ba;
								bVar5 = Polygon2DTriangulation_Point2D__Equals(pPVar10,(Polygon2DTriangulation_Point2D_o *)pIVar4[2].klass,__this_01->mEpsilon);
							} while (!bVar5);
							if (__this_02 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_18064a7b5;
							iVar6 = Polygon2DTriangulation_Point2DList__IndexOf(__this_02,(Polygon2DTriangulation_Point2D_o *)pIVar4[2].klass);
							iVar7 = Polygon2DTriangulation_Point2DList__NextIndex(__this_02,iVar6);
							pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(__this_02,iVar7);
							if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18064a7b0;
							iVar8 = System_Collections_Generic_List<int>__get_Item(__this_00,iVar7,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
							if (iVar8 == -1) {
								bVar5 = Polygon2DTriangulation_PolygonOperationContext__PointInPolygonAngle(ctx,pPVar10,__this_01);
								System_Collections_Generic_List<int>__set_Item(__this_00,iVar7,(uint)bVar5,(MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<int>_set_Item__);
							}
							else {
								iVar7 = System_Collections_Generic_List<int>__get_Item(__this_00,iVar7,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
								bVar5 = iVar7 == 1;
							}
						} while (bVar5 != false);
						pPVar2 = pPStack_68->mPoly2;
						__this_02 = pPStack_68->mPoly1;
						if (__this_01 == ctx->mPoly1) {
							__this_00 = ctx->mPoly2VectorAngles;
							__this_01 = pPVar2;
							if (iStackX_18 < 0) {
								iStackX_18 = iVar6;
							}
						}
						else {
							__this_00 = ctx->mPoly1VectorAngles;
							__this_01 = __this_02;
							__this_02 = pPVar2;
						}
						Mathk__Log__ICF1633((Il2CppObject *)auStack_80,Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_Dispose__);
						if (__this_01 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_18064a7aa;
	LAB_18064a6d9:
						iStack_b8 = Polygon2DTriangulation_Point2DList__NextIndex(__this_01,iVar6);
						if (__this_01 == ctx->mPoly1) {
							if (iStack_b8 == 0) break;
						}
						else if ((-1 < iStackX_18) && (iStack_b8 == iStackX_18)) break;
						pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(__this_01,iStack_b8);
						if (pPVar10 == pPStack_60) break;
						iVar6 = Polygon2DTriangulation_Point2DList__get_Count(pPVar9);
						pPVar2 = ctx->mPoly1;
						if (pPVar2 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_18064a7aa;
						iVar7 = Polygon2DTriangulation_Point2DList__get_Count(pPVar2);
						pPVar2 = ctx->mPoly2;
						if (pPVar2 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_18064a7aa;
						iVar8 = Polygon2DTriangulation_Point2DList__get_Count(pPVar2);
					} while (iVar6 <= iVar8 + iVar7);
					iVar6 = Polygon2DTriangulation_Point2DList__get_Count(pPVar9);
					pPVar9 = ctx->mPoly1;
					if (pPVar9 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
						iVar7 = Polygon2DTriangulation_Point2DList__get_Count(pPVar9);
						pPVar9 = ctx->mPoly2;
						if (pPVar9 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
							iVar8 = Polygon2DTriangulation_Point2DList__get_Count(pPVar9);
							if (iVar8 + iVar7 < iVar6) {
								ctx->mError = 3;
							}
							return;
						}
					}
				}
			}
		}
	LAB_18064a7aa:
		FUN_1802b5710();
	LAB_18064a7b0:
		FUN_1802b5710();
	LAB_18064a7b5:
		FUN_1802b5710();
	LAB_18064a7ba:
		FUN_1802b5710();
	LAB_18064a7bf:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x649AF0 Offset: 0x648EF0 VA: 0x180649AF0
	public static PolygonUtil.PolyUnionError PolygonIntersect(Point2DList polygon1, Point2DList polygon2, out Point2DList intersectOut)
	{
		// Ghidra: int32_t Polygon2DTriangulation_PolygonUtil__PolygonIntersect(Polygon2DTriangulation_Point2DList_o *polygon1, Polygon2DTriangulation_Point2DList_o *polygon2, Polygon2DTriangulation_Point2DList_o **intersectOut, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		Polygon2DTriangulation_PolygonOperationContext_o *this;
		Polygon2DTriangulation_Point2DList_o *pPVar3;

		if (DAT_183442f31 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_PolygonOperationContext_TypeInfo);
			DAT_183442f31 = '\x01';
		}
		this = (Polygon2DTriangulation_PolygonOperationContext_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_PolygonOperationContext_TypeInfo);
		Polygon2DTriangulation_PolygonOperationContext___ctor(this);
		if (this != (Polygon2DTriangulation_PolygonOperationContext_o *)0x0) {
			Polygon2DTriangulation_PolygonOperationContext__Init(this,2,polygon1,polygon2);
			Polygon2DTriangulation_PolygonUtil__PolygonIntersectInternal(this);
			pPVar3 = Polygon2DTriangulation_PolygonOperationContext__get_Intersect(this);
			*intersectOut = pPVar3;
			thunk_FUN_180331db0(intersectOut,pPVar3);
			return this->mError;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x6495B0 Offset: 0x6489B0 VA: 0x1806495B0
	protected static void PolygonIntersectInternal(PolygonOperationContext ctx)
	{
		// Ghidra: void Polygon2DTriangulation_PolygonUtil__PolygonIntersectInternal(Polygon2DTriangulation_PolygonOperationContext_o *ctx, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_EdgeIntersectInfo__o *pSVar2;
		Polygon2DTriangulation_Point2DList_o *pPVar3;
		code *pcVar4;
		Il2CppObject *pIVar5;
		bool bVar6;
		int32_t iVar7;
		int32_t iVar8;
		int32_t iVar9;
		int32_t iVar10;
		Polygon2DTriangulation_Point2DList_o *pPVar11;
		int64_t iVar12;
		Polygon2DTriangulation_Point2D_o *pPVar13;
		System_Collections_Generic_List_int__o *this;
		Polygon2DTriangulation_Point2DList_o *__this_00;
		Polygon2DTriangulation_Point2DList_o *__this_01;
		int iStackX_18;
		int32_t iStack_b0;
		undefined auStack_80 [8];
		int32_t iStack_78;
		int32_t iStack_74;
		Il2CppObject *pIStack_70;
		Polygon2DTriangulation_PolygonOperationContext_o *pPStack_68;
		Polygon2DTriangulation_Point2D_o *pPStack_60;
		undefined4 uStack_50;
		undefined4 uStack_4c;
		int32_t iStack_48;
		int32_t iStack_44;
		Il2CppObject *pIStack_40;

		pPStack_68 = ctx;
		if (DAT_183442f32 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EdgeIntersectInfo>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EdgeIntersectInfo>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_set_Item__);
			DAT_183442f32 = '\x01';
		}
		_auStack_80 = (Il2CppObject)ZEXT816(0);
		pIStack_70 = (Il2CppObject *)0x0;
		if (ctx != (Polygon2DTriangulation_PolygonOperationContext_o *)0x0) {
			pPVar11 = Polygon2DTriangulation_PolygonOperationContext__get_Intersect(ctx);
			if (ctx->mStartingIndex == -1) {
				iVar1 = ctx->mError;
				if (iVar1 == 1) {
					return;
				}
				if (iVar1 == 2) {
					if (pPVar11 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
						pPVar11->AddRange(ctx->mOriginalPolygon2) /*virtual slot 21*/;
						return;
					}
					goto LAB_180649ac3;
				}
				if (iVar1 == 3) {
					return;
				}
			}
			__this_00 = ctx->mPoly1;
			__this_01 = ctx->mPoly2;
			this = ctx->mPoly1VectorAngles;
			pSVar2 = ctx->mIntersections;
			if (((pSVar2 != (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) && (iVar12 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<EdgeIntersectInfo>_get_Item__),iVar12 != 0)) && (__this_00 != (Polygon2DTriangulation_Point2DList_o *)0x0)) {
				iVar7 = Polygon2DTriangulation_Point2DList__IndexOf(__this_00,*(Polygon2DTriangulation_Point2D_o **)(iVar12 + 0x20));
				pPVar3 = ctx->mPoly1;
				if (pPVar3 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
					pPStack_60 = Polygon2DTriangulation_Point2DList__get_Item(pPVar3,iVar7);
					iStackX_18 = -1;
					if (pPVar11 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
						Polygon2DTriangulation_Point2DList__Clear(pPVar11);
						iStack_b0 = iVar7;
						while( true ) {
							pPVar13 = Polygon2DTriangulation_Point2DList__get_Item(__this_00,iStack_b0);
							bVar6 = Polygon2DTriangulation_Point2DList__Contains(pPVar11,pPVar13);
							if (bVar6) break;
							pPVar13 = Polygon2DTriangulation_Point2DList__get_Item(__this_00,iStack_b0);
							pPVar11->Add(pPVar13) /*virtual slot 19*/;
							pSVar2 = ctx->mIntersections;
							if (pSVar2 == (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) goto LAB_180649ac3;
							System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_50,(System_Collections_Generic_List_object__o *)pSVar2,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<EdgeIntersectInfo>_GetEnumerator__);
							auStack_80._4_4_ = uStack_4c;
							auStack_80._0_4_ = uStack_50;
							iStack_78 = iStack_48;
							iStack_74 = iStack_44;
							pIStack_70 = pIStack_40;
							do {
								do {
									bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_80,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_MoveNext__);
									pIVar5 = pIStack_70;
									if (!bVar6) {
										Mathk__Log__ICF1633((Il2CppObject *)auStack_80,Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_Dispose__);
										iVar8 = iStack_b0;
										goto LAB_1806499ed;
									}
									pPVar13 = Polygon2DTriangulation_Point2DList__get_Item(__this_00,iStack_b0);
									if (pIVar5 == (Il2CppObject *)0x0) goto LAB_180649ad8;
									if (pPVar13 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_180649ad3;
									bVar6 = Polygon2DTriangulation_Point2D__Equals(pPVar13,(Polygon2DTriangulation_Point2D_o *)pIVar5[2].klass,__this_00->mEpsilon);
								} while (!bVar6);
								if (__this_01 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_180649ace;
								iVar8 = Polygon2DTriangulation_Point2DList__IndexOf(__this_01,(Polygon2DTriangulation_Point2D_o *)pIVar5[2].klass);
								iVar9 = Polygon2DTriangulation_Point2DList__NextIndex(__this_01,iVar8);
								pPVar13 = Polygon2DTriangulation_Point2DList__get_Item(__this_01,iVar9);
								if (this == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180649ac9;
								iVar10 = System_Collections_Generic_List<int>__get_Item(this,iVar9,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
								if (iVar10 == -1) {
									bVar6 = Polygon2DTriangulation_PolygonOperationContext__PointInPolygonAngle(ctx,pPVar13,__this_00);
									System_Collections_Generic_List<int>__set_Item(this,iVar9,(uint)bVar6,(MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<int>_set_Item__);
								}
								else {
									iVar9 = System_Collections_Generic_List<int>__get_Item(this,iVar9,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
									bVar6 = iVar9 == 1;
								}
							} while (bVar6 == false);
							pPVar3 = pPStack_68->mPoly2;
							__this_01 = pPStack_68->mPoly1;
							if (__this_00 == ctx->mPoly1) {
								this = ctx->mPoly2VectorAngles;
								__this_00 = pPVar3;
								if (iStackX_18 < 0) {
									iStackX_18 = iVar8;
								}
							}
							else {
								this = ctx->mPoly1VectorAngles;
								__this_00 = __this_01;
								__this_01 = pPVar3;
							}
							Mathk__Log__ICF1633((Il2CppObject *)auStack_80,Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_Dispose__);
							if (__this_00 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_180649ac3;
	LAB_1806499ed:
							iStack_b0 = Polygon2DTriangulation_Point2DList__NextIndex(__this_00,iVar8);
							iVar1 = iVar7;
							if ((((__this_00 == ctx->mPoly1) || (iVar1 = iStackX_18, -1 < iStackX_18)) && (iStack_b0 == iVar1)) || (pPVar13 = Polygon2DTriangulation_Point2DList__get_Item(__this_00,iStack_b0), pPVar13 == pPStack_60)) break;
							iVar8 = Polygon2DTriangulation_Point2DList__get_Count(pPVar11);
							pPVar3 = ctx->mPoly1;
							if (pPVar3 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_180649ac3;
							iVar9 = Polygon2DTriangulation_Point2DList__get_Count(pPVar3);
							pPVar3 = ctx->mPoly2;
							if (pPVar3 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_180649ac3;
							iVar10 = Polygon2DTriangulation_Point2DList__get_Count(pPVar3);
							if (iVar10 + iVar9 < iVar8) break;
						}
						iVar7 = Polygon2DTriangulation_Point2DList__get_Count(pPVar11);
						pPVar11 = ctx->mPoly1;
						if (pPVar11 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
							iVar8 = Polygon2DTriangulation_Point2DList__get_Count(pPVar11);
							pPVar11 = ctx->mPoly2;
							if (pPVar11 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
								iVar9 = Polygon2DTriangulation_Point2DList__get_Count(pPVar11);
								if (iVar9 + iVar8 < iVar7) {
									ctx->mError = 3;
								}
								return;
							}
						}
					}
				}
			}
		}
	LAB_180649ac3:
		FUN_1802b5710();
	LAB_180649ac9:
		FUN_1802b5710();
	LAB_180649ace:
		FUN_1802b5710();
	LAB_180649ad3:
		FUN_1802b5710();
	LAB_180649ad8:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x64A250 Offset: 0x649650 VA: 0x18064A250
	public static PolygonUtil.PolyUnionError PolygonSubtract(Point2DList polygon1, Point2DList polygon2, out Point2DList subtract)
	{
		// Ghidra: int32_t Polygon2DTriangulation_PolygonUtil__PolygonSubtract(Polygon2DTriangulation_Point2DList_o *polygon1, Polygon2DTriangulation_Point2DList_o *polygon2, Polygon2DTriangulation_Point2DList_o **subtract, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		Polygon2DTriangulation_PolygonOperationContext_o *this;
		Polygon2DTriangulation_Point2DList_o *pPVar3;

		if (DAT_183442f33 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_PolygonOperationContext_TypeInfo);
			DAT_183442f33 = '\x01';
		}
		this = (Polygon2DTriangulation_PolygonOperationContext_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_PolygonOperationContext_TypeInfo);
		Polygon2DTriangulation_PolygonOperationContext___ctor(this);
		if (this != (Polygon2DTriangulation_PolygonOperationContext_o *)0x0) {
			Polygon2DTriangulation_PolygonOperationContext__Init(this,4,polygon1,polygon2);
			Polygon2DTriangulation_PolygonUtil__PolygonSubtractInternal(this);
			pPVar3 = Polygon2DTriangulation_PolygonOperationContext__get_Subtract(this);
			*subtract = pPVar3;
			thunk_FUN_180331db0(subtract,pPVar3);
			return this->mError;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x649CE0 Offset: 0x6490E0 VA: 0x180649CE0
	public static void PolygonSubtractInternal(PolygonOperationContext ctx)
	{
		// Ghidra: void Polygon2DTriangulation_PolygonUtil__PolygonSubtractInternal(Polygon2DTriangulation_PolygonOperationContext_o *ctx, MethodInfo *method)
		System_Collections_Generic_List_EdgeIntersectInfo__o *this;
		Polygon2DTriangulation_Point2DList_o *pPVar1;
		code *pcVar2;
		bool bVar3;
		Il2CppObject *pIVar4;
		bool bVar5;
		int32_t iVar6;
		int32_t iVar7;
		int32_t iVar8;
		Polygon2DTriangulation_Point2DList_o *pPVar9;
		Polygon2DTriangulation_Point2D_o *pPVar10;
		Polygon2DTriangulation_Point2DList_o *__this_00;
		Polygon2DTriangulation_Point2DList_o *__this_01;
		System_Collections_Generic_List_int__o *__this_02;
		int32_t iStack_c8;
		undefined auStack_80 [8];
		int32_t iStack_78;
		int32_t iStack_74;
		Il2CppObject *pIStack_70;
		Polygon2DTriangulation_Point2D_o *pPStack_68;
		undefined4 uStack_58;
		undefined4 uStack_54;
		int32_t iStack_50;
		int32_t iStack_4c;
		Il2CppObject *pIStack_48;

		if (DAT_183442f34 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EdgeIntersectInfo>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_set_Item__);
			DAT_183442f34 = '\x01';
		}
		_auStack_80 = (Il2CppObject)ZEXT816(0);
		pIStack_70 = (Il2CppObject *)0x0;
		if (ctx != (Polygon2DTriangulation_PolygonOperationContext_o *)0x0) {
			pPVar9 = Polygon2DTriangulation_PolygonOperationContext__get_Subtract(ctx);
			if ((ctx->mStartingIndex == -1) && (ctx->mError - 1U < 3)) {
				return;
			}
			__this_00 = ctx->mPoly1;
			__this_01 = ctx->mPoly2;
			__this_02 = ctx->mPoly1VectorAngles;
			if (__this_00 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
				pPStack_68 = Polygon2DTriangulation_Point2DList__get_Item(__this_00,ctx->mStartingIndex);
				iStack_c8 = ctx->mStartingIndex;
				if (pPVar9 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
					Polygon2DTriangulation_Point2DList__Clear(pPVar9);
					bVar3 = true;
					do {
						if (__this_00 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_18064a223;
						pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(__this_00,iStack_c8);
						pPVar9->Add(pPVar10) /*virtual slot 19*/;
						this = ctx->mIntersections;
						if (this == (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) goto LAB_18064a223;
						System_Collections_Generic_List<object>__GetEnumerator((System_Collections_Generic_List_Enumerator_T__o *)&uStack_58,(System_Collections_Generic_List_object__o *)this,(MethodInfo_1366290 *)Method_System_Collections_Generic_List<EdgeIntersectInfo>_GetEnumerator__);
						auStack_80._4_4_ = uStack_54;
						auStack_80._0_4_ = uStack_58;
						iStack_78 = iStack_50;
						iStack_74 = iStack_4c;
						pIStack_70 = pIStack_48;
	LAB_180649e83:
						do {
							do {
								bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext((System_Collections_Generic_List_Enumerator_T__o *)auStack_80,(MethodInfo_10BF4A0 *)Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_MoveNext__);
								pIVar4 = pIStack_70;
								if (!bVar5) {
									Mathk__Log__ICF1633((Il2CppObject *)auStack_80,Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_Dispose__);
									if (!bVar3) goto LAB_18064a133;
	LAB_18064a14c:
									if (__this_00 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_18064a223;
									iStack_c8 = Polygon2DTriangulation_Point2DList__NextIndex(__this_00,iStack_c8);
									goto LAB_18064a163;
								}
								pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(__this_00,iStack_c8);
								if (pIVar4 == (Il2CppObject *)0x0) goto LAB_18064a23e;
								if (pPVar10 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_18064a239;
								bVar5 = Polygon2DTriangulation_Point2D__Equals(pPVar10,(Polygon2DTriangulation_Point2D_o *)pIVar4[2].klass,__this_00->mEpsilon);
							} while (!bVar5);
							if (__this_01 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_18064a234;
							iVar6 = Polygon2DTriangulation_Point2DList__IndexOf(__this_01,(Polygon2DTriangulation_Point2D_o *)pIVar4[2].klass);
							if (!bVar3) {
								iVar7 = Polygon2DTriangulation_Point2DList__NextIndex(__this_01,iVar6);
								pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(__this_01,iVar7);
								if (__this_02 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18064a229;
								iVar8 = System_Collections_Generic_List<int>__get_Item(__this_02,iVar7,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
								if (iVar8 == -1) {
									bVar5 = Polygon2DTriangulation_PolygonOperationContext__PointInPolygonAngle(ctx,pPVar10,__this_00);
									System_Collections_Generic_List<int>__set_Item(__this_02,iVar7,(uint)bVar5,(MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<int>_set_Item__);
								}
								else {
									iVar7 = System_Collections_Generic_List<int>__get_Item(__this_02,iVar7,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
									bVar5 = iVar7 == 1;
								}
								if (bVar5 == false) {
									pPVar1 = ctx->mPoly2;
									__this_01 = ctx->mPoly1;
									if (__this_00 == ctx->mPoly1) {
										__this_02 = ctx->mPoly2VectorAngles;
										__this_00 = pPVar1;
									}
									else {
										__this_02 = ctx->mPoly1VectorAngles;
										__this_00 = __this_01;
										__this_01 = pPVar1;
									}
									bVar3 = true;
									Mathk__Log__ICF1633((Il2CppObject *)auStack_80,Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_Dispose__);
									iStack_c8 = iVar6;
									goto LAB_18064a14c;
								}
								goto LAB_180649e83;
							}
							iVar7 = Polygon2DTriangulation_Point2DList__PreviousIndex(__this_01,iVar6);
							pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(__this_01,iVar7);
							if (__this_02 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18064a22f;
							iVar8 = System_Collections_Generic_List<int>__get_Item(__this_02,iVar7,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
							if (iVar8 == -1) {
								bVar5 = Polygon2DTriangulation_PolygonOperationContext__PointInPolygonAngle(ctx,pPVar10,__this_00);
								System_Collections_Generic_List<int>__set_Item(__this_02,iVar7,(uint)bVar5,(MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<int>_set_Item__);
							}
							else {
								iVar7 = System_Collections_Generic_List<int>__get_Item(__this_02,iVar7,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
								bVar5 = iVar7 == 1;
							}
						} while (bVar5 == false);
						pPVar1 = ctx->mPoly2;
						__this_01 = ctx->mPoly1;
						if (__this_00 == ctx->mPoly1) {
							__this_02 = ctx->mPoly2VectorAngles;
							__this_00 = pPVar1;
						}
						else {
							__this_02 = ctx->mPoly1VectorAngles;
							__this_00 = __this_01;
							__this_01 = pPVar1;
						}
						bVar3 = false;
						Mathk__Log__ICF1633((Il2CppObject *)auStack_80,Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_Dispose__);
						iStack_c8 = iVar6;
	LAB_18064a133:
						if (__this_00 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_18064a223;
						iStack_c8 = Polygon2DTriangulation_Point2DList__PreviousIndex(__this_00,iStack_c8);
	LAB_18064a163:
						pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(__this_00,iStack_c8);
						if (pPVar10 == pPStack_68) break;
						iVar6 = Polygon2DTriangulation_Point2DList__get_Count(pPVar9);
						pPVar1 = ctx->mPoly1;
						if (pPVar1 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_18064a223;
						iVar7 = Polygon2DTriangulation_Point2DList__get_Count(pPVar1);
						pPVar1 = ctx->mPoly2;
						if (pPVar1 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_18064a223;
						iVar8 = Polygon2DTriangulation_Point2DList__get_Count(pPVar1);
					} while (iVar6 <= iVar8 + iVar7);
					iVar6 = Polygon2DTriangulation_Point2DList__get_Count(pPVar9);
					pPVar9 = ctx->mPoly1;
					if (pPVar9 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
						iVar7 = Polygon2DTriangulation_Point2DList__get_Count(pPVar9);
						pPVar9 = ctx->mPoly2;
						if (pPVar9 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
							iVar8 = Polygon2DTriangulation_Point2DList__get_Count(pPVar9);
							if (iVar6 <= iVar8 + iVar7) {
								return;
							}
							ctx->mError = 3;
							return;
						}
					}
				}
			}
		}
	LAB_18064a223:
		FUN_1802b5710();
	LAB_18064a229:
		FUN_1802b5710();
	LAB_18064a22f:
		FUN_1802b5710();
	LAB_18064a234:
		FUN_1802b5710();
	LAB_18064a239:
		FUN_1802b5710();
	LAB_18064a23e:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x649C00 Offset: 0x649000 VA: 0x180649C00
	public static PolygonUtil.PolyUnionError PolygonOperation(PolygonUtil.PolyOperation operations, Point2DList polygon1, Point2DList polygon2, out Dictionary<uint, Point2DList> results)
	{
		// Ghidra: int32_t Polygon2DTriangulation_PolygonUtil__PolygonOperation(uint32_t operations, Polygon2DTriangulation_Point2DList_o *polygon1, Polygon2DTriangulation_Point2DList_o *polygon2, System_Collections_Generic_Dictionary_uint__Point2DList__o **results, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		Polygon2DTriangulation_PolygonOperationContext_o *this;

		if (DAT_183442f35 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_PolygonOperationContext_TypeInfo);
			DAT_183442f35 = '\x01';
		}
		this = (Polygon2DTriangulation_PolygonOperationContext_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_PolygonOperationContext_TypeInfo);
		Polygon2DTriangulation_PolygonOperationContext___ctor(this);
		if (this != (Polygon2DTriangulation_PolygonOperationContext_o *)0x0) {
			Polygon2DTriangulation_PolygonOperationContext__Init(this,operations,polygon1,polygon2);
			*results = this->mOutput;
			thunk_FUN_180331db0(results);
			if ((*(byte *)&this->mOperations & 1) != 0) {
				Polygon2DTriangulation_PolygonUtil__PolygonUnionInternal(this);
			}
			if ((*(byte *)&this->mOperations & 2) != 0) {
				Polygon2DTriangulation_PolygonUtil__PolygonIntersectInternal(this);
			}
			if ((*(byte *)&this->mOperations & 4) != 0) {
				Polygon2DTriangulation_PolygonUtil__PolygonSubtractInternal(this);
			}
			return this->mError;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x649BB0 Offset: 0x648FB0 VA: 0x180649BB0
	public static PolygonUtil.PolyUnionError PolygonOperation(PolygonOperationContext ctx)
	{
		// Ghidra: int32_t Polygon2DTriangulation_PolygonUtil__PolygonOperation(Polygon2DTriangulation_PolygonOperationContext_o *ctx, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;

		if (ctx != (Polygon2DTriangulation_PolygonOperationContext_o *)0x0) {
			if ((*(byte *)&ctx->mOperations & 1) != 0) {
				Polygon2DTriangulation_PolygonUtil__PolygonUnionInternal(ctx);
			}
			if ((*(byte *)&ctx->mOperations & 2) != 0) {
				Polygon2DTriangulation_PolygonUtil__PolygonIntersectInternal(ctx);
			}
			if ((*(byte *)&ctx->mOperations & 4) != 0) {
				Polygon2DTriangulation_PolygonUtil__PolygonSubtractInternal(ctx);
			}
			return ctx->mError;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x64B150 Offset: 0x64A550 VA: 0x18064B150
	public static List<Point2DList> SplitComplexPolygon(Point2DList verts, double epsilon)
	{
		// Ghidra: System_Collections_Generic_List_Point2DList__o * Polygon2DTriangulation_PolygonUtil__SplitComplexPolygon(Polygon2DTriangulation_Point2DList_o *verts, double epsilon, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Object_array *pSVar3;
		Polygon2DTriangulation_Point2D_o *ptEnd0;
		Polygon2DTriangulation_Point2D_o *ptStart1;
		longlong *plVar4;
		code *pcVar5;
		bool bVar6;
		MethodInfo *pMVar7;
		bool bVar8;
		bool bVar9;
		int32_t iVar10;
		int32_t iVar11;
		System_Collections_Generic_List_object__o *this;
		Polygon2DTriangulation_Point2D_o *pPVar12;
		Vector2D_o *__this_00;
		Il2CppObject *msg;
		Il2CppClass *__this_01;
		Polygon2DTriangulation_SplitComplexPolygonNode_o *pPVar13;
		Polygon2DTriangulation_SplitComplexPolygonNode_o *pPVar14;
		int64_t iVar15;
		Polygon2DTriangulation_SplitComplexPolygonNode_o *pPVar16;
		Polygon2DTriangulation_SplitComplexPolygonNode_o *pPVar17;
		Polygon2DTriangulation_SplitComplexPolygonNode_o *pPVar18;
		Polygon2DTriangulation_Point2DList_o *__this_02;
		System_Collections_Generic_List_Point2DList__o *pSVar19;
		System_Exception_o *pSVar20;
		System_String_o *pSVar21;
		int iVar22;
		int32_t iVar23;
		int index;
		int iVar24;
		int iVar25;
		undefined4 uVar26;
		undefined4 uVar27;
		double dVar28;
		double py;
		undefined8 uVar29;
		undefined4 uVar30;
		undefined4 uVar31;
		int iStack_88;
		int iStack_84;
		int iStack_80;
		Polygon2DTriangulation_Point2D_o *apPStack_78 [8];

		if (DAT_183442f36 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_IndexOf__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<Point2D>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<SplitComplexPolygonNode>_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_SplitComplexPolygonNode_TypeInfo);
			DAT_183442f36 = '\x01';
		}
		if (verts != (Polygon2DTriangulation_Point2DList_o *)0x0) {
			iVar10 = Polygon2DTriangulation_Point2DList__get_Count(verts);
			this = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<SplitComplexPolygonNode>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)this,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>__ctor__);
			iVar23 = 0;
			while (iVar11 = Polygon2DTriangulation_Point2DList__get_Count(verts),iVar23 < iVar11) {
				pPVar12 = Polygon2DTriangulation_Point2DList__get_Item(verts,iVar23);
				if (pPVar12 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_18064c126;
				dVar28 = (double)pPVar12->get_X() /*virtual slot 5*/;
				pPVar12 = Polygon2DTriangulation_Point2DList__get_Item(verts,iVar23);
				if (pPVar12 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_18064c126;
				py = (double)pPVar12->get_Y() /*virtual slot 7*/;
				__this_00 = (Vector2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
				Vector2D___ctor__ICF2(__this_00,dVar28,py);
				msg = (Il2CppObject *)thunk_FUN_1802f0450(Polygon2DTriangulation_SplitComplexPolygonNode_TypeInfo);
				if (DAT_183442f3b == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>__ctor__);
					FUN_1802b54c0(&System_Collections_Generic_List<SplitComplexPolygonNode>_TypeInfo);
					DAT_183442f3b = '\x01';
				}
				__this_01 = (Il2CppClass *)thunk_FUN_1802f0450(System_Collections_Generic_List<SplitComplexPolygonNode>_TypeInfo);
				System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>__ctor__);
				msg[1].klass = __this_01;
				thunk_FUN_180331db0(msg + 1);
				Mathk__Log__ICF1633(msg);
				msg[1].monitor = __this_00;
				thunk_FUN_180331db0(&msg[1].monitor,__this_00);
				pMVar7 = Method_System_Collections_Generic_List<SplitComplexPolygonNode>_Add__;
				if (this == (System_Collections_Generic_List_object__o *)0x0) goto LAB_18064c126;
				piVar1 = &this->_version;
				*piVar1 = *piVar1 + 1;
				pSVar3 = this->_items;
				if (pSVar3 == (System_Object_array *)0x0) goto LAB_18064c126;
				uVar2 = this->_size;
				if (uVar2 < *(uint *)&pSVar3->max_length) {
					this->_size = uVar2 + 1;
					if (*(uint *)&pSVar3->max_length <= uVar2) goto LAB_18064c175;
					pSVar3->m_Items[(int)uVar2] = msg;
					thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar2);
					iVar23 = iVar23 + 1;
				}
				else {
					System_Collections_Generic_List<object>__AddWithResize(this,msg,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					iVar23 = iVar23 + 1;
				}
			}
			for (iVar22 = 0; iVar23 = Polygon2DTriangulation_Point2DList__get_Count(verts), iVar22 < iVar23; iVar22 = iVar22 + 1) {
				if (this == (System_Collections_Generic_List_object__o *)0x0) goto LAB_18064c126;
				pPVar13 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar22,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
				iVar23 = 0;
				if (iVar22 != iVar10 + -1) {
					iVar23 = iVar22 + 1;
				}
				pPVar14 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar23,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
				if (pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) goto LAB_18064c126;
				Polygon2DTriangulation_SplitComplexPolygonNode__AddConnection(pPVar13,pPVar14);
				pPVar13 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar22,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
				iVar23 = iVar10;
				if (iVar22 != 0) {
					iVar23 = iVar22;
				}
				pPVar14 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar23 + -1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
				if (pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) goto LAB_18064c126;
				Polygon2DTriangulation_SplitComplexPolygonNode__AddConnection(pPVar13,pPVar14);
			}
			if (this != (System_Collections_Generic_List_object__o *)0x0) {
				iStack_88 = this->_size;
	LAB_18064b500:
				do {
					bVar8 = false;
					iStack_80 = 0;
					bVar9 = false;
					iVar22 = iStack_88;
					iVar25 = iStack_88;
					do {
						iStack_88 = iVar25;
						if (iVar22 <= iStack_80) {
							iVar25 = iVar22;
							goto LAB_18064bb10;
						}
						iStack_84 = 0;
						iVar25 = iStack_88;
						while (!bVar8) {
							iVar24 = 0;
							pPVar13 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iStack_80,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
							if (pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) goto LAB_18064c126;
							iVar10 = Polygon2DTriangulation_SplitComplexPolygonNode__get_NumConnected(pPVar13);
							bVar6 = bVar9;
							if (iVar10 <= iStack_84) break;
							for (; (!bVar9 && (index = 0, iVar24 < iVar22)); iVar24 = iVar24 + 1) {
								iStack_88 = iVar25;
								if (iVar24 != iStack_80) {
									iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar24,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
									pPVar13 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iStack_80,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
									if (pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) goto LAB_18064c126;
									pPVar13 = Polygon2DTriangulation_SplitComplexPolygonNode__get_Item(pPVar13,iStack_84);
									if (iVar15 == 0) {
										if (pPVar13 != (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) {
	joined_r0x00018064b602:
											while (iVar22 = iVar25, iStack_88 = iVar22, !bVar9) {
												pPVar13 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar24,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
												if (pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) goto LAB_18064c126;
												iVar10 = Polygon2DTriangulation_SplitComplexPolygonNode__get_NumConnected(pPVar13);
												if (iVar10 <= index) break;
												pPVar13 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar24,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
												if (pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) goto LAB_18064c126;
												pPVar13 = Polygon2DTriangulation_SplitComplexPolygonNode__get_Item(pPVar13,index);
												pPVar14 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iStack_80,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
												if (pPVar14 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) goto LAB_18064c126;
												pPVar14 = Polygon2DTriangulation_SplitComplexPolygonNode__get_Item(pPVar14,iStack_84);
												if (pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) {
													if (pPVar14 != (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) {
	LAB_18064b6cd:
														pPVar13 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar24,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
														if (pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) goto LAB_18064c126;
														pPVar13 = Polygon2DTriangulation_SplitComplexPolygonNode__get_Item(pPVar13,index);
														iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iStack_80,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
														if (pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) {
															if (iVar15 != 0) {
	LAB_18064b745:
																pPVar12 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
																Polygon2DTriangulation_Point2D___ctor__ICF3(pPVar12);
																apPStack_78[0] = pPVar12;
																iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iStack_80,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
																if (iVar15 == 0) goto LAB_18064c126;
																pPVar12 = *(Polygon2DTriangulation_Point2D_o **)(iVar15 + 0x18);
																pPVar13 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iStack_80,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
																if ((pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) || (pPVar13 = Polygon2DTriangulation_SplitComplexPolygonNode__get_Item(pPVar13,iStack_84),pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0)) goto LAB_18064c126;
																ptEnd0 = pPVar13->mPosition;
																iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar24,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
																if (iVar15 == 0) goto LAB_18064c126;
																ptStart1 = *(Polygon2DTriangulation_Point2D_o **)(iVar15 + 0x18);
																pPVar13 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar24,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
																if ((pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) || (pPVar13 = Polygon2DTriangulation_SplitComplexPolygonNode__get_Item(pPVar13,index),pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0)) goto LAB_18064c126;
																bVar8 = Polygon2DTriangulation_TriangulationUtil__LinesIntersect2D(pPVar12,ptEnd0,ptStart1,pPVar13->mPosition,true,true,true,apPStack_78,epsilon);
																bVar9 = bVar6;
																if (bVar8) {
																	bVar9 = true;
																	pPVar13 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_SplitComplexPolygonNode_TypeInfo);
																	Polygon2DTriangulation_SplitComplexPolygonNode___ctor(pPVar13,apPStack_78[0]);
																	iVar10 = System_Collections_Generic_List<object>__IndexOf(this,(Il2CppObject *)pPVar13,(MethodInfo_13D2B00 *)

																										Method_System_Collections_Generic_List<SplitComplexPolygonNode>_IndexOf__);
																	if ((iVar10 < 0) || (this->_size <= iVar10)) {
																		FUN_180001f30(this,pPVar13,Method_System_Collections_Generic_List<SplitComplexPolygonNode>_Add__);
																		iStack_88 = this->_size;
																	}
																	else {
																		pPVar13 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar10,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
																	}
																	pPVar14 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iStack_80,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
																	pPVar16 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iStack_80,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
																	if (pPVar16 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) goto LAB_18064c126;
																	pPVar16 = Polygon2DTriangulation_SplitComplexPolygonNode__get_Item(pPVar16,iStack_84);
																	pPVar17 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar24,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
																	pPVar18 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar24,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
																	if ((((pPVar18 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) || (pPVar18 = Polygon2DTriangulation_SplitComplexPolygonNode__get_Item(pPVar18,index),pPVar16 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0)) || (Polygon2DTriangulation_SplitComplexPolygonNode__RemoveConnection(pPVar16,pPVar14),pPVar14 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0)) || (((Polygon2DTriangulation_SplitComplexPolygonNode__RemoveConnection(pPVar14,pPVar16),pPVar18 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0 || (Polygon2DTriangulation_SplitComplexPolygonNode__RemoveConnection(pPVar18,pPVar17),pPVar17 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0)) || ((Polygon2DTriangulation_SplitComplexPolygonNode__RemoveConnection(pPVar17,pPVar18),pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0 || (pPVar12 = pPVar13->mPosition,pPVar12 == (Polygon2DTriangulation_Point2D_o *)0x0)))))) goto LAB_18064c126;
																	bVar8 = Polygon2DTriangulation_Point2D__Equals(pPVar12,pPVar14->mPosition,epsilon);
																	if (!bVar8) {
																		Polygon2DTriangulation_SplitComplexPolygonNode__AddConnection(pPVar13,pPVar14);
																		Polygon2DTriangulation_SplitComplexPolygonNode__AddConnection(pPVar14,pPVar13);
																	}
																	pPVar12 = pPVar13->mPosition;
																	if (pPVar12 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_18064c126;
																	bVar8 = Polygon2DTriangulation_Point2D__Equals(pPVar12,pPVar17->mPosition,epsilon);
																	if (!bVar8) {
																		Polygon2DTriangulation_SplitComplexPolygonNode__AddConnection(pPVar13,pPVar17);
																		Polygon2DTriangulation_SplitComplexPolygonNode__AddConnection(pPVar17,pPVar13);
																	}
																	pPVar12 = pPVar13->mPosition;
																	if (pPVar12 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_18064c126;
																	bVar8 = Polygon2DTriangulation_Point2D__Equals(pPVar12,pPVar16->mPosition,epsilon);
																	if (!bVar8) {
																		Polygon2DTriangulation_SplitComplexPolygonNode__AddConnection(pPVar13,pPVar16);
																		Polygon2DTriangulation_SplitComplexPolygonNode__AddConnection(pPVar16,pPVar13);
																	}
																	pPVar12 = pPVar13->mPosition;
																	if (pPVar12 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_18064c126;
																	bVar8 = Polygon2DTriangulation_Point2D__Equals(pPVar12,pPVar18->mPosition,epsilon);
																	bVar6 = bVar9;
																	if (!bVar8) {
																		Polygon2DTriangulation_SplitComplexPolygonNode__AddConnection(pPVar13,pPVar18);
																		Polygon2DTriangulation_SplitComplexPolygonNode__AddConnection(pPVar18,pPVar13);
																		goto LAB_18064b500;
																	}
																}
															}
														}
														else if (((iVar15 == 0) || (pPVar13->mPosition == (Polygon2DTriangulation_Point2D_o *)0x0)) || ((*(longlong *)(iVar15 + 0x18) == 0 || (bVar8 = Polygon2DTriangulation_Point2D__Equals(pPVar13->mPosition,*(Polygon2DTriangulation_Point2D_o **)(iVar15 + 0x18)), !bVar8)))) goto LAB_18064b745;
													}
												}
												else if ((((pPVar14 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) || (pPVar13->mPosition == (Polygon2DTriangulation_Point2D_o *)0x0)) || (pPVar14->mPosition == (Polygon2DTriangulation_Point2D_o *)0x0)) || (bVar8 = Polygon2DTriangulation_Point2D__Equals(pPVar13->mPosition,pPVar14->mPosition),!bVar8)) goto LAB_18064b6cd;
												index = index + 1;
												iVar25 = iStack_88;
											}
										}
									}
									else if (((pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) || (*(longlong *)(iVar15 + 0x18) == 0)) || ((pPVar13->mPosition == (Polygon2DTriangulation_Point2D_o *)0x0 || (bVar8 = Polygon2DTriangulation_Point2D__Equals(*(Polygon2DTriangulation_Point2D_o **)(iVar15 + 0x18),pPVar13->mPosition), !bVar8)))) goto joined_r0x00018064b602;
								}
								iVar25 = iStack_88;
							}
							iStack_84 = iStack_84 + 1;
							bVar8 = bVar6;
							bVar9 = bVar6;
						}
						iStack_80 = iStack_80 + 1;
						iStack_88 = iVar22;
					} while (!bVar8);
				} while( true );
			}
		}
		goto LAB_18064c126;
		while( true ) {
			do {
				pPVar13 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iStack_80,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
				if (pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) goto LAB_18064c126;
				iVar10 = Polygon2DTriangulation_SplitComplexPolygonNode__get_NumConnected(pPVar13);
				if ((iVar10 != 0) && (iVar24 = iStack_80 + 1, iStack_80 + 1 < iVar25)) {
					do {
						iVar10 = 0;
						pPVar13 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar24,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
						if (pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) goto LAB_18064c126;
						iVar23 = Polygon2DTriangulation_SplitComplexPolygonNode__get_NumConnected(pPVar13);
						if (iVar23 != 0) {
							iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iStack_80,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
							if (iVar15 == 0) goto LAB_18064c126;
							pPVar12 = *(Polygon2DTriangulation_Point2D_o **)(iVar15 + 0x18);
							iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar24,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
							if ((iVar15 == 0) || (pPVar12 = Polygon2DTriangulation_Point2D__op_Subtraction(pPVar12,*(Polygon2DTriangulation_Point2D_o **)(iVar15 + 0x18)),pPVar12 == (Polygon2DTriangulation_Point2D_o *)0x0)) goto LAB_18064c126;
							dVar28 = Polygon2DTriangulation_Point2D__MagnitudeSquared(pPVar12);
							if (dVar28 <= epsilon * epsilon) {
								if (iVar22 < 4) {
									uVar29 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
									pSVar20 = (System_Exception_o *)thunk_FUN_1802f0450(uVar29);
									pSVar21 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_16306/*"Eliminated so many duplicate points that resulting polygon has < 3 vertices!"*/);
									System_Exception___ctor(pSVar20,pSVar21);
									uVar29 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_PolygonUtil_SplitComplexPolygon__);
									FUN_1802b56d0(pSVar20,uVar29);
									pcVar5 = (code *)swi(3);
									pSVar19 = (System_Collections_Generic_List_Point2DList__o *)(*pcVar5)();
									return pSVar19;
								}
								iVar22 = iVar22 + -1;
								bVar8 = true;
								pPVar13 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iStack_80,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
								pPVar14 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar24,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
								if (pPVar14 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) goto LAB_18064c126;
								iVar23 = Polygon2DTriangulation_SplitComplexPolygonNode__get_NumConnected(pPVar14);
								if (0 < iVar23) {
									do {
										pPVar16 = Polygon2DTriangulation_SplitComplexPolygonNode__get_Item(pPVar14,iVar10);
										if (pPVar16 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) {
											if (pPVar13 != (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) {
												Polygon2DTriangulation_SplitComplexPolygonNode__AddConnection(pPVar13,(Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0);
											}
											goto LAB_18064c126;
										}
										if (pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) goto LAB_18064c126;
										if (((pPVar16->mPosition == (Polygon2DTriangulation_Point2D_o *)0x0) || (pPVar13->mPosition == (Polygon2DTriangulation_Point2D_o *)0x0)) || (bVar9 = Polygon2DTriangulation_Point2D__Equals(pPVar16->mPosition,pPVar13->mPosition), !bVar9)) {
											Polygon2DTriangulation_SplitComplexPolygonNode__AddConnection(pPVar13,pPVar16);
											Polygon2DTriangulation_SplitComplexPolygonNode__AddConnection(pPVar16,pPVar13);
										}
										Polygon2DTriangulation_SplitComplexPolygonNode__RemoveConnection(pPVar16,pPVar14);
										iVar10 = iVar10 + 1;
									} while (iVar10 < iVar23);
								}
								Polygon2DTriangulation_SplitComplexPolygonNode__ClearConnections(pPVar14);
								System_Collections_Generic_List<object>__RemoveAt(this,iVar24,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_RemoveAt__);
								iVar25 = iVar25 + -1;
							}
						}
						iVar24 = iVar24 + 1;
					} while (iVar24 < iVar25);
				}
				iStack_80 = iStack_80 + 1;
			} while (iStack_80 < iVar25);
			if (!bVar8) break;
	LAB_18064bb10:
			iStack_80 = 0;
			bVar8 = false;
			if (iVar25 < 1) break;
		}
		iVar24 = 0;
		uVar26 = 0xffffffff;
		uVar30 = 0x7fefffff;
		iVar22 = -1;
		uVar27 = 0xffffffff;
		uVar31 = 0xffefffff;
		if (0 < iVar25) {
			do {
				iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar24,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
				if ((iVar15 == 0) || (plVar4 = *(longlong **)(iVar15 + 0x18), plVar4 == (longlong *)0x0)) goto LAB_18064c126;
				dVar28 = (double)(**(code **)(*plVar4 + 0x1a8))(plVar4,*(undefined8 *)(*plVar4 + 0x1b0));
				if ((double)CONCAT44(uVar30,uVar26) < dVar28 || (double)CONCAT44(uVar30,uVar26) == dVar28) {
	LAB_18064bdfb:
					iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar24,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
					if ((iVar15 == 0) || (plVar4 = *(longlong **)(iVar15 + 0x18), plVar4 == (longlong *)0x0)) goto LAB_18064c126;
					dVar28 = (double)(**(code **)(*plVar4 + 0x1a8))(plVar4,*(undefined8 *)(*plVar4 + 0x1b0));
					if (dVar28 == (double)CONCAT44(uVar30,uVar26)) {
						iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar24,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
						if ((iVar15 == 0) || (plVar4 = *(longlong **)(iVar15 + 0x18), plVar4 == (longlong *)0x0)) goto LAB_18064c126;
						dVar28 = (double)(**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
						if ((double)CONCAT44(uVar31,uVar27) <= dVar28 && dVar28 != (double)CONCAT44(uVar31,uVar27)) {
							pPVar13 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar24,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
							if (pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) goto LAB_18064c126;
							iVar10 = Polygon2DTriangulation_SplitComplexPolygonNode__get_NumConnected(pPVar13);
							if (1 < iVar10) goto LAB_18064beae;
						}
					}
				}
				else {
					pPVar13 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar24,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
					if (pPVar13 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) goto LAB_18064c126;
					iVar10 = Polygon2DTriangulation_SplitComplexPolygonNode__get_NumConnected(pPVar13);
					if (iVar10 < 2) goto LAB_18064bdfb;
					iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar24,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
					if ((iVar15 == 0) || (plVar4 = *(longlong **)(iVar15 + 0x18), plVar4 == (longlong *)0x0)) goto LAB_18064c126;
					uVar29 = (**(code **)(*plVar4 + 0x1a8))(plVar4,*(undefined8 *)(*plVar4 + 0x1b0));
					uVar26 = (undefined4)uVar29;
					uVar30 = (undefined4)((ulonglong)uVar29 >> 0x20);
	LAB_18064beae:
					iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar24,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
					if ((iVar15 == 0) || (plVar4 = *(longlong **)(iVar15 + 0x18), plVar4 == (longlong *)0x0)) goto LAB_18064c126;
					uVar29 = (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
					uVar27 = (undefined4)uVar29;
					uVar31 = (undefined4)((ulonglong)uVar29 >> 0x20);
					iVar22 = iVar24;
				}
				iVar24 = iVar24 + 1;
			} while (iVar24 < iVar25);
		}
		pPVar12 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
		Vector2D___ctor__ICF2((Vector2D_o *)pPVar12,1.0,0.0);
		__this_02 = (Polygon2DTriangulation_Point2DList_o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Point2D>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_02,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Point2D>__ctor__);
		pPVar13 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this,iVar22,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
		if (pPVar13 != (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) {
			if (DAT_183442f44 == '\0') {
				FUN_1802b54c0(&Polygon2DTriangulation_SplitComplexPolygonNode_TypeInfo);
				DAT_183442f44 = '\x01';
			}
			pPVar12 = Polygon2DTriangulation_Point2D__op_Subtraction(pPVar13->mPosition,pPVar12);
			pPVar14 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_SplitComplexPolygonNode_TypeInfo);
			Polygon2DTriangulation_SplitComplexPolygonNode___ctor(pPVar14,pPVar12);
			pPVar14 = Polygon2DTriangulation_SplitComplexPolygonNode__GetRightestConnection(pPVar13,pPVar14);
			pMVar7 = Method_System_Collections_Generic_List<Point2D>_Add__;
			if (pPVar14 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) {
	LAB_18064c0a1:
				pSVar19 = Polygon2DTriangulation_PolygonUtil__SplitComplexPolygonCleanup((System_Collections_Generic_IList_Point2D__o *)verts);
				return pSVar19;
			}
			pPVar12 = pPVar13->mPosition;
			if (__this_02 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
				piVar1 = (int32_t *)((longlong)&__this_02->mBoundingBox + 4);
				*piVar1 = *piVar1 + 1;
				pSVar3 = (System_Object_array *)__this_02->mPoints;
				if (pSVar3 != (System_Object_array *)0x0) {
					uVar2 = *(uint *)&__this_02->mBoundingBox;
					pPVar16 = pPVar13;
					if (uVar2 < *(uint *)&pSVar3->max_length) {
						*(uint *)&__this_02->mBoundingBox = uVar2 + 1;
						if (*(uint *)&pSVar3->max_length <= uVar2) {
	LAB_18064c175:
							FUN_1802b5700();
							pcVar5 = (code *)swi(3);
							pSVar19 = (System_Collections_Generic_List_Point2DList__o *)(*pcVar5)();
							return pSVar19;
						}
						pSVar3->m_Items[(int)uVar2] = (Il2CppObject *)pPVar12;
						thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar2);
					}
					else {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_02,(Il2CppObject *)pPVar12,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					}
					do {
						pPVar17 = pPVar14;
						if (((pPVar17->mPosition != (Polygon2DTriangulation_Point2D_o *)0x0) && (pPVar13->mPosition != (Polygon2DTriangulation_Point2D_o *)0x0)) && (bVar8 = Polygon2DTriangulation_Point2D__Equals(pPVar17->mPosition,pPVar13->mPosition), bVar8)) {
							if (*(int *)&__this_02->mBoundingBox < 1) goto LAB_18064c0a1;
							break;
						}
						if (iVar25 * 4 < *(int *)&__this_02->mBoundingBox) {
							uVar29 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
							pSVar20 = (System_Exception_o *)thunk_FUN_1802f0450(uVar29);
							pSVar21 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_2083/*"nodes should never be visited four times apiece (proof?), so we've probably hit a loop...crap"*/);
							System_Exception___ctor(pSVar20,pSVar21);
							uVar29 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_PolygonUtil_SplitComplexPolygon__);
							FUN_1802b56d0(pSVar20,uVar29);
							pcVar5 = (code *)swi(3);
							pSVar19 = (System_Collections_Generic_List_Point2DList__o *)(*pcVar5)();
							return pSVar19;
						}
						if (pPVar17 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) goto LAB_18064c126;
						FUN_180001f30(__this_02,pPVar17->mPosition);
						pPVar14 = Polygon2DTriangulation_SplitComplexPolygonNode__GetRightestConnection(pPVar17,pPVar16);
						pPVar16 = pPVar17;
					} while (pPVar14 != (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0);
					verts = __this_02;
					goto LAB_18064c0a1;
				}
			}
		}
	LAB_18064c126:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		pSVar19 = (System_Collections_Generic_List_Point2DList__o *)(*pcVar5)();
		return pSVar19;
	}

	// RVA: 0x64ADD0 Offset: 0x64A1D0 VA: 0x18064ADD0
	private static List<Point2DList> SplitComplexPolygonCleanup(IList<Point2D> orig)
	{
		// Ghidra: System_Collections_Generic_List_Point2DList__o * Polygon2DTriangulation_PolygonUtil__SplitComplexPolygonCleanup(System_Collections_Generic_IList_Point2D__o *orig, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Polygon2DTriangulation_Point2DList_array *pPVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		bool bVar6;
		int32_t iVar7;
		System_Collections_Generic_List_Point2DList__o *pSVar8;
		Polygon2DTriangulation_Point2DList_o *this;
		Polygon2DTriangulation_Point2DList_o *pPVar9;
		Polygon2DTriangulation_Point2D_o *pPVar10;
		Polygon2DTriangulation_Point2D_o *p;
		Polygon2DTriangulation_Point2DList_o *__this_00;
		longlong *plVar11;
		int iVar12;
		int index;
		int iVar13;
		int32_t index_00;
		int iStackX_8;
		int iStackX_18;

		if (DAT_183442f37 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2DList>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2DList>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2DList>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2DList>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<Point2DList>_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Point2DList_TypeInfo);
			DAT_183442f37 = '\x01';
		}
		pSVar8 = (System_Collections_Generic_List_Point2DList__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Point2DList>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar8,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Point2DList>__ctor__);
		this = (Polygon2DTriangulation_Point2DList_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2DList_TypeInfo);
		Polygon2DTriangulation_Point2DList___ctor(this,orig);
		pMVar5 = Method_System_Collections_Generic_List<Point2DList>_Add__;
		if (pSVar8 != (System_Collections_Generic_List_Point2DList__o *)0x0) {
			piVar1 = &pSVar8->_version;
			*piVar1 = *piVar1 + 1;
			pPVar3 = pSVar8->_items;
			if (pPVar3 != (Polygon2DTriangulation_Point2DList_array *)0x0) {
				uVar2 = pSVar8->_size;
				if (uVar2 < *(uint *)&pPVar3->max_length) {
					pSVar8->_size = uVar2 + 1;
					if (*(uint *)&pPVar3->max_length <= uVar2) {
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						pSVar8 = (System_Collections_Generic_List_Point2DList__o *)(*pcVar4)();
						return pSVar8;
					}
					pPVar3->m_Items[(int)uVar2] = this;
					thunk_FUN_180331db0(pPVar3->m_Items + (int)uVar2,this);
				}
				else {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)this,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
				}
				iVar12 = pSVar8->_size;
				index_00 = 0;
				iStackX_8 = iVar12;
				if (0 < iVar12) {
					do {
						pPVar9 = (Polygon2DTriangulation_Point2DList_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2DList>_get_Item__);
						if (pPVar9 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_18064b139;
						iVar7 = Polygon2DTriangulation_Point2DList__get_Count(pPVar9);
						iStackX_18 = 0;
						if (0 < iVar7) {
							iVar13 = 1;
							do {
								index = iVar13;
								if (iVar13 < iVar7) {
									do {
										pPVar9 = (Polygon2DTriangulation_Point2DList_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2DList>_get_Item__);
										if (pPVar9 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_18064b139;
										pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(pPVar9,iStackX_18);
										pPVar9 = (Polygon2DTriangulation_Point2DList_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2DList>_get_Item__);
										if (((pPVar9 == (Polygon2DTriangulation_Point2DList_o *)0x0) || (p = Polygon2DTriangulation_Point2DList__get_Item(pPVar9,index),this == (Polygon2DTriangulation_Point2DList_o *)0x0)) || (pPVar10 == (Polygon2DTriangulation_Point2D_o *)0x0)) goto LAB_18064b139;
										bVar6 = Polygon2DTriangulation_Point2D__Equals(pPVar10,p,this->mEpsilon);
										if (bVar6) {
											pPVar9 = (Polygon2DTriangulation_Point2DList_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2DList_TypeInfo);
											Polygon2DTriangulation_Point2DList___ctor(pPVar9);
											for (iVar12 = iVar13; iVar12 <= index; iVar12 = iVar12 + 1) {
												__this_00 = (Polygon2DTriangulation_Point2DList_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,index_00,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<Point2DList>_get_Item__);
												if ((__this_00 == (Polygon2DTriangulation_Point2DList_o *)0x0) || (pPVar10 = Polygon2DTriangulation_Point2DList__get_Item(__this_00,iVar12),pPVar9 == (Polygon2DTriangulation_Point2DList_o *)0x0)) goto LAB_18064b139;
												pPVar9->Add(pPVar10) /*virtual slot 19*/;
											}
											plVar11 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2DList>_get_Item__);
											if (plVar11 == (longlong *)0x0) goto LAB_18064b139;
											(**(code **)(*plVar11 + 0x2d8))(plVar11,iVar13,index - iStackX_18);
											FUN_180001f30(pSVar8,pPVar9,Method_System_Collections_Generic_List<Point2DList>_Add__);
											iStackX_8 = iStackX_8 + 1;
											iVar7 = iVar7 - (index - iStackX_18);
											index = iVar13;
										}
										index = index + 1;
										iVar12 = iStackX_8;
									} while (index < iVar7);
								}
								iStackX_18 = iStackX_18 + 1;
								iVar13 = iVar13 + 1;
							} while (iStackX_18 < iVar7);
						}
						pPVar9 = (Polygon2DTriangulation_Point2DList_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,index_00,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Point2DList>_get_Item__);
						if (pPVar9 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_18064b139;
						Polygon2DTriangulation_Point2DList__Simplify(pPVar9);
						index_00 = index_00 + 1;
					} while (index_00 < iVar12);
				}
				return pSVar8;
			}
		}
	LAB_18064b139:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pSVar8 = (System_Collections_Generic_List_Point2DList__o *)(*pcVar4)();
		return pSVar8;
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

// Namespace: 
public enum PolygonUtil.PolyUnionError // TypeDefIndex: 1531
{
	// Fields
	public int value__; // 0x0
	public const PolygonUtil.PolyUnionError None = 0;
	public const PolygonUtil.PolyUnionError NoIntersections = 1;
	public const PolygonUtil.PolyUnionError Poly1InsidePoly2 = 2;
	public const PolygonUtil.PolyUnionError InfiniteLoop = 3;
}

// Namespace: 
[Flags]
public enum PolygonUtil.PolyOperation // TypeDefIndex: 1532
{
	// Fields
	public uint value__; // 0x0
	public const PolygonUtil.PolyOperation None = 0;
	public const PolygonUtil.PolyOperation Union = 1;
	public const PolygonUtil.PolyOperation Intersect = 2;
	public const PolygonUtil.PolyOperation Subtract = 4;
}
