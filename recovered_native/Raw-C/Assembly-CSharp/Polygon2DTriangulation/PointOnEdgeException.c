/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.PointOnEdgeException :: public void .ctor(string message, TriangulationPoint a, TriangulationPoint b, TriangulationPoint c) { } | RVA 0x6444A0 | VA 0x1806444A0 | Ghidra 函数: Polygon2DTriangulation.PointOnEdgeException$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PointOnEdgeException___ctor
               (Polygon2DTriangulation_PointOnEdgeException_o *__this,System_String_o *message,
               Polygon2DTriangulation_TriangulationPoint_o *a,
               Polygon2DTriangulation_TriangulationPoint_o *b,
               Polygon2DTriangulation_TriangulationPoint_o *c,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  System_NotImplementedException___ctor
            ((System_NotImplementedException_o *)__this,message,(MethodInfo *)0x0);
  (__this->fields).A = a;
  thunk_FUN_180331db0(&(__this->fields).A,a);
  (__this->fields).B = b;
  thunk_FUN_180331db0(&(__this->fields).B,b);
  (__this->fields).C = c;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).C >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}
