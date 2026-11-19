/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.ComplexMerger :: public static Merge2D Merge(Polygon2D polygon, List<Vector2D> slice) { } | RVA 0x66D5F0 | VA 0x18066D5F0 | Ghidra 函数: Slicer2D.ComplexMerger$$Merge ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Merge2D_o *
Slicer2D_ComplexMerger__Merge
          (Polygon2D_o *polygon,System_Collections_Generic_List_Vector2D__o *slice,
          MethodInfo *method)

{
  System_Collections_Generic_List_Polygon2D__o *pSVar1;
  code *pcVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  System_Collections_Generic_List_Vector2D__o *polygon_00;
  System_Collections_Generic_List_Vector2D__o *slice_00;
  bool bVar10;
  Merge2D_o *pMVar11;
  UnityEngine_Rect_o *pUVar12;
  System_Collections_Generic_List_List_Vector2D___o *pSVar13;
  Vector2D_o *pVVar14;
  Vector2D_o *pVVar15;
  System_Collections_Generic_List_object__o *__this;
  Merge2D_o *pMVar16;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int32_t iStack_140;
  int32_t iStack_13c;
  System_Collections_Generic_List_Vector2D__o *pSStack_138;
  undefined auStack_130 [8];
  undefined8 uStack_128;
  System_Collections_Generic_List_Vector2D__o *pSStack_120;
  undefined8 uStack_118;
  Il2CppObject *pIStack_110;
  undefined8 uStack_108;
  Il2CppObject *pIStack_100;
  undefined8 uStack_f8;
  Il2CppObject *pIStack_f0;
  undefined8 uStack_e8;
  Il2CppObject *pIStack_e0;
  undefined auStack_d8 [8];
  int32_t iStack_d0;
  int32_t iStack_cc;
  System_Collections_Generic_List_Vector2D__o *pSStack_c8;
  undefined auStack_c0 [8];
  int32_t iStack_b8;
  int32_t iStack_b4;
  System_Collections_Generic_List_Vector2D__o *pSStack_b0;
  undefined auStack_a8 [8];
  int32_t iStack_a0;
  int32_t iStack_9c;
  System_Collections_Generic_List_Vector2D__o *pSStack_98;
  undefined auStack_90 [8];
  int32_t iStack_88;
  int32_t iStack_84;
  System_Collections_Generic_List_Vector2D__o *pSStack_80;
  Merge2D_o *pMStack_78;
  System_Collections_Generic_List_Vector2D__o *pSStack_70;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  System_Collections_Generic_List_Vector2D__o *pSStack_58;
  
  if (DAT_183443120 == '\0') {
    FUN_1802b54c0(&Slicer2D_ComplexMerger_TypeInfo);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Vector2D>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_183443120 = '\x01';
  }
  _auStack_d8 = (Il2CppObject)ZEXT816(0);
  pSStack_c8 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  _auStack_c0 = (Il2CppObject)ZEXT816(0);
  pSStack_b0 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  _auStack_a8 = (Il2CppObject)ZEXT816(0);
  pSStack_98 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  _auStack_90 = (Il2CppObject)ZEXT816(0);
  pSStack_80 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  pMVar11 = Merge2D__Create(slice,(MethodInfo *)0x0);
  if (slice != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    if ((slice->fields)._size < 2) {
      return pMVar11;
    }
    if (polygon != (Polygon2D_o *)0x0) {
      Polygon2D__Normalize(polygon,(MethodInfo *)0x0);
      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar12 = Math2D__GetBounds((UnityEngine_Rect_o *)auStack_130,slice,(MethodInfo *)0x0);
      fVar4 = (pUVar12->fields).m_XMin;
      fVar5 = (pUVar12->fields).m_YMin;
      fVar6 = (pUVar12->fields).m_Width;
      fVar7 = (pUVar12->fields).m_Height;
      pUVar12 = Polygon2D__GetBounds((UnityEngine_Rect_o *)auStack_130,polygon,(MethodInfo *)0x0);
      fVar8 = (pUVar12->fields).m_XMin;
      fVar9 = (pUVar12->fields).m_YMin;
      if ((((pUVar12->fields).m_Width + fVar8 <= fVar4) || (fVar6 + fVar4 <= fVar8)) ||
         (fVar9 + (pUVar12->fields).m_Height <= fVar5)) {
        bVar10 = false;
      }
      else {
        bVar10 = fVar9 < fVar7 + fVar5;
      }
      if (!bVar10) {
        return pMVar11;
      }
      if (*(int *)&(Slicer2D_ComplexMerger_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar13 = Slicer2D_ComplexMerger__GetSplitSlices(polygon,slice,(MethodInfo *)0x0);
      if ((pMVar11 != (Merge2D_o *)0x0) &&
         (Merge2D__AddPolygon(pMVar11,polygon,(MethodInfo *)0x0),
         pSVar13 != (System_Collections_Generic_List_List_Vector2D___o *)0x0)) {
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_130,
                   (System_Collections_Generic_List_object__o *)pSVar13,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<List<Vector2D>>_GetEnumerator__);
        fStack_68 = (float)auStack_130._0_4_;
        fStack_64 = (float)auStack_130._4_4_;
        fStack_60 = (float)uStack_128;
        fStack_5c = uStack_128._4_4_;
        pSStack_58 = pSStack_120;
        uStack_108 = 0;
        pIStack_100 = (Il2CppObject *)&fStack_68;
        while( true ) {
          do {
            bVar10 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_List_Enumerator_T__o *)&fStack_68,
                                (MethodInfo_10BF4A0 *)
                                Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_MoveNext__
                               );
            slice_00 = pSStack_58;
            if (!bVar10) {
              Mathk__Log__ICF1633(pIStack_100,
                                  Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_Dispose__
                                 );
              return pMVar11;
            }
            if (pSStack_58 == (System_Collections_Generic_List_Vector2D__o *)0x0)
            goto LAB_18066de56;
          } while ((pSStack_58->fields)._size < 1);
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_148,
                     (System_Collections_Generic_List_object__o *)pSStack_58,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
          auStack_d8._4_4_ = uStack_144;
          auStack_d8._0_4_ = uStack_148;
          iStack_d0 = iStack_140;
          iStack_cc = iStack_13c;
          pSStack_c8 = pSStack_138;
          uStack_f8 = 0;
          pIStack_f0 = (Il2CppObject *)auStack_d8;
          while (bVar10 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d8,
                                     (MethodInfo_10BF4A0 *)
                                     Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__
                                    ), bVar10) {
            Merge2D__AddCollision(pMVar11,(Vector2D_o *)pSStack_c8,(MethodInfo *)0x0);
          }
          Mathk__Log__ICF1633((Il2CppObject *)auStack_d8,
                              Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__)
          ;
          pVVar14 = (Vector2D_o *)
                    System_Linq_Enumerable__First<object>
                              ((System_Collections_Generic_IEnumerable_TSource__o *)slice_00,
                               (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__)
          ;
          if (slice_00 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
          pVVar15 = (Vector2D_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)slice_00,1,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          dVar3 = Vector2D__Atan2(pVVar14,pVVar15,(MethodInfo *)0x0);
          if (*(int *)&(Slicer2D_ComplexMerger_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Slicer2D_ComplexMerger_TypeInfo);
          }
          if (pVVar14 == (Vector2D_o *)0x0) goto LAB_18066de4c;
          Vector2D__Push(pVVar14,dVar3,
                         (double)Slicer2D_ComplexMerger_TypeInfo->static_fields->precision,
                         (MethodInfo *)0x0);
          pVVar14 = (Vector2D_o *)
                    System_Linq_Enumerable__Last<object>
                              ((System_Collections_Generic_IEnumerable_TSource__o *)slice_00,
                               (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
          pVVar15 = (Vector2D_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)slice_00,
                               (slice_00->fields)._size + -2,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          dVar3 = Vector2D__Atan2(pVVar14,pVVar15,(MethodInfo *)0x0);
          if (pVVar14 == (Vector2D_o *)0x0) goto LAB_18066de47;
          Vector2D__Push(pVVar14,dVar3,
                         (double)Slicer2D_ComplexMerger_TypeInfo->static_fields->precision,
                         (MethodInfo *)0x0);
          pSVar1 = (pMVar11->fields).polygons;
          __this = (System_Collections_Generic_List_object__o *)
                   thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
          System_Collections_Generic_List<object>___ctor
                    (__this,(System_Collections_Generic_IEnumerable_T__o *)pSVar1,
                     (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__
                    );
          if (__this == (System_Collections_Generic_List_object__o *)0x0) goto LAB_18066de42;
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_148,__this,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
          auStack_c0._4_4_ = uStack_144;
          auStack_c0._0_4_ = uStack_148;
          iStack_b8 = iStack_140;
          iStack_b4 = iStack_13c;
          pSStack_b0 = pSStack_138;
          uStack_118 = 0;
          pIStack_110 = (Il2CppObject *)auStack_c0;
          while (bVar10 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_c0,
                                     (MethodInfo_10BF4A0 *)
                                     Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                    ), polygon_00 = pSStack_b0, bVar10) {
            pSStack_70 = pSStack_b0;
            if (*(int *)&(Slicer2D_ComplexMerger_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pMVar16 = Slicer2D_ComplexMerger__SingleMerge
                                ((Polygon2D_o *)polygon_00,slice_00,(MethodInfo *)0x0);
            pMStack_78 = pMVar16;
            if (pMVar16 == (Merge2D_o *)0x0) goto LAB_18066de37;
            pSVar13 = (pMVar16->fields).slices;
            if (pSVar13 == (System_Collections_Generic_List_List_Vector2D___o *)0x0)
            goto LAB_18066de32;
            if (0 < (pSVar13->fields)._size) {
              System_Collections_Generic_List<object>__GetEnumerator
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_148,
                         (System_Collections_Generic_List_object__o *)pSVar13,
                         (MethodInfo_1366290 *)
                         Method_System_Collections_Generic_List<List<Vector2D>>_GetEnumerator__);
              auStack_a8._4_4_ = uStack_144;
              auStack_a8._0_4_ = uStack_148;
              iStack_a0 = iStack_140;
              iStack_9c = iStack_13c;
              pSStack_98 = pSStack_138;
              uStack_e8 = 0;
              pIStack_e0 = (Il2CppObject *)auStack_a8;
              while (bVar10 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                        ((System_Collections_Generic_List_Enumerator_T__o *)
                                         auStack_a8,
                                         (MethodInfo_10BF4A0 *)
                                         Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_MoveNext__
                                        ), bVar10) {
                Merge2D__AddSlice(pMVar11,pSStack_98,(MethodInfo *)0x0);
              }
              Mathk__Log__ICF1633((Il2CppObject *)auStack_a8,
                                  Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_Dispose__
                                 );
            }
            pSVar1 = (pMVar16->fields).polygons;
            if (pSVar1 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_18066de2d;
            if (0 < (pSVar1->fields)._size) {
              System_Collections_Generic_List<object>__GetEnumerator
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_148,
                         (System_Collections_Generic_List_object__o *)pSVar1,
                         (MethodInfo_1366290 *)
                         Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
              auStack_90._4_4_ = uStack_144;
              auStack_90._0_4_ = uStack_148;
              iStack_88 = iStack_140;
              iStack_84 = iStack_13c;
              pSStack_80 = pSStack_138;
              auStack_130 = (undefined  [8])0x0;
              uStack_128 = (Il2CppObject *)auStack_90;
              while (bVar10 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                        ((System_Collections_Generic_List_Enumerator_T__o *)
                                         auStack_90,
                                         (MethodInfo_10BF4A0 *)
                                         Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                        ), bVar10) {
                Merge2D__AddPolygon(pMVar11,(Polygon2D_o *)pSStack_80,(MethodInfo *)0x0);
              }
              Mathk__Log__ICF1633((Il2CppObject *)auStack_90,
                                  Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                 );
              pSVar1 = (pMVar11->fields).polygons;
              if (pSVar1 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_18066de28;
              System_Collections_Generic_List<object>__Remove
                        ((System_Collections_Generic_List_object__o *)pSVar1,
                         (Il2CppObject *)pSStack_70,
                         (MethodInfo_13D6E10 *)
                         Method_System_Collections_Generic_List<Polygon2D>_Remove__);
            }
          }
          Mathk__Log__ICF1633(pIStack_110,
                              Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                             );
        }
        goto LAB_18066de51;
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  FUN_1802b1490();
  FUN_1802b1490();
LAB_18066de28:
  FUN_1802b5710();
LAB_18066de2d:
  FUN_1802b5710();
LAB_18066de32:
  FUN_1802b5710();
LAB_18066de37:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_18066de42:
  FUN_1802b5710();
LAB_18066de47:
  FUN_1802b5710();
LAB_18066de4c:
  FUN_1802b5710();
LAB_18066de51:
  FUN_1802b5710();
LAB_18066de56:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  pMVar11 = (Merge2D_o *)(*pcVar2)();
  return pMVar11;
}

/* ==================== Slicer2D.ComplexMerger :: private static Merge2D SingleMerge(Polygon2D polygon, List<Vector2D> slice) { } | RVA 0x66DE70 | VA 0x18066DE70 | Ghidra 函数: Slicer2D.ComplexMerger$$SingleMerge ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Merge2D_o *
Slicer2D_ComplexMerger__SingleMerge
          (Polygon2D_o *polygon,System_Collections_Generic_List_Vector2D__o *slice,
          MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  Merge2D_o *pMVar3;
  Vector2D_o *pVVar4;
  System_Collections_Generic_List_Vector2D__o *slice_00;
  MergeCollision_o *__this;
  System_Collections_Generic_List_Polygon2D__o *pSVar5;
  
  if (DAT_183443121 == '\0') {
    FUN_1802b54c0(&Slicer2D_ComplexMerger_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Vector2D>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&MergeCollision_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15496);
    DAT_183443121 = '\x01';
  }
  pMVar3 = Merge2D__Create(slice,(MethodInfo *)0x0);
  pVVar4 = (Vector2D_o *)
           System_Linq_Enumerable__First<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)slice,
                      (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
  if (polygon == (Polygon2D_o *)0x0) goto LAB_18066e038;
  bVar2 = Polygon2D__PointInPoly(polygon,pVVar4,(MethodInfo *)0x0);
  if (bVar2) {
    pVVar4 = (Vector2D_o *)
             System_Linq_Enumerable__Last<object>
                       ((System_Collections_Generic_IEnumerable_TSource__o *)slice,
                        (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
    bVar2 = Polygon2D__PointInPoly(polygon,pVVar4,(MethodInfo *)0x0);
    if (bVar2) {
      slice_00 = (System_Collections_Generic_List_Vector2D__o *)
                 thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
      System_Collections_Generic_List<object>___ctor
                ((System_Collections_Generic_List_object__o *)slice_00,
                 (System_Collections_Generic_IEnumerable_T__o *)slice,
                 (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
      __this = (MergeCollision_o *)thunk_FUN_1802f0450(MergeCollision_TypeInfo);
      MergeCollision___ctor(__this,polygon,slice_00,(MethodInfo *)0x0);
      if (__this == (MergeCollision_o *)0x0) {
LAB_18066e038:
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        pMVar3 = (Merge2D_o *)(*pcVar1)();
        return pMVar3;
      }
      if ((__this->fields).error == false) {
        pSVar5 = Polygon2D__GetListSliceIntersectHoles(polygon,slice_00,(MethodInfo *)0x0);
        if (pSVar5 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_18066e038;
        if (((pSVar5->fields)._size == 0) && ((__this->fields).collisionCount == 2)) {
          if (*(int *)&(Slicer2D_ComplexMerger_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pMVar3 = Slicer2D_ComplexMerger__SliceWithoutHoles
                             (polygon,slice_00,__this,(MethodInfo *)0x0);
        }
      }
      else {
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_15496,(MethodInfo *)0x0);
      }
    }
  }
  return pMVar3;
}

/* ==================== Slicer2D.ComplexMerger :: private static Merge2D SliceWithoutHoles(Polygon2D polygon, List<Vector2D> slice, MergeCollision mergeCollision) { } | RVA 0x66E040 | VA 0x18066E040 | Ghidra 函数: Slicer2D.ComplexMerger$$SliceWithoutHoles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Merge2D_o *
Slicer2D_ComplexMerger__SliceWithoutHoles
          (Polygon2D_o *polygon,System_Collections_Generic_List_Vector2D__o *slice,
          MergeCollision_o *mergeCollision,MethodInfo *method)

{
  System_Collections_Generic_List_Polygon2D__o *__this;
  code *pcVar1;
  double dVar2;
  double dVar3;
  Polygon2D_o *pair;
  bool bVar4;
  int32_t iVar5;
  Polygon2D_o *__this_00;
  Polygon2D_o *__this_01;
  System_Collections_Generic_List_Vector2D__o *pSVar6;
  System_Collections_Generic_List_Pair2D__o *__this_02;
  Vector2D_o *pVVar7;
  Vector2D_o *pVVar8;
  System_Collections_Generic_List_Vector2D__o *pSVar9;
  Merge2D_o *pMVar10;
  Polygon2D_o *__this_03;
  Polygon2D_o *__this_04;
  undefined auStack_c8 [8];
  undefined8 uStack_c0;
  Polygon2D_o *pPStack_b8;
  Merge2D_o *pMStack_b0;
  System_Collections_Generic_List_Enumerator_T__o SStack_a8;
  Polygon2D_o *pPStack_90;
  Polygon2D_o *pPStack_88;
  System_Collections_Generic_List_Vector2D__o *pSStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int32_t iStack_70;
  int32_t iStack_6c;
  Polygon2D_o *pPStack_68;
  
  if (DAT_183443122 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Count<Vector2D>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Vector2D>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183443122 = '\x01';
  }
  SStack_a8.fields._0_16_ = ZEXT816(0);
  SStack_a8.fields._current = (Il2CppObject *)0x0;
  pMStack_b0 = Merge2D__Create(slice,(MethodInfo *)0x0);
  __this_00 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
  Polygon2D___ctor(__this_00,(MethodInfo *)0x0);
  pPStack_90 = __this_00;
  __this_01 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
  Polygon2D___ctor(__this_01,(MethodInfo *)0x0);
  pPStack_88 = __this_01;
  if (mergeCollision != (MergeCollision_o *)0x0) {
    pSVar6 = MergeCollision__GetPoints(mergeCollision,(MethodInfo *)0x0);
    pSStack_80 = (System_Collections_Generic_List_Vector2D__o *)
                 thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
    System_Collections_Generic_List<object>___ctor
              ((System_Collections_Generic_List_object__o *)pSStack_80,
               (System_Collections_Generic_IEnumerable_T__o *)pSVar6,
               (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
    if ((polygon != (Polygon2D_o *)0x0) &&
       (__this_02 = Pair2D__GetList((polygon->fields).pointsList,true,(MethodInfo *)0x0),
       __this_02 != (System_Collections_Generic_List_Pair2D__o *)0x0)) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_c8,
                 (System_Collections_Generic_List_object__o *)__this_02,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
      uStack_78 = auStack_c8._0_4_;
      uStack_74 = auStack_c8._4_4_;
      iStack_70 = (int32_t)uStack_c0;
      iStack_6c = uStack_c0._4_4_;
      pPStack_68 = pPStack_b8;
      auStack_c8 = (undefined  [8])0x0;
      __this_04 = __this_00;
      uStack_c0 = (Il2CppObject *)&uStack_78;
      while (bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_78,
                                (MethodInfo_10BF4A0 *)
                                Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__
                               ), pair = pPStack_68, bVar4) {
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar6 = Math2D__GetListLineIntersectSlice((Pair2D_o *)pair,slice,(MethodInfo *)0x0);
        iVar5 = System_Linq_Enumerable__Count<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar6,
                           (MethodInfo_8E6A50 *)Method_System_Linq_Enumerable_Count<Vector2D>__);
        if (0 < iVar5) {
          if (pSVar6 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18066e659;
          __this_03 = __this_04;
          if ((pSVar6->fields)._size == 2) {
            pVVar7 = (Vector2D_o *)
                     System_Linq_Enumerable__First<object>
                               ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar6,
                                (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__
                               );
            pVVar8 = (Vector2D_o *)
                     System_Linq_Enumerable__Last<object>
                               ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar6,
                                (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__)
            ;
            if (pair == (Polygon2D_o *)0x0) goto LAB_18066e64a;
            dVar2 = Vector2D__Distance(pVVar8,(Vector2D_o *)(pair->fields).pointsList,
                                       (MethodInfo *)0x0);
            dVar3 = Vector2D__Distance(pVVar7,(Vector2D_o *)(pair->fields).pointsList,
                                       (MethodInfo *)0x0);
            if (dVar2 < dVar3) {
              pVVar7 = (Vector2D_o *)
                       System_Linq_Enumerable__Last<object>
                                 ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar6,
                                  (MethodInfo_8EE1B0 *)
                                  Method_System_Linq_Enumerable_Last<Vector2D>__);
              System_Linq_Enumerable__First<object>
                        ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar6,
                         (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
            }
            pSVar9 = MergeCollision__GetPoints(mergeCollision,(MethodInfo *)0x0);
            if (pSVar9 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18066e645;
            if (0 < (pSVar9->fields)._size) {
              pVVar8 = MergeCollision__Last(mergeCollision,(MethodInfo *)0x0);
              dVar2 = Vector2D__Distance(pVVar7,pVVar8,(MethodInfo *)0x0);
              pVVar8 = MergeCollision__First(mergeCollision,(MethodInfo *)0x0);
              dVar3 = Vector2D__Distance(pVVar7,pVVar8,(MethodInfo *)0x0);
              if (dVar2 < dVar3) {
                MergeCollision__Reverse(mergeCollision,(MethodInfo *)0x0);
              }
              pSVar9 = MergeCollision__GetPoints(mergeCollision,(MethodInfo *)0x0);
              if (__this_04 == (Polygon2D_o *)0x0) goto LAB_18066e635;
              Polygon2D__AddPoints(__this_04,pSVar9,(MethodInfo *)0x0);
            }
            pSVar9 = MergeCollision__GetPoints(mergeCollision,(MethodInfo *)0x0);
            if (pSVar9 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18066e640;
            __this_03 = __this_00;
            if (0 < (pSVar9->fields)._size) {
              pSVar9 = MergeCollision__GetPoints(mergeCollision,(MethodInfo *)0x0);
              if (__this_01 == (Polygon2D_o *)0x0) goto LAB_18066e63b;
              Polygon2D__AddPoints(__this_01,pSVar9,(MethodInfo *)0x0);
            }
          }
          __this_04 = __this_03;
          if ((pSVar6->fields)._size == 1) {
            pVVar7 = (Vector2D_o *)
                     System_Linq_Enumerable__First<object>
                               ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar6,
                                (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__
                               );
            pSVar6 = MergeCollision__GetPoints(mergeCollision,(MethodInfo *)0x0);
            if (pSVar6 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18066e654;
            if (0 < (pSVar6->fields)._size) {
              pVVar8 = MergeCollision__Last(mergeCollision,(MethodInfo *)0x0);
              dVar2 = Vector2D__Distance(pVVar7,pVVar8,(MethodInfo *)0x0);
              pVVar8 = MergeCollision__First(mergeCollision,(MethodInfo *)0x0);
              dVar3 = Vector2D__Distance(pVVar7,pVVar8,(MethodInfo *)0x0);
              if (dVar2 < dVar3) {
                MergeCollision__Reverse(mergeCollision,(MethodInfo *)0x0);
              }
              pSVar6 = MergeCollision__GetPoints(mergeCollision,(MethodInfo *)0x0);
              if (__this_03 == (Polygon2D_o *)0x0) goto LAB_18066e64f;
              Polygon2D__AddPoints(__this_03,pSVar6,(MethodInfo *)0x0);
            }
            __this_04 = __this_00;
            if (__this_03 == __this_00) {
              __this_04 = __this_01;
            }
          }
        }
        if (pair == (Polygon2D_o *)0x0) goto LAB_18066e663;
        if (__this_04 == (Polygon2D_o *)0x0) goto LAB_18066e65e;
        Polygon2D__AddPoint(__this_04,(Vector2D_o *)(pair->fields).holesList,(MethodInfo *)0x0);
      }
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_78,
                          Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
      if (__this_01 != (Polygon2D_o *)0x0) {
        dVar2 = Polygon2D__GetArea(__this_01,(MethodInfo *)0x0);
        if (__this_00 == (Polygon2D_o *)0x0) goto LAB_18066e62f;
        dVar3 = Polygon2D__GetArea(__this_00,(MethodInfo *)0x0);
        if (dVar3 < dVar2) {
          __this_00 = __this_01;
        }
      }
      pMVar10 = pMStack_b0;
      if (pMStack_b0 != (Merge2D_o *)0x0) {
        Merge2D__AddPolygon(pMStack_b0,__this_00,(MethodInfo *)0x0);
        __this = (polygon->fields).holesList;
        if (__this != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_c8,
                     (System_Collections_Generic_List_object__o *)__this,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
          SStack_a8.fields._index = (int32_t)uStack_c0;
          SStack_a8.fields._list = (System_Collections_Generic_List_T__o *)auStack_c8;
          SStack_a8.fields._version = uStack_c0._4_4_;
          SStack_a8.fields._current = (Il2CppObject *)pPStack_b8;
          auStack_c8 = (undefined  [8])0x0;
          uStack_c0 = (Il2CppObject *)&SStack_a8;
          while( true ) {
            bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                              (&SStack_a8,
                               (MethodInfo_10BF4A0 *)
                               Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                              );
            if (!bVar4) {
              Mathk__Log__ICF1633((Il2CppObject *)&SStack_a8,
                                  Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                 );
              Merge2D__AddSlice(pMVar10,pSStack_80,(MethodInfo *)0x0);
              return pMVar10;
            }
            if (__this_00 == (Polygon2D_o *)0x0) break;
            Polygon2D__AddHole(__this_00,(Polygon2D_o *)SStack_a8.fields._current,(MethodInfo *)0x0)
            ;
          }
          goto LAB_18066e66f;
        }
      }
    }
  }
LAB_18066e62f:
  FUN_1802b5710();
LAB_18066e635:
  FUN_1802b5710();
LAB_18066e63b:
  FUN_1802b5710();
LAB_18066e640:
  FUN_1802b5710();
LAB_18066e645:
  FUN_1802b5710();
LAB_18066e64a:
  FUN_1802b5710();
LAB_18066e64f:
  FUN_1802b5710();
LAB_18066e654:
  FUN_1802b5710();
LAB_18066e659:
  FUN_1802b5710();
LAB_18066e65e:
  FUN_1802b5710();
LAB_18066e663:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_18066e66f:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pMVar10 = (Merge2D_o *)(*pcVar1)();
  return pMVar10;
}

/* ==================== Slicer2D.ComplexMerger :: public static List<List<Vector2D>> GetSplitSlices(Polygon2D polygon, List<Vector2D> slice) { } | RVA 0x66D200 | VA 0x18066D200 | Ghidra 函数: Slicer2D.ComplexMerger$$GetSplitSlices ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_List_Vector2D___o *
Slicer2D_ComplexMerger__GetSplitSlices
          (Polygon2D_o *polygon,System_Collections_Generic_List_Vector2D__o *slice,
          MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  bool bVar3;
  bool bVar4;
  Vector2D_o *pVVar5;
  System_Collections_Generic_List_List_Vector2D___o *pSVar6;
  System_Collections_Generic_List_int__o *__this;
  Pair2D_o *line;
  System_Collections_Generic_List_Vector2D__o *pSVar7;
  undefined8 in_R9;
  int index;
  int iVar8;
  System_Collections_Generic_List_int__o *pSVar9;
  undefined8 uVar10;
  Il2CppObject *pIVar11;
  undefined auStack_88 [8];
  int32_t iStack_80;
  int32_t iStack_7c;
  Il2CppObject *pIStack_78;
  System_Collections_Generic_List_List_Vector2D___o *pSStack_70;
  Pair2D_o *pPStack_68;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int32_t iStack_50;
  int32_t iStack_4c;
  Il2CppObject *pIStack_48;
  
  if (DAT_183443123 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
    FUN_1802b54c0(&Vector2DList_TypeInfo);
    DAT_183443123 = '\x01';
  }
  _auStack_88 = (Il2CppObject)ZEXT816(0);
  pIStack_78 = (Il2CppObject *)0x0;
  pVVar5 = (Vector2D_o *)
           System_Linq_Enumerable__First<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)slice,
                      (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
  if (polygon != (Polygon2D_o *)0x0) {
    bVar3 = Polygon2D__PointInPoly(polygon,pVVar5,(MethodInfo *)0x0);
    pSVar6 = (System_Collections_Generic_List_List_Vector2D___o *)
             thunk_FUN_1802f0450(System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)pSVar6,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<List<Vector2D>>__ctor__)
    ;
    pSStack_70 = pSVar6;
    __this = (System_Collections_Generic_List_int__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              (__this,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__
              );
    line = Pair2D__Zero((MethodInfo *)0x0);
    index = 0;
    pSVar9 = __this;
    pPStack_68 = line;
    if (slice != (System_Collections_Generic_List_Vector2D__o *)0x0) {
      while( true ) {
        if ((slice->fields)._size + -1 <= index) {
          return pSVar6;
        }
        iVar8 = index;
        pVVar5 = (Vector2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)slice,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        if (line == (Pair2D_o *)0x0) break;
        (line->fields).A = pVVar5;
        thunk_FUN_180331db0(&line->fields,pVVar5);
        pVVar5 = (Vector2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)slice,index + 1,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        (line->fields).B = pVVar5;
        thunk_FUN_180331db0(&(line->fields).B,pVVar5);
        pSVar7 = Polygon2D__GetListLineIntersectPoly(polygon,line,(MethodInfo *)0x0);
        pVVar5 = (line->fields).A;
        if (*(int *)&(Vector2DList_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar7 = Vector2DList__GetListSortedToPoint(pSVar7,pVVar5,(MethodInfo *)0x0);
        if (pSVar7 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_58,
                   (System_Collections_Generic_List_object__o *)pSVar7,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
        auStack_88._4_4_ = uStack_54;
        auStack_88._0_4_ = uStack_58;
        iStack_80 = iStack_50;
        iStack_7c = iStack_4c;
        pIStack_78 = pIStack_48;
        uVar10 = 0;
        pIVar11 = (Il2CppObject *)auStack_88;
        while( true ) {
          bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_88,
                             (MethodInfo_10BF4A0 *)
                             Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__)
          ;
          pIVar2 = pIStack_78;
          if (!bVar4) break;
          if (bVar3 == false) {
            if (__this == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18066d5d5;
            FUN_180001f30(__this,pIStack_78,Method_System_Collections_Generic_List<Vector2D>_Add__);
            if (pSVar6 == (System_Collections_Generic_List_List_Vector2D___o *)0x0)
            goto LAB_18066d5cf;
            FUN_180001f30(pSVar6,__this,Method_System_Collections_Generic_List<List<Vector2D>>_Add__
                          ,in_R9,iVar8,pSVar9,uVar10,pIVar11);
            bVar3 = true;
          }
          else {
            __this = (System_Collections_Generic_List_int__o *)
                     thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
            System_Collections_Generic_List<int>___ctor__ICF2
                      (__this,(MethodInfo_1351510 *)
                              Method_System_Collections_Generic_List<Vector2D>__ctor__);
            if (__this == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18066d5da;
            pSVar9 = __this;
            FUN_180001f30(__this,pIVar2,Method_System_Collections_Generic_List<Vector2D>_Add__,in_R9
                          ,iVar8,__this,uVar10,pIVar11);
            bVar3 = bVar3 == false;
          }
        }
        Mathk__Log__ICF1633((Il2CppObject *)auStack_88,
                            Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
        if (bVar3 == false) {
          if (__this == (System_Collections_Generic_List_int__o *)0x0) break;
          FUN_180001f30(__this,(line->fields).B,
                        Method_System_Collections_Generic_List<Vector2D>_Add__);
        }
        index = index + 1;
      }
    }
  }
  FUN_1802b5710();
LAB_18066d5cf:
  FUN_1802b5710();
LAB_18066d5d5:
  FUN_1802b5710();
LAB_18066d5da:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar6 = (System_Collections_Generic_List_List_Vector2D___o *)(*pcVar1)();
  return pSVar6;
}

/* ==================== Slicer2D.ComplexMerger :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2D.ComplexMerger :: private static void .cctor() { } | RVA 0x66E680 | VA 0x18066E680 | Ghidra 函数: Slicer2D.ComplexMerger$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ComplexMerger___cctor(MethodInfo *method)

{
  if (DAT_183443124 == '\0') {
    FUN_1802b54c0(&Slicer2D_ComplexMerger_TypeInfo);
    DAT_183443124 = '\x01';
  }
  Slicer2D_ComplexMerger_TypeInfo->static_fields->precision = 0.0001;
  return;
}
