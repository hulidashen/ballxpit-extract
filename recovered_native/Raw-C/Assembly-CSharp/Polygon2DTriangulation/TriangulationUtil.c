/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.TriangulationUtil :: public static bool SmartIncircle(Point2D pa, Point2D pb, Point2D pc, Point2D pd) { } | RVA 0x650D10 | VA 0x180650D10 | Ghidra 函数: Polygon2DTriangulation.TriangulationUtil$$SmartIncircle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_TriangulationUtil__SmartIncircle
               (Polygon2DTriangulation_Point2D_o *pa,Polygon2DTriangulation_Point2D_o *pb,
               Polygon2DTriangulation_Point2D_o *pc,Polygon2DTriangulation_Point2D_o *pd,
               MethodInfo *method)

{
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
    dVar4 = (double)(*(pd->klass->vtable)._5_get_X.methodPtr)
                              (pd,(pd->klass->vtable)._5_get_X.method);
    dVar5 = (double)(*(pd->klass->vtable)._7_get_Y.methodPtr)
                              (pd,(pd->klass->vtable)._7_get_Y.method);
    if (pa != (Polygon2DTriangulation_Point2D_o *)0x0) {
      dVar6 = (double)(*(pa->klass->vtable)._5_get_X.methodPtr)
                                (pa,(pa->klass->vtable)._5_get_X.method);
      dVar6 = dVar6 - dVar4;
      dVar7 = (double)(*(pa->klass->vtable)._7_get_Y.methodPtr)
                                (pa,(pa->klass->vtable)._7_get_Y.method);
      dVar7 = dVar7 - dVar5;
      if (pb != (Polygon2DTriangulation_Point2D_o *)0x0) {
        dVar8 = (double)(*(pb->klass->vtable)._5_get_X.methodPtr)
                                  (pb,(pb->klass->vtable)._5_get_X.method);
        dVar8 = dVar8 - dVar4;
        dVar9 = (double)(*(pb->klass->vtable)._7_get_Y.methodPtr)
                                  (pb,(pb->klass->vtable)._7_get_Y.method);
        dVar9 = dVar9 - dVar5;
        dVar2 = dVar9 * dVar6 - dVar8 * dVar7;
        if (0.0 < dVar2) {
          if (pc == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_180650f5b;
          dVar10 = (double)(*(pc->klass->vtable)._5_get_X.methodPtr)
                                     (pc,(pc->klass->vtable)._5_get_X.method);
          dVar10 = dVar10 - dVar4;
          dVar4 = (double)(*(pc->klass->vtable)._7_get_Y.methodPtr)
                                    (pc,(pc->klass->vtable)._7_get_Y.method);
          dVar4 = dVar4 - dVar5;
          dVar5 = dVar10 * dVar7 - dVar4 * dVar6;
          if (0.0 < dVar5) {
            return 0.0 < (dVar7 * dVar7 + dVar6 * dVar6) * (dVar4 * dVar8 - dVar10 * dVar9) +
                         (dVar9 * dVar9 + dVar8 * dVar8) * dVar5 +
                         (dVar4 * dVar4 + dVar10 * dVar10) * dVar2;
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

/* ==================== Polygon2DTriangulation.TriangulationUtil :: public static bool InScanArea(Point2D pa, Point2D pb, Point2D pc, Point2D pd) { } | RVA 0x64F8D0 | VA 0x18064F8D0 | Ghidra 函数: Polygon2DTriangulation.TriangulationUtil$$InScanArea ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_TriangulationUtil__InScanArea
               (Polygon2DTriangulation_Point2D_o *pa,Polygon2DTriangulation_Point2D_o *pb,
               Polygon2DTriangulation_Point2D_o *pc,Polygon2DTriangulation_Point2D_o *pd,
               MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  if (pd != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar3 = (double)(*(pd->klass->vtable)._5_get_X.methodPtr)
                              (pd,(pd->klass->vtable)._5_get_X.method);
    dVar4 = (double)(*(pd->klass->vtable)._7_get_Y.methodPtr)
                              (pd,(pd->klass->vtable)._7_get_Y.method);
    if (pa != (Polygon2DTriangulation_Point2D_o *)0x0) {
      dVar5 = (double)(*(pa->klass->vtable)._5_get_X.methodPtr)
                                (pa,(pa->klass->vtable)._5_get_X.method);
      dVar6 = (double)(*(pa->klass->vtable)._7_get_Y.methodPtr)
                                (pa,(pa->klass->vtable)._7_get_Y.method);
      if (pb != (Polygon2DTriangulation_Point2D_o *)0x0) {
        dVar7 = (double)(*(pb->klass->vtable)._5_get_X.methodPtr)
                                  (pb,(pb->klass->vtable)._5_get_X.method);
        dVar8 = (double)(*(pb->klass->vtable)._7_get_Y.methodPtr)
                                  (pb,(pb->klass->vtable)._7_get_Y.method);
        if (0.0 < (dVar8 - dVar4) * (dVar5 - dVar3) - (dVar7 - dVar3) * (dVar6 - dVar4)) {
          if (pc == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_18064fa85;
          dVar7 = (double)(*(pc->klass->vtable)._5_get_X.methodPtr)
                                    (pc,(pc->klass->vtable)._5_get_X.method);
          dVar8 = (double)(*(pc->klass->vtable)._7_get_Y.methodPtr)
                                    (pc,(pc->klass->vtable)._7_get_Y.method);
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

/* ==================== Polygon2DTriangulation.TriangulationUtil :: public static Orientation Orient2d(Point2D pa, Point2D pb, Point2D pc) { } | RVA 0x650190 | VA 0x180650190 | Ghidra 函数: Polygon2DTriangulation.TriangulationUtil$$Orient2d ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Polygon2DTriangulation_TriangulationUtil__Orient2d
                  (Polygon2DTriangulation_Point2D_o *pa,Polygon2DTriangulation_Point2D_o *pb,
                  Polygon2DTriangulation_Point2D_o *pc,MethodInfo *method)

{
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
  if (((pa == (Polygon2DTriangulation_Point2D_o *)0x0) ||
      (dVar3 = (double)(*(pa->klass->vtable)._5_get_X.methodPtr)
                                 (pa,(pa->klass->vtable)._5_get_X.method),
      pc == (Polygon2DTriangulation_Point2D_o *)0x0)) ||
     (dVar4 = (double)(*(pc->klass->vtable)._5_get_X.methodPtr)
                                (pc,(pc->klass->vtable)._5_get_X.method),
     pb == (Polygon2DTriangulation_Point2D_o *)0x0)) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  dVar5 = (double)(*(pb->klass->vtable)._7_get_Y.methodPtr)(pb,(pb->klass->vtable)._7_get_Y.method);
  dVar6 = (double)(*(pc->klass->vtable)._7_get_Y.methodPtr)(pc,(pc->klass->vtable)._7_get_Y.method);
  dVar7 = (double)(*(pa->klass->vtable)._7_get_Y.methodPtr)(pa,(pa->klass->vtable)._7_get_Y.method);
  dVar8 = (double)(*(pc->klass->vtable)._7_get_Y.methodPtr)(pc,(pc->klass->vtable)._7_get_Y.method);
  dVar9 = (double)(*(pb->klass->vtable)._5_get_X.methodPtr)(pb,(pb->klass->vtable)._5_get_X.method);
  dVar10 = (double)(*(pc->klass->vtable)._5_get_X.methodPtr)(pc,(pc->klass->vtable)._5_get_X.method)
  ;
  dVar3 = (dVar5 - dVar6) * (dVar3 - dVar4) - (dVar9 - dVar10) * (dVar7 - dVar8);
  if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if ((double)((ulonglong)Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON ^
              0x8000000000000000) < dVar3) {
    if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (dVar3 < Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON) {
      return 2;
    }
  }
  return (uint)(0.0 < dVar3);
}

/* ==================== Polygon2DTriangulation.TriangulationUtil :: public static bool PointInBoundingBox(double xmin, double xmax, double ymin, double ymax, Point2D p) { } | RVA 0x6503B0 | VA 0x1806503B0 | Ghidra 函数: Polygon2DTriangulation.TriangulationUtil$$PointInBoundingBox ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_TriangulationUtil__PointInBoundingBox
               (double xmin,double xmax,double ymin,double ymax,Polygon2DTriangulation_Point2D_o *p,
               MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  double dVar3;
  
  if (p == (Polygon2DTriangulation_Point2D_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return (bool)uVar2;
  }
  dVar3 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method);
  if (((xmin < dVar3) &&
      (dVar3 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)
                                 (p,(p->klass->vtable)._5_get_X.method), dVar3 < xmax)) &&
     (dVar3 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method)
     , ymin < dVar3)) {
    dVar3 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method);
    return dVar3 < ymax;
  }
  return false;
}

/* ==================== Polygon2DTriangulation.TriangulationUtil :: public static bool PointOnLineSegment2D(Point2D lineStart, Point2D lineEnd, Point2D p, double epsilon) { } | RVA 0x650640 | VA 0x180650640 | Ghidra 函数: Polygon2DTriangulation.TriangulationUtil$$PointOnLineSegment2D ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_TriangulationUtil__PointOnLineSegment2D
               (Polygon2DTriangulation_Point2D_o *lineStart,
               Polygon2DTriangulation_Point2D_o *lineEnd,Polygon2DTriangulation_Point2D_o *p,
               double epsilon,MethodInfo *method)

{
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
    min = (double)(*(lineStart->klass->vtable)._5_get_X.methodPtr)
                            (lineStart,(lineStart->klass->vtable)._5_get_X.method);
    min_00 = (double)(*(lineStart->klass->vtable)._7_get_Y.methodPtr)
                               (lineStart,(lineStart->klass->vtable)._7_get_Y.method);
    if (lineEnd != (Polygon2DTriangulation_Point2D_o *)0x0) {
      dVar4 = (double)(*(lineEnd->klass->vtable)._5_get_X.methodPtr)
                                (lineEnd,(lineEnd->klass->vtable)._5_get_X.method);
      max = (double)(*(lineEnd->klass->vtable)._7_get_Y.methodPtr)
                              (lineEnd,(lineEnd->klass->vtable)._7_get_Y.method);
      if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
        val = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method)
        ;
        val_00 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)
                                   (p,(p->klass->vtable)._7_get_Y.method);
        if (DAT_183442f99 == '\0') {
          FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
          DAT_183442f99 = '\x01';
        }
        if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = Polygon2DTriangulation_MathUtil__IsValueBetween
                          (val,min,dVar4,epsilon,(MethodInfo *)0x0);
        if (bVar2) {
          if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar2 = Polygon2DTriangulation_MathUtil__IsValueBetween
                            (val_00,min_00,max,epsilon,(MethodInfo *)0x0);
          if (bVar2) {
            if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar2 = Polygon2DTriangulation_MathUtil__AreValuesEqual
                              (dVar4 - min,0.0,epsilon,(MethodInfo *)0x0);
            if (!bVar2) {
              dVar4 = (max - min_00) / (dVar4 - min);
              if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar2 = Polygon2DTriangulation_MathUtil__AreValuesEqual
                                (val_00 - (dVar4 * val +
                                          (double)((ulonglong)(dVar4 * min) ^ 0x8000000000000000) +
                                          min_00),0.0,epsilon,(MethodInfo *)0x0);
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

/* ==================== Polygon2DTriangulation.TriangulationUtil :: public static bool PointOnLineSegment2D(double x1, double y1, double x2, double y2, double x, double y, double epsilon) { } | RVA 0x650490 | VA 0x180650490 | Ghidra 函数: Polygon2DTriangulation.TriangulationUtil$$PointOnLineSegment2D ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_TriangulationUtil__PointOnLineSegment2D
               (double x1,double y1,double x2,double y2,double x,double y,double epsilon,
               MethodInfo *method)

{
  double dVar1;
  bool bVar2;
  
  if (DAT_183442f99 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
    DAT_183442f99 = '\x01';
  }
  if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = Polygon2DTriangulation_MathUtil__IsValueBetween(x,x1,x2,epsilon,(MethodInfo *)0x0);
  if (bVar2) {
    if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = Polygon2DTriangulation_MathUtil__IsValueBetween(y,y1,y2,epsilon,(MethodInfo *)0x0);
    if (bVar2) {
      if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = Polygon2DTriangulation_MathUtil__AreValuesEqual(x2 - x1,0.0,epsilon,(MethodInfo *)0x0)
      ;
      if (!bVar2) {
        dVar1 = (y2 - y1) / (x2 - x1);
        if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = Polygon2DTriangulation_MathUtil__AreValuesEqual
                          (y - (dVar1 * x +
                               (double)((ulonglong)(dVar1 * x1) ^ 0x8000000000000000) + y1),0.0,
                           epsilon,(MethodInfo *)0x0);
        return bVar2;
      }
      return true;
    }
  }
  return false;
}

/* ==================== Polygon2DTriangulation.TriangulationUtil :: public static bool RectsIntersect(Rect2D r1, Rect2D r2) { } | RVA 0x650CB0 | VA 0x180650CB0 | Ghidra 函数: Polygon2DTriangulation.TriangulationUtil$$RectsIntersect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_TriangulationUtil__RectsIntersect
               (Polygon2DTriangulation_Rect2D_o *r1,Polygon2DTriangulation_Rect2D_o *r2,
               MethodInfo *method)

{
  double *pdVar1;
  double dVar2;
  code *pcVar3;
  bool bVar4;
  
  if ((r1 == (Polygon2DTriangulation_Rect2D_o *)0x0) ||
     (r2 == (Polygon2DTriangulation_Rect2D_o *)0x0)) {
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    bVar4 = (bool)(*pcVar3)();
    return bVar4;
  }
  dVar2 = (r1->fields).mMaxX;
  if ((((r2->fields).mMinX <= dVar2 && dVar2 != (r2->fields).mMinX) &&
      (dVar2 = (r2->fields).mMaxX, (r1->fields).mMinX <= dVar2 && dVar2 != (r1->fields).mMinX)) &&
     (dVar2 = (r1->fields).mMinY, pdVar1 = &(r2->fields).mMaxY, *pdVar1 <= dVar2 && dVar2 != *pdVar1
     )) {
    dVar2 = (r2->fields).mMinY;
    pdVar1 = &(r1->fields).mMaxY;
    return *pdVar1 <= dVar2 && dVar2 != *pdVar1;
  }
  return false;
}

/* ==================== Polygon2DTriangulation.TriangulationUtil :: public static bool LinesIntersect2D(Point2D ptStart0, Point2D ptEnd0, Point2D ptStart1, Point2D ptEnd1, bool firstIsSegment, bool secondIsSegment, bool coincidentEndPointCollisions, ref Point2D pIntersectionPt, double epsilon) { } | RVA 0x64FB50 | VA 0x18064FB50 | Ghidra 函数: Polygon2DTriangulation.TriangulationUtil$$LinesIntersect2D ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_TriangulationUtil__LinesIntersect2D
               (Polygon2DTriangulation_Point2D_o *ptStart0,Polygon2DTriangulation_Point2D_o *ptEnd0,
               Polygon2DTriangulation_Point2D_o *ptStart1,Polygon2DTriangulation_Point2D_o *ptEnd1,
               bool firstIsSegment,bool secondIsSegment,bool coincidentEndPointCollisions,
               Polygon2DTriangulation_Point2D_o **pIntersectionPt,double epsilon,MethodInfo *method)

{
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
  if ((((ptEnd0 != (Polygon2DTriangulation_Point2D_o *)0x0) &&
       (dVar6 = (double)(*(ptEnd0->klass->vtable)._5_get_X.methodPtr)
                                  (ptEnd0,(ptEnd0->klass->vtable)._5_get_X.method),
       ptStart0 != (Polygon2DTriangulation_Point2D_o *)0x0)) &&
      (dVar7 = (double)(*(ptStart0->klass->vtable)._5_get_X.methodPtr)
                                 (ptStart0,(ptStart0->klass->vtable)._5_get_X.method),
      ptStart1 != (Polygon2DTriangulation_Point2D_o *)0x0)) &&
     (dVar8 = (double)(*(ptStart1->klass->vtable)._7_get_Y.methodPtr)
                                (ptStart1,(ptStart1->klass->vtable)._7_get_Y.method),
     ptEnd1 != (Polygon2DTriangulation_Point2D_o *)0x0)) {
    dVar9 = (double)(*(ptEnd1->klass->vtable)._7_get_Y.methodPtr)
                              (ptEnd1,(ptEnd1->klass->vtable)._7_get_Y.method);
    dVar10 = (double)(*(ptStart1->klass->vtable)._5_get_X.methodPtr)
                               (ptStart1,(ptStart1->klass->vtable)._5_get_X.method);
    dVar11 = (double)(*(ptEnd1->klass->vtable)._5_get_X.methodPtr)
                               (ptEnd1,(ptEnd1->klass->vtable)._5_get_X.method);
    dVar12 = (double)(*(ptEnd0->klass->vtable)._7_get_Y.methodPtr)
                               (ptEnd0,(ptEnd0->klass->vtable)._7_get_Y.method);
    dVar13 = (double)(*(ptStart0->klass->vtable)._7_get_Y.methodPtr)
                               (ptStart0,(ptStart0->klass->vtable)._7_get_Y.method);
    dVar6 = (dVar8 - dVar9) * (dVar6 - dVar7) - (dVar12 - dVar13) * (dVar10 - dVar11);
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (epsilon <= (double)((ulonglong)dVar6 & 0x7fffffffffffffff)) {
      dVar7 = (double)(*(ptStart1->klass->vtable)._5_get_X.methodPtr)
                                (ptStart1,(ptStart1->klass->vtable)._5_get_X.method);
      dVar8 = (double)(*(ptStart0->klass->vtable)._5_get_X.methodPtr)
                                (ptStart0,(ptStart0->klass->vtable)._5_get_X.method);
      dVar9 = (double)(*(ptStart1->klass->vtable)._7_get_Y.methodPtr)
                                (ptStart1,(ptStart1->klass->vtable)._7_get_Y.method);
      dVar10 = (double)(*(ptEnd1->klass->vtable)._7_get_Y.methodPtr)
                                 (ptEnd1,(ptEnd1->klass->vtable)._7_get_Y.method);
      dVar11 = (double)(*(ptStart1->klass->vtable)._5_get_X.methodPtr)
                                 (ptStart1,(ptStart1->klass->vtable)._5_get_X.method);
      dVar12 = (double)(*(ptEnd1->klass->vtable)._5_get_X.methodPtr)
                                 (ptEnd1,(ptEnd1->klass->vtable)._5_get_X.method);
      dVar13 = (double)(*(ptStart1->klass->vtable)._7_get_Y.methodPtr)
                                 (ptStart1,(ptStart1->klass->vtable)._7_get_Y.method);
      dVar14 = (double)(*(ptStart0->klass->vtable)._7_get_Y.methodPtr)
                                 (ptStart0,(ptStart0->klass->vtable)._7_get_Y.method);
      dVar15 = (double)(*(ptEnd0->klass->vtable)._5_get_X.methodPtr)
                                 (ptEnd0,(ptEnd0->klass->vtable)._5_get_X.method);
      dVar16 = (double)(*(ptStart0->klass->vtable)._5_get_X.methodPtr)
                                 (ptStart0,(ptStart0->klass->vtable)._5_get_X.method);
      dVar17 = (double)(*(ptStart1->klass->vtable)._7_get_Y.methodPtr)
                                 (ptStart1,(ptStart1->klass->vtable)._7_get_Y.method);
      dVar18 = (double)(*(ptStart0->klass->vtable)._7_get_Y.methodPtr)
                                 (ptStart0,(ptStart0->klass->vtable)._7_get_Y.method);
      dVar19 = (double)(*(ptStart1->klass->vtable)._5_get_X.methodPtr)
                                 (ptStart1,(ptStart1->klass->vtable)._5_get_X.method);
      dVar20 = (double)(*(ptStart0->klass->vtable)._5_get_X.methodPtr)
                                 (ptStart0,(ptStart0->klass->vtable)._5_get_X.method);
      dVar21 = (double)(*(ptEnd0->klass->vtable)._7_get_Y.methodPtr)
                                 (ptEnd0,(ptEnd0->klass->vtable)._7_get_Y.method);
      dVar6 = 1.0 / dVar6;
      dVar7 = dVar6 * ((dVar9 - dVar10) * (dVar7 - dVar8) - (dVar13 - dVar14) * (dVar11 - dVar12));
      dVar8 = (double)(*(ptStart0->klass->vtable)._7_get_Y.methodPtr)
                                (ptStart0,(ptStart0->klass->vtable)._7_get_Y.method);
      dVar6 = ((dVar17 - dVar18) * (dVar15 - dVar16) - (dVar21 - dVar8) * (dVar19 - dVar20)) * dVar6
      ;
      if (((!firstIsSegment) || ((0.0 <= dVar7 && (dVar7 <= 1.0)))) &&
         ((!secondIsSegment || ((0.0 <= dVar6 && (dVar6 <= 1.0)))))) {
        if (!coincidentEndPointCollisions) {
          if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = Polygon2DTriangulation_MathUtil__AreValuesEqual
                            (0.0,dVar7,epsilon,(MethodInfo *)0x0);
          if (bVar4) {
            return (bool)0;
          }
          if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = Polygon2DTriangulation_MathUtil__AreValuesEqual
                            (0.0,dVar6,epsilon,(MethodInfo *)0x0);
          if (bVar4) {
            return (bool)0;
          }
        }
        if (*pIntersectionPt != (Polygon2DTriangulation_Point2D_o *)0x0) {
          pPVar1 = *pIntersectionPt;
          dVar6 = (double)(*(ptStart0->klass->vtable)._5_get_X.methodPtr)
                                    (ptStart0,(ptStart0->klass->vtable)._5_get_X.method);
          dVar8 = (double)(*(ptEnd0->klass->vtable)._5_get_X.methodPtr)
                                    (ptEnd0,(ptEnd0->klass->vtable)._5_get_X.method);
          dVar9 = (double)(*(ptStart0->klass->vtable)._5_get_X.methodPtr)
                                    (ptStart0,(ptStart0->klass->vtable)._5_get_X.method);
          pPVar2 = pPVar1->klass;
          (*(pPVar2->vtable)._6_set_X.methodPtr)
                    (pPVar1,SUB84((dVar8 - dVar9) * dVar7 + dVar6,0),
                     (pPVar2->vtable)._6_set_X.method);
          pPVar1 = *pIntersectionPt;
          dVar6 = (double)(*(ptStart0->klass->vtable)._7_get_Y.methodPtr)
                                    (ptStart0,(ptStart0->klass->vtable)._7_get_Y.method);
          dVar8 = (double)(*(ptEnd0->klass->vtable)._7_get_Y.methodPtr)
                                    (ptEnd0,(ptEnd0->klass->vtable)._7_get_Y.method);
          dVar9 = (double)(*(ptStart0->klass->vtable)._7_get_Y.methodPtr)
                                    (ptStart0,(ptStart0->klass->vtable)._7_get_Y.method);
          if (pPVar1 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_180650139;
          (*(pPVar1->klass->vtable)._8_set_Y.methodPtr)
                    (pPVar1,SUB84((dVar8 - dVar9) * dVar7 + dVar6,0),
                     (pPVar1->klass->vtable)._8_set_Y.method);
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

/* ==================== Polygon2DTriangulation.TriangulationUtil :: public static bool LinesIntersect2D(Point2D ptStart0, Point2D ptEnd0, Point2D ptStart1, Point2D ptEnd1, ref Point2D pIntersectionPt, double epsilon) { } | RVA 0x650140 | VA 0x180650140 | Ghidra 函数: Polygon2DTriangulation.TriangulationUtil$$LinesIntersect2D ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_TriangulationUtil__LinesIntersect2D
               (Polygon2DTriangulation_Point2D_o *ptStart0,Polygon2DTriangulation_Point2D_o *ptEnd0,
               Polygon2DTriangulation_Point2D_o *ptStart1,Polygon2DTriangulation_Point2D_o *ptEnd1,
               Polygon2DTriangulation_Point2D_o **pIntersectionPt,double epsilon,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = Polygon2DTriangulation_TriangulationUtil__LinesIntersect2D
                    (ptStart0,ptEnd0,ptStart1,ptEnd1,true,true,false,pIntersectionPt,epsilon,
                     (MethodInfo *)0x0);
  return bVar1;
}

/* ==================== Polygon2DTriangulation.TriangulationUtil :: public static double LI2DDotProduct(Point2D v0, Point2D v1) { } | RVA 0x64FA90 | VA 0x18064FA90 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Dot__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Point2D__Dot__ICF2
                 (Polygon2DTriangulation_Point2D_o *lhs,Polygon2DTriangulation_Point2D_o *rhs,
                 MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar2 = (double)(*(lhs->klass->vtable)._5_get_X.methodPtr)
                              (lhs,(lhs->klass->vtable)._5_get_X.method);
    if (rhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
      dVar3 = (double)(*(rhs->klass->vtable)._5_get_X.methodPtr)
                                (rhs,(rhs->klass->vtable)._5_get_X.method);
      dVar4 = (double)(*(lhs->klass->vtable)._7_get_Y.methodPtr)
                                (lhs,(lhs->klass->vtable)._7_get_Y.method);
      dVar5 = (double)(*(rhs->klass->vtable)._7_get_Y.methodPtr)
                                (rhs,(rhs->klass->vtable)._7_get_Y.method);
      return dVar5 * dVar4 + dVar3 * dVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  dVar2 = (double)(*pcVar1)();
  return dVar2;
}

/* ==================== Polygon2DTriangulation.TriangulationUtil :: public static bool RaysIntersect2D(Point2D ptRayOrigin0, Point2D ptRayVector0, Point2D ptRayOrigin1, Point2D ptRayVector1, ref Point2D ptIntersection) { } | RVA 0x650890 | VA 0x180650890 | Ghidra 函数: Polygon2DTriangulation.TriangulationUtil$$RaysIntersect2D ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_TriangulationUtil__RaysIntersect2D
               (Polygon2DTriangulation_Point2D_o *ptRayOrigin0,
               Polygon2DTriangulation_Point2D_o *ptRayVector0,
               Polygon2DTriangulation_Point2D_o *ptRayOrigin1,
               Polygon2DTriangulation_Point2D_o *ptRayVector1,
               Polygon2DTriangulation_Point2D_o **ptIntersection,MethodInfo *method)

{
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
    if ((ptRayVector1 != (Polygon2DTriangulation_Point2D_o *)0x0) &&
       (dVar4 = (double)(*(ptRayVector1->klass->vtable)._5_get_X.methodPtr)
                                  (ptRayVector1,(ptRayVector1->klass->vtable)._5_get_X.method),
       ptRayVector0 != (Polygon2DTriangulation_Point2D_o *)0x0)) {
      dVar5 = (double)(*(ptRayVector0->klass->vtable)._5_get_X.methodPtr)
                                (ptRayVector0,(ptRayVector0->klass->vtable)._5_get_X.method);
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if ((double)((ulonglong)(dVar4 - dVar5) & 0x7fffffffffffffff) < 0.01 ||
          (double)((ulonglong)(dVar4 - dVar5) & 0x7fffffffffffffff) == 0.01) {
        return false;
      }
      dVar4 = (double)(*(ptRayVector1->klass->vtable)._7_get_Y.methodPtr)
                                (ptRayVector1,(ptRayVector1->klass->vtable)._7_get_Y.method);
      dVar5 = (double)(*(ptRayVector0->klass->vtable)._7_get_Y.methodPtr)
                                (ptRayVector0,(ptRayVector0->klass->vtable)._7_get_Y.method);
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      return 0.01 <= (double)((ulonglong)(dVar4 - dVar5) & 0x7fffffffffffffff) &&
             (double)((ulonglong)(dVar4 - dVar5) & 0x7fffffffffffffff) != 0.01;
    }
  }
  else if ((ptRayOrigin1 != (Polygon2DTriangulation_Point2D_o *)0x0) &&
          (dVar4 = (double)(*(ptRayOrigin1->klass->vtable)._5_get_X.methodPtr)
                                     (ptRayOrigin1,(ptRayOrigin1->klass->vtable)._5_get_X.method),
          ptRayOrigin0 != (Polygon2DTriangulation_Point2D_o *)0x0)) {
    dVar5 = (double)(*(ptRayOrigin0->klass->vtable)._5_get_X.methodPtr)
                              (ptRayOrigin0,(ptRayOrigin0->klass->vtable)._5_get_X.method);
    dVar6 = (double)(*(ptRayOrigin1->klass->vtable)._7_get_Y.methodPtr)
                              (ptRayOrigin1,(ptRayOrigin1->klass->vtable)._7_get_Y.method);
    dVar7 = (double)(*(ptRayOrigin0->klass->vtable)._7_get_Y.methodPtr)
                              (ptRayOrigin0,(ptRayOrigin0->klass->vtable)._7_get_Y.method);
    pPVar3 = (Polygon2DTriangulation_Point2D_o *)
             thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
    Vector2D___ctor__ICF2((Vector2D_o *)pPVar3,dVar4 - dVar5,dVar6 - dVar7,(MethodInfo *)0x0);
    if (ptRayVector1 != (Polygon2DTriangulation_Point2D_o *)0x0) {
      uVar8 = (*(ptRayVector1->klass->vtable)._7_get_Y.methodPtr)
                        (ptRayVector1,(ptRayVector1->klass->vtable)._7_get_Y.method);
      dVar4 = (double)(*(ptRayVector1->klass->vtable)._5_get_X.methodPtr)
                                (ptRayVector1,(ptRayVector1->klass->vtable)._5_get_X.method);
      rhs = (Polygon2DTriangulation_Point2D_o *)
            thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
      Vector2D___ctor__ICF2
                ((Vector2D_o *)rhs,(double)(uVar8 ^ 0x8000000000000000),dVar4,(MethodInfo *)0x0);
      if ((ptRayVector0 != (Polygon2DTriangulation_Point2D_o *)0x0) &&
         (dVar4 = (double)(*(ptRayVector0->klass->vtable)._5_get_X.methodPtr)
                                    (ptRayVector0,(ptRayVector0->klass->vtable)._5_get_X.method),
         rhs != (Polygon2DTriangulation_Point2D_o *)0x0)) {
        dVar5 = (double)(*(rhs->klass->vtable)._5_get_X.methodPtr)
                                  (rhs,(rhs->klass->vtable)._5_get_X.method);
        dVar6 = (double)(*(ptRayVector0->klass->vtable)._7_get_Y.methodPtr)
                                  (ptRayVector0,(ptRayVector0->klass->vtable)._7_get_Y.method);
        dVar7 = (double)(*(rhs->klass->vtable)._7_get_Y.methodPtr)
                                  (rhs,(rhs->klass->vtable)._7_get_Y.method);
        dVar4 = dVar7 * dVar6 + dVar5 * dVar4;
        if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if ((double)((ulonglong)dVar4 & 0x7fffffffffffffff) <= 0.01 &&
            (double)((ulonglong)dVar4 & 0x7fffffffffffffff) != 0.01) {
          return false;
        }
        dVar5 = Polygon2DTriangulation_Point2D__Dot__ICF2(pPVar3,rhs,(MethodInfo *)0x0);
        pPVar3 = *ptIntersection;
        dVar6 = (double)(*(ptRayOrigin0->klass->vtable)._5_get_X.methodPtr)
                                  (ptRayOrigin0,(ptRayOrigin0->klass->vtable)._5_get_X.method);
        dVar7 = (double)(*(ptRayVector0->klass->vtable)._5_get_X.methodPtr)
                                  (ptRayVector0,(ptRayVector0->klass->vtable)._5_get_X.method);
        if (pPVar3 != (Polygon2DTriangulation_Point2D_o *)0x0) {
          (*(pPVar3->klass->vtable)._6_set_X.methodPtr)
                    (pPVar3,SUB84(dVar7 * (dVar5 / dVar4) + dVar6,0),
                     (pPVar3->klass->vtable)._6_set_X.method);
          pPVar3 = *ptIntersection;
          dVar6 = (double)(*(ptRayOrigin0->klass->vtable)._7_get_Y.methodPtr)
                                    (ptRayOrigin0,(ptRayOrigin0->klass->vtable)._7_get_Y.method);
          dVar7 = (double)(*(ptRayVector0->klass->vtable)._7_get_Y.methodPtr)
                                    (ptRayVector0,(ptRayVector0->klass->vtable)._7_get_Y.method);
          if (pPVar3 != (Polygon2DTriangulation_Point2D_o *)0x0) {
            (*(pPVar3->klass->vtable)._8_set_Y.methodPtr)
                      (pPVar3,SUB84(dVar7 * (dVar5 / dVar4) + dVar6,0),
                       (pPVar3->klass->vtable)._8_set_Y.method);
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

/* ==================== Polygon2DTriangulation.TriangulationUtil :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
