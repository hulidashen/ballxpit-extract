/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.LinearSlicer :: public static Slice2D Slice(Polygon2D polygon, Pair2D slice) { } | RVA 0x6762A0 | VA 0x1806762A0 | Ghidra 函数: Slicer2D.LinearSlicer$$Slice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o * Slicer2D_LinearSlicer__Slice(Polygon2D_o *polygon,Pair2D_o *slice,MethodInfo *method)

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
  UnityEngine_Rect_o aUStack_28 [2];
  
  if (DAT_18344310c == '\0') {
    FUN_1802b54c0(&Slicer2D_LinearSlicer_TypeInfo);
    FUN_1802b54c0();
    DAT_18344310c = '\x01';
  }
  pSVar8 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,slice,(MethodInfo *)0x0);
  if (slice != (Pair2D_o *)0x0) {
    if (polygon == (Polygon2D_o *)0x0) {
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
      if (*(int *)&(Slicer2D_LinearSlicer_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar8 = Slicer2D_LinearSlicer__MultipleSlice(polygon,slice,(MethodInfo *)0x0);
    }
  }
  return pSVar8;
}

/* ==================== Slicer2D.LinearSlicer :: private static Slice2D MultipleSlice(Polygon2D polygon, Pair2D slice) { } | RVA 0x675870 | VA 0x180675870 | Ghidra 函数: Slicer2D.LinearSlicer$$MultipleSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_LinearSlicer__MultipleSlice(Polygon2D_o *polygon,Pair2D_o *slice,MethodInfo *method)

{
  Il2CppClass *point;
  Vector2D_o *point_00;
  System_Collections_Generic_List_List_Vector2D___o *__this;
  code *pcVar1;
  double rot;
  System_Collections_Generic_List_Vector2D__o *polygon_00;
  Il2CppObject *pIVar2;
  bool bVar3;
  Slice2D_o *pSVar4;
  System_Collections_Generic_List_Pair2D__o *__this_00;
  Vector2D_o *__this_01;
  Vector2D_o *__this_02;
  Pair2D_o *__this_03;
  System_Collections_Generic_List_Polygon2D__o *pSVar5;
  System_Collections_Generic_List_object__o *__this_04;
  Slice2D_o *__this_05;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int32_t iStack_110;
  int32_t iStack_10c;
  System_Collections_Generic_List_Vector2D__o *pSStack_108;
  undefined auStack_100 [8];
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
  Slice2D_o *pSStack_90;
  System_Collections_Generic_List_Vector2D__o *pSStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int32_t iStack_78;
  int32_t iStack_74;
  Il2CppObject *pIStack_70;
  
  if (DAT_18344310d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_get_Current__);
    FUN_1802b54c0(&Slicer2D_LinearSlicer_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&Pair2D_TypeInfo);
    FUN_1802b54c0();
    DAT_18344310d = '\x01';
  }
  _auStack_d8 = (Il2CppObject)ZEXT816(0);
  pSStack_c8 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  _auStack_c0 = (Il2CppObject)ZEXT816(0);
  pSStack_b0 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  _auStack_a8 = (Il2CppObject)ZEXT816(0);
  pSStack_98 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  pSVar4 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,slice,(MethodInfo *)0x0);
  if (*(int *)&(Slicer2D_LinearSlicer_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Slicer2D_LinearSlicer__GetSplitSlices(polygon,slice,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_List_Pair2D__o *)0x0) {
    if (0 < (__this_00->fields)._size) {
      if (pSVar4 == (Slice2D_o *)0x0) goto LAB_180675f60;
      Slice2D__AddPolygon(pSVar4,polygon,(MethodInfo *)0x0);
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_100,
                 (System_Collections_Generic_List_object__o *)__this_00,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
      uStack_80 = auStack_100._0_4_;
      uStack_7c = auStack_100._4_4_;
      iStack_78 = (int32_t)uStack_f8;
      iStack_74 = uStack_f8._4_4_;
      pIStack_70 = pIStack_f0;
      while( true ) {
        bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_80,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
        pIVar2 = pIStack_70;
        if (!bVar3) break;
        if (pIStack_70 == (Il2CppObject *)0x0) goto LAB_180675f9a;
        Slice2D__AddCollision(pSVar4,(Vector2D_o *)pIStack_70[1].klass,(MethodInfo *)0x0);
        Slice2D__AddCollision(pSVar4,(Vector2D_o *)pIVar2[1].monitor,(MethodInfo *)0x0);
        point = pIVar2[1].klass;
        __this_01 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
        Vector2D___ctor(__this_01,(Vector2D_o *)point,(MethodInfo *)0x0);
        point_00 = (Vector2D_o *)pIVar2[1].monitor;
        __this_02 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
        Vector2D___ctor(__this_02,point_00,(MethodInfo *)0x0);
        rot = Vector2D__Atan2(__this_01,__this_02,(MethodInfo *)0x0);
        if (*(int *)&(Slicer2D_LinearSlicer_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Slicer2D_LinearSlicer_TypeInfo);
        }
        if (__this_01 == (Vector2D_o *)0x0) goto LAB_180675f95;
        Vector2D__Push(__this_01,rot,
                       (double)Slicer2D_LinearSlicer_TypeInfo->static_fields->precision,
                       (MethodInfo *)0x0);
        if (__this_02 == (Vector2D_o *)0x0) goto LAB_180675f90;
        Vector2D__Push(__this_02,rot,
                       (double)(float)((uint)Slicer2D_LinearSlicer_TypeInfo->static_fields->
                                             precision ^ 0x80000000),(MethodInfo *)0x0);
        __this_03 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
        Pair2D___ctor__ICF81(__this_03,__this_01,__this_02,(MethodInfo *)0x0);
        pSVar5 = Slice2D__GetPolygons(pSVar4,(MethodInfo *)0x0);
        __this_04 = (System_Collections_Generic_List_object__o *)
                    thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
        System_Collections_Generic_List<object>___ctor
                  (__this_04,(System_Collections_Generic_IEnumerable_T__o *)pSVar5,
                   (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
        if (__this_04 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_180675f8b;
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_118,__this_04,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
        auStack_d8._4_4_ = uStack_114;
        auStack_d8._0_4_ = uStack_118;
        iStack_d0 = iStack_110;
        iStack_cc = iStack_10c;
        pSStack_c8 = pSStack_108;
        while( true ) {
          bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d8,
                             (MethodInfo_10BF4A0 *)
                             Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                            );
          polygon_00 = pSStack_c8;
          if (!bVar3) break;
          pSStack_88 = pSStack_c8;
          if (*(int *)&(Slicer2D_LinearSlicer_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          __this_05 = Slicer2D_LinearSlicer__SingleSlice
                                ((Polygon2D_o *)polygon_00,__this_03,(MethodInfo *)0x0);
          pSStack_90 = __this_05;
          if (__this_05 == (Slice2D_o *)0x0) goto LAB_180675f80;
          pSVar5 = Slice2D__GetPolygons(__this_05,(MethodInfo *)0x0);
          if (pSVar5 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_180675f7b;
          if (0 < (pSVar5->fields)._size) {
            __this = (__this_05->fields).slices;
            if (__this == (System_Collections_Generic_List_List_Vector2D___o *)0x0)
            goto LAB_180675f76;
            if (0 < (__this->fields)._size) {
              System_Collections_Generic_List<object>__GetEnumerator
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_118,
                         (System_Collections_Generic_List_object__o *)__this,
                         (MethodInfo_1366290 *)
                         Method_System_Collections_Generic_List<List<Vector2D>>_GetEnumerator__);
              auStack_c0._4_4_ = uStack_114;
              auStack_c0._0_4_ = uStack_118;
              iStack_b8 = iStack_110;
              iStack_b4 = iStack_10c;
              pSStack_b0 = pSStack_108;
              uStack_e8 = 0;
              pIStack_e0 = (Il2CppObject *)auStack_c0;
              while( true ) {
                bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_c0,
                                   (MethodInfo_10BF4A0 *)
                                   Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_MoveNext__
                                  );
                if (!bVar3) break;
                Slice2D__AddSlice(pSVar4,pSStack_b0,(MethodInfo *)0x0);
              }
              Mathk__Log__ICF1633((Il2CppObject *)auStack_c0,
                                  Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_Dispose__
                                 );
            }
            Slice2D__AddSlice(pSVar4,__this_03,(MethodInfo *)0x0);
            pSVar5 = Slice2D__GetPolygons(__this_05,(MethodInfo *)0x0);
            if (pSVar5 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_180675f71;
            System_Collections_Generic_List<object>__GetEnumerator
                      ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_118,
                       (System_Collections_Generic_List_object__o *)pSVar5,
                       (MethodInfo_1366290 *)
                       Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
            auStack_a8._4_4_ = uStack_114;
            auStack_a8._0_4_ = uStack_118;
            iStack_a0 = iStack_110;
            iStack_9c = iStack_10c;
            pSStack_98 = pSStack_108;
            auStack_100 = (undefined  [8])0x0;
            uStack_f8 = (Il2CppObject *)auStack_a8;
            while( true ) {
              bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a8,
                                 (MethodInfo_10BF4A0 *)
                                 Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                );
              if (!bVar3) break;
              Slice2D__AddPolygon(pSVar4,(Polygon2D_o *)pSStack_98,(MethodInfo *)0x0);
            }
            Mathk__Log__ICF1633((Il2CppObject *)auStack_a8,
                                Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                               );
            Slice2D__RemovePolygon(pSVar4,(Polygon2D_o *)pSStack_88,(MethodInfo *)0x0);
          }
        }
        Mathk__Log__ICF1633((Il2CppObject *)auStack_d8,
                            Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
      }
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_80,
                          Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
      Slice2D__RemovePolygon(pSVar4,polygon,(MethodInfo *)0x0);
    }
    return pSVar4;
  }
LAB_180675f60:
  FUN_1802b5710();
  FUN_1802b1490();
  FUN_1802b1490();
LAB_180675f71:
  FUN_1802b5710();
LAB_180675f76:
  FUN_1802b5710();
LAB_180675f7b:
  FUN_1802b5710();
LAB_180675f80:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_180675f8b:
  FUN_1802b5710();
LAB_180675f90:
  FUN_1802b5710();
LAB_180675f95:
  FUN_1802b5710();
LAB_180675f9a:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar4 = (Slice2D_o *)(*pcVar1)();
  return pSVar4;
}

/* ==================== Slicer2D.LinearSlicer :: public static List<Pair2D> GetSplitSlices(Polygon2D polygon, Pair2D slice) { } | RVA 0x675500 | VA 0x180675500 | Ghidra 函数: Slicer2D.LinearSlicer$$GetSplitSlices ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Pair2D__o *
Slicer2D_LinearSlicer__GetSplitSlices(Polygon2D_o *polygon,Pair2D_o *slice,MethodInfo *method)

{
  double dVar1;
  char *pcVar2;
  double dVar3;
  char *pcVar4;
  code *pcVar5;
  Il2CppObject *pIVar6;
  bool bVar7;
  System_Collections_Generic_List_Pair2D__o *pSVar8;
  System_Collections_Generic_List_Vector2D__o *pSVar9;
  System_Collections_Generic_List_Pair2D__o *__this;
  Vector2D_o *pVVar10;
  undefined auStack_b0 [8];
  undefined8 uStack_a8;
  Il2CppObject *pIStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int32_t iStack_90;
  int32_t iStack_8c;
  Il2CppObject *pIStack_88;
  
  if (DAT_18344310e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Pair2D>_TypeInfo);
    FUN_1802b54c0(&Vector2DList_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_18344310e = '\x01';
  }
  pSVar8 = (System_Collections_Generic_List_Pair2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Pair2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar8,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Pair2D>__ctor__);
  if ((polygon != (Polygon2D_o *)0x0) &&
     (pSVar9 = Polygon2D__GetListLineIntersectPoly(polygon,slice,(MethodInfo *)0x0),
     pSVar9 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
    if ((pSVar9->fields)._size < 2) {
      return pSVar8;
    }
    if (slice != (Pair2D_o *)0x0) {
      pVVar10 = (slice->fields).A;
      if (*(int *)&(Vector2DList_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar9 = Vector2DList__GetListSortedToPoint(pSVar9,pVVar10,(MethodInfo *)0x0);
      __this = Pair2D__GetList(pSVar9,false,(MethodInfo *)0x0);
      if (__this != (System_Collections_Generic_List_Pair2D__o *)0x0) {
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_b0,
                   (System_Collections_Generic_List_object__o *)__this,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
        uStack_98 = auStack_b0._0_4_;
        uStack_94 = auStack_b0._4_4_;
        iStack_90 = (int32_t)uStack_a8;
        iStack_8c = uStack_a8._4_4_;
        pIStack_88 = pIStack_a0;
        auStack_b0 = (undefined  [8])0x0;
        uStack_a8 = (Il2CppObject *)&uStack_98;
        while( true ) {
          bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_98,
                             (MethodInfo_10BF4A0 *)
                             Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
          pIVar6 = pIStack_88;
          if (!bVar7) {
            Mathk__Log__ICF1633((Il2CppObject *)&uStack_98,
                                Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__)
            ;
            return pSVar8;
          }
          if (pIStack_88 == (Il2CppObject *)0x0) break;
          if (pIStack_88[1].monitor == (void *)0x0) goto LAB_18067585d;
          dVar1 = *(double *)((longlong)pIStack_88[1].monitor + 0x10);
          if (pIStack_88[1].klass == (Il2CppClass *)0x0) goto LAB_180675858;
          pcVar2 = ((pIStack_88[1].klass)->_1).name;
          dVar3 = *(double *)((longlong)pIStack_88[1].monitor + 0x18);
          pcVar4 = ((pIStack_88[1].klass)->_1).namespaze;
          pVVar10 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
          Vector2D___ctor__ICF2
                    (pVVar10,((double)pcVar2 + dVar1) * 0.5,((double)pcVar4 + dVar3) * 0.5,
                     (MethodInfo *)0x0);
          dVar1 = Vector2D__Distance((Vector2D_o *)pIVar6[1].klass,(Vector2D_o *)pIVar6[1].monitor,
                                     (MethodInfo *)0x0);
          if ((0.001000000047497451 <= dVar1) &&
             (bVar7 = Polygon2D__PointInPoly(polygon,pVVar10,(MethodInfo *)0x0), bVar7)) {
            if (pSVar8 == (System_Collections_Generic_List_Pair2D__o *)0x0) goto LAB_180675853;
            FUN_180001f30(pSVar8,pIVar6,Method_System_Collections_Generic_List<Pair2D>_Add__);
            if (pSVar9 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067584d;
            System_Collections_Generic_List<object>__Remove
                      ((System_Collections_Generic_List_object__o *)pSVar9,
                       (Il2CppObject *)pIVar6[1].klass,
                       (MethodInfo_13D6E10 *)
                       Method_System_Collections_Generic_List<Vector2D>_Remove__);
            System_Collections_Generic_List<object>__Remove
                      ((System_Collections_Generic_List_object__o *)pSVar9,
                       (Il2CppObject *)pIVar6[1].monitor,
                       (MethodInfo_13D6E10 *)
                       Method_System_Collections_Generic_List<Vector2D>_Remove__);
          }
        }
        goto LAB_180675862;
      }
    }
  }
  FUN_1802b5710();
LAB_18067584d:
  FUN_1802b5710();
LAB_180675853:
  FUN_1802b5710();
LAB_180675858:
  FUN_1802b5710();
LAB_18067585d:
  FUN_1802b5710();
LAB_180675862:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar5 = (code *)swi(3);
  pSVar8 = (System_Collections_Generic_List_Pair2D__o *)(*pcVar5)();
  return pSVar8;
}

/* ==================== Slicer2D.LinearSlicer :: private static Slice2D SingleSlice(Polygon2D polygon, Pair2D slice) { } | RVA 0x675FB0 | VA 0x180675FB0 | Ghidra 函数: Slicer2D.LinearSlicer$$SingleSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_LinearSlicer__SingleSlice(Polygon2D_o *polygon,Pair2D_o *slice,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int16_t iVar3;
  int16_t iVar4;
  Slice2D_o *pSVar5;
  Vector2D_o *vertex;
  Polygon2D_o *holeA;
  Polygon2D_o *holeB;
  undefined6 extraout_var;
  undefined6 extraout_var_00;
  System_String_o *pSVar6;
  int iVar7;
  double dVar8;
  
  if (DAT_18344310f == '\0') {
    FUN_1802b54c0(&System_Convert_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11077);
    FUN_1802b54c0();
    DAT_18344310f = '\x01';
  }
  pSVar5 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,slice,(MethodInfo *)0x0);
  if (slice != (Pair2D_o *)0x0) {
    dVar8 = Vector2D__Distance((slice->fields).A,(slice->fields).B,(MethodInfo *)0x0);
    if (dVar8 < 0.001000000047497451) {
      if (*(int *)&(Slicer2D_Slicer2D_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Slicer2D_Debug_TypeInfo);
      }
      if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled != false) {
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_11077,(MethodInfo *)0x0);
      }
      return pSVar5;
    }
    bVar2 = Slicer2D_LinearSlicer_SliceVertexToVertex__Get(polygon,slice,(MethodInfo *)0x0);
    if (bVar2) {
      pSVar5 = Slicer2D_LinearSlicer_SliceVertexToVertex__Slice(polygon,slice,(MethodInfo *)0x0);
      return pSVar5;
    }
    vertex = Slicer2D_LinearSlicer_SliceVertexToIntersection__Get(polygon,slice,(MethodInfo *)0x0);
    if (vertex != (Vector2D_o *)0x0) {
      pSVar5 = Slicer2D_LinearSlicer_SliceVertexToIntersection__Slice
                         (polygon,slice,vertex,(MethodInfo *)0x0);
      return pSVar5;
    }
    if (polygon != (Polygon2D_o *)0x0) {
      bVar2 = Polygon2D__PointInPoly(polygon,(slice->fields).A,(MethodInfo *)0x0);
      if ((bVar2) ||
         (bVar2 = Polygon2D__PointInPoly(polygon,(slice->fields).B,(MethodInfo *)0x0), bVar2)) {
        if (*(int *)&(Slicer2D_Slicer2D_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Slicer2D_Slicer2D_Debug_TypeInfo);
        }
        if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled == false) {
          return pSVar5;
        }
        pSVar6 = Pair2D__ToString(slice,(MethodInfo *)0x0);
        pSVar6 = System_String__Concat(StringLiteral_11014,pSVar6,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar6,(MethodInfo *)0x0);
        return pSVar5;
      }
      holeA = Polygon2D__PointInHole(polygon,(slice->fields).A,(MethodInfo *)0x0);
      holeB = Polygon2D__PointInHole(polygon,(slice->fields).B,(MethodInfo *)0x0);
      if (*(int *)&(System_Convert_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar3 = System_Convert__ToInt16__ICF7(holeA != (Polygon2D_o *)0x0,(MethodInfo *)0x0);
      iVar4 = System_Convert__ToInt16__ICF7(holeB != (Polygon2D_o *)0x0,(MethodInfo *)0x0);
      iVar7 = (int)CONCAT62(extraout_var_00,iVar4) + (int)CONCAT62(extraout_var,iVar3);
      if ((iVar7 != 2) || (holeA != holeB)) {
        if (iVar7 == 0) {
          pSVar5 = Slicer2D_LinearSlicer_SliceWithoutHoles__Slice(polygon,slice,(MethodInfo *)0x0);
          return pSVar5;
        }
        if (iVar7 != 1) {
          if (iVar7 != 2) {
            return pSVar5;
          }
          pSVar5 = Slicer2D_LinearSlicer_SliceWithTwoHoles__Slice
                             (polygon,slice,holeA,holeB,(MethodInfo *)0x0);
          return pSVar5;
        }
      }
      pSVar5 = Slicer2D_LinearSlicer_SliceWithOneHole__Slice
                         (polygon,slice,holeA,holeB,(MethodInfo *)0x0);
      return pSVar5;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar5 = (Slice2D_o *)(*pcVar1)();
  return pSVar5;
}

/* ==================== Slicer2D.LinearSlicer :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2D.LinearSlicer :: private static void .cctor() { } | RVA 0x6763E0 | VA 0x1806763E0 | Ghidra 函数: Slicer2D.LinearSlicer$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_LinearSlicer___cctor(MethodInfo *method)

{
  if (DAT_183443110 == '\0') {
    FUN_1802b54c0(&Slicer2D_LinearSlicer_TypeInfo);
    DAT_183443110 = '\x01';
  }
  Slicer2D_LinearSlicer_TypeInfo->static_fields->precision = 0.0001;
  return;
}

/* ==================== LinearSlicer.SliceVertexToVertex :: public static Slice2D Slice(Polygon2D polygon, Pair2D slice) { } | RVA 0x6792B0 | VA 0x1806792B0 | Ghidra 函数: Slicer2D.LinearSlicer.SliceVertexToVertex$$Slice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_LinearSlicer_SliceVertexToVertex__Slice
          (Polygon2D_o *polygon,Pair2D_o *slice,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *pSVar1;
  code *pcVar2;
  double dVar3;
  bool bVar4;
  int32_t iVar5;
  Slice2D_o *pSVar6;
  System_Collections_Generic_List_Polygon2D__o *pSVar7;
  Polygon2D_o *pPVar8;
  Polygon2D_o *pPVar9;
  Pair2D_o *lineA;
  Vector2D_o *pVVar10;
  Vector2D_o *pVVar11;
  Polygon2D_o *__this;
  System_String_o *pSVar12;
  int index;
  int aiStackX_20 [2];
  int aiStack_d8 [2];
  Slice2D_o *pSStack_d0;
  Polygon2D_o *pPStack_c8;
  Il2CppObject *pIStack_c0;
  undefined auStack_b8 [12];
  int32_t iStack_ac;
  Polygon2D_o *pPStack_a8;
  System_Collections_Generic_List_Enumerator_T__o SStack_a0;
  undefined auStack_88 [8];
  int32_t iStack_80;
  int32_t iStack_7c;
  Polygon2D_o *pPStack_78;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int32_t iStack_58;
  int32_t iStack_54;
  Polygon2D_o *pPStack_50;
  
  if (DAT_183443111 == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2D_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Count<Vector2D>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Vector2D>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Slicer2D_LinearSlicer_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8302);
    FUN_1802b54c0(&StringLiteral_4694);
    FUN_1802b54c0(&StringLiteral_14968);
    FUN_1802b54c0(&StringLiteral_11056);
    FUN_1802b54c0(&StringLiteral_11021);
    FUN_1802b54c0();
    DAT_183443111 = '\x01';
  }
  SStack_a0.fields._0_16_ = ZEXT816(0);
  SStack_a0.fields._current = (Il2CppObject *)0x0;
  _auStack_88 = (Il2CppObject)ZEXT816(0);
  pPStack_78 = (Polygon2D_o *)0x0;
  pSVar6 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,slice,(MethodInfo *)0x0);
  pSStack_d0 = pSVar6;
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_8302,(MethodInfo *)0x0);
  if ((polygon != (Polygon2D_o *)0x0) &&
     (pSVar7 = Polygon2D__LineIntersectHoles(polygon,slice,(MethodInfo *)0x0),
     pSVar7 != (System_Collections_Generic_List_Polygon2D__o *)0x0)) {
    if (0 < (pSVar7->fields)._size) {
      if (*(int *)&(Slicer2D_Slicer2D_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Slicer2D_Debug_TypeInfo);
      }
      if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled == false) {
        return pSVar6;
      }
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_11056,(MethodInfo *)0x0);
      return pSVar6;
    }
    pPVar8 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
    Polygon2D___ctor(pPVar8,(MethodInfo *)0x0);
    pPVar9 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
    Polygon2D___ctor(pPVar9,(MethodInfo *)0x0);
    aiStack_d8[0] = 0;
    pPStack_c8 = pPVar8;
    lineA = Pair2D__Zero((MethodInfo *)0x0);
    pVVar10 = (Vector2D_o *)
              System_Linq_Enumerable__Last<object>
                        ((System_Collections_Generic_IEnumerable_TSource__o *)
                         (polygon->fields).pointsList,
                         (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
    if (lineA != (Pair2D_o *)0x0) {
      (lineA->fields).A = pVVar10;
      thunk_FUN_180331db0(&lineA->fields);
      aiStackX_20[0] = 0;
      index = 0;
      __this = pPVar8;
      while (pSVar1 = (polygon->fields).pointsList,
            pSVar1 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
        if ((pSVar1->fields)._size <= index) {
          if (0 < aiStackX_20[0]) {
            pSVar12 = System_Int32__ToString((int32_t)aiStackX_20,(MethodInfo *)0x0);
            pSVar12 = System_String__Concat(StringLiteral_11105,pSVar12,(MethodInfo *)0x0);
            if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar12,(MethodInfo *)0x0);
          }
          if (aiStack_d8[0] != 2) {
            if (*(int *)&(Slicer2D_Slicer2D_Debug_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Slicer2D_Slicer2D_Debug_TypeInfo);
            }
            if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled == false) {
              return pSStack_d0;
            }
            pSVar12 = System_Int32__ToString((int32_t)aiStack_d8,(MethodInfo *)0x0);
            pSVar12 = System_String__Concat
                                (StringLiteral_11021,pSVar12,StringLiteral_4694,(MethodInfo *)0x0);
            if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar12,(MethodInfo *)0x0);
            return pSStack_d0;
          }
          if (pPVar8 == (Polygon2D_o *)0x0) break;
          iVar5 = System_Linq_Enumerable__Count<object>
                            ((System_Collections_Generic_IEnumerable_TSource__o *)
                             (pPVar8->fields).pointsList,
                             (MethodInfo_8E6A50 *)Method_System_Linq_Enumerable_Count<Vector2D>__);
          pSVar6 = pSStack_d0;
          if (2 < iVar5) {
            if (pSStack_d0 == (Slice2D_o *)0x0) break;
            Slice2D__AddPolygon(pSStack_d0,pPVar8,(MethodInfo *)0x0);
          }
          if ((pPVar9 != (Polygon2D_o *)0x0) &&
             (iVar5 = System_Linq_Enumerable__Count<object>
                                ((System_Collections_Generic_IEnumerable_TSource__o *)
                                 (pPVar9->fields).pointsList,
                                 (MethodInfo_8E6A50 *)
                                 Method_System_Linq_Enumerable_Count<Vector2D>__),
             pSVar6 != (Slice2D_o *)0x0)) {
            if (2 < iVar5) {
              Slice2D__AddPolygon(pSVar6,pPVar9,(MethodInfo *)0x0);
            }
            pSVar7 = Slice2D__GetPolygons(pSVar6,(MethodInfo *)0x0);
            if (pSVar7 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
              System_Collections_Generic_List<object>__GetEnumerator
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_b8,
                         (System_Collections_Generic_List_object__o *)pSVar7,
                         (MethodInfo_1366290 *)
                         Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
              SStack_a0.fields._index = auStack_b8._8_4_;
              SStack_a0.fields._list = (System_Collections_Generic_List_T__o *)auStack_b8._0_8_;
              SStack_a0.fields._version = iStack_ac;
              SStack_a0.fields._current = (Il2CppObject *)pPStack_a8;
              pPStack_c8 = (Polygon2D_o *)0x0;
              pIStack_c0 = (Il2CppObject *)&SStack_a0;
              while( true ) {
                bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                  (&SStack_a0,
                                   (MethodInfo_10BF4A0 *)
                                   Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                  );
                pPVar8 = (Polygon2D_o *)SStack_a0.fields._current;
                if (!bVar4) {
                  Mathk__Log__ICF1633(pIStack_c0,
                                      Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                     );
                  return pSStack_d0;
                }
                pSVar7 = (polygon->fields).holesList;
                if (pSVar7 == (System_Collections_Generic_List_Polygon2D__o *)0x0) break;
                System_Collections_Generic_List<object>__GetEnumerator
                          ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_60,
                           (System_Collections_Generic_List_object__o *)pSVar7,
                           (MethodInfo_1366290 *)
                           Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
                auStack_88._4_4_ = uStack_5c;
                auStack_88._0_4_ = uStack_60;
                iStack_80 = iStack_58;
                iStack_7c = iStack_54;
                pPStack_78 = pPStack_50;
                auStack_b8._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
                unique0x10000eb3 = (Il2CppObject *)auStack_88;
                while (bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                         ((System_Collections_Generic_List_Enumerator_T__o *)
                                          auStack_88,
                                          (MethodInfo_10BF4A0 *)
                                          Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                         ), pPVar9 = pPStack_78, bVar4) {
                  if (pPVar8 == (Polygon2D_o *)0x0) goto LAB_180679b05;
                  bVar4 = Polygon2D__PolyInPoly(pPVar8,pPStack_78,(MethodInfo *)0x0);
                  if (bVar4) {
                    Polygon2D__AddHole(pPVar8,pPVar9,(MethodInfo *)0x0);
                  }
                }
                Mathk__Log__ICF1633((Il2CppObject *)auStack_88,
                                    Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                   );
              }
              goto LAB_180679b10;
            }
          }
          break;
        }
        pVVar10 = (Vector2D_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        (lineA->fields).B = pVVar10;
        thunk_FUN_180331db0(&(lineA->fields).B,pVVar10);
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pVVar10 = Math2D__GetPointLineIntersectLine(lineA,slice,(MethodInfo *)0x0);
        if (pVVar10 == (Vector2D_o *)0x0) {
LAB_180679753:
          if (__this == (Polygon2D_o *)0x0) break;
        }
        else {
          bVar4 = false;
          if ((pPVar8 == (Polygon2D_o *)0x0) ||
             (pSVar1 = (pPVar8->fields).pointsList,
             pSVar1 == (System_Collections_Generic_List_Vector2D__o *)0x0)) break;
          if (0 < (pSVar1->fields)._size) {
            pVVar11 = (Vector2D_o *)
                      System_Linq_Enumerable__Last<object>
                                ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar1,
                                 (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__
                                );
            dVar3 = Vector2D__Distance(pVVar10,pVVar11,(MethodInfo *)0x0);
            if (*(int *)&(Slicer2D_LinearSlicer_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Slicer2D_LinearSlicer_TypeInfo);
            }
            bVar4 = false;
            if (dVar3 < (double)Slicer2D_LinearSlicer_TypeInfo->static_fields->precision) {
              bVar4 = true;
            }
          }
          if ((pPVar9 == (Polygon2D_o *)0x0) ||
             (pSVar1 = (pPVar9->fields).pointsList,
             pSVar1 == (System_Collections_Generic_List_Vector2D__o *)0x0)) break;
          if (0 < (pSVar1->fields)._size) {
            pVVar11 = (Vector2D_o *)
                      System_Linq_Enumerable__Last<object>
                                ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar1,
                                 (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__
                                );
            dVar3 = Vector2D__Distance(pVVar10,pVVar11,(MethodInfo *)0x0);
            if (*(int *)&(Slicer2D_LinearSlicer_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Slicer2D_LinearSlicer_TypeInfo);
            }
            if (dVar3 < (double)Slicer2D_LinearSlicer_TypeInfo->static_fields->precision) {
              bVar4 = true;
            }
          }
          pSVar1 = (pPVar8->fields).pointsList;
          if (pSVar1 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
          if (0 < (pSVar1->fields)._size) {
            pVVar11 = (Vector2D_o *)
                      System_Linq_Enumerable__First<object>
                                ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar1,
                                 (MethodInfo_8E9810 *)
                                 Method_System_Linq_Enumerable_First<Vector2D>__);
            dVar3 = Vector2D__Distance(pVVar10,pVVar11,(MethodInfo *)0x0);
            if (*(int *)&(Slicer2D_LinearSlicer_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Slicer2D_LinearSlicer_TypeInfo);
            }
            if (dVar3 < (double)Slicer2D_LinearSlicer_TypeInfo->static_fields->precision) {
              bVar4 = true;
            }
          }
          pSVar1 = (pPVar9->fields).pointsList;
          if (pSVar1 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
          if (0 < (pSVar1->fields)._size) {
            pVVar11 = (Vector2D_o *)
                      System_Linq_Enumerable__First<object>
                                ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar1,
                                 (MethodInfo_8E9810 *)
                                 Method_System_Linq_Enumerable_First<Vector2D>__);
            dVar3 = Vector2D__Distance(pVVar10,pVVar11,(MethodInfo *)0x0);
            if (*(int *)&(Slicer2D_LinearSlicer_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Slicer2D_LinearSlicer_TypeInfo);
            }
            if ((double)Slicer2D_LinearSlicer_TypeInfo->static_fields->precision <= dVar3)
            goto LAB_180679720;
LAB_180679724:
            if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_14968,(MethodInfo *)0x0);
            aiStackX_20[0] = aiStackX_20[0] + 1;
            __this = pPStack_c8;
            goto LAB_180679753;
          }
LAB_180679720:
          if (bVar4) goto LAB_180679724;
          Polygon2D__AddPoint(pPVar8,pVVar10,(MethodInfo *)0x0);
          Polygon2D__AddPoint(pPVar9,pVVar10,(MethodInfo *)0x0);
          __this = pPVar8;
          if (pPStack_c8 == pPVar8) {
            __this = pPVar9;
          }
          aiStack_d8[0] = aiStack_d8[0] + 1;
          pPStack_c8 = __this;
        }
        Polygon2D__AddPoint(__this,(lineA->fields).B,(MethodInfo *)0x0);
        (lineA->fields).A = (lineA->fields).B;
        thunk_FUN_180331db0(&lineA->fields);
        index = index + 1;
      }
    }
  }
  FUN_1802b5710();
LAB_180679b05:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_180679b10:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  pSVar6 = (Slice2D_o *)(*pcVar2)();
  return pSVar6;
}

/* ==================== LinearSlicer.SliceVertexToVertex :: public static bool Get(Polygon2D polygon, Pair2D slice) { } | RVA 0x679100 | VA 0x180679100 | Ghidra 函数: Slicer2D.LinearSlicer.SliceVertexToVertex$$Get ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2D_LinearSlicer_SliceVertexToVertex__Get
               (Polygon2D_o *polygon,Pair2D_o *slice,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this;
  code *pcVar1;
  double dVar2;
  bool bVar3;
  bool bVar4;
  Vector2D_o *a;
  bool bVar5;
  undefined uVar6;
  undefined auStack_70 [8];
  undefined8 uStack_68;
  Vector2D_o *pVStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int32_t iStack_50;
  int32_t iStack_4c;
  Vector2D_o *pVStack_48;
  
  if (DAT_183443112 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    DAT_183443112 = '\x01';
  }
  bVar3 = false;
  bVar4 = false;
  if ((polygon == (Polygon2D_o *)0x0) ||
     (__this = (polygon->fields).pointsList,
     __this == (System_Collections_Generic_List_Vector2D__o *)0x0)) {
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
               (System_Collections_Generic_List_object__o *)__this,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    uStack_58 = auStack_70._0_4_;
    uStack_54 = auStack_70._4_4_;
    iStack_50 = (int32_t)uStack_68;
    iStack_4c = uStack_68._4_4_;
    pVStack_48 = pVStack_60;
    auStack_70 = (undefined  [8])0x0;
    uStack_68 = (Il2CppObject *)&uStack_58;
    while( true ) {
      bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_58,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
      a = pVStack_48;
      if (!bVar5) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_58,
                            Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
        return bVar3 && bVar4;
      }
      if (slice == (Pair2D_o *)0x0) break;
      dVar2 = Vector2D__Distance(pVStack_48,(slice->fields).A,(MethodInfo *)0x0);
      if (dVar2 < 0.001000000047497451) {
        bVar3 = true;
      }
      dVar2 = Vector2D__Distance(a,(slice->fields).B,(MethodInfo *)0x0);
      if (dVar2 < 0.001000000047497451) {
        bVar4 = true;
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  uVar6 = (*pcVar1)();
  return (bool)uVar6;
}

/* ==================== LinearSlicer.SliceVertexToIntersection :: public static Slice2D Slice(Polygon2D polygon, Pair2D slice, Vector2D vertex) { } | RVA 0x678AA0 | VA 0x180678AA0 | Ghidra 函数: Slicer2D.LinearSlicer.SliceVertexToIntersection$$Slice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_LinearSlicer_SliceVertexToIntersection__Slice
          (Polygon2D_o *polygon,Pair2D_o *slice,Vector2D_o *vertex,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  int32_t iVar3;
  System_Collections_Generic_List_Vector2D__o *pSVar4;
  Polygon2D_o *pPVar5;
  Polygon2D_o *pPVar6;
  Pair2D_o *lineA;
  Vector2D_o *pVVar7;
  Vector2D_o *pVVar8;
  Polygon2D_o *__this;
  System_String_o *pSVar9;
  System_String_o *str3;
  System_Collections_Generic_List_Polygon2D__o *pSVar10;
  Slice2D_o *pSVar11;
  bool bVar12;
  int iStack_c8;
  int32_t iStack_c4;
  Slice2D_o *pSStack_c0;
  undefined8 uStack_b8;
  Il2CppObject *pIStack_b0;
  undefined auStack_a8 [12];
  int32_t iStack_9c;
  Polygon2D_o *pPStack_98;
  System_Collections_Generic_List_Enumerator_T__o SStack_90;
  undefined auStack_78 [8];
  int32_t iStack_70;
  int32_t iStack_6c;
  Polygon2D_o *pPStack_68;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int32_t iStack_48;
  int32_t iStack_44;
  Polygon2D_o *pPStack_40;
  
  if (DAT_183443113 == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2D_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Count<Vector2D>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    FUN_1802b54c0(&Vector2DList_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4701);
    FUN_1802b54c0();
    DAT_183443113 = '\x01';
  }
  SStack_90.fields._0_16_ = ZEXT816(0);
  SStack_90.fields._current = (Il2CppObject *)0x0;
  _auStack_78 = (Il2CppObject)ZEXT816(0);
  pPStack_68 = (Polygon2D_o *)0x0;
  pSStack_c0 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,slice,(MethodInfo *)0x0);
  if (polygon != (Polygon2D_o *)0x0) {
    pSVar4 = (polygon->fields).pointsList;
    if (*(int *)&(Vector2DList_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar4 = Vector2DList__GetListStartingPoint(pSVar4,vertex,(MethodInfo *)0x0);
    (polygon->fields).pointsList = pSVar4;
    thunk_FUN_180331db0(&polygon->fields);
    pPVar5 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
    Polygon2D___ctor(pPVar5,(MethodInfo *)0x0);
    pPVar6 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
    Polygon2D___ctor(pPVar6,(MethodInfo *)0x0);
    iStack_c8 = 0;
    lineA = Pair2D__Zero((MethodInfo *)0x0);
    pVVar7 = (Vector2D_o *)
             System_Linq_Enumerable__Last<object>
                       ((System_Collections_Generic_IEnumerable_TSource__o *)
                        (polygon->fields).pointsList,
                        (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
    if (lineA != (Pair2D_o *)0x0) {
      (lineA->fields).A = pVVar7;
      thunk_FUN_180331db0();
      iStack_c4 = 0;
      __this = pPVar5;
      while (pSVar4 = (polygon->fields).pointsList,
            pSVar4 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
        if ((pSVar4->fields)._size <= iStack_c4) {
          if (iStack_c8 - 1U < 3) {
            if (pPVar5 == (Polygon2D_o *)0x0) break;
            iVar3 = System_Linq_Enumerable__Count<object>
                              ((System_Collections_Generic_IEnumerable_TSource__o *)
                               (pPVar5->fields).pointsList,
                               (MethodInfo_8E6A50 *)Method_System_Linq_Enumerable_Count<Vector2D>__)
            ;
            pSVar11 = pSStack_c0;
            if (2 < iVar3) {
              if (pSStack_c0 == (Slice2D_o *)0x0) break;
              Slice2D__AddPolygon(pSStack_c0,pPVar5,(MethodInfo *)0x0);
            }
            if ((pPVar6 != (Polygon2D_o *)0x0) &&
               (iVar3 = System_Linq_Enumerable__Count<object>
                                  ((System_Collections_Generic_IEnumerable_TSource__o *)
                                   (pPVar6->fields).pointsList,
                                   (MethodInfo_8E6A50 *)
                                   Method_System_Linq_Enumerable_Count<Vector2D>__),
               pSVar11 != (Slice2D_o *)0x0)) {
              if (2 < iVar3) {
                Slice2D__AddPolygon(pSVar11,pPVar6,(MethodInfo *)0x0);
              }
              pSVar10 = Slice2D__GetPolygons(pSVar11,(MethodInfo *)0x0);
              if (pSVar10 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
                System_Collections_Generic_List<object>__GetEnumerator
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a8,
                           (System_Collections_Generic_List_object__o *)pSVar10,
                           (MethodInfo_1366290 *)
                           Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
                SStack_90.fields._index = auStack_a8._8_4_;
                SStack_90.fields._list = (System_Collections_Generic_List_T__o *)auStack_a8._0_8_;
                SStack_90.fields._version = iStack_9c;
                SStack_90.fields._current = (Il2CppObject *)pPStack_98;
                uStack_b8 = 0;
                pIStack_b0 = (Il2CppObject *)&SStack_90;
                while( true ) {
                  bVar12 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                     (&SStack_90,
                                      (MethodInfo_10BF4A0 *)
                                      Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                     );
                  pPVar5 = (Polygon2D_o *)SStack_90.fields._current;
                  if (!bVar12) {
                    Mathk__Log__ICF1633(pIStack_b0,
                                        Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                       );
                    return pSStack_c0;
                  }
                  pSVar10 = (polygon->fields).holesList;
                  if (pSVar10 == (System_Collections_Generic_List_Polygon2D__o *)0x0) break;
                  System_Collections_Generic_List<object>__GetEnumerator
                            ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_50,
                             (System_Collections_Generic_List_object__o *)pSVar10,
                             (MethodInfo_1366290 *)
                             Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
                  auStack_78._4_4_ = uStack_4c;
                  auStack_78._0_4_ = uStack_50;
                  iStack_70 = iStack_48;
                  iStack_6c = iStack_44;
                  pPStack_68 = pPStack_40;
                  auStack_a8._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
                  unique0x10000aa2 = (Il2CppObject *)auStack_78;
                  while (bVar12 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                            ((System_Collections_Generic_List_Enumerator_T__o *)
                                             auStack_78,
                                             (MethodInfo_10BF4A0 *)
                                             Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                            ), pPVar6 = pPStack_68, bVar12) {
                    if (pPVar5 == (Polygon2D_o *)0x0) goto LAB_1806790e3;
                    bVar12 = Polygon2D__PolyInPoly(pPVar5,pPStack_68,(MethodInfo *)0x0);
                    if (bVar12) {
                      Polygon2D__AddHole(pPVar5,pPVar6,(MethodInfo *)0x0);
                    }
                  }
                  Mathk__Log__ICF1633((Il2CppObject *)auStack_78,
                                      Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                     );
                }
                goto LAB_1806790ee;
              }
            }
          }
          else {
            if (*(int *)&(Slicer2D_Slicer2D_Debug_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Slicer2D_Slicer2D_Debug_TypeInfo);
            }
            if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled == false) {
              return pSStack_c0;
            }
            pSVar9 = System_Int32__ToString((int32_t)&iStack_c8,(MethodInfo *)0x0);
            if (slice != (Pair2D_o *)0x0) {
              str3 = Pair2D__ToString(slice,(MethodInfo *)0x0);
              pSVar9 = System_String__Concat
                                 (StringLiteral_11098,pSVar9,StringLiteral_4701,str3,
                                  (MethodInfo *)0x0);
              if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar9,(MethodInfo *)0x0);
              return pSStack_c0;
            }
          }
          break;
        }
        pVVar7 = (Vector2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar4,iStack_c4,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        (lineA->fields).B = pVVar7;
        thunk_FUN_180331db0(&(lineA->fields).B,pVVar7);
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pVVar7 = Math2D__GetPointLineIntersectLine(lineA,slice,(MethodInfo *)0x0);
        if (pVVar7 == (Vector2D_o *)0x0) {
          if (__this == (Polygon2D_o *)0x0) break;
        }
        else {
          if ((pPVar5 == (Polygon2D_o *)0x0) ||
             (pSVar4 = (pPVar5->fields).pointsList,
             pSVar4 == (System_Collections_Generic_List_Vector2D__o *)0x0)) break;
          if ((pSVar4->fields)._size < 1) {
LAB_180678d38:
            Polygon2D__AddPoint(pPVar5,pVVar7,(MethodInfo *)0x0);
          }
          else {
            pVVar8 = (Vector2D_o *)
                     System_Linq_Enumerable__Last<object>
                               ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar4,
                                (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__)
            ;
            dVar2 = Vector2D__Distance(pVVar7,pVVar8,(MethodInfo *)0x0);
            if (0.001000000047497451 < dVar2) goto LAB_180678d38;
          }
          if ((pPVar6 == (Polygon2D_o *)0x0) ||
             (pSVar4 = (pPVar6->fields).pointsList,
             pSVar4 == (System_Collections_Generic_List_Vector2D__o *)0x0)) break;
          if ((pSVar4->fields)._size < 1) {
LAB_180678d85:
            Polygon2D__AddPoint(pPVar6,pVVar7,(MethodInfo *)0x0);
          }
          else {
            pVVar8 = (Vector2D_o *)
                     System_Linq_Enumerable__Last<object>
                               ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar4,
                                (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__)
            ;
            dVar2 = Vector2D__Distance(pVVar7,pVVar8,(MethodInfo *)0x0);
            if (0.001000000047497451 < dVar2) goto LAB_180678d85;
          }
          bVar12 = __this == pPVar5;
          __this = pPVar5;
          if (bVar12) {
            __this = pPVar6;
          }
          iStack_c8 = iStack_c8 + 1;
        }
        pSVar4 = (__this->fields).pointsList;
        if (pSVar4 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
        if ((pSVar4->fields)._size < 1) {
LAB_180678de9:
          Polygon2D__AddPoint(__this,(lineA->fields).B,(MethodInfo *)0x0);
        }
        else {
          pVVar7 = (lineA->fields).B;
          pVVar8 = (Vector2D_o *)
                   System_Linq_Enumerable__Last<object>
                             ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar4,
                              (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
          dVar2 = Vector2D__Distance(pVVar7,pVVar8,(MethodInfo *)0x0);
          if (0.001000000047497451 < dVar2) goto LAB_180678de9;
        }
        (lineA->fields).A = (lineA->fields).B;
        thunk_FUN_180331db0(&lineA->fields);
        iStack_c4 = iStack_c4 + 1;
      }
    }
  }
  FUN_1802b5710();
LAB_1806790e3:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1806790ee:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar11 = (Slice2D_o *)(*pcVar1)();
  return pSVar11;
}

/* ==================== LinearSlicer.SliceVertexToIntersection :: public static Vector2D Get(Polygon2D polygon, Pair2D slice) { } | RVA 0x6788E0 | VA 0x1806788E0 | Ghidra 函数: Slicer2D.LinearSlicer.SliceVertexToIntersection$$Get ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2D_o *
Slicer2D_LinearSlicer_SliceVertexToIntersection__Get
          (Polygon2D_o *polygon,Pair2D_o *slice,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this;
  code *pcVar1;
  double dVar2;
  bool bVar3;
  Vector2D_o *pVVar4;
  Vector2D_o *pVVar5;
  Vector2D_o *pVVar6;
  Vector2D_o *pVVar7;
  undefined auStack_68 [8];
  undefined8 uStack_60;
  Vector2D_o *pVStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int32_t iStack_48;
  int32_t iStack_44;
  Vector2D_o *pVStack_40;
  
  if (DAT_183443114 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    DAT_183443114 = '\x01';
  }
  pVVar5 = (Vector2D_o *)0x0;
  if ((polygon == (Polygon2D_o *)0x0) ||
     (__this = (polygon->fields).pointsList,
     __this == (System_Collections_Generic_List_Vector2D__o *)0x0)) {
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_68,
               (System_Collections_Generic_List_object__o *)__this,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    uStack_50 = auStack_68._0_4_;
    uStack_4c = auStack_68._4_4_;
    iStack_48 = (int32_t)uStack_60;
    iStack_44 = uStack_60._4_4_;
    pVStack_40 = pVStack_58;
    auStack_68 = (undefined  [8])0x0;
    pVVar6 = pVVar5;
    pVVar7 = pVVar5;
    uStack_60 = (Il2CppObject *)&uStack_50;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_50,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
      pVVar4 = pVStack_40;
      if (!bVar3) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_50,
                            Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
        pVVar4 = pVVar6;
        if ((pVVar7 != (Vector2D_o *)0x0) && (pVVar4 = pVVar5, pVVar6 == (Vector2D_o *)0x0)) {
          pVVar4 = pVVar7;
        }
        return pVVar4;
      }
      if (slice == (Pair2D_o *)0x0) break;
      dVar2 = Vector2D__Distance(pVStack_40,(slice->fields).A,(MethodInfo *)0x0);
      if (dVar2 < 0.001000000047497451) {
        pVVar7 = pVVar4;
      }
      dVar2 = Vector2D__Distance(pVVar4,(slice->fields).B,(MethodInfo *)0x0);
      if (dVar2 < 0.001000000047497451) {
        pVVar6 = pVVar4;
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pVVar5 = (Vector2D_o *)(*pcVar1)();
  return pVVar5;
}

/* ==================== LinearSlicer.SliceWithoutHoles :: public static Slice2D Slice(Polygon2D polygon, Pair2D slice) { } | RVA 0x67BAE0 | VA 0x18067BAE0 | Ghidra 函数: Slicer2D.LinearSlicer.SliceWithoutHoles$$Slice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_LinearSlicer_SliceWithoutHoles__Slice
          (Polygon2D_o *polygon,Pair2D_o *slice,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this;
  code *pcVar1;
  Slice2D_o *pSVar2;
  System_Collections_Generic_List_Polygon2D__o *pSVar3;
  Polygon2D_o *pPVar4;
  Polygon2D_o *pPVar5;
  Pair2D_o *lineA;
  Vector2D_o *pVVar6;
  Polygon2D_o *__this_00;
  System_String_o *pSVar7;
  int32_t iVar8;
  bool bVar9;
  int aiStackX_20 [2];
  undefined auStack_a8 [12];
  int32_t iStack_9c;
  Polygon2D_o *pPStack_98;
  System_Collections_Generic_List_Enumerator_T__o SStack_90;
  undefined auStack_78 [8];
  int32_t iStack_70;
  int32_t iStack_6c;
  Polygon2D_o *pPStack_68;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int32_t iStack_48;
  int32_t iStack_44;
  Polygon2D_o *pPStack_40;
  
  if (DAT_183443115 == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2D_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Count<Vector2D>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4694);
    FUN_1802b54c0(&StringLiteral_11056);
    FUN_1802b54c0();
    DAT_183443115 = '\x01';
  }
  SStack_90.fields._0_16_ = ZEXT816(0);
  SStack_90.fields._current = (Il2CppObject *)0x0;
  _auStack_78 = (Il2CppObject)ZEXT816(0);
  pPStack_68 = (Polygon2D_o *)0x0;
  pSVar2 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,slice,(MethodInfo *)0x0);
  if ((polygon != (Polygon2D_o *)0x0) &&
     (pSVar3 = Polygon2D__LineIntersectHoles(polygon,slice,(MethodInfo *)0x0),
     pSVar3 != (System_Collections_Generic_List_Polygon2D__o *)0x0)) {
    if (0 < (pSVar3->fields)._size) {
      if (*(int *)&(Slicer2D_Slicer2D_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Slicer2D_Debug_TypeInfo);
      }
      if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled == false) {
        return pSVar2;
      }
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_11056,(MethodInfo *)0x0);
      return pSVar2;
    }
    pPVar4 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
    Polygon2D___ctor(pPVar4,(MethodInfo *)0x0);
    pPVar5 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
    Polygon2D___ctor(pPVar5,(MethodInfo *)0x0);
    aiStackX_20[0] = 0;
    lineA = Pair2D__Zero((MethodInfo *)0x0);
    pVVar6 = (Vector2D_o *)
             System_Linq_Enumerable__Last<object>
                       ((System_Collections_Generic_IEnumerable_TSource__o *)
                        (polygon->fields).pointsList,
                        (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
    if (lineA != (Pair2D_o *)0x0) {
      (lineA->fields).A = pVVar6;
      thunk_FUN_180331db0();
      iVar8 = 0;
      __this_00 = pPVar4;
      while (__this = (polygon->fields).pointsList,
            __this != (System_Collections_Generic_List_Vector2D__o *)0x0) {
        if ((__this->fields)._size <= iVar8) {
          if (aiStackX_20[0] != 2) {
            if (*(int *)&(Slicer2D_Slicer2D_Debug_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Slicer2D_Slicer2D_Debug_TypeInfo);
            }
            if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled == false) {
              return pSVar2;
            }
            pSVar7 = System_Int32__ToString((int32_t)aiStackX_20,(MethodInfo *)0x0);
            pSVar7 = System_String__Concat
                               (StringLiteral_11021,pSVar7,StringLiteral_4694,(MethodInfo *)0x0);
            if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
            return pSVar2;
          }
          if (pPVar4 == (Polygon2D_o *)0x0) break;
          iVar8 = System_Linq_Enumerable__Count<object>
                            ((System_Collections_Generic_IEnumerable_TSource__o *)
                             (pPVar4->fields).pointsList,
                             (MethodInfo_8E6A50 *)Method_System_Linq_Enumerable_Count<Vector2D>__);
          if (2 < iVar8) {
            if (pSVar2 == (Slice2D_o *)0x0) break;
            Slice2D__AddPolygon(pSVar2,pPVar4,(MethodInfo *)0x0);
          }
          if ((pPVar5 != (Polygon2D_o *)0x0) &&
             (iVar8 = System_Linq_Enumerable__Count<object>
                                ((System_Collections_Generic_IEnumerable_TSource__o *)
                                 (pPVar5->fields).pointsList,
                                 (MethodInfo_8E6A50 *)
                                 Method_System_Linq_Enumerable_Count<Vector2D>__),
             pSVar2 != (Slice2D_o *)0x0)) {
            if (2 < iVar8) {
              Slice2D__AddPolygon(pSVar2,pPVar5,(MethodInfo *)0x0);
            }
            pSVar3 = Slice2D__GetPolygons(pSVar2,(MethodInfo *)0x0);
            if (pSVar3 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
              System_Collections_Generic_List<object>__GetEnumerator
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a8,
                         (System_Collections_Generic_List_object__o *)pSVar3,
                         (MethodInfo_1366290 *)
                         Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
              SStack_90.fields._index = auStack_a8._8_4_;
              SStack_90.fields._list = (System_Collections_Generic_List_T__o *)auStack_a8._0_8_;
              SStack_90.fields._version = iStack_9c;
              SStack_90.fields._current = (Il2CppObject *)pPStack_98;
              while( true ) {
                bVar9 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                  (&SStack_90,
                                   (MethodInfo_10BF4A0 *)
                                   Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                  );
                pPVar4 = (Polygon2D_o *)SStack_90.fields._current;
                if (!bVar9) {
                  Mathk__Log__ICF1633((Il2CppObject *)&SStack_90,
                                      Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                     );
                  return pSVar2;
                }
                pSVar3 = (polygon->fields).holesList;
                if (pSVar3 == (System_Collections_Generic_List_Polygon2D__o *)0x0) break;
                System_Collections_Generic_List<object>__GetEnumerator
                          ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_50,
                           (System_Collections_Generic_List_object__o *)pSVar3,
                           (MethodInfo_1366290 *)
                           Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
                auStack_78._4_4_ = uStack_4c;
                auStack_78._0_4_ = uStack_50;
                iStack_70 = iStack_48;
                iStack_6c = iStack_44;
                pPStack_68 = pPStack_40;
                auStack_a8._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
                unique0x100008ee = (Il2CppObject *)auStack_78;
                while (bVar9 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                         ((System_Collections_Generic_List_Enumerator_T__o *)
                                          auStack_78,
                                          (MethodInfo_10BF4A0 *)
                                          Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                         ), pPVar5 = pPStack_68, bVar9) {
                  if (pPVar4 == (Polygon2D_o *)0x0) goto LAB_18067c086;
                  bVar9 = Polygon2D__PolyInPoly(pPVar4,pPStack_68,(MethodInfo *)0x0);
                  if (bVar9) {
                    Polygon2D__AddHole(pPVar4,pPVar5,(MethodInfo *)0x0);
                  }
                }
                Mathk__Log__ICF1633((Il2CppObject *)auStack_78,
                                    Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                   );
              }
              goto LAB_18067c091;
            }
          }
          break;
        }
        pVVar6 = (Vector2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)__this,iVar8,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        (lineA->fields).B = pVVar6;
        thunk_FUN_180331db0(&(lineA->fields).B,pVVar6);
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pVVar6 = Math2D__GetPointLineIntersectLine(lineA,slice,(MethodInfo *)0x0);
        if (pVVar6 == (Vector2D_o *)0x0) {
          if (__this_00 == (Polygon2D_o *)0x0) break;
        }
        else {
          if ((pPVar4 == (Polygon2D_o *)0x0) ||
             (Polygon2D__AddPoint(pPVar4,pVVar6,(MethodInfo *)0x0), pPVar5 == (Polygon2D_o *)0x0))
          break;
          Polygon2D__AddPoint(pPVar5,pVVar6,(MethodInfo *)0x0);
          bVar9 = __this_00 == pPVar4;
          __this_00 = pPVar4;
          if (bVar9) {
            __this_00 = pPVar5;
          }
          aiStackX_20[0] = aiStackX_20[0] + 1;
        }
        Polygon2D__AddPoint(__this_00,(lineA->fields).B,(MethodInfo *)0x0);
        (lineA->fields).A = (lineA->fields).B;
        thunk_FUN_180331db0(&lineA->fields);
        iVar8 = iVar8 + 1;
      }
    }
  }
  FUN_1802b5710();
LAB_18067c086:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_18067c091:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar2 = (Slice2D_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== LinearSlicer.SliceWithTwoHoles :: public static Slice2D Slice(Polygon2D polygon, Pair2D slice, Polygon2D holeA, Polygon2D holeB) { } | RVA 0x67B2C0 | VA 0x18067B2C0 | Ghidra 函数: Slicer2D.LinearSlicer.SliceWithTwoHoles$$Slice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_LinearSlicer_SliceWithTwoHoles__Slice
          (Polygon2D_o *polygon,Pair2D_o *slice,Polygon2D_o *holeA,Polygon2D_o *holeB,
          MethodInfo *method)

{
  System_Collections_Generic_List_Polygon2D__o *__this;
  code *pcVar1;
  bool bVar2;
  Slice2D_o *pSVar3;
  Polygon2D_o *__this_00;
  Polygon2D_o *__this_01;
  System_Collections_Generic_List_Vector2D__o *pSVar4;
  undefined auStack_70 [8];
  undefined8 uStack_68;
  Polygon2D_o *pPStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int32_t iStack_50;
  int32_t iStack_4c;
  Polygon2D_o *pPStack_48;
  
  if (DAT_183443116 == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2D_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    FUN_1802b54c0(&Vector2DList_TypeInfo);
    FUN_1802b54c0();
    DAT_183443116 = '\x01';
  }
  pSVar3 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,slice,(MethodInfo *)0x0);
  if (holeA == holeB) {
    if (*(int *)&(Slicer2D_Slicer2D_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Slicer2D_Slicer2D_Debug_TypeInfo);
    }
    if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled != false) {
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_11007,(MethodInfo *)0x0);
    }
    return pSVar3;
  }
  __this_00 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
  Polygon2D___ctor(__this_00,(MethodInfo *)0x0);
  if (polygon != (Polygon2D_o *)0x0) {
    pSVar4 = (polygon->fields).pointsList;
    __this_01 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
    Polygon2D___ctor(__this_01,pSVar4,(System_Collections_Generic_List_Polygon2D__o *)0x0,
                     (MethodInfo *)0x0);
    if (holeA != (Polygon2D_o *)0x0) {
      pSVar4 = (holeA->fields).pointsList;
      if (*(int *)&(Vector2DList_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar4 = Vector2DList__GetListStartingIntersectLine(pSVar4,slice,(MethodInfo *)0x0);
      if ((__this_00 != (Polygon2D_o *)0x0) &&
         (Polygon2D__AddPoints(__this_00,pSVar4,(MethodInfo *)0x0), holeB != (Polygon2D_o *)0x0)) {
        pSVar4 = Vector2DList__GetListStartingIntersectLine
                           ((holeB->fields).pointsList,slice,(MethodInfo *)0x0);
        Polygon2D__AddPoints(__this_00,pSVar4,(MethodInfo *)0x0);
        __this = (polygon->fields).holesList;
        if (__this != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                     (System_Collections_Generic_List_object__o *)__this,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
          uStack_58 = auStack_70._0_4_;
          uStack_54 = auStack_70._4_4_;
          iStack_50 = (int32_t)uStack_68;
          iStack_4c = uStack_68._4_4_;
          pPStack_48 = pPStack_60;
          auStack_70 = (undefined  [8])0x0;
          uStack_68 = (Il2CppObject *)&uStack_58;
          while (bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                   ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_58,
                                    (MethodInfo_10BF4A0 *)
                                    Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                   ), bVar2) {
            if ((pPStack_48 != holeA) && (pPStack_48 != holeB)) {
              if (__this_01 == (Polygon2D_o *)0x0) {
                FUN_1802b5710();
                FUN_1802b1490();
                pcVar1 = (code *)swi(3);
                pSVar3 = (Slice2D_o *)(*pcVar1)();
                return pSVar3;
              }
              Polygon2D__AddHole(__this_01,pPStack_48,(MethodInfo *)0x0);
            }
          }
          Mathk__Log__ICF1633((Il2CppObject *)&uStack_58,
                              Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                             );
          if ((__this_01 != (Polygon2D_o *)0x0) &&
             (Polygon2D__AddHole(__this_01,__this_00,(MethodInfo *)0x0), pSVar3 != (Slice2D_o *)0x0)
             ) {
            Slice2D__AddPolygon(pSVar3,__this_01,(MethodInfo *)0x0);
            return pSVar3;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (Slice2D_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== LinearSlicer.SliceWithOneHole :: public static Slice2D Slice(Polygon2D polygon, Pair2D slice, Polygon2D holeA, Polygon2D holeB) { } | RVA 0x67AA30 | VA 0x18067AA30 | Ghidra 函数: Slicer2D.LinearSlicer.SliceWithOneHole$$Slice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_LinearSlicer_SliceWithOneHole__Slice
          (Polygon2D_o *polygon,Pair2D_o *slice,Polygon2D_o *holeA,Polygon2D_o *holeB,
          MethodInfo *method)

{
  System_Collections_Generic_List_Polygon2D__o *__this;
  code *pcVar1;
  double dVar2;
  double dVar3;
  Polygon2D_o *lineB;
  bool bVar4;
  Slice2D_o *pSVar5;
  Polygon2D_o *pPVar6;
  Polygon2D_o *pPVar7;
  System_Collections_Generic_List_Vector2D__o *pSVar8;
  Polygon2D_o *__this_00;
  System_Collections_Generic_List_Pair2D__o *__this_01;
  Vector2D_o *point;
  Polygon2D_o *__this_02;
  undefined auStack_c8 [12];
  int32_t iStack_bc;
  Polygon2D_o *pPStack_b8;
  Polygon2D_o *pPStack_b0;
  Il2CppObject *pIStack_a8;
  System_Collections_Generic_List_Enumerator_T__o SStack_a0;
  System_Collections_Generic_List_Enumerator_T__o SStack_88;
  Polygon2D_o *pPStack_70;
  Polygon2D_o *pPStack_68;
  
  if (DAT_183443117 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Reverse__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    FUN_1802b54c0();
    DAT_183443117 = '\x01';
  }
  SStack_88.fields._0_16_ = ZEXT816(0);
  SStack_88.fields._current = (Il2CppObject *)0x0;
  SStack_a0.fields._0_16_ = ZEXT816(0);
  SStack_a0.fields._current = (Il2CppObject *)0x0;
  pSVar5 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,slice,(MethodInfo *)0x0);
  if (holeA == holeB) {
    if (polygon != (Polygon2D_o *)0x0) {
      pSVar8 = (polygon->fields).pointsList;
      pPVar6 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
      Polygon2D___ctor(pPVar6,pSVar8,(System_Collections_Generic_List_Polygon2D__o *)0x0,
                       (MethodInfo *)0x0);
      pPStack_70 = pPVar6;
      pPVar7 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
      Polygon2D___ctor(pPVar7,(MethodInfo *)0x0);
      pPStack_68 = pPVar7;
      __this_00 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
      Polygon2D___ctor(__this_00,(MethodInfo *)0x0);
      pPStack_b0 = __this_00;
      if ((holeA != (Polygon2D_o *)0x0) &&
         (__this_01 = Pair2D__GetList((holeA->fields).pointsList,true,(MethodInfo *)0x0),
         __this_01 != (System_Collections_Generic_List_Pair2D__o *)0x0)) {
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_c8,
                   (System_Collections_Generic_List_object__o *)__this_01,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
        SStack_88.fields._index = auStack_c8._8_4_;
        SStack_88.fields._list = (System_Collections_Generic_List_T__o *)auStack_c8._0_8_;
        SStack_88.fields._version = iStack_bc;
        SStack_88.fields._current = (Il2CppObject *)pPStack_b8;
        auStack_c8._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
        __this_02 = pPVar7;
        unique0x10000936 = (Il2CppObject *)&SStack_88;
        while (bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                 (&SStack_88,
                                  (MethodInfo_10BF4A0 *)
                                  Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__
                                 ), lineB = (Polygon2D_o *)SStack_88.fields._current, bVar4) {
          if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          point = Math2D__GetPointLineIntersectLine(slice,(Pair2D_o *)lineB,(MethodInfo *)0x0);
          if (point != (Vector2D_o *)0x0) {
            if (pPVar7 != (Polygon2D_o *)0x0) {
              Polygon2D__AddPoint(pPVar7,point,(MethodInfo *)0x0);
              if (__this_00 != (Polygon2D_o *)0x0) {
                Polygon2D__AddPoint(__this_00,point,(MethodInfo *)0x0);
                bVar4 = __this_02 == pPVar7;
                __this_02 = pPVar7;
                if (bVar4) {
                  __this_02 = __this_00;
                }
                goto LAB_18067aea4;
              }
              FUN_1802b5710();
            }
            FUN_1802b5710();
LAB_18067b009:
            FUN_1802b5710();
LAB_18067b00e:
            FUN_1802b5710();
            FUN_1802b1490();
            pcVar1 = (code *)swi(3);
            pSVar5 = (Slice2D_o *)(*pcVar1)();
            return pSVar5;
          }
LAB_18067aea4:
          if (lineB == (Polygon2D_o *)0x0) goto LAB_18067b00e;
          if (__this_02 == (Polygon2D_o *)0x0) goto LAB_18067b009;
          Polygon2D__AddPoint(__this_02,(Vector2D_o *)(lineB->fields).holesList,(MethodInfo *)0x0);
        }
        Mathk__Log__ICF1633((Il2CppObject *)&SStack_88,
                            Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
        if ((pPVar7 != (Polygon2D_o *)0x0) &&
           (pSVar8 = (pPVar7->fields).pointsList,
           pSVar8 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
          if ((pSVar8->fields)._size < 3) {
            return pSVar5;
          }
          if ((__this_00 != (Polygon2D_o *)0x0) &&
             (pSVar8 = (__this_00->fields).pointsList,
             pSVar8 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
            if ((pSVar8->fields)._size < 3) {
              return pSVar5;
            }
            dVar2 = Polygon2D__GetArea(pPVar7,(MethodInfo *)0x0);
            dVar3 = Polygon2D__GetArea(__this_00,(MethodInfo *)0x0);
            if (dVar3 < dVar2) {
              if ((pPVar6 != (Polygon2D_o *)0x0) &&
                 (Polygon2D__AddHole(pPVar6,pPVar7,(MethodInfo *)0x0), pSVar5 != (Slice2D_o *)0x0))
              {
                Slice2D__AddPolygon(pSVar5,__this_00,(MethodInfo *)0x0);
                Slice2D__AddPolygon(pSVar5,pPVar6,(MethodInfo *)0x0);
                return pSVar5;
              }
            }
            else if ((pSVar5 != (Slice2D_o *)0x0) &&
                    (Slice2D__AddPolygon(pSVar5,pPVar7,(MethodInfo *)0x0),
                    pPVar6 != (Polygon2D_o *)0x0)) {
              Polygon2D__AddHole(pPVar6,__this_00,(MethodInfo *)0x0);
              Slice2D__AddPolygon(pSVar5,pPVar6,(MethodInfo *)0x0);
              return pSVar5;
            }
          }
        }
      }
    }
  }
  else if ((slice != (Pair2D_o *)0x0) && (polygon != (Polygon2D_o *)0x0)) {
    bVar4 = Polygon2D__PointInPoly(polygon,(slice->fields).A,(MethodInfo *)0x0);
    if ((!bVar4) ||
       (bVar4 = Polygon2D__PointInPoly(polygon,(slice->fields).B,(MethodInfo *)0x0), !bVar4)) {
      if (holeA == (Polygon2D_o *)0x0) {
        holeA = holeB;
      }
      if (holeA != (Polygon2D_o *)0x0) {
        pPVar6 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
        Polygon2D___ctor(pPVar6,(MethodInfo *)0x0);
        pSVar8 = (holeA->fields).pointsList;
        pPVar7 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
        Polygon2D___ctor(pPVar7,pSVar8,(System_Collections_Generic_List_Polygon2D__o *)0x0,
                         (MethodInfo *)0x0);
        if ((pPVar7 != (Polygon2D_o *)0x0) &&
           (pSVar8 = (pPVar7->fields).pointsList,
           pSVar8 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
          System_Collections_Generic_List<object>__Reverse
                    ((System_Collections_Generic_List_object__o *)pSVar8,
                     (MethodInfo_13D7480 *)
                     Method_System_Collections_Generic_List<Vector2D>_Reverse__);
          pSVar8 = (polygon->fields).pointsList;
          if (*(int *)&(Vector2DList_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar8 = Vector2DList__GetListStartingIntersectLine(pSVar8,slice,(MethodInfo *)0x0);
          if (pPVar6 != (Polygon2D_o *)0x0) {
            Polygon2D__AddPoints(pPVar6,pSVar8,(MethodInfo *)0x0);
            pSVar8 = Vector2DList__GetListStartingIntersectLine
                               ((pPVar7->fields).pointsList,slice,(MethodInfo *)0x0);
            Polygon2D__AddPoints(pPVar6,pSVar8,(MethodInfo *)0x0);
            __this = (polygon->fields).holesList;
            if (__this != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
              System_Collections_Generic_List<object>__GetEnumerator
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_c8,
                         (System_Collections_Generic_List_object__o *)__this,
                         (MethodInfo_1366290 *)
                         Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
              SStack_a0.fields._index = auStack_c8._8_4_;
              SStack_a0.fields._list = (System_Collections_Generic_List_T__o *)auStack_c8._0_8_;
              SStack_a0.fields._version = iStack_bc;
              SStack_a0.fields._current = (Il2CppObject *)pPStack_b8;
              pPStack_b0 = (Polygon2D_o *)0x0;
              pIStack_a8 = (Il2CppObject *)&SStack_a0;
              while (bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                       (&SStack_a0,
                                        (MethodInfo_10BF4A0 *)
                                        Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                       ), bVar4) {
                if ((Polygon2D_o *)SStack_a0.fields._current != holeA) {
                  Polygon2D__AddHole(pPVar6,(Polygon2D_o *)SStack_a0.fields._current,
                                     (MethodInfo *)0x0);
                }
              }
              Mathk__Log__ICF1633((Il2CppObject *)&SStack_a0,
                                  Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                 );
              if (pSVar5 != (Slice2D_o *)0x0) {
                Slice2D__AddPolygon(pSVar5,pPVar6,(MethodInfo *)0x0);
                return pSVar5;
              }
            }
          }
        }
        goto LAB_18067aff3;
      }
    }
    return pSVar5;
  }
LAB_18067aff3:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar5 = (Slice2D_o *)(*pcVar1)();
  return pSVar5;
}
