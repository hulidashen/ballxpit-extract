/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.ComplexMergerExtended :: public static Merge2D MergePolygon(Polygon2D polygon, Polygon2D mergePolygon) { } | RVA 0x66CE80 | VA 0x18066CE80 | Ghidra 函数: Slicer2D.ComplexMergerExtended$$MergePolygon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Merge2D_o *
Slicer2D_ComplexMergerExtended__MergePolygon
          (Polygon2D_o *polygon,Polygon2D_o *mergePolygon,MethodInfo *method)

{
  System_Collections_Generic_List_Polygon2D__o *pSVar1;
  code *pcVar2;
  Vector2D_o *point;
  bool bVar3;
  Merge2D_o *pMVar4;
  System_Collections_Generic_List_Vector2D__o *pSVar5;
  System_Collections_Generic_List_Vector2D__o *slice;
  undefined auStack_58 [8];
  undefined8 uStack_50;
  Vector2D_o *pVStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int32_t iStack_38;
  int32_t iStack_34;
  Vector2D_o *pVStack_30;
  
  if (DAT_183443125 == '\0') {
    FUN_1802b54c0(&Slicer2D_ComplexMerger_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&Vector2DList_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15489);
    FUN_1802b54c0(&StringLiteral_12342);
    DAT_183443125 = '\x01';
  }
  if (mergePolygon != (Polygon2D_o *)0x0) {
    pMVar4 = Merge2D__Create((mergePolygon->fields).pointsList,(MethodInfo *)0x0);
    pSVar5 = (mergePolygon->fields).pointsList;
    if (pSVar5 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,
                 (System_Collections_Generic_List_object__o *)pSVar5,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
      uStack_40 = auStack_58._0_4_;
      uStack_3c = auStack_58._4_4_;
      iStack_38 = (int32_t)uStack_50;
      iStack_34 = uStack_50._4_4_;
      pVStack_30 = pVStack_48;
      auStack_58 = (undefined  [8])0x0;
      uStack_50 = (Il2CppObject *)&uStack_40;
      do {
        bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_40,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
        point = pVStack_30;
        if (!bVar3) {
          Mathk__Log__ICF1633((Il2CppObject *)&uStack_40,
                              Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__)
          ;
          goto LAB_18066d184;
        }
        if (polygon == (Polygon2D_o *)0x0) goto LAB_18066d1e7;
        bVar3 = Polygon2D__PointInPoly(polygon,pVStack_30,(MethodInfo *)0x0);
      } while (!bVar3);
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_40,
                          Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
      if (point == (Vector2D_o *)0x0) {
LAB_18066d184:
        if (*(int *)&(Slicer2D_Slicer2D_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Slicer2D_Slicer2D_Debug_TypeInfo);
        }
        if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled != false) {
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_12342,(MethodInfo *)0x0);
        }
        return pMVar4;
      }
      pSVar5 = (mergePolygon->fields).pointsList;
      if (*(int *)&(Vector2DList_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar5 = Vector2DList__GetListStartingPoint(pSVar5,point,(MethodInfo *)0x0);
      (mergePolygon->fields).pointsList = pSVar5;
      thunk_FUN_180331db0(&mergePolygon->fields,pSVar5);
      Polygon2D__AddPoint(mergePolygon,point,(MethodInfo *)0x0);
      if (polygon != (Polygon2D_o *)0x0) {
        bVar3 = Polygon2D__SliceIntersectPoly
                          (polygon,(mergePolygon->fields).pointsList,(MethodInfo *)0x0);
        if (!bVar3) {
          return pMVar4;
        }
        pSVar5 = (mergePolygon->fields).pointsList;
        slice = (System_Collections_Generic_List_Vector2D__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
        System_Collections_Generic_List<object>___ctor
                  ((System_Collections_Generic_List_object__o *)slice,
                   (System_Collections_Generic_IEnumerable_T__o *)pSVar5,
                   (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
        if (*(int *)&(Slicer2D_ComplexMerger_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pMVar4 = Slicer2D_ComplexMerger__Merge(polygon,slice,(MethodInfo *)0x0);
        if ((pMVar4 != (Merge2D_o *)0x0) &&
           (pSVar1 = (pMVar4->fields).polygons,
           pSVar1 != (System_Collections_Generic_List_Polygon2D__o *)0x0)) {
          if ((pSVar1->fields)._size < 1) {
            if (*(int *)&(Slicer2D_Slicer2D_Debug_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Slicer2D_Slicer2D_Debug_TypeInfo);
            }
            if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled != false) {
              if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_15489,(MethodInfo *)0x0);
            }
          }
          return pMVar4;
        }
      }
    }
  }
  FUN_1802b5710();
LAB_18066d1e7:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  pMVar4 = (Merge2D_o *)(*pcVar2)();
  return pMVar4;
}

/* ==================== Slicer2D.ComplexMergerExtended :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
