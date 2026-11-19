/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.DTSweepConstraint :: public void .ctor(TriangulationPoint p1, TriangulationPoint p2) { } | RVA 0x63B170 | VA 0x18063B170 | Ghidra 函数: Polygon2DTriangulation.DTSweepConstraint$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_DTSweepConstraint___ctor
               (Polygon2DTriangulation_DTSweepConstraint_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *p1,
               Polygon2DTriangulation_TriangulationPoint_o *p2,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  Polygon2DTriangulation_DTSweepConstraint_array *pPVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar8;
  System_Collections_Generic_List_DTSweepConstraint__o *pSVar9;
  uint uVar10;
  
  Polygon2DTriangulation_TriangulationConstraint___ctor
            ((Polygon2DTriangulation_TriangulationConstraint_o *)__this,p1,p2,(MethodInfo *)0x0);
  pPVar8 = Polygon2DTriangulation_TriangulationConstraint__get_Q
                     ((Polygon2DTriangulation_TriangulationConstraint_o *)__this,(MethodInfo *)0x0);
  if (pPVar8 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
    if (DAT_183442f92 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>_Add__);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>__ctor__);
      FUN_1802b54c0(&System_Collections_Generic_List<DTSweepConstraint>_TypeInfo);
      DAT_183442f92 = '\x01';
    }
    if ((pPVar8->fields)._Edges_k__BackingField ==
        (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) {
      pSVar9 = (System_Collections_Generic_List_DTSweepConstraint__o *)
               thunk_FUN_1802f0450(System_Collections_Generic_List<DTSweepConstraint>_TypeInfo);
      System_Collections_Generic_List<int>___ctor__ICF2
                ((System_Collections_Generic_List_int__o *)pSVar9,
                 (MethodInfo_1351510 *)
                 Method_System_Collections_Generic_List<DTSweepConstraint>__ctor__);
      (pPVar8->fields)._Edges_k__BackingField = pSVar9;
      thunk_FUN_180331db0(&(pPVar8->fields)._Edges_k__BackingField,pSVar9);
    }
    pMVar7 = Method_System_Collections_Generic_List<DTSweepConstraint>_Add__;
    pSVar9 = (pPVar8->fields)._Edges_k__BackingField;
    if (pSVar9 != (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) {
      piVar1 = &(pSVar9->fields)._version;
      *piVar1 = *piVar1 + 1;
      pPVar5 = (pSVar9->fields)._items;
      if (pPVar5 != (Polygon2DTriangulation_DTSweepConstraint_array *)0x0) {
        uVar10 = (pSVar9->fields)._size;
        if (*(uint *)&pPVar5->max_length <= uVar10) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar9,(Il2CppObject *)__this,
                     (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
          return;
        }
        (pSVar9->fields)._size = uVar10 + 1;
        if (*(uint *)&pPVar5->max_length <= uVar10) {
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        pPVar5->m_Items[(int)uVar10] = __this;
        if (_DAT_183459b48 != 0) {
          uVar10 = (uint)((ulonglong)(pPVar5->m_Items + (int)uVar10) >> 0xc);
          puVar2 = (ulonglong *)((ulonglong)((uVar10 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
          do {
            uVar4 = *puVar2;
            LOCK();
            uVar3 = *puVar2;
            if (uVar4 == uVar3) {
              *puVar2 = uVar4 | 1L << (uVar10 & 0x3f);
            }
            UNLOCK();
          } while (uVar4 != uVar3);
        }
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}
