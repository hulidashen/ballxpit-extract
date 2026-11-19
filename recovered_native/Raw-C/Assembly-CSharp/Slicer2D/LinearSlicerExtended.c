/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.LinearSlicerExtended :: public static Slice2D ExplodeInPoint(Polygon2D polygon, Vector2D point, int explosionSlices = 0) { } | RVA 0x672FE0 | VA 0x180672FE0 | Ghidra 函数: Slicer2D.LinearSlicerExtended$$ExplodeInPoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_LinearSlicerExtended__ExplodeInPoint
          (Polygon2D_o *polygon,Vector2D_o *point,int32_t explosionSlices,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  Slice2D_o *pSVar3;
  
  pSVar3 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,point,(MethodInfo *)0x0);
  if (polygon == (Polygon2D_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pSVar3 = (Slice2D_o *)(*pcVar1)();
    return pSVar3;
  }
  bVar2 = Polygon2D__PointInPoly(polygon,point,(MethodInfo *)0x0);
  if (bVar2) {
    pSVar3 = Slicer2D_LinearSlicerExtended__Explode(polygon,0,(MethodInfo *)0x0);
    return pSVar3;
  }
  return pSVar3;
}

/* ==================== Slicer2D.LinearSlicerExtended :: public static Slice2D ExplodeByPoint(Polygon2D polygon, Vector2D point, int explosionSlices = 0) { } | RVA 0x6729C0 | VA 0x1806729C0 | Ghidra 函数: Slicer2D.LinearSlicerExtended$$ExplodeByPoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_LinearSlicerExtended__ExplodeByPoint
          (Polygon2D_o *polygon,Vector2D_o *point,int32_t explosionSlices,MethodInfo *method)

{
  System_Collections_Generic_List_List_Vector2D___o *__this;
  code *pcVar1;
  System_Collections_Generic_List_Vector2D__o *polygon_00;
  bool bVar2;
  int32_t iVar3;
  Slice2D_o *pSVar4;
  Polygon2D_o *pPVar5;
  System_Collections_Generic_List_Polygon2D__o *pSVar6;
  System_Collections_Generic_List_object__o *__this_00;
  Vector2D_o *__this_01;
  Slice2D_o *__this_02;
  float rotation;
  int32_t iStackX_18;
  int iStack_118;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int32_t iStack_f0;
  int32_t iStack_ec;
  System_Collections_Generic_List_Vector2D__o *pSStack_e8;
  undefined8 uStack_e0;
  Il2CppObject *pIStack_d8;
  undefined8 uStack_d0;
  Il2CppObject *pIStack_c8;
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
  Slice2D_o *pSStack_78;
  System_Collections_Generic_List_Vector2D__o *pSStack_70;
  
  if (DAT_183443118 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    FUN_1802b54c0();
    DAT_183443118 = '\x01';
  }
  _auStack_c0 = (Il2CppObject)ZEXT816(0);
  pSStack_b0 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  _auStack_a8 = (Il2CppObject)ZEXT816(0);
  pSStack_98 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  pSStack_80 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  iStackX_18 = explosionSlices;
  _auStack_90 = _auStack_c0;
  if (explosionSlices < 1) {
    iStackX_18 = Slicer2D_Slicer2DSettings__GetExplosionSlices((MethodInfo *)0x0);
  }
  pSVar4 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,point,(MethodInfo *)0x0);
  if (polygon != (Polygon2D_o *)0x0) {
    bVar2 = Polygon2D__PointInPoly(polygon,point,(MethodInfo *)0x0);
    if (!bVar2) {
      return pSVar4;
    }
    iVar3 = UnityEngine_Random__Range__ICF2(0,0x168,(MethodInfo *)0x0);
    rotation = (float)iVar3;
    if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pPVar5 = Polygon2D__Create(0,0.1,(MethodInfo *)0x0);
    if (pPVar5 != (Polygon2D_o *)0x0) {
      pPVar5 = Polygon2D__ToOffset(pPVar5,point,(MethodInfo *)0x0);
      Polygon2D__AddHole(polygon,pPVar5,(MethodInfo *)0x0);
      if (pSVar4 != (Slice2D_o *)0x0) {
        Slice2D__AddPolygon(pSVar4,polygon,(MethodInfo *)0x0);
        iStack_118 = 0;
        while (pSVar6 = Slice2D__GetPolygons(pSVar4,(MethodInfo *)0x0),
              pSVar6 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
          if (iStackX_18 <= (pSVar6->fields)._size) {
            return pSVar4;
          }
          pSVar6 = Slice2D__GetPolygons(pSVar4,(MethodInfo *)0x0);
          __this_00 = (System_Collections_Generic_List_object__o *)
                      thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
          System_Collections_Generic_List<object>___ctor
                    (__this_00,(System_Collections_Generic_IEnumerable_T__o *)pSVar6,
                     (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__
                    );
          if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_f8,__this_00,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
          auStack_c0._4_4_ = uStack_f4;
          auStack_c0._0_4_ = uStack_f8;
          iStack_b8 = iStack_f0;
          iStack_b4 = iStack_ec;
          pSStack_b0 = pSStack_e8;
          while (bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                   ((System_Collections_Generic_List_Enumerator_T__o *)auStack_c0,
                                    (MethodInfo_10BF4A0 *)
                                    Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                   ), polygon_00 = pSStack_b0, bVar2) {
            pSStack_70 = pSStack_b0;
            iVar3 = UnityEngine_Random__Range__ICF2(0xf,0x2d,(MethodInfo *)0x0);
            rotation = rotation + (float)iVar3 * 0.01745329;
            __this_01 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
            Vector2D___ctor(__this_01,point,(MethodInfo *)0x0);
            if (__this_01 == (Vector2D_o *)0x0) goto LAB_180672fc9;
            Vector2D__Push(__this_01,(double)rotation,0.4000000059604645,(MethodInfo *)0x0);
            __this_02 = Slicer2D_LinearSlicerExtended__SliceFromPoint
                                  ((Polygon2D_o *)polygon_00,__this_01,rotation,(MethodInfo *)0x0);
            pSStack_78 = __this_02;
            if (__this_02 == (Slice2D_o *)0x0) goto LAB_180672fc4;
            pSVar6 = Slice2D__GetPolygons(__this_02,(MethodInfo *)0x0);
            if (pSVar6 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_180672fbf;
            if (0 < (pSVar6->fields)._size) {
              __this = (__this_02->fields).slices;
              if (__this == (System_Collections_Generic_List_List_Vector2D___o *)0x0)
              goto LAB_180672fba;
              if (0 < (__this->fields)._size) {
                System_Collections_Generic_List<object>__GetEnumerator
                          ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_f8,
                           (System_Collections_Generic_List_object__o *)__this,
                           (MethodInfo_1366290 *)
                           Method_System_Collections_Generic_List<List<Vector2D>>_GetEnumerator__);
                auStack_a8._4_4_ = uStack_f4;
                auStack_a8._0_4_ = uStack_f8;
                iStack_a0 = iStack_f0;
                iStack_9c = iStack_ec;
                pSStack_98 = pSStack_e8;
                uStack_e0 = 0;
                pIStack_d8 = (Il2CppObject *)auStack_a8;
                while (bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                         ((System_Collections_Generic_List_Enumerator_T__o *)
                                          auStack_a8,
                                          (MethodInfo_10BF4A0 *)
                                          Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_MoveNext__
                                         ), bVar2) {
                  Slice2D__AddSlice(pSVar4,pSStack_98,(MethodInfo *)0x0);
                }
                Mathk__Log__ICF1633((Il2CppObject *)auStack_a8,
                                    Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_Dispose__
                                   );
              }
              pSVar6 = Slice2D__GetPolygons(__this_02,(MethodInfo *)0x0);
              if (pSVar6 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_180672fb5;
              System_Collections_Generic_List<object>__GetEnumerator
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_f8,
                         (System_Collections_Generic_List_object__o *)pSVar6,
                         (MethodInfo_1366290 *)
                         Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
              auStack_90._4_4_ = uStack_f4;
              auStack_90._0_4_ = uStack_f8;
              iStack_88 = iStack_f0;
              iStack_84 = iStack_ec;
              pSStack_80 = pSStack_e8;
              uStack_d0 = 0;
              pIStack_c8 = (Il2CppObject *)auStack_90;
              while (bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                       ((System_Collections_Generic_List_Enumerator_T__o *)
                                        auStack_90,
                                        (MethodInfo_10BF4A0 *)
                                        Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                       ), bVar2) {
                Slice2D__AddPolygon(pSVar4,(Polygon2D_o *)pSStack_80,(MethodInfo *)0x0);
              }
              Mathk__Log__ICF1633((Il2CppObject *)auStack_90,
                                  Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                 );
              Slice2D__RemovePolygon(pSVar4,(Polygon2D_o *)pSStack_70,(MethodInfo *)0x0);
            }
          }
          Mathk__Log__ICF1633((Il2CppObject *)auStack_c0,
                              Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                             );
          iStack_118 = iStack_118 + 1;
          if (0x14 < iStack_118) {
            return pSVar4;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  FUN_1802b1490();
LAB_180672fb5:
  FUN_1802b5710();
LAB_180672fba:
  FUN_1802b5710();
LAB_180672fbf:
  FUN_1802b5710();
LAB_180672fc4:
  FUN_1802b5710();
LAB_180672fc9:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar4 = (Slice2D_o *)(*pcVar1)();
  return pSVar4;
}

/* ==================== Slicer2D.LinearSlicerExtended :: public static Slice2D Explode(Polygon2D polygon, int explosionSlices = 0) { } | RVA 0x673050 | VA 0x180673050 | Ghidra 函数: Slicer2D.LinearSlicerExtended$$Explode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_LinearSlicerExtended__Explode
          (Polygon2D_o *polygon,int32_t explosionSlices,MethodInfo *method)

{
  System_Collections_Generic_List_List_Vector2D___o *__this;
  code *pcVar1;
  System_Collections_Generic_List_Vector2D__o *polygon_00;
  bool bVar2;
  Slice2D_o *pSVar3;
  UnityEngine_Rect_o *pUVar4;
  System_Collections_Generic_List_Polygon2D__o *pSVar5;
  System_Collections_Generic_List_object__o *__this_00;
  Vector2D_o *__this_01;
  Slice2D_o *__this_02;
  float fVar6;
  float fVar7;
  int iStackX_8;
  int32_t iStackX_10;
  undefined auStack_118 [16];
  undefined4 uStack_108;
  undefined4 uStack_104;
  int32_t iStack_100;
  int32_t iStack_fc;
  System_Collections_Generic_List_Vector2D__o *pSStack_f8;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  undefined8 uStack_e0;
  Il2CppObject *pIStack_d8;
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
  
  if (DAT_183443119 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0();
    DAT_183443119 = '\x01';
  }
  _auStack_d0 = (Il2CppObject)ZEXT816(0);
  pSStack_c0 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  _auStack_b8 = (Il2CppObject)ZEXT816(0);
  pSStack_a8 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  _auStack_a0 = (Il2CppObject)ZEXT816(0);
  pSStack_90 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  iStackX_10 = explosionSlices;
  if (explosionSlices < 1) {
    iStackX_10 = Slicer2D_Slicer2DSettings__GetExplosionSlices((MethodInfo *)0x0);
  }
  pSVar3 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,8,(MethodInfo *)0x0);
  if (polygon != (Polygon2D_o *)0x0) {
    pUVar4 = Polygon2D__GetBounds((UnityEngine_Rect_o *)auStack_118,polygon,(MethodInfo *)0x0);
    fStack_f0 = (pUVar4->fields).m_XMin;
    fStack_ec = (pUVar4->fields).m_YMin;
    fStack_e8 = (pUVar4->fields).m_Width;
    fStack_e4 = (pUVar4->fields).m_Height;
    if (pSVar3 != (Slice2D_o *)0x0) {
      Slice2D__AddPolygon(pSVar3,polygon,(MethodInfo *)0x0);
      iStackX_8 = 0;
      while (pSVar5 = Slice2D__GetPolygons(pSVar3,(MethodInfo *)0x0),
            pSVar5 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
        if (iStackX_10 <= (pSVar5->fields)._size) {
          return pSVar3;
        }
        pSVar5 = Slice2D__GetPolygons(pSVar3,(MethodInfo *)0x0);
        __this_00 = (System_Collections_Generic_List_object__o *)
                    thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
        System_Collections_Generic_List<object>___ctor
                  (__this_00,(System_Collections_Generic_IEnumerable_T__o *)pSVar5,
                   (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
        if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_108,__this_00,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
        auStack_d0._4_4_ = uStack_104;
        auStack_d0._0_4_ = uStack_108;
        iStack_c8 = iStack_100;
        iStack_c4 = iStack_fc;
        pSStack_c0 = pSStack_f8;
        while (bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                 ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d0,
                                  (MethodInfo_10BF4A0 *)
                                  Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                 ), polygon_00 = pSStack_c0, bVar2) {
          pSStack_80 = pSStack_c0;
          fVar6 = UnityEngine_Random__Range(0.0,fStack_e8,(MethodInfo *)0x0);
          fVar7 = UnityEngine_Random__Range(0.0,fStack_e4,(MethodInfo *)0x0);
          __this_01 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
          Vector2D___ctor__ICF2
                    (__this_01,(double)(fVar6 + fStack_f0),(double)(fVar7 + fStack_ec),
                     (MethodInfo *)0x0);
          fVar6 = UnityEngine_Random__Range(0.0,6.283185,(MethodInfo *)0x0);
          __this_02 = Slicer2D_LinearSlicerExtended__SliceFromPoint
                                ((Polygon2D_o *)polygon_00,__this_01,fVar6,(MethodInfo *)0x0);
          pSStack_88 = __this_02;
          if (__this_02 == (Slice2D_o *)0x0) goto LAB_1806735db;
          pSVar5 = Slice2D__GetPolygons(__this_02,(MethodInfo *)0x0);
          if (pSVar5 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_1806735d6;
          if (0 < (pSVar5->fields)._size) {
            __this = (__this_02->fields).slices;
            if (__this == (System_Collections_Generic_List_List_Vector2D___o *)0x0)
            goto LAB_1806735d1;
            if (0 < (__this->fields)._size) {
              System_Collections_Generic_List<object>__GetEnumerator
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_108,
                         (System_Collections_Generic_List_object__o *)__this,
                         (MethodInfo_1366290 *)
                         Method_System_Collections_Generic_List<List<Vector2D>>_GetEnumerator__);
              auStack_b8._4_4_ = uStack_104;
              auStack_b8._0_4_ = uStack_108;
              iStack_b0 = iStack_100;
              iStack_ac = iStack_fc;
              pSStack_a8 = pSStack_f8;
              uStack_e0 = 0;
              pIStack_d8 = (Il2CppObject *)auStack_b8;
              while (bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                       ((System_Collections_Generic_List_Enumerator_T__o *)
                                        auStack_b8,
                                        (MethodInfo_10BF4A0 *)
                                        Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_MoveNext__
                                       ), bVar2) {
                Slice2D__AddSlice(pSVar3,pSStack_a8,(MethodInfo *)0x0);
              }
              Mathk__Log__ICF1633((Il2CppObject *)auStack_b8,
                                  Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_Dispose__
                                 );
            }
            pSVar5 = Slice2D__GetPolygons(__this_02,(MethodInfo *)0x0);
            if (pSVar5 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_1806735cc;
            System_Collections_Generic_List<object>__GetEnumerator
                      ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_108,
                       (System_Collections_Generic_List_object__o *)pSVar5,
                       (MethodInfo_1366290 *)
                       Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
            auStack_a0._4_4_ = uStack_104;
            auStack_a0._0_4_ = uStack_108;
            iStack_98 = iStack_100;
            iStack_94 = iStack_fc;
            pSStack_90 = pSStack_f8;
            auStack_118._0_4_ = 0.0;
            auStack_118._4_4_ = 0.0;
            auStack_118._8_8_ = (Il2CppObject *)auStack_a0;
            while (bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                     ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a0,
                                      (MethodInfo_10BF4A0 *)
                                      Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                     ), bVar2) {
              Slice2D__AddPolygon(pSVar3,(Polygon2D_o *)pSStack_90,(MethodInfo *)0x0);
            }
            Mathk__Log__ICF1633((Il2CppObject *)auStack_a0,
                                Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                               );
            Slice2D__RemovePolygon(pSVar3,(Polygon2D_o *)pSStack_80,(MethodInfo *)0x0);
          }
        }
        Mathk__Log__ICF1633((Il2CppObject *)auStack_d0,
                            Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
        iStackX_8 = iStackX_8 + 1;
        if (0x14 < iStackX_8) {
          return pSVar3;
        }
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  FUN_1802b1490();
LAB_1806735cc:
  FUN_1802b5710();
LAB_1806735d1:
  FUN_1802b5710();
LAB_1806735d6:
  FUN_1802b5710();
LAB_1806735db:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar3 = (Slice2D_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== Slicer2D.LinearSlicerExtended :: public static Slice2D SliceFromPoint(Polygon2D polygon, Vector2D point, float rotation) { } | RVA 0x6735F0 | VA 0x1806735F0 | Ghidra 函数: Slicer2D.LinearSlicerExtended$$SliceFromPoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_LinearSlicerExtended__SliceFromPoint
          (Polygon2D_o *polygon,Vector2D_o *point,float rotation,MethodInfo *method)

{
  Il2CppClass *point_00;
  System_Collections_Generic_List_List_Vector2D___o *__this;
  code *pcVar1;
  double rot;
  Il2CppObject *pIVar2;
  bool bVar3;
  Slice2D_o *pSVar4;
  Vector2D_o *pVVar5;
  Vector2D_o *pVVar6;
  Pair2D_o *pPVar7;
  System_Collections_Generic_List_Vector2D__o *pSVar8;
  System_Collections_Generic_List_Vector2D__o *pointsList;
  System_Collections_Generic_List_object__o *pSVar9;
  Vector2D_o *__this_00;
  System_Collections_Generic_List_Polygon2D__o *pSVar10;
  Slice2D_o *__this_01;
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
  
  if (DAT_18344311a == '\0') {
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
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Pair2D>_TypeInfo);
    FUN_1802b54c0(&Pair2D_TypeInfo);
    FUN_1802b54c0(&Vector2DList_TypeInfo);
    FUN_1802b54c0();
    DAT_18344311a = '\x01';
  }
  _auStack_d8 = (Il2CppObject)ZEXT816(0);
  pSStack_c8 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  _auStack_c0 = (Il2CppObject)ZEXT816(0);
  pSStack_b0 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  _auStack_a8 = (Il2CppObject)ZEXT816(0);
  pSStack_98 = (System_Collections_Generic_List_Vector2D__o *)0x0;
  pSVar4 = Slice2D__Create((UnityEngine_GameObject_o *)0x0,point,rotation,(MethodInfo *)0x0);
  if (polygon != (Polygon2D_o *)0x0) {
    Polygon2D__Normalize(polygon,(MethodInfo *)0x0);
    pVVar5 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Vector2D___ctor(pVVar5,point,(MethodInfo *)0x0);
    pVVar6 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Vector2D___ctor(pVVar6,point,(MethodInfo *)0x0);
    if ((pVVar5 != (Vector2D_o *)0x0) &&
       (Vector2D__Push(pVVar5,(double)rotation,5000000000.0,(MethodInfo *)0x0),
       pVVar6 != (Vector2D_o *)0x0)) {
      Vector2D__Push(pVVar6,(double)rotation,-5000000000.0,(MethodInfo *)0x0);
      bVar3 = Polygon2D__PointInPoly(polygon,point,(MethodInfo *)0x0);
      if (!bVar3) {
        return pSVar4;
      }
      pPVar7 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
      Pair2D___ctor__ICF81(pPVar7,point,pVVar5,(MethodInfo *)0x0);
      pSVar8 = Polygon2D__GetListLineIntersectPoly(polygon,pPVar7,(MethodInfo *)0x0);
      pPVar7 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
      Pair2D___ctor__ICF81(pPVar7,point,pVVar6,(MethodInfo *)0x0);
      pointsList = Polygon2D__GetListLineIntersectPoly(polygon,pPVar7,(MethodInfo *)0x0);
      if (pSVar8 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
        if ((pSVar8->fields)._size < 1) {
          return pSVar4;
        }
        if (pointsList != (System_Collections_Generic_List_Vector2D__o *)0x0) {
          if ((pointsList->fields)._size < 1) {
            return pSVar4;
          }
          if (*(int *)&(Vector2DList_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar8 = Vector2DList__GetListSortedToPoint(pSVar8,point,(MethodInfo *)0x0);
          if (pSVar8 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
            pVVar5 = (Vector2D_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar8,0,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<Vector2D>_get_Item__);
            pSVar8 = Vector2DList__GetListSortedToPoint(pointsList,point,(MethodInfo *)0x0);
            if (pSVar8 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
              pVVar6 = (Vector2D_o *)
                       System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar8,0,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<Vector2D>_get_Item__);
              pSVar9 = (System_Collections_Generic_List_object__o *)
                       thunk_FUN_1802f0450(System_Collections_Generic_List<Pair2D>_TypeInfo);
              System_Collections_Generic_List<int>___ctor__ICF2
                        ((System_Collections_Generic_List_int__o *)pSVar9,
                         (MethodInfo_1351510 *)
                         Method_System_Collections_Generic_List<Pair2D>__ctor__);
              pPVar7 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
              Pair2D___ctor__ICF81(pPVar7,pVVar5,pVVar6,(MethodInfo *)0x0);
              if ((pSVar9 != (System_Collections_Generic_List_object__o *)0x0) &&
                 (FUN_180001f30(pSVar9,pPVar7), pSVar4 != (Slice2D_o *)0x0)) {
                Slice2D__AddPolygon(pSVar4,polygon,(MethodInfo *)0x0);
                System_Collections_Generic_List<object>__GetEnumerator
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_100,pSVar9,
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
                                     Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__
                                    );
                  pIVar2 = pIStack_70;
                  if (!bVar3) {
                    Mathk__Log__ICF1633((Il2CppObject *)&uStack_80,
                                        Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__
                                       );
                    Slice2D__RemovePolygon(pSVar4,polygon,(MethodInfo *)0x0);
                    return pSVar4;
                  }
                  if (pIStack_70 == (Il2CppObject *)0x0) break;
                  Slice2D__AddCollision(pSVar4,(Vector2D_o *)pIStack_70[1].klass,(MethodInfo *)0x0);
                  Slice2D__AddCollision(pSVar4,(Vector2D_o *)pIVar2[1].monitor,(MethodInfo *)0x0);
                  point_00 = pIVar2[1].klass;
                  pVVar6 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
                  Vector2D___ctor(pVVar6,(Vector2D_o *)point_00,(MethodInfo *)0x0);
                  pVVar5 = (Vector2D_o *)pIVar2[1].monitor;
                  __this_00 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
                  Vector2D___ctor(__this_00,pVVar5,(MethodInfo *)0x0);
                  rot = Vector2D__Atan2(pVVar6,__this_00,(MethodInfo *)0x0);
                  if (*(int *)&(Slicer2D_LinearSlicer_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(Slicer2D_LinearSlicer_TypeInfo);
                  }
                  if (pVVar6 == (Vector2D_o *)0x0) goto LAB_180673f1e;
                  Vector2D__Push(pVVar6,rot,
                                 (double)Slicer2D_LinearSlicer_TypeInfo->static_fields->precision,
                                 (MethodInfo *)0x0);
                  if (__this_00 == (Vector2D_o *)0x0) goto LAB_180673f19;
                  Vector2D__Push(__this_00,rot,
                                 (double)(float)((uint)Slicer2D_LinearSlicer_TypeInfo->static_fields
                                                       ->precision ^ 0x80000000),(MethodInfo *)0x0);
                  pSVar10 = Slice2D__GetPolygons(pSVar4,(MethodInfo *)0x0);
                  pSVar9 = (System_Collections_Generic_List_object__o *)
                           thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
                  System_Collections_Generic_List<object>___ctor
                            (pSVar9,(System_Collections_Generic_IEnumerable_T__o *)pSVar10,
                             (MethodInfo_13DE5A0 *)
                             Method_System_Collections_Generic_List<Polygon2D>__ctor__);
                  if (pSVar9 == (System_Collections_Generic_List_object__o *)0x0)
                  goto LAB_180673f14;
                  System_Collections_Generic_List<object>__GetEnumerator
                            ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_118,pSVar9,
                             (MethodInfo_1366290 *)
                             Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
                  auStack_d8._4_4_ = uStack_114;
                  auStack_d8._0_4_ = uStack_118;
                  iStack_d0 = iStack_110;
                  iStack_cc = iStack_10c;
                  pSStack_c8 = pSStack_108;
                  while (bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                           ((System_Collections_Generic_List_Enumerator_T__o *)
                                            auStack_d8,
                                            (MethodInfo_10BF4A0 *)
                                            Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                           ), pSVar8 = pSStack_c8, bVar3) {
                    pSStack_88 = pSStack_c8;
                    pPVar7 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
                    Pair2D___ctor__ICF81(pPVar7,pVVar6,__this_00,(MethodInfo *)0x0);
                    if (*(int *)&(Slicer2D_LinearSlicer_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    __this_01 = Slicer2D_LinearSlicer__Slice
                                          ((Polygon2D_o *)pSVar8,pPVar7,(MethodInfo *)0x0);
                    pSStack_90 = __this_01;
                    if (__this_01 == (Slice2D_o *)0x0) goto LAB_180673f09;
                    pSVar10 = Slice2D__GetPolygons(__this_01,(MethodInfo *)0x0);
                    if (pSVar10 == (System_Collections_Generic_List_Polygon2D__o *)0x0)
                    goto LAB_180673f04;
                    if (0 < (pSVar10->fields)._size) {
                      __this = (__this_01->fields).slices;
                      if (__this == (System_Collections_Generic_List_List_Vector2D___o *)0x0)
                      goto LAB_180673eff;
                      if (0 < (__this->fields)._size) {
                        System_Collections_Generic_List<object>__GetEnumerator
                                  ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_118,
                                   (System_Collections_Generic_List_object__o *)__this,
                                   (MethodInfo_1366290 *)
                                   Method_System_Collections_Generic_List<List<Vector2D>>_GetEnumerator__
                                  );
                        auStack_c0._4_4_ = uStack_114;
                        auStack_c0._0_4_ = uStack_118;
                        iStack_b8 = iStack_110;
                        iStack_b4 = iStack_10c;
                        pSStack_b0 = pSStack_108;
                        uStack_e8 = 0;
                        pIStack_e0 = (Il2CppObject *)auStack_c0;
                        while (bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                                 ((System_Collections_Generic_List_Enumerator_T__o *
                                                  )auStack_c0,
                                                  (MethodInfo_10BF4A0 *)
                                                  Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_MoveNext__
                                                 ), bVar3) {
                          Slice2D__AddSlice(pSVar4,pSStack_b0,(MethodInfo *)0x0);
                        }
                        Mathk__Log__ICF1633((Il2CppObject *)auStack_c0,
                                            Method_System_Collections_Generic_List_Enumerator<List<Vector2D>>_Dispose__
                                           );
                      }
                      pSVar10 = Slice2D__GetPolygons(__this_01,(MethodInfo *)0x0);
                      if (pSVar10 == (System_Collections_Generic_List_Polygon2D__o *)0x0)
                      goto LAB_180673efa;
                      System_Collections_Generic_List<object>__GetEnumerator
                                ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_118,
                                 (System_Collections_Generic_List_object__o *)pSVar10,
                                 (MethodInfo_1366290 *)
                                 Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
                      auStack_a8._4_4_ = uStack_114;
                      auStack_a8._0_4_ = uStack_118;
                      iStack_a0 = iStack_110;
                      iStack_9c = iStack_10c;
                      pSStack_98 = pSStack_108;
                      auStack_100 = (undefined  [8])0x0;
                      uStack_f8 = (Il2CppObject *)auStack_a8;
                      while (bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                               ((System_Collections_Generic_List_Enumerator_T__o *)
                                                auStack_a8,
                                                (MethodInfo_10BF4A0 *)
                                                Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                               ), bVar3) {
                        Slice2D__AddPolygon(pSVar4,(Polygon2D_o *)pSStack_98,(MethodInfo *)0x0);
                      }
                      Mathk__Log__ICF1633((Il2CppObject *)auStack_a8,
                                          Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                         );
                      Slice2D__RemovePolygon(pSVar4,(Polygon2D_o *)pSStack_88,(MethodInfo *)0x0);
                    }
                  }
                  Mathk__Log__ICF1633((Il2CppObject *)auStack_d8,
                                      Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                     );
                }
                goto LAB_180673f23;
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  FUN_1802b1490();
LAB_180673efa:
  FUN_1802b5710();
LAB_180673eff:
  FUN_1802b5710();
LAB_180673f04:
  FUN_1802b5710();
LAB_180673f09:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_180673f14:
  FUN_1802b5710();
LAB_180673f19:
  FUN_1802b5710();
LAB_180673f1e:
  FUN_1802b5710();
LAB_180673f23:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar4 = (Slice2D_o *)(*pcVar1)();
  return pSVar4;
}

/* ==================== Slicer2D.LinearSlicerExtended :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
