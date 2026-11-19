// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.TriangulationUtil
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class TriangulationUtil // TypeDefIndex: 1552
{
	// Methods

	// RVA: 0x650D10 Offset: 0x650110 VA: 0x180650D10
	public static bool SmartIncircle(Point2D pa, Point2D pb, Point2D pc, Point2D pd)
	{
		// Ghidra: bool Polygon2DTriangulation_TriangulationUtil__SmartIncircle(Polygon2DTriangulation_Point2D_o *pa, Polygon2DTriangulation_Point2D_o *pb, Polygon2DTriangulation_Point2D_o *pc, Polygon2DTriangulation_Point2D_o *pd, MethodInfo *method)
		code *pcVar1;
		double dVar2;
		undefined uVar3;
		double dVar4;
		double dVar5;
		double dVar6;
		double dVar7;
		double dVar8;
		double dVar9;
		double dVar10;

		if (pd != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar4 = (double)pd->get_X() /*virtual slot 5*/;
			dVar5 = (double)pd->get_Y() /*virtual slot 7*/;
			if (pa != (Polygon2DTriangulation_Point2D_o *)0x0) {
				dVar6 = (double)pa->get_X() /*virtual slot 5*/;
				dVar6 = dVar6 - dVar4;
				dVar7 = (double)pa->get_Y() /*virtual slot 7*/;
				dVar7 = dVar7 - dVar5;
				if (pb != (Polygon2DTriangulation_Point2D_o *)0x0) {
					dVar8 = (double)pb->get_X() /*virtual slot 5*/;
					dVar8 = dVar8 - dVar4;
					dVar9 = (double)pb->get_Y() /*virtual slot 7*/;
					dVar9 = dVar9 - dVar5;
					dVar2 = dVar9 * dVar6 - dVar8 * dVar7;
					if (0.0 < dVar2) {
						if (pc == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_180650f5b;
						dVar10 = (double)pc->get_X() /*virtual slot 5*/;
						dVar10 = dVar10 - dVar4;
						dVar4 = (double)pc->get_Y() /*virtual slot 7*/;
						dVar4 = dVar4 - dVar5;
						dVar5 = dVar10 * dVar7 - dVar4 * dVar6;
						if (0.0 < dVar5) {
							return 0.0 < (dVar7 * dVar7 + dVar6 * dVar6) * (dVar4 * dVar8 - dVar10 * dVar9) + (dVar9 * dVar9 + dVar8 * dVar8) * dVar5 + (dVar4 * dVar4 + dVar10 * dVar10) * dVar2;
						}
					}
					return false;
				}
			}
		}
	LAB_180650f5b:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x64F8D0 Offset: 0x64ECD0 VA: 0x18064F8D0
	public static bool InScanArea(Point2D pa, Point2D pb, Point2D pc, Point2D pd)
	{
		// Ghidra: bool Polygon2DTriangulation_TriangulationUtil__InScanArea(Polygon2DTriangulation_Point2D_o *pa, Polygon2DTriangulation_Point2D_o *pb, Polygon2DTriangulation_Point2D_o *pc, Polygon2DTriangulation_Point2D_o *pd, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		double dVar3;
		double dVar4;
		double dVar5;
		double dVar6;
		double dVar7;
		double dVar8;

		if (pd != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar3 = (double)pd->get_X() /*virtual slot 5*/;
			dVar4 = (double)pd->get_Y() /*virtual slot 7*/;
			if (pa != (Polygon2DTriangulation_Point2D_o *)0x0) {
				dVar5 = (double)pa->get_X() /*virtual slot 5*/;
				dVar6 = (double)pa->get_Y() /*virtual slot 7*/;
				if (pb != (Polygon2DTriangulation_Point2D_o *)0x0) {
					dVar7 = (double)pb->get_X() /*virtual slot 5*/;
					dVar8 = (double)pb->get_Y() /*virtual slot 7*/;
					if (0.0 < (dVar8 - dVar4) * (dVar5 - dVar3) - (dVar7 - dVar3) * (dVar6 - dVar4)) {
						if (pc == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_18064fa85;
						dVar7 = (double)pc->get_X() /*virtual slot 5*/;
						dVar8 = (double)pc->get_Y() /*virtual slot 7*/;
						if (0.0 < (dVar7 - dVar3) * (dVar6 - dVar4) - (dVar8 - dVar4) * (dVar5 - dVar3)) {
							return true;
						}
					}
					return false;
				}
			}
		}
	LAB_18064fa85:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}

	// RVA: 0x650190 Offset: 0x64F590 VA: 0x180650190
	public static Orientation Orient2d(Point2D pa, Point2D pb, Point2D pc)
	{
		// Ghidra: int32_t Polygon2DTriangulation_TriangulationUtil__Orient2d(Polygon2DTriangulation_Point2D_o *pa, Polygon2DTriangulation_Point2D_o *pb, Polygon2DTriangulation_Point2D_o *pc, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		double dVar3;
		double dVar4;
		double dVar5;
		double dVar6;
		double dVar7;
		double dVar8;
		double dVar9;
		double dVar10;

		if (DAT_183442f98 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			DAT_183442f98 = '\x01';
		}
		if (((pa == (Polygon2DTriangulation_Point2D_o *)0x0) || (dVar3 = (double)pa->get_X() /*virtual slot 5*/,pc == (Polygon2DTriangulation_Point2D_o *)0x0)) || (dVar4 = (double)pc->get_X() /*virtual slot 5*/,pb == (Polygon2DTriangulation_Point2D_o *)0x0)) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			iVar2 = (*pcVar1)();
			return iVar2;
		}
		dVar5 = (double)pb->get_Y() /*virtual slot 7*/;
		dVar6 = (double)pc->get_Y() /*virtual slot 7*/;
		dVar7 = (double)pa->get_Y() /*virtual slot 7*/;
		dVar8 = (double)pc->get_Y() /*virtual slot 7*/;
		dVar9 = (double)pb->get_X() /*virtual slot 5*/;
		dVar10 = (double)pc->get_X() /*virtual slot 5*/;
		dVar3 = (dVar5 - dVar6) * (dVar3 - dVar4) - (dVar9 - dVar10) * (dVar7 - dVar8);
		if ((double)((ulonglong)Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON ^ 0x8000000000000000) < dVar3) {
			if (dVar3 < Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON) {
				return 2;
			}
		}
		return (uint)(0.0 < dVar3);
	}

	// RVA: 0x6503B0 Offset: 0x64F7B0 VA: 0x1806503B0
	public static bool PointInBoundingBox(double xmin, double xmax, double ymin, double ymax, Point2D p)
	{
		// Ghidra: bool Polygon2DTriangulation_TriangulationUtil__PointInBoundingBox(double xmin, double xmax, double ymin, double ymax, Polygon2DTriangulation_Point2D_o *p, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		double dVar3;

		if (p == (Polygon2DTriangulation_Point2D_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			uVar2 = (*pcVar1)();
			return (bool)uVar2;
		}
		dVar3 = (double)p->get_X() /*virtual slot 5*/;
		if (((xmin < dVar3) && (dVar3 = (double)p->get_X() /*virtual slot 5*/, dVar3 < xmax)) && (dVar3 = (double)p->get_Y() /*virtual slot 7*/, ymin < dVar3)) {
			dVar3 = (double)p->get_Y() /*virtual slot 7*/;
			return dVar3 < ymax;
		}
		return false;
	}

	// RVA: 0x650640 Offset: 0x64FA40 VA: 0x180650640
	public static bool PointOnLineSegment2D(Point2D lineStart, Point2D lineEnd, Point2D p, double epsilon)
	{
		// Ghidra: bool Polygon2DTriangulation_TriangulationUtil__PointOnLineSegment2D(Polygon2DTriangulation_Point2D_o *lineStart, Polygon2DTriangulation_Point2D_o *lineEnd, Polygon2DTriangulation_Point2D_o *p, double epsilon, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		double min;
		double min_00;
		double dVar4;
		double max;
		double val;
		double val_00;

		if (lineStart != (Polygon2DTriangulation_Point2D_o *)0x0) {
			min = (double)lineStart->get_X() /*virtual slot 5*/;
			min_00 = (double)lineStart->get_Y() /*virtual slot 7*/;
			if (lineEnd != (Polygon2DTriangulation_Point2D_o *)0x0) {
				dVar4 = (double)lineEnd->get_X() /*virtual slot 5*/;
				max = (double)lineEnd->get_Y() /*virtual slot 7*/;
				if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
					val = (double)p->get_X() /*virtual slot 5*/;
					val_00 = (double)p->get_Y() /*virtual slot 7*/;
					if (DAT_183442f99 == '\0') {
						FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
						DAT_183442f99 = '\x01';
					}
					bVar2 = Polygon2DTriangulation_MathUtil__IsValueBetween(val,min,dVar4,epsilon);
					if (bVar2) {
						bVar2 = Polygon2DTriangulation_MathUtil__IsValueBetween(val_00,min_00,max,epsilon);
						if (bVar2) {
							bVar2 = Polygon2DTriangulation_MathUtil__AreValuesEqual(dVar4 - min,0.0,epsilon);
							if (!bVar2) {
								dVar4 = (max - min_00) / (dVar4 - min);
								bVar2 = Polygon2DTriangulation_MathUtil__AreValuesEqual(val_00 - (dVar4 * val + (double)((ulonglong)(dVar4 * min) ^ 0x8000000000000000) + min_00),0.0,epsilon);
								return bVar2;
							}
							return true;
						}
					}
					return false;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x650490 Offset: 0x64F890 VA: 0x180650490
	public static bool PointOnLineSegment2D(double x1, double y1, double x2, double y2, double x, double y, double epsilon)
	{
		// Ghidra: bool Polygon2DTriangulation_TriangulationUtil__PointOnLineSegment2D(double x1, double y1, double x2, double y2, double x, double y, double epsilon, MethodInfo *method)
		double dVar1;
		bool bVar2;

		if (DAT_183442f99 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			DAT_183442f99 = '\x01';
		}
		bVar2 = Polygon2DTriangulation_MathUtil__IsValueBetween(x,x1,x2,epsilon);
		if (bVar2) {
			bVar2 = Polygon2DTriangulation_MathUtil__IsValueBetween(y,y1,y2,epsilon);
			if (bVar2) {
				bVar2 = Polygon2DTriangulation_MathUtil__AreValuesEqual(x2 - x1,0.0,epsilon);
				if (!bVar2) {
					dVar1 = (y2 - y1) / (x2 - x1);
					bVar2 = Polygon2DTriangulation_MathUtil__AreValuesEqual(y - (dVar1 * x + (double)((ulonglong)(dVar1 * x1) ^ 0x8000000000000000) + y1),0.0,epsilon);
					return bVar2;
				}
				return true;
			}
		}
		return false;
	}

	// RVA: 0x650CB0 Offset: 0x6500B0 VA: 0x180650CB0
	public static bool RectsIntersect(Rect2D r1, Rect2D r2)
	{
		// Ghidra: bool Polygon2DTriangulation_TriangulationUtil__RectsIntersect(Polygon2DTriangulation_Rect2D_o *r1, Polygon2DTriangulation_Rect2D_o *r2, MethodInfo *method)
		double *pdVar1;
		double dVar2;
		code *pcVar3;
		bool bVar4;

		if ((r1 == (Polygon2DTriangulation_Rect2D_o *)0x0) || (r2 == (Polygon2DTriangulation_Rect2D_o *)0x0)) {
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			bVar4 = (bool)(*pcVar3)();
			return bVar4;
		}
		dVar2 = r1->mMaxX;
		if (((r2->mMinX <= dVar2 && dVar2 != r2->mMinX) && (dVar2 = r2->mMaxX, r1->mMinX <= dVar2 && dVar2 != r1->mMinX)) && (dVar2 = r1->mMinY, pdVar1 = &r2->mMaxY, *pdVar1 <= dVar2 && dVar2 != *pdVar1)) {
			dVar2 = r2->mMinY;
			pdVar1 = &r1->mMaxY;
			return *pdVar1 <= dVar2 && dVar2 != *pdVar1;
		}
		return false;
	}

	// RVA: 0x64FB50 Offset: 0x64EF50 VA: 0x18064FB50
	public static bool LinesIntersect2D(Point2D ptStart0, Point2D ptEnd0, Point2D ptStart1, Point2D ptEnd1, bool firstIsSegment, bool secondIsSegment, bool coincidentEndPointCollisions, ref Point2D pIntersectionPt, double epsilon)
	{
		// Ghidra: bool Polygon2DTriangulation_TriangulationUtil__LinesIntersect2D(Polygon2DTriangulation_Point2D_o *ptStart0, Polygon2DTriangulation_Point2D_o *ptEnd0, Polygon2DTriangulation_Point2D_o *ptStart1, Polygon2DTriangulation_Point2D_o *ptEnd1, bool firstIsSegment, bool secondIsSegment, bool coincidentEndPointCollisions, Polygon2DTriangulation_Point2D_o **pIntersectionPt, double epsilon, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		Polygon2DTriangulation_Point2D_o *pPVar1;
		Polygon2DTriangulation_Point2D_c *pPVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		double dVar6;
		double dVar7;
		double dVar8;
		double dVar9;
		double dVar10;
		double dVar11;
		double dVar12;
		double dVar13;
		double dVar14;
		double dVar15;
		double dVar16;
		double dVar17;
		double dVar18;
		double dVar19;
		double dVar20;
		double dVar21;

		if (DAT_183442f9a == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183442f9a = '\x01';
		}
		if ((((ptEnd0 != (Polygon2DTriangulation_Point2D_o *)0x0) && (dVar6 = (double)ptEnd0->get_X() /*virtual slot 5*/,ptStart0 != (Polygon2DTriangulation_Point2D_o *)0x0)) && (dVar7 = (double)ptStart0->get_X() /*virtual slot 5*/,ptStart1 != (Polygon2DTriangulation_Point2D_o *)0x0)) && (dVar8 = (double)ptStart1->get_Y() /*virtual slot 7*/,ptEnd1 != (Polygon2DTriangulation_Point2D_o *)0x0)) {
			dVar9 = (double)ptEnd1->get_Y() /*virtual slot 7*/;
			dVar10 = (double)ptStart1->get_X() /*virtual slot 5*/;
			dVar11 = (double)ptEnd1->get_X() /*virtual slot 5*/;
			dVar12 = (double)ptEnd0->get_Y() /*virtual slot 7*/;
			dVar13 = (double)ptStart0->get_Y() /*virtual slot 7*/;
			dVar6 = (dVar8 - dVar9) * (dVar6 - dVar7) - (dVar12 - dVar13) * (dVar10 - dVar11);
			if (epsilon <= (double)((ulonglong)dVar6 & 0x7fffffffffffffff)) {
				dVar7 = (double)ptStart1->get_X() /*virtual slot 5*/;
				dVar8 = (double)ptStart0->get_X() /*virtual slot 5*/;
				dVar9 = (double)ptStart1->get_Y() /*virtual slot 7*/;
				dVar10 = (double)ptEnd1->get_Y() /*virtual slot 7*/;
				dVar11 = (double)ptStart1->get_X() /*virtual slot 5*/;
				dVar12 = (double)ptEnd1->get_X() /*virtual slot 5*/;
				dVar13 = (double)ptStart1->get_Y() /*virtual slot 7*/;
				dVar14 = (double)ptStart0->get_Y() /*virtual slot 7*/;
				dVar15 = (double)ptEnd0->get_X() /*virtual slot 5*/;
				dVar16 = (double)ptStart0->get_X() /*virtual slot 5*/;
				dVar17 = (double)ptStart1->get_Y() /*virtual slot 7*/;
				dVar18 = (double)ptStart0->get_Y() /*virtual slot 7*/;
				dVar19 = (double)ptStart1->get_X() /*virtual slot 5*/;
				dVar20 = (double)ptStart0->get_X() /*virtual slot 5*/;
				dVar21 = (double)ptEnd0->get_Y() /*virtual slot 7*/;
				dVar6 = 1.0 / dVar6;
				dVar7 = dVar6 * ((dVar9 - dVar10) * (dVar7 - dVar8) - (dVar13 - dVar14) * (dVar11 - dVar12));
				dVar8 = (double)ptStart0->get_Y() /*virtual slot 7*/;
				dVar6 = ((dVar17 - dVar18) * (dVar15 - dVar16) - (dVar21 - dVar8) * (dVar19 - dVar20)) * dVar6;
				if (((!firstIsSegment) || ((0.0 <= dVar7 && (dVar7 <= 1.0)))) && ((!secondIsSegment || ((0.0 <= dVar6 && (dVar6 <= 1.0)))))) {
					if (!coincidentEndPointCollisions) {
						bVar4 = Polygon2DTriangulation_MathUtil__AreValuesEqual(0.0,dVar7,epsilon);
						if (bVar4) {
							return (bool)0;
						}
						bVar4 = Polygon2DTriangulation_MathUtil__AreValuesEqual(0.0,dVar6,epsilon);
						if (bVar4) {
							return (bool)0;
						}
					}
					if (*pIntersectionPt != (Polygon2DTriangulation_Point2D_o *)0x0) {
						pPVar1 = *pIntersectionPt;
						dVar6 = (double)ptStart0->get_X() /*virtual slot 5*/;
						dVar8 = (double)ptEnd0->get_X() /*virtual slot 5*/;
						dVar9 = (double)ptStart0->get_X() /*virtual slot 5*/;
						pPVar2 = pPVar1->klass;
						(*(pPVar2->vtable)._6_set_X.methodPtr)(pPVar1,SUB84((dVar8 - dVar9) * dVar7 + dVar6,0),(pPVar2->vtable)._6_set_X.method);
						pPVar1 = *pIntersectionPt;
						dVar6 = (double)ptStart0->get_Y() /*virtual slot 7*/;
						dVar8 = (double)ptEnd0->get_Y() /*virtual slot 7*/;
						dVar9 = (double)ptStart0->get_Y() /*virtual slot 7*/;
						if (pPVar1 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_180650139;
						pPVar1->set_Y(SUB84((dVar8 - dVar9) * dVar7 + dVar6,0)) /*virtual slot 8*/;
					}
					return true;
				}
			}
			return false;
		}
	LAB_180650139:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x650140 Offset: 0x64F540 VA: 0x180650140
	public static bool LinesIntersect2D(Point2D ptStart0, Point2D ptEnd0, Point2D ptStart1, Point2D ptEnd1, ref Point2D pIntersectionPt, double epsilon)
	{
		// Ghidra: bool Polygon2DTriangulation_TriangulationUtil__LinesIntersect2D(Polygon2DTriangulation_Point2D_o *ptStart0, Polygon2DTriangulation_Point2D_o *ptEnd0, Polygon2DTriangulation_Point2D_o *ptStart1, Polygon2DTriangulation_Point2D_o *ptEnd1, Polygon2DTriangulation_Point2D_o **pIntersectionPt, double epsilon, MethodInfo *method)
		bool bVar1;

		bVar1 = Polygon2DTriangulation_TriangulationUtil__LinesIntersect2D(ptStart0,ptEnd0,ptStart1,ptEnd1,true,true,false,pIntersectionPt,epsilon);
		return bVar1;
	}

	// RVA: 0x64FA90 Offset: 0x64EE90 VA: 0x18064FA90
	public static double LI2DDotProduct(Point2D v0, Point2D v1)
	{
		// Ghidra: double Polygon2DTriangulation_Point2D__Dot__ICF2(Polygon2DTriangulation_Point2D_o *lhs, Polygon2DTriangulation_Point2D_o *rhs, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		double dVar2;
		double dVar3;
		double dVar4;
		double dVar5;

		if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
			dVar2 = (double)lhs->get_X() /*virtual slot 5*/;
			if (rhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
				dVar3 = (double)rhs->get_X() /*virtual slot 5*/;
				dVar4 = (double)lhs->get_Y() /*virtual slot 7*/;
				dVar5 = (double)rhs->get_Y() /*virtual slot 7*/;
				return dVar5 * dVar4 + dVar3 * dVar2;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		dVar2 = (double)(*pcVar1)();
		return dVar2;
	}

	// RVA: 0x650890 Offset: 0x64FC90 VA: 0x180650890
	public static bool RaysIntersect2D(Point2D ptRayOrigin0, Point2D ptRayVector0, Point2D ptRayOrigin1, Point2D ptRayVector1, ref Point2D ptIntersection)
	{
		// Ghidra: bool Polygon2DTriangulation_TriangulationUtil__RaysIntersect2D(Polygon2DTriangulation_Point2D_o *ptRayOrigin0, Polygon2DTriangulation_Point2D_o *ptRayVector0, Polygon2DTriangulation_Point2D_o *ptRayOrigin1, Polygon2DTriangulation_Point2D_o *ptRayVector1, Polygon2DTriangulation_Point2D_o **ptIntersection, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		code *pcVar1;
		undefined uVar2;
		Polygon2DTriangulation_Point2D_o *pPVar3;
		Polygon2DTriangulation_Point2D_o *rhs;
		double dVar4;
		double dVar5;
		double dVar6;
		double dVar7;
		ulonglong uVar8;

		if (DAT_183442f9b == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
			DAT_183442f9b = '\x01';
		}
		if (*ptIntersection == (Polygon2DTriangulation_Point2D_o *)0x0) {
			if ((ptRayVector1 != (Polygon2DTriangulation_Point2D_o *)0x0) && (dVar4 = (double)ptRayVector1->get_X() /*virtual slot 5*/,ptRayVector0 != (Polygon2DTriangulation_Point2D_o *)0x0)) {
				dVar5 = (double)ptRayVector0->get_X() /*virtual slot 5*/;
				if ((double)((ulonglong)(dVar4 - dVar5) & 0x7fffffffffffffff) < 0.01 || (double)((ulonglong)(dVar4 - dVar5) & 0x7fffffffffffffff) == 0.01) {
					return false;
				}
				dVar4 = (double)ptRayVector1->get_Y() /*virtual slot 7*/;
				dVar5 = (double)ptRayVector0->get_Y() /*virtual slot 7*/;
				return 0.01 <= (double)((ulonglong)(dVar4 - dVar5) & 0x7fffffffffffffff) && (double)((ulonglong)(dVar4 - dVar5) & 0x7fffffffffffffff) != 0.01;
			}
		}
		else if ((ptRayOrigin1 != (Polygon2DTriangulation_Point2D_o *)0x0) && (dVar4 = (double)ptRayOrigin1->get_X() /*virtual slot 5*/,ptRayOrigin0 != (Polygon2DTriangulation_Point2D_o *)0x0)) {
			dVar5 = (double)ptRayOrigin0->get_X() /*virtual slot 5*/;
			dVar6 = (double)ptRayOrigin1->get_Y() /*virtual slot 7*/;
			dVar7 = (double)ptRayOrigin0->get_Y() /*virtual slot 7*/;
			pPVar3 = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
			Vector2D___ctor__ICF2((Vector2D_o *)pPVar3,dVar4 - dVar5,dVar6 - dVar7);
			if (ptRayVector1 != (Polygon2DTriangulation_Point2D_o *)0x0) {
				uVar8 = ptRayVector1->get_Y() /*virtual slot 7*/;
				dVar4 = (double)ptRayVector1->get_X() /*virtual slot 5*/;
				rhs = (Polygon2DTriangulation_Point2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
				Vector2D___ctor__ICF2((Vector2D_o *)rhs,(double)(uVar8 ^ 0x8000000000000000),dVar4);
				if ((ptRayVector0 != (Polygon2DTriangulation_Point2D_o *)0x0) && (dVar4 = (double)ptRayVector0->get_X() /*virtual slot 5*/,rhs != (Polygon2DTriangulation_Point2D_o *)0x0)) {
					dVar5 = (double)rhs->get_X() /*virtual slot 5*/;
					dVar6 = (double)ptRayVector0->get_Y() /*virtual slot 7*/;
					dVar7 = (double)rhs->get_Y() /*virtual slot 7*/;
					dVar4 = dVar7 * dVar6 + dVar5 * dVar4;
					if ((double)((ulonglong)dVar4 & 0x7fffffffffffffff) <= 0.01 && (double)((ulonglong)dVar4 & 0x7fffffffffffffff) != 0.01) {
						return false;
					}
					dVar5 = Polygon2DTriangulation_Point2D__Dot__ICF2(pPVar3,rhs);
					pPVar3 = *ptIntersection;
					dVar6 = (double)ptRayOrigin0->get_X() /*virtual slot 5*/;
					dVar7 = (double)ptRayVector0->get_X() /*virtual slot 5*/;
					if (pPVar3 != (Polygon2DTriangulation_Point2D_o *)0x0) {
						pPVar3->set_X(SUB84(dVar7 * (dVar5 / dVar4) + dVar6,0)) /*virtual slot 6*/;
						pPVar3 = *ptIntersection;
						dVar6 = (double)ptRayOrigin0->get_Y() /*virtual slot 7*/;
						dVar7 = (double)ptRayVector0->get_Y() /*virtual slot 7*/;
						if (pPVar3 != (Polygon2DTriangulation_Point2D_o *)0x0) {
							pPVar3->set_Y(SUB84(dVar7 * (dVar5 / dVar4) + dVar6,0)) /*virtual slot 8*/;
							return true;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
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
