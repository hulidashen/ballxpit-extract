/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.PolygonSet :: public void .ctor() { } | RVA 0x647AB0 | VA 0x180647AB0 | Ghidra 函数: Polygon2DTriangulation.PolygonSet$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PolygonSet___ctor
               (Polygon2DTriangulation_PolygonSet_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Polygon__o *__this_00;
  
  if (DAT_183442f7f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon>_TypeInfo);
    DAT_183442f7f = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Polygon__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon>__ctor__);
  (__this->fields)._polygons = __this_00;
  thunk_FUN_180331db0(&__this->fields);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Polygon2DTriangulation.PolygonSet :: public void .ctor(Polygon poly) { } | RVA 0x647B30 | VA 0x180647B30 | Ghidra 函数: Polygon2DTriangulation.PolygonSet$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PolygonSet___ctor
               (Polygon2DTriangulation_PolygonSet_o *__this,Polygon2DTriangulation_Polygon_o *poly,
               MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  Polygon2DTriangulation_Polygon_array *pPVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  System_Collections_Generic_List_Polygon__o *pSVar8;
  uint uVar9;
  
  if (DAT_183442f80 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon>_TypeInfo);
    DAT_183442f80 = '\x01';
  }
  pSVar8 = (System_Collections_Generic_List_Polygon__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar8,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon>__ctor__);
  (__this->fields)._polygons = pSVar8;
  thunk_FUN_180331db0(&__this->fields);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pMVar7 = Method_System_Collections_Generic_List<Polygon>_Add__;
  pSVar8 = (__this->fields)._polygons;
  if (pSVar8 != (System_Collections_Generic_List_Polygon__o *)0x0) {
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pPVar5 = (pSVar8->fields)._items;
    if (pPVar5 != (Polygon2DTriangulation_Polygon_array *)0x0) {
      uVar9 = (pSVar8->fields)._size;
      if (*(uint *)&pPVar5->max_length <= uVar9) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)poly,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (pSVar8->fields)._size = uVar9 + 1;
      if (*(uint *)&pPVar5->max_length <= uVar9) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pPVar5->m_Items[(int)uVar9] = poly;
      if (_DAT_183459b48 != 0) {
        uVar9 = (uint)((ulonglong)(pPVar5->m_Items + (int)uVar9) >> 0xc);
        puVar2 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar4 = *puVar2;
          LOCK();
          uVar3 = *puVar2;
          if (uVar4 == uVar3) {
            *puVar2 = uVar4 | 1L << (uVar9 & 0x3f);
          }
          UNLOCK();
        } while (uVar4 != uVar3);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Polygon2DTriangulation.PolygonSet :: public void Add(Polygon p) { } | RVA 0x647A00 | VA 0x180647A00 | Ghidra 函数: Polygon2DTriangulation.PolygonSet$$Add ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PolygonSet__Add
               (Polygon2DTriangulation_PolygonSet_o *__this,Polygon2DTriangulation_Polygon_o *p,
               MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Polygon__o *__this_00;
  Polygon2DTriangulation_Polygon_array *pPVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  uint uVar8;
  
  if (DAT_183442f81 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon>_Add__);
    DAT_183442f81 = '\x01';
  }
  pMVar7 = Method_System_Collections_Generic_List<Polygon>_Add__;
  __this_00 = (__this->fields)._polygons;
  if (__this_00 != (System_Collections_Generic_List_Polygon__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pPVar5 = (__this_00->fields)._items;
    if (pPVar5 != (Polygon2DTriangulation_Polygon_array *)0x0) {
      uVar8 = (__this_00->fields)._size;
      if (*(uint *)&pPVar5->max_length <= uVar8) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)p,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (__this_00->fields)._size = uVar8 + 1;
      if (*(uint *)&pPVar5->max_length <= uVar8) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pPVar5->m_Items[(int)uVar8] = p;
      if (_DAT_183459b48 != 0) {
        uVar8 = (uint)((ulonglong)(pPVar5->m_Items + (int)uVar8) >> 0xc);
        puVar2 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar4 = *puVar2;
          LOCK();
          uVar3 = *puVar2;
          if (uVar4 == uVar3) {
            *puVar2 = uVar4 | 1L << (uVar8 & 0x3f);
          }
          UNLOCK();
        } while (uVar4 != uVar3);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Polygon2DTriangulation.PolygonSet :: public IEnumerable<Polygon> get_Polygons() { } | RVA 0x5DD660 | VA 0x1805DD660 | Ghidra 函数: TMPro.TMP_Style$$get_name__ICF617 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Name;
}
