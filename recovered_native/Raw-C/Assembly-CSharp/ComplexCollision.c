/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ComplexCollision :: public void .ctor(Polygon2D polygon, List<Vector2D> slice) { } | RVA 0x59E190 | VA 0x18059E190 | Ghidra 函数: ComplexCollision$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComplexCollision___ctor
               (ComplexCollision_o *__this,Polygon2D_o *polygon,
               System_Collections_Generic_List_Vector2D__o *slice,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  Pair2D_o *pPVar4;
  Vector2D_array *pVVar5;
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  code *pcVar6;
  double dVar7;
  double dVar8;
  bool bVar9;
  MethodInfo *pMVar10;
  bool bVar11;
  System_Collections_Generic_List_ComplexCollision_Point__o *pSVar12;
  Pair2D_o *pPVar13;
  System_Collections_Generic_List_Pair2D__o *pSVar14;
  Vector2D_o *pVVar15;
  System_Collections_Generic_List_Vector2D__o *pSVar16;
  Il2CppObject *pIVar17;
  Il2CppClass *pIVar18;
  Vector2D_o *pVVar19;
  Vector2D_o *pVVar20;
  Vector2D_o *pVVar21;
  Vector2D_o *pVVar22;
  Il2CppClass *pIVar23;
  System_Collections_Generic_List_Vector2D__o *slice_00;
  int32_t index;
  int index_00;
  undefined auStack_d0 [8];
  int32_t iStack_c8;
  int32_t iStack_c4;
  Vector2D_o *pVStack_c0;
  undefined auStack_b8 [12];
  int32_t iStack_ac;
  Vector2D_o *pVStack_a8;
  Pair2D_o *pPStack_a0;
  System_Collections_Generic_List_Enumerator_T__o aSStack_98 [2];
  undefined4 uStack_68;
  undefined4 uStack_64;
  int32_t iStack_60;
  int32_t iStack_5c;
  Vector2D_o *pVStack_58;
  
  if (DAT_183442972 == '\0') {
    FUN_1802b54c0(&ComplexCollision_TypeInfo);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Vector2D>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ComplexCollision_Point>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ComplexCollision_Point>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<ComplexCollision_Point>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Pair2D>_TypeInfo);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&ComplexCollision_Point_TypeInfo);
    DAT_183442972 = '\x01';
  }
  _auStack_d0 = (Il2CppObject)ZEXT816(0);
  pVStack_c0 = (Vector2D_o *)0x0;
  aSStack_98[0].fields._0_16_ = ZEXT816(0);
  aSStack_98[0].fields._current = (Il2CppObject *)0x0;
  pSVar12 = (System_Collections_Generic_List_ComplexCollision_Point__o *)
            thunk_FUN_1802f0450(System_Collections_Generic_List<ComplexCollision_Point>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar12,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<ComplexCollision_Point>__ctor__);
  (__this->fields).collisionSlice = pSVar12;
  thunk_FUN_180331db0(&__this->fields,pSVar12);
  pPVar13 = Pair2D__Zero((MethodInfo *)0x0);
  (__this->fields).outside = pPVar13;
  thunk_FUN_180331db0(&(__this->fields).outside,pPVar13);
  pPVar13 = Pair2D__Zero((MethodInfo *)0x0);
  (__this->fields).inside = pPVar13;
  thunk_FUN_180331db0(&(__this->fields).inside,pPVar13);
  pSVar14 = (System_Collections_Generic_List_Pair2D__o *)
            thunk_FUN_1802f0450(System_Collections_Generic_List<Pair2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar14,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Pair2D>__ctor__);
  (__this->fields).polygonCollisionPairs = pSVar14;
  thunk_FUN_180331db0(&(__this->fields).polygonCollisionPairs);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  bVar9 = false;
  bVar11 = false;
  pPVar13 = Pair2D__Zero((MethodInfo *)0x0);
  index_00 = 0;
  pPStack_a0 = pPVar13;
  if (slice != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    for (; index_00 < (slice->fields)._size + -1; index_00 = index_00 + 1) {
      pVVar15 = (Vector2D_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)slice,index_00,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      if (pPVar13 == (Pair2D_o *)0x0) goto LAB_18059f0bd;
      (pPVar13->fields).A = pVVar15;
      thunk_FUN_180331db0(&pPVar13->fields,pVVar15);
      pVVar15 = (Vector2D_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)slice,index_00 + 1,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      (pPVar13->fields).B = pVVar15;
      thunk_FUN_180331db0(&(pPVar13->fields).B,pVVar15);
      if ((polygon == (Polygon2D_o *)0x0) ||
         (pSVar16 = Polygon2D__GetListLineIntersectPoly(polygon,pPVar13,(MethodInfo *)0x0),
         pSVar16 == (System_Collections_Generic_List_Vector2D__o *)0x0)) goto LAB_18059f0bd;
      iVar2 = (pSVar16->fields)._size;
      if (iVar2 != 0) {
        if (iVar2 == 1) {
          piVar1 = &(__this->fields).collisionCount;
          *piVar1 = *piVar1 + 1;
          pSVar12 = (__this->fields).collisionSlice;
          pIVar18 = (Il2CppClass *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar16,0,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          pIVar17 = (Il2CppObject *)thunk_FUN_1802f0450(ComplexCollision_Point_TypeInfo);
          Mathk__Log__ICF1633(pIVar17,(MethodInfo *)0x0);
          pIVar17[1].klass = pIVar18;
          thunk_FUN_180331db0(pIVar17 + 1,pIVar18);
          *(undefined4 *)&pIVar17[1].monitor = 0;
          if (pSVar12 == (System_Collections_Generic_List_ComplexCollision_Point__o *)0x0)
          goto LAB_18059f0bd;
          FUN_180001f30(pSVar12);
          bVar11 = !bVar9;
          bVar9 = bVar11;
        }
        else if (iVar2 == 2) {
          piVar1 = &(__this->fields).collisionCount;
          *piVar1 = *piVar1 + 2;
          pVVar15 = (Vector2D_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar16,0,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          dVar7 = Vector2D__Distance(pVVar15,(pPVar13->fields).A,(MethodInfo *)0x0);
          pVVar15 = (Vector2D_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar16,1,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          dVar8 = Vector2D__Distance(pVVar15,(pPVar13->fields).A,(MethodInfo *)0x0);
          pSVar12 = (__this->fields).collisionSlice;
          if (dVar7 < dVar8) {
            pIVar18 = (Il2CppClass *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar16,0,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Vector2D>_get_Item__);
            pIVar17 = (Il2CppObject *)thunk_FUN_1802f0450(ComplexCollision_Point_TypeInfo);
            Mathk__Log__ICF1633(pIVar17,(MethodInfo *)0x0);
            pIVar17[1].klass = pIVar18;
            thunk_FUN_180331db0(pIVar17 + 1,pIVar18);
            *(undefined4 *)&pIVar17[1].monitor = 0;
            if (pSVar12 == (System_Collections_Generic_List_ComplexCollision_Point__o *)0x0)
            goto LAB_18059f0bd;
            FUN_180001f30(pSVar12,pIVar17,
                          Method_System_Collections_Generic_List<ComplexCollision_Point>_Add__);
            index = 1;
          }
          else {
            pIVar18 = (Il2CppClass *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar16,1,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Vector2D>_get_Item__);
            pIVar17 = (Il2CppObject *)thunk_FUN_1802f0450(ComplexCollision_Point_TypeInfo);
            Mathk__Log__ICF1633(pIVar17,(MethodInfo *)0x0);
            pIVar17[1].klass = pIVar18;
            thunk_FUN_180331db0(pIVar17 + 1,pIVar18);
            *(undefined4 *)&pIVar17[1].monitor = 0;
            if (pSVar12 == (System_Collections_Generic_List_ComplexCollision_Point__o *)0x0)
            goto LAB_18059f0bd;
            FUN_180001f30(pSVar12,pIVar17,
                          Method_System_Collections_Generic_List<ComplexCollision_Point>_Add__);
            index = 0;
          }
          pSVar12 = (__this->fields).collisionSlice;
          pIVar18 = (Il2CppClass *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar16,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          pIVar17 = (Il2CppObject *)thunk_FUN_1802f0450(ComplexCollision_Point_TypeInfo);
          Mathk__Log__ICF1633(pIVar17,(MethodInfo *)0x0);
          pIVar17[1].klass = pIVar18;
          thunk_FUN_180331db0(pIVar17 + 1,pIVar18);
          *(undefined4 *)&pIVar17[1].monitor = 0;
          if (pSVar12 == (System_Collections_Generic_List_ComplexCollision_Point__o *)0x0)
          goto LAB_18059f0bd;
          FUN_180001f30(pSVar12);
        }
        else {
          (__this->fields).error = true;
        }
      }
      if (bVar11) {
        pSVar12 = (__this->fields).collisionSlice;
        pIVar18 = (Il2CppClass *)(pPVar13->fields).B;
        pIVar17 = (Il2CppObject *)thunk_FUN_1802f0450(ComplexCollision_Point_TypeInfo);
        Mathk__Log__ICF1633(pIVar17,(MethodInfo *)0x0);
        pIVar17[1].klass = pIVar18;
        thunk_FUN_180331db0(pIVar17 + 1,pIVar18);
        *(undefined4 *)&pIVar17[1].monitor = 1;
        if (pSVar12 == (System_Collections_Generic_List_ComplexCollision_Point__o *)0x0)
        goto LAB_18059f0bd;
        FUN_180001f30(pSVar12);
      }
    }
    pSVar16 = ComplexCollision__GetPointsInside(__this,(MethodInfo *)0x0);
    if (pSVar16 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18059f0bd;
    if ((pSVar16->fields)._size < 1) {
      pVVar19 = (Vector2D_o *)
                System_Linq_Enumerable__Last<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)slice,
                           (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
      pVVar15 = (Vector2D_o *)
                System_Linq_Enumerable__First<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)slice,
                           (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
      pVVar20 = (Vector2D_o *)
                System_Linq_Enumerable__First<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)slice,
                           (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
      pVVar21 = (Vector2D_o *)
                System_Linq_Enumerable__Last<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)slice,
                           (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
      pPVar4 = (__this->fields).outside;
      if ((pVVar20 == (Vector2D_o *)0x0) ||
         (pVVar22 = Vector2D__Copy(pVVar20,(MethodInfo *)0x0), pPVar4 == (Pair2D_o *)0x0))
      goto LAB_18059f0bd;
      (pPVar4->fields).A = pVVar22;
      thunk_FUN_180331db0(&pPVar4->fields);
      pPVar4 = (__this->fields).outside;
      if ((pVVar21 == (Vector2D_o *)0x0) ||
         (pVVar22 = Vector2D__Copy(pVVar21,(MethodInfo *)0x0), pPVar4 == (Pair2D_o *)0x0))
      goto LAB_18059f0bd;
      (pPVar4->fields).B = pVVar22;
      thunk_FUN_180331db0(&(pPVar4->fields).B,pVVar22);
      pPVar4 = (__this->fields).outside;
      if (pPVar4 == (Pair2D_o *)0x0) goto LAB_18059f0bd;
      pVVar22 = (pPVar4->fields).A;
      dVar7 = Vector2D__Atan2(pVVar20,pVVar19,(MethodInfo *)0x0);
      if (*(int *)&(ComplexCollision_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ComplexCollision_TypeInfo);
      }
      if (pVVar22 == (Vector2D_o *)0x0) goto LAB_18059f0bd;
      Vector2D__Push(pVVar22,dVar7,ComplexCollision_TypeInfo->static_fields->precision,
                     (MethodInfo *)0x0);
      pPVar4 = (__this->fields).outside;
      if (pPVar4 == (Pair2D_o *)0x0) goto LAB_18059f0bd;
      pVVar20 = (pPVar4->fields).B;
      dVar7 = Vector2D__Atan2(pVVar21,pVVar15,(MethodInfo *)0x0);
      if (pVVar20 == (Vector2D_o *)0x0) goto LAB_18059f0bd;
      Vector2D__Push(pVVar20,dVar7,ComplexCollision_TypeInfo->static_fields->precision,
                     (MethodInfo *)0x0);
      pVVar20 = (Vector2D_o *)
                System_Linq_Enumerable__First<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)slice,
                           (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
      pIVar23 = (Il2CppClass *)
                System_Linq_Enumerable__Last<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)slice,
                           (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
      pPVar4 = (__this->fields).inside;
      if ((pVVar20 == (Vector2D_o *)0x0) ||
         (pVVar21 = Vector2D__Copy(pVVar20,(MethodInfo *)0x0), pPVar4 == (Pair2D_o *)0x0))
      goto LAB_18059f0bd;
      (pPVar4->fields).A = pVVar21;
      thunk_FUN_180331db0(&pPVar4->fields);
      pPVar4 = (__this->fields).inside;
      if ((pIVar23 == (Il2CppClass *)0x0) ||
         (pVVar21 = Vector2D__Copy((Vector2D_o *)pIVar23,(MethodInfo *)0x0),
         pPVar4 == (Pair2D_o *)0x0)) goto LAB_18059f0bd;
      (pPVar4->fields).B = pVVar21;
      thunk_FUN_180331db0(&(pPVar4->fields).B,pVVar21);
      pPVar4 = (__this->fields).inside;
      if (pPVar4 == (Pair2D_o *)0x0) goto LAB_18059f0bd;
      pVVar21 = (pPVar4->fields).A;
      dVar7 = Vector2D__Atan2(pVVar19,pVVar20,(MethodInfo *)0x0);
      if (pVVar21 == (Vector2D_o *)0x0) goto LAB_18059f0bd;
      Vector2D__Push(pVVar21,dVar7,ComplexCollision_TypeInfo->static_fields->precision,
                     (MethodInfo *)0x0);
      pPVar4 = (__this->fields).inside;
    }
    else {
      pVVar19 = (Vector2D_o *)
                System_Linq_Enumerable__First<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar16,
                           (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
      pVVar15 = (Vector2D_o *)
                System_Linq_Enumerable__Last<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar16,
                           (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
      if (DAT_183442973 == '\0') {
        FUN_1802b54c0(&Method_System_Linq_Enumerable_First<ComplexCollision_Point>__);
        DAT_183442973 = '\x01';
      }
      pIVar17 = System_Linq_Enumerable__First<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)
                           (__this->fields).collisionSlice,
                           (MethodInfo_8E9810 *)
                           Method_System_Linq_Enumerable_First<ComplexCollision_Point>__);
      if (pIVar17 == (Il2CppObject *)0x0) goto LAB_18059f0bd;
      pIVar18 = pIVar17[1].klass;
      if (DAT_183442974 == '\0') {
        FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<ComplexCollision_Point>__);
        DAT_183442974 = '\x01';
      }
      pIVar17 = System_Linq_Enumerable__Last<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)
                           (__this->fields).collisionSlice,
                           (MethodInfo_8EE1B0 *)
                           Method_System_Linq_Enumerable_Last<ComplexCollision_Point>__);
      if (pIVar17 == (Il2CppObject *)0x0) goto LAB_18059f0bd;
      pIVar23 = pIVar17[1].klass;
      pPVar4 = (__this->fields).outside;
      if ((pIVar18 == (Il2CppClass *)0x0) ||
         (pVVar20 = Vector2D__Copy((Vector2D_o *)pIVar18,(MethodInfo *)0x0),
         pPVar4 == (Pair2D_o *)0x0)) goto LAB_18059f0bd;
      (pPVar4->fields).A = pVVar20;
      thunk_FUN_180331db0(&pPVar4->fields);
      pPVar4 = (__this->fields).outside;
      if ((pIVar23 == (Il2CppClass *)0x0) ||
         (pVVar20 = Vector2D__Copy((Vector2D_o *)pIVar23,(MethodInfo *)0x0),
         pPVar4 == (Pair2D_o *)0x0)) goto LAB_18059f0bd;
      (pPVar4->fields).B = pVVar20;
      thunk_FUN_180331db0(&(pPVar4->fields).B,pVVar20);
      pPVar4 = (__this->fields).outside;
      if (pPVar4 == (Pair2D_o *)0x0) goto LAB_18059f0bd;
      pVVar20 = (pPVar4->fields).A;
      dVar7 = Vector2D__Atan2((Vector2D_o *)pIVar18,pVVar19,(MethodInfo *)0x0);
      if (*(int *)&(ComplexCollision_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ComplexCollision_TypeInfo);
      }
      if (pVVar20 == (Vector2D_o *)0x0) goto LAB_18059f0bd;
      Vector2D__Push(pVVar20,dVar7,ComplexCollision_TypeInfo->static_fields->precision,
                     (MethodInfo *)0x0);
      pPVar4 = (__this->fields).outside;
      if (pPVar4 == (Pair2D_o *)0x0) goto LAB_18059f0bd;
      pVVar20 = (pPVar4->fields).B;
      dVar7 = Vector2D__Atan2((Vector2D_o *)pIVar23,pVVar15,(MethodInfo *)0x0);
      if (pVVar20 == (Vector2D_o *)0x0) goto LAB_18059f0bd;
      Vector2D__Push(pVVar20,dVar7,ComplexCollision_TypeInfo->static_fields->precision,
                     (MethodInfo *)0x0);
      if (DAT_183442973 == '\0') {
        FUN_1802b54c0(&Method_System_Linq_Enumerable_First<ComplexCollision_Point>__);
        DAT_183442973 = '\x01';
      }
      pIVar17 = System_Linq_Enumerable__First<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)
                           (__this->fields).collisionSlice,
                           (MethodInfo_8E9810 *)
                           Method_System_Linq_Enumerable_First<ComplexCollision_Point>__);
      if (pIVar17 == (Il2CppObject *)0x0) goto LAB_18059f0bd;
      pIVar18 = pIVar17[1].klass;
      if (DAT_183442974 == '\0') {
        FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<ComplexCollision_Point>__);
        DAT_183442974 = '\x01';
      }
      pIVar17 = System_Linq_Enumerable__Last<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)
                           (__this->fields).collisionSlice,
                           (MethodInfo_8EE1B0 *)
                           Method_System_Linq_Enumerable_Last<ComplexCollision_Point>__);
      if (pIVar17 == (Il2CppObject *)0x0) goto LAB_18059f0bd;
      pIVar23 = pIVar17[1].klass;
      pPVar4 = (__this->fields).inside;
      if ((pIVar18 == (Il2CppClass *)0x0) ||
         (pVVar20 = Vector2D__Copy((Vector2D_o *)pIVar18,(MethodInfo *)0x0),
         pPVar4 == (Pair2D_o *)0x0)) goto LAB_18059f0bd;
      (pPVar4->fields).A = pVVar20;
      thunk_FUN_180331db0(&pPVar4->fields);
      pPVar4 = (__this->fields).inside;
      if ((pIVar23 == (Il2CppClass *)0x0) ||
         (pVVar20 = Vector2D__Copy((Vector2D_o *)pIVar23,(MethodInfo *)0x0),
         pPVar4 == (Pair2D_o *)0x0)) goto LAB_18059f0bd;
      (pPVar4->fields).B = pVVar20;
      thunk_FUN_180331db0(&(pPVar4->fields).B,pVVar20);
      pPVar4 = (__this->fields).inside;
      if (pPVar4 == (Pair2D_o *)0x0) goto LAB_18059f0bd;
      pVVar20 = (pPVar4->fields).A;
      dVar7 = Vector2D__Atan2(pVVar19,(Vector2D_o *)pIVar18,(MethodInfo *)0x0);
      if (pVVar20 == (Vector2D_o *)0x0) goto LAB_18059f0bd;
      Vector2D__Push(pVVar20,dVar7,ComplexCollision_TypeInfo->static_fields->precision,
                     (MethodInfo *)0x0);
      pPVar4 = (__this->fields).inside;
    }
    if (pPVar4 == (Pair2D_o *)0x0) goto LAB_18059f0bd;
    pVVar19 = (pPVar4->fields).B;
    dVar7 = Vector2D__Atan2(pVVar15,(Vector2D_o *)pIVar23,(MethodInfo *)0x0);
    if (pVVar19 == (Vector2D_o *)0x0) goto LAB_18059f0bd;
    Vector2D__Push(pVVar19,dVar7,ComplexCollision_TypeInfo->static_fields->precision,
                   (MethodInfo *)0x0);
    if (DAT_183442979 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Insert__);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
      FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
      DAT_183442979 = '\x01';
    }
    pSVar16 = ComplexCollision__GetPointsInside(__this,(MethodInfo *)0x0);
    slice_00 = (System_Collections_Generic_List_Vector2D__o *)
               thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
    System_Collections_Generic_List<object>___ctor
              ((System_Collections_Generic_List_object__o *)slice_00,
               (System_Collections_Generic_IEnumerable_T__o *)pSVar16,
               (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
    pPVar4 = (__this->fields).outside;
    if ((pPVar4 == (Pair2D_o *)0x0) ||
       (slice_00 == (System_Collections_Generic_List_Vector2D__o *)0x0)) goto LAB_18059f0bd;
    System_Collections_Generic_List<object>__Insert
              ((System_Collections_Generic_List_object__o *)slice_00,0,
               (Il2CppObject *)(pPVar4->fields).A,
               (MethodInfo_13D5D10 *)Method_System_Collections_Generic_List<Vector2D>_Insert__);
    pMVar10 = Method_System_Collections_Generic_List<Vector2D>_Add__;
    pPVar4 = (__this->fields).outside;
    if (pPVar4 == (Pair2D_o *)0x0) goto LAB_18059f0bd;
    pVVar15 = (pPVar4->fields).B;
    piVar1 = &(slice_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pVVar5 = (slice_00->fields)._items;
    uVar3 = (slice_00->fields)._size;
    if (pVVar5 == (Vector2D_array *)0x0) goto LAB_18059f0bd;
    if (uVar3 < *(uint *)&pVVar5->max_length) {
      (slice_00->fields)._size = uVar3 + 1;
      if (*(uint *)&pVVar5->max_length <= uVar3) {
        FUN_1802b5700();
LAB_18059f095:
        FUN_1802b5710();
        FUN_1802b1490();
LAB_18059f0a1:
        FUN_1802b5710();
        FUN_1802b1490();
LAB_18059f0ac:
        FUN_1802b5710();
        goto LAB_18059f0b1;
      }
      pVVar5->m_Items[(int)uVar3] = pVVar15;
      thunk_FUN_180331db0(pVVar5->m_Items + (int)uVar3);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)slice_00,(Il2CppObject *)pVVar15,
                 (MethodInfo_13CF940 *)pMVar10->klass->rgctx_data[0xe].method);
    }
    if ((polygon != (Polygon2D_o *)0x0) &&
       (pVVar15 = (Vector2D_o *)
                  System_Linq_Enumerable__Last<object>
                            ((System_Collections_Generic_IEnumerable_TSource__o *)
                             (polygon->fields).pointsList,
                             (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__),
       pPVar13 != (Pair2D_o *)0x0)) {
      (pPVar13->fields).A = pVVar15;
      thunk_FUN_180331db0(&pPVar13->fields,pVVar15);
      pSVar16 = (polygon->fields).pointsList;
      if (pSVar16 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_b8,
                   (System_Collections_Generic_List_object__o *)pSVar16,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
        iStack_c8 = auStack_b8._8_4_;
        auStack_d0 = (undefined  [8])auStack_b8._0_8_;
        iStack_c4 = iStack_ac;
        pVStack_c0 = pVStack_a8;
        while (bVar11 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d0,
                                   (MethodInfo_10BF4A0 *)
                                   Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__
                                  ), bVar11) {
          (pPVar13->fields).B = pVStack_c0;
          thunk_FUN_180331db0(&(pPVar13->fields).B);
          if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar11 = Math2D__LineIntersectSlice(pPVar13,slice_00,(MethodInfo *)0x0);
          if (bVar11) {
            pSVar14 = (__this->fields).polygonCollisionPairs;
            if (pSVar14 == (System_Collections_Generic_List_Pair2D__o *)0x0) goto LAB_18059f095;
            FUN_180001f30(pSVar14,pPVar13);
          }
          (pPVar13->fields).A = (pPVar13->fields).B;
          thunk_FUN_180331db0(&pPVar13->fields);
        }
        Mathk__Log__ICF1633((Il2CppObject *)auStack_d0,
                            Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
        __this_00 = (polygon->fields).holesList;
        if (__this_00 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_b8,
                     (System_Collections_Generic_List_object__o *)__this_00,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
          aSStack_98[0].fields._index = auStack_b8._8_4_;
          aSStack_98[0].fields._list = (System_Collections_Generic_List_T__o *)auStack_b8._0_8_;
          aSStack_98[0].fields._version = iStack_ac;
          aSStack_98[0].fields._current = (Il2CppObject *)pVStack_a8;
          while( true ) {
            bVar11 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                               (aSStack_98,
                                (MethodInfo_10BF4A0 *)
                                Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                               );
            pVVar15 = (Vector2D_o *)aSStack_98[0].fields._current;
            if (!bVar11) {
              Mathk__Log__ICF1633((Il2CppObject *)aSStack_98,
                                  Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                 );
              return;
            }
            if ((Vector2D_o *)aSStack_98[0].fields._current == (Vector2D_o *)0x0) break;
            pVVar19 = (Vector2D_o *)
                      System_Linq_Enumerable__Last<object>
                                ((System_Collections_Generic_IEnumerable_TSource__o *)
                                 ((Vector2D_Fields *)
                                 ((longlong)aSStack_98[0].fields._current + 0x10))->x,
                                 (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__
                                );
            (pPVar13->fields).A = pVVar19;
            thunk_FUN_180331db0(&pPVar13->fields,pVVar19);
            __this_01 = (System_Collections_Generic_List_object__o *)(pVVar15->fields).x;
            if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_18059f0ac;
            System_Collections_Generic_List<object>__GetEnumerator
                      ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_68,__this_01,
                       (MethodInfo_1366290 *)
                       Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
            auStack_d0._4_4_ = uStack_64;
            auStack_d0._0_4_ = uStack_68;
            iStack_c8 = iStack_60;
            iStack_c4 = iStack_5c;
            pVStack_c0 = pVStack_58;
            auStack_b8._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
            unique0x10001b79 = (Il2CppObject *)auStack_d0;
            while (bVar11 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d0
                                       ,(MethodInfo_10BF4A0 *)
                                        Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__
                                      ), bVar11) {
              (pPVar13->fields).B = pVStack_c0;
              thunk_FUN_180331db0(&(pPVar13->fields).B);
              if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar11 = Math2D__LineIntersectSlice(pPVar13,slice_00,(MethodInfo *)0x0);
              if (bVar11) {
                pSVar14 = (__this->fields).polygonCollisionPairs;
                if (pSVar14 == (System_Collections_Generic_List_Pair2D__o *)0x0) goto LAB_18059f0a1;
                FUN_180001f30(pSVar14,pPVar13);
              }
              (pPVar13->fields).A = (pPVar13->fields).B;
              thunk_FUN_180331db0(&pPVar13->fields);
            }
            Mathk__Log__ICF1633((Il2CppObject *)auStack_d0,
                                Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__
                               );
          }
LAB_18059f0b1:
          FUN_1802b5710();
          FUN_1802b1490();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
      }
    }
  }
LAB_18059f0bd:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== ComplexCollision :: public Vector2D First() { } | RVA 0x59D890 | VA 0x18059D890 | Ghidra 函数: ComplexCollision$$First ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2D_o * ComplexCollision__First(ComplexCollision_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  Vector2D_o *pVVar3;
  
  if (DAT_183442973 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<ComplexCollision_Point>__);
    DAT_183442973 = '\x01';
  }
  pIVar2 = System_Linq_Enumerable__First<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)
                      (__this->fields).collisionSlice,
                      (MethodInfo_8E9810 *)
                      Method_System_Linq_Enumerable_First<ComplexCollision_Point>__);
  if (pIVar2 != (Il2CppObject *)0x0) {
    return (Vector2D_o *)pIVar2[1].klass;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pVVar3 = (Vector2D_o *)(*pcVar1)();
  return pVVar3;
}

