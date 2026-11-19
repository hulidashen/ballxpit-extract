/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.DTSweepPointComparator :: public int Compare(TriangulationPoint p1, TriangulationPoint p2) { } | RVA 0x63C5C0 | VA 0x18063C5C0 | Ghidra 函数: Polygon2DTriangulation.DTSweepPointComparator$$Compare ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Polygon2DTriangulation_DTSweepPointComparator__Compare
                  (Polygon2DTriangulation_DTSweepPointComparator_o *__this,
                  Polygon2DTriangulation_TriangulationPoint_o *p1,
                  Polygon2DTriangulation_TriangulationPoint_o *p2,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  double dVar3;
  double dVar4;
  
  if ((p1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) ||
     (dVar3 = (double)(*(p1->klass->vtable)._7_get_Y.methodPtr)
                                (p1,(p1->klass->vtable)._7_get_Y.method),
     p2 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  dVar4 = (double)(*(p2->klass->vtable)._7_get_Y.methodPtr)(p2,(p2->klass->vtable)._7_get_Y.method);
  if (dVar3 < dVar4) {
    return -1;
  }
  dVar3 = (double)(*(p1->klass->vtable)._7_get_Y.methodPtr)(p1,(p1->klass->vtable)._7_get_Y.method);
  dVar4 = (double)(*(p2->klass->vtable)._7_get_Y.methodPtr)(p2,(p2->klass->vtable)._7_get_Y.method);
  if (dVar3 <= dVar4) {
    dVar3 = (double)(*(p1->klass->vtable)._5_get_X.methodPtr)
                              (p1,(p1->klass->vtable)._5_get_X.method);
    dVar4 = (double)(*(p2->klass->vtable)._5_get_X.methodPtr)
                              (p2,(p2->klass->vtable)._5_get_X.method);
    if (dVar3 < dVar4) {
      return -1;
    }
    dVar3 = (double)(*(p1->klass->vtable)._5_get_X.methodPtr)
                              (p1,(p1->klass->vtable)._5_get_X.method);
    dVar4 = (double)(*(p2->klass->vtable)._5_get_X.methodPtr)
                              (p2,(p2->klass->vtable)._5_get_X.method);
    if (dVar3 <= dVar4) {
      return 0;
    }
  }
  return 1;
}

/* ==================== Polygon2DTriangulation.DTSweepPointComparator :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
