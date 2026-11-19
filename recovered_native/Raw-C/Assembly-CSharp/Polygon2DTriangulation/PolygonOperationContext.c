/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.PolygonOperationContext :: public Point2DList get_Union() { } | RVA 0x6478D0 | VA 0x1806478D0 | Ghidra 函数: Polygon2DTriangulation.PolygonOperationContext$$get_Union ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2DList_o *
Polygon2DTriangulation_PolygonOperationContext__get_Union
          (Polygon2DTriangulation_PolygonOperationContext_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  Polygon2DTriangulation_Point2DList_o *pPVar4;
  Polygon2DTriangulation_Point2DList_o *pPStackX_8;
  
  if (DAT_183442f45 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_Point2DList>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_Point2DList>_TryGetValue__);
    FUN_1802b54c0(&Polygon2DTriangulation_Point2DList_TypeInfo);
    DAT_183442f45 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_Dictionary_uint__object__o *)(__this->fields).mOutput;
  pPStackX_8 = (Polygon2DTriangulation_Point2DList_o *)0x0;
  if (pSVar1 != (System_Collections_Generic_Dictionary_uint__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<uint,_object>__TryGetValue
                      (pSVar1,1,(Il2CppObject **)&pPStackX_8,
                       (MethodInfo_105F250 *)
                       Method_System_Collections_Generic_Dictionary<uint,_Point2DList>_TryGetValue__
                      );
    if (!bVar3) {
      pPVar4 = (Polygon2DTriangulation_Point2DList_o *)
               thunk_FUN_1802f0450(Polygon2DTriangulation_Point2DList_TypeInfo);
      Polygon2DTriangulation_Point2DList___ctor(pPVar4,(MethodInfo *)0x0);
      pSVar1 = (System_Collections_Generic_Dictionary_uint__object__o *)(__this->fields).mOutput;
      pPStackX_8 = pPVar4;
      if (pSVar1 == (System_Collections_Generic_Dictionary_uint__object__o *)0x0)
      goto LAB_180647989;
      System_Collections_Generic_Dictionary<uint,_object>__Add
                (pSVar1,1,(Il2CppObject *)pPVar4,
                 (MethodInfo_1052650 *)
                 Method_System_Collections_Generic_Dictionary<uint,_Point2DList>_Add__);
    }
    return pPStackX_8;
  }
LAB_180647989:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pPVar4 = (Polygon2DTriangulation_Point2DList_o *)(*pcVar2)();
  return pPVar4;
}

