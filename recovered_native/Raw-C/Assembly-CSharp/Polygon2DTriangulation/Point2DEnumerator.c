/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.Point2DEnumerator :: public void .ctor(IList<Point2D> points) { } | RVA 0x64EE50 | VA 0x18064EE50 | Ghidra 函数: UnityEngine.Transform.Enumerator$$.ctor__ICF5 ==================== */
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

/* ==================== Polygon2DTriangulation.Point2DEnumerator :: public bool MoveNext() { } | RVA 0x656F20 | VA 0x180656F20 | Ghidra 函数: Polygon2DTriangulation.Point2DEnumerator$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Point2DEnumerator__MoveNext
               (Polygon2DTriangulation_Point2DEnumerator_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_183442feb == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
    DAT_183442feb = '\x01';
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

/* ==================== Polygon2DTriangulation.Point2DEnumerator :: public void Reset() { } | RVA 0x64ED50 | VA 0x18064ED50 | Ghidra 函数: System.Array.ArrayEnumerator$$Reset__ICF12 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Array_ArrayEnumerator__Reset__ICF12
               (System_Array_ArrayEnumerator_o *__this,MethodInfo *method)

{
  (__this->fields)._index = -1;
  return;
}

/* ==================== Polygon2DTriangulation.Point2DEnumerator :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Polygon2DTriangulation.Point2DEnumerator :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x656F80 | VA 0x180656F80 | Ghidra 函数: Polygon2DTriangulation.Point2DEnumerator$$System.Collections.IEnumerator.get_Current ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
Polygon2DTriangulation_Point2DEnumerator__System_Collections_IEnumerator_get_Current
          (Polygon2DTriangulation_Point2DEnumerator_o *__this,MethodInfo *method)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  System_Collections_Generic_IList_Point2D__o *pSVar4;
  System_Collections_Generic_IList_Point2D__c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  int iVar8;
  VirtualInvokeData *pVVar9;
  Il2CppObject *pIVar10;
  ushort uVar11;
  
  if (DAT_183442fec == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
    FUN_1802b54c0();
    DAT_183442fec = '\x01';
  }
  if ((__this->fields).position < 0) {
    return (Il2CppObject *)0x0;
  }
  iVar2 = (__this->fields).position;
  if ((__this->fields).mPoints != (System_Collections_Generic_IList_Point2D__o *)0x0) {
    iVar8 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo);
    if (iVar8 <= iVar2) {
      return (Il2CppObject *)0x0;
    }
    pSVar4 = (__this->fields).mPoints;
    uVar3 = (__this->fields).position;
    if (pSVar4 != (System_Collections_Generic_IList_Point2D__o *)0x0) {
      pSVar5 = pSVar4->klass;
      uVar11 = 0;
      uVar1._0_1_ = (pSVar5->_2).rank;
      uVar1._1_1_ = (pSVar5->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar6 = (pSVar5->_1).interfaceOffsets;
        do {
          if (pIVar6[uVar11].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IList<Point2D>_TypeInfo) {
            pVVar9 = pSVar5->vtable + pIVar6[uVar11].offset;
            goto LAB_180657042;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar1);
      }
      pVVar9 = (VirtualInvokeData *)
               FUN_1802b2550(pSVar4,System_Collections_Generic_IList<Point2D>_TypeInfo,0);
LAB_180657042:
                    /* WARNING: Could not recover jumptable at 0x000180657058. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pIVar10 = (Il2CppObject *)
                (*pVVar9->methodPtr)(pSVar4,(ulonglong)uVar3,pVVar9->method,pVVar9->methodPtr);
      return pIVar10;
    }
  }
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  pIVar10 = (Il2CppObject *)(*pcVar7)();
  return pIVar10;
}

/* ==================== Polygon2DTriangulation.Point2DEnumerator :: public Point2D get_Current() { } | RVA 0x657090 | VA 0x180657090 | Ghidra 函数: Polygon2DTriangulation.Point2DEnumerator$$get_Current ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Point2DEnumerator__get_Current
          (Polygon2DTriangulation_Point2DEnumerator_o *__this,MethodInfo *method)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  System_Collections_Generic_IList_Point2D__o *pSVar4;
  System_Collections_Generic_IList_Point2D__c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  int iVar8;
  VirtualInvokeData *pVVar9;
  Polygon2DTriangulation_Point2D_o *pPVar10;
  ushort uVar11;
  
  if (DAT_183442fec == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
    FUN_1802b54c0();
    DAT_183442fec = '\x01';
  }
  if ((__this->fields).position < 0) {
    return (Polygon2DTriangulation_Point2D_o *)0x0;
  }
  iVar2 = (__this->fields).position;
  if ((__this->fields).mPoints != (System_Collections_Generic_IList_Point2D__o *)0x0) {
    iVar8 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo);
    if (iVar8 <= iVar2) {
      return (Polygon2DTriangulation_Point2D_o *)0x0;
    }
    pSVar4 = (__this->fields).mPoints;
    uVar3 = (__this->fields).position;
    if (pSVar4 != (System_Collections_Generic_IList_Point2D__o *)0x0) {
      pSVar5 = pSVar4->klass;
      uVar11 = 0;
      uVar1._0_1_ = (pSVar5->_2).rank;
      uVar1._1_1_ = (pSVar5->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar6 = (pSVar5->_1).interfaceOffsets;
        do {
          if (pIVar6[uVar11].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IList<Point2D>_TypeInfo) {
            pVVar9 = pSVar5->vtable + pIVar6[uVar11].offset;
            goto LAB_180657152;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar1);
      }
      pVVar9 = (VirtualInvokeData *)
               FUN_1802b2550(pSVar4,System_Collections_Generic_IList<Point2D>_TypeInfo,0);
LAB_180657152:
                    /* WARNING: Could not recover jumptable at 0x000180657168. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pPVar10 = (Polygon2DTriangulation_Point2D_o *)
                (*pVVar9->methodPtr)(pSVar4,(ulonglong)uVar3,pVVar9->method,pVVar9->methodPtr);
      return pPVar10;
    }
  }
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  pPVar10 = (Polygon2DTriangulation_Point2D_o *)(*pcVar7)();
  return pPVar10;
}
