/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.TriangulationPointEnumerator :: public void .ctor(IList<Point2D> points) { } | RVA 0x64EE50 | VA 0x18064EE50 | Ghidra 函数: UnityEngine.Transform.Enumerator$$.ctor__ICF5 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Transform_Enumerator___ctor__ICF5
               (UnityEngine_Transform_Enumerator_o *__this,UnityEngine_Transform_o *outer,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).currentIndex = -1;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).outer = outer;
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

/* ==================== Polygon2DTriangulation.TriangulationPointEnumerator :: public bool MoveNext() { } | RVA 0x64ECF0 | VA 0x18064ECF0 | Ghidra 函数: Polygon2DTriangulation.TriangulationPointEnumerator$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_TriangulationPointEnumerator__MoveNext
               (Polygon2DTriangulation_TriangulationPointEnumerator_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_183442f95 == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
    DAT_183442f95 = '\x01';
  }
  iVar4 = (__this->fields).position + 1;
  (__this->fields).position = iVar4;
  if ((__this->fields).mPoints != (System_Collections_Generic_IList_Point2D__o *)0x0) {
    iVar3 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo);
    return iVar4 < iVar3;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== Polygon2DTriangulation.TriangulationPointEnumerator :: public void Reset() { } | RVA 0x64ED50 | VA 0x18064ED50 | Ghidra 函数: System.Array.ArrayEnumerator$$Reset__ICF12 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Array_ArrayEnumerator__Reset__ICF12
               (System_Array_ArrayEnumerator_o *__this,MethodInfo *method)

{
  (__this->fields)._index = -1;
  return;
}

/* ==================== Polygon2DTriangulation.TriangulationPointEnumerator :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Polygon2DTriangulation.TriangulationPointEnumerator :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x64ED60 | VA 0x18064ED60 | Ghidra 函数: Polygon2DTriangulation.TriangulationPointEnumerator$$System.Collections.IEnumerator.get_Current ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
Polygon2DTriangulation_TriangulationPointEnumerator__System_Collections_IEnumerator_get_Current
          (Polygon2DTriangulation_TriangulationPointEnumerator_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  System_Collections_Generic_IList_Point2D__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  Il2CppObject *pIVar7;
  Il2CppObject *pIVar8;
  
  if (DAT_183442f96 == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IList<Point2D>_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f96 = '\x01';
  }
  if (-1 < (__this->fields).position) {
    iVar2 = (__this->fields).position;
    if ((__this->fields).mPoints == (System_Collections_Generic_IList_Point2D__o *)0x0) {
LAB_18064ee4a:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      pIVar7 = (Il2CppObject *)(*pcVar4)();
      return pIVar7;
    }
    iVar6 = FUN_180001de0(0);
    if (iVar2 < iVar6) {
      pSVar3 = (__this->fields).mPoints;
      if (pSVar3 == (System_Collections_Generic_IList_Point2D__o *)0x0) goto LAB_18064ee4a;
      pIVar7 = (Il2CppObject *)
               FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,pSVar3,
                             (__this->fields).position);
      if (pIVar7 != (Il2CppObject *)0x0) {
        bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
        if (((pIVar7->klass->_2).naturalAligment < bVar1) ||
           (bVar5 = true,
           (pIVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
           (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
          bVar5 = false;
        }
        pIVar8 = (Il2CppObject *)0x0;
        if (bVar5) {
          pIVar8 = pIVar7;
        }
        return pIVar8;
      }
    }
  }
  return (Il2CppObject *)0x0;
}

/* ==================== Polygon2DTriangulation.TriangulationPointEnumerator :: public TriangulationPoint get_Current() { } | RVA 0x64EE90 | VA 0x18064EE90 | Ghidra 函数: Polygon2DTriangulation.TriangulationPointEnumerator$$get_Current ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_TriangulationPoint_o *
Polygon2DTriangulation_TriangulationPointEnumerator__get_Current
          (Polygon2DTriangulation_TriangulationPointEnumerator_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  System_Collections_Generic_IList_Point2D__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar7;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar8;
  
  if (DAT_183442f96 == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IList<Point2D>_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f96 = '\x01';
  }
  if ((__this->fields).position < 0) {
    return (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
  }
  iVar2 = (__this->fields).position;
  if ((__this->fields).mPoints != (System_Collections_Generic_IList_Point2D__o *)0x0) {
    iVar6 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo);
    if (iVar6 <= iVar2) {
      return (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
    }
    pSVar3 = (__this->fields).mPoints;
    if (pSVar3 != (System_Collections_Generic_IList_Point2D__o *)0x0) {
      pPVar7 = (Polygon2DTriangulation_TriangulationPoint_o *)
               FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,pSVar3,
                             (__this->fields).position);
      pPVar8 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
      if (pPVar7 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
        bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
        if (((pPVar7->klass->_2).naturalAligment < bVar1) ||
           (bVar5 = true,
           (pPVar7->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
           (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
          bVar5 = false;
        }
        if (bVar5) {
          pPVar8 = pPVar7;
        }
      }
      return pPVar8;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pPVar8 = (Polygon2DTriangulation_TriangulationPoint_o *)(*pcVar4)();
  return pPVar8;
}