/* ==================== ComplexCollision :: public Vector2D Last() { } | RVA 0x59E030 | VA 0x18059E030 | Ghidra 函数: ComplexCollision$$Last ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2D_o * ComplexCollision__Last(ComplexCollision_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  Vector2D_o *pVVar3;
  
  if (DAT_183442974 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<ComplexCollision_Point>__);
    DAT_183442974 = '\x01';
  }
  pIVar2 = System_Linq_Enumerable__Last<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)
                      (__this->fields).collisionSlice,
                      (MethodInfo_8EE1B0 *)
                      Method_System_Linq_Enumerable_Last<ComplexCollision_Point>__);
  if (pIVar2 != (Il2CppObject *)0x0) {
    return (Vector2D_o *)pIVar2[1].klass;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pVVar3 = (Vector2D_o *)(*pcVar1)();
  return pVVar3;
}

/* ==================== ComplexCollision :: public void Reverse() { } | RVA 0x59E080 | VA 0x18059E080 | Ghidra 函数: ComplexCollision$$Reverse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComplexCollision__Reverse(ComplexCollision_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ComplexCollision_Point__o *__this_00;
  Pair2D_o *pPVar1;
  Vector2D_o *pVVar2;
  Pair2D_o *pPVar3;
  code *pcVar4;
  
  if (DAT_183442975 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ComplexCollision_Point>_Reverse__);
    DAT_183442975 = '\x01';
  }
  __this_00 = (__this->fields).collisionSlice;
  if (__this_00 != (System_Collections_Generic_List_ComplexCollision_Point__o *)0x0) {
    System_Collections_Generic_List<object>__Reverse
              ((System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_13D7480 *)
               Method_System_Collections_Generic_List<ComplexCollision_Point>_Reverse__);
    pPVar1 = (__this->fields).outside;
    if (pPVar1 != (Pair2D_o *)0x0) {
      pVVar2 = (pPVar1->fields).A;
      (pPVar1->fields).A = (pPVar1->fields).B;
      thunk_FUN_180331db0(&pPVar1->fields);
      pPVar1 = (__this->fields).outside;
      if (pPVar1 != (Pair2D_o *)0x0) {
        (pPVar1->fields).B = pVVar2;
        thunk_FUN_180331db0(&(pPVar1->fields).B,pVVar2);
        pPVar1 = (__this->fields).inside;
        if (pPVar1 != (Pair2D_o *)0x0) {
          pPVar3 = (__this->fields).inside;
          pVVar2 = (pPVar1->fields).A;
          (pPVar3->fields).A = (pPVar3->fields).B;
          thunk_FUN_180331db0(&pPVar3->fields);
          pPVar1 = (__this->fields).inside;
          if (pPVar1 != (Pair2D_o *)0x0) {
            (pPVar1->fields).B = pVVar2;
            thunk_FUN_180331db0(&(pPVar1->fields).B,pVVar2);
            (__this->fields).calculated = false;
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== ComplexCollision :: public List<Vector2D> GetPoints() { } | RVA 0x59DD20 | VA 0x18059DD20 | Ghidra 函数: ComplexCollision$$GetPoints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
ComplexCollision__GetPoints(ComplexCollision_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_ComplexCollision_Point__o *__this_00;
  Il2CppClass *item;
  Vector2D_array *pVVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  bool bVar6;
  System_Collections_Generic_List_Vector2D__o *pSVar7;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Il2CppObject *pIStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Il2CppObject *pIStack_18;
  
  if (DAT_183442976 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ComplexCollision_Point>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_183442976 = '\x01';
  }
  pSVar7 = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar7,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  __this_00 = (__this->fields).collisionSlice;
  if (__this_00 == (System_Collections_Generic_List_ComplexCollision_Point__o *)0x0) {
    FUN_1802b5710();
LAB_18059ded2:
    FUN_1802b5700();
LAB_18059ded8:
    FUN_1802b5710();
LAB_18059dedd:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<ComplexCollision_Point>_GetEnumerator__);
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pIStack_18 = pIStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while( true ) {
      bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_MoveNext__
                        );
      pMVar5 = Method_System_Collections_Generic_List<Vector2D>_Add__;
      if (!bVar6) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_Dispose__
                           );
        return pSVar7;
      }
      if (pIStack_18 == (Il2CppObject *)0x0) break;
      item = pIStack_18[1].klass;
      if (pSVar7 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18059dedd;
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      pVVar3 = (pSVar7->fields)._items;
      uVar2 = (pSVar7->fields)._size;
      if (pVVar3 == (Vector2D_array *)0x0) goto LAB_18059ded8;
      if (uVar2 < *(uint *)&pVVar3->max_length) {
        (pSVar7->fields)._size = uVar2 + 1;
        if (*(uint *)&pVVar3->max_length <= uVar2) goto LAB_18059ded2;
        pVVar3->m_Items[(int)uVar2] = (Vector2D_o *)item;
        thunk_FUN_180331db0(pVVar3->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)item,
                   (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar4 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar4)();
  return pSVar7;
}

/* ==================== ComplexCollision :: public List<Vector2D> GetPointsInside() { } | RVA 0x59DB80 | VA 0x18059DB80 | Ghidra 函数: ComplexCollision$$GetPointsInside ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
ComplexCollision__GetPointsInside(ComplexCollision_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ComplexCollision_Point__o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_List_Vector2D__o *pSVar3;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Il2CppObject *pIStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Il2CppObject *pIStack_18;
  
  if (DAT_183442977 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ComplexCollision_Point>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_183442977 = '\x01';
  }
  if ((__this->fields).calculated == false) {
    pSVar3 = (System_Collections_Generic_List_Vector2D__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)pSVar3,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
    (__this->fields).points = pSVar3;
    thunk_FUN_180331db0(&(__this->fields).points,pSVar3);
    __this_00 = (__this->fields).collisionSlice;
    if (__this_00 == (System_Collections_Generic_List_ComplexCollision_Point__o *)0x0) {
      FUN_1802b5710();
LAB_18059dd0a:
      FUN_1802b5710();
LAB_18059dd10:
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar1 = (code *)swi(3);
      pSVar3 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar1)();
      return pSVar3;
    }
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<ComplexCollision_Point>_GetEnumerator__);
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pIStack_18 = pIStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_MoveNext__
                        );
      if (!bVar2) break;
      if (pIStack_18 == (Il2CppObject *)0x0) goto LAB_18059dd10;
      if (*(int *)&pIStack_18[1].monitor == 1) {
        pSVar3 = (__this->fields).points;
        if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18059dd0a;
        FUN_180001f30(pSVar3,pIStack_18[1].klass,
                      Method_System_Collections_Generic_List<Vector2D>_Add__);
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                        Method_System_Collections_Generic_List_Enumerator<ComplexCollision_Point>_Dispose__
                       );
    (__this->fields).calculated = true;
  }
  return (__this->fields).points;
}

/* ==================== ComplexCollision :: public List<Vector2D> GetPointsInsidePlus() { } | RVA 0x59D8E0 | VA 0x18059D8E0 | Ghidra 函数: ComplexCollision$$GetPointsInsidePlus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
ComplexCollision__GetPointsInsidePlus(ComplexCollision_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Pair2D_o *pPVar3;
  Vector2D_o *pVVar4;
  Vector2D_array *pVVar5;
  code *pcVar6;
  double dVar7;
  MethodInfo *pMVar8;
  bool bVar9;
  System_Collections_Generic_List_Vector2D__o *pSVar10;
  System_Collections_Generic_List_object__o *__this_00;
  Vector2D_o *b;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  Vector2D_o *pVStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  Vector2D_o *pVStack_28;
  
  if (DAT_183442978 == '\0') {
    FUN_1802b54c0(&ComplexCollision_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Insert__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_183442978 = '\x01';
  }
  pSVar10 = ComplexCollision__GetPointsInside(__this,(MethodInfo *)0x0);
  pPVar3 = (__this->fields).inside;
  if ((pPVar3 != (Pair2D_o *)0x0) && (pSVar10 != (System_Collections_Generic_List_Vector2D__o *)0x0)
     ) {
    System_Collections_Generic_List<object>__Insert
              ((System_Collections_Generic_List_object__o *)pSVar10,0,
               (Il2CppObject *)(pPVar3->fields).A,
               (MethodInfo_13D5D10 *)Method_System_Collections_Generic_List<Vector2D>_Insert__);
    pMVar8 = Method_System_Collections_Generic_List<Vector2D>_Add__;
    pPVar3 = (__this->fields).inside;
    if (pPVar3 != (Pair2D_o *)0x0) {
      pVVar4 = (pPVar3->fields).B;
      piVar1 = &(pSVar10->fields)._version;
      *piVar1 = *piVar1 + 1;
      pVVar5 = (pSVar10->fields)._items;
      uVar2 = (pSVar10->fields)._size;
      if (pVVar5 != (Vector2D_array *)0x0) {
        if (uVar2 < *(uint *)&pVVar5->max_length) {
          (pSVar10->fields)._size = uVar2 + 1;
          if (*(uint *)&pVVar5->max_length <= uVar2) {
            FUN_1802b5700();
            pcVar6 = (code *)swi(3);
            pSVar10 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar6)();
            return pSVar10;
          }
          pVVar5->m_Items[(int)uVar2] = pVVar4;
          thunk_FUN_180331db0(pVVar5->m_Items + (int)uVar2);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar10,(Il2CppObject *)pVVar4,
                     (MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
        }
        __this_00 = (System_Collections_Generic_List_object__o *)
                    thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
        System_Collections_Generic_List<object>___ctor
                  (__this_00,(System_Collections_Generic_IEnumerable_T__o *)pSVar10,
                   (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
        if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,__this_00,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
          uStack_38 = auStack_50._0_4_;
          uStack_34 = auStack_50._4_4_;
          iStack_30 = (int32_t)uStack_48;
          iStack_2c = uStack_48._4_4_;
          pVStack_28 = pVStack_40;
          auStack_50 = (undefined  [8])0x0;
          pVVar4 = (Vector2D_o *)0x0;
          uStack_48 = (Il2CppObject *)&uStack_38;
          while (b = pVVar4,
                bVar9 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                  ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,
                                   (MethodInfo_10BF4A0 *)
                                   Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__
                                  ), pVVar4 = pVStack_28, bVar9) {
            if (b != (Vector2D_o *)0x0) {
              dVar7 = Vector2D__Distance(pVStack_28,b,(MethodInfo *)0x0);
              if (*(int *)&(ComplexCollision_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ComplexCollision_TypeInfo);
              }
              if (dVar7 < ComplexCollision_TypeInfo->static_fields->precision) {
                System_Collections_Generic_List<object>__Remove
                          ((System_Collections_Generic_List_object__o *)pSVar10,(Il2CppObject *)b,
                           (MethodInfo_13D6E10 *)
                           Method_System_Collections_Generic_List<Vector2D>_Remove__);
              }
            }
          }
          Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                              Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__)
          ;
          return pSVar10;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  pSVar10 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar6)();
  return pSVar10;
}

/* ==================== ComplexCollision :: public List<Vector2D> GetSlicePoints() { } | RVA 0x59DEF0 | VA 0x18059DEF0 | Ghidra 函数: ComplexCollision$$GetSlicePoints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
ComplexCollision__GetSlicePoints(ComplexCollision_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Pair2D_o *pPVar3;
  Vector2D_o *item;
  Vector2D_array *pVVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  System_Collections_Generic_List_Vector2D__o *pSVar7;
  System_Collections_Generic_List_Vector2D__o *__this_00;
  
  if (DAT_183442979 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Insert__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_183442979 = '\x01';
  }
  pSVar7 = ComplexCollision__GetPointsInside(__this,(MethodInfo *)0x0);
  __this_00 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<object>___ctor
            ((System_Collections_Generic_List_object__o *)__this_00,
             (System_Collections_Generic_IEnumerable_T__o *)pSVar7,
             (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  pPVar3 = (__this->fields).outside;
  if ((pPVar3 != (Pair2D_o *)0x0) &&
     (__this_00 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
    System_Collections_Generic_List<object>__Insert
              ((System_Collections_Generic_List_object__o *)__this_00,0,
               (Il2CppObject *)(pPVar3->fields).A,
               (MethodInfo_13D5D10 *)Method_System_Collections_Generic_List<Vector2D>_Insert__);
    pMVar6 = Method_System_Collections_Generic_List<Vector2D>_Add__;
    pPVar3 = (__this->fields).outside;
    if (pPVar3 != (Pair2D_o *)0x0) {
      item = (pPVar3->fields).B;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pVVar4 = (__this_00->fields)._items;
      if (pVVar4 != (Vector2D_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (*(uint *)&pVVar4->max_length <= uVar2) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)item,
                     (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
          return __this_00;
        }
        (__this_00->fields)._size = uVar2 + 1;
        if (uVar2 < *(uint *)&pVVar4->max_length) {
          pVVar4->m_Items[(int)uVar2] = item;
          thunk_FUN_180331db0(pVVar4->m_Items + (int)uVar2);
          return __this_00;
        }
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        pSVar7 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar5)();
        return pSVar7;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar5)();
  return pSVar7;
}

/* ==================== ComplexCollision :: private static void .cctor() { } | RVA 0x59E150 | VA 0x18059E150 | Ghidra 函数: ComplexCollision$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComplexCollision___cctor(MethodInfo *method)

{
  if (DAT_18344297a == '\0') {
    FUN_1802b54c0(&ComplexCollision_TypeInfo);
    DAT_18344297a = '\x01';
  }
  ComplexCollision_TypeInfo->static_fields->precision = 9.999999747378752e-05;
  return;
}

/* ==================== ComplexCollision.Point :: public void .ctor(Vector2D pos, ComplexCollision.Point.Type col) { } | RVA 0x5A3E10 | VA 0x1805A3E10 | Ghidra 函数: MergeCollision.Point$$.ctor__ICF15 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MergeCollision_Point___ctor__ICF15
               (MergeCollision_Point_o *__this,Vector2D_o *pos,int32_t col,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).vector = pos;
  thunk_FUN_180331db0(&__this->fields,pos);
  (__this->fields).collision = col;
  return;
}