/* ==================== Polygon2DTriangulation.PolygonOperationContext :: public Point2DList get_Intersect() { } | RVA 0x647750 | VA 0x180647750 | Ghidra 函数: Polygon2DTriangulation.PolygonOperationContext$$get_Intersect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2DList_o *
Polygon2DTriangulation_PolygonOperationContext__get_Intersect
          (Polygon2DTriangulation_PolygonOperationContext_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  Polygon2DTriangulation_Point2DList_o *pPVar4;
  Polygon2DTriangulation_Point2DList_o *pPStackX_8;
  
  if (DAT_183442f46 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_Point2DList>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_Point2DList>_TryGetValue__);
    FUN_1802b54c0(&Polygon2DTriangulation_Point2DList_TypeInfo);
    DAT_183442f46 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_Dictionary_uint__object__o *)(__this->fields).mOutput;
  pPStackX_8 = (Polygon2DTriangulation_Point2DList_o *)0x0;
  if (pSVar1 != (System_Collections_Generic_Dictionary_uint__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<uint,_object>__TryGetValue
                      (pSVar1,2,(Il2CppObject **)&pPStackX_8,
                       (MethodInfo_105F250 *)
                       Method_System_Collections_Generic_Dictionary<uint,_Point2DList>_TryGetValue__
                      );
    if (!bVar3) {
      pPVar4 = (Polygon2DTriangulation_Point2DList_o *)
               thunk_FUN_1802f0450(Polygon2DTriangulation_Point2DList_TypeInfo);
      Polygon2DTriangulation_Point2DList___ctor(pPVar4,(MethodInfo *)0x0);
      pSVar1 = (System_Collections_Generic_Dictionary_uint__object__o *)(__this->fields).mOutput;
      pPStackX_8 = pPVar4;
      if (pSVar1 == (System_Collections_Generic_Dictionary_uint__object__o *)0x0)
      goto LAB_180647809;
      System_Collections_Generic_Dictionary<uint,_object>__Add
                (pSVar1,2,(Il2CppObject *)pPVar4,
                 (MethodInfo_1052650 *)
                 Method_System_Collections_Generic_Dictionary<uint,_Point2DList>_Add__);
    }
    return pPStackX_8;
  }
LAB_180647809:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pPVar4 = (Polygon2DTriangulation_Point2DList_o *)(*pcVar2)();
  return pPVar4;
}

/* ==================== Polygon2DTriangulation.PolygonOperationContext :: public Point2DList get_Subtract() { } | RVA 0x647810 | VA 0x180647810 | Ghidra 函数: Polygon2DTriangulation.PolygonOperationContext$$get_Subtract ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2DList_o *
Polygon2DTriangulation_PolygonOperationContext__get_Subtract
          (Polygon2DTriangulation_PolygonOperationContext_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  Polygon2DTriangulation_Point2DList_o *pPVar4;
  Polygon2DTriangulation_Point2DList_o *pPStackX_8;
  
  if (DAT_183442f47 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_Point2DList>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_Point2DList>_TryGetValue__);
    FUN_1802b54c0(&Polygon2DTriangulation_Point2DList_TypeInfo);
    DAT_183442f47 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_Dictionary_uint__object__o *)(__this->fields).mOutput;
  pPStackX_8 = (Polygon2DTriangulation_Point2DList_o *)0x0;
  if (pSVar1 != (System_Collections_Generic_Dictionary_uint__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<uint,_object>__TryGetValue
                      (pSVar1,4,(Il2CppObject **)&pPStackX_8,
                       (MethodInfo_105F250 *)
                       Method_System_Collections_Generic_Dictionary<uint,_Point2DList>_TryGetValue__
                      );
    if (!bVar3) {
      pPVar4 = (Polygon2DTriangulation_Point2DList_o *)
               thunk_FUN_1802f0450(Polygon2DTriangulation_Point2DList_TypeInfo);
      Polygon2DTriangulation_Point2DList___ctor(pPVar4,(MethodInfo *)0x0);
      pSVar1 = (System_Collections_Generic_Dictionary_uint__object__o *)(__this->fields).mOutput;
      pPStackX_8 = pPVar4;
      if (pSVar1 == (System_Collections_Generic_Dictionary_uint__object__o *)0x0)
      goto LAB_1806478c9;
      System_Collections_Generic_Dictionary<uint,_object>__Add
                (pSVar1,4,(Il2CppObject *)pPVar4,
                 (MethodInfo_1052650 *)
                 Method_System_Collections_Generic_Dictionary<uint,_Point2DList>_Add__);
    }
    return pPStackX_8;
  }
LAB_1806478c9:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pPVar4 = (Polygon2DTriangulation_Point2DList_o *)(*pcVar2)();
  return pPVar4;
}

/* ==================== Polygon2DTriangulation.PolygonOperationContext :: public void .ctor() { } | RVA 0x6476D0 | VA 0x1806476D0 | Ghidra 函数: Polygon2DTriangulation.PolygonOperationContext$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PolygonOperationContext___ctor
               (Polygon2DTriangulation_PolygonOperationContext_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__int__o *__this_00;
  
  if (DAT_183442f48 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_Point2DList>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<uint,_Point2DList>_TypeInfo);
    DAT_183442f48 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_uint__int__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<uint,_Point2DList>_TypeInfo)
  ;
  System_Collections_Generic_Dictionary<uint,_int>___ctor
            (__this_00,
             (MethodInfo_104FF90 *)
             Method_System_Collections_Generic_Dictionary<uint,_Point2DList>__ctor__);
  (__this->fields).mOutput = (System_Collections_Generic_Dictionary_uint__Point2DList__o *)__this_00
  ;
  thunk_FUN_180331db0(&(__this->fields).mOutput);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Polygon2DTriangulation.PolygonOperationContext :: public void Clear() { } | RVA 0x646540 | VA 0x180646540 | Ghidra 函数: Polygon2DTriangulation.PolygonOperationContext$$Clear ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PolygonOperationContext__Clear
               (Polygon2DTriangulation_PolygonOperationContext_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_Dictionary_uint__int__o *__this_00;
  uint uVar4;
  
  if (DAT_183442f49 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_Point2DList>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<uint,_Point2DList>_TypeInfo);
    DAT_183442f49 = '\x01';
  }
  (__this->fields).mOperations = 0;
  (__this->fields).mOriginalPolygon1 = (Polygon2DTriangulation_Point2DList_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).mOriginalPolygon1,0);
  (__this->fields).mOriginalPolygon2 = (Polygon2DTriangulation_Point2DList_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).mOriginalPolygon2,0);
  (__this->fields).mPoly1 = (Polygon2DTriangulation_Point2DList_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).mPoly1,0);
  (__this->fields).mPoly2 = (Polygon2DTriangulation_Point2DList_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).mPoly2,0);
  (__this->fields).mIntersections = (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).mIntersections,0);
  (__this->fields).mStartingIndex = -1;
  (__this->fields).mError = 0;
  (__this->fields).mPoly1VectorAngles = (System_Collections_Generic_List_int__o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).mPoly1VectorAngles,0);
  (__this->fields).mPoly2VectorAngles = (System_Collections_Generic_List_int__o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).mPoly2VectorAngles,0);
  __this_00 = (System_Collections_Generic_Dictionary_uint__int__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<uint,_Point2DList>_TypeInfo)
  ;
  System_Collections_Generic_Dictionary<uint,_int>___ctor
            (__this_00,
             (MethodInfo_104FF90 *)
             Method_System_Collections_Generic_Dictionary<uint,_Point2DList>__ctor__);
  (__this->fields).mOutput = (System_Collections_Generic_Dictionary_uint__Point2DList__o *)__this_00
  ;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).mOutput >> 0xc);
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

/* ==================== Polygon2DTriangulation.PolygonOperationContext :: public bool Init(PolygonUtil.PolyOperation operations, Point2DList polygon1, Point2DList polygon2) { } | RVA 0x646630 | VA 0x180646630 | Ghidra 函数: Polygon2DTriangulation.PolygonOperationContext$$Init ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_PolygonOperationContext__Init
               (Polygon2DTriangulation_PolygonOperationContext_o *__this,uint32_t operations,
               Polygon2DTriangulation_Point2DList_o *polygon1,
               Polygon2DTriangulation_Point2DList_o *polygon2,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_EdgeIntersectInfo__o *pSVar3;
  longlong lVar4;
  System_Int32_array *pSVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  Il2CppObject *pIVar8;
  bool bVar9;
  undefined uVar10;
  int32_t iVar11;
  int32_t index;
  System_Collections_Generic_Dictionary_uint__int__o *__this_00;
  Polygon2DTriangulation_Point2DList_o *pPVar12;
  int64_t iVar13;
  System_Collections_Generic_List_int__o *pSVar14;
  Polygon2DTriangulation_Point2D_o *pPVar15;
  int iVar16;
  int index_00;
  int index_01;
  undefined auStack_60 [12];
  int32_t iStack_54;
  Il2CppObject *pIStack_50;
  System_Collections_Generic_List_Enumerator_T__o SStack_48;
  
  if (DAT_183442f4a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_MoveNext__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<EdgeIntersectInfo>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<EdgeIntersectInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<EdgeIntersectInfo>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_set_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_Point2DList_TypeInfo);
    DAT_183442f4a = '\x01';
  }
  SStack_48.fields._0_16_ = ZEXT816(0);
  SStack_48.fields._current = (Il2CppObject *)0x0;
  if (DAT_183442f49 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_Point2DList>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<uint,_Point2DList>_TypeInfo);
    DAT_183442f49 = '\x01';
  }
  index = 0;
  (__this->fields).mOperations = 0;
  (__this->fields).mOriginalPolygon1 = (Polygon2DTriangulation_Point2DList_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).mOriginalPolygon1,0);
  (__this->fields).mOriginalPolygon2 = (Polygon2DTriangulation_Point2DList_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).mOriginalPolygon2,0);
  (__this->fields).mPoly1 = (Polygon2DTriangulation_Point2DList_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).mPoly1,0);
  (__this->fields).mPoly2 = (Polygon2DTriangulation_Point2DList_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).mPoly2,0);
  (__this->fields).mIntersections = (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).mIntersections,0);
  (__this->fields).mStartingIndex = -1;
  (__this->fields).mError = 0;
  (__this->fields).mPoly1VectorAngles = (System_Collections_Generic_List_int__o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).mPoly1VectorAngles,0);
  (__this->fields).mPoly2VectorAngles = (System_Collections_Generic_List_int__o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).mPoly2VectorAngles,0);
  __this_00 = (System_Collections_Generic_Dictionary_uint__int__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<uint,_Point2DList>_TypeInfo)
  ;
  System_Collections_Generic_Dictionary<uint,_int>___ctor
            (__this_00,
             (MethodInfo_104FF90 *)
             Method_System_Collections_Generic_Dictionary<uint,_Point2DList>__ctor__);
  (__this->fields).mOutput = (System_Collections_Generic_Dictionary_uint__Point2DList__o *)__this_00
  ;
  thunk_FUN_180331db0(&(__this->fields).mOutput,__this_00);
  (__this->fields).mOperations = operations;
  (__this->fields).mOriginalPolygon1 = polygon1;
  thunk_FUN_180331db0(&(__this->fields).mOriginalPolygon1,polygon1);
  (__this->fields).mOriginalPolygon2 = polygon2;
  thunk_FUN_180331db0(&(__this->fields).mOriginalPolygon2,polygon2);
  pPVar12 = (Polygon2DTriangulation_Point2DList_o *)
            thunk_FUN_1802f0450(Polygon2DTriangulation_Point2DList_TypeInfo);
  Polygon2DTriangulation_Point2DList___ctor(pPVar12,polygon1,(MethodInfo *)0x0);
  (__this->fields).mPoly1 = pPVar12;
  thunk_FUN_180331db0(&(__this->fields).mPoly1,pPVar12);
  pPVar12 = (__this->fields).mPoly1;
  if (pPVar12 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
    Polygon2DTriangulation_Point2DList__set_WindingOrder(pPVar12,1,(MethodInfo *)0x0);
    pPVar12 = (Polygon2DTriangulation_Point2DList_o *)
              thunk_FUN_1802f0450(Polygon2DTriangulation_Point2DList_TypeInfo);
    Polygon2DTriangulation_Point2DList___ctor(pPVar12,polygon2,(MethodInfo *)0x0);
    (__this->fields).mPoly2 = pPVar12;
    thunk_FUN_180331db0(&(__this->fields).mPoly2,pPVar12);
    pPVar12 = (__this->fields).mPoly2;
    if (pPVar12 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
      Polygon2DTriangulation_Point2DList__set_WindingOrder(pPVar12,1,(MethodInfo *)0x0);
      bVar9 = Polygon2DTriangulation_PolygonOperationContext__VerticesIntersect
                        (__this,(__this->fields).mPoly1,(__this->fields).mPoly2,
                         &(__this->fields).mIntersections,(MethodInfo *)0x0);
      if (!bVar9) {
        (__this->fields).mError = 1;
        return false;
      }
      pSVar3 = (__this->fields).mIntersections;
      if (pSVar3 != (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) {
        iVar16 = (pSVar3->fields)._size;
        index_01 = index;
        index_00 = index;
        if (0 < iVar16) {
          do {
            while (index_01 = index_01 + 1, index_01 < iVar16) {
              pSVar3 = (__this->fields).mIntersections;
              if (((pSVar3 == (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) ||
                  (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)pSVar3,index_00,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<EdgeIntersectInfo>_get_Item__
                                      ), iVar13 == 0)) || (*(longlong *)(iVar13 + 0x10) == 0))
              goto LAB_180646fc4;
              pPVar15 = *(Polygon2DTriangulation_Point2D_o **)(*(longlong *)(iVar13 + 0x10) + 0x10);
              pSVar3 = (__this->fields).mIntersections;
              if (((pSVar3 == (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) ||
                  (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)pSVar3,index_01,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<EdgeIntersectInfo>_get_Item__
                                      ), iVar13 == 0)) ||
                 ((*(longlong *)(iVar13 + 0x10) == 0 ||
                  (pPVar15 == (Polygon2DTriangulation_Point2D_o *)0x0)))) goto LAB_180646fc4;
              bVar9 = Polygon2DTriangulation_Point2D__Equals
                                (pPVar15,*(Polygon2DTriangulation_Point2D_o **)
                                          (*(longlong *)(iVar13 + 0x10) + 0x10),(MethodInfo *)0x0);
              if (bVar9) {
                pSVar3 = (__this->fields).mIntersections;
                if (((pSVar3 == (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) ||
                    (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                        ((System_Collections_Generic_List_long__o *)pSVar3,index_00,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<EdgeIntersectInfo>_get_Item__
                                        ), iVar13 == 0)) || (*(longlong *)(iVar13 + 0x10) == 0))
                goto LAB_180646fc4;
                pPVar15 = *(Polygon2DTriangulation_Point2D_o **)
                           (*(longlong *)(iVar13 + 0x10) + 0x18);
                pSVar3 = (__this->fields).mIntersections;
                if ((((pSVar3 == (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) ||
                     (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                         ((System_Collections_Generic_List_long__o *)pSVar3,index_01
                                          ,(MethodInfo_1370710 *)
                                           Method_System_Collections_Generic_List<EdgeIntersectInfo>_get_Item__
                                         ), iVar13 == 0)) || (*(longlong *)(iVar13 + 0x10) == 0)) ||
                   (pPVar15 == (Polygon2DTriangulation_Point2D_o *)0x0)) goto LAB_180646fc4;
                bVar9 = Polygon2DTriangulation_Point2D__Equals
                                  (pPVar15,*(Polygon2DTriangulation_Point2D_o **)
                                            (*(longlong *)(iVar13 + 0x10) + 0x18),(MethodInfo *)0x0)
                ;
                if (bVar9) {
                  pSVar3 = (__this->fields).mIntersections;
                  if ((pSVar3 == (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) ||
                     (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                         ((System_Collections_Generic_List_long__o *)pSVar3,index_01
                                          ,(MethodInfo_1370710 *)
                                           Method_System_Collections_Generic_List<EdgeIntersectInfo>_get_Item__
                                         ), iVar13 == 0)) goto LAB_180646fc4;
                  lVar4 = *(longlong *)(iVar13 + 0x10);
                  pSVar3 = (__this->fields).mIntersections;
                  if ((pSVar3 == (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) ||
                     ((iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                          ((System_Collections_Generic_List_long__o *)pSVar3,
                                           index_00,(MethodInfo_1370710 *)
                                                                                                        
                                                  Method_System_Collections_Generic_List<EdgeIntersectInfo>_get_Item__
                                          ), iVar13 == 0 || (lVar4 == 0)))) goto LAB_180646fc4;
                  *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(iVar13 + 0x20);
                  thunk_FUN_180331db0(lVar4 + 0x10);
                }
              }
              pSVar3 = (__this->fields).mIntersections;
              if (((pSVar3 == (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) ||
                  (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)pSVar3,index_00,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<EdgeIntersectInfo>_get_Item__
                                      ), iVar13 == 0)) || (*(longlong *)(iVar13 + 0x18) == 0))
              goto LAB_180646fc4;
              pPVar15 = *(Polygon2DTriangulation_Point2D_o **)(*(longlong *)(iVar13 + 0x18) + 0x10);
              pSVar3 = (__this->fields).mIntersections;
              if (((pSVar3 == (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) ||
                  (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)pSVar3,index_01,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<EdgeIntersectInfo>_get_Item__
                                      ), iVar13 == 0)) ||
                 ((*(longlong *)(iVar13 + 0x18) == 0 ||
                  (pPVar15 == (Polygon2DTriangulation_Point2D_o *)0x0)))) goto LAB_180646fc4;
              bVar9 = Polygon2DTriangulation_Point2D__Equals
                                (pPVar15,*(Polygon2DTriangulation_Point2D_o **)
                                          (*(longlong *)(iVar13 + 0x18) + 0x10),(MethodInfo *)0x0);
              if (bVar9) {
                pSVar3 = (__this->fields).mIntersections;
                if (((pSVar3 == (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) ||
                    (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                        ((System_Collections_Generic_List_long__o *)pSVar3,index_00,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<EdgeIntersectInfo>_get_Item__
                                        ), iVar13 == 0)) || (*(longlong *)(iVar13 + 0x18) == 0))
                goto LAB_180646fc4;
                pPVar15 = *(Polygon2DTriangulation_Point2D_o **)
                           (*(longlong *)(iVar13 + 0x18) + 0x18);
                pSVar3 = (__this->fields).mIntersections;
                if ((((pSVar3 == (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) ||
                     (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                         ((System_Collections_Generic_List_long__o *)pSVar3,index_01
                                          ,(MethodInfo_1370710 *)
                                           Method_System_Collections_Generic_List<EdgeIntersectInfo>_get_Item__
                                         ), iVar13 == 0)) || (*(longlong *)(iVar13 + 0x18) == 0)) ||
                   (pPVar15 == (Polygon2DTriangulation_Point2D_o *)0x0)) goto LAB_180646fc4;
                bVar9 = Polygon2DTriangulation_Point2D__Equals
                                  (pPVar15,*(Polygon2DTriangulation_Point2D_o **)
                                            (*(longlong *)(iVar13 + 0x18) + 0x18),(MethodInfo *)0x0)
                ;
                if (bVar9) {
                  pSVar3 = (__this->fields).mIntersections;
                  if ((pSVar3 == (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) ||
                     (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                         ((System_Collections_Generic_List_long__o *)pSVar3,index_01
                                          ,(MethodInfo_1370710 *)
                                           Method_System_Collections_Generic_List<EdgeIntersectInfo>_get_Item__
                                         ), iVar13 == 0)) goto LAB_180646fc4;
                  lVar4 = *(longlong *)(iVar13 + 0x18);
                  pSVar3 = (__this->fields).mIntersections;
                  if ((pSVar3 == (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) ||
                     ((iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                          ((System_Collections_Generic_List_long__o *)pSVar3,
                                           index_00,(MethodInfo_1370710 *)
                                                                                                        
                                                  Method_System_Collections_Generic_List<EdgeIntersectInfo>_get_Item__
                                          ), iVar13 == 0 || (lVar4 == 0)))) goto LAB_180646fc4;
                  *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(iVar13 + 0x20);
                  thunk_FUN_180331db0(lVar4 + 0x10);
                }
              }
            }
            index_01 = index_00 + 1;
            index_00 = index_01;
          } while (index_01 < iVar16);
        }
        pSVar3 = (__this->fields).mIntersections;
        if (pSVar3 != (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) {
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,
                     (System_Collections_Generic_List_object__o *)pSVar3,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<EdgeIntersectInfo>_GetEnumerator__);
          SStack_48.fields._index = auStack_60._8_4_;
          SStack_48.fields._list = (System_Collections_Generic_List_T__o *)auStack_60._0_8_;
          SStack_48.fields._version = iStack_54;
          SStack_48.fields._current = pIStack_50;
          auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
          unique0x1000127e = (Il2CppObject *)&SStack_48;
LAB_180646c20:
          bVar9 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            (&SStack_48,
                             (MethodInfo_10BF4A0 *)
                             Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_MoveNext__
                            );
          pIVar8 = SStack_48.fields._current;
          if (bVar9) {
            pPVar12 = (__this->fields).mPoly1;
            if (SStack_48.fields._current == (Il2CppObject *)0x0) goto LAB_180646fb8;
            if (pPVar12 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
              bVar9 = Polygon2DTriangulation_Point2DList__Contains
                                (pPVar12,(Polygon2DTriangulation_Point2D_o *)
                                         SStack_48.fields._current[2].klass,(MethodInfo *)0x0);
              if (!bVar9) {
                pPVar12 = (__this->fields).mPoly1;
                if (pIVar8[1].klass != (Il2CppClass *)0x0) {
                  if (pPVar12 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
                    iVar11 = Polygon2DTriangulation_Point2DList__IndexOf
                                       (pPVar12,(Polygon2DTriangulation_Point2D_o *)
                                                ((pIVar8[1].klass)->_1).name,(MethodInfo *)0x0);
                    (*(pPVar12->klass->vtable)._23_Insert.methodPtr)
                              (pPVar12,(ulonglong)(iVar11 + 1));
                    goto LAB_180646caa;
                  }
                  FUN_1802b5710();
                }
                FUN_1802b5710();
                goto LAB_180646fa4;
              }
LAB_180646caa:
              pPVar12 = (__this->fields).mPoly2;
              if (pPVar12 != (Polygon2DTriangulation_Point2DList_o *)0x0) goto code_r0x000180646cb7;
              goto LAB_180646fae;
            }
            goto LAB_180646fb3;
          }
          Mathk__Log__ICF1633((Il2CppObject *)&SStack_48,
                              Method_System_Collections_Generic_List_Enumerator<EdgeIntersectInfo>_Dispose__
                             );
          pSVar14 = (System_Collections_Generic_List_int__o *)
                    thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
          System_Collections_Generic_List<int>___ctor__ICF2
                    (pSVar14,(MethodInfo_1351510 *)
                             Method_System_Collections_Generic_List<int>__ctor__);
          (__this->fields).mPoly1VectorAngles = pSVar14;
          thunk_FUN_180331db0(&(__this->fields).mPoly1VectorAngles);
          pPVar12 = (__this->fields).mPoly2;
          iVar16 = index;
          while (pPVar12 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
            iVar11 = Polygon2DTriangulation_Point2DList__get_Count(pPVar12,(MethodInfo *)0x0);
            pMVar7 = Method_System_Collections_Generic_List<int>_Add__;
            if (iVar11 <= iVar16) {
              pSVar14 = (System_Collections_Generic_List_int__o *)
                        thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
              System_Collections_Generic_List<int>___ctor__ICF2
                        (pSVar14,(MethodInfo_1351510 *)
                                 Method_System_Collections_Generic_List<int>__ctor__);
              (__this->fields).mPoly2VectorAngles = pSVar14;
              thunk_FUN_180331db0(&(__this->fields).mPoly2VectorAngles);
              pPVar12 = (__this->fields).mPoly1;
              iVar16 = index;
              goto joined_r0x000180646e61;
            }
            pSVar14 = (__this->fields).mPoly1VectorAngles;
            if (pSVar14 == (System_Collections_Generic_List_int__o *)0x0) break;
            piVar1 = &(pSVar14->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar5 = (pSVar14->fields)._items;
            uVar2 = (pSVar14->fields)._size;
            if (pSVar5 == (System_Int32_array *)0x0) break;
            if (uVar2 < *(uint *)&pSVar5->max_length) {
              (pSVar14->fields)._size = uVar2 + 1;
              if (*(uint *)&pSVar5->max_length <= uVar2) goto LAB_180646fca;
              pSVar5->m_Items[(int)uVar2] = -1;
            }
            else {
              System_Collections_Generic_List<int>__AddWithResize
                        (pSVar14,-1,(MethodInfo_13AF6B0 *)pMVar7->klass->rgctx_data[0xe].method);
            }
            iVar16 = iVar16 + 1;
            pPVar12 = (__this->fields).mPoly2;
          }
        }
      }
    }
  }
LAB_180646fc4:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar10 = (*pcVar6)();
  return (bool)uVar10;
code_r0x000180646cb7:
  bVar9 = Polygon2DTriangulation_Point2DList__Contains
                    (pPVar12,(Polygon2DTriangulation_Point2D_o *)pIVar8[2].klass,(MethodInfo *)0x0);
  if (!bVar9) {
    pPVar12 = (__this->fields).mPoly2;
    if (pIVar8[1].monitor != (void *)0x0) {
      if (pPVar12 != (Polygon2DTriangulation_Point2DList_o *)0x0) {
        iVar11 = Polygon2DTriangulation_Point2DList__IndexOf
                           (pPVar12,*(Polygon2DTriangulation_Point2D_o **)
                                     ((longlong)pIVar8[1].monitor + 0x10),(MethodInfo *)0x0);
        (*(pPVar12->klass->vtable)._23_Insert.methodPtr)(pPVar12,(ulonglong)(iVar11 + 1));
        goto LAB_180646c20;
      }
LAB_180646fa4:
      FUN_1802b5710();
    }
    FUN_1802b5710();
LAB_180646fae:
    FUN_1802b5710();
LAB_180646fb3:
    FUN_1802b5710();
LAB_180646fb8:
    FUN_1802b5710();
    FUN_1802b1490();
    pcVar6 = (code *)swi(3);
    uVar10 = (*pcVar6)();
    return (bool)uVar10;
  }
  goto LAB_180646c20;
joined_r0x000180646e61:
  if (pPVar12 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_180646fc4;
  iVar11 = Polygon2DTriangulation_Point2DList__get_Count(pPVar12,(MethodInfo *)0x0);
  pMVar7 = Method_System_Collections_Generic_List<int>_Add__;
  if (iVar11 <= iVar16) goto LAB_180646ef2;
  pSVar14 = (__this->fields).mPoly2VectorAngles;
  if (pSVar14 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180646fc4;
  piVar1 = &(pSVar14->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar5 = (pSVar14->fields)._items;
  uVar2 = (pSVar14->fields)._size;
  if (pSVar5 == (System_Int32_array *)0x0) goto LAB_180646fc4;
  if (uVar2 < *(uint *)&pSVar5->max_length) {
    (pSVar14->fields)._size = uVar2 + 1;
    if (*(uint *)&pSVar5->max_length <= uVar2) {
LAB_180646fca:
      FUN_1802b5700();
      pcVar6 = (code *)swi(3);
      uVar10 = (*pcVar6)();
      return (bool)uVar10;
    }
    pSVar5->m_Items[(int)uVar2] = -1;
  }
  else {
    System_Collections_Generic_List<int>__AddWithResize
              (pSVar14,-1,(MethodInfo_13AF6B0 *)pMVar7->klass->rgctx_data[0xe].method);
  }
  iVar16 = iVar16 + 1;
  pPVar12 = (__this->fields).mPoly1;
  goto joined_r0x000180646e61;
LAB_180646ef2:
  pPVar12 = (__this->fields).mPoly1;
  if (pPVar12 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_180646fc4;
  pPVar15 = Polygon2DTriangulation_Point2DList__get_Item(pPVar12,index,(MethodInfo *)0x0);
  bVar9 = Polygon2DTriangulation_PolygonOperationContext__PointInPolygonAngle
                    (__this,pPVar15,(__this->fields).mPoly2,(MethodInfo *)0x0);
  pSVar14 = (__this->fields).mPoly2VectorAngles;
  if (pSVar14 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180646fc4;
  System_Collections_Generic_List<int>__set_Item
            (pSVar14,index,(uint)bVar9,
             (MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<int>_set_Item__);
  if (bVar9) {
    (__this->fields).mStartingIndex = index;
    goto LAB_180646f63;
  }
  pPVar12 = (__this->fields).mPoly1;
  if (pPVar12 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_180646fc4;
  index = Polygon2DTriangulation_Point2DList__NextIndex(pPVar12,index,(MethodInfo *)0x0);
  if (index == 0) {
LAB_180646f63:
    if ((__this->fields).mStartingIndex == -1) {
      (__this->fields).mError = 2;
      return false;
    }
    return true;
  }
  goto LAB_180646ef2;
}

/* ==================== Polygon2DTriangulation.PolygonOperationContext :: private bool VerticesIntersect(Point2DList polygon1, Point2DList polygon2, out List<EdgeIntersectInfo> intersections) { } | RVA 0x6473B0 | VA 0x1806473B0 | Ghidra 函数: Polygon2DTriangulation.PolygonOperationContext$$VerticesIntersect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_PolygonOperationContext__VerticesIntersect
               (Polygon2DTriangulation_PolygonOperationContext_o *__this,
               Polygon2DTriangulation_Point2DList_o *polygon1,
               Polygon2DTriangulation_Point2DList_o *polygon2,
               System_Collections_Generic_List_EdgeIntersectInfo__o **intersections,
               MethodInfo *method)

{
  double val2;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  int32_t iVar4;
  System_Collections_Generic_List_EdgeIntersectInfo__o *pSVar5;
  Polygon2DTriangulation_Point2D_o *ptEnd0;
  Polygon2DTriangulation_Point2D_o *pPVar6;
  Polygon2DTriangulation_Point2D_o *ptStart1;
  Polygon2DTriangulation_Point2D_o *ptEnd1;
  Pair2D_o *__this_00;
  Pair2D_o *__this_01;
  DoublePair2D_o *__this_02;
  int index;
  int index_00;
  double dVar7;
  Polygon2DTriangulation_Point2D_o *pPStack_78;
  Polygon2DTriangulation_Point2D_o *pPStack_70;
  Polygon2DTriangulation_Point2D_o *pPStack_68;
  
  if (DAT_183442f4b == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_EdgeIntersectInfo_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_Edge_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<EdgeIntersectInfo>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<EdgeIntersectInfo>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<EdgeIntersectInfo>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<EdgeIntersectInfo>_TypeInfo);
    FUN_1802b54c0(&System_Math_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442f4b = '\x01';
  }
  pSVar5 = (System_Collections_Generic_List_EdgeIntersectInfo__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<EdgeIntersectInfo>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar5,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<EdgeIntersectInfo>__ctor__
            );
  *intersections = pSVar5;
  thunk_FUN_180331db0(intersections);
  if ((polygon1 != (Polygon2DTriangulation_Point2DList_o *)0x0) &&
     (dVar7 = (polygon1->fields).mEpsilon, polygon2 != (Polygon2DTriangulation_Point2DList_o *)0x0))
  {
    val2 = (polygon2->fields).mEpsilon;
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar7 = System_Math__Min(dVar7,val2,(MethodInfo *)0x0);
    index_00 = 0;
    while( true ) {
      iVar4 = Polygon2DTriangulation_Point2DList__get_Count(polygon1,(MethodInfo *)0x0);
      if (iVar4 <= index_00) break;
      pPStack_68 = Polygon2DTriangulation_Point2DList__get_Item(polygon1,index_00,(MethodInfo *)0x0)
      ;
      iVar4 = Polygon2DTriangulation_Point2DList__NextIndex(polygon1,index_00,(MethodInfo *)0x0);
      ptEnd0 = Polygon2DTriangulation_Point2DList__get_Item(polygon1,iVar4,(MethodInfo *)0x0);
      index = 0;
      pPStack_70 = ptEnd0;
      while( true ) {
        iVar4 = Polygon2DTriangulation_Point2DList__get_Count(polygon2,(MethodInfo *)0x0);
        if (iVar4 <= index) break;
        pPVar6 = (Polygon2DTriangulation_Point2D_o *)
                 thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
        Polygon2DTriangulation_Point2D___ctor__ICF3(pPVar6,(MethodInfo *)0x0);
        pPStack_78 = pPVar6;
        ptStart1 = Polygon2DTriangulation_Point2DList__get_Item(polygon2,index,(MethodInfo *)0x0);
        iVar4 = Polygon2DTriangulation_Point2DList__NextIndex(polygon2,index,(MethodInfo *)0x0);
        ptEnd1 = Polygon2DTriangulation_Point2DList__get_Item(polygon2,iVar4,(MethodInfo *)0x0);
        pPVar6 = pPStack_68;
        bVar2 = Polygon2DTriangulation_TriangulationUtil__LinesIntersect2D
                          (pPStack_68,ptEnd0,ptStart1,ptEnd1,true,true,false,&pPStack_78,dVar7,
                           (MethodInfo *)0x0);
        if (bVar2) {
          pSVar5 = *intersections;
          __this_00 = (Pair2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Edge_TypeInfo);
          Pair2D___ctor__ICF81
                    (__this_00,(Vector2D_o *)pPVar6,(Vector2D_o *)pPStack_70,(MethodInfo *)0x0);
          __this_01 = (Pair2D_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_Edge_TypeInfo);
          Pair2D___ctor__ICF81
                    (__this_01,(Vector2D_o *)ptStart1,(Vector2D_o *)ptEnd1,(MethodInfo *)0x0);
          __this_02 = (DoublePair2D_o *)
                      thunk_FUN_1802f0450(Polygon2DTriangulation_EdgeIntersectInfo_TypeInfo);
          DoublePair2D___ctor__ICF13
                    (__this_02,(Vector2D_o *)__this_00,(Vector2D_o *)__this_01,
                     (Vector2D_o *)pPStack_78,(MethodInfo *)0x0);
          if (pSVar5 == (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0)
          goto LAB_1806476c7;
          FUN_180001f30(pSVar5);
          ptEnd0 = pPStack_70;
        }
        index = index + 1;
      }
      index_00 = index_00 + 1;
    }
    if (*intersections != (System_Collections_Generic_List_EdgeIntersectInfo__o *)0x0) {
      return 0 < ((*intersections)->fields)._size;
    }
  }
LAB_1806476c7:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== Polygon2DTriangulation.PolygonOperationContext :: public bool PointInPolygonAngle(Point2D point, Point2DList polygon) { } | RVA 0x646FD0 | VA 0x180646FD0 | Ghidra 函数: Polygon2DTriangulation.PolygonOperationContext$$PointInPolygonAngle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_PolygonOperationContext__PointInPolygonAngle
               (Polygon2DTriangulation_PolygonOperationContext_o *__this,
               Polygon2DTriangulation_Point2D_o *point,Polygon2DTriangulation_Point2DList_o *polygon
               ,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined uVar5;
  int32_t iVar6;
  Polygon2DTriangulation_Point2D_o *pPVar7;
  Polygon2DTriangulation_Point2D_o *pPVar8;
  int index;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  if (DAT_183442f4c == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442f4c = '\x01';
  }
  index = 0;
  dVar4 = 0.0;
  if (polygon != (Polygon2DTriangulation_Point2DList_o *)0x0) {
    while( true ) {
      iVar6 = Polygon2DTriangulation_Point2DList__get_Count(polygon,(MethodInfo *)0x0);
      if (iVar6 <= index) {
        if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        return 3.141592653589793 < (double)((ulonglong)dVar4 & 0x7fffffffffffffff) ||
               (double)((ulonglong)dVar4 & 0x7fffffffffffffff) == 3.141592653589793;
      }
      pPVar7 = Polygon2DTriangulation_Point2DList__get_Item(polygon,index,(MethodInfo *)0x0);
      pPVar7 = Polygon2DTriangulation_Point2D__op_Subtraction(pPVar7,point,(MethodInfo *)0x0);
      iVar6 = Polygon2DTriangulation_Point2DList__NextIndex(polygon,index,(MethodInfo *)0x0);
      pPVar8 = Polygon2DTriangulation_Point2DList__get_Item(polygon,iVar6,(MethodInfo *)0x0);
      pPVar8 = Polygon2DTriangulation_Point2D__op_Subtraction(pPVar8,point,(MethodInfo *)0x0);
      if (DAT_183442f4d == '\0') {
        FUN_1802b54c0(&System_Math_TypeInfo);
        DAT_183442f4d = '\x01';
      }
      if (pPVar7 == (Polygon2DTriangulation_Point2D_o *)0x0) break;
      uVar9 = (*(pPVar7->klass->vtable)._7_get_Y.methodPtr)
                        (pPVar7,(pPVar7->klass->vtable)._7_get_Y.method);
      uVar10 = (*(pPVar7->klass->vtable)._5_get_X.methodPtr)
                         (pPVar7,(pPVar7->klass->vtable)._5_get_X.method);
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (pPVar8 == (Polygon2DTriangulation_Point2D_o *)0x0) break;
      uVar11 = (*(pPVar8->klass->vtable)._7_get_Y.methodPtr)
                         (pPVar8,(pPVar8->klass->vtable)._7_get_Y.method);
      uVar12 = (*(pPVar8->klass->vtable)._5_get_X.methodPtr)(pPVar8);
      dVar3 = (double)FUN_18034d2c0(uVar11,uVar12);
      dVar2 = (double)FUN_18034d2c0(uVar9,uVar10);
      for (dVar3 = dVar3 - dVar2; 3.141592653589793 < dVar3; dVar3 = dVar3 + -6.283185307179586) {
      }
      for (; dVar3 < -3.141592653589793; dVar3 = dVar3 + 6.283185307179586) {
      }
      index = index + 1;
      dVar4 = dVar4 + dVar3;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar5 = (*pcVar1)();
  return (bool)uVar5;
}

/* ==================== Polygon2DTriangulation.PolygonOperationContext :: public double VectorAngle(Point2D p1, Point2D p2) { } | RVA 0x647260 | VA 0x180647260 | Ghidra 函数: Polygon2DTriangulation.PolygonOperationContext$$VectorAngle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_PolygonOperationContext__VectorAngle
                 (Polygon2DTriangulation_PolygonOperationContext_o *__this,
                 Polygon2DTriangulation_Point2D_o *p1,Polygon2DTriangulation_Point2D_o *p2,
                 MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  
  if (DAT_183442f4d == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442f4d = '\x01';
  }
  if (p1 != (Polygon2DTriangulation_Point2D_o *)0x0) {
    uVar2 = (*(p1->klass->vtable)._7_get_Y.methodPtr)(p1,(p1->klass->vtable)._7_get_Y.method);
    uVar3 = (*(p1->klass->vtable)._5_get_X.methodPtr)(p1,(p1->klass->vtable)._5_get_X.method);
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (p2 != (Polygon2DTriangulation_Point2D_o *)0x0) {
      uVar4 = (*(p2->klass->vtable)._7_get_Y.methodPtr)(p2,(p2->klass->vtable)._7_get_Y.method);
      uVar5 = (*(p2->klass->vtable)._5_get_X.methodPtr)(p2,(p2->klass->vtable)._5_get_X.method);
      dVar6 = (double)FUN_18034d2c0(uVar4,uVar5);
      dVar7 = (double)FUN_18034d2c0(uVar2,uVar3);
      for (dVar6 = dVar6 - dVar7; 3.141592653589793 < dVar6; dVar6 = dVar6 + -6.283185307179586) {
      }
      for (; dVar6 < -3.141592653589793; dVar6 = dVar6 + 6.283185307179586) {
      }
      return dVar6;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  dVar6 = (double)(*pcVar1)();
  return dVar6;
}
