/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.TriangulationPointList :: public void .ctor() { } | RVA 0x64EF80 | VA 0x18064EF80 | Ghidra 函数: Polygon2DTriangulation.TriangulationPointList$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_TriangulationPointList___ctor
               (Polygon2DTriangulation_TriangulationPointList_o *__this,MethodInfo *method)

{
  if (DAT_183442f97 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Point2DList_TypeInfo);
    DAT_183442f97 = '\x01';
  }
  if (*(int *)&(Polygon2DTriangulation_Point2DList_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Polygon2DTriangulation_Point2DList___ctor
            ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
  return;
}
