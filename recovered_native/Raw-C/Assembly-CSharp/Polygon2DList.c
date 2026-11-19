/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DList :: public static Polygon2D GetBiggest(List<Polygon2D> list) { } | RVA 0x5C6D30 | VA 0x1805C6D30 | Ghidra 函数: Polygon2DList$$GetBiggest ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o *
Polygon2DList__GetBiggest(System_Collections_Generic_List_Polygon2D__o *list,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  Polygon2D_o *__this;
  bool bVar3;
  Polygon2D_o *pPVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  Polygon2D_o *pPStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  Polygon2D_o *pPStack_28;
  
  if (DAT_183442a2b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    DAT_183442a2b = '\x01';
  }
  uVar5 = 0x20000000;
  uVar6 = 0xc202a05f;
  if (list == (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
               (System_Collections_Generic_List_object__o *)list,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    uStack_38 = auStack_50._0_4_;
    uStack_34 = auStack_50._4_4_;
    iStack_30 = (int32_t)uStack_48;
    iStack_2c = uStack_48._4_4_;
    pPStack_28 = pPStack_40;
    auStack_50 = (undefined  [8])0x0;
    pPVar4 = (Polygon2D_o *)0x0;
    uStack_48 = (Il2CppObject *)&uStack_38;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
      __this = pPStack_28;
      if (!bVar3) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                            Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
        return pPVar4;
      }
      if (pPStack_28 == (Polygon2D_o *)0x0) break;
      dVar2 = Polygon2D__GetArea(pPStack_28,(MethodInfo *)0x0);
      if ((double)CONCAT44(uVar6,uVar5) <= dVar2 && dVar2 != (double)CONCAT44(uVar6,uVar5)) {
        dVar2 = Polygon2D__GetArea(__this,(MethodInfo *)0x0);
        uVar5 = SUB84(dVar2,0);
        uVar6 = (undefined4)((ulonglong)dVar2 >> 0x20);
        pPVar4 = __this;
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pPVar4 = (Polygon2D_o *)(*pcVar1)();
  return pPVar4;
}

/* ==================== Polygon2DList :: public static Polygon2D GetSmallest(List<Polygon2D> list) { } | RVA 0x5C6E90 | VA 0x1805C6E90 | Ghidra 函数: Polygon2DList$$GetSmallest ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o *
Polygon2DList__GetSmallest(System_Collections_Generic_List_Polygon2D__o *list,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  Polygon2D_o *__this;
  bool bVar3;
  Polygon2D_o *pPVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  Polygon2D_o *pPStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  Polygon2D_o *pPStack_28;
  
  if (DAT_183442a2c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    DAT_183442a2c = '\x01';
  }
  uVar5 = 0x20000000;
  uVar6 = 0x4202a05f;
  if (list == (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
               (System_Collections_Generic_List_object__o *)list,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    uStack_38 = auStack_50._0_4_;
    uStack_34 = auStack_50._4_4_;
    iStack_30 = (int32_t)uStack_48;
    iStack_2c = uStack_48._4_4_;
    pPStack_28 = pPStack_40;
    auStack_50 = (undefined  [8])0x0;
    pPVar4 = (Polygon2D_o *)0x0;
    uStack_48 = (Il2CppObject *)&uStack_38;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
      __this = pPStack_28;
      if (!bVar3) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                            Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
        return pPVar4;
      }
      if (pPStack_28 == (Polygon2D_o *)0x0) break;
      dVar2 = Polygon2D__GetArea(pPStack_28,(MethodInfo *)0x0);
      if (dVar2 <= (double)CONCAT44(uVar6,uVar5) && (double)CONCAT44(uVar6,uVar5) != dVar2) {
        dVar2 = Polygon2D__GetArea(__this,(MethodInfo *)0x0);
        uVar5 = SUB84(dVar2,0);
        uVar6 = (undefined4)((ulonglong)dVar2 >> 0x20);
        pPVar4 = __this;
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pPVar4 = (Polygon2D_o *)(*pcVar1)();
  return pPVar4;
}

/* ==================== Polygon2DList :: public static void RemoveClosePoints(List<Vector2D> list, float closePrecisionSqr = 2.5E-05) { } | RVA 0x5C6FF0 | VA 0x1805C6FF0 | Ghidra 函数: Polygon2DList$$RemoveClosePoints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DList__RemoveClosePoints
               (System_Collections_Generic_List_Vector2D__o *list,float closePrecisionSqr,
               MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_object__o *__this;
  Vector2D_o *pVVar2;
  Pair2D_o *__this_00;
  int index;
  double dVar3;
  
  if (DAT_183442a2d == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&Pair2D_TypeInfo);
    DAT_183442a2d = '\x01';
  }
  __this = (System_Collections_Generic_List_object__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<object>___ctor
            (__this,(System_Collections_Generic_IEnumerable_T__o *)list,
             (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  pVVar2 = (Vector2D_o *)
           System_Linq_Enumerable__Last<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)list,
                      (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
  __this_00 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
  Pair2D___ctor__ICF81(__this_00,pVVar2,(Vector2D_o *)0x0,(MethodInfo *)0x0);
  index = 0;
  if (__this != (System_Collections_Generic_List_object__o *)0x0) {
    while( true ) {
      if ((__this->fields)._size <= index) {
        return;
      }
      pVVar2 = (Vector2D_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)__this,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      if (__this_00 == (Pair2D_o *)0x0) break;
      (__this_00->fields).B = pVVar2;
      thunk_FUN_180331db0(&(__this_00->fields).B,pVVar2);
      if ((__this->fields)._size < 4) {
        return;
      }
      dVar3 = Vector2D__DistanceSqr((__this_00->fields).A,(__this_00->fields).B,(MethodInfo *)0x0);
      if (dVar3 < (double)closePrecisionSqr) {
        if (list == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
        System_Collections_Generic_List<object>__Remove
                  ((System_Collections_Generic_List_object__o *)list,
                   (Il2CppObject *)(__this_00->fields).A,
                   (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<Vector2D>_Remove__);
        index = index + 1;
      }
      else {
        (__this_00->fields).A = (__this_00->fields).B;
        thunk_FUN_180331db0(&__this_00->fields);
        index = index + 1;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DList :: public static List<Polygon2D> CreateFromPolygonColliderToWorldSpace(PolygonCollider2D collider) { } | RVA 0x5C69B0 | VA 0x1805C69B0 | Ghidra 函数: Polygon2DList$$CreateFromPolygonColliderToWorldSpace ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Polygon2D__o *
Polygon2DList__CreateFromPolygonColliderToWorldSpace
          (UnityEngine_PolygonCollider2D_o *collider,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  Polygon2D_array *pPVar4;
  code *pcVar5;
  UnityEngine_Vector2_o point;
  MethodInfo *pMVar6;
  bool bVar7;
  int32_t iVar8;
  System_Collections_Generic_List_Polygon2D__o *pSVar9;
  Polygon2D_o *pPVar10;
  UnityEngine_Vector2_array *pUVar11;
  UnityEngine_Vector2_o UVar12;
  UnityEngine_Transform_o *pUVar13;
  Polygon2D_o *pPVar14;
  uint uVar15;
  UnityEngine_Vector2_o *pUVar16;
  int index;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_183442a2e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183442a2e = '\x01';
  }
  pSVar9 = (System_Collections_Generic_List_Polygon2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar9,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)collider,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
  ;
  if (!bVar7) {
    return pSVar9;
  }
  if (collider != (UnityEngine_PolygonCollider2D_o *)0x0) {
    iVar8 = UnityEngine_PolygonCollider2D__get_pathCount(collider,(MethodInfo *)0x0);
    if (iVar8 < 1) {
      return pSVar9;
    }
    pPVar10 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
    Polygon2D___ctor(pPVar10,(MethodInfo *)0x0);
    pUVar11 = UnityEngine_PolygonCollider2D__GetPath(collider,0,(MethodInfo *)0x0);
    uVar15 = 0;
    if (pUVar11 != (UnityEngine_Vector2_array *)0x0) {
      pUVar16 = pUVar11->m_Items;
      for (; (int)uVar15 < *(int *)&pUVar11->max_length; uVar15 = uVar15 + 1) {
        if (*(uint *)&pUVar11->max_length <= uVar15) goto LAB_1805c6d1f;
        fVar2 = (pUVar16->fields).x;
        fVar3 = (pUVar16->fields).y;
        UVar12 = UnityEngine_Collider2D__get_offset
                           ((UnityEngine_Collider2D_o *)collider,(MethodInfo *)0x0);
        fStackX_8 = UVar12.fields.x;
        fStackX_c = UVar12.fields.y;
        if (pPVar10 == (Polygon2D_o *)0x0) goto LAB_1805c6d25;
        UVar12.fields.y = fVar3 + fStackX_c;
        UVar12.fields.x = fVar2 + fStackX_8;
        Polygon2D__AddPoint(pPVar10,UVar12,(MethodInfo *)0x0);
        pUVar16 = pUVar16 + 1;
      }
      pUVar13 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)collider,(MethodInfo *)0x0);
      if ((pPVar10 != (Polygon2D_o *)0x0) &&
         (pPVar10 = Polygon2D__ToWorldSpace(pPVar10,pUVar13,(MethodInfo *)0x0),
         pMVar6 = Method_System_Collections_Generic_List<Polygon2D>_Add__,
         pSVar9 != (System_Collections_Generic_List_Polygon2D__o *)0x0)) {
        piVar1 = &(pSVar9->fields)._version;
        *piVar1 = *piVar1 + 1;
        pPVar4 = (pSVar9->fields)._items;
        if (pPVar4 != (Polygon2D_array *)0x0) {
          uVar15 = (pSVar9->fields)._size;
          if (uVar15 < *(uint *)&pPVar4->max_length) {
            (pSVar9->fields)._size = uVar15 + 1;
            if (*(uint *)&pPVar4->max_length <= uVar15) {
LAB_1805c6d1f:
              FUN_1802b5700();
              pcVar5 = (code *)swi(3);
              pSVar9 = (System_Collections_Generic_List_Polygon2D__o *)(*pcVar5)();
              return pSVar9;
            }
            pPVar4->m_Items[(int)uVar15] = pPVar10;
            thunk_FUN_180331db0(pPVar4->m_Items + (int)uVar15);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar9,(Il2CppObject *)pPVar10,
                       (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
          }
          index = 1;
          while( true ) {
            iVar8 = UnityEngine_PolygonCollider2D__get_pathCount(collider,(MethodInfo *)0x0);
            if (iVar8 <= index) {
              return pSVar9;
            }
            pPVar14 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
            Polygon2D___ctor(pPVar14,(MethodInfo *)0x0);
            pUVar11 = UnityEngine_PolygonCollider2D__GetPath(collider,index,(MethodInfo *)0x0);
            pUVar16 = pUVar11->m_Items;
            uVar15 = 0;
            if (pUVar11 == (UnityEngine_Vector2_array *)0x0) break;
            for (; (int)uVar15 < (int)*(uint *)&pUVar11->max_length; uVar15 = uVar15 + 1) {
              if (*(uint *)&pUVar11->max_length <= uVar15) goto LAB_1805c6d1f;
              fVar2 = (pUVar16->fields).x;
              fVar3 = (pUVar16->fields).y;
              UVar12 = UnityEngine_Collider2D__get_offset
                                 ((UnityEngine_Collider2D_o *)collider,(MethodInfo *)0x0);
              fStackX_8 = UVar12.fields.x;
              fStackX_c = UVar12.fields.y;
              if (pPVar14 == (Polygon2D_o *)0x0) goto LAB_1805c6d25;
              point.fields.y = fVar3 + fStackX_c;
              point.fields.x = fVar2 + fStackX_8;
              Polygon2D__AddPoint(pPVar14,point,(MethodInfo *)0x0);
              pUVar16 = pUVar16 + 1;
            }
            pUVar13 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)collider,(MethodInfo *)0x0);
            if ((pPVar14 == (Polygon2D_o *)0x0) ||
               (pPVar14 = Polygon2D__ToWorldSpace(pPVar14,pUVar13,(MethodInfo *)0x0),
               pPVar10 == (Polygon2D_o *)0x0)) break;
            bVar7 = Polygon2D__PolyInPoly(pPVar10,pPVar14,(MethodInfo *)0x0);
            if (bVar7) {
              Polygon2D__AddHole(pPVar10,pPVar14,(MethodInfo *)0x0);
              index = index + 1;
            }
            else {
              FUN_180001f30(pSVar9);
              index = index + 1;
            }
          }
        }
      }
    }
  }
LAB_1805c6d25:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pSVar9 = (System_Collections_Generic_List_Polygon2D__o *)(*pcVar5)();
  return pSVar9;
}

/* ==================== Polygon2DList :: public static List<Polygon2D> CreateFromPolygonColliderToLocalSpace(PolygonCollider2D collider) { } | RVA 0x5C6680 | VA 0x1805C6680 | Ghidra 函数: Polygon2DList$$CreateFromPolygonColliderToLocalSpace ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Polygon2D__o *
Polygon2DList__CreateFromPolygonColliderToLocalSpace
          (UnityEngine_PolygonCollider2D_o *collider,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  Polygon2D_array *pPVar4;
  code *pcVar5;
  UnityEngine_Vector2_o point;
  MethodInfo *pMVar6;
  bool bVar7;
  int32_t iVar8;
  System_Collections_Generic_List_Polygon2D__o *pSVar9;
  Polygon2D_o *__this;
  UnityEngine_Vector2_array *pUVar10;
  UnityEngine_Vector2_o UVar11;
  Polygon2D_o *__this_00;
  uint uVar12;
  UnityEngine_Vector2_o *pUVar13;
  int index;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_183442a2f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183442a2f = '\x01';
  }
  pSVar9 = (System_Collections_Generic_List_Polygon2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar9,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)collider,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
  ;
  if (!bVar7) {
    return pSVar9;
  }
  if (collider != (UnityEngine_PolygonCollider2D_o *)0x0) {
    iVar8 = UnityEngine_PolygonCollider2D__get_pathCount(collider,(MethodInfo *)0x0);
    if (iVar8 < 1) {
      return pSVar9;
    }
    __this = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
    Polygon2D___ctor(__this,(MethodInfo *)0x0);
    pUVar10 = UnityEngine_PolygonCollider2D__GetPath(collider,0,(MethodInfo *)0x0);
    uVar12 = 0;
    if (pUVar10 != (UnityEngine_Vector2_array *)0x0) {
      pUVar13 = pUVar10->m_Items;
      for (; pMVar6 = Method_System_Collections_Generic_List<Polygon2D>_Add__,
          (int)uVar12 < *(int *)&pUVar10->max_length; uVar12 = uVar12 + 1) {
        if (*(uint *)&pUVar10->max_length <= uVar12) goto LAB_1805c6997;
        fVar2 = (pUVar13->fields).x;
        fVar3 = (pUVar13->fields).y;
        UVar11 = UnityEngine_Collider2D__get_offset
                           ((UnityEngine_Collider2D_o *)collider,(MethodInfo *)0x0);
        fStackX_8 = UVar11.fields.x;
        fStackX_c = UVar11.fields.y;
        if (__this == (Polygon2D_o *)0x0) goto LAB_1805c699d;
        UVar11.fields.y = fVar3 + fStackX_c;
        UVar11.fields.x = fVar2 + fStackX_8;
        Polygon2D__AddPoint(__this,UVar11,(MethodInfo *)0x0);
        pUVar13 = pUVar13 + 1;
      }
      if (pSVar9 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
        piVar1 = &(pSVar9->fields)._version;
        *piVar1 = *piVar1 + 1;
        pPVar4 = (pSVar9->fields)._items;
        if (pPVar4 != (Polygon2D_array *)0x0) {
          uVar12 = (pSVar9->fields)._size;
          if (uVar12 < *(uint *)&pPVar4->max_length) {
            (pSVar9->fields)._size = uVar12 + 1;
            if (*(uint *)&pPVar4->max_length <= uVar12) {
LAB_1805c6997:
              FUN_1802b5700();
              pcVar5 = (code *)swi(3);
              pSVar9 = (System_Collections_Generic_List_Polygon2D__o *)(*pcVar5)();
              return pSVar9;
            }
            pPVar4->m_Items[(int)uVar12] = __this;
            thunk_FUN_180331db0(pPVar4->m_Items + (int)uVar12);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar9,(Il2CppObject *)__this,
                       (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
          }
          index = 1;
          while( true ) {
            iVar8 = UnityEngine_PolygonCollider2D__get_pathCount(collider,(MethodInfo *)0x0);
            if (iVar8 <= index) {
              return pSVar9;
            }
            __this_00 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
            Polygon2D___ctor(__this_00,(MethodInfo *)0x0);
            pUVar10 = UnityEngine_PolygonCollider2D__GetPath(collider,index,(MethodInfo *)0x0);
            pUVar13 = pUVar10->m_Items;
            uVar12 = 0;
            if (pUVar10 == (UnityEngine_Vector2_array *)0x0) break;
            for (; (int)uVar12 < (int)*(uint *)&pUVar10->max_length; uVar12 = uVar12 + 1) {
              if (*(uint *)&pUVar10->max_length <= uVar12) goto LAB_1805c6997;
              fVar2 = (pUVar13->fields).x;
              fVar3 = (pUVar13->fields).y;
              UVar11 = UnityEngine_Collider2D__get_offset
                                 ((UnityEngine_Collider2D_o *)collider,(MethodInfo *)0x0);
              fStackX_8 = UVar11.fields.x;
              fStackX_c = UVar11.fields.y;
              if (__this_00 == (Polygon2D_o *)0x0) goto LAB_1805c699d;
              point.fields.y = fVar3 + fStackX_c;
              point.fields.x = fVar2 + fStackX_8;
              Polygon2D__AddPoint(__this_00,point,(MethodInfo *)0x0);
              pUVar13 = pUVar13 + 1;
            }
            if (__this == (Polygon2D_o *)0x0) break;
            bVar7 = Polygon2D__PolyInPoly(__this,__this_00,(MethodInfo *)0x0);
            if (bVar7) {
              Polygon2D__AddHole(__this,__this_00,(MethodInfo *)0x0);
              index = index + 1;
            }
            else {
              FUN_180001f30(pSVar9);
              index = index + 1;
            }
          }
        }
      }
    }
  }
LAB_1805c699d:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pSVar9 = (System_Collections_Generic_List_Polygon2D__o *)(*pcVar5)();
  return pSVar9;
}

/* ==================== Polygon2DList :: public static List<Polygon2D> CreateFromGameObject(GameObject gameObject) { } | RVA 0x5C6620 | VA 0x1805C6620 | Ghidra 函数: Polygon2DList$$CreateFromGameObject ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Polygon2D__o *
Polygon2DList__CreateFromGameObject(UnityEngine_GameObject_o *gameObject,MethodInfo *method)

{
  int32_t colliderType;
  System_Collections_Generic_List_Polygon2D__o *pSVar1;
  
  if (DAT_183442a30 == '\0') {
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183442a30 = '\x01';
  }
  if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  colliderType = Polygon2D__GetColliderType(gameObject,(MethodInfo *)0x0);
  pSVar1 = Polygon2DList__CreateFromGameObject(gameObject,colliderType,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Polygon2DList :: public static List<Polygon2D> CreateFromGameObject(GameObject gameObject, Polygon2D.ColliderType colliderType) { } | RVA 0x5C63E0 | VA 0x1805C63E0 | Ghidra 函数: Polygon2DList$$CreateFromGameObject ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Polygon2D__o *
Polygon2DList__CreateFromGameObject
          (UnityEngine_GameObject_o *gameObject,int32_t colliderType,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_Polygon2D__o *pSVar2;
  UnityEngine_EdgeCollider2D_o *edgeCollider;
  Polygon2D_o *pPVar3;
  UnityEngine_CapsuleCollider2D_o *capsuleCollider;
  UnityEngine_CircleCollider2D_o *circleCollider;
  UnityEngine_BoxCollider2D_o *boxCollider;
  UnityEngine_PolygonCollider2D_o *collider;
  
  if (DAT_183442a31 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<BoxCollider2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<CapsuleCollider2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<CircleCollider2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<EdgeCollider2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<PolygonCollider2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183442a31 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_List_Polygon2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar2,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
  if (colliderType == 0) {
    if (gameObject != (UnityEngine_GameObject_o *)0x0) {
      collider = (UnityEngine_PolygonCollider2D_o *)
                 UnityEngine_GameObject__GetComponent<object>
                           (gameObject,
                            (MethodInfo_9017D0 *)
                            Method_UnityEngine_GameObject_GetComponent<PolygonCollider2D>__);
      pSVar2 = Polygon2DList__CreateFromPolygonColliderToLocalSpace(collider,(MethodInfo *)0x0);
      return pSVar2;
    }
  }
  else {
    if (colliderType == 1) {
      if (gameObject == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c6611;
      boxCollider = (UnityEngine_BoxCollider2D_o *)
                    UnityEngine_GameObject__GetComponent<object>
                              (gameObject,
                               (MethodInfo_9017D0 *)
                               Method_UnityEngine_GameObject_GetComponent<BoxCollider2D>__);
      if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pPVar3 = Polygon2D__CreateFromBoxCollider(boxCollider,(MethodInfo *)0x0);
    }
    else if (colliderType == 2) {
      if (gameObject == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c6611;
      circleCollider =
           (UnityEngine_CircleCollider2D_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (gameObject,
                      (MethodInfo_9017D0 *)
                      Method_UnityEngine_GameObject_GetComponent<CircleCollider2D>__);
      if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pPVar3 = Polygon2D__CreateFromCircleCollider(circleCollider,-1,(MethodInfo *)0x0);
    }
    else if (colliderType == 3) {
      if (gameObject == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c6611;
      capsuleCollider =
           (UnityEngine_CapsuleCollider2D_o *)
           UnityEngine_GameObject__GetComponent<object>
                     (gameObject,
                      (MethodInfo_9017D0 *)
                      Method_UnityEngine_GameObject_GetComponent<CapsuleCollider2D>__);
      if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pPVar3 = Polygon2D__CreateFromCapsuleCollider(capsuleCollider,-1,(MethodInfo *)0x0);
    }
    else {
      if (colliderType != 4) {
        return pSVar2;
      }
      if (gameObject == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c6611;
      edgeCollider = (UnityEngine_EdgeCollider2D_o *)
                     UnityEngine_GameObject__GetComponent<object>
                               (gameObject,
                                (MethodInfo_9017D0 *)
                                Method_UnityEngine_GameObject_GetComponent<EdgeCollider2D>__);
      if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pPVar3 = Polygon2D__CreateFromEdgeCollider(edgeCollider,(MethodInfo *)0x0);
    }
    if (pSVar2 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
      FUN_180001f30(pSVar2,pPVar3,Method_System_Collections_Generic_List<Polygon2D>_Add__);
      return pSVar2;
    }
  }
LAB_1805c6611:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_List_Polygon2D__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Polygon2DList :: public void .ctor() { } | RVA 0x5C7190 | VA 0x1805C7190 | Ghidra 函数: Polygon2DList$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DList___ctor(Polygon2DList_o *__this,MethodInfo *method)

{
  if (DAT_183442a32 == '\0') {
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183442a32 = '\x01';
  }
  if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Polygon2D___ctor((Polygon2D_o *)__this,(MethodInfo *)0x0);
  return;
}
