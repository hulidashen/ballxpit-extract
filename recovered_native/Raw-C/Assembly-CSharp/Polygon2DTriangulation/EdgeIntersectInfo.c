/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.EdgeIntersectInfo :: public void .ctor(Edge edgeOne, Edge edgeTwo, Point2D intersectionPoint) { } | RVA 0x5A0B80 | VA 0x1805A0B80 | Ghidra 函数: DoublePair2D$$.ctor__ICF13 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoublePair2D___ctor__ICF13
               (DoublePair2D_o *__this,Vector2D_o *pointA,Vector2D_o *pointB,Vector2D_o *pointC,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).A = pointA;
  thunk_FUN_180331db0(&__this->fields,pointA);
  (__this->fields).B = pointB;
  thunk_FUN_180331db0(&(__this->fields).B,pointB);
  (__this->fields).C = pointC;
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

/* ==================== Polygon2DTriangulation.EdgeIntersectInfo :: public Edge get_EdgeOne() { } | RVA 0x5DD660 | VA 0x1805DD660 | Ghidra 函数: TMPro.TMP_Style$$get_name__ICF617 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Name;
}

/* ==================== Polygon2DTriangulation.EdgeIntersectInfo :: private void set_EdgeOne(Edge value) { } | RVA 0x5DD670 | VA 0x1805DD670 | Ghidra 函数: System.Data.ConstNode$$Bind__ICF276 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Data_ConstNode__Bind__ICF276
               (System_Data_ConstNode_o *__this,System_Data_DataTable_o *table,
               System_Collections_Generic_List_DataColumn__o *list,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).super._table = table;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&__this->fields >> 0xc);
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

/* ==================== Polygon2DTriangulation.EdgeIntersectInfo :: public Edge get_EdgeTwo() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== Polygon2DTriangulation.EdgeIntersectInfo :: private void set_EdgeTwo(Edge value) { } | RVA 0x5DAAA0 | VA 0x1805DAAA0 | Ghidra 函数: TMPro.TMP_Asset$$set_version__ICF231 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_Asset__set_version__ICF231
               (TMPro_TMP_Asset_o *__this,System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_Version = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_Version >> 0xc);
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

/* ==================== Polygon2DTriangulation.EdgeIntersectInfo :: public Point2D get_IntersectionPoint() { } | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== Polygon2DTriangulation.EdgeIntersectInfo :: private void set_IntersectionPoint(Point2D value) { } | RVA 0x5C7F70 | VA 0x1805C7F70 | Ghidra 函数: Rewired.InputMapper$$set_options__ICF190 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_InputMapper__set_options__ICF190
               (Rewired_InputMapper_o *__this,Rewired_InputMapper_Options_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).RgDepPByCZUeljCktXPoOlMsmYJEb = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).RgDepPByCZUeljCktXPoOlMsmYJEb >> 0xc);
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
