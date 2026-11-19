/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.ComplexSlicer :: public static Slice2D Slice(Polygon2D polygon, List<Vector2D> slice) { } | RVA 0x672780 | VA 0x180672780 | Ghidra 函数: Slicer2D.ComplexSlicer$$Slice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_ComplexSlicer__Slice
          (Polygon2D_o *polygon,System_Collections_Generic_List_Vector2D__o *slice,
          MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  Slice2D_o *pSVar8;
  UnityEngine_Rect_o *pUVar9;
  System_Collections_Generic_List_Polygon2D__o *pSVar10;
  UnityEngine_Rect_o aUStack_28 [2];
  
  if (DAT_1834430ca == '\0') {
    FUN_1802b54c0(&Slicer2D_ComplexSlicerExtended_TypeInfo);
    FUN_1802b54c0(&Slicer2D_ComplexSlicer_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0();
    DAT_1834430ca = '\x01';
  }
  pSVar8 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,slice,(MethodInfo *)0x0);
  if ((slice != (System_Collections_Generic_List_Vector2D__o *)0x0) && (1 < (slice->fields)._size))
  {
    if (polygon == (Polygon2D_o *)0x0) {
LAB_18067296d:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pSVar8 = (Slice2D_o *)(*pcVar1)();
      return pSVar8;
    }
    Polygon2D__Normalize(polygon,(MethodInfo *)0x0);
    if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar9 = Math2D__GetBounds(aUStack_28,slice,(MethodInfo *)0x0);
    fVar2 = (pUVar9->fields).m_XMin;
    fVar3 = (pUVar9->fields).m_YMin;
    fVar4 = (pUVar9->fields).m_Width;
    fVar5 = (pUVar9->fields).m_Height;
    pUVar9 = Polygon2D__GetBounds(aUStack_28,polygon,(MethodInfo *)0x0);
    fVar6 = (pUVar9->fields).m_XMin;
    fVar7 = (pUVar9->fields).m_YMin;
    if ((((fVar2 < (pUVar9->fields).m_Width + fVar6) && (fVar6 < fVar4 + fVar2)) &&
        (fVar3 < fVar7 + (pUVar9->fields).m_Height)) && (fVar7 < fVar5 + fVar3)) {
      if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
      }
      if (Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType != 0) {
        if (*(int *)&(Slicer2D_ComplexSlicerExtended_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar8 = Slicer2D_ComplexSlicerExtended__SlicePolygonInside(polygon,slice,(MethodInfo *)0x0)
        ;
        if ((pSVar8 == (Slice2D_o *)0x0) ||
           (pSVar10 = Slice2D__GetPolygons(pSVar8,(MethodInfo *)0x0),
           pSVar10 == (System_Collections_Generic_List_Polygon2D__o *)0x0)) goto LAB_18067296d;
        if (0 < (pSVar10->fields)._size) {
          return pSVar8;
        }
      }
      if (*(int *)&(Slicer2D_ComplexSlicer_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar8 = Slicer2D_ComplexSlicer__MultipleSlice(polygon,slice,(MethodInfo *)0x0);
    }
  }
  return pSVar8;
}

/* ==================== Slicer2D.ComplexSlicer :: private static Slice2D MultipleSlice(Polygon2D polygon, List<Vector2D> slice) { } | RVA 0x671BF0 | VA 0x180671BF0 | Ghidra 函数: Slicer2D.ComplexSlicer$$MultipleSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_ComplexSlicer__MultipleSlice
          (Polygon2D_o *polygon,System_Collections_Generic_List_Vector2D__o *slice,
          MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *pSVar1;
  System_Collections_Generic_List_List_Vector2D___o *__this;
  code *pcVar2;
  double dVar3;
  ComplexSlicerSplit_o *split;
  bool bVar4;
  Slice2D_o *pSVar5;
  System_Collections_Generic_List_ComplexSlicerSplit__o *__this_00;
  Vector2D_o *pVVar6;
  Vector2D_o *pVVar7;
  System_Collections_Generic_List_Polygon2D__o *pSVar8;
  System_Collections_Generic_List_object__o *__this_01;
  Slice2D_o *__this_02;
  undefined4 uStack_158;
  undefined4 uStack_154;
  int32_t iStack_150;
  int32_t iStack_14c;
  System_Collections_Generic_List_Vector2D__o *pSStack_148;
  undefined8 uStack_140;
  Il2CppObject *pIStack_138;
  undefined8 uStack_130;
  Il2CppObject *pIStack_128;
  undefined auStack_120 [8];
  undefined8 uStack_118;
  ComplexSlicerSplit_o *pCStack_110;
  undefined8 uStack_108;
  Il2CppObject *pIStack_100;
  undefined8 uStack_f8;
  Il2CppObject *pIStack_f0;
  undefined auStack_e8 [8];
  int32_t iStack_e0;
  int32_t iStack_dc;
  System_Collections_Generic_List_Vector2D__o *pSStack_d8;
  undefined auStack_d0 [8];
  int32_t iStack_c8;
  int32_t iStack_c4;
  System_Collections_Generic_List_Vector2D__o *pSStack_c0;
  undefined auStack_b8 [8];
  int32_t iStack_b0;
  int32_t iStack_ac;
  System_Collections_Generic_List_Vector2D__o *pSStack_a8;
  undefined auStack_a0 [8];
  int32_t iStack_98;
  int32_t iStack_94;
  System_Collections_Generic_List_Vector2D__o *pSStack_90;
  Slice2D_o *pSStack_88;
  System_Collections_Generic_List_Vector2D__o *pSStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int32_t iStack_70;
  int32_t iStack_6c;
  ComplexSlicerSplit_o *pCStack_68;
  
  if (DAT_1834430cb == '\0') {
    FUN_1802b54c0(&Slicer2D_ComplexSlicer_TypeInfo);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Vector2D>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<ComplexSlicerSplit>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<ComplexSlicerSplit>_MoveNext__)
    ;
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<ComplexSlicerSplit>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ComplexSlicerSplit>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ComplexSlicerSplit>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0();
    DAT_1834430cb = '\x01';
  }
  _auStack_e8 = (Il2CppObject)ZEXT816(0);
  pSStack_d8 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  _auStack_d0 = (Il2CppObject)ZEXT816(0);
  pSStack_c0 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  _auStack_b8 = (Il2CppObject)ZEXT816(0);
  pSStack_a8 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  _auStack_a0 = (Il2CppObject)ZEXT816(0);
  pSStack_90 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  pSVar5 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,slice,(MethodInfo *)0x0);
  __this_00 = ComplexSlicerSplit__GetSplitSlices(polygon,slice,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_List_ComplexSlicerSplit__o *)0x0) {
    if (0 < (__this_00->fields)._size) {
      if (pSVar5 == (Slice2D_o *)0x0) goto LAB_1806723c4;
      Slice2D__AddPolygon(pSVar5,polygon,(MethodInfo *)0x0);
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_120,
                 (System_Collections_Generic_List_object__o *)__this_00,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<ComplexSlicerSplit>_GetEnumerator__);
      uStack_78 = auStack_120._0_4_;
      uStack_74 = auStack_120._4_4_;
      iStack_70 = (int32_t)uStack_118;
      iStack_6c = uStack_118._4_4_;
      pCStack_68 = pCStack_110;
      uStack_130 = 0;
      pIStack_128 = (Il2CppObject *)&uStack_78;
      while( true ) {
        bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_78,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<ComplexSlicerSplit>_MoveNext__
                          );
        split = pCStack_68;
        if (!bVar4) break;
        if (pCStack_68 == (ComplexSlicerSplit_o *)0x0) goto LAB_180672417;
        pSVar1 = (pCStack_68->fields).points;
        if (pSVar1 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180672412;
        if (1 < (pSVar1->fields)._size) {
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_158,
                     (System_Collections_Generic_List_object__o *)pSVar1,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
          auStack_e8._4_4_ = uStack_154;
          auStack_e8._0_4_ = uStack_158;
          iStack_e0 = iStack_150;
          iStack_dc = iStack_14c;
          pSStack_d8 = pSStack_148;
          uStack_108 = 0;
          pIStack_100 = (Il2CppObject *)auStack_e8;
          while( true ) {
            bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_e8,
                               (MethodInfo_10BF4A0 *)
                               Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__
                              );
            if (!bVar4) break;
            Slice2D__AddCollision(pSVar5,(Vector2D_o *)pSStack_d8,(MethodInfo *)0x0);
          }
          Mathk__Log__ICF1633((Il2CppObject *)auStack_e8,
                              Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__)
          ;
          if (split == (ComplexSlicerSplit_o *)0x0) goto LAB_18067240d;
          pVVar6 = (Vector2D_o *)
                   System_Linq_Enumerable__First<object>
                             ((System_Collections_Generic_IEnumerable_TSource__o *)
                              (split->fields).points,
                              (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
          pSVar1 = (split->fields).points;
          if (pSVar1 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180672408;
          pVVar7 = (Vector2D_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar1,1,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          dVar3 = Vector2D__Atan2(pVVar6,pVVar7,(MethodInfo *)0x0);
          if (*(int *)&(Slicer2D_ComplexSlicer_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Slicer2D_ComplexSlicer_TypeInfo);
          }
          if (pVVar6 == (Vector2D_o *)0x0) goto LAB_180672403;
          Vector2D__Push(pVVar6,dVar3,Slicer2D_ComplexSlicer_TypeInfo->static_fields->precision,
                         (MethodInfo *)0x0);
          pVVar6 = (Vector2D_o *)
                   System_Linq_Enumerable__Last<object>
                             ((System_Collections_Generic_IEnumerable_TSource__o *)
                              (split->fields).points,
                              (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
          pSVar1 = (split->fields).points;
          if (pSVar1 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1806723fe;
          pVVar7 = (Vector2D_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)(split->fields).points,
                              (pSVar1->fields)._size + -2,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          dVar3 = Vector2D__Atan2(pVVar6,pVVar7,(MethodInfo *)0x0);
          if (pVVar6 == (Vector2D_o *)0x0) goto LAB_1806723f9;
          Vector2D__Push(pVVar6,dVar3,Slicer2D_ComplexSlicer_TypeInfo->static_fields->precision,
                         (MethodInfo *)0x0);
          pSVar8 = Slice2D__GetPolygons(pSVar5,(MethodInfo *)0x0);
          __this_01 = (System_Collections_Generic_List_object__o *)
                      thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
          System_Collections_Generic_List<object>___ctor
                    (__this_01,(System_Collections_Generic_IEnumerable_T__o *)pSVar8,
                     (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__
                    );
          if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1806723f4;
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_158,__this_01,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
          auStack_d0._4_4_ = uStack_154;
          auStack_d0._0_4_ = uStack_158;
          iStack_c8 = iStack_150;
          iStack_c4 = iStack_14c;
          pSStack_c0 = pSStack_148;
          uStack_140 = 0;
          pIStack_138 = (Il2CppObject *)auStack_d0;
          while( true ) {
            bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d0,
                               (MethodInfo_10BF4A0 *)
                               Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                              );
            pSVar1 = pSStack_c0;
            if (!bVar4) break;
            pSStack_80 = pSStack_c0;
            if (*(int *)&(Slicer2D_ComplexSlicer_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            __this_02 = Slicer2D_ComplexSlicer__SingleSlice
                                  ((Polygon2D_o *)pSVar1,split,(MethodInfo *)0x0);
            pSStack_88 = __this_02;
            if (__this_02 == (Slice2D_o *)0x0) goto LAB_1806723e9;
            pSVar8 = Slice2D__GetPolygons(__this_02,(MethodInfo *)0x0);
            if (pSVar8 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_1806723e4;
            if (0 < (pSVar8->fields)._size) {
              __this = (__this_02->fields).slices;
              if (__this == (System_Collections_Generic_List_List_Vector2D___o *)0x0)
              goto LAB_1806723df;
              if (0 < (__this->fields)._size) {
                System_Collections_Generic_List<object>__GetEnumerator
                          ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_158,
                           (System_Collections_Generic_List_object__o *)__this,
                           (MethodInfo_1366290 *)
                           Method_System_Collections_Generic_List<List<Vector2D>>_GetEnumerator__);
                auStack_b8._4_4_ = uStack_154;
                auStack_b8._0_4_ = uStack_158;
                iStack_b0 = iStack_150;
                iStack_ac = iStack_14c;
                pSStack_a8 = pSStack_148;
                uStack_f8 = 0;
                pIStack_f0 = (Il2CppObject *)auStack_b8;
                while( true ) {
                  bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_b8,
                                     (MethodInfo_10BF4A0 *)
                                     Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_MoveNext__
                                    );
                  if (!bVar4) break;
                  Slice2D__AddSlice(pSVar5,pSStack_a8,(MethodInfo *)0x0);
                }
                Mathk__Log__ICF1633((Il2CppObject *)auStack_b8,
                                    Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_Dispose__
                                   );
              }
              pSVar8 = Slice2D__GetPolygons(__this_02,(MethodInfo *)0x0);
              if (pSVar8 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_1806723da;
              System_Collections_Generic_List<object>__GetEnumerator
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_158,
                         (System_Collections_Generic_List_object__o *)pSVar8,
                         (MethodInfo_1366290 *)
                         Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
              auStack_a0._4_4_ = uStack_154;
              auStack_a0._0_4_ = uStack_158;
              iStack_98 = iStack_150;
              iStack_94 = iStack_14c;
              pSStack_90 = pSStack_148;
              auStack_120 = (undefined  [8])0x0;
              uStack_118 = (Il2CppObject *)auStack_a0;
              while( true ) {
                bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a0,
                                   (MethodInfo_10BF4A0 *)
                                   Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                  );
                if (!bVar4) break;
                Slice2D__AddPolygon(pSVar5,(Polygon2D_o *)pSStack_90,(MethodInfo *)0x0);
              }
              Mathk__Log__ICF1633((Il2CppObject *)auStack_a0,
                                  Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                 );
              Slice2D__RemovePolygon(pSVar5,(Polygon2D_o *)pSStack_80,(MethodInfo *)0x0);
            }
          }
          Mathk__Log__ICF1633(pIStack_138,
                              Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                             );
        }
      }
      Mathk__Log__ICF1633(pIStack_128,
                          Method_System_Collections_Generic_List_Enumerator<ComplexSlicerSplit>_Dispose__
                         );
      Slice2D__RemovePolygon(pSVar5,polygon,(MethodInfo *)0x0);
    }
    return pSVar5;
  }
LAB_1806723c4:
  FUN_1802b5710();
  FUN_1802b1490();
  FUN_1802b1490();
  FUN_1802b1490();
LAB_1806723da:
  FUN_1802b5710();
LAB_1806723df:
  FUN_1802b5710();
LAB_1806723e4:
  FUN_1802b5710();
LAB_1806723e9:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1806723f4:
  FUN_1802b5710();
LAB_1806723f9:
  FUN_1802b5710();
LAB_1806723fe:
  FUN_1802b5710();
LAB_180672403:
  FUN_1802b5710();
LAB_180672408:
  FUN_1802b5710();
LAB_18067240d:
  FUN_1802b5710();
LAB_180672412:
  FUN_1802b5710();
LAB_180672417:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  pSVar5 = (Slice2D_o *)(*pcVar2)();
  return pSVar5;
}

/* ==================== Slicer2D.ComplexSlicer :: private static Slice2D SingleSlice(Polygon2D polygon, ComplexSlicerSplit split) { } | RVA 0x672430 | VA 0x180672430 | Ghidra 函数: Slicer2D.ComplexSlicer$$SingleSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_ComplexSlicer__SingleSlice
          (Polygon2D_o *polygon,ComplexSlicerSplit_o *split,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_Vector2D__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  Slice2D_o *pSVar5;
  Vector2D_o *pVVar6;
  System_Collections_Generic_List_Vector2D__o *slice;
  ComplexCollision_o *__this;
  System_Collections_Generic_List_Polygon2D__o *pSVar7;
  System_String_o *message;
  
  if (DAT_1834430cc == '\0') {
    FUN_1802b54c0(&ComplexCollision_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Vector2D>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10783);
    FUN_1802b54c0(&StringLiteral_10993);
    FUN_1802b54c0();
    DAT_1834430cc = '\x01';
  }
  if (split != (ComplexSlicerSplit_o *)0x0) {
    pSVar5 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,(split->fields).points,
                             (MethodInfo *)0x0);
    if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType == 0) {
      pSVar2 = (split->fields).points;
      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = Math2D__SliceIntersectItself(pSVar2,(MethodInfo *)0x0);
      if (bVar4) {
        if (*(int *)&(Slicer2D_Slicer2D_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Slicer2D_Slicer2D_Debug_TypeInfo);
        }
        if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled == false) {
          return pSVar5;
        }
        message = StringLiteral_11063;
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
          message = StringLiteral_11063;
        }
        goto LAB_1806725b5;
      }
    }
    pVVar6 = (Vector2D_o *)
             System_Linq_Enumerable__First<object>
                       ((System_Collections_Generic_IEnumerable_TSource__o *)(split->fields).points,
                        (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
    if (polygon != (Polygon2D_o *)0x0) {
      bVar4 = Polygon2D__PointInPoly(polygon,pVVar6,(MethodInfo *)0x0);
      if (bVar4) {
        return pSVar5;
      }
      pVVar6 = (Vector2D_o *)
               System_Linq_Enumerable__Last<object>
                         ((System_Collections_Generic_IEnumerable_TSource__o *)
                          (split->fields).points,
                          (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
      bVar4 = Polygon2D__PointInPoly(polygon,pVVar6,(MethodInfo *)0x0);
      if (bVar4) {
        return pSVar5;
      }
      pSVar2 = (split->fields).points;
      slice = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
      System_Collections_Generic_List<object>___ctor
                ((System_Collections_Generic_List_object__o *)slice,
                 (System_Collections_Generic_IEnumerable_T__o *)pSVar2,
                 (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
      if ((split->fields).type == 1) {
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_10783,(MethodInfo *)0x0);
        return pSVar5;
      }
      __this = (ComplexCollision_o *)thunk_FUN_1802f0450(ComplexCollision_TypeInfo);
      ComplexCollision___ctor(__this,polygon,slice,(MethodInfo *)0x0);
      if (__this != (ComplexCollision_o *)0x0) {
        if ((__this->fields).error != false) {
          if (*(int *)&(Slicer2D_Slicer2D_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Slicer2D_Slicer2D_Debug_TypeInfo);
          }
          if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled == false) {
            return pSVar5;
          }
          message = StringLiteral_10993;
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
            message = StringLiteral_10993;
          }
LAB_1806725b5:
          UnityEngine_Debug__LogWarning((Il2CppObject *)message,(MethodInfo *)0x0);
          return pSVar5;
        }
        pSVar7 = Polygon2D__GetListSliceIntersectHoles(polygon,slice,(MethodInfo *)0x0);
        if (pSVar7 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
          iVar1 = (pSVar7->fields)._size;
          if (iVar1 == 0) {
            if ((__this->fields).collisionCount != 2) {
              return pSVar5;
            }
            pSVar5 = Slicer2D_ComplexSlicer_SliceWithoutHoles__Slice
                               (polygon,slice,__this,(MethodInfo *)0x0);
            return pSVar5;
          }
          if (iVar1 != 1) {
            if (iVar1 != 2) {
              return pSVar5;
            }
            pSVar5 = Slicer2D_ComplexSlicer_SliceWithTwoHoles__Slice
                               (polygon,slice,__this,(MethodInfo *)0x0);
            return pSVar5;
          }
          pSVar5 = Slicer2D_ComplexSlicer_SliceWithOneHole__Slice
                             (polygon,slice,__this,(MethodInfo *)0x0);
          return pSVar5;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pSVar5 = (Slice2D_o *)(*pcVar3)();
  return pSVar5;
}

/* ==================== Slicer2D.ComplexSlicer :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2D.ComplexSlicer :: private static void .cctor() { } | RVA 0x672980 | VA 0x180672980 | Ghidra 函数: Slicer2D.ComplexSlicer$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ComplexSlicer___cctor(MethodInfo *method)

{
  if (DAT_1834430cd == '\0') {
    FUN_1802b54c0(&Slicer2D_ComplexSlicer_TypeInfo);
    DAT_1834430cd = '\x01';
  }
  Slicer2D_ComplexSlicer_TypeInfo->static_fields->precision = 9.999999747378752e-06;
  return;
}

/* ==================== ComplexSlicer.SliceWithoutHoles :: public static Slice2D Slice(Polygon2D polygon, List<Vector2D> slice, ComplexCollision collisionSlice) { } | RVA 0x67C0A0 | VA 0x18067C0A0 | Ghidra 函数: Slicer2D.ComplexSlicer.SliceWithoutHoles$$Slice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_ComplexSlicer_SliceWithoutHoles__Slice
          (Polygon2D_o *polygon,System_Collections_Generic_List_Vector2D__o *slice,
          ComplexCollision_o *collisionSlice,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  Polygon2D_o *pair;
  bool bVar4;
  int32_t iVar5;
  Slice2D_o *pSVar6;
  Polygon2D_o *pPVar7;
  Polygon2D_o *pPVar8;
  System_Collections_Generic_List_Vector2D__o *pSVar9;
  System_Collections_Generic_List_Pair2D__o *__this;
  Vector2D_o *pVVar10;
  Vector2D_o *pVVar11;
  System_Collections_Generic_List_Vector2D__o *pSVar12;
  System_Collections_Generic_List_Polygon2D__o *pSVar13;
  Polygon2D_o *__this_00;
  Polygon2D_o *polygon_00;
  undefined auStack_108 [8];
  undefined8 uStack_100;
  Polygon2D_o *pPStack_f8;
  Polygon2D_o *pPStack_f0;
  Il2CppObject *pIStack_e8;
  System_Collections_Generic_List_Enumerator_T__o SStack_e0;
  undefined auStack_c8 [8];
  int32_t iStack_c0;
  int32_t iStack_bc;
  Polygon2D_o *pPStack_b8;
  Polygon2D_o *pPStack_b0;
  Polygon2D_o *pPStack_a8;
  System_Collections_Generic_List_Vector2D__o *pSStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int32_t iStack_90;
  int32_t iStack_8c;
  Polygon2D_o *pPStack_88;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int32_t iStack_60;
  int32_t iStack_5c;
  Polygon2D_o *pPStack_58;
  
  if (DAT_1834430ce == '\0') {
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
    FUN_1802b54c0();
    DAT_1834430ce = '\x01';
  }
  SStack_e0.fields._0_16_ = ZEXT816(0);
  SStack_e0.fields._current = (Il2CppObject *)0x0;
  _auStack_c8 = (Il2CppObject)ZEXT816(0);
  pPStack_b8 = (Polygon2D_o *)0x0;
  pSVar6 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,slice,(MethodInfo *)0x0);
  if (collisionSlice != (ComplexCollision_o *)0x0) {
    ComplexCollision__GetPoints(collisionSlice,(MethodInfo *)0x0);
    pPVar7 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
    pPStack_b0 = pPVar7;
    Polygon2D___ctor(pPVar7,(MethodInfo *)0x0);
    pPStack_a8 = pPVar7;
    pPVar8 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
    Polygon2D___ctor(pPVar8,(MethodInfo *)0x0);
    pPStack_f0 = pPVar8;
    pSVar9 = ComplexCollision__GetPointsInsidePlus(collisionSlice,(MethodInfo *)0x0);
    pSStack_a0 = (System_Collections_Generic_List_Vector2D__o *)
                 thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
    System_Collections_Generic_List<object>___ctor
              ((System_Collections_Generic_List_object__o *)pSStack_a0,
               (System_Collections_Generic_IEnumerable_T__o *)pSVar9,
               (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
    if ((polygon != (Polygon2D_o *)0x0) &&
       (__this = Pair2D__GetList((polygon->fields).pointsList,true,(MethodInfo *)0x0),
       __this != (System_Collections_Generic_List_Pair2D__o *)0x0)) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_108,
                 (System_Collections_Generic_List_object__o *)__this,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
      uStack_98 = auStack_108._0_4_;
      uStack_94 = auStack_108._4_4_;
      iStack_90 = (int32_t)uStack_100;
      iStack_8c = uStack_100._4_4_;
      pPStack_88 = pPStack_f8;
      auStack_108 = (undefined  [8])0x0;
      polygon_00 = pPVar7;
      uStack_100 = (Il2CppObject *)&uStack_98;
      while (bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_98,
                                (MethodInfo_10BF4A0 *)
                                Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__
                               ), pair = pPStack_88, bVar4) {
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar9 = Math2D__GetListLineIntersectSlice((Pair2D_o *)pair,slice,(MethodInfo *)0x0);
        iVar5 = System_Linq_Enumerable__Count<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar9,
                           (MethodInfo_8E6A50 *)Method_System_Linq_Enumerable_Count<Vector2D>__);
        if (0 < iVar5) {
          if (pSVar9 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067c794;
          __this_00 = pPVar7;
          if ((pSVar9->fields)._size == 2) {
            pVVar10 = (Vector2D_o *)
                      System_Linq_Enumerable__First<object>
                                ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar9,
                                 (MethodInfo_8E9810 *)
                                 Method_System_Linq_Enumerable_First<Vector2D>__);
            pVVar11 = (Vector2D_o *)
                      System_Linq_Enumerable__Last<object>
                                ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar9,
                                 (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__
                                );
            if (pair == (Polygon2D_o *)0x0) goto LAB_18067c785;
            dVar2 = Vector2D__Distance(pVVar11,(Vector2D_o *)(pair->fields).pointsList,
                                       (MethodInfo *)0x0);
            dVar3 = Vector2D__Distance(pVVar10,(Vector2D_o *)(pair->fields).pointsList,
                                       (MethodInfo *)0x0);
            if (dVar2 < dVar3) {
              pVVar10 = (Vector2D_o *)
                        System_Linq_Enumerable__Last<object>
                                  ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar9,
                                   (MethodInfo_8EE1B0 *)
                                   Method_System_Linq_Enumerable_Last<Vector2D>__);
              System_Linq_Enumerable__First<object>
                        ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar9,
                         (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
            }
            pSVar12 = ComplexCollision__GetPointsInsidePlus(collisionSlice,(MethodInfo *)0x0);
            if (pSVar12 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067c780;
            if (0 < (pSVar12->fields)._size) {
              pVVar11 = ComplexCollision__Last(collisionSlice,(MethodInfo *)0x0);
              dVar2 = Vector2D__Distance(pVVar10,pVVar11,(MethodInfo *)0x0);
              pVVar11 = ComplexCollision__First(collisionSlice,(MethodInfo *)0x0);
              dVar3 = Vector2D__Distance(pVVar10,pVVar11,(MethodInfo *)0x0);
              if (dVar2 < dVar3) {
                ComplexCollision__Reverse(collisionSlice,(MethodInfo *)0x0);
              }
              pSVar12 = ComplexCollision__GetPointsInsidePlus(collisionSlice,(MethodInfo *)0x0);
              if (pPVar7 == (Polygon2D_o *)0x0) goto LAB_18067c770;
              Polygon2D__AddPoints(pPVar7,pSVar12,(MethodInfo *)0x0);
            }
            pSVar12 = ComplexCollision__GetPointsInsidePlus(collisionSlice,(MethodInfo *)0x0);
            if (pSVar12 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067c77b;
            __this_00 = pPStack_b0;
            polygon_00 = pPStack_b0;
            if (0 < (pSVar12->fields)._size) {
              pSVar12 = ComplexCollision__GetPointsInsidePlus(collisionSlice,(MethodInfo *)0x0);
              if (pPVar8 == (Polygon2D_o *)0x0) goto LAB_18067c776;
              Polygon2D__AddPoints(pPVar8,pSVar12,(MethodInfo *)0x0);
              __this_00 = pPStack_b0;
              polygon_00 = pPStack_b0;
            }
          }
          pPVar7 = __this_00;
          if ((pSVar9->fields)._size == 1) {
            pVVar10 = (Vector2D_o *)
                      System_Linq_Enumerable__First<object>
                                ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar9,
                                 (MethodInfo_8E9810 *)
                                 Method_System_Linq_Enumerable_First<Vector2D>__);
            pSVar9 = ComplexCollision__GetPointsInsidePlus(collisionSlice,(MethodInfo *)0x0);
            if (pSVar9 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067c78f;
            if (0 < (pSVar9->fields)._size) {
              pVVar11 = ComplexCollision__Last(collisionSlice,(MethodInfo *)0x0);
              dVar2 = Vector2D__Distance(pVVar10,pVVar11,(MethodInfo *)0x0);
              pVVar11 = ComplexCollision__First(collisionSlice,(MethodInfo *)0x0);
              dVar3 = Vector2D__Distance(pVVar10,pVVar11,(MethodInfo *)0x0);
              if (dVar2 < dVar3) {
                ComplexCollision__Reverse(collisionSlice,(MethodInfo *)0x0);
              }
              pSVar9 = ComplexCollision__GetPointsInsidePlus(collisionSlice,(MethodInfo *)0x0);
              if (__this_00 == (Polygon2D_o *)0x0) goto LAB_18067c78a;
              Polygon2D__AddPoints(__this_00,pSVar9,(MethodInfo *)0x0);
            }
            pPVar7 = polygon_00;
            if (__this_00 == polygon_00) {
              pPVar7 = pPVar8;
            }
          }
        }
        if (pair == (Polygon2D_o *)0x0) goto LAB_18067c79e;
        if (pPVar7 == (Polygon2D_o *)0x0) goto LAB_18067c799;
        Polygon2D__AddPoint(pPVar7,(Vector2D_o *)(pair->fields).holesList,(MethodInfo *)0x0);
      }
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_98,
                          Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
      if (pSVar6 != (Slice2D_o *)0x0) {
        Slice2D__AddPolygon(pSVar6,polygon_00,(MethodInfo *)0x0);
        Slice2D__AddPolygon(pSVar6,pPVar8,(MethodInfo *)0x0);
        pSVar13 = Slice2D__GetPolygons(pSVar6,(MethodInfo *)0x0);
        if (pSVar13 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_108,
                     (System_Collections_Generic_List_object__o *)pSVar13,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
          SStack_e0.fields._index = (int32_t)uStack_100;
          SStack_e0.fields._list = (System_Collections_Generic_List_T__o *)auStack_108;
          SStack_e0.fields._version = uStack_100._4_4_;
          SStack_e0.fields._current = (Il2CppObject *)pPStack_f8;
          pPStack_f0 = (Polygon2D_o *)0x0;
          pIStack_e8 = (Il2CppObject *)&SStack_e0;
          while( true ) {
            bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                              (&SStack_e0,
                               (MethodInfo_10BF4A0 *)
                               Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                              );
            pPVar7 = (Polygon2D_o *)SStack_e0.fields._current;
            if (!bVar4) {
              Mathk__Log__ICF1633(pIStack_e8,
                                  Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                 );
              Slice2D__AddSlice(pSVar6,pSStack_a0,(MethodInfo *)0x0);
              return pSVar6;
            }
            pSVar13 = (polygon->fields).holesList;
            if (pSVar13 == (System_Collections_Generic_List_Polygon2D__o *)0x0) break;
            System_Collections_Generic_List<object>__GetEnumerator
                      ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_68,
                       (System_Collections_Generic_List_object__o *)pSVar13,
                       (MethodInfo_1366290 *)
                       Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
            auStack_c8._4_4_ = uStack_64;
            auStack_c8._0_4_ = uStack_68;
            iStack_c0 = iStack_60;
            iStack_bc = iStack_5c;
            pPStack_b8 = pPStack_58;
            auStack_108 = (undefined  [8])0x0;
            uStack_100 = (Il2CppObject *)auStack_c8;
            while (bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                     ((System_Collections_Generic_List_Enumerator_T__o *)auStack_c8,
                                      (MethodInfo_10BF4A0 *)
                                      Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                     ), pPVar8 = pPStack_b8, bVar4) {
              if (pPVar7 == (Polygon2D_o *)0x0) goto LAB_18067c7aa;
              bVar4 = Polygon2D__PolyInPoly(pPVar7,pPStack_b8,(MethodInfo *)0x0);
              if (bVar4) {
                Polygon2D__AddHole(pPVar7,pPVar8,(MethodInfo *)0x0);
              }
            }
            Mathk__Log__ICF1633((Il2CppObject *)auStack_c8,
                                Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                               );
          }
          goto LAB_18067c7b5;
        }
      }
    }
  }
  FUN_1802b5710();
LAB_18067c770:
  FUN_1802b5710();
LAB_18067c776:
  FUN_1802b5710();
LAB_18067c77b:
  FUN_1802b5710();
LAB_18067c780:
  FUN_1802b5710();
LAB_18067c785:
  FUN_1802b5710();
LAB_18067c78a:
  FUN_1802b5710();
LAB_18067c78f:
  FUN_1802b5710();
LAB_18067c794:
  FUN_1802b5710();
LAB_18067c799:
  FUN_1802b5710();
LAB_18067c79e:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_18067c7aa:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_18067c7b5:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar6 = (Slice2D_o *)(*pcVar1)();
  return pSVar6;
}

/* ==================== ComplexSlicer.SliceWithOneHole :: public static Slice2D Slice(Polygon2D polygon, List<Vector2D> slice, ComplexCollision collisionSlice) { } | RVA 0x67B020 | VA 0x18067B020 | Ghidra 函数: Slicer2D.ComplexSlicer.SliceWithOneHole$$Slice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_ComplexSlicer_SliceWithOneHole__Slice
          (Polygon2D_o *polygon,System_Collections_Generic_List_Vector2D__o *slice,
          ComplexCollision_o *collisionSlice,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  Slice2D_o *pSVar3;
  Vector2D_o *pVVar4;
  Polygon2D_o *pPVar5;
  Polygon2D_o *pPVar6;
  System_Collections_Generic_List_Vector2D__o *collection;
  System_Collections_Generic_List_Vector2D__o *list;
  Polygon2D_o *holePoly;
  
  if (DAT_1834430cf == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2D_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Vector2D>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    FUN_1802b54c0();
    DAT_1834430cf = '\x01';
  }
  pSVar3 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,slice,(MethodInfo *)0x0);
  pVVar4 = (Vector2D_o *)
           System_Linq_Enumerable__First<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)slice,
                      (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
  if (polygon != (Polygon2D_o *)0x0) {
    pPVar5 = Polygon2D__PointInHole(polygon,pVVar4,(MethodInfo *)0x0);
    pVVar4 = (Vector2D_o *)
             System_Linq_Enumerable__Last<object>
                       ((System_Collections_Generic_IEnumerable_TSource__o *)slice,
                        (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
    pPVar6 = Polygon2D__PointInHole(polygon,pVVar4,(MethodInfo *)0x0);
    holePoly = pPVar5;
    if ((pPVar5 == (Polygon2D_o *)0x0) && (holePoly = pPVar6, pPVar6 == (Polygon2D_o *)0x0)) {
      if (*(int *)&(Slicer2D_Slicer2D_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Slicer2D_Debug_TypeInfo);
      }
      if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled != false) {
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_11070,(MethodInfo *)0x0);
      }
      return pSVar3;
    }
    if (collisionSlice != (ComplexCollision_o *)0x0) {
      collection = ComplexCollision__GetPointsInsidePlus(collisionSlice,(MethodInfo *)0x0);
      list = (System_Collections_Generic_List_Vector2D__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
      System_Collections_Generic_List<object>___ctor
                ((System_Collections_Generic_List_object__o *)list,
                 (System_Collections_Generic_IEnumerable_T__o *)collection,
                 (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
      pVVar4 = (Vector2D_o *)
               System_Linq_Enumerable__First<object>
                         ((System_Collections_Generic_IEnumerable_TSource__o *)slice,
                          (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
      bVar2 = Polygon2D__PointInPoly(polygon,pVVar4,(MethodInfo *)0x0);
      if (bVar2) {
        pVVar4 = (Vector2D_o *)
                 System_Linq_Enumerable__Last<object>
                           ((System_Collections_Generic_IEnumerable_TSource__o *)slice,
                            (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
        bVar2 = Polygon2D__PointInPoly(polygon,pVVar4,(MethodInfo *)0x0);
        if (bVar2) {
          return pSVar3;
        }
      }
      if (pPVar5 == pPVar6) {
        if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
        }
        if (Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType == 0) {
          return pSVar3;
        }
        pSVar3 = Slicer2D_ComplexSlicer_SliceWithOneHole__SliceIntoSameHole
                           (polygon,holePoly,slice,collisionSlice,(MethodInfo *)0x0);
      }
      else {
        pSVar3 = Slicer2D_ComplexSlicer_SliceWithOneHole__SliceFromOutsideToHole
                           (polygon,holePoly,slice,collisionSlice,(MethodInfo *)0x0);
      }
      if (pSVar3 != (Slice2D_o *)0x0) {
        Slice2D__AddSlice(pSVar3,list,(MethodInfo *)0x0);
        return pSVar3;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (Slice2D_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== ComplexSlicer.SliceWithOneHole :: public static Slice2D SliceFromOutsideToHole(Polygon2D polygon, Polygon2D holePoly, List<Vector2D> slice, ComplexCollision collisionSlice) { } | RVA 0x679B20 | VA 0x180679B20 | Ghidra 函数: Slicer2D.ComplexSlicer.SliceWithOneHole$$SliceFromOutsideToHole ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_ComplexSlicer_SliceWithOneHole__SliceFromOutsideToHole
          (Polygon2D_o *polygon,Polygon2D_o *holePoly,
          System_Collections_Generic_List_Vector2D__o *slice,ComplexCollision_o *collisionSlice,
          MethodInfo *method)

{
  System_Collections_Generic_List_Polygon2D__o *__this;
  code *pcVar1;
  double dVar2;
  double dVar3;
  bool bVar4;
  Slice2D_o *pSVar5;
  Polygon2D_o *__this_00;
  Polygon2D_o *pPVar6;
  System_Collections_Generic_List_Vector2D__o *pSVar7;
  System_Collections_Generic_List_Vector2D__o *points;
  System_Collections_Generic_List_Vector2D__o *pSVar8;
  Vector2D_o *pVVar9;
  Vector2D_o *pVVar10;
  undefined auStack_80 [8];
  undefined8 uStack_78;
  Polygon2D_o *pPStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int32_t iStack_60;
  int32_t iStack_5c;
  Polygon2D_o *pPStack_58;
  
  if (DAT_1834430d0 == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2D_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Reverse__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    FUN_1802b54c0(&Vector2DList_TypeInfo);
    FUN_1802b54c0();
    DAT_1834430d0 = '\x01';
  }
  pSVar5 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,slice,(MethodInfo *)0x0);
  __this_00 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
  Polygon2D___ctor(__this_00,(MethodInfo *)0x0);
  if (holePoly != (Polygon2D_o *)0x0) {
    pSVar7 = (holePoly->fields).pointsList;
    pPVar6 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
    Polygon2D___ctor(pPVar6,pSVar7,(System_Collections_Generic_List_Polygon2D__o *)0x0,
                     (MethodInfo *)0x0);
    if ((pPVar6 != (Polygon2D_o *)0x0) &&
       (pSVar7 = (pPVar6->fields).pointsList,
       pSVar7 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
      System_Collections_Generic_List<object>__Reverse
                ((System_Collections_Generic_List_object__o *)pSVar7,
                 (MethodInfo_13D7480 *)Method_System_Collections_Generic_List<Vector2D>_Reverse__);
      if (polygon != (Polygon2D_o *)0x0) {
        pSVar7 = (polygon->fields).pointsList;
        if (*(int *)&(Vector2DList_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar7 = Vector2DList__GetListStartingIntersectSlice(pSVar7,slice,(MethodInfo *)0x0);
        points = Vector2DList__GetListStartingIntersectSlice
                           ((pPVar6->fields).pointsList,slice,(MethodInfo *)0x0);
        if (pSVar7 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
          if ((pSVar7->fields)._size < 1) {
            if (*(int *)&(Slicer2D_Slicer2D_Debug_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Slicer2D_Slicer2D_Debug_TypeInfo);
            }
            if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled != false) {
              if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_11035,(MethodInfo *)0x0);
            }
          }
          if (__this_00 != (Polygon2D_o *)0x0) {
            Polygon2D__AddPoints(__this_00,pSVar7,(MethodInfo *)0x0);
            if (collisionSlice != (ComplexCollision_o *)0x0) {
              pSVar8 = ComplexCollision__GetPointsInside(collisionSlice,(MethodInfo *)0x0);
              if (pSVar8 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
                if (0 < (pSVar8->fields)._size) {
                  pVVar9 = (Vector2D_o *)
                           System_Linq_Enumerable__Last<object>
                                     ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar7,
                                      (MethodInfo_8EE1B0 *)
                                      Method_System_Linq_Enumerable_Last<Vector2D>__);
                  pVVar10 = ComplexCollision__Last(collisionSlice,(MethodInfo *)0x0);
                  dVar2 = Vector2D__Distance(pVVar9,pVVar10,(MethodInfo *)0x0);
                  pVVar9 = (Vector2D_o *)
                           System_Linq_Enumerable__Last<object>
                                     ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar7,
                                      (MethodInfo_8EE1B0 *)
                                      Method_System_Linq_Enumerable_Last<Vector2D>__);
                  pVVar10 = ComplexCollision__First(collisionSlice,(MethodInfo *)0x0);
                  dVar3 = Vector2D__Distance(pVVar9,pVVar10,(MethodInfo *)0x0);
                  if (dVar2 < dVar3) {
                    ComplexCollision__Reverse(collisionSlice,(MethodInfo *)0x0);
                  }
                  pSVar7 = ComplexCollision__GetPointsInside(collisionSlice,(MethodInfo *)0x0);
                  Polygon2D__AddPoints(__this_00,pSVar7,(MethodInfo *)0x0);
                }
                Polygon2D__AddPoints(__this_00,points,(MethodInfo *)0x0);
                pSVar7 = ComplexCollision__GetPointsInside(collisionSlice,(MethodInfo *)0x0);
                if (pSVar7 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
                  if (0 < (pSVar7->fields)._size) {
                    ComplexCollision__Reverse(collisionSlice,(MethodInfo *)0x0);
                    pSVar7 = ComplexCollision__GetPointsInside(collisionSlice,(MethodInfo *)0x0);
                    Polygon2D__AddPoints(__this_00,pSVar7,(MethodInfo *)0x0);
                  }
                  __this = (polygon->fields).holesList;
                  if (__this != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
                    System_Collections_Generic_List<object>__GetEnumerator
                              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_80,
                               (System_Collections_Generic_List_object__o *)__this,
                               (MethodInfo_1366290 *)
                               Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
                    uStack_68 = auStack_80._0_4_;
                    uStack_64 = auStack_80._4_4_;
                    iStack_60 = (int32_t)uStack_78;
                    iStack_5c = uStack_78._4_4_;
                    pPStack_58 = pPStack_70;
                    auStack_80 = (undefined  [8])0x0;
                    uStack_78 = (Il2CppObject *)&uStack_68;
                    while( true ) {
                      bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                        ((System_Collections_Generic_List_Enumerator_T__o *)
                                         &uStack_68,
                                         (MethodInfo_10BF4A0 *)
                                         Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                        );
                      pPVar6 = pPStack_58;
                      if (!bVar4) break;
                      if (pPStack_58 != holePoly) {
                        bVar4 = Polygon2D__PolyInPoly(__this_00,pPStack_58,(MethodInfo *)0x0);
                        if (bVar4) {
                          Polygon2D__AddHole(__this_00,pPVar6,(MethodInfo *)0x0);
                        }
                      }
                    }
                    Mathk__Log__ICF1633((Il2CppObject *)&uStack_68,
                                        Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                       );
                    if (pSVar5 != (Slice2D_o *)0x0) {
                      Slice2D__AddPolygon(pSVar5,__this_00,(MethodInfo *)0x0);
                      return pSVar5;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar5 = (Slice2D_o *)(*pcVar1)();
  return pSVar5;
}

/* ==================== ComplexSlicer.SliceWithOneHole :: public static Slice2D SliceIntoSameHole(Polygon2D polygon, Polygon2D holePoly, List<Vector2D> slice, ComplexCollision collisionSlice) { } | RVA 0x679F50 | VA 0x180679F50 | Ghidra 函数: Slicer2D.ComplexSlicer.SliceWithOneHole$$SliceIntoSameHole ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_ComplexSlicer_SliceWithOneHole__SliceIntoSameHole
          (Polygon2D_o *polygon,Polygon2D_o *holePoly,
          System_Collections_Generic_List_Vector2D__o *slice,ComplexCollision_o *collisionSlice,
          MethodInfo *method)

{
  System_Collections_Generic_List_Polygon2D__o *pSVar1;
  code *pcVar2;
  double dVar3;
  double dVar4;
  bool bVar5;
  bool bVar6;
  Polygon2D_o *pPVar7;
  Polygon2D_o *__this;
  System_Collections_Generic_List_Vector2D__o *pSVar8;
  Vector2D_o *pVVar9;
  Vector2D_o *pVVar10;
  Polygon2D_o *pPVar11;
  System_Collections_Generic_List_Pair2D__o *pSVar12;
  Slice2D_o *pSVar13;
  Polygon2D_o *polygon_00;
  undefined auStack_e8 [12];
  int32_t iStack_dc;
  Polygon2D_o *pPStack_d8;
  Slice2D_o *pSStack_d0;
  System_Collections_Generic_List_Enumerator_T__o SStack_c8;
  Polygon2D_o *pPStack_b0;
  Polygon2D_o *pPStack_a8;
  Slice2D_o *pSStack_a0;
  System_Collections_Generic_List_Enumerator_T__o SStack_98;
  Polygon2D_o *pPStack_80;
  Polygon2D_o *pPStack_78;
  
  if (DAT_1834430d1 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    FUN_1802b54c0();
    DAT_1834430d1 = '\x01';
  }
  SStack_c8.fields._0_16_ = ZEXT816(0);
  SStack_c8.fields._current = (Il2CppObject *)0x0;
  SStack_98.fields._0_16_ = ZEXT816(0);
  SStack_98.fields._current = (Il2CppObject *)0x0;
  pSStack_d0 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,slice,(MethodInfo *)0x0);
  pSStack_a0 = pSStack_d0;
  if ((collisionSlice != (ComplexCollision_o *)0x0) &&
     (pSVar12 = (collisionSlice->fields).polygonCollisionPairs,
     pSVar12 != (System_Collections_Generic_List_Pair2D__o *)0x0)) {
    if ((pSVar12->fields)._size == 1) {
      pSVar8 = ComplexCollision__GetPointsInsidePlus(collisionSlice,(MethodInfo *)0x0);
      pPVar7 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
      Polygon2D___ctor(pPVar7,pSVar8,(System_Collections_Generic_List_Polygon2D__o *)0x0,
                       (MethodInfo *)0x0);
      pPStack_b0 = pPVar7;
      pPVar11 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
      Polygon2D___ctor(pPVar11,(MethodInfo *)0x0);
      if (pPVar7 != (Polygon2D_o *)0x0) {
        bVar6 = Polygon2D__PolyInPoly(pPVar7,holePoly,(MethodInfo *)0x0);
        if (!bVar6) {
          if ((holePoly == (Polygon2D_o *)0x0) ||
             (pSVar12 = Pair2D__GetList((holePoly->fields).pointsList,true,(MethodInfo *)0x0),
             pSVar12 == (System_Collections_Generic_List_Pair2D__o *)0x0)) goto LAB_18067a9d3;
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_e8,
                     (System_Collections_Generic_List_object__o *)pSVar12,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
          SStack_c8.fields._index = auStack_e8._8_4_;
          SStack_c8.fields._list = (System_Collections_Generic_List_T__o *)auStack_e8._0_8_;
          SStack_c8.fields._version = iStack_dc;
          SStack_c8.fields._current = (Il2CppObject *)pPStack_d8;
          auStack_e8._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
          unique0x100010f9 = (Il2CppObject *)&SStack_c8;
          while (bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                   (&SStack_c8,
                                    (MethodInfo_10BF4A0 *)
                                    Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__
                                   ), pPVar7 = (Polygon2D_o *)SStack_c8.fields._current, bVar6) {
            if ((Polygon2D_o *)SStack_c8.fields._current == (Polygon2D_o *)0x0) {
LAB_18067aa1a:
              FUN_1802b5710();
              FUN_1802b1490();
              pcVar2 = (code *)swi(3);
              pSVar13 = (Slice2D_o *)(*pcVar2)();
              return pSVar13;
            }
            if (pPVar11 == (Polygon2D_o *)0x0) {
              FUN_1802b5710();
              goto LAB_18067aa1a;
            }
            Polygon2D__AddPoint(pPVar11,((Pair2D_Fields *)
                                        ((longlong)SStack_c8.fields._current + 0x10))->A,
                                (MethodInfo *)0x0);
            pVVar9 = ((Pair2D_Fields *)&pPVar7->fields)->A;
            pVVar10 = ComplexCollision__Last(collisionSlice,(MethodInfo *)0x0);
            dVar3 = Vector2D__Distance(pVVar9,pVVar10,(MethodInfo *)0x0);
            pVVar9 = ((Pair2D_Fields *)&pPVar7->fields)->A;
            pVVar10 = ComplexCollision__First(collisionSlice,(MethodInfo *)0x0);
            dVar4 = Vector2D__Distance(pVVar9,pVVar10,(MethodInfo *)0x0);
            if (dVar3 < dVar4) {
              ComplexCollision__Reverse(collisionSlice,(MethodInfo *)0x0);
            }
            if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar6 = Math2D__LineIntersectSlice((Pair2D_o *)pPVar7,slice,(MethodInfo *)0x0);
            if (bVar6) {
              pSVar8 = ComplexCollision__GetPoints(collisionSlice,(MethodInfo *)0x0);
              Polygon2D__AddPoints(pPVar11,pSVar8,(MethodInfo *)0x0);
            }
          }
          Mathk__Log__ICF1633((Il2CppObject *)&SStack_c8,
                              Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
          pPVar7 = pPVar11;
        }
        if (polygon != (Polygon2D_o *)0x0) {
          pSVar8 = (polygon->fields).pointsList;
          pPVar11 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
          Polygon2D___ctor(pPVar11,pSVar8,(System_Collections_Generic_List_Polygon2D__o *)0x0,
                           (MethodInfo *)0x0);
          if (pPVar11 != (Polygon2D_o *)0x0) {
            Polygon2D__AddHole(pPVar11,pPVar7,(MethodInfo *)0x0);
            pSVar1 = (polygon->fields).holesList;
            if (pSVar1 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
              System_Collections_Generic_List<object>__GetEnumerator
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_e8,
                         (System_Collections_Generic_List_object__o *)pSVar1,
                         (MethodInfo_1366290 *)
                         Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
              SStack_98.fields._index = auStack_e8._8_4_;
              SStack_98.fields._list = (System_Collections_Generic_List_T__o *)auStack_e8._0_8_;
              SStack_98.fields._version = iStack_dc;
              SStack_98.fields._current = (Il2CppObject *)pPStack_d8;
              auStack_e8._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
              unique0x10001101 = (Il2CppObject *)&SStack_98;
              while (bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                       (&SStack_98,
                                        (MethodInfo_10BF4A0 *)
                                        Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                       ), pPVar7 = (Polygon2D_o *)SStack_98.fields._current, bVar6)
              {
                if (((Polygon2D_o *)SStack_98.fields._current != holePoly) &&
                   (bVar6 = Polygon2D__PolyInPoly
                                      (pPVar11,(Polygon2D_o *)SStack_98.fields._current,
                                       (MethodInfo *)0x0), bVar6)) {
                  Polygon2D__AddHole(pPVar11,pPVar7,(MethodInfo *)0x0);
                }
              }
              Mathk__Log__ICF1633((Il2CppObject *)&SStack_98,
                                  Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                 );
              if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
              }
              pSVar13 = pSStack_d0;
              if (pSStack_a0 != (Slice2D_o *)0x0) {
                if (Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType == 2) {
                  Slice2D__AddPolygon(pSStack_d0,pPStack_b0,(MethodInfo *)0x0);
                }
LAB_18067a64d:
                Slice2D__AddPolygon(pSVar13,pPVar11,(MethodInfo *)0x0);
                return pSVar13;
              }
            }
          }
        }
      }
    }
    else if (polygon != (Polygon2D_o *)0x0) {
      pSVar8 = (polygon->fields).pointsList;
      pPVar7 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
      pPStack_80 = pPVar7;
      Polygon2D___ctor(pPVar7,pSVar8,(System_Collections_Generic_List_Polygon2D__o *)0x0,
                       (MethodInfo *)0x0);
      pPStack_a8 = pPVar7;
      pPVar7 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
      Polygon2D___ctor(pPVar7,(MethodInfo *)0x0);
      pPStack_78 = pPVar7;
      __this = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
      Polygon2D___ctor(__this,(MethodInfo *)0x0);
      pPStack_b0 = __this;
      if (holePoly != (Polygon2D_o *)0x0) {
        pSStack_a0 = (Slice2D_o *)
                     Pair2D__GetList((holePoly->fields).pointsList,true,(MethodInfo *)0x0);
        bVar6 = false;
        if (pSStack_a0 != (Slice2D_o *)0x0) {
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_e8,
                     (System_Collections_Generic_List_object__o *)pSStack_a0,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
          SStack_c8.fields._index = auStack_e8._8_4_;
          SStack_c8.fields._list = (System_Collections_Generic_List_T__o *)auStack_e8._0_8_;
          SStack_c8.fields._version = iStack_dc;
          SStack_c8.fields._current = (Il2CppObject *)pPStack_d8;
          auStack_e8._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
          unique0x10001109 = (Il2CppObject *)&SStack_c8;
          while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                   (&SStack_c8,
                                    (MethodInfo_10BF4A0 *)
                                    Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__
                                   ), pPVar11 = (Polygon2D_o *)SStack_c8.fields._current, bVar5) {
            if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar8 = Math2D__GetListLineIntersectSlice((Pair2D_o *)pPVar11,slice,(MethodInfo *)0x0);
            if (bVar6) {
              if (pPVar11 == (Polygon2D_o *)0x0) goto LAB_18067a9e3;
              if (pPVar7 == (Polygon2D_o *)0x0) goto LAB_18067a9de;
              Polygon2D__AddPoint(pPVar7,((Pair2D_Fields *)&pPVar11->fields)->A,(MethodInfo *)0x0);
              if (pSVar8 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067a9d9;
              if (0 < (pSVar8->fields)._size) {
                bVar6 = false;
                pVVar9 = (Vector2D_o *)
                         System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar8,0,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<Vector2D>_get_Item__);
                pVVar10 = ComplexCollision__Last(collisionSlice,(MethodInfo *)0x0);
                dVar3 = Vector2D__Distance(pVVar9,pVVar10,(MethodInfo *)0x0);
                pVVar9 = (Vector2D_o *)
                         System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar8,0,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<Vector2D>_get_Item__);
                pVVar10 = ComplexCollision__First(collisionSlice,(MethodInfo *)0x0);
                dVar4 = Vector2D__Distance(pVVar9,pVVar10,(MethodInfo *)0x0);
                if (dVar3 < dVar4) {
                  ComplexCollision__Reverse(collisionSlice,(MethodInfo *)0x0);
                }
                pSVar8 = ComplexCollision__GetPointsInsidePlus(collisionSlice,(MethodInfo *)0x0);
                Polygon2D__AddPoints(pPVar7,pSVar8,(MethodInfo *)0x0);
              }
            }
            else {
              if (pSVar8 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067a9e8;
              if (0 < (pSVar8->fields)._size) {
                bVar6 = true;
              }
            }
          }
          Mathk__Log__ICF1633((Il2CppObject *)&SStack_c8,
                              Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
          bVar6 = true;
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_e8,
                     (System_Collections_Generic_List_object__o *)pSStack_a0,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
          SStack_c8.fields._index = auStack_e8._8_4_;
          SStack_c8.fields._list = (System_Collections_Generic_List_T__o *)auStack_e8._0_8_;
          SStack_c8.fields._version = iStack_dc;
          SStack_c8.fields._current = (Il2CppObject *)pPStack_d8;
          auStack_e8._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
          unique0x100010f1 = (Il2CppObject *)&SStack_c8;
          while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                   (&SStack_c8,
                                    (MethodInfo_10BF4A0 *)
                                    Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__
                                   ), pPVar11 = (Polygon2D_o *)SStack_c8.fields._current, bVar5) {
            if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar8 = Math2D__GetListLineIntersectSlice((Pair2D_o *)pPVar11,slice,(MethodInfo *)0x0);
            if (bVar6) {
              if (pPVar11 == (Polygon2D_o *)0x0) goto LAB_18067a9fe;
              if (__this == (Polygon2D_o *)0x0) goto LAB_18067a9f9;
              Polygon2D__AddPoint(__this,((Pair2D_Fields *)&pPVar11->fields)->A,(MethodInfo *)0x0);
              if (pSVar8 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067a9f4;
              if (0 < (pSVar8->fields)._size) {
                bVar6 = false;
                pVVar9 = (Vector2D_o *)
                         System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar8,0,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<Vector2D>_get_Item__);
                pVVar10 = ComplexCollision__Last(collisionSlice,(MethodInfo *)0x0);
                dVar3 = Vector2D__Distance(pVVar9,pVVar10,(MethodInfo *)0x0);
                pVVar9 = (Vector2D_o *)
                         System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar8,0,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<Vector2D>_get_Item__);
                pVVar10 = ComplexCollision__First(collisionSlice,(MethodInfo *)0x0);
                dVar4 = Vector2D__Distance(pVVar9,pVVar10,(MethodInfo *)0x0);
                if (dVar3 < dVar4) {
                  ComplexCollision__Reverse(collisionSlice,(MethodInfo *)0x0);
                }
                pSVar8 = ComplexCollision__GetPointsInsidePlus(collisionSlice,(MethodInfo *)0x0);
                Polygon2D__AddPoints(__this,pSVar8,(MethodInfo *)0x0);
              }
            }
            else {
              if (pSVar8 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067aa03;
              if (0 < (pSVar8->fields)._size) {
                bVar6 = true;
              }
            }
          }
          Mathk__Log__ICF1633((Il2CppObject *)&SStack_c8,
                              Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
          pPVar11 = pPStack_80;
          if ((__this != (Polygon2D_o *)0x0) &&
             (dVar3 = Polygon2D__GetArea(__this,(MethodInfo *)0x0), pPVar7 != (Polygon2D_o *)0x0)) {
            dVar4 = Polygon2D__GetArea(pPVar7,(MethodInfo *)0x0);
            polygon_00 = __this;
            if (dVar4 < dVar3) {
              polygon_00 = pPVar7;
              pPVar7 = __this;
            }
            if (pPVar11 != (Polygon2D_o *)0x0) {
              Polygon2D__AddHole(pPVar11,pPVar7,(MethodInfo *)0x0);
              if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
              }
              pSVar13 = pSStack_d0;
              if (Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType == 2) {
                if (pSStack_d0 == (Slice2D_o *)0x0) goto LAB_18067a9d3;
                Slice2D__AddPolygon(pSStack_d0,polygon_00,(MethodInfo *)0x0);
              }
              pSVar1 = (polygon->fields).holesList;
              if (pSVar1 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
                System_Collections_Generic_List<object>__GetEnumerator
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_e8,
                           (System_Collections_Generic_List_object__o *)pSVar1,
                           (MethodInfo_1366290 *)
                           Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
                SStack_98.fields._index = auStack_e8._8_4_;
                SStack_98.fields._list = (System_Collections_Generic_List_T__o *)auStack_e8._0_8_;
                SStack_98.fields._version = iStack_dc;
                SStack_98.fields._current = (Il2CppObject *)pPStack_d8;
                auStack_e8._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
                unique0x100010e9 = (Il2CppObject *)&SStack_98;
                while (bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                         (&SStack_98,
                                          (MethodInfo_10BF4A0 *)
                                          Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                         ), pPVar7 = (Polygon2D_o *)SStack_98.fields._current, bVar6
                      ) {
                  if (((Polygon2D_o *)SStack_98.fields._current != holePoly) &&
                     (bVar6 = Polygon2D__PolyInPoly
                                        (pPVar11,(Polygon2D_o *)SStack_98.fields._current,
                                         (MethodInfo *)0x0), bVar6)) {
                    Polygon2D__AddHole(pPVar11,pPVar7,(MethodInfo *)0x0);
                  }
                }
                Mathk__Log__ICF1633((Il2CppObject *)&SStack_98,
                                    Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                   );
                if (pSVar13 != (Slice2D_o *)0x0) goto LAB_18067a64d;
              }
            }
          }
        }
      }
    }
  }
LAB_18067a9d3:
  FUN_1802b5710();
LAB_18067a9d9:
  FUN_1802b5710();
LAB_18067a9de:
  FUN_1802b5710();
LAB_18067a9e3:
  FUN_1802b5710();
LAB_18067a9e8:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_18067a9f4:
  FUN_1802b5710();
LAB_18067a9f9:
  FUN_1802b5710();
LAB_18067a9fe:
  FUN_1802b5710();
LAB_18067aa03:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  pSVar13 = (Slice2D_o *)(*pcVar2)();
  return pSVar13;
}

/* ==================== ComplexSlicer.SliceWithTwoHoles :: public static Slice2D Slice(Polygon2D polygon, List<Vector2D> slice, ComplexCollision collisionSlice) { } | RVA 0x67B5C0 | VA 0x18067B5C0 | Ghidra 函数: Slicer2D.ComplexSlicer.SliceWithTwoHoles$$Slice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_ComplexSlicer_SliceWithTwoHoles__Slice
          (Polygon2D_o *polygon,System_Collections_Generic_List_Vector2D__o *slice,
          ComplexCollision_o *collisionSlice,MethodInfo *method)

{
  System_Collections_Generic_List_Polygon2D__o *__this;
  code *pcVar1;
  double dVar2;
  double dVar3;
  bool bVar4;
  Slice2D_o *pSVar5;
  Polygon2D_o *__this_00;
  Polygon2D_o *__this_01;
  Vector2D_o *pVVar6;
  Polygon2D_o *pPVar7;
  Polygon2D_o *pPVar8;
  System_Collections_Generic_List_Vector2D__o *pSVar9;
  System_Collections_Generic_List_Vector2D__o *pSVar10;
  Vector2D_o *pVVar11;
  undefined auStack_98 [8];
  undefined8 uStack_90;
  Polygon2D_o *pPStack_88;
  System_Collections_Generic_List_Vector2D__o *pSStack_80;
  Slice2D_o *pSStack_78;
  Polygon2D_o *pPStack_70;
  Polygon2D_o *pPStack_68;
  System_Collections_Generic_List_Vector2D__o *pSStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int32_t iStack_50;
  int32_t iStack_4c;
  Polygon2D_o *pPStack_48;
  
  if (DAT_1834430d2 == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2D_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Vector2D>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    FUN_1802b54c0(&Vector2DList_TypeInfo);
    FUN_1802b54c0();
    DAT_1834430d2 = '\x01';
  }
  pSVar5 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,slice,(MethodInfo *)0x0);
  pSStack_78 = pSVar5;
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType == 0) {
    return pSVar5;
  }
  __this_00 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
  Polygon2D___ctor(__this_00,(MethodInfo *)0x0);
  pPStack_70 = __this_00;
  if (polygon != (Polygon2D_o *)0x0) {
    pSVar9 = (polygon->fields).pointsList;
    __this_01 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
    Polygon2D___ctor(__this_01,pSVar9,(System_Collections_Generic_List_Polygon2D__o *)0x0,
                     (MethodInfo *)0x0);
    pPStack_68 = __this_01;
    pVVar6 = (Vector2D_o *)
             System_Linq_Enumerable__First<object>
                       ((System_Collections_Generic_IEnumerable_TSource__o *)slice,
                        (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
    pPVar7 = Polygon2D__PointInHole(polygon,pVVar6,(MethodInfo *)0x0);
    pVVar6 = (Vector2D_o *)
             System_Linq_Enumerable__Last<object>
                       ((System_Collections_Generic_IEnumerable_TSource__o *)slice,
                        (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
    pPVar8 = Polygon2D__PointInHole(polygon,pVVar6,(MethodInfo *)0x0);
    if ((pPVar7 == (Polygon2D_o *)0x0) || (pPVar8 == (Polygon2D_o *)0x0)) {
      if (*(int *)&(Slicer2D_Slicer2D_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Slicer2D_Debug_TypeInfo);
      }
      if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled == false) {
        return pSVar5;
      }
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_11112,(MethodInfo *)0x0);
      return pSVar5;
    }
    if (collisionSlice != (ComplexCollision_o *)0x0) {
      pSVar9 = ComplexCollision__GetPointsInsidePlus(collisionSlice,(MethodInfo *)0x0);
      pSStack_80 = (System_Collections_Generic_List_Vector2D__o *)
                   thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
      System_Collections_Generic_List<object>___ctor
                ((System_Collections_Generic_List_object__o *)pSStack_80,
                 (System_Collections_Generic_IEnumerable_T__o *)pSVar9,
                 (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
      pSStack_60 = pSStack_80;
      auStack_98 = (undefined  [8])(pPVar7->fields).pointsList;
      if (*(int *)&(Vector2DList_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar9 = Vector2DList__GetListStartingIntersectSlice
                         ((System_Collections_Generic_List_Vector2D__o *)auStack_98,slice,
                          (MethodInfo *)0x0);
      auStack_98 = (undefined  [8])
                   Vector2DList__GetListStartingIntersectSlice
                             ((pPVar8->fields).pointsList,slice,(MethodInfo *)0x0);
      if (__this_00 != (Polygon2D_o *)0x0) {
        Polygon2D__AddPoints(__this_00,pSVar9,(MethodInfo *)0x0);
        pSVar10 = ComplexCollision__GetPointsInside(collisionSlice,(MethodInfo *)0x0);
        if (pSVar10 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
          if (0 < (pSVar10->fields)._size) {
            pVVar6 = (Vector2D_o *)
                     System_Linq_Enumerable__Last<object>
                               ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar9,
                                (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__)
            ;
            pVVar11 = ComplexCollision__Last(collisionSlice,(MethodInfo *)0x0);
            dVar2 = Vector2D__Distance(pVVar6,pVVar11,(MethodInfo *)0x0);
            pVVar6 = (Vector2D_o *)
                     System_Linq_Enumerable__Last<object>
                               ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar9,
                                (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__)
            ;
            pVVar11 = ComplexCollision__First(collisionSlice,(MethodInfo *)0x0);
            dVar3 = Vector2D__Distance(pVVar6,pVVar11,(MethodInfo *)0x0);
            if (dVar2 < dVar3) {
              ComplexCollision__Reverse(collisionSlice,(MethodInfo *)0x0);
            }
            pSVar9 = ComplexCollision__GetPointsInside(collisionSlice,(MethodInfo *)0x0);
            Polygon2D__AddPoints(__this_00,pSVar9,(MethodInfo *)0x0);
          }
          Polygon2D__AddPoints
                    (__this_00,(System_Collections_Generic_List_Vector2D__o *)auStack_98,
                     (MethodInfo *)0x0);
          pSVar9 = ComplexCollision__GetPointsInside(collisionSlice,(MethodInfo *)0x0);
          if (pSVar9 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
            if (0 < (pSVar9->fields)._size) {
              ComplexCollision__Reverse(collisionSlice,(MethodInfo *)0x0);
              pSVar9 = ComplexCollision__GetPointsInside(collisionSlice,(MethodInfo *)0x0);
              Polygon2D__AddPoints(__this_00,pSVar9,(MethodInfo *)0x0);
            }
            __this = (polygon->fields).holesList;
            if (__this != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
              System_Collections_Generic_List<object>__GetEnumerator
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_98,
                         (System_Collections_Generic_List_object__o *)__this,
                         (MethodInfo_1366290 *)
                         Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
              uStack_58 = auStack_98._0_4_;
              uStack_54 = auStack_98._4_4_;
              iStack_50 = (int32_t)uStack_90;
              iStack_4c = uStack_90._4_4_;
              pPStack_48 = pPStack_88;
              auStack_98 = (undefined  [8])0x0;
              uStack_90 = (Il2CppObject *)&uStack_58;
              while (bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                       ((System_Collections_Generic_List_Enumerator_T__o *)
                                        &uStack_58,
                                        (MethodInfo_10BF4A0 *)
                                        Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                       ), bVar4) {
                if ((pPStack_48 != pPVar7) && (pPStack_48 != pPVar8)) {
                  if (__this_01 == (Polygon2D_o *)0x0) goto LAB_18067bace;
                  Polygon2D__AddHole(__this_01,pPStack_48,(MethodInfo *)0x0);
                }
              }
              Mathk__Log__ICF1633((Il2CppObject *)&uStack_58,
                                  Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                 );
              pSVar9 = pSStack_80;
              if ((__this_01 != (Polygon2D_o *)0x0) &&
                 (Polygon2D__AddHole(__this_01,__this_00,(MethodInfo *)0x0),
                 pSVar5 != (Slice2D_o *)0x0)) {
                Slice2D__AddPolygon(pSVar5,__this_01,(MethodInfo *)0x0);
                Slice2D__AddSlice(pSVar5,pSVar9,(MethodInfo *)0x0);
                return pSVar5;
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
LAB_18067bace:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar5 = (Slice2D_o *)(*pcVar1)();
  return pSVar5;
}
